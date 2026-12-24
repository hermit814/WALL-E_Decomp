// HBMRemoteSpk.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void SpeakerOnCallback__Q210homebutton9RemoteSpkFll(void *a0, long a1, long a2);
extern "C" void SpeakerPlayCallback__Q210homebutton9RemoteSpkFll(void *a0, long a1, long a2);
typedef struct xE104 { char b[104]; } xE104;
typedef struct xS104_7a0d { char p0[80]; int x50; int x54; int x58; char p5c[1]; unsigned char x5d; unsigned char x5e; char p5f[9]; } xS104_7a0d;
typedef struct xS104_b995 { char p0[80]; int x50; char p54[4]; int x58; unsigned char x5c; char p5d[5]; unsigned char x62; char p63[5]; } xS104_b995;
extern "C" int ARCClose(int);
extern "C" int ARCFastOpen(void *, int, void *);
extern "C" int ARCGetLength(void *);
extern "C" int ARCGetStartAddrInMem(void *);
extern "C" int ARCInitHandle(void *, void *);
extern "C" void OSCancelAlarm(void *);
extern "C" void OSCreateAlarm(void *);
extern "C" int OSGetAlarmUserData(void *);
extern "C" int WPADControlSpeaker(int, int, int);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q210homebutton9RemoteSpk[];
extern "C" int spInstance__Q210homebutton9RemoteSpk[];
#ifdef NON_MATCHING
extern "C" void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2);
extern "C" void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2);
extern "C" void UpdateSpeaker__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2);
extern "C" int OSDisableInterrupts(void);
extern "C" long long OSGetTime(void);
extern "C" int OSRestoreInterrupts(int);
extern "C" void OSSetAlarm(void *, int, int, int, int);
extern "C" void OSSetAlarmUserData(void *, int);
extern "C" void OSSetPeriodicAlarm(void *, int, int, int, int, int, int);
extern "C" int WENCGetEncodeData(void *, int, void *, int, int);
extern "C" int WPADCanSendStreamData(int);
extern "C" int WPADIsSpeakerEnabled(int);
extern "C" int WPADSendStreamData(int, int, int);
#endif

