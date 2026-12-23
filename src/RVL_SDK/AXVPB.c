// AXVPB.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int __AXITD;
extern int __AXMaxVoices;
extern int __AXNumVoices;
extern int __AXPB;
extern int __AXVPB;
void __AXVPBInitCommon(void);
extern int __s_AXITD[];
extern int __s_AXPB[];
extern int __s_AXVPB[];
double cos(double);
double sqrt(double);
#ifdef NON_MATCHING
void __AXServiceVPB(void *a0);
void DCFlushRange(void *, unsigned long);
void DCInvalidateRange(void *, unsigned long);
void __AXDepopVoice(void *);
int __AXGetCommandListCycles(void);
void *__AXGetStackHead(int);
extern int __AXMaxDspCycles;
extern int __AXMixCycles[];
void __AXPushCallbackStack(void *);
extern int __AXRecDspCycles;
extern int __AXRmtMixCycles[];
void *memcpy(void *, const void *, unsigned long);
#endif

// 0x802C84C8, size 0x8
int __AXGetNumVoices(void) {
    return __AXNumVoices;
}

#ifdef NON_MATCHING
// 0x802C84D0, size 0x550. Compiles, but does not match the original code.
void __AXServiceVPB(void *a0) {
    int t1 = __AXPB;
    __AXNumVoices = __AXNumVoices + 1;
    int t2 = *(int *)((char *)a0 + 0x1c);
    int t3 = t1 + *(int *)((char *)a0 + 0x18) * 320;
    if (!t2) {
        *(unsigned short *)((char *)a0 + 0x38) = *(unsigned short *)((char *)t3 + 0x10);
        *(unsigned short *)((char *)a0 + 0x92) = *(unsigned short *)((char *)t3 + 0x6a);
        *(unsigned short *)((char *)a0 + 0xa2) = *(unsigned short *)((char *)t3 + 0x7a);
        *(unsigned short *)((char *)a0 + 0xa4) = *(unsigned short *)((char *)t3 + 0x7c);
    } else {
        if (t2 & 0x80000000) {
            memcpy((void *)t3, ((char *)a0 + 0x28), 320);
        } else {
            if (t2 & 1) {
                *(unsigned short *)((char *)t3 + 0x8) = *(unsigned short *)((char *)a0 + 0x30);
                *(unsigned short *)((char *)t3 + 0xa) = *(unsigned short *)((char *)a0 + 0x32);
            }
            if (t2 & 2) {
                *(int *)((char *)t3 + 0xc) = *(int *)((char *)a0 + 0x34);
            }
            if (t2 & 4) {
                *(unsigned short *)((char *)t3 + 0x10) = *(unsigned short *)((char *)a0 + 0x38);
            } else {
                *(unsigned short *)((char *)a0 + 0x38) = *(unsigned short *)((char *)t3 + 0x10);
            }
            if (t2 & 8) {
                *(unsigned short *)((char *)t3 + 0x12) = *(unsigned short *)((char *)a0 + 0x3a);
            }
            if (t2 & 16) {
                memcpy((void *)(t3 + 20), ((char *)a0 + 0x3c), 48);
            }
            if (t2 & 64) {
                *(unsigned short *)((char *)t3 + 0x4e) = *(unsigned short *)((char *)a0 + 0x76);
                *(unsigned short *)((char *)t3 + 0x50) = *(unsigned short *)((char *)a0 + 0x78);
            } else {
                if (t2 & 32) {
                    *(unsigned short *)((char *)t3 + 0x44) = *(unsigned short *)((char *)a0 + 0x6c);
                    *(unsigned short *)((char *)t3 + 0x46) = *(unsigned short *)((char *)a0 + 0x6e);
                    *(unsigned short *)((char *)t3 + 0x48) = *(unsigned short *)((char *)a0 + 0x70);
                    *(unsigned short *)((char *)t3 + 0x4a) = *(unsigned short *)((char *)a0 + 0x72);
                    *(unsigned short *)((char *)t3 + 0x4c) = *(unsigned short *)((char *)a0 + 0x74);
                    *(unsigned short *)((char *)t3 + 0x4e) = *(unsigned short *)((char *)a0 + 0x76);
                    *(unsigned short *)((char *)t3 + 0x50) = *(unsigned short *)((char *)a0 + 0x78);
                    void *t4 = *(void **)((char *)a0 + 0x24);
                    *(int *)t4 = 0;
                    *(int *)((char *)t4 + 0x4) = 0;
                    *(int *)((char *)t4 + 0x8) = 0;
                    *(int *)((char *)t4 + 0xc) = 0;
                    *(int *)((char *)t4 + 0x10) = 0;
                    *(int *)((char *)t4 + 0x14) = 0;
                    *(int *)((char *)t4 + 0x18) = 0;
                    *(int *)((char *)t4 + 0x1c) = 0;
                    *(int *)((char *)t4 + 0x20) = 0;
                    *(int *)((char *)t4 + 0x24) = 0;
                    *(int *)((char *)t4 + 0x28) = 0;
                    *(int *)((char *)t4 + 0x2c) = 0;
                    *(int *)((char *)t4 + 0x30) = 0;
                    *(int *)((char *)t4 + 0x34) = 0;
                    *(int *)((char *)t4 + 0x38) = 0;
                    *(int *)((char *)t4 + 0x3c) = 0;
                }
            }
            if (t2 & 128) {
                memcpy((void *)(t3 + 82), ((char *)a0 + 0x7a), 24);
            }
            if (t2 & 512) {
                short t5 = *(short *)((char *)a0 + 0x94);
                *(unsigned short *)((char *)a0 + 0x92) = *(unsigned short *)((char *)t3 + 0x6a);
                *(unsigned short *)((char *)t3 + 0x6c) = t5;
            } else {
                if (t2 & 256) {
                    *(unsigned short *)((char *)t3 + 0x6a) = *(unsigned short *)((char *)a0 + 0x92);
                    *(unsigned short *)((char *)t3 + 0x6c) = *(short *)((char *)a0 + 0x94);
                }
            }
            if (t2 & 30720) {
                if (t2 & 2048) {
                    *(unsigned short *)((char *)t3 + 0x6e) = *(unsigned short *)((char *)a0 + 0x96);
                }
                if (t2 & 4096) {
                    *(int *)((char *)t3 + 0x72) = *(int *)((char *)a0 + 0x9a);
                }
                if (t2 & 8192) {
                    *(int *)((char *)t3 + 0x76) = *(int *)((char *)a0 + 0x9e);
                }
                if (t2 & 16384) {
                    *(int *)((char *)t3 + 0x7a) = *(int *)((char *)a0 + 0xa2);
                } else {
                    *(int *)((char *)a0 + 0xa2) = *(int *)((char *)t3 + 0x7a);
                }
            } else {
                if (t2 & 1024) {
                    *(int *)((char *)t3 + 0x6e) = *(int *)((char *)a0 + 0x96);
                    *(int *)((char *)t3 + 0x72) = *(int *)((char *)a0 + 0x9a);
                    *(int *)((char *)t3 + 0x76) = *(int *)((char *)a0 + 0x9e);
                    *(int *)((char *)t3 + 0x7a) = *(int *)((char *)a0 + 0xa2);
                } else {
                    *(unsigned short *)((char *)a0 + 0xa2) = *(unsigned short *)((char *)t3 + 0x7a);
                    *(unsigned short *)((char *)a0 + 0xa4) = *(unsigned short *)((char *)t3 + 0x7c);
                }
            }
            if (t2 & 32768) {
                *(int *)((char *)t3 + 0x7e) = *(int *)((char *)a0 + 0xa6);
                *(int *)((char *)t3 + 0x82) = *(int *)((char *)a0 + 0xaa);
                *(int *)((char *)t3 + 0x86) = *(int *)((char *)a0 + 0xae);
                *(int *)((char *)t3 + 0x8a) = *(int *)((char *)a0 + 0xb2);
                *(int *)((char *)t3 + 0x8e) = *(int *)((char *)a0 + 0xb6);
                *(int *)((char *)t3 + 0x92) = *(int *)((char *)a0 + 0xba);
                *(int *)((char *)t3 + 0x96) = *(int *)((char *)a0 + 0xbe);
                *(int *)((char *)t3 + 0x9a) = *(int *)((char *)a0 + 0xc2);
                *(int *)((char *)t3 + 0x9e) = *(int *)((char *)a0 + 0xc6);
                *(int *)((char *)t3 + 0xa2) = *(int *)((char *)a0 + 0xca);
            }
            if (t2 & 0x20000) {
                *(unsigned short *)((char *)t3 + 0xa6) = *(unsigned short *)((char *)a0 + 0xce);
                *(unsigned short *)((char *)t3 + 0xa8) = *(unsigned short *)((char *)a0 + 0xd0);
            } else {
                if (t2 & 0x10000) {
                    *(unsigned short *)((char *)t3 + 0xa6) = *(unsigned short *)((char *)a0 + 0xce);
                    *(unsigned short *)((char *)t3 + 0xa8) = *(unsigned short *)((char *)a0 + 0xd0);
                    *(unsigned short *)((char *)t3 + 0xaa) = *(unsigned short *)((char *)a0 + 0xd2);
                    *(unsigned short *)((char *)t3 + 0xac) = *(unsigned short *)((char *)a0 + 0xd4);
                    *(unsigned short *)((char *)t3 + 0xae) = *(unsigned short *)((char *)a0 + 0xd6);
                    *(unsigned short *)((char *)t3 + 0xb0) = *(unsigned short *)((char *)a0 + 0xd8);
                    *(unsigned short *)((char *)t3 + 0xb2) = *(unsigned short *)((char *)a0 + 0xda);
                }
            }
            if (t2 & 0x40000) {
                *(unsigned short *)((char *)t3 + 0xb4) = *(unsigned short *)((char *)a0 + 0xdc);
                *(unsigned short *)((char *)t3 + 0xb6) = *(unsigned short *)((char *)a0 + 0xde);
                *(unsigned short *)((char *)t3 + 0xb8) = *(unsigned short *)((char *)a0 + 0xe0);
            }
            if (t2 & 0x100000) {
                *(unsigned short *)((char *)t3 + 0xbe) = *(unsigned short *)((char *)a0 + 0xe6);
                *(unsigned short *)((char *)t3 + 0xc0) = *(unsigned short *)((char *)a0 + 0xe8);
            } else {
                if (t2 & 0x80000) {
                    *(unsigned short *)((char *)t3 + 0xba) = *(unsigned short *)((char *)a0 + 0xe2);
                    *(unsigned short *)((char *)t3 + 0xbc) = *(unsigned short *)((char *)a0 + 0xe4);
                    *(unsigned short *)((char *)t3 + 0xbe) = *(unsigned short *)((char *)a0 + 0xe6);
                    *(unsigned short *)((char *)t3 + 0xc0) = *(unsigned short *)((char *)a0 + 0xe8);
                }
            }
            if (t2 & 0x400000) {
                *(unsigned short *)((char *)t3 + 0xcc) = *(unsigned short *)((char *)a0 + 0xf4);
                *(unsigned short *)((char *)t3 + 0xce) = *(unsigned short *)((char *)a0 + 0xf6);
                *(unsigned short *)((char *)t3 + 0xd0) = *(unsigned short *)((char *)a0 + 0xf8);
                *(unsigned short *)((char *)t3 + 0xd2) = *(unsigned short *)((char *)a0 + 0xfa);
                *(unsigned short *)((char *)t3 + 0xd4) = *(unsigned short *)((char *)a0 + 0xfc);
            } else {
                if (t2 & 0x200000) {
                    *(unsigned short *)((char *)t3 + 0xc2) = *(unsigned short *)((char *)a0 + 0xea);
                    *(unsigned short *)((char *)t3 + 0xc4) = *(unsigned short *)((char *)a0 + 0xec);
                    *(unsigned short *)((char *)t3 + 0xc6) = *(unsigned short *)((char *)a0 + 0xee);
                    *(unsigned short *)((char *)t3 + 0xc8) = *(unsigned short *)((char *)a0 + 0xf0);
                    *(unsigned short *)((char *)t3 + 0xca) = *(unsigned short *)((char *)a0 + 0xf2);
                    *(unsigned short *)((char *)t3 + 0xcc) = *(unsigned short *)((char *)a0 + 0xf4);
                    *(unsigned short *)((char *)t3 + 0xce) = *(unsigned short *)((char *)a0 + 0xf6);
                    *(unsigned short *)((char *)t3 + 0xd0) = *(unsigned short *)((char *)a0 + 0xf8);
                    *(unsigned short *)((char *)t3 + 0xd2) = *(unsigned short *)((char *)a0 + 0xfa);
                    *(unsigned short *)((char *)t3 + 0xd4) = *(unsigned short *)((char *)a0 + 0xfc);
                }
            }
            if (t2 & 0x800000) {
                *(unsigned short *)((char *)t3 + 0xd6) = *(unsigned short *)((char *)a0 + 0xfe);
            }
            if (t2 & 0x1000000) {
                *(unsigned short *)((char *)t3 + 0xd8) = *(unsigned short *)((char *)a0 + 0x100);
            }
            if (t2 & 0x2000000) {
                memcpy((void *)(t3 + 218), ((char *)a0 + 0x102), 32);
            }
            if (t2 & 0x4000000) {
                memcpy((void *)(t3 + 250), ((char *)a0 + 0x122), 16);
            }
            if (t2 & 0x8000000) {
                memcpy((void *)(t3 + 266), ((char *)a0 + 0x132), 10);
            }
            if (t2 & 0x20000000) {
                *(unsigned short *)((char *)t3 + 0x118) = *(unsigned short *)((char *)a0 + 0x140);
                *(unsigned short *)((char *)t3 + 0x11a) = *(unsigned short *)((char *)a0 + 0x142);
            } else {
                if (t2 & 0x40000000) {
                    *(unsigned short *)((char *)t3 + 0x11e) = *(unsigned short *)((char *)a0 + 0x146);
                    *(unsigned short *)((char *)t3 + 0x120) = *(unsigned short *)((char *)a0 + 0x148);
                    *(unsigned short *)((char *)t3 + 0x122) = *(unsigned short *)((char *)a0 + 0x14a);
                    *(unsigned short *)((char *)t3 + 0x124) = *(unsigned short *)((char *)a0 + 0x14c);
                    *(unsigned short *)((char *)t3 + 0x126) = *(unsigned short *)((char *)a0 + 0x14e);
                } else {
                    if (t2 & 0x10000000) {
                        *(unsigned short *)((char *)t3 + 0x114) = *(unsigned short *)((char *)a0 + 0x13c);
                        *(unsigned short *)((char *)t3 + 0x116) = *(unsigned short *)((char *)a0 + 0x13e);
                        *(unsigned short *)((char *)t3 + 0x118) = *(unsigned short *)((char *)a0 + 0x140);
                        *(unsigned short *)((char *)t3 + 0x11a) = *(unsigned short *)((char *)a0 + 0x142);
                        *(unsigned short *)((char *)t3 + 0x11c) = *(unsigned short *)((char *)a0 + 0x144);
                        *(unsigned short *)((char *)t3 + 0x11e) = *(unsigned short *)((char *)a0 + 0x146);
                        *(unsigned short *)((char *)t3 + 0x120) = *(unsigned short *)((char *)a0 + 0x148);
                        *(unsigned short *)((char *)t3 + 0x122) = *(unsigned short *)((char *)a0 + 0x14a);
                        *(unsigned short *)((char *)t3 + 0x124) = *(unsigned short *)((char *)a0 + 0x14c);
                        *(unsigned short *)((char *)t3 + 0x126) = *(unsigned short *)((char *)a0 + 0x14e);
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802C8A20, size 0x310. Compiles, but does not match the original code.
void __AXSyncPBs(int a0) {
    __AXNumVoices = 0;
    DCInvalidateRange((void *)__AXPB, __AXMaxVoices * 320);
    DCInvalidateRange((void *)__AXITD, __AXMaxVoices << 6);
    int v2 = __AXGetCommandListCycles() + __AXMaxVoices * 600 + a0 + 32;
    int v3 = v2;
    for (int v1 = 31; v1; v1--) {
        void *v4 = __AXGetStackHead(v1);
        int v5 = v3;
        while (v4) {
            if (*(unsigned short *)((char *)v4 + 0x6c) == 1) {
                v2 = v5 + 129;
            } else {
                v2 = v5;
            }
            if (*(int *)((char *)v4 + 0x20)) {
                __AXDepopVoice((void *)(__AXPB + *(int *)((char *)v4 + 0x18) * 320));
            }
            if (*(unsigned short *)((char *)v4 + 0x38) == 1) {
                int v6 = v2 + 387;
                if (*(unsigned short *)((char *)v4 + 0xe2)) {
                    v6 += 309;
                }
                if (*(unsigned short *)((char *)v4 + 0xea)) {
                    v6 += 1024;
                }
                if (*(unsigned short *)((char *)v4 + 0x6c) == 1) {
                    v6 += 27;
                }
                unsigned int v7;
                if (!*(unsigned short *)((char *)v4 + 0x30)) {
                    v7 = (((((*(unsigned short *)((char *)v4 + 0xd0) & 0xffff) | ((*(unsigned short *)((char *)v4 + 0xce) & 0xffff) << 16)) << 9) + 0x10000 - 32768) >> 16) + 1561;
                } else {
                    v7 = 605;
                    if (*(unsigned short *)((char *)v4 + 0x30) == 1) {
                        v7 = (((((*(unsigned short *)((char *)v4 + 0xd0) & 0xffff) | ((*(unsigned short *)((char *)v4 + 0xce) & 0xffff) << 16)) << 9) + 0x10000 - 32768) >> 16) + 1466;
                    }
                }
                v2 = v6 + v7 + *(int *)((char *)__AXMixCycles + ((*(int *)((char *)v4 + 0x34) >> 24) & 124)) + (*(int *)((char *)__AXMixCycles + ((*(int *)((char *)v4 + 0x34) >> 14) & 124)) + (*(int *)((char *)__AXMixCycles + ((*(int *)((char *)v4 + 0x34) >> 19) & 124)) + __AXMixCycles[*(int *)((char *)v4 + 0x34) & 31]));
                if (*(unsigned short *)((char *)v4 + 0xfe) == 1) {
                    int v8 = v2 + 613;
                    if (*(unsigned short *)((char *)v4 + 0x13c) == 1) {
                        v8 += 118;
                    } else if (*(unsigned short *)((char *)v4 + 0x13c) == 2) {
                        v8 += 834;
                    }
                    v2 = *(int *)((char *)__AXRmtMixCycles + ((*(unsigned short *)((char *)v4 + 0x100) >> 12) & 12)) + *(int *)((char *)__AXRmtMixCycles + ((*(unsigned short *)((char *)v4 + 0x100) >> 10) & 12)) + (v8 + *(int *)((char *)__AXRmtMixCycles + ((*(unsigned short *)((char *)v4 + 0x100) >> 8) & 12))) + (*(int *)((char *)__AXRmtMixCycles + ((*(unsigned short *)((char *)v4 + 0x100) >> 6) & 12)) + *(int *)((char *)__AXRmtMixCycles + ((*(unsigned short *)((char *)v4 + 0x100) >> 4) & 12)) + (*(int *)((char *)__AXRmtMixCycles + (*(unsigned short *)((char *)v4 + 0x100) & 12)) + (*(int *)((char *)__AXRmtMixCycles + ((*(unsigned short *)((char *)v4 + 0x100) >> 2) & 12)) + __AXRmtMixCycles[*(unsigned short *)((char *)v4 + 0x100) & 3])));
                }
                if ((unsigned int)__AXMaxDspCycles > v2) {
                    __AXServiceVPB(v4);
                } else {
                    int t1 = __AXPB + *(int *)((char *)v4 + 0x18) * 320;
                    if (*(unsigned short *)((char *)t1 + 0x10) == 1) {
                        __AXDepopVoice((void *)t1);
                    }
                    *(unsigned short *)((char *)v4 + 0x38) = 0;
                    *(unsigned short *)((char *)t1 + 0x10) = 0;
                    __AXPushCallbackStack(v4);
                }
            } else {
                __AXServiceVPB(v4);
            }
            *(int *)((char *)v4 + 0x1c) = 0;
            *(int *)((char *)v4 + 0x20) = 0;
            v4 = *(void **)v4;
            v5 = v2;
        }
        v3 = v5;
    }
    __AXRecDspCycles = v3;
    void *v9 = __AXGetStackHead(0);
    while (v9) {
        if (*(int *)((char *)v9 + 0x20)) {
            __AXDepopVoice((void *)(__AXPB + *(int *)((char *)v9 + 0x18) * 320));
        }
        *(int *)((char *)v9 + 0x20) = 0;
        *(unsigned short *)((char *)(__AXPB + *(int *)((char *)v9 + 0x18) * 320) + 0x10) = 0;
        v9 = *(void **)v9;
    }
    DCFlushRange((void *)__AXPB, __AXMaxVoices * 320);
    DCFlushRange((void *)__AXITD, __AXMaxVoices << 6);
}
#endif

// 0x802C8D30, size 0x8
int __AXGetPBs(void) {
    return __AXPB;
}

// 0x802C8D38, size 0x40
void __AXSetPBDefault(void *a0) {
    *(unsigned short *)((char *)a0 + 0x38) = 0;
    *(unsigned short *)((char *)a0 + 0x6c) = 0;
    *(int *)((char *)a0 + 0x1c) = 0x18a80024;
    *(unsigned short *)((char *)a0 + 0xe2) = 0;
    *(unsigned short *)((char *)a0 + 0xea) = 0;
    *(unsigned short *)((char *)a0 + 0xfe) = 0;
    *(unsigned short *)((char *)a0 + 0x13c) = 0;
    *(unsigned short *)((char *)a0 + 0x132) = 0;
    *(unsigned short *)((char *)a0 + 0x134) = 0;
    *(unsigned short *)((char *)a0 + 0x136) = 0;
    *(unsigned short *)((char *)a0 + 0x138) = 0;
    *(unsigned short *)((char *)a0 + 0x13a) = 0;
}

// 0x802C8D78, size 0x30
void __AXVPBInit(void) {
    __AXMaxVoices = 96;
    __AXPB = (int)__s_AXPB;
    __AXITD = (int)__s_AXITD;
    __AXVPB = (int)__s_AXVPB;
    __AXVPBInitCommon();
}

// 0x802C8DA8, size 0x288, TODO: __AXVPBInitCommon
// 0x802C9030, size 0x18
void __AXVPBQuit(void) {
    __AXPB = 0;
    __AXITD = 0;
    __AXVPB = 0;
    __AXMaxVoices = 0;
}

// 0x802C9048, size 0xC0
int AXSetVoiceSrcType(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    switch (a1) {
    case 0:
        *(unsigned short *)((char *)a0 + 0x30) = 2;
        break;
    case 1:
        *(unsigned short *)((char *)a0 + 0x30) = 1;
        break;
    case 2:
        *(unsigned short *)((char *)a0 + 0x30) = 0;
        *(unsigned short *)((char *)a0 + 0x32) = 0;
        break;
    case 3:
        *(unsigned short *)((char *)a0 + 0x30) = 0;
        *(unsigned short *)((char *)a0 + 0x32) = 1;
        break;
    case 4:
        *(unsigned short *)((char *)a0 + 0x30) = 0;
        *(unsigned short *)((char *)a0 + 0x32) = 2;
        break;
    }
    *(int *)((char *)a0 + 0x1c) |= 1;
    return OSRestoreInterrupts(t1);
}

// 0x802C9108, size 0x70
void AXSetVoiceState(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    if (*(unsigned short *)((char *)a0 + 0x38) == (unsigned int)a1) {
        OSRestoreInterrupts(t1);
    } else {
        int t2 = *(int *)((char *)a0 + 0x1c);
        *(unsigned short *)((char *)a0 + 0x38) = a1;
        *(int *)((char *)a0 + 0x1c) = t2 | 4;
        if (!a1) {
            *(int *)((char *)a0 + 0x20) = 1;
        }
        OSRestoreInterrupts(t1);
    }
}

// 0x802C9178, size 0x4C
void AXSetVoiceType(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0x3a) = a1;
    *(int *)((char *)a0 + 0x1c) = t2 | 8;
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x802C91C4, size 0xF8. Compiles, but does not match the original code.
void AXSetVoiceAddr(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0x96) = *(int *)a1;
    *(int *)((char *)a0 + 0x9a) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)a0 + 0x9e) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)a0 + 0xa2) = *(int *)((char *)a1 + 0xc);
    switch ((int)*(unsigned short *)((char *)a1 + 0x2)) {
    case 10:
        *(int *)((char *)a0 + 0xa6) = 0;
        *(int *)((char *)a0 + 0xaa) = 0;
        *(int *)((char *)a0 + 0xae) = 0;
        *(int *)((char *)a0 + 0xb2) = 0;
        *(int *)((char *)a0 + 0xb6) = 0;
        *(int *)((char *)a0 + 0xba) = 0;
        *(int *)((char *)a0 + 0xbe) = 0;
        *(int *)((char *)a0 + 0xc2) = 0;
        *(int *)((char *)a0 + 0xc6) = 0x8000000;
        *(int *)((char *)a0 + 0xca) = 0;
        break;
    case 25:
        *(int *)((char *)a0 + 0xa6) = 0;
        *(int *)((char *)a0 + 0xaa) = 0;
        *(int *)((char *)a0 + 0xae) = 0;
        *(int *)((char *)a0 + 0xb2) = 0;
        *(int *)((char *)a0 + 0xb6) = 0;
        *(int *)((char *)a0 + 0xba) = 0;
        *(int *)((char *)a0 + 0xbe) = 0;
        *(int *)((char *)a0 + 0xc2) = 0;
        *(int *)((char *)a0 + 0xc6) = 0x1000000;
        *(int *)((char *)a0 + 0xca) = 0;
        break;
    }
    *(int *)((char *)a0 + 0x1c) = (*(int *)((char *)a0 + 0x1c) & 0xffff87ff) | 33792;
    OSRestoreInterrupts(t1);
}
#endif

// 0x802C92BC, size 0x54
void AXSetVoiceCurrentAddr(void *a0, int a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xa2) = (unsigned int)a1 >> 16;
    *(unsigned short *)((char *)a0 + 0xa4) = a1;
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 16384;
    OSRestoreInterrupts(t1);
}

