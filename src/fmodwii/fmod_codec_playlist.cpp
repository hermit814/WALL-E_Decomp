// fmod_codec_playlist.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int getPLSToken__Q24FMOD13CodecPlaylistFPciPi(void *a0, char *a1, int a2, int *a3);
extern "C" int openCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int openInternal__Q24FMOD13CodecPlaylistFUiP22FMOD_CREATESOUNDEXINFO(void *a0, unsigned int a1, void *a2);
extern "C" int readCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int FMOD_strnicmp(void *, void *, int);
extern "C" int atoi(const char *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(void *, int, const char *, void *, unsigned int, int, bool);
extern "C" int playlistcodec__4FMOD[];
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
#ifdef NON_MATCHING
extern "C" int readASX__Q24FMOD13CodecPlaylistFv(void *a0);
extern "C" int readLine__Q24FMOD13CodecPlaylistFPciPi(void *a0, char *a1, int a2, int *a3);
extern "C" int readPLS__Q24FMOD13CodecPlaylistFv(void *a0);
extern "C" int readSimple__Q24FMOD13CodecPlaylistFv(void *a0);
extern "C" int skipSimpleComments__Q24FMOD13CodecPlaylistFv(void *a0);
extern "C" int FMOD_strlen(void *);
extern "C" int FMOD_strncmp(void *, void *, int);
extern "C" int FMOD_strupr(void *);
extern "C" int gGlobal__4FMOD;
extern "C" int getByte__Q24FMOD4FileFPUc(void *, unsigned char *);
extern "C" int getName__Q24FMOD4FileFPPc(void *, char **);
extern "C" int getNextXMLTag__Q24FMOD13CodecPlaylistFPcPiPcPi(void *, char *, int *, char *, int *);
extern "C" int isNewLine__Q24FMOD13CodecPlaylistFc(void *, char);
extern "C" int readM3U__Q24FMOD13CodecPlaylistFv(void *);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int skipWhiteSpace__Q24FMOD13CodecPlaylistFPi(void *, int *);
#endif

// 0x80666DF0, size 0x9C, FMOD::CodecPlaylist::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD13CodecPlaylistFv(void) {
    memset(playlistcodec__4FMOD, 0, 80);
    playlistcodec__4FMOD[0] = (int)"FMOD Playlist Reader Codec";
    playlistcodec__4FMOD[1] = 0x10100;
    playlistcodec__4FMOD[3] = 2;
    playlistcodec__4FMOD[4] = (int)openCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    playlistcodec__4FMOD[5] = (int)closeCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATE;
    playlistcodec__4FMOD[6] = (int)readCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEPvUiPUi;
    playlistcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEiUiUi;
    playlistcodec__4FMOD[15] = 15;
    playlistcodec__4FMOD[16] = 516;
    return (int)playlistcodec__4FMOD;
}

