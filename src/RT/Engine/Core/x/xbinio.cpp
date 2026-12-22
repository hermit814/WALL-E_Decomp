// 0x80017680, size 0x260, line 419
// TODO: st_FILELOADINFO * xBinioLoadCreate(const char *, int)
//   locals: st_FILELOADINFO *fli; tag_xFile *tmp_fp; int i; int uselock

// 0x800178E0, size 0x78, line 515
void LoadDestroy(st_FILELOADINFO *a0) {
    if (a0->privdata) {
        void *t1 = a0->xtradata;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = 0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0xc) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
    }
    unsigned int t3 = a0->lockid;
    memset(a0, 0, 104);
    g_loadlock = g_loadlock & ~(1 << t3);
}

// 0x80017960, size 0x70, line 576
int SkipBytes(st_FILELOADINFO *a0, int a1) {
    if (a0->error) {
        return 0;
    } else {
        if (!a1) {
            return 1;
        } else {
            int v1 = a1;
            if (v1 < 0) {
                v1 = 0;
            }
            *(int *)((char *)a0->xtradata + 0x14) = a0->position + v1;
            a0->remain -= v1;
            a0->position = a0->position + v1;
            if (a0->error) {
                return 0;
            }
            return 1;
        }
    }
}

// 0x800179D0, size 0x58, line 609
int ReadSeek(st_FILELOADINFO *a0, int a1) {
    if (a0->error) {
        return 0;
    } else {
        int v1;
        if (a1 < a0->filesize) {
            v1 = a1;
        } else {
            v1 = a0->filesize;
        }
        *(int *)((char *)a0->xtradata + 0x14) = v1;
        a0->remain = a0->filesize - v1;
        a0->position = v1;
        if (a0->error) {
            return 0;
        } else {
            return 1;
        }
    }
}

// 0x80017A30, size 0x28, line 640
void SetBuffer(st_FILELOADINFO *a0, char *a1, int a2) {
    int t1 = *(int *)((char *)a0 + 0x54);
    if (!t1) {
        return;
    }
    *(char **)t1 = a1;
    *(int *)((char *)t1 + 0x4) = a2;
    *(int *)((char *)t1 + 0x8) = 0;
    *(int *)((char *)t1 + 0xc) = 0;
    *(int *)((char *)t1 + 0x10) = 0;
}

// 0x80017A60, size 0x28, line 649
void DiscardBuffer(st_FILELOADINFO *a0) {
    void *t1 = a0->xtradata;
    if (!t1) {
        return;
    }
    *(int *)t1 = 0;
    *(int *)((char *)t1 + 0x4) = 0;
    *(int *)((char *)t1 + 0x8) = 0;
    *(int *)((char *)t1 + 0xc) = 0;
    *(int *)((char *)t1 + 0x10) = 0;
}

