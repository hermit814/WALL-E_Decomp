// popmal.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int pushamt;
extern int pushcur;
extern int pushptr;
extern int pushtot;
int radmalloc(int);
#ifdef NON_MATCHING
extern int cursize;
void *memcpy(void *, const void *, unsigned long);
void radfree(void *);
#endif

#ifdef NON_MATCHING
// 0x806A8700, size 0x104. Compiles, but does not match the original code.
int pushmalloc(int a0, int a1) {
    if ((unsigned int)cursize == pushcur) {
        int t1 = cursize << 4;
        int t2 = radmalloc(t1);
        int t3 = t2 + (cursize << 3);
        memcpy((void *)t2, (const void *)pushptr, cursize << 2);
        memcpy((void *)t3, (const void *)pushamt, cursize << 2);
        int t4 = cursize << 1;
        cursize = t4;
        if ((unsigned int)t4 != 64) {
            radfree((void *)pushptr);
        }
        pushptr = t2;
        pushamt = t3;
    }
    int t5 = a1 + 31;
    int t6 = pushcur;
    int t7 = pushamt;
    int t8 = (t5 & 0xffffffe0) + (((((pushtot >> 5) & 31) + 33 - ((t5 >> 5) & 31)) & 31) << 5);
    pushtot = pushtot + t8;
    *(int *)((char *)t7 + t6 * 4) = t8;
    int t9 = pushcur + 1;
    *(int *)((char *)pushptr + pushcur * 4) = a0;
    pushcur = t9;
    return t9;
}
#endif

// 0x806A8804, size 0x8
int popmalloctotal(void) {
    return pushtot;
}

// 0x806A880C, size 0x8C
int popmalloc(int a0) {
    int t1 = (a0 + 31) & 0xffffffe0;
    int t2 = pushtot + t1;
    int t3 = radmalloc(t2);
    pushtot = 0;
    if (t3) {
        int t4 = t3 + t1;
        int v1 = 0;
        unsigned int v2 = 0;
        int v3 = t4;
        while (v2 < pushcur) {
            *(int *)*(int *)((char *)pushptr + v2 * 4) = v3;
            v1 = *(int *)((char *)pushamt + v2 * 4);
            v3 += *(int *)((char *)pushamt + v2 * 4);
            v2++;
        }
    }
    pushcur = 0;
    return t3;
}