#ifdef NON_MATCHING
// 0x80666E90, size 0x240, FMOD::CodecPlaylist::openInternal. Compiles, but does not match the original code.
extern "C" int openInternal__Q24FMOD13CodecPlaylistFUiP22FMOD_CREATESOUNDEXINFO(void *a0, unsigned int a1, void *a2) {
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(int *)((char *)a0 + 0x3c) = 15;
    *(int *)((char *)a0 + 0xd0) = 0;
    int t1 = *(int *)((char *)a0 + 0xd4);
    int t2 = seek__Q24FMOD4FileFii((void *)t1, 0, 0);
    if (t2) {
        return t2;
    }
    int t3 = skipWhiteSpace__Q24FMOD13CodecPlaylistFPi(a0, 0);
    if (t3) {
        return t3;
    }
    int tmp2[7];
    memset(tmp2, 0, 16);
    int t4 = *(int *)((char *)a0 + 0xd4);
    int t5 = read__Q24FMOD4FileFPvUiUiPUi((void *)t4, tmp2, 12, 1, 0);
    switch (t5) {
    default:
        return t5;
    }
    int v3;
    if (!FMOD_strnicmp((void *)"#EXTM3U", tmp2, 7)) {
        int t6 = readM3U__Q24FMOD13CodecPlaylistFv(a0);
        v3 = t6;
        if (t6) {
            return t6;
        }
    } else if (!FMOD_strnicmp((void *)"[PLAYLIST]", tmp2, 10)) {
        int t7 = readPLS__Q24FMOD13CodecPlaylistFv(a0);
        v3 = t7;
        if (t7) {
            return t7;
        }
    } else if (!FMOD_strnicmp((void *)"<ASX VERSION", tmp2, 12)) {
        int t8 = readASX__Q24FMOD13CodecPlaylistFv(a0);
        v3 = t8;
        if (t8) {
            return t8;
        }
    } else {
        int t9 = *(int *)((char *)a0 + 0xd4);
        char *tmp1;
        int t10 = getName__Q24FMOD4FileFPPc((void *)t9, &tmp1);
        if (t10) {
            return t10;
        }
        char *t11 = tmp1;
        int t12 = FMOD_strlen(t11);
        if (FMOD_strncmp(&tmp1[t12] + -4, (void *)".pls", 4)) {
            if (FMOD_strncmp(&tmp1[t12] + -4, (void *)".m3u", 4)) {
                if (FMOD_strncmp(&tmp1[t12] + -4, (void *)".asx", 4)) {
                    if (FMOD_strncmp(&tmp1[t12] + -4, (void *)".wax", 4)) {
                        return 25;
                    }
                }
            }
        }
        int t13 = readSimple__Q24FMOD13CodecPlaylistFv(a0);
        v3 = t13;
        if (t13) {
            return t13;
        }
    }
    memset((void *)((char *)a0 + 0xdc), 0, 296);
    *(int *)((char *)a0 + 0x18) = 0;
    *(void **)((char *)a0 + 0x1c) = (void *)((char *)a0 + 0xdc);
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x806670D0, size 0x2E8, FMOD::CodecPlaylist::readASX. Compiles, but does not match the original code.
extern "C" int readASX__Q24FMOD13CodecPlaylistFv(void *a0) {
    int tmp5;
    char tmp4[512];
    int tmp3[128];
    int tmp2;
    int tmp1;
    tmp2 = 512;
    tmp1 = 512;
    int t1 = *(int *)((char *)a0 + 0xd4);
    int t2 = seek__Q24FMOD4FileFii((void *)t1, 0, 0);
    if (t2) {
        return t2;
    }
    int t3 = getNextXMLTag__Q24FMOD13CodecPlaylistFPcPiPcPi(a0, (char *)&tmp5, &tmp2, 0, 0);
    if (t3) {
        return t3;
    }
    if (FMOD_strnicmp((void *)"ASX VERSION", &tmp5, 11)) {
        return 25;
    }
    while (true) {
        tmp2 = 512;
        tmp1 = 512;
        if (getNextXMLTag__Q24FMOD13CodecPlaylistFPcPiPcPi(a0, (char *)&tmp5, &tmp2, tmp4, &tmp1)) {
            break;
        }
        int t4 = tmp1;
        ((unsigned char *)&tmp5)[tmp2] = 0;
        tmp4[t4] = 0;
        if (!FMOD_strnicmp((void *)"ENTRY", &tmp5, 5)) {
            metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "ENTRY", 0, 0, 3, false);
            continue;
        }
        int t5 = tmp1;
        if (!t5) {
            int v6 = 0;
            int v7 = 0;
            unsigned char v8;
            do {
                v8 = ((unsigned char *)&tmp5)[v6];
                v6++;
            } while (v8 != 34);
            int *v9 = tmp3;
            unsigned char v10;
            do {
                unsigned char t6 = ((unsigned char *)&tmp5)[v6];
                v10 = t6;
                v6++;
                if (v10 != 34) {
                    *(unsigned char *)v9 = v10;
                    v7++;
                    v9 = (int *)((char *)v9 + 0x1);
                }
            } while ((signed char)v10 != 34);
            ((unsigned char *)tmp3)[v7] = 0;
            if (!FMOD_strnicmp((void *)"REF HREF", &tmp5, 8)) {
                metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "FILE", tmp3, v7 + 1, 3, false);
                continue;
            }
            if (!FMOD_strnicmp((void *)"MOREINFO HREF", &tmp5, 13)) {
                metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "MOREINFO", tmp3, v7 + 1, 3, false);
                continue;
            }
            if (!FMOD_strnicmp((void *)"DURATION VALUE", &tmp5, 14)) {
                metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "DURATION", tmp3, v7 + 1, 3, false);
                continue;
            }
            if (!FMOD_strnicmp((void *)"LOGO HREF", &tmp5, 9)) {
                metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "LOGO", tmp3, v7 + 1, 3, false);
                continue;
            }
            if (!FMOD_strnicmp((void *)"BANNER HREF", &tmp5, 11)) {
                metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "BANNER", tmp3, v7 + 1, 3, false);
                continue;
            }
            continue;
        }
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, (const char *)FMOD_strupr(&tmp5), tmp4, t5 + 1, 3, false);
    }
    return 0;
}
#endif

