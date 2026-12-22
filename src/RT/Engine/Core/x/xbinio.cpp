// 0x80017680, size 0x260, line 419
// TODO: st_FILELOADINFO * xBinioLoadCreate(const char *, int)
//   locals: st_FILELOADINFO *fli; tag_xFile *tmp_fp; int i; int uselock

// 0x800178E0, size 0x78, line 515
// TODO: void LoadDestroy(st_FILELOADINFO *)
//   locals: unsigned int lockid

// 0x80017960, size 0x70, line 576
// TODO: int SkipBytes(st_FILELOADINFO *, int)

// 0x800179D0, size 0x58, line 609
// TODO: int ReadSeek(st_FILELOADINFO *, int)

// 0x80017A30, size 0x28, line 640
// TODO: void SetBuffer(st_FILELOADINFO *, char *, int)
//   locals: st_BINIO_XTRADATA *xtra

// 0x80017A60, size 0x28, line 649
// TODO: void DiscardBuffer(st_FILELOADINFO *)

#ifdef NON_MATCHING
// 0x80017A90, size 0xC0, line 670. Compiles, but does not match the original code.
int ReadRaw(st_FILELOADINFO *a0, void *a1, int a2, int a3) {
    void *t1 = a0->privdata;
    if (!a0->error) {
        int amt;
        if (a2 * a3 > a0->remain) {
            amt = a0->remain / a2;
        } else {
            amt = a3;
        }
        if (amt) {
            void *t2 = a0->xtradata;
            if (BFD_read(a1, a2, amt, (tag_xFile *)t1, t2) != amt) {
                a0->error = (en_FIOERRCODES)1;
            }
            int t3 = a2 * amt;
            int t5 = a0->position;
            a0->remain = a0->remain - t3;
            a0->position = t5 + t3;
        }
        return amt;
    }
    return 0;
}
#endif

// 0x80017B50, size 0xC, line 708
int ReadBytes(st_FILELOADINFO *a0, char *a1, int a2) {
    return ReadRaw(a0, a1, 1, a2);
}

// 0x80017B60, size 0xC, line 723
int ReadMShorts(st_FILELOADINFO *a0, short *a1, int a2) {
    return ReadRaw(a0, a1, 2, a2);
}

// 0x80017B70, size 0xC, line 737
int ReadMLongs(st_FILELOADINFO *a0, int *a1, int a2) {
    return ReadRaw(a0, a1, 4, a2);
}

// 0x80017B80, size 0xC, line 752
int ReadMFloats(st_FILELOADINFO *a0, float *a1, int a2) {
    return ReadRaw(a0, a1, 4, a2);
}

// 0x80017B90, size 0xC, line 766
int ReadMDoubles(st_FILELOADINFO *a0, double *a1, int a2) {
    return ReadRaw(a0, a1, 8, a2);
}

// 0x80017BA0, size 0xFC, line 781
// TODO: int ReadIShorts(st_FILELOADINFO *, short *, int)
//   locals: int act

// 0x80017CA0, size 0x108, line 794
// TODO: int ReadILongs(st_FILELOADINFO *, int *, int)
//   locals: int act

// 0x80017DB0, size 0x108, line 808
// TODO: int ReadIFloats(st_FILELOADINFO *, float *, int)
//   locals: int act

// 0x80017EC0, size 0x50, line 821
int ReadIDoubles(st_FILELOADINFO *a0, double *a1, int a2) {
    int t1 = ReadRaw(a0, a1, 8, a2);
    Swap8((char *)a1, t1);
    return t1;
}

// 0x80017F10, size 0x8, line 831
int AsyncMRead(st_FILELOADINFO *a0, int a1, char *a2, int a3, int a4) {
    return BFD_AsyncRead(a0, a1, a2, a3, a4, 1);
}

// 0x80017F20, size 0x8, line 837
int AsyncIRead(st_FILELOADINFO *a0, int a1, char *a2, int a3, int a4) {
    return BFD_AsyncRead(a0, a1, a2, a3, a4, 0);
}

// 0x80017F30, size 0x4, line 843
en_BIO_ASYNC_ERRCODES AsyncReadStatus(st_FILELOADINFO *a0) {
    return BFD_AsyncReadStatus(a0);
}

