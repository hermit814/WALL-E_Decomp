// mix.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void __MIXSetPan(void *a0);
int AXGetMaxVoices(void);
int AXIsInit(void);
extern int __MIXChannel;
extern int __MIXMaxVoices;
extern int __MIXRmtChannel;
void __MIXRmtResetChannel(int);
extern int __MIXSoundMode;
extern int __MIXVolumeTable[];
extern int __init;
extern int __s_MIXChannel[];
extern int __s_MIXRmtChannel[];
#ifdef NON_MATCHING
typedef struct xE2 { char b[2]; } xE2;
typedef struct xS112_67e7 { int x0; char p4[108]; } xS112_67e7;
extern int __MIXPanTable[];
void __MIXRmtUpdateSettings(int, void *);
extern int __MIX_DPL2_front[];
extern int __MIX_DPL2_rear[];
#endif

#ifdef NON_MATCHING
// 0x80314754, size 0xB4. Compiles, but does not match the original code.
void __MIXSetPan(void *a0) {
    int t1 = *(int *)((char *)a0 + 0x18);
    int t2 = *(int *)((char *)a0 + 0x1c);
    int t3 = 127 - t1;
    int t4 = 127 - t2;
    if ((unsigned int)__MIXSoundMode == 3) {
        *(int *)((char *)a0 + 0x24) = ((short *)&__MIX_DPL2_front)[t1];
        *(int *)((char *)a0 + 0x28) = ((short *)&__MIX_DPL2_front)[t3];
        *(int *)((char *)a0 + 0x2c) = ((short *)&__MIX_DPL2_front)[t4];
        *(int *)((char *)a0 + 0x30) = ((short *)&__MIX_DPL2_front)[t2];
        *(int *)((char *)a0 + 0x34) = ((short *)&__MIX_DPL2_rear)[t3];
        *(int *)((char *)a0 + 0x38) = ((short *)&__MIX_DPL2_rear)[t1];
        return;
    }
    *(int *)((char *)a0 + 0x24) = ((int *)&__MIXPanTable)[t1];
    *(int *)((char *)a0 + 0x28) = ((int *)&__MIXPanTable)[t3];
    *(int *)((char *)a0 + 0x2c) = ((int *)&__MIXPanTable)[t4];
    *(int *)((char *)a0 + 0x30) = ((int *)&__MIXPanTable)[t2];
    *(int *)((char *)a0 + 0x34) = 0;
    *(int *)((char *)a0 + 0x38) = 0;
}
#endif

// 0x80314808, size 0x3C
int __MIXGetVolume(int a0) {
    if (a0 <= -904) {
        return 0;
    } else {
        if (a0 >= 60) {
            return 65380;
        } else {
            return *(unsigned short *)((char *)__MIXVolumeTable + (a0 + 904) * 2);
        }
    }
}

// 0x80314844, size 0x114
void MIXInit(void) {
    if (AXIsInit() && !__init) {
        __MIXMaxVoices = AXGetMaxVoices();
        __MIXChannel = (int)__s_MIXChannel;
        __MIXRmtChannel = (int)__s_MIXRmtChannel;
        unsigned int v1 = 0;
        while (v1 < __MIXMaxVoices) {
            *(int *)((char *)__MIXChannel + v1 * 112) = 0;
            int t1 = __MIXChannel + v1 * 112;
            *(int *)((char *)t1 + 0x4) = 0x50000000;
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0xc) = -960;
            *(int *)((char *)t1 + 0x10) = -960;
            *(int *)((char *)t1 + 0x14) = -960;
            *(int *)((char *)t1 + 0x20) = 0;
            *(int *)((char *)t1 + 0x18) = 64;
            *(int *)((char *)t1 + 0x1c) = 127;
            *(unsigned short *)((char *)t1 + 0x6c) = 0;
            *(unsigned short *)((char *)t1 + 0x68) = 0;
            *(unsigned short *)((char *)t1 + 0x64) = 0;
            *(unsigned short *)((char *)t1 + 0x60) = 0;
            *(unsigned short *)((char *)t1 + 0x5c) = 0;
            *(unsigned short *)((char *)t1 + 0x58) = 0;
            *(unsigned short *)((char *)t1 + 0x54) = 0;
            *(unsigned short *)((char *)t1 + 0x50) = 0;
            *(unsigned short *)((char *)t1 + 0x4c) = 0;
            *(unsigned short *)((char *)t1 + 0x48) = 0;
            *(unsigned short *)((char *)t1 + 0x44) = 0;
            *(unsigned short *)((char *)t1 + 0x40) = 0;
            *(unsigned short *)((char *)t1 + 0x3c) = 0;
            __MIXSetPan((void *)t1);
            __MIXRmtResetChannel(v1);
            v1++;
        }
        __MIXSoundMode = 1;
        __init = 1;
    }
}