// 0x806673C0, size 0x1AC, TODO: getNextXMLTag__Q24FMOD13CodecPlaylistFPcPiPcPi
// 0x80667570, size 0x2E0, TODO: readM3U__Q24FMOD13CodecPlaylistFv
// 0x80667850, size 0x254, FMOD::CodecPlaylist::readPLS
extern "C" int readPLS__Q24FMOD13CodecPlaylistFv(void *a0) {
    char tmp3[512];
    int tmp2;
    int tmp1;
    int t2 = seek__Q24FMOD4FileFii((void *)*(const int *)((char *)a0 + 0xd4), 0, 0);
    if (t2) {
        return t2;
    }
    if (getPLSToken__Q24FMOD13CodecPlaylistFPciPi(a0, tmp3, 512, 0)) {
        return 25;
    }
    if (FMOD_strnicmp(tmp3, (void *)"[playlist]", 10)) {
        return 25;
    }
    for (;;) {
        if (getPLSToken__Q24FMOD13CodecPlaylistFPciPi(a0, tmp3, 512, 0)) {
            break;
        }
        if (!FMOD_strnicmp((void *)"File", tmp3, 4)) {
            if (getPLSToken__Q24FMOD13CodecPlaylistFPciPi(a0, tmp3, 512, &tmp2)) {
                break;
            }
            metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "FILE", tmp3, tmp2 + 1, 3, false);
            continue;
        }
        if (!FMOD_strnicmp((void *)"Title", tmp3, 5)) {
            if (getPLSToken__Q24FMOD13CodecPlaylistFPciPi(a0, tmp3, 512, &tmp2)) {
                break;
            }
            metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "TITLE", tmp3, tmp2 + 1, 3, false);
            continue;
        }
        if (!FMOD_strnicmp((void *)"Length", tmp3, 6)) {
            tmp1 = 0;
            if (getPLSToken__Q24FMOD13CodecPlaylistFPciPi(a0, tmp3, 512, &tmp2)) {
                break;
            }
            tmp3[tmp2] = 0;
            tmp1 = atoi(tmp3);
            metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "LENGTH", &tmp1, 4, 1, false);
            continue;
        }
        if (!FMOD_strnicmp((void *)"NumberOfEntries", tmp3, 15)) {
            if (getPLSToken__Q24FMOD13CodecPlaylistFPciPi(a0, tmp3, 512, 0)) {
                break;
            }
            continue;
        }
        if (FMOD_strnicmp((void *)"Version", tmp3, 7)) {
            continue;
        }
        if (getPLSToken__Q24FMOD13CodecPlaylistFPciPi(a0, tmp3, 512, 0)) {
            break;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80667AB0, size 0x1CC, FMOD::CodecPlaylist::getPLSToken. Compiles, but does not match the original code.
extern "C" int getPLSToken__Q24FMOD13CodecPlaylistFPciPi(void *a0, char *a1, int a2, int *a3) {
    unsigned char tmp1;
    int tmp2;
    tmp2 = 0;
    int t1 = skipWhiteSpace__Q24FMOD13CodecPlaylistFPi(a0, &tmp2);
    if (t1) {
        return t1;
    }
    int v3 = 0;
    char *v4 = a1;
    int v5;
    unsigned char v10;
    do {
        int t2 = *(int *)((char *)a0 + 0xd4);
        int t3 = getByte__Q24FMOD4FileFPUc((void *)t2, &tmp1);
        v5 = t3;
        if (t3) {
            return t3;
        }
        char *v8;
        int v9;
        switch (tmp1) {
        default: {
            char *v6;
            int v7;
            if (v3 < a2) {
                *v4 = tmp1;
                v6 = v4 + 1;
                v7 = v3 + 1;
            } else {
                v6 = v4;
                v7 = v3;
            }
            v8 = v6;
            v9 = v7;
            break;
        }
        case 10:
        case 13: {
            v8 = v4;
            break;
        }
        }
        if ((int)tmp1 == 61) {
            int t4 = *(int *)((char *)a0 + 0xd4);
            int t5 = -1 - (v9 + tmp2);
            int t6 = seek__Q24FMOD4FileFii((void *)t4, t5, 1);
            if (t6) {
                return t6;
            }
            int t7 = *(int *)((char *)a0 + 0xd4);
            int t8 = getByte__Q24FMOD4FileFPUc((void *)t7, &tmp1);
            if (t8) {
                return t8;
            }
            int t9 = *(int *)((char *)a0 + 0xd4);
            int t10 = v9 + tmp2;
            int t11 = seek__Q24FMOD4FileFii((void *)t9, t10, 1);
            v5 = t11;
            if (t11) {
                return t11;
            }
            signed char t12 = (signed char)tmp1;
            if (isNewLine__Q24FMOD13CodecPlaylistFc(a0, t12)) {
                v3 = v9 + 1;
                v4 = v8;
                break;
            }
        }
        v10 = tmp1;
        if (v10 == 93) {
            int t13 = *(int *)((char *)a0 + 0xd4);
            int t14 = seek__Q24FMOD4FileFii((void *)t13, -v9, 1);
            if (t14) {
                return t14;
            }
            int t15 = *(int *)((char *)a0 + 0xd4);
            int t16 = getByte__Q24FMOD4FileFPUc((void *)t15, &tmp1);
            if (t16) {
                return t16;
            }
            int t17 = *(int *)((char *)a0 + 0xd4);
            int t18 = seek__Q24FMOD4FileFii((void *)t17, v9 + 1, 1);
            v5 = t18;
            if (t18) {
                return t18;
            }
            v10 = tmp1;
            if (v10 == 91) {
                v3 = v9 + 1;
                v4 = v8;
                break;
            }
        }
        v3 = v9;
        v4 = v8;
    } while (!isNewLine__Q24FMOD13CodecPlaylistFc(a0, (signed char)v10));
    if (a3) {
        *a3 = v3;
    }
    a1[v3] = 0;
    return v5;
}
#endif

#ifdef NON_MATCHING
// 0x80667C80, size 0xA4, FMOD::CodecPlaylist::readSimple. Compiles, but does not match the original code.
extern "C" int readSimple__Q24FMOD13CodecPlaylistFv(void *a0) {
    int tmp1;
    char tmp2[528];
    tmp1 = 0;
    int t1 = *(int *)((char *)a0 + 0xd4);
    int t2 = seek__Q24FMOD4FileFii((void *)t1, 0, 0);
    if (t2) {
        return t2;
    }
    while (true) {
        if (!skipSimpleComments__Q24FMOD13CodecPlaylistFv(a0)) {
            if (readLine__Q24FMOD13CodecPlaylistFPciPi(a0, tmp2, 512, &tmp1)) {
                break;
            }
        } else {
            break;
        }
        metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(a0, 8, "FILE", tmp2, tmp1 + 1, 3, false);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80667D30, size 0xC8, FMOD::CodecPlaylist::readLine. Compiles, but does not match the original code.
extern "C" int readLine__Q24FMOD13CodecPlaylistFPciPi(void *a0, char *a1, int a2, int *a3) {
    unsigned char tmp1;
    int t1 = skipWhiteSpace__Q24FMOD13CodecPlaylistFPi(a0, 0);
    if (t1) {
        return t1;
    }
    int v2 = 0;
    char *v3 = a1;
    signed char t4;
    do {
        int t2 = *(int *)((char *)a0 + 0xd4);
        int t3 = getByte__Q24FMOD4FileFPUc((void *)t2, &tmp1);
        if (t3) {
            return t3;
        }
        char *v6;
        int v7;
        switch (tmp1) {
        default: {
            char *v4;
            int v5;
            if (v2 < a2) {
                *v3 = tmp1;
                v4 = v3 + 1;
                v5 = v2 + 1;
            } else {
                v4 = v3;
                v5 = v2;
            }
            v6 = v4;
            v7 = v5;
            break;
        }
        case 10:
        case 13: {
            v6 = v3;
            break;
        }
        }
        t4 = (signed char)tmp1;
        v2 = v7;
        v3 = v6;
    } while (!isNewLine__Q24FMOD13CodecPlaylistFc(a0, t4));
    if (a3) {
        *a3 = v2;
    }
    a1[v2] = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80667E00, size 0xCC, FMOD::CodecPlaylist::skipSimpleComments. Compiles, but does not match the original code.
extern "C" int skipSimpleComments__Q24FMOD13CodecPlaylistFv(void *a0) {
    unsigned char tmp1;
    int tmp2;
    tmp2 = 0;
    while (true) {
        int t1 = skipWhiteSpace__Q24FMOD13CodecPlaylistFPi(a0, &tmp2);
        if (t1) {
            return t1;
        }
        int t2 = *(int *)((char *)a0 + 0xd4);
        int t3 = getByte__Q24FMOD4FileFPUc((void *)t2, &tmp1);
        if (t3) {
            return t3;
        }
        switch (tmp1) {
        default: {
            break;
        }
        }
        signed char t6;
        do {
            int t4 = *(int *)((char *)a0 + 0xd4);
            int t5 = getByte__Q24FMOD4FileFPUc((void *)t4, &tmp1);
            if (t5) {
                return t5;
            }
            t6 = (signed char)tmp1;
        } while (!isNewLine__Q24FMOD13CodecPlaylistFc(a0, t6));
    }
    int t7 = *(int *)((char *)a0 + 0xd4);
    int t8 = seek__Q24FMOD4FileFii((void *)t7, -1, 1);
    int v3 = 0;
    if (t8) {
        v3 = t8;
    }
    return v3;
}
#endif

// 0x80667ED0, size 0xA8, TODO: skipWhiteSpace__Q24FMOD13CodecPlaylistFPi
// 0x80667F80, size 0x7C, TODO: isNewLine__Q24FMOD13CodecPlaylistFc
// 0x80668000, size 0x10, FMOD::CodecPlaylist::openCallback
extern "C" int openCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD13CodecPlaylistFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x80668010, size 0x8, FMOD::CodecPlaylist::closeCallback
extern "C" int closeCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATE(void *self, void *a1) {
    return 0;
}

// 0x80668020, size 0x8, FMOD::CodecPlaylist::readCallback
extern "C" int readCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    return 0;
}

// 0x80668030, size 0x8, FMOD::CodecPlaylist::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD13CodecPlaylistFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    return 0;
}

// 0x80668040, size 0xC, TODO: __sinit_\fmod_codec_playlist_cpp
