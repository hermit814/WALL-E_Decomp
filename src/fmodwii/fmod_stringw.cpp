// fmod_stringw.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x80685E40, size 0x28
extern "C" int FMOD_strlenW(int a0) {
    int v1 = a0;
    while (*(short *)v1) {
        v1 += 2;
    }
    return (v1 - a0) / 2;
}

#ifdef NON_MATCHING
// 0x80685E70, size 0x30. Compiles, but does not match the original code.
extern "C" int FMOD_strncpyW(void *a0, void *a1, int a2) {
    void *v1 = a0;
    void *v2 = a1;
    int v3 = a2;
    short t2;
    do {
        int t1 = v3 - 1;
        if (!v3) {
            v3 = t1;
            break;
        }
        t2 = *(short *)v2;
        *(unsigned short *)v1 = t2;
        v1 = ((char *)v1 + 0x2);
        v2 = ((char *)v2 + 0x2);
        v3 = v3;
    } while (t2);
    return (int)a0;
}
#endif
