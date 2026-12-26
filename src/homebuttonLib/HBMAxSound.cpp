#include "types.h"
#include "os.h"

struct HBMSEQSEQUENCE { u8 data[0x2E1C]; };
typedef void (*AXFrameCallback)();

extern "C" {
BOOL AICheckInit(void);
void AIInit(u8 *stack);
void AXInit(void);
AXFrameCallback AXRegisterCallback(AXFrameCallback callback);
void HBMMIXInit(void);
void HBMMIXQuit(void);
void HBMMIXUpdateSettings(void);
void HBMSYNInit(void);
void HBMSYNQuit(void);
void HBMSYNRunAudioFrame(void);
void HBMSEQInit(void);
void HBMSEQQuit(void);
void HBMSEQRunAudioFrame(void);
void HBMSEQAddSequence(HBMSEQSEQUENCE *sequence, void *midiStream, void *wt, void *samples, s32 dlsDecoder);
void HBMSEQRemoveSequence(HBMSEQSEQUENCE *sequence);
void HBMSEQSetState(HBMSEQSEQUENCE *sequence, u32 state);
u32 HBMSEQGetState(HBMSEQSEQUENCE *sequence);
void HBMSEQSetVolume(HBMSEQSEQUENCE *sequence, s32 dB);
double log10(double x);
}

namespace homebutton {
void StopAllSeq();
}

namespace {

const char WT_FILENAME[] = "wt\\HomeButtonSe.wt";
const char PCM_FILENAME[] = "wt\\HomeButtonSe.pcm";

enum { NORMAL_PLAYER_MAX = 4, SPECIAL_PLAYER_MAX = 3 };

struct SoundPlayer {
    HBMSEQSEQUENCE seq;
    bool active;
    SoundPlayer *next;
    SoundPlayer *prev;
    int id;
};

struct PlayerList {
    SoundPlayer *head;
    SoundPlayer *tail;

