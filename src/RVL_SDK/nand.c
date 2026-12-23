// nand.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int nandGetStatus(int a0, void *a1, int a2, int a3, int a4);
int ISFS_Read(int, int, int);
int ISFS_ReadAsync(int, int, int, int, int);
int ISFS_Write(int, int, int);
int ISFS_WriteAsync(int, int, int, int, int);
void nandCallback(int, void *);
int nandConvertErrorCode(int);
int nandIsInitialized(void);
#ifdef NON_MATCHING
void nandComposePerm(void *a0, int a1, int a2, int a3);
void nandGetStatusCallback(int a0, void *a1);
void nandSplitPerm(int a0, int a1, int a2, int a3);
int ISFS_CreateDir(int, int, int, int, int);
int ISFS_CreateDirAsync(int, int, int, int, int, int, int);
int ISFS_CreateFile(int, int, int, int, int);
int ISFS_CreateFileAsync(int, int, int, int, int, int, int);
int ISFS_Delete(int);
int ISFS_DeleteAsync(int, int, int);
int ISFS_GetAttr(int, void *, void *, void *, void *, void *, void *);
int ISFS_GetAttrAsync(int, int, int, int, int, int, int, int);
int ISFS_Seek(int, int, int);
int ISFS_SeekAsync(int, int, int, int, int);
void nandGenerateAbsPath(int, void *);
int nandIsPrivatePath(int);
int nandIsUnderPrivatePath(void *);
#endif

#ifdef NON_MATCHING
// 0x8031858C, size 0x128. Compiles, but does not match the original code.
int nandCreate(int a0, int a1, int a2, int a3, int a4, int a5) {
    int tmp4[17];
    tmp4[0] = 0;
    tmp4[1] = 0;
    tmp4[2] = 0;
    tmp4[3] = 0;
    tmp4[4] = 0;
    tmp4[5] = 0;
    tmp4[6] = 0;
    tmp4[7] = 0;
    tmp4[8] = 0;
    tmp4[9] = 0;
    tmp4[10] = 0;
    tmp4[11] = 0;
    tmp4[12] = 0;
    tmp4[13] = 0;
    tmp4[14] = 0;
    tmp4[15] = 0;
    int tmp3;
    tmp3 = 0;
    int tmp2;
    tmp2 = 0;
    int tmp1;
    tmp1 = 0;
    nandGenerateAbsPath((int)tmp4, (void *)a0);
    if (!a5) {
        if (nandIsPrivatePath((int)tmp4)) {
            return -102;
        }
    }
    if (!(a1 & 16)) {
        return -101;
    }
    nandSplitPerm(a1, &tmp3, &tmp2, &tmp1);
    if (a4) {
        int t1 = tmp3;
        int t2 = tmp2;
        int t3 = tmp1;
        return ISFS_CreateFileAsync((int)tmp4, a2, t1, t2, t3, (int)nandCallback, a3);
    }
    int t4 = tmp3;
    int t5 = tmp2;
    int t6 = tmp1;
    return ISFS_CreateFile((int)tmp4, a2, t4, t5, t6);
}
#endif

// 0x803186B4, size 0x74, TODO: NANDCreate
// 0x80318728, size 0x74, TODO: NANDPrivateCreate
// 0x8031879C, size 0x78, TODO: NANDCreateAsync
// 0x80318814, size 0x78, TODO: NANDPrivateCreateAsync
#ifdef NON_MATCHING
// 0x8031888C, size 0xB0. Compiles, but does not match the original code.
int NANDDelete(int a0) {
    if (!nandIsInitialized()) {
        return -128;
    }
    int tmp1[17];
    tmp1[0] = 0;
    tmp1[1] = 0;
    tmp1[2] = 0;
    tmp1[3] = 0;
    tmp1[4] = 0;
    tmp1[5] = 0;
    tmp1[6] = 0;
    tmp1[7] = 0;
    tmp1[8] = 0;
    tmp1[9] = 0;
    tmp1[10] = 0;
    tmp1[11] = 0;
    tmp1[12] = 0;
    tmp1[13] = 0;
    tmp1[14] = 0;
    tmp1[15] = 0;
    nandGenerateAbsPath((int)tmp1, (void *)a0);
    int v2;
    if (nandIsPrivatePath((int)tmp1)) {
        v2 = -102;
    } else {
        v2 = ISFS_Delete((int)tmp1);
    }
    return nandConvertErrorCode(v2);
}
#endif

