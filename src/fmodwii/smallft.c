// smallft.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);

// 0x806996F0, size 0x78
void drft_clear(int a0) {
    if (a0) {
        if (*(int *)((char *)a0 + 0x4)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x4), (int)"smallft.c", 1251);
        }
        if (*(int *)((char *)a0 + 0x8)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x8), (int)"smallft.c", 1252);
        }
        memset((void *)a0, 0, 12);
    }
}
