// TPL.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GXInitTexObj(void *, const void *, unsigned short, unsigned short, int, int, int, unsigned char);
void GXInitTexObjLOD(void *, int, int, float, float, float, unsigned char, unsigned char, int);
#ifdef NON_MATCHING
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
void OSPanic(int, int, const char *, ...);
#endif

#ifdef NON_MATCHING
// 0x8032D484, size 0x114. Compiles, but does not match the original code.
void TPLBind(void *a0) {
    if ((unsigned int)*(int *)a0 != 0x20af30) {
        OSPanic((int)"TPL.c", 25, "invalid version number for texture palette");
    }
    *(int *)((char *)a0 + 0x8) = (int)(((char *)a0 + *(int *)((char *)a0 + 0x8)));
    int v1 = 0;
    while ((unsigned short)v1 < (unsigned int)*(int *)((char *)a0 + 0x4)) {
        int t1 = (v1 & 65535) << 3;
        if ((*(xS8_3ccd **)((char *)a0 + 0x8))[v1 & 65535].x0) {
            (*(xS8_3ccd **)((char *)a0 + 0x8))[v1 & 65535].x0 = (int)(((char *)a0 + (*(xS8_3ccd **)((char *)a0 + 0x8))[v1 & 65535].x0));
            if (!*(unsigned char *)((char *)(*(xS8_3ccd **)((char *)a0 + 0x8))[v1 & 65535].x0 + 0x23)) {
                *(int *)((char *)(*(xS8_3ccd **)((char *)a0 + 0x8))[v1 & 65535].x0 + 0x8) = (int)(((char *)a0 + *(int *)((char *)(*(xS8_3ccd **)((char *)a0 + 0x8))[v1 & 65535].x0 + 0x8)));
                *(unsigned char *)((char *)(*(xS8_3ccd **)((char *)a0 + 0x8))[v1 & 65535].x0 + 0x23) = 1;
            }
        }
        int t2 = *(int *)((char *)a0 + 0x8) + t1;
        if (*(int *)((char *)t2 + 0x4)) {
            *(int *)((char *)t2 + 0x4) = (int)(((char *)a0 + *(int *)((char *)t2 + 0x4)));
            if (!*(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x8) + t1) + 0x4) + 0x2)) {
                *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x8) + t1) + 0x4) + 0x8) = (int)(((char *)a0 + *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x8) + t1) + 0x4) + 0x8)));
                *(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x8) + t1) + 0x4) + 0x2) = 1;
            }
        }
        v1++;
    }
}
#endif

// 0x8032D598, size 0x20
void *TPLGet(void *a0, unsigned long a1) {
    return (void *)(*(int *)((char *)a0 + 0x8) + (a1 % *(int *)((char *)a0 + 0x4) << 3));
}

// 0x8032D5B8, size 0xE0
void TPLGetGXTexObjFromPalette(void *a0, void *a1, unsigned long a2) {
    int t1 = *(int *)((char *)a0 + 0x8);
    unsigned int t2 = a2 % *(int *)((char *)a0 + 0x4);
    GXInitTexObj(a1, (const void *)*(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x8), *(unsigned short *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x2), *(unsigned short *)*(int *)((char *)t1 + t2 * 8), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x4), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0xc), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x10), *(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x21) != *(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x22));
    GXInitTexObjLOD(a1, *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x14), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x18), (float)*(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x21), (float)*(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x22), *(float *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x1c), 0, *(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x20), 0);
}