#ifdef NON_MATCHING
// 0x8031893C, size 0x98. Compiles, but does not match the original code.
int NANDPrivateDelete(int a0) {
    int tmp1[17];
    if (!nandIsInitialized()) {
        return -128;
    }
    tmp1[0] = 0;
    tmp1[1] = 0;
    tmp1[2] = 0;
    tmp1[3] = 0;
    tmp1[4] = 0;
    tmp1[5] = 0;
    tmp1[6] = 0;
    tmp1[7] = 0;
    tmp1[8] = 0;
    tmp1[9] = 0;
    tmp1[10] = 0;
    tmp1[11] = 0;
    tmp1[12] = 0;
    tmp1[13] = 0;
    tmp1[14] = 0;
    tmp1[15] = 0;
    nandGenerateAbsPath((int)tmp1, (void *)a0);
    int t1 = ISFS_Delete((int)tmp1);
    return nandConvertErrorCode(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803189D4, size 0xD8. Compiles, but does not match the original code.
long NANDDeleteAsync(const char *a0, void *a1, void *a2) {
    int tmp1[19];
    if (!nandIsInitialized()) {
        return -128;
    }
    *(void **)((char *)a2 + 0x4) = a1;
    tmp1[0] = 0;
    tmp1[1] = 0;
    tmp1[2] = 0;
    tmp1[3] = 0;
    tmp1[4] = 0;
    tmp1[5] = 0;
    tmp1[6] = 0;
    tmp1[7] = 0;
    tmp1[8] = 0;
    tmp1[9] = 0;
    tmp1[10] = 0;
    tmp1[11] = 0;
    tmp1[12] = 0;
    tmp1[13] = 0;
    tmp1[14] = 0;
    tmp1[15] = 0;
    nandGenerateAbsPath((int)tmp1, (void *)a0);
    int v2;
    if (nandIsPrivatePath((int)tmp1)) {
        v2 = -102;
    } else {
        v2 = ISFS_DeleteAsync((int)tmp1, (int)nandCallback, (int)a2);
    }
    return nandConvertErrorCode(v2);
}
#endif

#ifdef NON_MATCHING
// 0x80318AAC, size 0xC0. Compiles, but does not match the original code.
int NANDPrivateDeleteAsync(int a0, int a1, void *a2) {
    int tmp1[19];
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a2 + 0x4) = a1;
    tmp1[0] = 0;
    tmp1[1] = 0;
    tmp1[2] = 0;
    tmp1[3] = 0;
    tmp1[4] = 0;
    tmp1[5] = 0;
    tmp1[6] = 0;
    tmp1[7] = 0;
    tmp1[8] = 0;
    tmp1[9] = 0;
    tmp1[10] = 0;
    tmp1[11] = 0;
    tmp1[12] = 0;
    tmp1[13] = 0;
    tmp1[14] = 0;
    tmp1[15] = 0;
    nandGenerateAbsPath((int)tmp1, (void *)a0);
    int t1 = ISFS_DeleteAsync((int)tmp1, (int)nandCallback, (int)a2);
    return nandConvertErrorCode(t1);
}
#endif

// 0x80318B6C, size 0x68
long NANDRead(void *a0, void *a1, unsigned long a2) {
    if (nandIsInitialized()) {
        int t1 = *(int *)a0;
        int t2 = ISFS_Read(t1, (int)a1, a2);
        int t3 = nandConvertErrorCode(t2);
        return t3;
    }
    return -128;
}

// 0x80318BD4, size 0x78
long NANDReadAsync(void *a0, void *a1, unsigned long a2, void *a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(void **)((char *)a4 + 0x4) = a3;
    int t1 = *(int *)a0;
    int t2 = ISFS_ReadAsync(t1, (int)a1, a2, (int)nandCallback, (int)a4);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}

// 0x80318C4C, size 0x68
long NANDWrite(void *a0, const void *a1, unsigned long a2) {
    if (nandIsInitialized()) {
        int t1 = *(int *)a0;
        int t2 = ISFS_Write(t1, (int)a1, a2);
        int t3 = nandConvertErrorCode(t2);
        return t3;
    }
    return -128;
}

// 0x80318CB4, size 0x78
long NANDWriteAsync(void *a0, const void *a1, unsigned long a2, void *a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(void **)((char *)a4 + 0x4) = a3;
    int t1 = *(int *)a0;
    int t2 = ISFS_WriteAsync(t1, (int)a1, a2, (int)nandCallback, (int)a4);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}

#ifdef NON_MATCHING
// 0x80318D2C, size 0xA0. Compiles, but does not match the original code.
long NANDSeek(void *a0, long a1, long a2) {
    if (!nandIsInitialized()) {
        return -128;
    }
    int t1 = *(int *)a0;
    int v1 = -1;
    if (a2 != 1) {
        if (a2 < 1) {
            v1 = a2 < 0 ? v1 : 0;
        } else if (a2 < 3) {
            v1 = 2;
        }
    } else {
        v1 = 1;
    }
    int t2 = ISFS_Seek(t1, a1, v1);
    return nandConvertErrorCode(t2);
}
#endif

#ifdef NON_MATCHING
// 0x80318DCC, size 0xB0. Compiles, but does not match the original code.
int NANDSeekAsync(void *a0, int a1, int a2, int a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a4 + 0x4) = a3;
    int v1 = -1;
    int t1 = *(int *)a0;
    if (a2 != 1) {
        if (a2 < 1) {
            v1 = a2 < 0 ? v1 : 0;
        } else if (a2 < 3) {
            v1 = 2;
        }
    } else {
        v1 = 1;
    }
    int t2 = ISFS_SeekAsync(t1, a1, v1, (int)nandCallback, (int)a4);
    return nandConvertErrorCode(t2);
}
#endif

