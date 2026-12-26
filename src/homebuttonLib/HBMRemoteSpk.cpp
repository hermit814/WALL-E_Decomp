#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"
#include "os.h"
#include "controller.h"

namespace homebutton {

RemoteSpk *RemoteSpk::spInstance;

enum { SAMPLES_PER_AUDIO_PACKET = 40, ENCODED_PACKET_SIZE = SAMPLES_PER_AUDIO_PACKET / 2 };

static void MakeVolumeData(const s16 *src, s16 *work, int vol, u32 size) {
    u32 num = size > SAMPLES_PER_AUDIO_PACKET ? SAMPLES_PER_AUDIO_PACKET : size;
    for (int i = 0; i < num; ++i) {
        *work++ = *src++ * vol / 10;
    }
    if (size <= SAMPLES_PER_AUDIO_PACKET) {
        for (int i = 0; i < SAMPLES_PER_AUDIO_PACKET - size; ++i) {
            *work++ = 0;
        }
    }
}

void RemoteSpk::UpdateSpeaker(OSAlarm *alarm, OSContext *context) {
    RemoteSpk *pThis = spInstance;
    if (pThis == NULL) {
        return;
    }
    for (int chan = 0; chan < 4; ++chan) {
        ChanInfo &rInfo = pThis->info[chan];
        if (rInfo.in_pcm && WPADIsSpeakerEnabled(chan)) {
            BOOL intr = OSDisableInterrupts();
            if (WPADCanSendStreamData(chan)) {
                s16 pcm[SAMPLES_PER_AUDIO_PACKET];
                u8 encoded[ENCODED_PACKET_SIZE];
                MakeVolumeData(rInfo.in_pcm, pcm, rInfo.volume, rInfo.length / sizeof(s16));
                WENCGetEncodeData(&rInfo.info, rInfo.first ? 0 : 1, pcm, SAMPLES_PER_AUDIO_PACKET, encoded);
                WPADSendStreamData(chan, encoded, ENCODED_PACKET_SIZE);
                rInfo.first = false;
                rInfo.cannotSendCount = 0;
                rInfo.in_pcm += SAMPLES_PER_AUDIO_PACKET;
                rInfo.length -= SAMPLES_PER_AUDIO_PACKET * sizeof(s16);
                if (rInfo.length <= 0) {
                    rInfo.seId = -1;
                    rInfo.in_pcm = NULL;
                }
            } else {
                rInfo.cannotSendCount++;
                if (rInfo.cannotSendCount > 60) {
                    rInfo.in_pcm = NULL;
                }
            }
            OSRestoreInterrupts(intr);
        }
    }
}

void RemoteSpk::ClearPcm() {
    for (int i = 0; i < 4; ++i) {
        info[i].in_pcm = NULL;
        info[i].seId = -1;
    }
}

RemoteSpk::RemoteSpk(void *spkSeBuf) {
    spInstance = this;
    if (spkSeBuf) {
        available = ARCInitHandle(spkSeBuf, &handle);
    } else {
        available = false;
    }
    OSCreateAlarm(&speakerAlarm);
    for (int i = 0; i < 4; ++i) {
        OSCreateAlarm(&info[i].alarm);
        info[i].in_pcm = NULL;
        info[i].seId = -1;
        info[i].first = true;
        info[i].playReady = true;
    }
}

RemoteSpk::~RemoteSpk() {
    spInstance = NULL;
    available = false;
    OSCancelAlarm(&speakerAlarm);
    for (int i = 0; i < 4; ++i) {
        OSCancelAlarm(&info[i].alarm);
    }
}

void RemoteSpk::Start() {
    if (available) {
        OSCreateAlarm(&speakerAlarm);
        OSSetPeriodicAlarm(&speakerAlarm, OSGetTime(), OSNanosecondsToTicks(6666667), UpdateSpeaker);
        for (int i = 0; i < 4; ++i) {
            OSCreateAlarm(&info[i].alarm);
            info[i].in_pcm = NULL;
            info[i].seId = -1;
            info[i].first = true;
            info[i].playReady = true;
        }
    }
}

void RemoteSpk::Stop() {
    OSCancelAlarm(&speakerAlarm);
    for (int i = 0; i < 4; ++i) {
        OSCancelAlarm(&info[i].alarm);
    }
}

void RemoteSpk::DelaySpeakerOnCallback(OSAlarm *alarm, OSContext *context) {
    WPADControlSpeaker((s32)OSGetAlarmUserData(alarm), 1, SpeakerOnCallback);
}

void RemoteSpk::SpeakerOnCallback(s32 chan, s32 result) {
    RemoteSpk *pThis = spInstance;
    if (pThis) {
        switch (result) {
        case 0:
            pThis->info[chan].first = true;
            WPADControlSpeaker(chan, 4, SpeakerPlayCallback);
            break;
        case -1:
            break;
        case -2:
            OSSetAlarmUserData(&pThis->info[chan].alarm, (void *)chan);
            OSCancelAlarm(&pThis->info[chan].alarm);
            OSSetAlarm(&pThis->info[chan].alarm, OSMillisecondsToTicks(50), DelaySpeakerOnCallback);
            break;
        }
    }
}

void RemoteSpk::DelaySpeakerPlayCallback(OSAlarm *alarm, OSContext *context) {
    WPADControlSpeaker((s32)OSGetAlarmUserData(alarm), 4, SpeakerPlayCallback);
}

void RemoteSpk::SpeakerPlayCallback(s32 chan, s32 result) {
    RemoteSpk *pThis = spInstance;
    if (pThis) {
        switch (result) {
        case 0:
            pThis->info[chan].playReady = true;
            break;
        case -1:
            pThis->info[chan].playReady = false;
            break;
        case -2:
            OSSetAlarmUserData(&pThis->info[chan].alarm, (void *)chan);
            OSCancelAlarm(&pThis->info[chan].alarm);
            OSSetAlarm(&pThis->info[chan].alarm, OSMillisecondsToTicks(50), DelaySpeakerPlayCallback);
            break;
        }
    }
}

void RemoteSpk::Connect(s32 chan) {
    if (available) {
        WPADControlSpeaker(chan, 1, SpeakerOnCallback);
        for (int i = 0; i < 8; ++i) {
            ((u32 *)&info[chan].info)[i] = 0;
        }
        info[chan].first = true;
        info[chan].playReady = false;
    }
}

void RemoteSpk::Play(s32 chan, int seId, s8 vol) {
    if (available) {
        ARCFileInfo af;
        ARCFastOpen(&handle, seId, &af);
        const s16 *pcm = (const s16 *)ARCGetStartAddrInMem(&af);
        s32 length = ARCGetLength(&af);
        ARCClose(&af);
        info[chan].cannotSendCount = 0;
        info[chan].seId = seId;
        info[chan].length = length;
        info[chan].volume = vol;
        info[chan].in_pcm = pcm;
    }
}

bool RemoteSpk::isPlaying(s32 chan) const { return info[chan].in_pcm != NULL; }

bool RemoteSpk::isPlayingId(s32 chan, int seId) const {
    if (info[chan].in_pcm && info[chan].seId == seId) {
        return true;
    }
    return false;
}

bool RemoteSpk::isPlayReady(s32 chan) const { return info[chan].playReady; }

}  // namespace homebutton