// 0x80314958, size 0x14
void MIXQuit(void) {
    __MIXChannel = 0;
    __MIXRmtChannel = 0;
    __init = 0;
}

// 0x8031496C, size 0x8
void MIXSetSoundMode(int a0) {
    __MIXSoundMode = a0;
}

// 0x80314974, size 0x16C0, TODO: MIXInitChannel
// 0x80316034, size 0x18
int MIXReleaseChannel(int a0) {
    int t1 = __MIXChannel;
    *(int *)((char *)t1 + *(int *)((char *)a0 + 0x18) * 112) = 0;
    return t1;
}

// 0x8031604C, size 0xB0
void MIXResetControls(void *a0) {
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    *(int *)((char *)t1 + 0x4) = 0x50000000;
    *(int *)((char *)t1 + 0x8) = 0;
    *(int *)((char *)t1 + 0xc) = -960;
    *(int *)((char *)t1 + 0x10) = -960;
    *(int *)((char *)t1 + 0x14) = -960;
    *(int *)((char *)t1 + 0x20) = 0;
    *(int *)((char *)t1 + 0x18) = 64;
    *(int *)((char *)t1 + 0x1c) = 127;
    *(unsigned short *)((char *)t1 + 0x6c) = 0;
    *(unsigned short *)((char *)t1 + 0x68) = 0;
    *(unsigned short *)((char *)t1 + 0x64) = 0;
    *(unsigned short *)((char *)t1 + 0x60) = 0;
    *(unsigned short *)((char *)t1 + 0x5c) = 0;
    *(unsigned short *)((char *)t1 + 0x58) = 0;
    *(unsigned short *)((char *)t1 + 0x54) = 0;
    *(unsigned short *)((char *)t1 + 0x50) = 0;
    *(unsigned short *)((char *)t1 + 0x4c) = 0;
    *(unsigned short *)((char *)t1 + 0x48) = 0;
    *(unsigned short *)((char *)t1 + 0x44) = 0;
    *(unsigned short *)((char *)t1 + 0x40) = 0;
    *(unsigned short *)((char *)t1 + 0x3c) = 0;
    __MIXSetPan((void *)t1);
    __MIXRmtResetChannel(*(int *)((char *)a0 + 0x18));
}

// 0x803160FC, size 0x24
int MIXSetInput(int a0, int a1) {
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    *(int *)((char *)t1 + 0x8) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x10000000;
    return t1;
}

// 0x80316120, size 0x24
int MIXSetAuxA(int a0, int a1) {
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    *(int *)((char *)t1 + 0xc) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
    return t1;
}

// 0x80316144, size 0x24
int MIXSetAuxB(int a0, int a1) {
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    *(int *)((char *)t1 + 0x10) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
    return t1;
}

// 0x80316168, size 0x30
int MIXSetAuxC(int a0, int a1) {
    if ((unsigned int)__MIXSoundMode == 3) {
        return a0;
    }
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    *(int *)((char *)t1 + 0x14) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
    return t1;
}

