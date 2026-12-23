// 0x8007DF30, size 0x1C, line 235
void *MemAlloc(unsigned int a0) {
    unsigned char *t1 = binkMemAlloc.mark;
    binkMemAlloc.mark = &t1[(a0 + 31) & 0xffffffe0];
    return t1;
}

// 0x8007DF50, size 0x4, line 240
void FreeMem(void *a0) {
}

// 0x8007DF60, size 0x1C, line 245
void *AllocAudioMem(unsigned int a0) {
    unsigned char *t1 = binkMemAlloc.mark;
    binkMemAlloc.mark = &t1[(a0 + 31) & 0xffffffe0];
    return t1;
}

// 0x8007DF80, size 0x4, line 250
void FreeAudioMem(void *a0) {
}

// 0x8007DF90, size 0x14C, line 256
// TODO: BINK * iFMVOpen(const char *, unsigned int)
//   locals: RADARAMCALLBACKS audioMemCallback; BINK *hBinkMovie; int curRetries; DVDFileInfo fileInfo

#ifdef NON_MATCHING
// 0x8007E0E0, size 0xF4, line 311. Compiles, but does not match the original code.
unsigned int iFMVPlay(const char *a0, unsigned int buttons, float time, unsigned int uSubtitlesAID, bool skippable) {
    char fullname[64];
    char *extension = (char *)".BIK";
    strcpy(fullname, a0);
    strcat(fullname, extension);
    int tmp1;
    sprintf((char *)&tmp1, iFileExists(), fullname);
    if (DVDConvertPathToEntrynum((const char *)&tmp1) == -1) {
        return 1;
    }
    sxFMVPauseSoundCB(true);
    _GameOstrich old = zGameGetOstrich();
    zGameSetOstrich((_GameOstrich)1);
    unsigned int ret = iFMVPlay(fullname, buttons, time, uSubtitlesAID, skippable, g_localEnum);
    zGameSetOstrich(old);
    sxFMVPauseSoundCB(false);
    return ret;
}
#endif

// 0x8007E1E0, size 0x8F0, line 385
// TODO: unsigned int iFMVPlay(const char *, unsigned int, float, unsigned int, bool, int)
//   locals: int width; int height; LCIDtoISO3166; it; unsigned int localeCode; unsigned int uBinkFlags; BINK *hBinkMovie; 
//           int destx; int desty; int destWidth; int destHeight; bool aborted; int i; int currentTime; int srcx

// 0x8007EB00, size 0x4, line 700
void iFMV_Play(Graphics::MovieData *a0) {
}

// 0x8007EB10, size 0x4, line 725
void iFMV_Open(const char *a0, iRect &a1, iRect &a2, BINK *&a3) {
}

// 0x8007EB20, size 0x4, line 730
void iFMV_Stop() {
}