#ifdef NON_MATCHING
// 0x805EB29C, size 0x268, homebutton::RemoteSpk::UpdateSpeaker. Compiles, but does not match the original code.
extern "C" void UpdateSpeaker__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2) {
    int t1 = spInstance__Q210homebutton9RemoteSpk[0];
    if (t1) {
        int v3 = 0;
        int v4 = t1;
        do {
            if (*(int *)((char *)v4 + 0x50)) {
                if (WPADIsSpeakerEnabled(v3)) {
                    int t2 = OSDisableInterrupts();
                    if (WPADCanSendStreamData(v3)) {
                        unsigned int v5 = 40;
                        if ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1 <= 40) {
                            v5 = (unsigned int)*(int *)((char *)v4 + 0x54) >> 1;
                        }
                        int tmp2[22];
                        if (v5 > 0) {
                            if (v5 >> 2) {
                                int i;
                                for (i = 0; i < (int)(v5 >> 2); i++) {
                                    *(unsigned short *)((char *)tmp2 + i * 8) = *(short *)((char *)*(void **)((char *)v4 + 0x50) + i * 8) * *(char *)((char *)v4 + 0x5d) / 10;
                                    *(unsigned short *)((char *)tmp2 + i * 8 + 0x2) = *(short *)((char *)*(void **)((char *)v4 + 0x50) + i * 8 + 0x2) * *(char *)((char *)v4 + 0x5d) / 10;
                                    *(unsigned short *)((char *)tmp2 + i * 8 + 0x4) = *(short *)((char *)*(void **)((char *)v4 + 0x50) + i * 8 + 0x4) * *(char *)((char *)v4 + 0x5d) / 10;
                                    *(unsigned short *)((char *)tmp2 + i * 8 + 0x6) = *(short *)((char *)*(void **)((char *)v4 + 0x50) + i * 8 + 0x6) * *(char *)((char *)v4 + 0x5d) / 10;
                                }
                                if (v5 & 3) {
                                    int v6;
                                    int v7;
                                    int i1;
                                    for (i1 = 0; i1 < (int)(v5 & 3); i1++) {
                                        *(unsigned short *)v7 = *(short *)v6 * *(char *)((char *)v4 + 0x5d) / 10;
                                        v6 += 2;
                                        v7 += 2;
                                    }
                                }
                            } else {
                                int i2;
                                for (i2 = 0; i2 < (int)v5; i2++) {
                                    *(unsigned short *)((char *)tmp2 + i2 * 2) = *(short *)((char *)*(void **)((char *)v4 + 0x50) + i2 * 2) * *(char *)((char *)v4 + 0x5d) / 10;
                                }
                            }
                        }
                        if ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1 <= 40 && (unsigned int)(40 - ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1)) > 0) {
                            if ((unsigned int)(40 - ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1)) >> 3) {
                                int v8;
                                int i3;
                                for (i3 = 0; i3 < (int)((unsigned int)(40 - ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1)) >> 3); i3++) {
                                    *(unsigned short *)v8 = 0;
                                    *(unsigned short *)((char *)v8 + 0x2) = 0;
                                    *(unsigned short *)((char *)v8 + 0x4) = 0;
                                    *(unsigned short *)((char *)v8 + 0x6) = 0;
                                    *(unsigned short *)((char *)v8 + 0x8) = 0;
                                    *(unsigned short *)((char *)v8 + 0xa) = 0;
                                    *(unsigned short *)((char *)v8 + 0xc) = 0;
                                    *(unsigned short *)((char *)v8 + 0xe) = 0;
                                    v8 += 16;
                                }
                                if ((40 - ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1)) & 7) {
                                    int v9 = v8;
                                    int i4;
                                    for (i4 = 0; i4 < ((40 - ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1)) & 7); i4++) {
                                        *(unsigned short *)v9 = 0;
                                        v9 += 2;
                                    }
                                }
                            } else {
                                int v10;
                                int i5;
                                for (i5 = 0; i5 < 40 - ((unsigned int)*(int *)((char *)v4 + 0x54) >> 1); i5++) {
                                    *(unsigned short *)v10 = 0;
                                    v10 += 2;
                                }
                            }
                        }
                        int tmp1[6];
                        WENCGetEncodeData((void *)(v4 + 48), *(unsigned char *)((char *)v4 + 0x5c) == 0, tmp2, 40, (int)tmp1);
                        WPADSendStreamData(v3, (int)tmp1, 20);
                        *(unsigned char *)((char *)v4 + 0x5c) = 0;
                        *(unsigned char *)((char *)v4 + 0x5e) = 0;
                        *(int *)((char *)v4 + 0x50) += 80;
                        *(int *)((char *)v4 + 0x54) -= 80;
                        if (*(int *)((char *)v4 + 0x54) <= 0) {
                            *(int *)((char *)v4 + 0x50) = 0;
                            *(int *)((char *)v4 + 0x58) = -1;
                        }
                    } else {
                        (*(unsigned char *)((char *)v4 + 0x5e))++;
                        if ((signed char)(unsigned char)*(unsigned char *)((char *)v4 + 0x5e) > 60) {
                            *(int *)((char *)v4 + 0x50) = 0;
                        }
                    }
                    OSRestoreInterrupts(t2);
                }
            }
            v3++;
            v4 += 104;
        } while (v3 + 1 < 4);
    }
}
#endif

// 0x805EB504, size 0x2C, homebutton::RemoteSpk::ClearPcm
extern "C" void ClearPcm__Q210homebutton9RemoteSpkFv(void *self) {
    *(int *)((char *)self + 0x50) = 0;
    *(int *)((char *)self + 0x58) = -1;
    *(int *)((char *)self + 0xb8) = 0;
    *(int *)((char *)self + 0xc0) = -1;
    *(int *)((char *)self + 0x120) = 0;
    *(int *)((char *)self + 0x128) = -1;
    *(int *)((char *)self + 0x188) = 0;
    *(int *)((char *)self + 0x190) = -1;
}