// 0x80316198, size 0x6C
void MIXSetPan(void *a0, int a1) {
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    int v2;
    if (a1 < 0) {
        v2 = 0;
    } else {
        int v1;
        if (a1 <= 127) {
            v1 = a1;
        } else {
            v1 = 127;
        }
        v2 = v1;
    }
    *(int *)((char *)t1 + 0x18) = v2;
    __MIXSetPan((void *)t1);
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
}

// 0x80316204, size 0x6C
void MIXSetSPan(void *a0, int a1) {
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    int v2;
    if (a1 < 0) {
        v2 = 0;
    } else {
        int v1;
        if (a1 <= 127) {
            v1 = a1;
        } else {
            v1 = 127;
        }
        v2 = v1;
    }
    *(int *)((char *)t1 + 0x1c) = v2;
    __MIXSetPan((void *)t1);
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
}

// 0x80316270, size 0x24
int MIXSetFader(int a0, int a1) {
    int t1 = __MIXChannel + *(int *)((char *)a0 + 0x18) * 112;
    *(int *)((char *)t1 + 0x20) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
    return t1;
}

#ifdef NON_MATCHING
// 0x80316294, size 0x1690. Compiles, but does not match the original code.
void MIXUpdateSettings(void) {
    if (__init) {
        for (unsigned int v1 = 0; v1 < __MIXMaxVoices; v1++) {
            int v2 = 0;
            int v3 = 0;
            int t1 = __MIXChannel + v1 * 112;
            int t2 = ((xS112_67e7 *)__MIXChannel)[v1].x0;
            if (t2) {
                int v4 = 0;
                if (*(int *)((char *)t1 + 0x4) & 0x20000000) {
                    v2 = 1;
                    *(unsigned short *)((char *)t1 + 0x3c) = *(unsigned short *)((char *)t1 + 0x3e);
                    *(int *)((char *)t1 + 0x4) &= 0xdfffffff;
                }
                if (*(int *)((char *)t1 + 0x4) & 0x10000000) {
                    if (*(int *)((char *)t1 + 0x4) & 8) {
                        *(unsigned short *)((char *)t1 + 0x3e) = 0;
                    } else {
                        unsigned short v5;
                        if (*(int *)((char *)t1 + 0x8) <= -904) {
                            v5 = 0;
                        } else if (*(int *)((char *)t1 + 0x8) >= 60) {
                            v5 = 65380;
                        } else {
                            v5 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x8)] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x3e) = v5;
                    }
                    v2 = 1;
                    *(int *)((char *)t1 + 0x4) = (*(int *)((char *)t1 + 0x4) & 0xefffffff) | 0x20000000;
                }
                if (*(int *)((char *)t1 + 0x4) & 0x80000000) {
                    v3 = 1;
                    *(unsigned short *)((char *)t1 + 0x40) = *(unsigned short *)((char *)t1 + 0x42);
                    *(unsigned short *)((char *)t1 + 0x44) = *(unsigned short *)((char *)t1 + 0x46);
                    *(unsigned short *)((char *)t1 + 0x48) = *(unsigned short *)((char *)t1 + 0x4a);
                    *(unsigned short *)((char *)t1 + 0x4c) = *(unsigned short *)((char *)t1 + 0x4e);
                    *(unsigned short *)((char *)t1 + 0x50) = *(unsigned short *)((char *)t1 + 0x52);
                    *(unsigned short *)((char *)t1 + 0x54) = *(unsigned short *)((char *)t1 + 0x56);
                    *(unsigned short *)((char *)t1 + 0x58) = *(unsigned short *)((char *)t1 + 0x5a);
                    *(unsigned short *)((char *)t1 + 0x5c) = *(unsigned short *)((char *)t1 + 0x5e);
                    *(unsigned short *)((char *)t1 + 0x60) = *(unsigned short *)((char *)t1 + 0x62);
                    *(unsigned short *)((char *)t1 + 0x64) = *(unsigned short *)((char *)t1 + 0x66);
                    *(unsigned short *)((char *)t1 + 0x68) = *(unsigned short *)((char *)t1 + 0x6a);
                    *(unsigned short *)((char *)t1 + 0x6c) = *(unsigned short *)((char *)t1 + 0x6e);
                    *(int *)((char *)t1 + 0x4) &= 0x7fffffff;
                }
                if (*(int *)((char *)t1 + 0x4) & 0x40000000) {
                    switch (__MIXSoundMode) {
                    case 0: {
                        unsigned short v6;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x2c) <= -904) {
                            v6 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x2c) >= 60) {
                            v6 = 65380;
                        } else {
                            v6 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x42) = v6;
                        unsigned short v7;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x2c) <= -904) {
                            v7 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x2c) >= 60) {
                            v7 = 65380;
                        } else {
                            v7 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x46) = v7;
                        unsigned short v8;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                            v8 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                            v8 = 65380;
                        } else {
                            v8 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x4a) = v8;
                        if (*(int *)((char *)t1 + 0x4) & 1) {
                            unsigned short v9;
                            if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x2c) <= -904) {
                                v9 = 0;
                            } else if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x2c) >= 60) {
                                v9 = 65380;
                            } else {
                                v9 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x4e) = v9;
                            unsigned short v10;
                            if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x2c) <= -904) {
                                v10 = 0;
                            } else if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x2c) >= 60) {
                                v10 = 65380;
                            } else {
                                v10 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x52) = v10;
                            unsigned short v11;
                            if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v11 = 0;
                            } else if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v11 = 65380;
                            } else {
                                v11 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x56) = v11;
                        } else {
                            unsigned short v12;
                            if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                                v12 = 0;
                            } else if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                                v12 = 65380;
                            } else {
                                v12 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x4e) = v12;
                            unsigned short v13;
                            if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                                v13 = 0;
                            } else if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                                v13 = 65380;
                            } else {
                                v13 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x52) = v13;
                            unsigned short v14;
                            if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v14 = 0;
                            } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v14 = 65380;
                            } else {
                                v14 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x56) = v14;
                        }
                        if (*(int *)((char *)t1 + 0x4) & 2) {
                            unsigned short v15;
                            if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x2c) <= -904) {
                                v15 = 0;
                            } else if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x2c) >= 60) {
                                v15 = 65380;
                            } else {
                                v15 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5a) = v15;
                            unsigned short v16;
                            if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x2c) <= -904) {
                                v16 = 0;
                            } else if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x2c) >= 60) {
                                v16 = 65380;
                            } else {
                                v16 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5e) = v16;
                            unsigned short v17;
                            if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v17 = 0;
                            } else if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v17 = 65380;
                            } else {
                                v17 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x62) = v17;
                        } else {
                            unsigned short v18;
                            if (*(int *)((char *)t1 + 0x10) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                                v18 = 0;
                            } else if (*(int *)((char *)t1 + 0x10) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                                v18 = 65380;
                            } else {
                                v18 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x10) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5a) = v18;
                            unsigned short v19;
                            if (*(int *)((char *)t1 + 0x10) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                                v19 = 0;
                            } else if (*(int *)((char *)t1 + 0x10) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                                v19 = 65380;
                            } else {
                                v19 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x10) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5e) = v19;
                            unsigned short v20;
                            if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v20 = 0;
                            } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v20 = 65380;
                            } else {
                                v20 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x62) = v20;
                        }
                        if (*(int *)((char *)t1 + 0x4) & 4) {
                            unsigned short v21;
                            if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x2c) <= -904) {
                                v21 = 0;
                            } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x2c) >= 60) {
                                v21 = 65380;
                            } else {
                                v21 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x66) = v21;
                            unsigned short v22;
                            if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x2c) <= -904) {
                                v22 = 0;
                            } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x2c) >= 60) {
                                v22 = 65380;
                            } else {
                                v22 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x2c)] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6a) = v22;
                            unsigned short v23;
                            if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v23 = 0;
                            } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v23 = 65380;
                            } else {
                                v23 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6e) = v23;
                        } else {
                            unsigned short v24;
                            if (*(int *)((char *)t1 + 0x14) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                                v24 = 0;
                            } else if (*(int *)((char *)t1 + 0x14) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                                v24 = 65380;
                            } else {
                                v24 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x14) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x66) = v24;
                            unsigned short v25;
                            if (*(int *)((char *)t1 + 0x14) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                                v25 = 0;
                            } else if (*(int *)((char *)t1 + 0x14) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                                v25 = 65380;
                            } else {
                                v25 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x14) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6a) = v25;
                            unsigned short v26;
                            if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v26 = 0;
                            } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v26 = 65380;
                            } else {
                                v26 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6e) = v26;
                        }
                        break;
                    }
                    case 1:
                    case 2: {
                        unsigned short v27;
                        if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                            v27 = 0;
                        } else if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                            v27 = 65380;
                        } else {
                            v27 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x42) = v27;
                        unsigned short v28;
                        if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                            v28 = 0;
                        } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                            v28 = 65380;
                        } else {
                            v28 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x46) = v28;
                        unsigned short v29;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                            v29 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                            v29 = 65380;
                        } else {
                            v29 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x4a) = v29;
                        if (*(int *)((char *)t1 + 0x4) & 1) {
                            unsigned short v30;
                            if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v30 = 0;
                            } else if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v30 = 65380;
                            } else {
                                v30 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x4e) = v30;
                            unsigned short v31;
                            if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v31 = 0;
                            } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v31 = 65380;
                            } else {
                                v31 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x52) = v31;
                            unsigned short v32;
                            if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v32 = 0;
                            } else if (*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v32 = 65380;
                            } else {
                                v32 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x56) = v32;
                        } else {
                            unsigned short v33;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v33 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v33 = 65380;
                            } else {
                                v33 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x4e) = v33;
                            unsigned short v34;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v34 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v34 = 65380;
                            } else {
                                v34 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x52) = v34;
                            unsigned short v35;
                            if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v35 = 0;
                            } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v35 = 65380;
                            } else {
                                v35 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x56) = v35;
                        }
                        if (*(int *)((char *)t1 + 0x4) & 2) {
                            unsigned short v36;
                            if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v36 = 0;
                            } else if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v36 = 65380;
                            } else {
                                v36 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5a) = v36;
                            unsigned short v37;
                            if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v37 = 0;
                            } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v37 = 65380;
                            } else {
                                v37 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5e) = v37;
                            unsigned short v38;
                            if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v38 = 0;
                            } else if (*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v38 = 65380;
                            } else {
                                v38 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x62) = v38;
                        } else {
                            unsigned short v39;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v39 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v39 = 65380;
                            } else {
                                v39 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5a) = v39;
                            unsigned short v40;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v40 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v40 = 65380;
                            } else {
                                v40 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5e) = v40;
                            unsigned short v41;
                            if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v41 = 0;
                            } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v41 = 65380;
                            } else {
                                v41 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x62) = v41;
                        }
                        if (*(int *)((char *)t1 + 0x4) & 4) {
                            unsigned short v42;
                            if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x14)) <= -904) {
                                v42 = 0;
                            } else if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x14)) >= 60) {
                                v42 = 65380;
                            } else {
                                v42 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x14))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x66) = v42;
                            unsigned short v43;
                            if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x14)) <= -904) {
                                v43 = 0;
                            } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x14)) >= 60) {
                                v43 = 65380;
                            } else {
                                v43 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x14))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6a) = v43;
                            unsigned short v44;
                            if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v44 = 0;
                            } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v44 = 65380;
                            } else {
                                v44 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6e) = v44;
                        } else {
                            unsigned short v45;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                                v45 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                                v45 = 65380;
                            } else {
                                v45 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x66) = v45;
                            unsigned short v46;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                                v46 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                                v46 = 65380;
                            } else {
                                v46 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6a) = v46;
                            unsigned short v47;
                            if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 <= -904) {
                                v47 = 0;
                            } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30 >= 60) {
                                v47 = 65380;
                            } else {
                                v47 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x30) - 30] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6e) = v47;
                        }
                        break;
                    }
                    case 3: {
                        unsigned short v48;
                        if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                            v48 = 0;
                        } else if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                            v48 = 65380;
                        } else {
                            v48 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x42) = v48;
                        unsigned short v49;
                        if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) <= -904) {
                            v49 = 0;
                        } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20)) >= 60) {
                            v49 = 65380;
                        } else {
                            v49 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x20))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x46) = v49;
                        unsigned short v50;
                        if (*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x20)) <= -904) {
                            v50 = 0;
                        } else if (*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x20)) >= 60) {
                            v50 = 65380;
                        } else {
                            v50 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x20))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x4a) = v50;
                        unsigned short v51;
                        if (*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x20)) <= -904) {
                            v51 = 0;
                        } else if (*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x20)) >= 60) {
                            v51 = 65380;
                        } else {
                            v51 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x20))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x66) = v51;
                        if (*(int *)((char *)t1 + 0x4) & 1) {
                            unsigned short v52;
                            if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v52 = 0;
                            } else if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v52 = 65380;
                            } else {
                                v52 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x4e) = v52;
                            unsigned short v53;
                            if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v53 = 0;
                            } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v53 = 65380;
                            } else {
                                v53 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x52) = v53;
                            unsigned short v54;
                            if (*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v54 = 0;
                            } else if (*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v54 = 65380;
                            } else {
                                v54 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x56) = v54;
                            unsigned short v55;
                            if (*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v55 = 0;
                            } else if (*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v55 = 65380;
                            } else {
                                v55 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6a) = v55;
                        } else {
                            unsigned short v56;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v56 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v56 = 65380;
                            } else {
                                v56 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x4e) = v56;
                            unsigned short v57;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v57 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v57 = 65380;
                            } else {
                                v57 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x52) = v57;
                            unsigned short v58;
                            if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v58 = 0;
                            } else if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v58 = 65380;
                            } else {
                                v58 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x56) = v58;
                            unsigned short v59;
                            if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) <= -904) {
                                v59 = 0;
                            } else if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc)) >= 60) {
                                v59 = 65380;
                            } else {
                                v59 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0xc))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6a) = v59;
                        }
                        if (*(int *)((char *)t1 + 0x4) & 2) {
                            unsigned short v60;
                            if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v60 = 0;
                            } else if (*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v60 = 65380;
                            } else {
                                v60 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5a) = v60;
                            unsigned short v61;
                            if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v61 = 0;
                            } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v61 = 65380;
                            } else {
                                v61 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5e) = v61;
                            unsigned short v62;
                            if (*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v62 = 0;
                            } else if (*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v62 = 65380;
                            } else {
                                v62 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x62) = v62;
                            unsigned short v63;
                            if (*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v63 = 0;
                            } else if (*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v63 = 65380;
                            } else {
                                v63 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6e) = v63;
                        } else {
                            unsigned short v64;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v64 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v64 = 65380;
                            } else {
                                v64 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x24) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5a) = v64;
                            unsigned short v65;
                            if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v65 = 0;
                            } else if (*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v65 = 65380;
                            } else {
                                v65 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x5e) = v65;
                            unsigned short v66;
                            if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v66 = 0;
                            } else if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v66 = 65380;
                            } else {
                                v66 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x34) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x62) = v66;
                            unsigned short v67;
                            if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) <= -904) {
                                v67 = 0;
                            } else if (*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10)) >= 60) {
                                v67 = 65380;
                            } else {
                                v67 = *(unsigned short *)((char *)&((xE2 *)__MIXVolumeTable)[*(int *)((char *)t1 + 0x30) + *(int *)((char *)t1 + 0x38) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x10))] + 0x710);
                            }
                            *(unsigned short *)((char *)t1 + 0x6e) = v67;
                        }
                        v4 |= 0x80000000;
                        break;
                    }
                    }
                    v3 = 1;
                    *(int *)((char *)t1 + 0x4) = (*(int *)((char *)t1 + 0x4) & 0xbfffffff) | 0x80000000;
                }
                if (v2) {
                    *(unsigned short *)((char *)t2 + 0x92) = *(unsigned short *)((char *)t1 + 0x3c);
                    *(unsigned short *)((char *)t2 + 0x94) = (*(unsigned short *)((char *)t1 + 0x3e) - *(unsigned short *)((char *)t1 + 0x3c)) / 96;
                    *(int *)((char *)t2 + 0x1c) |= 256;
                }
                if (v3) {
                    unsigned short t3 = *(unsigned short *)((char *)t1 + 0x40);
                    int t4 = t2 + 62;
                    *(unsigned short *)((char *)t2 + 0x3c) = t3;
                    if (t3) {
                        v4 |= 1;
                    }
                    unsigned short t5 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x42) - *(unsigned short *)((char *)t1 + 0x40)) / 96);
                    *(unsigned short *)t4 = (*(unsigned short *)((char *)t1 + 0x42) - *(unsigned short *)((char *)t1 + 0x40)) / 96;
                    if (t5) {
                        v4 |= 4;
                    }
                    unsigned short t6 = *(unsigned short *)((char *)t1 + 0x44);
                    *(unsigned short *)((char *)t4 + 0x2) = t6;
                    if (t6) {
                        v4 |= 2;
                    }
                    unsigned short t7 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x46) - *(unsigned short *)((char *)t1 + 0x44)) / 96);
                    *(unsigned short *)((char *)t4 + 0x4) = (*(unsigned short *)((char *)t1 + 0x46) - *(unsigned short *)((char *)t1 + 0x44)) / 96;
                    if (t7) {
                        v4 |= 4;
                    }
                    unsigned short t8 = *(unsigned short *)((char *)t1 + 0x4c);
                    *(unsigned short *)((char *)t4 + 0x6) = t8;
                    if (t8) {
                        v4 |= 0x10000;
                    }
                    unsigned short t9 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x4e) - *(unsigned short *)((char *)t1 + 0x4c)) / 96);
                    *(unsigned short *)((char *)t4 + 0x8) = (*(unsigned short *)((char *)t1 + 0x4e) - *(unsigned short *)((char *)t1 + 0x4c)) / 96;
                    if (t9) {
                        v4 |= 0x40000;
                    }
                    unsigned short t10 = *(unsigned short *)((char *)t1 + 0x50);
                    *(unsigned short *)((char *)t4 + 0xa) = t10;
                    if (t10) {
                        v4 |= 0x20000;
                    }
                    unsigned short t11 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x52) - *(unsigned short *)((char *)t1 + 0x50)) / 96);
                    *(unsigned short *)((char *)t4 + 0xc) = (*(unsigned short *)((char *)t1 + 0x52) - *(unsigned short *)((char *)t1 + 0x50)) / 96;
                    if (t11) {
                        v4 |= 0x40000;
                    }
                    unsigned short t12 = *(unsigned short *)((char *)t1 + 0x58);
                    *(unsigned short *)((char *)t4 + 0xe) = t12;
                    if (t12) {
                        v4 |= 0x200000;
                    }
                    unsigned short t13 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x5a) - *(unsigned short *)((char *)t1 + 0x58)) / 96);
                    *(unsigned short *)((char *)t4 + 0x10) = (*(unsigned short *)((char *)t1 + 0x5a) - *(unsigned short *)((char *)t1 + 0x58)) / 96;
                    if (t13) {
                        v4 |= 0x800000;
                    }
                    unsigned short t14 = *(unsigned short *)((char *)t1 + 0x5c);
                    *(unsigned short *)((char *)t4 + 0x12) = t14;
                    if (t14) {
                        v4 |= 0x400000;
                    }
                    unsigned short t15 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x5e) - *(unsigned short *)((char *)t1 + 0x5c)) / 96);
                    *(unsigned short *)((char *)t4 + 0x14) = (*(unsigned short *)((char *)t1 + 0x5e) - *(unsigned short *)((char *)t1 + 0x5c)) / 96;
                    if (t15) {
                        v4 |= 0x800000;
                    }
                    unsigned short t16 = *(unsigned short *)((char *)t1 + 0x64);
                    *(unsigned short *)((char *)t4 + 0x16) = t16;
                    if (t16) {
                        v4 |= 0x4000000;
                    }
                    unsigned short t17 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x66) - *(unsigned short *)((char *)t1 + 0x64)) / 96);
                    *(unsigned short *)((char *)t4 + 0x18) = (*(unsigned short *)((char *)t1 + 0x66) - *(unsigned short *)((char *)t1 + 0x64)) / 96;
                    if (t17) {
                        v4 |= 0x10000000;
                    }
                    unsigned short t18 = *(unsigned short *)((char *)t1 + 0x68);
                    *(unsigned short *)((char *)t4 + 0x1a) = t18;
                    if (t18) {
                        v4 |= 0x8000000;
                    }
                    unsigned short t19 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x6a) - *(unsigned short *)((char *)t1 + 0x68)) / 96);
                    *(unsigned short *)((char *)t4 + 0x1c) = (*(unsigned short *)((char *)t1 + 0x6a) - *(unsigned short *)((char *)t1 + 0x68)) / 96;
                    if (t19) {
                        v4 |= 0x10000000;
                    }
                    unsigned short t20 = *(unsigned short *)((char *)t1 + 0x48);
                    *(unsigned short *)((char *)t4 + 0x1e) = t20;
                    if (t20) {
                        v4 |= 8;
                    }
                    unsigned short t21 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x4a) - *(unsigned short *)((char *)t1 + 0x48)) / 96);
                    *(unsigned short *)((char *)t4 + 0x20) = (*(unsigned short *)((char *)t1 + 0x4a) - *(unsigned short *)((char *)t1 + 0x48)) / 96;
                    if (t21) {
                        v4 |= 16;
                    }
                    unsigned short t22 = *(unsigned short *)((char *)t1 + 0x54);
                    *(unsigned short *)((char *)t4 + 0x22) = t22;
                    if (t22) {
                        v4 |= 0x80000;
                    }
                    unsigned short t23 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x56) - *(unsigned short *)((char *)t1 + 0x54)) / 96);
                    *(unsigned short *)((char *)t4 + 0x24) = (*(unsigned short *)((char *)t1 + 0x56) - *(unsigned short *)((char *)t1 + 0x54)) / 96;
                    if (t23) {
                        v4 |= 0x100000;
                    }
                    unsigned short t24 = *(unsigned short *)((char *)t1 + 0x60);
                    *(unsigned short *)((char *)t4 + 0x26) = t24;
                    if (t24) {
                        v4 |= 0x1000000;
                    }
                    unsigned short t25 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x62) - *(unsigned short *)((char *)t1 + 0x60)) / 96);
                    *(unsigned short *)((char *)t4 + 0x28) = (*(unsigned short *)((char *)t1 + 0x62) - *(unsigned short *)((char *)t1 + 0x60)) / 96;
                    if (t25) {
                        v4 |= 0x2000000;
                    }
                    unsigned short t26 = *(unsigned short *)((char *)t1 + 0x6c);
                    *(unsigned short *)((char *)t4 + 0x2a) = t26;
                    if (t26) {
                        v4 |= 0x20000000;
                    }
                    unsigned short t27 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x6e) - *(unsigned short *)((char *)t1 + 0x6c)) / 96);
                    *(unsigned short *)((char *)t4 + 0x2c) = (*(unsigned short *)((char *)t1 + 0x6e) - *(unsigned short *)((char *)t1 + 0x6c)) / 96;
                    if (t27) {
                        v4 |= 0x40000000;
                    }
                    *(int *)((char *)t2 + 0x34) = v4;
                    *(int *)((char *)t2 + 0x1c) |= 18;
                }
                __MIXRmtUpdateSettings(v1, (void *)t2);
            }
        }
    }
}
#endif