// 0x802C9310, size 0x98
void AXSetVoiceAdpcm(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0xa6) = *(int *)a1;
    *(int *)((char *)a0 + 0xaa) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)a0 + 0xae) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)a0 + 0xb2) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0xb6) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)a0 + 0xba) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)a0 + 0xbe) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)a0 + 0xc2) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)a0 + 0xc6) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)a0 + 0xca) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 32768;
    OSRestoreInterrupts(t1);
}

// 0x802C93A8, size 0x84
void AXSetVoiceSrc(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xce) = *(unsigned short *)a1;
    *(unsigned short *)((char *)a0 + 0xd0) = *(unsigned short *)((char *)a1 + 0x2);
    *(unsigned short *)((char *)a0 + 0xd2) = *(unsigned short *)((char *)a1 + 0x4);
    *(unsigned short *)((char *)a0 + 0xd4) = *(unsigned short *)((char *)a1 + 0x6);
    *(unsigned short *)((char *)a0 + 0xd6) = *(unsigned short *)((char *)a1 + 0x8);
    *(unsigned short *)((char *)a0 + 0xd8) = *(unsigned short *)((char *)a1 + 0xa);
    *(unsigned short *)((char *)a0 + 0xda) = *(unsigned short *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0x1c) = (*(int *)((char *)a0 + 0x1c) & 0xfffdffff) | 0x10000;
    OSRestoreInterrupts(t1);
}

