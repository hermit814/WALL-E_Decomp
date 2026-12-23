// fmod_codec_dls.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" void openCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int openInternal__Q24FMOD8CodecDLSFUiP22FMOD_CREATESOUNDEXINFO(void *a0, unsigned int a1, void *a2);
extern "C" void readCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD8CodecDLSFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3);
extern "C" int FMOD_strncmp(void *, void *, int);
extern "C" int closeInternal__Q24FMOD8CodecDLSFv(void *);
extern "C" int dlscodec__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int parseChunk__Q24FMOD8CodecDLSFPcUi(void *, char *, unsigned int);
extern "C" void readInternal__Q24FMOD8CodecDLSFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
#ifdef NON_MATCHING
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
#endif

// 0x80665140, size 0x9C, FMOD::CodecDLS::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecDLSFv(void) {
    memset(dlscodec__4FMOD, 0, 80);
    dlscodec__4FMOD[0] = (int)"FMOD DLS Codec";
    dlscodec__4FMOD[1] = 0x10100;
    dlscodec__4FMOD[3] = 2;
    dlscodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    dlscodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATE;
    dlscodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEPvUiPUi;
    dlscodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEiUiUi;
    dlscodec__4FMOD[15] = 6;
    dlscodec__4FMOD[16] = 252;
    return (int)dlscodec__4FMOD;
}

// 0x806651E0, size 0x1634, TODO: parseChunk__Q24FMOD8CodecDLSFPcUi
// 0x80666820, size 0x15C, FMOD::CodecDLS::openInternal
static inline int openInternal__Q24FMOD8CodecDLSFUiP22FMOD_CREATESOUNDEXINFO_inl1(int t3) {
    return (t3 & 65280) * 256 & 0xffffff | (t3 & 0xff) << 24;
}
extern "C" int openInternal__Q24FMOD8CodecDLSFUiP22FMOD_CREATESOUNDEXINFO(void *a0, unsigned int a1, void *a2) {
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    *(int *)((char *)a0 + 0x3c) = 6;
    *(int *)(0x18 + (char *)a0) = *(int *)((char *)a0 + 0xd0) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    int t1 = *(int *)(0xd4 + (char *)a0);
    int t2 = seek__Q24FMOD4FileFii((void *)t1, 0, 0);
    if (t2) {
        return t2;
    }
    int *t5 = (int *)((char *)a0 + 0x90);
    int *t7 = (int *)((char *)a0 + 0xe8);
    *t5 = 0;
    int *t8 = (int *)((char *)a0 + 0xdc);
    *t7 = *t8 = 0;
    int tmp2[3];
    int *t9 = (int *)((char *)a0 + 0xd4);
    int t4 = read__Q24FMOD4FileFPvUiUiPUi((void *)*t9, tmp2, 1, 8, 0);
    if (t4) {
        return t4;
    }
    if (FMOD_strncmp(tmp2, (void *)"RIFF", 4)) {
        return 25;
    }
    char tmp1[4];
    int t6 = read__Q24FMOD4FileFPvUiUiPUi((void *)*t9, tmp1, 1, 4, 0);
    if (t6) {
        return t6;
    }
    if (FMOD_strncmp(tmp1, (void *)"DLS ", 4)) {
        return 25;
    }
    tmp2[1] = __rlwimi(tmp2[1] >> 8 & 65280, tmp2[1], 8, 24, 31) | openInternal__Q24FMOD8CodecDLSFUiP22FMOD_CREATESOUNDEXINFO_inl1(tmp2[1]);
    *(int *)((char *)a0 + 0xec) = *t5 = 0;
    const int t10 = parseChunk__Q24FMOD8CodecDLSFPcUi(a0, tmp1, tmp2[1]);
    t1 = t10;
    if (t10) {
        return t1;
    }
    if (*t8 <= 0) {
        return 25;
    }
    *(int *)((char *)a0 + 0x18) = *t7;
    return t1;
}

// 0x80666980, size 0x19C, TODO: closeInternal__Q24FMOD8CodecDLSFv
// 0x80666B20, size 0xD8, TODO: readInternal__Q24FMOD8CodecDLSFPvUiPUi
#ifdef NON_MATCHING
// 0x80666C00, size 0x194, FMOD::CodecDLS::setPositionInternal. Compiles, but does not match the original code.
extern "C" int setPositionInternal__Q24FMOD8CodecDLSFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3) {
    int tmp1;
    if (a1 < 0) {
        return 37;
    }
    if (*(int *)((char *)a0 + 0x18) && a1 >= *(int *)((char *)a0 + 0x18)) {
        return 37;
    }
    if (*(int *)((char *)*(void **)((char *)a0 + 0xd4) + 0x180) & 1) {
        if (a1 != *(int *)((char *)a0 + 0xf4)) {
            *(int *)((char *)a0 + 0xf4) = a1;
        }
        int t1 = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)a0 + 0xf4) * 296) + 0x100);
        int t2 = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)a0 + 0xf4) * 296) + 0x104);
        tmp1 = 0;
        getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t1, &tmp1);
        unsigned int v10;
        unsigned int v2;
        int v3;
        if (tmp1) {
            v2 = a2 * tmp1 >> 3;
            v3 = 0;
            v10 = v2 * t2;
        } else {
            unsigned int v9;
            if (t1 != 6) {
                unsigned int v8;
                if (t1 != 7) {
                    unsigned int v7;
                    if (t1 != 8) {
                        unsigned int v6;
                        if (t1 != 9) {
                            unsigned int v5;
                            if (t1 != 10) {
                                unsigned int v4;
                                if (t1) {
                                    v3 = 25;
                                    v4 = a2;
                                } else {
                                    v2 = 0;
                                    v3 = 0;
                                    v4 = v2 * t2;
                                }
                                v5 = v4;
                            } else {
                                v3 = 0;
                                v5 = a2;
                            }
                            v6 = v5;
                        } else {
                            v3 = 0;
                            v6 = a2;
                        }
                        v7 = v6;
                    } else {
                        v2 = (a2 + 27) / 28 * 448 / 28;
                        v3 = 0;
                        v7 = v2 * t2;
                    }
                    v8 = v7;
                } else {
                    v2 = ((a2 + 63) >> 6) * 2304 >> 6;
                    v3 = 0;
                    v8 = v2 * t2;
                }
                v9 = v8;
            } else {
                v2 = (a2 + 13) / 14 * 112 / 14;
                v3 = 0;
                v9 = v2 * t2;
            }
            v10 = v9;
        }
        if (v3) {
            return v3;
        }
        int t3 = *(int *)((char *)a0 + 0xd4);
        unsigned int t4 = v10 + *(int *)((char *)(*(int *)((char *)a0 + 0xf0) + *(int *)((char *)a0 + 0xf4) * 296) + 0x100);
        return seek__Q24FMOD4FileFii((void *)t3, t4, 0);
    }
    return 0;
}
#endif

// 0x80666DA0, size 0x10, FMOD::CodecDLS::openCallback
extern "C" void openCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    openInternal__Q24FMOD8CodecDLSFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x80666DB0, size 0x10, FMOD::CodecDLS::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD8CodecDLSFv(v1);
}

// 0x80666DC0, size 0x10, FMOD::CodecDLS::readCallback
extern "C" void readCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    readInternal__Q24FMOD8CodecDLSFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x80666DD0, size 0x10, FMOD::CodecDLS::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD8CodecDLSFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD8CodecDLSFiUiUi(v1, (int)a1, a2, a3);
}

// 0x80666DE0, size 0xC, TODO: __sinit_\fmod_codec_dls_cpp
