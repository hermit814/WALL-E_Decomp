// fmod_file_memory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// 0x806797B0, size 0x20, FMOD::MemoryFile::reallyOpen
extern "C" int reallyOpen__Q24FMOD10MemoryFileFPCcPUi(void *self, const char *a1, unsigned int *a2) {
    int t1 = *(int *)((char *)self + 0x180);
    *(const char **)((char *)self + 0x198) = a1;
    int t2 = t1 & -3;
    *(int *)((char *)self + 0x194) = 0;
    *(int *)((char *)self + 0x180) = t2;
    return 0;
}

// 0x806797D0, size 0x8, FMOD::MemoryFile::reallyClose
extern "C" int reallyClose__Q24FMOD10MemoryFileFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x806797E0, size 0x80, FMOD::MemoryFile::reallyRead. Compiles, but does not match the original code.
extern "C" int reallyRead__Q24FMOD10MemoryFileFPvUiPUi(void *a0, void *a1, unsigned int a2, unsigned int *a3) {
    unsigned int v1 = a2;
    int v2 = 0;
    if (*(int *)((char *)a0 + 0x194) + a2 > *(int *)((char *)a0 + 0xc)) {
        v1 = *(int *)((char *)a0 + 0xc) - *(int *)((char *)a0 + 0x194);
        v2 = 22;
    }
    memcpy(a1, (const void *)(*(int *)((char *)a0 + 0x198) + *(int *)((char *)a0 + 0x194)), v1);
    *a3 = v1;
    *(int *)((char *)a0 + 0x194) += v1;
    return v2;
}
#endif

// 0x80679860, size 0x1C, FMOD::MemoryFile::reallySeek
extern "C" int reallySeek__Q24FMOD10MemoryFileFUi(void *self, unsigned int a1) {
    int t1 = *(int *)((char *)self + 0xc);
    *(int *)((char *)self + 0x194) = a1;
    if (a1 > t1) {
        *(int *)((char *)self + 0x194) = t1;
    }
    return 0;
}