// 0x802C942C, size 0x78
void AXSetVoiceSrcRatio(void *a0, float a1) {
    int t1 = OSDisableInterrupts();
    unsigned int t2 = (unsigned int)(65536.0f * a1);
    int t3 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0xd0) = t2;
    int t4 = t3 | 0x20000;
    *(unsigned short *)((char *)a0 + 0xce) = t2 >> 16;
    *(int *)((char *)a0 + 0x1c) = t4;
    OSRestoreInterrupts(t1);
}

// 0x802C94A4, size 0x60
void AXSetVoiceAdpcmLoop(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xdc) = *(unsigned short *)a1;
    *(unsigned short *)((char *)a0 + 0xde) = *(unsigned short *)((char *)a1 + 0x2);
    *(unsigned short *)((char *)a0 + 0xe0) = *(unsigned short *)((char *)a1 + 0x4);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 0x40000;
    OSRestoreInterrupts(t1);
}

// 0x802C9504, size 0x68
void AXSetVoiceLpf(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xe2) = *(unsigned short *)a1;
    *(unsigned short *)((char *)a0 + 0xe4) = *(unsigned short *)((char *)a1 + 0x2);
    *(unsigned short *)((char *)a0 + 0xe6) = *(unsigned short *)((char *)a1 + 0x4);
    *(unsigned short *)((char *)a0 + 0xe8) = *(unsigned short *)((char *)a1 + 0x6);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 0x80000;
    OSRestoreInterrupts(t1);
}

// 0x802C956C, size 0x5C
void AXSetVoiceLpfCoefs(int a0, int a1, int a2) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0xe6) = a1;
    int t3 = t2 | 0x100000;
    *(unsigned short *)((char *)a0 + 0xe8) = a2;
    *(int *)((char *)a0 + 0x1c) = t3;
    OSRestoreInterrupts(t1);
}

// 0x802C95C8, size 0xBC
void AXGetLpfCoefs(unsigned short a0, void *a1, void *a2) {
    float t2 = 2.0f - (float)cos((float)a0 * 6.2831855f / 32000.0f);
    *(unsigned short *)a2 = (int)(-((float)(float)sqrt((float)(t2 * t2) - 1.0f) - t2) * 32768.0f);
    *(unsigned short *)a1 = 32767 - *(unsigned short *)a2;
}

// 0x802C9684, size 0x4C
void AXSetVoiceRmtOn(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0xfe) = a1;
    *(int *)((char *)a0 + 0x1c) = t2 | 0x800000;
    OSRestoreInterrupts(t1);
}

// 0x802C96D0, size 0x8
int AXGetMaxVoices(void) {
    return __AXMaxVoices;
}