#ifdef NON_MATCHING
// 0x80017A90, size 0xC0, line 670. Compiles, but does not match the original code.
int ReadRaw(st_FILELOADINFO *a0, void *a1, int a2, int a3) {
    void *t1 = a0->privdata;
    int v1;
    if (a0->error) {
        v1 = 0;
    } else {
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
        v1 = amt;
    }
    return v1;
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

#ifdef NON_MATCHING
// 0x80017BA0, size 0xFC, line 781. Compiles, but does not match the original code.
int ReadIShorts(st_FILELOADINFO *a0, short *a1, int a2) {
    int t1 = ReadRaw(a0, a1, 2, a2);
    if (t1) {
        unsigned int t2 = (unsigned int)t1 >> 3;
        if (t2) {
            short *v1 = a1;
            for (int i3 = 0; i3 < t2; i3++) {
                unsigned char t4 = *(unsigned char *)v1;
                *(unsigned char *)v1 = *(unsigned char *)((char *)v1 + 0x1);
                *(unsigned char *)((char *)v1 + 0x1) = t4;
                unsigned char t5 = *(unsigned char *)((char *)v1 + 0x2);
                *(unsigned char *)((char *)v1 + 0x2) = *(unsigned char *)((char *)v1 + 0x3);
                *(unsigned char *)((char *)v1 + 0x3) = t5;
                unsigned char t6 = *(unsigned char *)((char *)v1 + 0x4);
                *(unsigned char *)((char *)v1 + 0x4) = *(unsigned char *)((char *)v1 + 0x5);
                *(unsigned char *)((char *)v1 + 0x5) = t6;
                unsigned char t7 = *(unsigned char *)((char *)v1 + 0x6);
                *(unsigned char *)((char *)v1 + 0x6) = *(unsigned char *)((char *)v1 + 0x7);
                *(unsigned char *)((char *)v1 + 0x7) = t7;
                unsigned char t8 = *(unsigned char *)((char *)v1 + 0x8);
                *(unsigned char *)((char *)v1 + 0x8) = *(unsigned char *)((char *)v1 + 0x9);
                *(unsigned char *)((char *)v1 + 0x9) = t8;
                unsigned char t9 = *(unsigned char *)((char *)v1 + 0xa);
                *(unsigned char *)((char *)v1 + 0xa) = *(unsigned char *)((char *)v1 + 0xb);
                *(unsigned char *)((char *)v1 + 0xb) = t9;
                unsigned char t10 = *(unsigned char *)((char *)v1 + 0xc);
                *(unsigned char *)((char *)v1 + 0xc) = *(unsigned char *)((char *)v1 + 0xd);
                *(unsigned char *)((char *)v1 + 0xd) = t10;
                unsigned char t11 = *(unsigned char *)((char *)v1 + 0xe);
                *(unsigned char *)((char *)v1 + 0xe) = *(unsigned char *)((char *)v1 + 0xf);
                *(unsigned char *)((char *)v1 + 0xf) = t11;
                v1 += 8;
            }
            int t12 = t1 & 7;
            if (t12) {
                short *v2 = v1;
                for (int i13 = 0; i13 < t12; i13++) {
                    unsigned char t14 = *(unsigned char *)v2;
                    *(unsigned char *)v2 = *(unsigned char *)((char *)v2 + 0x1);
                    *(unsigned char *)((char *)v2 + 0x1) = t14;
                    v2++;
                }
            }
        } else {
            short *v3 = a1;
            for (int i15 = 0; i15 < t1; i15++) {
                unsigned char t16 = *(unsigned char *)v3;
                *(unsigned char *)v3 = *(unsigned char *)((char *)v3 + 0x1);
                *(unsigned char *)((char *)v3 + 0x1) = t16;
                v3++;
            }
        }
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x80017CA0, size 0x108, line 794. Compiles, but does not match the original code.
int ReadILongs(st_FILELOADINFO *a0, int *a1, int a2) {
    int t1 = ReadRaw(a0, a1, 4, a2);
    if (t1) {
        unsigned int t2 = (unsigned int)t1 >> 2;
        if (t2) {
            int *v1 = a1;
            for (int i3 = 0; i3 < t2; i3++) {
                unsigned char t4 = *(unsigned char *)v1;
                *(unsigned char *)v1 = *(unsigned char *)((char *)v1 + 0x3);
                *(unsigned char *)((char *)v1 + 0x3) = t4;
                unsigned char t5 = *(unsigned char *)((char *)v1 + 0x1);
                *(unsigned char *)((char *)v1 + 0x1) = *(unsigned char *)((char *)v1 + 0x2);
                *(unsigned char *)((char *)v1 + 0x2) = t5;
                unsigned char t6 = *(unsigned char *)((char *)v1 + 0x4);
                *(unsigned char *)((char *)v1 + 0x4) = *(unsigned char *)((char *)v1 + 0x7);
                *(unsigned char *)((char *)v1 + 0x7) = t6;
                unsigned char t7 = *(unsigned char *)((char *)v1 + 0x5);
                *(unsigned char *)((char *)v1 + 0x5) = *(unsigned char *)((char *)v1 + 0x6);
                *(unsigned char *)((char *)v1 + 0x6) = t7;
                unsigned char t8 = *(unsigned char *)((char *)v1 + 0x8);
                *(unsigned char *)((char *)v1 + 0x8) = *(unsigned char *)((char *)v1 + 0xb);
                *(unsigned char *)((char *)v1 + 0xb) = t8;
                unsigned char t9 = *(unsigned char *)((char *)v1 + 0x9);
                *(unsigned char *)((char *)v1 + 0x9) = *(unsigned char *)((char *)v1 + 0xa);
                *(unsigned char *)((char *)v1 + 0xa) = t9;
                unsigned char t10 = *(unsigned char *)((char *)v1 + 0xc);
                *(unsigned char *)((char *)v1 + 0xc) = *(unsigned char *)((char *)v1 + 0xf);
                *(unsigned char *)((char *)v1 + 0xf) = t10;
                unsigned char t11 = *(unsigned char *)((char *)v1 + 0xd);
                *(unsigned char *)((char *)v1 + 0xd) = *(unsigned char *)((char *)v1 + 0xe);
                *(unsigned char *)((char *)v1 + 0xe) = t11;
                v1 += 4;
            }
            int t12 = t1 & 3;
            if (t12) {
                int *v2 = v1;
                for (int i13 = 0; i13 < t12; i13++) {
                    unsigned char t14 = *(unsigned char *)v2;
                    *(unsigned char *)v2 = *(unsigned char *)((char *)v2 + 0x3);
                    *(unsigned char *)((char *)v2 + 0x3) = t14;
                    unsigned char t15 = *(unsigned char *)((char *)v2 + 0x1);
                    *(unsigned char *)((char *)v2 + 0x1) = *(unsigned char *)((char *)v2 + 0x2);
                    *(unsigned char *)((char *)v2 + 0x2) = t15;
                    v2++;
                }
            }
        } else {
            int *v3 = a1;
            for (int i16 = 0; i16 < t1; i16++) {
                unsigned char t17 = *(unsigned char *)v3;
                *(unsigned char *)v3 = *(unsigned char *)((char *)v3 + 0x3);
                *(unsigned char *)((char *)v3 + 0x3) = t17;
                unsigned char t18 = *(unsigned char *)((char *)v3 + 0x1);
                *(unsigned char *)((char *)v3 + 0x1) = *(unsigned char *)((char *)v3 + 0x2);
                *(unsigned char *)((char *)v3 + 0x2) = t18;
                v3++;
            }
        }
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x80017DB0, size 0x108, line 808. Compiles, but does not match the original code.
int ReadIFloats(st_FILELOADINFO *a0, float *a1, int a2) {
    int t1 = ReadRaw(a0, a1, 4, a2);
    if (t1) {
        unsigned int t2 = (unsigned int)t1 >> 2;
        if (t2) {
            float *v1 = a1;
            for (int i3 = 0; i3 < t2; i3++) {
                unsigned char t4 = *(unsigned char *)v1;
                *(unsigned char *)v1 = *(unsigned char *)((char *)v1 + 0x3);
                *(unsigned char *)((char *)v1 + 0x3) = t4;
                unsigned char t5 = *(unsigned char *)((char *)v1 + 0x1);
                *(unsigned char *)((char *)v1 + 0x1) = *(unsigned char *)((char *)v1 + 0x2);
                *(unsigned char *)((char *)v1 + 0x2) = t5;
                unsigned char t6 = *(unsigned char *)((char *)v1 + 0x4);
                *(unsigned char *)((char *)v1 + 0x4) = *(unsigned char *)((char *)v1 + 0x7);
                *(unsigned char *)((char *)v1 + 0x7) = t6;
                unsigned char t7 = *(unsigned char *)((char *)v1 + 0x5);
                *(unsigned char *)((char *)v1 + 0x5) = *(unsigned char *)((char *)v1 + 0x6);
                *(unsigned char *)((char *)v1 + 0x6) = t7;
                unsigned char t8 = *(unsigned char *)((char *)v1 + 0x8);
                *(unsigned char *)((char *)v1 + 0x8) = *(unsigned char *)((char *)v1 + 0xb);
                *(unsigned char *)((char *)v1 + 0xb) = t8;
                unsigned char t9 = *(unsigned char *)((char *)v1 + 0x9);
                *(unsigned char *)((char *)v1 + 0x9) = *(unsigned char *)((char *)v1 + 0xa);
                *(unsigned char *)((char *)v1 + 0xa) = t9;
                unsigned char t10 = *(unsigned char *)((char *)v1 + 0xc);
                *(unsigned char *)((char *)v1 + 0xc) = *(unsigned char *)((char *)v1 + 0xf);
                *(unsigned char *)((char *)v1 + 0xf) = t10;
                unsigned char t11 = *(unsigned char *)((char *)v1 + 0xd);
                *(unsigned char *)((char *)v1 + 0xd) = *(unsigned char *)((char *)v1 + 0xe);
                *(unsigned char *)((char *)v1 + 0xe) = t11;
                v1 += 4;
            }
            int t12 = t1 & 3;
            if (t12) {
                float *v2 = v1;
                for (int i13 = 0; i13 < t12; i13++) {
                    unsigned char t14 = *(unsigned char *)v2;
                    *(unsigned char *)v2 = *(unsigned char *)((char *)v2 + 0x3);
                    *(unsigned char *)((char *)v2 + 0x3) = t14;
                    unsigned char t15 = *(unsigned char *)((char *)v2 + 0x1);
                    *(unsigned char *)((char *)v2 + 0x1) = *(unsigned char *)((char *)v2 + 0x2);
                    *(unsigned char *)((char *)v2 + 0x2) = t15;
                    v2++;
                }
            }
        } else {
            float *v3 = a1;
            for (int i16 = 0; i16 < t1; i16++) {
                unsigned char t17 = *(unsigned char *)v3;
                *(unsigned char *)v3 = *(unsigned char *)((char *)v3 + 0x3);
                *(unsigned char *)((char *)v3 + 0x3) = t17;
                unsigned char t18 = *(unsigned char *)((char *)v3 + 0x1);
                *(unsigned char *)((char *)v3 + 0x1) = *(unsigned char *)((char *)v3 + 0x2);
                *(unsigned char *)((char *)v3 + 0x2) = t18;
                v3++;
            }
        }
    }
    return t1;
}
#endif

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
            v1 += 16;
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
            v2 += 8;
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
            v3 += 8;
        }
        return;
    }
}
#endif

// 0x80018040, size 0xB0, line 1574
tag_xFile *BFD_open(const char *a0, const char *a1, unsigned int a2, int a3, void *a4, int a5) {
    tag_xFile *bffp;
    if (!strcmp(a1, "rb")) {
        bffp = &g_xfload[a2];
    } else {
        strcmp(a1, "wb");
        bffp = 0;
    }
    if (bffp) {
        strncpy((char *)bffp, a0, 31);
        bffp->relname[31] = 0;
        *(int *)((char *)(tag_xFile *)a4 + 0x14) = 0;
        *(int *)(tag_xFile *)a4 = 0;
        *(int *)((char *)(tag_xFile *)a4 + 0x4) = 0;
        *(int *)((char *)(tag_xFile *)a4 + 0x8) = 0;
        *(int *)((char *)(tag_xFile *)a4 + 0xc) = 0;
        *(int *)((char *)(tag_xFile *)a4 + 0x10) = 0;
    }
    return bffp;
}

// 0x800180F0, size 0x16C, line 1695
// TODO: int BFD_read(void *, int, int, tag_xFile *, void *)
//   locals: st_BINIO_XTRADATA *xtra; char *dest; int readbeg; int refill; int remain; int actual; unsigned int safety; uns
//           igned int numBytes

#ifdef NON_MATCHING
// 0x80018260, size 0xD4, line 1978. Compiles, but does not match the original code.
int BFD_AsyncRead(st_FILELOADINFO *a0, int a1, void *a2, int a3, int a4, int a5) {
    int t3;
    int t2;
    int t1;
    unsigned int rdsec;
    t1 = *(int *)((char *)a0 + 0x50);
    t2 = *(int *)((char *)a0 + 0x54);
    if (!*(int *)((char *)a0 + 0x48)) {
        if (!g_async_context) {
            g_async_context = (st_BINIO_XTRADATA *)t2;
            t3 = a3 * a4;
            *(int *)((char *)t2 + 0x28) = 1;
            *(void **)((char *)t2 + 0x18) = a2;
            *(int *)((char *)t2 + 0x20) = a3;
            *(int *)((char *)t2 + 0x1c) = a4;
            *(int *)((char *)t2 + 0x24) = 1;
            if (BFD_read(a2, 1, t3, (tag_xFile *)t1, (void *)t2) == t3) {
                *(int *)((char *)t2 + 0x28) = 2;
                rdsec = 0;
            } else {
                *(int *)((char *)t2 + 0x28) = -1;
                g_async_context = 0;
                rdsec = 1;
            }
            return rdsec == 0;
        }
        return 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80018340, size 0x8C, line 2116. Compiles, but does not match the original code.
en_BIO_ASYNC_ERRCODES BFD_AsyncReadStatus(st_FILELOADINFO *a0) {
    int t1 = *(int *)((char *)a0 + 0x54);
    if (!g_async_context) {
        return (en_BIO_ASYNC_ERRCODES)0;
    } else {
        if ((unsigned int)t1 != (unsigned int)g_async_context) {
            return (en_BIO_ASYNC_ERRCODES)1;
        } else {
            if (*(int *)((char *)t1 + 0x28) == 1) {
                if (3 != 2) {
                    *(int *)((char *)t1 + 0x28) = -1;
                } else {
                    *(int *)((char *)t1 + 0x28) = 2;
                }
            }
            int t2 = *(int *)((char *)t1 + 0x28);
            switch (t2) {
            case -1:
            case 2: {
                *(int *)((char *)t1 + 0x28) = 0;
                g_async_context = 0;
                return (en_BIO_ASYNC_ERRCODES)t2;
            }
            default: {
                return (en_BIO_ASYNC_ERRCODES)t2;
            }
            }
        }
    }
}
#endif
