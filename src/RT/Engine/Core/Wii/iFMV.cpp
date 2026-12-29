// iFMV.cpp: written by hand, 7 of 10 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/Wii/iFMV.cpp):
//   iFMVPlay
// Not matching yet:
//   iFMVOpen, iFMVPlay

// 0x8007DF30, size 0x1C, line 235
void *MemAlloc(unsigned int a0)
{
    unsigned char *mark2 = binkMemAlloc.mark;
    binkMemAlloc.mark = &mark2[(a0 + 31) & 0xffffffe0];
    return mark2;
}

// 0x8007DF50, size 0x4, line 240
void FreeMem(void *a0)
{

}

// 0x8007DF60, size 0x1C, line 245
void *AllocAudioMem(unsigned int a0)
{
    unsigned char *mark2 = binkMemAlloc.mark;
    binkMemAlloc.mark = &mark2[(a0 + 31) & 0xffffffe0];
    return mark2;
}

// 0x8007DF80, size 0x4, line 250
void FreeAudioMem(void *a0)
{

}





// inlined everywhere, debug size 0x19c
static void iFileFullPath(const char *relname, char *fullname)
{
    xASSERT_L(922, relname != NULL);
    xASSERT_L(923, fullname != NULL);
    xASSERT_L(924, strlen(relname) < IFILE_NAMELEN_MAX - 20);

    const char* inchar = relname;
    char* outchar = fullname;
    while (*inchar) {
        if (*inchar == '\\')
            *outchar = '/';
        else
            *outchar = *inchar;
        inchar++;
        outchar++;
    }
    *outchar = '\0';
}




// 0x8007EB00, size 0x4, line 700
void iFMV_Play(Graphics::MovieData *movieData)
{

}

// 0x8007EB10, size 0x4, line 725
void iFMV_Open(const char *a0, iRect &a1, iRect &a2, BINK *&a3)
{

}

// 0x8007EB20, size 0x4, line 730
void iFMV_Stop()
{

}