#ifdef NON_MATCHING
// 0x80017F40, size 0xF4, line 1272. Compiles, but does not match the original code.
void Swap8(char *a0, int a1) {
    if (!a1) {
        return;
    }
    unsigned int t1 = (unsigned int)a1 >> 1;
    if (t1) {
        char *v1 = a0;
        for (int i2 = 0; i2 < t1; i2++) {
            char t4 = *v1;
            *v1 = v1[7];
            v1[7] = t4;
            char t5 = v1[1];
            v1[1] = v1[6];
            v1[6] = t5;
            char t6 = v1[2];
            v1[2] = v1[5];
            v1[5] = t6;
            char t7 = v1[3];
            v1[3] = v1[4];
            v1[4] = t7;
            char t8 = v1[8];
            v1[8] = v1[15];
            v1[15] = t8;
            char t9 = v1[9];
            v1[9] = v1[14];
            v1[14] = t9;
            char t10 = v1[10];
            v1[10] = v1[13];
            v1[13] = t10;
            char t11 = v1[11];
            v1[11] = v1[12];
            v1[12] = t11;
            v1 = v1 + 16;
        }
        int t12 = a1 & 1;
        if (!t12) {
            return;
        }
        char *v2 = v1;
        for (int i13 = 0; i13 < t12; i13++) {
            char t14 = *v2;
            *v2 = v2[7];
            v2[7] = t14;
            char t15 = v2[1];
            v2[1] = v2[6];
            v2[6] = t15;
            char t16 = v2[2];
            v2[2] = v2[5];
            v2[5] = t16;
            char t17 = v2[3];
            v2[3] = v2[4];
            v2[4] = t17;
            v2 = v2 + 8;
        }
        return;
    } else {
        char *v3 = a0;
        for (int i18 = 0; i18 < a1; i18++) {
            char t19 = *v3;
            *v3 = v3[7];
            v3[7] = t19;
            char t20 = v3[1];
            v3[1] = v3[6];
            v3[6] = t20;
            char t21 = v3[2];
            v3[2] = v3[5];
            v3[5] = t21;
            char t22 = v3[3];
            v3[3] = v3[4];
            v3[4] = t22;
            v3 = v3 + 8;
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80018040, size 0xB0, line 1574. Compiles, but does not match the original code.
tag_xFile *BFD_open(const char *a0, const char *a1, unsigned int a2, int a3, void *a4, int a5) {
    tag_xFile *bffp;
    if (!strcmp(a1, "{}()<>" + 219)) {
        bffp = &g_xfload[a2];
    } else {
        strcmp(a1, "{}()<>" + 222);
        bffp = 0;
    }
    if (bffp) {
        strncpy((char *)bffp, a0, 31);
        bffp->relname[31] = 0;
        ((st_BINIO_XTRADATA *)a4)->fpos = 0;
        ((st_BINIO_XTRADATA *)a4)->dbl_buf = 0;
        ((st_BINIO_XTRADATA *)a4)->dblbuf_size = 0;
        ((st_BINIO_XTRADATA *)a4)->dbl_beg = 0;
        ((st_BINIO_XTRADATA *)a4)->dbl_end = 0;
        ((st_BINIO_XTRADATA *)a4)->dbl_amt = 0;
    }
    return bffp;
}
#endif

// 0x800180F0, size 0x16C, line 1695
// TODO: int BFD_read(void *, int, int, tag_xFile *, void *)
//   locals: st_BINIO_XTRADATA *xtra; char *dest; int readbeg; int refill; int remain; int actual; unsigned int safety; uns
//           igned int numBytes

// 0x80018260, size 0xD4, line 1978
// TODO: int BFD_AsyncRead(st_FILELOADINFO *, int, void *, int, int, int)
//   locals: tag_xFile *file; st_BINIO_XTRADATA *xtra; unsigned int rdsec; int amt

// 0x80018340, size 0x8C, line 2116
// TODO: en_BIO_ASYNC_ERRCODES BFD_AsyncReadStatus(st_FILELOADINFO *)
//   locals: en_BIO_ASYNC_ERRCODES status; st_BINIO_XTRADATA *xtra; XFILE_READSECTOR_STATUS xrdstat
