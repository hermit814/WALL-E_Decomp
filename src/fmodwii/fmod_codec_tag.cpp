// fmod_codec_tag.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int openCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int openInternal__Q24FMOD8CodecTagFUiP22FMOD_CREATESOUNDEXINFO(void *a0, unsigned int a1, void *a2);
extern "C" int readCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int readID3v2__Q24FMOD8CodecTagFv(void *a0);
extern "C" int readTags__Q24FMOD8CodecTagFv(void *a0);
extern "C" int setPositionCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int gGlobal__4FMOD;
extern "C" int getStartOffset__Q24FMOD4FileFPUi(void *, unsigned int *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
extern "C" int setStartOffset__Q24FMOD4FileFUi(void *, unsigned int);
extern "C" int tagcodec__4FMOD[];
extern "C" int tell__Q24FMOD4FileFPUi(void *, unsigned int *);
#ifdef NON_MATCHING
extern "C" int readID3v1__Q24FMOD8CodecTagFv(void *a0);
extern "C" int readID3v2FromFooter__Q24FMOD8CodecTagFv(void *a0);
extern "C" int FMOD_strlen(void *);
extern "C" int FMOD_strncmp(void *, void *, int);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(void *, int, const char *, void *, unsigned int, int, bool);
extern "C" int sprintf(char *, const char *, ...);
#endif

// 0x8064D710, size 0x9C, FMOD::CodecTag::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecTagFv(void) {
    memset(tagcodec__4FMOD, 0, 80);
    tagcodec__4FMOD[0] = (int)"FMOD Tag Reader Codec";
    tagcodec__4FMOD[1] = 0x10100;
    tagcodec__4FMOD[3] = 2;
    tagcodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    tagcodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATE;
    tagcodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEPvUiPUi;
    tagcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEiUiUi;
    tagcodec__4FMOD[15] = 1000;
    tagcodec__4FMOD[16] = 220;
    return (int)tagcodec__4FMOD;
}

// 0x8064D7B0, size 0xF4, FMOD::CodecTag::openInternal
extern "C" int openInternal__Q24FMOD8CodecTagFUiP22FMOD_CREATESOUNDEXINFO(void *a0, unsigned int a1, void *a2) {
    unsigned int tmp2;
    unsigned int tmp1;
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    *(int *)((char *)a0 + 0x3c) = 1000;
    *(int *)((char *)a0 + 0xd0) = 0;
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    if (a1 & 0x2000000) {
        return 25;
    }
    int t1 = *(int *)((char *)a0 + 0xd4);
    int t2 = seek__Q24FMOD4FileFii((void *)t1, 0, 0);
    if (t2) {
        return t2;
    }
    if (!readTags__Q24FMOD8CodecTagFv(a0)) {
        int t3 = *(int *)((char *)a0 + 0xd4);
        int t4 = tell__Q24FMOD4FileFPUi((void *)t3, &tmp1);
        if (t4) {
            return t4;
        }
        int t5 = *(int *)((char *)a0 + 0xd4);
        int t6 = getStartOffset__Q24FMOD4FileFPUi((void *)t5, &tmp2);
        if (t6) {
            return t6;
        }
        int t7 = *(int *)((char *)a0 + 0xd4);
        unsigned int t8 = tmp2 + tmp1;
        int t9 = setStartOffset__Q24FMOD4FileFUi((void *)t7, t8);
        if (t9) {
            return t9;
        }
    }
    int t10 = *(int *)((char *)a0 + 0xd4);
    int t11 = seek__Q24FMOD4FileFii((void *)t10, 0, 0);
    if (t11) {
        return t11;
    }
    return 25;
}

