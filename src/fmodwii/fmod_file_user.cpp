// fmod_file_user.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int gCloseCallback__Q24FMOD8UserFile;
extern "C" int gReadCallback__Q24FMOD8UserFile;
extern "C" int gSeekCallback__Q24FMOD8UserFile;
#ifdef NON_MATCHING
extern "C" int gOpenCallback__Q24FMOD8UserFile;
#endif

#ifdef NON_MATCHING
// 0x80679910, size 0x5C, FMOD::UserFile::reallyOpen. Compiles, but does not match the original code.
extern "C" void reallyOpen__Q24FMOD8UserFileFPCcPUi(void *a0, const char *a1, unsigned int *a2) {
    if (*(void (**)(const char *, int, unsigned int *, void *, void *))((char *)a0 + 0x194)) {
        (*(void (**)(const char *, int, unsigned int *, void *, void *))((char *)a0 + 0x194))(a1, (*(int *)((char *)a0 + 0x180) >> 2) & 1, a2, (void *)((char *)a0 + 0x1a4), (void *)((char *)a0 + 0x1a8));
        return;
    }
    if (!gOpenCallback__Q24FMOD8UserFile) {
        return;
    }
    ((void (*)(const char *, int, unsigned int *, void *, void *))gOpenCallback__Q24FMOD8UserFile)(a1, (*(int *)((char *)a0 + 0x180) >> 2) & 1, a2, (void *)((char *)a0 + 0x1a4), (void *)((char *)a0 + 0x1a8));
}
#endif

// 0x80679970, size 0x60, FMOD::UserFile::reallyClose
extern "C" int reallyClose__Q24FMOD8UserFileFv(void *self) {
    if (*(int *)((char *)self + 0x198)) {
        ((int (*)(int, int))*(int *)((char *)self + 0x198))(*(int *)((char *)self + 0x1a4), *(int *)((char *)self + 0x1a8));
    } else {
        if (gCloseCallback__Q24FMOD8UserFile) {
            ((void (*)(int, int))gCloseCallback__Q24FMOD8UserFile)(*(int *)((char *)self + 0x1a4), *(int *)((char *)self + 0x1a8));
        }
    }
    return 0;
}

// 0x806799D0, size 0x6C, FMOD::UserFile::reallyRead
extern "C" int reallyRead__Q24FMOD8UserFileFPvUiPUi(void *a0, void *a1, unsigned int a2, unsigned int *a3) {
    int v1 = 0;
    if (*(int *)((char *)a0 + 0x19c)) {
        int t1 = *(int *)((char *)a0 + 0x1a4);
        int t2 = *(int *)((char *)a0 + 0x1a8);
        v1 = ((int (*)(int, void *, unsigned int, unsigned int *, int))*(int *)((char *)a0 + 0x19c))(t1, a1, a2, a3, t2);
    } else if (gReadCallback__Q24FMOD8UserFile) {
        int t3 = *(int *)((char *)a0 + 0x1a4);
        int t4 = *(int *)((char *)a0 + 0x1a8);
        v1 = ((int (*)(int, void *, unsigned int, unsigned int *, int))gReadCallback__Q24FMOD8UserFile)(t3, a1, a2, a3, t4);
    }
    return v1;
}

// 0x80679A40, size 0x74, FMOD::UserFile::reallySeek
extern "C" int reallySeek__Q24FMOD8UserFileFUi(void *a0, unsigned int a1) {
    if (*(int (**)(int, unsigned int, int))((char *)a0 + 0x1a0)) {
        int t1 = *(int *)((char *)a0 + 0x1a4);
        int t2 = *(int *)((char *)a0 + 0x1a8);
        int t3 = (*(int (**)(int, unsigned int, int))((char *)a0 + 0x1a0))(t1, a1, t2);
        if (t3) {
            return t3;
        }
    } else if (gSeekCallback__Q24FMOD8UserFile) {
        int t4 = *(int *)((char *)a0 + 0x1a4);
        int t5 = *(int *)((char *)a0 + 0x1a8);
        int t6 = ((int (*)(int, unsigned int, int))gSeekCallback__Q24FMOD8UserFile)(t4, a1, t5);
        if (t6) {
            return t6;
        }
    }
    return 0;
}
