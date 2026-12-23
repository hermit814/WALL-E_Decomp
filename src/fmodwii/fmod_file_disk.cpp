// fmod_file_disk.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int FMOD_File_SetDiskBusy(int);
extern "C" int FMOD_OS_File_Cancel__FPv(void *);
extern "C" int FMOD_OS_File_Read__FPvPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int FMOD_OS_File_Seek__FPvUi(void *, unsigned int);
extern "C" int FMOD_OS_Thread_GetCurrentID__FPUi(unsigned int *);
#ifdef NON_MATCHING
extern "C" int FMOD_OS_File_Close__FPv(void *);
extern "C" int FMOD_OS_File_Open__FPCcPciPUiPPv(const char *, char *, int, unsigned int *, void **);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int FMOD_strlen(void *);
extern "C" int FMOD_strlenW(void *);
extern "C" int setName__Q24FMOD4FileFPc(void *, char *);
#endif

#ifdef NON_MATCHING
// 0x80679590, size 0xC4, FMOD::DiskFile::reallyOpen. Compiles, but does not match the original code.
extern "C" int reallyOpen__Q24FMOD8DiskFileFPCcPUi(void *a0, const char *a1, unsigned int *a2) {
    if (*(int *)((char *)a0 + 0x180) & 4) {
        if (!FMOD_strlenW((void *)a1)) {
            return 23;
        }
    } else if (!FMOD_strlen((void *)a1)) {
        return 23;
    }
    char tmp1;
    FMOD_strcpy(&tmp1, (void *)a1);
    int t1 = setName__Q24FMOD4FileFPc(a0, &tmp1);
    if (t1) {
        return t1;
    }
    int t2 = (*(int *)((char *)a0 + 0x180) >> 2) & 1;
    int t3 = FMOD_OS_File_Open__FPCcPciPUiPPv(a1, (char *)"rb", t2, a2, (void **)((char *)a0 + 0x194));
    if (!t3) {
        return 0;
    }
    return t3;
}
#endif

#ifdef NON_MATCHING
// 0x80679660, size 0x48, FMOD::DiskFile::reallyClose. Compiles, but does not match the original code.
extern "C" void reallyClose__Q24FMOD8DiskFileFv(void *self) {
    if (*(int *)((char *)self + 0x194)) {
        FMOD_OS_File_Close__FPv((void *)*(int *)((char *)self + 0x194));
        *(int *)((char *)self + 0x194) = 0;
    }
}
#endif

// 0x806796B0, size 0xDC, FMOD::DiskFile::reallyRead
extern "C" int reallyRead__Q24FMOD8DiskFileFPvUiPUi(void *a0, void *a1, unsigned int a2, unsigned int *a3) {
    unsigned int tmp2;
    unsigned int tmp1;
    tmp1 = 0;
    FMOD_OS_Thread_GetCurrentID__FPUi(&tmp1);
    if (*(void **)((char *)a0 + 0x184) && tmp1 != *(int *)((char *)*(void **)((char *)a0 + 0x184) + 0x10)) {
        FMOD_File_SetDiskBusy(1);
    }
    int t1 = *(int *)((char *)a0 + 0x194);
    int t2 = FMOD_OS_File_Read__FPvPvUiPUi((void *)t1, a1, a2, &tmp2);
    if (*(void **)((char *)a0 + 0x184) && tmp1 != *(int *)((char *)*(void **)((char *)a0 + 0x184) + 0x10)) {
        FMOD_File_SetDiskBusy(0);
    }
    if (a3) {
        *a3 = tmp2;
    }
    if (!t2 && a2 != tmp2) {
        return 22;
    }
    return t2;
}

// 0x80679790, size 0x8, FMOD::DiskFile::reallySeek
extern "C" int reallySeek__Q24FMOD8DiskFileFUi(void *self, unsigned int a1) {
    int t1 = *(int *)((char *)self + 0x194);
    return FMOD_OS_File_Seek__FPvUi((void *)t1, a1);
}

// 0x806797A0, size 0x8, FMOD::DiskFile::reallyCancel
extern "C" int reallyCancel__Q24FMOD8DiskFileFv(void *self) {
    int t1 = *(int *)((char *)self + 0x194);
    return FMOD_OS_File_Cancel__FPv((void *)t1);
}