#ifdef NON_MATCHING
// 0x8064D8B0, size 0x2B4, FMOD::CodecTag::readTags. Compiles, but does not match the original code.
extern "C" int readTags__Q24FMOD8CodecTagFv(void *a0) {
    int tmp3[6];
    unsigned int tmp2;
    unsigned int tmp1;
    int v4 = 0;
    int v5;
    while (true) {
        int t1 = *(int *)((char *)a0 + 0xd4);
        if (seek__Q24FMOD4FileFii((void *)t1, v4 - 128, 2)) {
            break;
        }
        int t2 = *(int *)((char *)a0 + 0xd4);
        v5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t2, tmp3, 1, 3, &tmp1);
        if (v5) {
            return v5;
        }
        if (tmp1 != 3) {
            return 19;
        }
        if (!FMOD_strncmp(tmp3, (void *)"TAG", 3)) {
            v5 = readID3v1__Q24FMOD8CodecTagFv(a0);
            if (v5) {
                return v5;
            }
            int t3 = *(int *)((char *)a0 + 0xd4);
            v4 -= 128;
            v5 = tell__Q24FMOD4FileFPUi((void *)t3, &tmp2);
            if (v5) {
                return v5;
            }
            if (tmp2 <= 128) {
                break;
            }
            continue;
        }
        int t4 = *(int *)((char *)a0 + 0xd4);
        v5 = seek__Q24FMOD4FileFii((void *)t4, v4 - 10, 2);
        switch (v5) {
        case 20: {
            break;
        }
        default:
            return v5;
        }
        int t5 = *(int *)((char *)a0 + 0xd4);
        v5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t5, tmp3, 1, 3, &tmp1);
        if (v5) {
            return v5;
        }
        if (tmp1 != 3) {
            return 19;
        }
        if (FMOD_strncmp(tmp3, (void *)"3DI", 3)) {
            break;
        }
        v5 = readID3v2FromFooter__Q24FMOD8CodecTagFv(a0);
        if (v5) {
            return v5;
        }
        int t6 = *(int *)((char *)a0 + 0xd4);
        v5 = tell__Q24FMOD4FileFPUi((void *)t6, &tmp2);
        if (v5) {
            return v5;
        }
        v4 = tmp2;
    }
    int t7 = *(int *)((char *)a0 + 0xd4);
    unsigned int v6 = 0;
    v5 = seek__Q24FMOD4FileFii((void *)t7, 0, 0);
    if (!v5) {
        int v7 = v5;
        while (true) {
            int t8 = *(int *)((char *)a0 + 0xd4);
            v5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t8, tmp3, 1, 16, &tmp1);
            if (v5) {
                v7 = v5;
                break;
            }
            if (tmp1 != 16) {
                v5 = 19;
                v7 = v5;
                break;
            }
            if (!FMOD_strncmp(tmp3, (void *)"TAG", 3)) {
                int t9 = *(int *)((char *)a0 + 0xd4);
                v5 = seek__Q24FMOD4FileFii((void *)t9, -13, 1);
                if (v5) {
                    v7 = v5;
                    break;
                }
                v5 = readID3v1__Q24FMOD8CodecTagFv(a0);
                if (v5) {
                    v7 = v5;
                    break;
                }
            } else {
                if (FMOD_strncmp(tmp3, (void *)"ID3", 3)) {
                    int t10 = *(int *)((char *)a0 + 0xd4);
                    int t11 = seek__Q24FMOD4FileFii((void *)t10, v6, 0);
                    int v8 = 0;
                    if (t11) {
                        v8 = t11;
                        v5 = v8;
                        v7 = v5;
                        break;
                    }
                    v5 = v8;
                    v7 = v5;
                    break;
                }
                int t12 = *(int *)((char *)a0 + 0xd4);
                v5 = seek__Q24FMOD4FileFii((void *)t12, -13, 1);
                if (v5) {
                    v7 = v5;
                    break;
                }
                v5 = readID3v2__Q24FMOD8CodecTagFv(a0);
                if (v5) {
                    v7 = v5;
                    break;
                }
            }
            int t13 = *(int *)((char *)a0 + 0xd4);
            v5 = tell__Q24FMOD4FileFPUi((void *)t13, &tmp2);
            if (v5) {
                v7 = v5;
                break;
            }
            v6 = tmp2;
            v7 = v5;
        }
        return v7;
    }
    return v5;
}
#endif