    void Append(SoundPlayer *pPlayer) {
        if (tail == NULL) {
            head = pPlayer;
            tail = pPlayer;
            pPlayer->next = NULL;
            pPlayer->prev = NULL;
        } else {
            tail->next = pPlayer;
            pPlayer->prev = tail;
            pPlayer->next = NULL;
            tail = pPlayer;
        }
    }
    void Remove(SoundPlayer *pPlayer) {
        if (pPlayer->prev == NULL) {
            head = pPlayer->next;
        } else {
            pPlayer->prev->next = pPlayer->next;
        }
        if (pPlayer->next == NULL) {
            tail = pPlayer->prev;
        } else {
            pPlayer->next->prev = pPlayer->prev;
        }
        pPlayer->next = NULL;
        pPlayer->prev = NULL;
    }
};

struct Work {
    SoundPlayer normalPlayer[NORMAL_PLAYER_MAX];
    SoundPlayer specialPlayer[SPECIAL_PLAYER_MAX];
    PlayerList normalList;
    PlayerList specialList;
    u32 pad;
    AXFrameCallback axCallback;
    ARCHandle arcHandle;
    OSThread thread;
    OSMessageQueue msgQueue;
    OSMessage msgBuffer[4];
    u8 stack[0x4000];
    void *wt;
    void *pcm;
};

Work *sWork;

inline bool IsSpecial(int id) {
    switch (id) {
    case 4:
    case 23:
    case 25:
        return true;
    default:
        return false;
    }
}

inline PlayerList *GetPlayerList(int id) {
    switch (id) {
    case 4:
    case 23:
    case 25:
        return &sWork->specialList;
    default:
        return &sWork->normalList;
    }
}

inline void StopPlayer(SoundPlayer *pPlayer) {
    PlayerList *pList = GetPlayerList(pPlayer->id);
    HBMSEQSetState(&pPlayer->seq, 0);
    HBMSEQRemoveSequence(&pPlayer->seq);
    pPlayer->active = false;
    pList->Remove(pPlayer);
}

SoundPlayer *GetFreePlayer(int id) {
    SoundPlayer *pPlayers;
    int num;
    switch (id) {
    case 4:
    case 23:
    case 25:
        pPlayers = sWork->specialPlayer;
        num = SPECIAL_PLAYER_MAX;
        break;
    default:
        pPlayers = sWork->normalPlayer;
        num = NORMAL_PLAYER_MAX;
        break;
    }
    SoundPlayer *pPlayer = NULL;
    for (int i = 0; i < num; ++i) {
        if (!pPlayers[i].active) {
            pPlayer = &pPlayers[i];
            pPlayer->active = true;
            break;
        }
    }
    if (pPlayer == NULL) {
        pPlayer = GetPlayerList(id)->head;
        StopPlayer(pPlayer);
        pPlayer->active = true;
    }
    return pPlayer;
}

void AudioFrameCallback() {
    if (sWork) {
        OSSendMessage(&sWork->msgQueue, (OSMessage)1, 0);
        if (sWork->axCallback) {
            sWork->axCallback();
        }
    }
}

inline void UpdateList(PlayerList &rList) {
    SoundPlayer *pPlayer = rList.head;
    while (pPlayer) {
        SoundPlayer *pNext = pPlayer->next;
        if (pPlayer->active && HBMSEQGetState(&pPlayer->seq) == 0) {
            StopPlayer(pPlayer);
        }
        pPlayer = pNext;
    }
}

void *AudioSoundThreadProc(void *) {
    OSMessage msg = NULL;
    while (true) {
        OSReceiveMessage(&sWork->msgQueue, &msg, 1);
        if (msg == (OSMessage)1) {
            HBMSEQRunAudioFrame();
            HBMSYNRunAudioFrame();
            HBMMIXUpdateSettings();
            if (sWork) {
                UpdateList(sWork->normalList);
                UpdateList(sWork->specialList);
            }
        } else if (msg == (OSMessage)8) {
            break;
        }
    }
    return NULL;
}

inline void *GetFile(const char *pFileName) {
    ARCFileInfo af;
    if (ARCOpen(&sWork->arcHandle, pFileName, &af)) {
        return ARCGetStartAddrInMem(&af);
    }
    return NULL;
}

inline f32 log10f(f32 x) { return (f32)log10(x); }
int CalcDecibel(f32 vol) {
    if (vol <= 0.0f) {
        return -904;
    }
    return (int)(10.0f * (20.0f * log10f(vol)));
}

}  // namespace