#ifdef NON_MATCHING
// 0x80318E7C, size 0x12C. Compiles, but does not match the original code.
int nandCreateDir(int a0, int a1, int a2, int a3, int a4, int a5) {
    int tmp4[17];
    tmp4[0] = 0;
    tmp4[1] = 0;
    tmp4[2] = 0;
    tmp4[3] = 0;
    tmp4[4] = 0;
    tmp4[5] = 0;
    tmp4[6] = 0;
    tmp4[7] = 0;
    tmp4[8] = 0;
    tmp4[9] = 0;
    tmp4[10] = 0;
    tmp4[11] = 0;
    tmp4[12] = 0;
    tmp4[13] = 0;
    tmp4[14] = 0;
    tmp4[15] = 0;
    nandGenerateAbsPath((int)tmp4, (void *)a0);
    if (!a5) {
        if (nandIsPrivatePath((int)tmp4)) {
            return -102;
        }
    }
    if (!(a1 & 16)) {
        return -101;
    }
    int tmp3;
    tmp3 = 0;
    int tmp2;
    tmp2 = 0;
    int tmp1;
    tmp1 = 0;
    nandSplitPerm(a1, &tmp3, &tmp2, &tmp1);
    if (a4) {
        int t1 = tmp3;
        int t2 = tmp2;
        int t3 = tmp1;
        return ISFS_CreateDirAsync((int)tmp4, a2, t1, t2, t3, (int)nandCallback, a3);
    }
    int t4 = tmp3;
    int t5 = tmp2;
    int t6 = tmp1;
    return ISFS_CreateDir((int)tmp4, a2, t4, t5, t6);
}
#endif

// 0x80318FA8, size 0x78, TODO: NANDPrivateCreateDirAsync
// 0x80319020, size 0x54
void nandComposePerm(void *a0, int a1, int a2, int a3) {
    int v1 = 0;
    if (a1 & 1) {
        v1 |= 16;
    }
    if (a1 & 2) {
        v1 |= 32;
    }
    if (a2 & 1) {
        v1 |= 4;
    }
    if (a2 & 2) {
        v1 |= 8;
    }
    if (a3 & 1) {
        v1 |= 1;
    }
    if (a3 & 2) {
        v1 |= 2;
    }
    *(unsigned char *)a0 = v1;
}