#ifdef NON_MATCHING
// 0x8064DB70, size 0x39C, FMOD::CodecTag::readID3v1. Compiles, but does not match the original code.
extern "C" int readID3v1__Q24FMOD8CodecTagFv(void *a0) {
    unsigned int tmp1;
    int tmp2[2];
    int tmp3[10];
    memset(tmp3, 0, 31);
    int t1 = *(int *)((char *)a0 + 0xd4);
    int t2 = read__Q24FMOD4FileFPvUiUiPUi((void *)t1, tmp3, 1, 30, &tmp1);
    if (t2) {
        return t2;
    }
    if (tmp1 != 30) {
        return 19;
    }
    if (FMOD_strlen(tmp3)) {
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 1, "TITLE", tmp3, FMOD_strlen(tmp3) + 1, 3, false);
    }
    memset(tmp3, 0, 31);
    int t3 = *(int *)((char *)a0 + 0xd4);
    int t4 = read__Q24FMOD4FileFPvUiUiPUi((void *)t3, tmp3, 1, 30, &tmp1);
    if (t4) {
        return t4;
    }
    if (tmp1 != 30) {
        return 19;
    }
    if (FMOD_strlen(tmp3)) {
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 1, "ARTIST", tmp3, FMOD_strlen(tmp3) + 1, 3, false);
    }
    memset(tmp3, 0, 31);
    int t5 = *(int *)((char *)a0 + 0xd4);
    int t6 = read__Q24FMOD4FileFPvUiUiPUi((void *)t5, tmp3, 1, 30, &tmp1);
    if (t6) {
        return t6;
    }
    if (tmp1 != 30) {
        return 19;
    }
    if (FMOD_strlen(tmp3)) {
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 1, "ALBUM", tmp3, FMOD_strlen(tmp3) + 1, 3, false);
    }
    memset(tmp3, 0, 31);
    int t7 = *(int *)((char *)a0 + 0xd4);
    int t8 = read__Q24FMOD4FileFPvUiUiPUi((void *)t7, tmp3, 1, 4, &tmp1);
    if (t8) {
        return t8;
    }
    if (tmp1 != 4) {
        return 19;
    }
    if (FMOD_strlen(tmp3)) {
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 1, "YEAR", tmp3, FMOD_strlen(tmp3) + 1, 3, false);
    }
    memset(tmp3, 0, 31);
    int t9 = *(int *)((char *)a0 + 0xd4);
    int t10 = read__Q24FMOD4FileFPvUiUiPUi((void *)t9, tmp3, 1, 30, &tmp1);
    if (t10) {
        return t10;
    }
    if (tmp1 != 30) {
        return 19;
    }
    if (FMOD_strlen(tmp3)) {
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 1, "COMMENT", tmp3, FMOD_strlen(tmp3) + 1, 3, false);
    }
    if (!*(char *)((char *)tmp3 + 0x1c) && *(char *)((char *)tmp3 + 0x1d)) {
        sprintf((char *)tmp2, "%d");
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 1, "TRACK", tmp2, FMOD_strlen(tmp2) + 1, 3, false);
    }
    memset(tmp3, 0, 31);
    int t11 = *(int *)((char *)a0 + 0xd4);
    int t12 = read__Q24FMOD4FileFPvUiUiPUi((void *)t11, tmp3, 1, 1, &tmp1);
    if (t12) {
        return t12;
    }
    if (tmp1 != 1) {
        return 19;
    }
    sprintf((char *)tmp2, "%d", *(unsigned char *)tmp3);
    metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 1, "GENRE", tmp2, FMOD_strlen(tmp2) + 1, 3, false);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8064DF10, size 0x568, FMOD::CodecTag::readID3v2. Compiles, but does not match the original code.
