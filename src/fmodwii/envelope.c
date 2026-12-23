// envelope.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE16 { char b[16]; } xE16;
void FMOD_Memory_freeC(int, int, int);
void mdct_clear(void *);
void *memset(void *, int, unsigned long);

// 0x806941C0, size 0xAC
void _ve_envelope_clear(void *a0) {
    mdct_clear((void *)((char *)a0 + 0x10));
    for (int v1 = 0; v1 < 7; v1++) {
        FMOD_Memory_freeC(*(int *)((char *)&((xE16 *)a0)[v1] + 0x30), (int)"envelope.c", 36);
    }
    FMOD_Memory_freeC(*(int *)((char *)a0 + 0x24), (int)"envelope.c", 37);
    FMOD_Memory_freeC(*(int *)((char *)a0 + 0x98), (int)"envelope.c", 38);
    FMOD_Memory_freeC(*(int *)((char *)a0 + 0xa0), (int)"envelope.c", 39);
    memset(a0, 0, 180);
}