// 0x80319074, size 0x8C
void nandSplitPerm(int a0, int a1, int a2, int a3) {
    *(int *)a1 = 0;
    *(int *)a2 = 0;
    *(int *)a3 = 0;
    if (a0 & 16) {
        *(int *)a1 = *(int *)a1 | 1;
    }
    if (a0 & 32) {
        *(int *)a1 = *(int *)a1 | 2;
    }
    if (a0 & 4) {
        *(int *)a2 = *(int *)a2 | 1;
    }
    if (a0 & 8) {
        *(int *)a2 = *(int *)a2 | 2;
    }
    if (a0 & 1) {
        *(int *)a3 = *(int *)a3 | 1;
    }
    if (!(a0 & 2)) {
        return;
    }
    *(int *)a3 = *(int *)a3 | 2;
}

#ifdef NON_MATCHING
// 0x80319100, size 0x154. Compiles, but does not match the original code.
int nandGetStatus(int a0, void *a1, int a2, int a3, int a4) {
    int tmp1;
    int tmp2;
    int tmp3;
    int tmp4;
    int tmp5[16];
    tmp5[0] = 0;
    tmp5[1] = 0;
    tmp5[2] = 0;
    tmp5[3] = 0;
    tmp5[4] = 0;
    tmp5[5] = 0;
    tmp5[6] = 0;
    tmp5[7] = 0;
    tmp5[8] = 0;
    tmp5[9] = 0;
    tmp5[10] = 0;
    tmp5[11] = 0;
    tmp5[12] = 0;
    tmp5[13] = 0;
    tmp5[14] = 0;
    tmp5[15] = 0;
    nandGenerateAbsPath((int)tmp5, (void *)a0);
    if (!a4) {
        if (nandIsUnderPrivatePath(tmp5)) {
            return -102;
        }
    }
    if (a3) {
        return ISFS_GetAttrAsync((int)tmp5, (int)a1, (int)((char *)a1 + 0x4), a2 + 32, a2 + 36, a2 + 40, a2 + 44, (int)nandGetStatusCallback);
    }
    tmp4 = 0;
    tmp3 = 0;
    tmp2 = 0;
    tmp1 = 0;
    int t1 = ISFS_GetAttr((int)tmp5, a1, (void *)((char *)a1 + 0x4), &tmp4, &tmp3, &tmp2, &tmp1);
    if (!t1) {
        nandComposePerm((void *)((char *)a1 + 0x7), tmp3, tmp2, tmp1);
        *(unsigned char *)((char *)a1 + 0x6) = tmp4;
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x80319254, size 0x74. Compiles, but does not match the original code.
void nandGetStatusCallback(int a0, void *a1) {
    if (!a0) {
        void *t1 = *(void **)((char *)a1 + 0x14);
        *(unsigned char *)((char *)t1 + 0x6) = *(int *)((char *)a1 + 0x20);
        nandComposePerm(((char *)t1 + 0x7), *(int *)((char *)a1 + 0x24), *(int *)((char *)a1 + 0x28), *(int *)((char *)a1 + 0x2c));
    }
    nandConvertErrorCode(a0);
    (*(void (**)())((char *)a1 + 0x4))();
}
#endif

// 0x803192C8, size 0x64
int NANDGetStatus(int a0, int a1) {
    if (nandIsInitialized()) {
        int t1 = nandGetStatus(a0, (void *)a1, 0, 0, 0);
        int t2 = nandConvertErrorCode(t1);
        return t2;
    }
    return -128;
}

// 0x8031932C, size 0x64
int NANDPrivateGetStatus(int a0, int a1) {
    if (nandIsInitialized()) {
        int t1 = nandGetStatus(a0, (void *)a1, 0, 0, 1);
        int t2 = nandConvertErrorCode(t1);
        return t2;
    }
    return -128;
}

// 0x80319390, size 0x84
int NANDPrivateGetStatusAsync(int a0, int a1, int a2, void *a3) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a3 + 0x4) = a2;
    *(int *)((char *)a3 + 0x14) = a1;
    int t1 = nandGetStatus(a0, (void *)a1, (int)a3, 1, 1);
    int t2 = nandConvertErrorCode(t1);
    return t2;
}

// 0x80319414, size 0x8
void NANDSetUserData(void *a0, void *a1) {
    *(void **)a0 = a1;
}

// 0x8031941C, size 0x8
void *NANDGetUserData(void *a0) {
    return (void *)*(int *)a0;
}