extern "C" int readID3v2__Q24FMOD8CodecTagFv(void *a0) {
    char tmp6[24];
    int tmp5;
    unsigned int tmp4;
    unsigned int tmp3;
    int tmp2;
    int tmp1;
    int t1 = *(int *)((char *)a0 + 0xd4);
    int t2 = tell__Q24FMOD4FileFPUi((void *)t1, &tmp4);
    if (t2) {
        return t2;
    }
    unsigned int t3 = tmp4;
    int t4 = *(int *)((char *)a0 + 0xd4);
    int t5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t4, &tmp2, 1, 2, &tmp3);
    if (t5) {
        return t5;
    }
    if (tmp3 != 2) {
        return 19;
    }
    int t6 = *(int *)((char *)a0 + 0xd4);
    int t7 = read__Q24FMOD4FileFPvUiUiPUi((void *)t6, &tmp1, 1, 1, &tmp3);
    if (t7) {
        return t7;
    }
    if (tmp3 != 1) {
        return 19;
    }
    int t8 = *(int *)((char *)a0 + 0xd4);
    int t9 = read__Q24FMOD4FileFPvUiUiPUi((void *)t8, &tmp5, 1, 4, &tmp3);
    if (t9) {
        return t9;
    }
    if (tmp3 != 4) {
        return 19;
    }
    int v7 = *(unsigned char *)((char *)&tmp5 + 0x3) + (*(unsigned char *)((char *)&tmp5 + 0x2) << 7) + ((*((unsigned char *)&tmp5) << 21) + (*(unsigned char *)((char *)&tmp5 + 0x1) << 14));
    if (*((unsigned char *)&tmp1) & 16) {
        v7 += 10;
    }
    unsigned int v8 = 10;
    unsigned int t10 = t3 + v7 + 7;
    do {
        tmp6[4] = 0;
        tmp6[3] = 0;
        tmp6[2] = 0;
        tmp6[1] = 0;
        tmp6[0] = 0;
        unsigned int v9;
        if (*((unsigned short *)&tmp2) <= 2) {
            int t11 = *(int *)((char *)a0 + 0xd4);
            int t12 = read__Q24FMOD4FileFPvUiUiPUi((void *)t11, tmp6, 3, 1, &tmp3);
            if (t12) {
                return t12;
            }
            if (tmp3 != 1) {
                return 19;
            }
            int t13 = *(int *)((char *)a0 + 0xd4);
            int t14 = read__Q24FMOD4FileFPvUiUiPUi((void *)t13, &tmp5, 3, 1, &tmp3);
            if (t14) {
                return t14;
            }
            if (tmp3 != 1) {
                return 19;
            }
            v9 = *(unsigned char *)((char *)&tmp5 + 0x2) | (((*(unsigned char *)((char *)&tmp5 + 0x1) << 8) & 0xff00ffff) | ((*((unsigned char *)&tmp5) & 0xff) << 16));
        } else {
            int t15 = *(int *)((char *)a0 + 0xd4);
            int t16 = read__Q24FMOD4FileFPvUiUiPUi((void *)t15, tmp6, 4, 1, &tmp3);
            if (t16) {
                return t16;
            }
            if (tmp3 != 1) {
                return 19;
            }
            int t17 = *(int *)((char *)a0 + 0xd4);
            int t18 = read__Q24FMOD4FileFPvUiUiPUi((void *)t17, &tmp5, 4, 1, &tmp3);
            if (t18) {
                return t18;
            }
            if (tmp3 != 1) {
                return 19;
            }
            int t19 = *(int *)((char *)a0 + 0xd4);
            int t20 = read__Q24FMOD4FileFPvUiUiPUi((void *)t19, (void *)((char *)&tmp1 + 0x2), 2, 1, &tmp3);
            if (t20) {
                return t20;
            }
            if (tmp3 != 1) {
                return 19;
            }
            v9 = *(unsigned char *)((char *)&tmp5 + 0x3) + (*(unsigned char *)((char *)&tmp5 + 0x2) << 8) + ((*((unsigned char *)&tmp5) << 24) + (*(unsigned char *)((char *)&tmp5 + 0x1) << 16));
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        int v13 = 1;
        int v14 = 0;
        if ((unsigned char)(tmp6[0] + 224) <= 95) {
            v14 = 1;
        }
        if (!v14 && tmp6[0]) {
            v13 = 0;
        }
        if (v13) {
            int v15 = 1;
            int v16 = 0;
            if ((unsigned char)(tmp6[1] + 224) <= 95) {
                v16 = 1;
            }
            if (!v16 && tmp6[1]) {
                v15 = 0;
            }
            if (v15) {
                v12 = 1;
            }
        }
        if (v12) {
            int v17 = 1;
            int v18 = 0;
            if ((unsigned char)(tmp6[2] + 224) <= 95) {
                v18 = 1;
            }
            if (!v18 && tmp6[2]) {
                v17 = 0;
            }
            if (v17) {
                v11 = 1;
            }
        }
        if (v11) {
            int v19 = 1;
            int v20 = 0;
            if ((unsigned char)(tmp6[3] + 224) <= 95) {
                v20 = 1;
            }
            if (!v20 && tmp6[3]) {
                v19 = 0;
            }
            if (v19) {
                v10 = 1;
            }
        }
        if (v10 && v9 && v9 < 0x100000) {
            int v21 = 0;
            int t21 = *(int *)((char *)gGlobal__4FMOD + 0x4);
            int t22 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t21, v9, "fmod_codec_tag.cpp", 698, 0, false);
            if (!t22) {
                seek__Q24FMOD4FileFii((void *)*(int *)((char *)a0 + 0xd4), t10, 0);
                return 42;
            }
            int t23 = *(int *)((char *)a0 + 0xd4);
            int t24 = read__Q24FMOD4FileFPvUiUiPUi((void *)t23, (void *)t22, 1, v9, &tmp3);
            if (t24) {
                return t24;
            }
            if (tmp3 != v9) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t22, "fmod_codec_tag.cpp", 711, 0);
                return t24;
            }
            if (tmp6[0] == 84) {
                if (*(char *)t22) {
                    if (*(char *)t22 != 1) {
                        if (*(char *)t22 != 2) {
                            v21 = *(char *)t22 != 3 ? v21 : 6;
                        } else {
                            v21 = 5;
                        }
                    } else {
                        v21 = 4;
                    }
                } else {
                    v21 = 3;
                }
                memcpy((void *)t22, (const void *)(t22 + 1), v9 - 1);
                *(unsigned char *)((char *)(v9 + t22) - 0x1) = 0;
            }
            metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 2, tmp6, (void *)t22, v9, v21, false);
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t22, "fmod_codec_tag.cpp", 748, 0);
        }
        v8 = v8 + v9 + 10;
    } while (v8 < v7);
    int t25 = *(int *)((char *)a0 + 0xd4);
    int t26 = seek__Q24FMOD4FileFii((void *)t25, t10, 0);
    int v22 = 0;
    if (t26) {
        v22 = t26;
    }
    return v22;
}
#endif