// 0x805EB530, size 0xBC, homebutton::RemoteSpk::constructor
extern "C" void *__ct__Q210homebutton9RemoteSpkFPv(void *a0, void *a1) {
    *(int *)((char *)a0 + 0x1f0) = (int)__vt__Q210homebutton9RemoteSpk;
    spInstance__Q210homebutton9RemoteSpk[0] = (int)a0;
    if (a1) {
        *(bool *)((char *)a0 + 0x1ec) = ARCInitHandle(a1, (void *)((char *)a0 + 0x1d0)) != 0;
    } else {
        *(unsigned char *)((char *)a0 + 0x1ec) = 0;
    }
    OSCreateAlarm((void *)((char *)a0 + 0x1a0));
    for (int v1 = 0; v1 < 4; v1++) {
        OSCreateAlarm((void *)((char *)&((xE104 *)a0)[v1]));
        ((xS104_b995 *)a0)[v1].x50 = 0;
        ((xS104_b995 *)a0)[v1].x58 = -1;
        ((xS104_b995 *)a0)[v1].x5c = 1;
        ((xS104_b995 *)a0)[v1].x62 = 1;
    }
    return a0;
}

// 0x805EB5EC, size 0xA4, homebutton::RemoteSpk::destructor
extern "C" void *__dt__Q210homebutton9RemoteSpkFv(void *a0, int a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1f0) = (int)__vt__Q210homebutton9RemoteSpk;
        spInstance__Q210homebutton9RemoteSpk[0] = 0;
        *(unsigned char *)((char *)a0 + 0x1ec) = 0;
        OSCancelAlarm((void *)((char *)a0 + 0x1a0));
        for (int v1 = 0; v1 < 4; v1++) {
            OSCancelAlarm((void *)((char *)&((xE104 *)a0)[v1]));
        }
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}

#ifdef NON_MATCHING
// 0x805EB690, size 0xD4, homebutton::RemoteSpk::Start. Compiles, but does not match the original code.
extern "C" void Start__Q210homebutton9RemoteSpkFv(void *a0) {
    if (*(unsigned char *)((char *)a0 + 0x1ec)) {
        OSCreateAlarm((void *)((char *)a0 + 0x1a0));
        long long t1 = OSGetTime();
        OSSetPeriodicAlarm((void *)((char *)a0 + 0x1a0), ((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848, (unsigned int)(t1 >> 32), (unsigned int)t1, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848 * 0x65b9ab / 8000, (int)UpdateSpeaker__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext);
        for (int v1 = 0; v1 < 4; v1++) {
            OSCreateAlarm((void *)((char *)&((xE104 *)a0)[v1]));
            ((xS104_b995 *)a0)[v1].x50 = 0;
            ((xS104_b995 *)a0)[v1].x58 = -1;
            ((xS104_b995 *)a0)[v1].x5c = 1;
            ((xS104_b995 *)a0)[v1].x62 = 1;
        }
    }
}
#endif

// 0x805EB764, size 0x54, homebutton::RemoteSpk::Stop
extern "C" void Stop__Q210homebutton9RemoteSpkFv(void *a0) {
    OSCancelAlarm((void *)((char *)a0 + 0x1a0));
    for (int v1 = 0; v1 < 4; v1++) {
        OSCancelAlarm((void *)((char *)&((xE104 *)a0)[v1]));
    }
}

// 0x805EB7B8, size 0x30, homebutton::RemoteSpk::DelaySpeakerOnCallback
extern "C" void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2) {
    WPADControlSpeaker(OSGetAlarmUserData(a0), 1, (int)SpeakerOnCallback__Q210homebutton9RemoteSpkFll);
}

#ifdef NON_MATCHING
// 0x805EB7E8, size 0xC8, homebutton::RemoteSpk::SpeakerOnCallback. Compiles, but does not match the original code.
extern "C" void SpeakerOnCallback__Q210homebutton9RemoteSpkFll(void *a0, long a1, long a2) {
    int t1 = spInstance__Q210homebutton9RemoteSpk[0];
    if (t1 && a1 != -1) {
        if (a1 < -1) {
            if (a1 >= -2) {
                int t2 = t1 + (int)a0 * 104;
                OSSetAlarmUserData(t2, (int)a0);
                OSCancelAlarm(t2);
                OSSetAlarm(t2, 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 50, (int)DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext);
            }
        } else if (a1 < 1) {
            *(unsigned char *)((char *)(t1 + (int)a0 * 104) + 0x5c) = 1;
            WPADControlSpeaker((int)a0, 4, (int)SpeakerPlayCallback__Q210homebutton9RemoteSpkFll);
        }
    }
}
#endif

// 0x805EB8B0, size 0x30, homebutton::RemoteSpk::DelaySpeakerPlayCallback
extern "C" void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2) {
    WPADControlSpeaker(OSGetAlarmUserData(a0), 4, (int)SpeakerPlayCallback__Q210homebutton9RemoteSpkFll);
}

