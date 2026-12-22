// 0x80017510, size 0x30, line 26
void xBaseInit(xBase *a0, const xBaseAsset *a1) {
    a0->id = a1->id;
    a0->baseType = a1->baseType;
    a0->linkArray = 0;
    a0->baseFlags = a1->baseFlags | 4;
}

#ifdef NON_MATCHING
// 0x80017540, size 0x20, line 58. Compiles, but does not match the original code.
void xBaseInit(xBase *a0) {
    a0->id = 0x0ULL;
    a0->baseType = 0;
    a0->linkArray = 0;
    a0->baseFlags = 4;
}
#endif

// 0x80017560, size 0x4, line 73
void xBaseSetup(xBase *a0) {
}

#ifdef NON_MATCHING
// 0x80017570, size 0x64, line 88. Compiles, but does not match the original code.
void xBaseSave(xBase *a0, xSerial *a1) {
    char tmp1;
    char tmp2;
    if (a0->baseFlags & 1) {
        *((int *)&tmp2) = 1;
        a1->Write(&tmp2, 4, -1);
    } else {
        *((int *)&tmp1) = 0;
        a1->Write(&tmp1, 4, -1);
    }
}
#endif

// 0x800175E0, size 0x74, line 111
void xBaseLoad(xBase *a0, xSerial *a1) {
    int b;
    b = 0;
    a1->Read((char *)&b, 4, -1);
    if (a0) {
        if (b) {
            a0->baseFlags = a0->baseFlags | 1;
        } else {
            a0->baseFlags = a0->baseFlags & 65534;
        }
    }
}

#ifdef NON_MATCHING
// 0x80017660, size 0x1C, line 130. Compiles, but does not match the original code.
void xBaseReset(xBase *a0, xBaseAsset *a1) {
    a0->baseFlags = ((a0->baseFlags & 16) | ((a1->baseFlags & -17) & 0xffffffef)) | 4;
}
#endif