// 0x8064E480, size 0x194, FMOD::CodecTag::readID3v2FromFooter
extern "C" int readID3v2FromFooter__Q24FMOD8CodecTagFv(void *a0) {
    int tmp4;
    unsigned int tmp3;
    unsigned int tmp2;
    int tmp1;
    int t1 = *(int *)((char *)a0 + 0xd4);
    int v5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t1, (void *)((char *)&tmp1 + 0x2), 1, 2, &tmp3);
    if (v5) {
        return v5;
    }
    if (tmp3 != 2) {
        return 19;
    }
    int t2 = *(int *)((char *)a0 + 0xd4);
    v5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t2, &tmp1, 1, 1, &tmp3);
    if (v5) {
        return v5;
    }
    if (tmp3 != 1) {
        return 19;
    }
    int t3 = *(int *)((char *)a0 + 0xd4);
    v5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t3, &tmp4, 1, 4, &tmp3);
    if (v5) {
        return v5;
    }
    if (tmp3 != 4) {
        return 19;
    }
    int v6 = *(char *)((char *)&tmp4 + 0x3) + (*(char *)((char *)&tmp4 + 0x2) << 7) + ((*((char *)&tmp4) << 21) + (*(char *)((char *)&tmp4 + 0x1) << 14));
    if (*((unsigned char *)&tmp1) & 16) {
        v6 += 10;
    }
    int t4 = *(int *)((char *)a0 + 0xd4);
    v5 = seek__Q24FMOD4FileFii((void *)t4, 3 - v6, 1);
    if (v5) {
        return v5;
    }
    int t5 = *(int *)((char *)a0 + 0xd4);
    v5 = tell__Q24FMOD4FileFPUi((void *)t5, &tmp2);
    if (v5) {
        return v5;
    }
    unsigned int t6 = tmp2 - 3;
    v5 = readID3v2__Q24FMOD8CodecTagFv(a0);
    if (v5) {
        return v5;
    }
    int t7 = *(int *)((char *)a0 + 0xd4);
    int t8 = seek__Q24FMOD4FileFii((void *)t7, t6, 0);
    int v7 = 0;
    if (t8) {
        v7 = t8;
    }
    return v7;
}

// 0x8064E620, size 0x10, FMOD::CodecTag::openCallback
extern "C" int openCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD8CodecTagFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x8064E630, size 0x8, FMOD::CodecTag::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATE(void *self, void *a1) {
    return 0;
}

// 0x8064E640, size 0x8, FMOD::CodecTag::readCallback
extern "C" int readCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    return 0;
}

// 0x8064E650, size 0x8, FMOD::CodecTag::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD8CodecTagFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    return 0;
}

// 0x8064E660, size 0xC, TODO: __sinit_\fmod_codec_tag_cpp