#ifdef NON_MATCHING
// 0x805EB8E0, size 0xCC, homebutton::RemoteSpk::SpeakerPlayCallback. Compiles, but does not match the original code.
extern "C" void SpeakerPlayCallback__Q210homebutton9RemoteSpkFll(void *a0, long a1, long a2) {
    if (spInstance__Q210homebutton9RemoteSpk[0]) {
        switch (a1) {
        case 0:
            *(unsigned char *)((char *)(spInstance__Q210homebutton9RemoteSpk[0] + (int)a0 * 104) + 0x62) = 1;
            break;
        case -1:
            *(unsigned char *)((char *)(spInstance__Q210homebutton9RemoteSpk[0] + (int)a0 * 104) + 0x62) = 0;
            break;
        case -2: {
            int t1 = spInstance__Q210homebutton9RemoteSpk[0] + (int)a0 * 104;
            OSSetAlarmUserData(t1, (int)a0);
            OSCancelAlarm(t1);
            OSSetAlarm(t1, 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 50, (int)DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext);
            break;
        }
        }
    }
}
#endif

// 0x805EB9AC, size 0x8C, homebutton::RemoteSpk::Connect
extern "C" void Connect__Q210homebutton9RemoteSpkFl(void *self, long a1) {
    if (*(unsigned char *)((char *)self + 0x1ec)) {
        WPADControlSpeaker(a1, 1, (int)SpeakerOnCallback__Q210homebutton9RemoteSpkFll);
        *(int *)((char *)self + a1 * 104 + 0x30) = 0;
        *(int *)((char *)self + a1 * 104 + 0x34) = 0;
        *(int *)((char *)self + a1 * 104 + 0x38) = 0;
        *(int *)((char *)self + a1 * 104 + 0x3c) = 0;
        *(int *)((char *)self + a1 * 104 + 0x40) = 0;
        *(int *)((char *)self + a1 * 104 + 0x44) = 0;
        *(int *)((char *)self + a1 * 104 + 0x48) = 0;
        *(int *)((char *)self + a1 * 104 + 0x4c) = 0;
        *(unsigned char *)((char *)self + a1 * 104 + 0x5c) = 1;
        *(unsigned char *)((char *)self + a1 * 104 + 0x62) = 0;
    }
}

// 0x805EBA38, size 0x98, homebutton::RemoteSpk::Play
extern "C" void Play__Q210homebutton9RemoteSpkFliSc(void *a0, long a1, int a2, signed char a3) {
    if (*(unsigned char *)((char *)a0 + 0x1ec)) {
        int tmp1[4];
        ARCFastOpen((void *)((char *)a0 + 0x1d0), a2, tmp1);
        int t1 = ARCGetStartAddrInMem(tmp1);
        int t2 = ARCGetLength(tmp1);
        ARCClose((int)tmp1);
        ((xS104_7a0d *)a0)[a1].x5e = 0;
        ((xS104_7a0d *)a0)[a1].x58 = a2;
        ((xS104_7a0d *)a0)[a1].x54 = t2;
        ((xS104_7a0d *)a0)[a1].x5d = a3;
        ((xS104_7a0d *)a0)[a1].x50 = t1;
    }
}

// 0x805EBAD0, size 0x1C, homebutton::RemoteSpk::isPlaying
extern "C" int isPlaying__Q210homebutton9RemoteSpkCFl(void *self, long a1) {
    return (unsigned int)(-(*(int *)((char *)self + a1 * 104 + 0x50)) | *(int *)((char *)self + a1 * 104 + 0x50)) >> 31;
}

// 0x805EBAEC, size 0x30, homebutton::RemoteSpk::isPlayingId
extern "C" int isPlayingId__Q210homebutton9RemoteSpkCFli(void *self, long a1, int a2) {
    if (*(int *)((char *)self + a1 * 104 + 0x50) && a2 == *(int *)((char *)self + a1 * 104 + 0x58)) {
        return 1;
    } else {
        return 0;
    }
}

// 0x805EBB1C, size 0x1C, homebutton::RemoteSpk::isPlayReady
extern "C" int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, long a1) {
    return (unsigned int)(-(*(unsigned char *)((char *)self + a1 * 104 + 0x62)) | *(unsigned char *)((char *)self + a1 * 104 + 0x62)) >> 31;
}