namespace homebutton {

void PlaySeq(int id) {
    static const char *SOUND_FILENAME[] = {
        "midi\\00_home_button.mid",
        "midi\\01_return_app.mid",
        "midi\\02_goto_menu.mid",
        "midi\\03_reset_app.mid",
        "midi\\04_focus.mid",
        "midi\\05_select.mid",
        "midi\\06_cancel.mid",
        "midi\\07_open_controller.mid",
        "midi\\08_close_controller.mid",
        "midi\\09_volume_plus.mid",
        "midi\\10_volume_minus.mid",
        "midi\\11_volume_plus_limit.mid",
        "midi\\12_volume_minus_limit.mid",
        "midi\\13_nothing_done.mid",
        "midi\\14_vibe_on.mid",
        "midi\\15_vibe_off.mid",
        "midi\\16_start_connect_window.mid",
        "midi\\17_connected1.mid",
        "midi\\18_connected2.mid",
        "midi\\19_connected3.mid",
        "midi\\20_connected4.mid",
        "midi\\21_end_connect_window.mid",
        "midi\\22_manual_open.mid",
        "midi\\23_manual_focus.mid",
        "midi\\24_manual_select.mid",
        "midi\\25_manual_scroll.mid",
        "midi\\26_manual_cancel.mid",
        "midi\\27_manual_return_app.mid",
    };
    void *pFile = GetFile(SOUND_FILENAME[id]);
    if (pFile) {
        SoundPlayer *pPlayer = GetFreePlayer(id);
        HBMSEQAddSequence(&pPlayer->seq, pFile, sWork->wt, sWork->pcm, 0);
        HBMSEQSetState(&pPlayer->seq, 1);
        pPlayer->id = id;
        GetPlayerList(id)->Append(pPlayer);
    }
}

void InitAxSound(const void *soundArchive, void *memory, u32 memorySize) {
    if (memorySize < 0x1D128) {
        return;
    }
    if (!AICheckInit()) {
        AIInit(NULL);
        AXInit();
    }
    HBMMIXInit();
    HBMSYNInit();
    HBMSEQInit();
    Work *pWork = (Work *)memory;
    for (int i = 0; i < NORMAL_PLAYER_MAX; ++i) {
        pWork->normalPlayer[i].active = false;
        pWork->normalPlayer[i].next = NULL;
        pWork->normalPlayer[i].prev = NULL;
    }
    for (int i = 0; i < SPECIAL_PLAYER_MAX; ++i) {
        pWork->specialPlayer[i].active = false;
        pWork->specialPlayer[i].next = NULL;
        pWork->specialPlayer[i].prev = NULL;
    }
    pWork->wt = NULL;
    pWork->pcm = NULL;
    pWork->normalList.head = NULL;
    pWork->normalList.tail = NULL;
    pWork->specialList.head = NULL;
    pWork->specialList.tail = NULL;
    if (!ARCInitHandle((void *)soundArchive, &pWork->arcHandle)) {
        return;
    }
    {
        ARCFileInfo af;
        if (!ARCOpen(&pWork->arcHandle, WT_FILENAME, &af)) {
            return;
        }
        pWork->wt = ARCGetStartAddrInMem(&af);
    }
    {
        ARCFileInfo af;
        if (!ARCOpen(&pWork->arcHandle, PCM_FILENAME, &af)) {
            return;
        }
        pWork->pcm = ARCGetStartAddrInMem(&af);
    }
    OSInitMessageQueue(&pWork->msgQueue, pWork->msgBuffer, 4);
    if (!OSCreateThread(&pWork->thread, AudioSoundThreadProc, NULL, (void *)((u32)pWork->stack + sizeof(pWork->stack)), sizeof(pWork->stack), 4, 0)) {
        return;
    }
    sWork = pWork;
    OSResumeThread(&pWork->thread);
    pWork->axCallback = AXRegisterCallback(AudioFrameCallback);
}

void ShutdownAxSound() {
    if (sWork) {
        StopAllSeq();
        AXRegisterCallback(sWork->axCallback);
        OSJamMessage(&sWork->msgQueue, (OSMessage)8, 1);
        OSJoinThread(&sWork->thread, NULL);
        HBMSEQQuit();
        HBMSYNQuit();
        HBMMIXQuit();
        sWork = NULL;
    }
}

void AxSoundMain() {}

void StopAllSeq() {
    if (sWork) {
        for (int i = 0; i < NORMAL_PLAYER_MAX; ++i) {
            SoundPlayer *pPlayer = &sWork->normalPlayer[i];
            if (pPlayer->active) {
                StopPlayer(pPlayer);
            }
        }
        for (int i = 0; i < SPECIAL_PLAYER_MAX; ++i) {
            SoundPlayer *pPlayer = &sWork->specialPlayer[i];
            if (pPlayer->active) {
                StopPlayer(pPlayer);
            }
        }
    }
}

void SetVolumeAllSeq(f32 vol) {
    if (sWork) {
        int dB = CalcDecibel(vol);
        if (dB > 60) {
            dB = 60;
        }
        if (dB < -904) {
            dB = -904;
        }
        for (int i = 0; i < NORMAL_PLAYER_MAX; ++i) {
            SoundPlayer *pPlayer = &sWork->normalPlayer[i];
            if (pPlayer->active) {
                HBMSEQSetVolume(&pPlayer->seq, dB);
            }
        }
        for (int i = 0; i < SPECIAL_PLAYER_MAX; ++i) {
            SoundPlayer *pPlayer = &sWork->specialPlayer[i];
            if (pPlayer->active) {
                HBMSEQSetVolume(&pPlayer->seq, dB);
            }
        }
    }
}

}  // namespace homebutton
