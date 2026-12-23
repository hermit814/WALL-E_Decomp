// fmod_file_null.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x80679880, size 0x14, FMOD::NullFile::reallyOpen
extern "C" int reallyOpen__Q24FMOD8NullFileFPCcPUi(void *self, const char *a1, unsigned int *a2) {
    *(int *)((char *)self + 0x194) = 0;
    *a2 = 0;
    return 0;
}

// 0x806798A0, size 0x8, FMOD::NullFile::reallyClose
extern "C" int reallyClose__Q24FMOD8NullFileFv(void *self) {
    return 0;
}

// 0x806798B0, size 0x38, FMOD::NullFile::reallyRead
extern "C" int reallyRead__Q24FMOD8NullFileFPvUiPUi(void *a0, void *a1, unsigned int a2, unsigned int *a3) {
    int v1 = 0;
    int v2;
    if (*(int *)((char *)a0 + 0x194) + a2 > *(int *)((char *)a0 + 0xc)) {
        v1 = 37;
        v2 = *(int *)((char *)a0 + 0xc) - *(int *)((char *)a0 + 0x194);
    } else {
        v2 = a2;
    }
    *a3 = v2;
    *(int *)((char *)a0 + 0x194) += v2;
    return v1;
}

// 0x806798F0, size 0x1C, FMOD::NullFile::reallySeek
extern "C" int reallySeek__Q24FMOD8NullFileFUi(void *self, unsigned int a1) {
    int t1 = *(int *)((char *)self + 0xc);
    *(int *)((char *)self + 0x194) = a1;
    if (a1 > t1) {
        *(int *)((char *)self + 0x194) = t1;
    }
    return 0;
}
