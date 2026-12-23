// fmod_string.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x80685A20, size 0x20
extern "C" int FMOD_strlen(int a0) {
    int v1 = a0;
    while (*(char *)v1) {
        v1++;
    }
    return v1 - a0;
}

#ifdef NON_MATCHING
// 0x80685A40, size 0x24. Compiles, but does not match the original code.
extern "C" void FMOD_strcpy(void *a0, void *a1) {
    void *v1 = a0;
    void *v2 = a1;
    char t1;
    do {
        t1 = *(char *)v2;
        *(unsigned char *)v1 = t1;
        v1 = ((char *)v1 + 0x1);
        v2 = ((char *)v2 + 0x1);
    } while (t1);
}
#endif

#ifdef NON_MATCHING
// 0x80685A70, size 0x30. Compiles, but does not match the original code.
extern "C" void FMOD_strncpy(void *a0, void *a1, int a2) {
    void *v1 = a0;
    void *v2 = a1;
    int v3 = a2;
    char t1;
    do {
        if (!v3) {
            v3--;
            break;
        }
        t1 = *(char *)v2;
        *(unsigned char *)v1 = t1;
        v1 = (void *)((char *)v1 + 0x1);
        v2 = (void *)((char *)v2 + 0x1);
        v3--;
    } while (t1);
}
#endif

#ifdef NON_MATCHING
// 0x80685AA0, size 0x38. Compiles, but does not match the original code.
extern "C" void FMOD_strcat(void *a0, void *a1) {
    void *v1 = a0;
    while (*(char *)v1) {
        v1 = ((char *)v1 + 0x1);
    }
    void *v2 = v1;
    void *v3 = a1;
    char t1;
    do {
        t1 = *(char *)v3;
        *(unsigned char *)v2 = t1;
        v2 = ((char *)v2 + 0x1);
        v3 = ((char *)v3 + 0x1);
    } while (t1);
}
#endif

// 0x80685AE0, size 0x58, TODO: FMOD_strncat
// 0x80685B40, size 0x1C
extern "C" int FMOD_tolower(int a0) {
    if ((unsigned char)(a0 - 65) <= 25) {
        return (signed char)(a0 + 32);
    }
    return a0;
}

// 0x80685B60, size 0x38
extern "C" int FMOD_strupr(int a0) {
    int v1 = a0;
    while (*(char *)v1) {
        if ((unsigned char)(*(char *)v1 - 97) <= 25) {
            *(unsigned char *)v1 -= 32;
        }
        v1++;
    }
    return a0;
}

// 0x80685BA0, size 0x2C, TODO: FMOD_strcmp
// 0x80685BD0, size 0x3C, TODO: FMOD_strncmp
// 0x80685C10, size 0x78, TODO: FMOD_stricmp
// 0x80685C90, size 0x8C, TODO: FMOD_strnicmp
#ifdef NON_MATCHING
// 0x80685D20, size 0x38. Compiles, but does not match the original code.
extern "C" void FMOD_memcmp(void *a0, void *a1, int a2) {
    int v1 = 0;
    int i;
    for (i = 0; i < a2; i++) {
        if ((signed char)(((unsigned char *)a0)[i] - ((unsigned char *)a1)[i])) {
            v1 = (signed char)(((unsigned char *)a0)[i] - ((unsigned char *)a1)[i]);
            break;
        }
        v1 = (signed char)(((unsigned char *)a0)[i] - ((unsigned char *)a1)[i]);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80685D60, size 0x54. Compiles, but does not match the original code.
extern "C" int FMOD_memmove(void *a0, void *a1, int a2) {
    if (a0 <= a1) {
        int i;
        for (i = 0; i < a2; i++) {
            ((unsigned char *)a0)[i] = ((unsigned char *)a1)[i];
        }
        return (int)a0;
    }
    int i1;
    for (i1 = 0; i1 < a2; i1++) {
        *(unsigned char *)((char *)a0 + a2 - 0x1) = *(unsigned char *)((char *)a1 + a2 - 0x1);
    }
    return (int)a0;
}
#endif

// 0x80685DC0, size 0x74, TODO: FMOD_strdup
