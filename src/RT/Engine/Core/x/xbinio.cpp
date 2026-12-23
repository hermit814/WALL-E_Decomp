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

// 0x80017A90, size 0xC0, line 670
int ReadRaw(st_FILELOADINFO *fli, void *a1, int size, int a3) {
    tag_xFile *file = (tag_xFile *)fli->privdata;
    int amt;
    if (fli->error) {
        return 0;
    }
    if (size * a3 > fli->remain) {
        amt = fli->remain / size;
    } else {
        amt = a3;
    }
    if (amt) {
        void *t1 = fli->xtradata;
        int t2 = BFD_read(a1, size, amt, file, t1);
        if (t2 != amt) {
            fli->error = (en_FIOERRCODES)1;
        }
        fli->remain -= size * amt;
        fli->position += size * amt;
    }
    return amt;
}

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
int ReadIShorts(st_FILELOADINFO *a0, short *data, int a2) {
    int act;
    act = ReadRaw(a0, data, 2, a2);
    if (act) {
        if ((unsigned int)act >> 3) {
            int i;
            for (i = 0; i < (unsigned int)act >> 3; i++) {
                unsigned char t1 = *(unsigned char *)data;
                *(unsigned char *)data = *(unsigned char *)((char *)data + 0x1);
                *(unsigned char *)((char *)data + 0x1) = t1;
                unsigned char t2 = *(unsigned char *)((char *)data + 0x2);
                *(unsigned char *)((char *)data + 0x2) = *(unsigned char *)((char *)data + 0x3);
                *(unsigned char *)((char *)data + 0x3) = t2;
                unsigned char t3 = *(unsigned char *)((char *)data + 0x4);
                *(unsigned char *)((char *)data + 0x4) = *(unsigned char *)((char *)data + 0x5);
                *(unsigned char *)((char *)data + 0x5) = t3;
                unsigned char t4 = *(unsigned char *)((char *)data + 0x6);
                *(unsigned char *)((char *)data + 0x6) = *(unsigned char *)((char *)data + 0x7);
                *(unsigned char *)((char *)data + 0x7) = t4;
                unsigned char t5 = *(unsigned char *)((char *)data + 0x8);
                *(unsigned char *)((char *)data + 0x8) = *(unsigned char *)((char *)data + 0x9);
                *(unsigned char *)((char *)data + 0x9) = t5;
                unsigned char t6 = *(unsigned char *)((char *)data + 0xa);
                *(unsigned char *)((char *)data + 0xa) = *(unsigned char *)((char *)data + 0xb);
                *(unsigned char *)((char *)data + 0xb) = t6;
                unsigned char t7 = *(unsigned char *)((char *)data + 0xc);
                *(unsigned char *)((char *)data + 0xc) = *(unsigned char *)((char *)data + 0xd);
                *(unsigned char *)((char *)data + 0xd) = t7;
                unsigned char t8 = *(unsigned char *)((char *)data + 0xe);
                *(unsigned char *)((char *)data + 0xe) = *(unsigned char *)((char *)data + 0xf);
                *(unsigned char *)((char *)data + 0xf) = t8;
                data += 8;
            }
            if (act & 7) {
                int i1;
                for (i1 = 0; i1 < (act & 7); i1++) {
                    unsigned char t9 = *(unsigned char *)data;
                    *(unsigned char *)data = *(unsigned char *)((char *)data + 0x1);
                    *(unsigned char *)((char *)data + 0x1) = t9;
                    data++;
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < act; i2++) {
                unsigned char t10 = *(unsigned char *)data;
                unsigned char t11 = *(unsigned char *)((char *)data + 0x1);
                *(unsigned char *)data = t11;
                *(unsigned char *)((char *)data + 0x1) = t10;
                data++;
            }
        }
    }
    return act;
}
#endif

#ifdef NON_MATCHING
// 0x80017CA0, size 0x108, line 794. Compiles, but does not match the original code.
int ReadILongs(st_FILELOADINFO *a0, int *data, int a2) {
    int act;
    act = ReadRaw(a0, data, 4, a2);
    int v1 = act;
    if (act) {
        if ((unsigned int)act >> 2) {
            int i;
            for (i = 0; i < (unsigned int)act >> 2; i++) {
                *(unsigned char *)data = *(unsigned char *)((char *)data + 0x3);
                *(unsigned char *)((char *)data + 0x3) = *(unsigned char *)data;
                *(unsigned char *)((char *)data + 0x1) = *(unsigned char *)((char *)data + 0x2);
                *(unsigned char *)((char *)data + 0x2) = *(unsigned char *)((char *)data + 0x1);
                *(unsigned char *)((char *)data + 0x4) = *(unsigned char *)((char *)data + 0x7);
                *(unsigned char *)((char *)data + 0x7) = *(unsigned char *)((char *)data + 0x4);
                *(unsigned char *)((char *)data + 0x5) = *(unsigned char *)((char *)data + 0x6);
                *(unsigned char *)((char *)data + 0x6) = *(unsigned char *)((char *)data + 0x5);
                *(unsigned char *)((char *)data + 0x8) = *(unsigned char *)((char *)data + 0xb);
                *(unsigned char *)((char *)data + 0xb) = *(unsigned char *)((char *)data + 0x8);
                *(unsigned char *)((char *)data + 0x9) = *(unsigned char *)((char *)data + 0xa);
                *(unsigned char *)((char *)data + 0xa) = *(unsigned char *)((char *)data + 0x9);
                *(unsigned char *)((char *)data + 0xc) = *(unsigned char *)((char *)data + 0xf);
                *(unsigned char *)((char *)data + 0xf) = *(unsigned char *)((char *)data + 0xc);
                *(unsigned char *)((char *)data + 0xd) = *(unsigned char *)((char *)data + 0xe);
                *(unsigned char *)((char *)data + 0xe) = *(unsigned char *)((char *)data + 0xd);
                data += 4;
            }
            v1 = act & 3;
            if (act & 3) {
                int i1;
                for (i1 = 0; i1 < v1; i1++) {
                    *(unsigned char *)data = *(unsigned char *)((char *)data + 0x3);
                    *(unsigned char *)((char *)data + 0x3) = *(unsigned char *)data;
                    *(unsigned char *)((char *)data + 0x1) = *(unsigned char *)((char *)data + 0x2);
                    *(unsigned char *)((char *)data + 0x2) = *(unsigned char *)((char *)data + 0x1);
                    data++;
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < v1; i2++) {
                *(unsigned char *)data = *(unsigned char *)((char *)data + 0x3);
                *(unsigned char *)((char *)data + 0x3) = *(unsigned char *)data;
                *(unsigned char *)((char *)data + 0x1) = *(unsigned char *)((char *)data + 0x2);
                *(unsigned char *)((char *)data + 0x2) = *(unsigned char *)((char *)data + 0x1);
                data++;
            }
        }
    }
    return act;
}
#endif

#ifdef NON_MATCHING
// 0x80017DB0, size 0x108, line 808. Compiles, but does not match the original code.
int ReadIFloats(st_FILELOADINFO *a0, float *data, int a2) {
    int act;
    act = ReadRaw(a0, data, 4, a2);
    int v1 = act;
    if (act) {
        if ((unsigned int)act >> 2) {
            int i;
            for (i = 0; i < (unsigned int)act >> 2; i++) {
                *(unsigned char *)data = *(unsigned char *)((char *)data + 0x3);
                *(unsigned char *)((char *)data + 0x3) = *(unsigned char *)data;
                *(unsigned char *)((char *)data + 0x1) = *(unsigned char *)((char *)data + 0x2);
                *(unsigned char *)((char *)data + 0x2) = *(unsigned char *)((char *)data + 0x1);
                *(unsigned char *)((char *)data + 0x4) = *(unsigned char *)((char *)data + 0x7);
                *(unsigned char *)((char *)data + 0x7) = *(unsigned char *)((char *)data + 0x4);
                *(unsigned char *)((char *)data + 0x5) = *(unsigned char *)((char *)data + 0x6);
                *(unsigned char *)((char *)data + 0x6) = *(unsigned char *)((char *)data + 0x5);
                *(unsigned char *)((char *)data + 0x8) = *(unsigned char *)((char *)data + 0xb);
                *(unsigned char *)((char *)data + 0xb) = *(unsigned char *)((char *)data + 0x8);
                *(unsigned char *)((char *)data + 0x9) = *(unsigned char *)((char *)data + 0xa);
                *(unsigned char *)((char *)data + 0xa) = *(unsigned char *)((char *)data + 0x9);
                *(unsigned char *)((char *)data + 0xc) = *(unsigned char *)((char *)data + 0xf);
                *(unsigned char *)((char *)data + 0xf) = *(unsigned char *)((char *)data + 0xc);
                *(unsigned char *)((char *)data + 0xd) = *(unsigned char *)((char *)data + 0xe);
                *(unsigned char *)((char *)data + 0xe) = *(unsigned char *)((char *)data + 0xd);
                data += 4;
            }
            v1 = act & 3;
            if (act & 3) {
                int i1;
                for (i1 = 0; i1 < v1; i1++) {
                    *(unsigned char *)data = *(unsigned char *)((char *)data + 0x3);
                    *(unsigned char *)((char *)data + 0x3) = *(unsigned char *)data;
                    *(unsigned char *)((char *)data + 0x1) = *(unsigned char *)((char *)data + 0x2);
                    *(unsigned char *)((char *)data + 0x2) = *(unsigned char *)((char *)data + 0x1);
                    data++;
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < v1; i2++) {
                *(unsigned char *)data = *(unsigned char *)((char *)data + 0x3);
                *(unsigned char *)((char *)data + 0x3) = *(unsigned char *)data;
                *(unsigned char *)((char *)data + 0x1) = *(unsigned char *)((char *)data + 0x2);
                *(unsigned char *)((char *)data + 0x2) = *(unsigned char *)((char *)data + 0x1);
                data++;
            }
        }
    }
    return act;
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
    char t;
    if ((unsigned int)a1 >> 1) {
        int i;
        for (i = 0; i < (unsigned int)a1 >> 1; i++) {
            t = *a0;
            t = a0[8];
            *a0 = a0[7];
            a0[8] = a0[15];
            a0[7] = t;
            a0[15] = t;
            t = a0[1];
            t = a0[9];
            a0[1] = a0[6];
            a0[9] = a0[14];
            a0[6] = t;
            a0[14] = t;
            t = a0[2];
            t = a0[10];
            a0[2] = a0[5];
            a0[10] = a0[13];
            a0[5] = t;
            a0[13] = t;
            t = a0[3];
            t = a0[11];
            a0[3] = a0[4];
            a0[11] = a0[12];
            a0[4] = t;
            a0[12] = t;
            a0 += 16;
        }
        a1 &= 1;
        if (!(a1 & 1)) {
            return;
        }
    }
    int i1;
    for (i1 = 0; i1 < a1; i1++) {
        t = *a0;
        *a0 = a0[7];
        a0[7] = t;
        t = a0[1];
        a0[1] = a0[6];
        a0[6] = t;
        t = a0[2];
        a0[2] = a0[5];
        a0[5] = t;
        t = a0[3];
        a0[3] = a0[4];
        a0[4] = t;
        a0 += 8;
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

#ifdef NON_MATCHING
// 0x800180F0, size 0x16C, line 1695. Compiles, but does not match the original code.
int BFD_read(void *data, int elesize, int a2, tag_xFile *a3, void *xtradata) {
    int readbeg;
    int refill = 0;
    int remain;
    int actual = 0;
    unsigned int safety = 0;
    unsigned int numBytes = elesize * a2;
    if (!numBytes) {
        return 0;
    }
    if (((st_BINIO_XTRADATA *)xtradata)->dbl_buf && ((st_BINIO_XTRADATA *)xtradata)->dblbuf_size >= 1 && (int)numBytes <= ((st_BINIO_XTRADATA *)xtradata)->dblbuf_size) {
        remain = numBytes;
        int v1;
        for (; safety <= 60000; safety++) {
            if (((st_BINIO_XTRADATA *)xtradata)->fpos < ((st_BINIO_XTRADATA *)xtradata)->dbl_beg) {
                ((st_BINIO_XTRADATA *)xtradata)->dbl_beg = ((st_BINIO_XTRADATA *)xtradata)->fpos - ((st_BINIO_XTRADATA *)xtradata)->fpos % ((st_BINIO_XTRADATA *)xtradata)->dblbuf_size;
                ((st_BINIO_XTRADATA *)xtradata)->dbl_end = ((st_BINIO_XTRADATA *)xtradata)->dbl_beg + ((st_BINIO_XTRADATA *)xtradata)->dblbuf_size;
                ((st_BINIO_XTRADATA *)xtradata)->dbl_amt = 0;
                refill = 1;
            } else if (((st_BINIO_XTRADATA *)xtradata)->fpos >= ((st_BINIO_XTRADATA *)xtradata)->dbl_end) {
                ((st_BINIO_XTRADATA *)xtradata)->dbl_beg = ((st_BINIO_XTRADATA *)xtradata)->fpos - ((st_BINIO_XTRADATA *)xtradata)->fpos % ((st_BINIO_XTRADATA *)xtradata)->dblbuf_size;
                ((st_BINIO_XTRADATA *)xtradata)->dbl_end = ((st_BINIO_XTRADATA *)xtradata)->dbl_beg + ((st_BINIO_XTRADATA *)xtradata)->dblbuf_size;
                ((st_BINIO_XTRADATA *)xtradata)->dbl_amt = 0;
                refill = 1;
            }
            if (refill) {
                ((st_BINIO_XTRADATA *)xtradata)->dbl_amt = 0;
            }
            readbeg = ((st_BINIO_XTRADATA *)xtradata)->fpos - ((st_BINIO_XTRADATA *)xtradata)->dbl_beg;
            if (((st_BINIO_XTRADATA *)xtradata)->dbl_amt > readbeg) {
                v1 = ((st_BINIO_XTRADATA *)xtradata)->dbl_amt - readbeg;
                if (remain < v1) {
                    v1 = remain;
                }
                memcpy((void *)((char *)data + actual), &((st_BINIO_XTRADATA *)xtradata)->dbl_buf[readbeg], v1);
                actual += v1;
                ((st_BINIO_XTRADATA *)xtradata)->fpos += v1;
                remain -= v1;
            }
            if (actual == (int)numBytes || ((st_BINIO_XTRADATA *)xtradata)->dbl_amt < 1) {
                break;
            }
        }
    } else {
        actual = 0;
    }
    return actual / elesize;
}
#endif

// 0x80018260, size 0xD4, line 1978
int BFD_AsyncRead(st_FILELOADINFO *a0, int a1, void *a2, int a3, int a4, int a5) {
    tag_xFile *file = (tag_xFile *)a0->privdata;
    st_BINIO_XTRADATA *xtra = (st_BINIO_XTRADATA *)a0->xtradata;
    unsigned int rdsec;
    if (a0->error) {
        rdsec = 0;
    } else if (g_async_context) {
        rdsec = 0;
    } else {
        g_async_context = xtra;
        xtra->asyn_status = (en_BIO_ASYNC_ERRCODES)1;
        xtra->asyn_data = (char *)a2;
        xtra->asyn_elesize = a3;
        xtra->asyn_amt = a4;
        xtra->asyn_ismot = 1;
        rdsec = BFD_read(a2, 1, a3 * a4, file, xtra);
        if ((int)rdsec == a3 * a4) {
            xtra->asyn_status = (en_BIO_ASYNC_ERRCODES)2;
            rdsec = 0;
        } else {
            xtra->asyn_status = (en_BIO_ASYNC_ERRCODES)-1;
            g_async_context = 0;
            rdsec = 1;
        }
        rdsec = rdsec == 0;
    }
    return rdsec;
}

#ifdef NON_MATCHING
// 0x80018340, size 0x8C, line 2116. Compiles, but does not match the original code.
en_BIO_ASYNC_ERRCODES BFD_AsyncReadStatus(st_FILELOADINFO *a0) {
    en_BIO_ASYNC_ERRCODES status;
    st_BINIO_XTRADATA *xtra = (st_BINIO_XTRADATA *)a0->xtradata;
    XFILE_READSECTOR_STATUS xrdstat;
    if (!g_async_context) {
        return (en_BIO_ASYNC_ERRCODES)0;
    }
    if (xtra != g_async_context) {
        return (en_BIO_ASYNC_ERRCODES)1;
    }
    if (xtra->asyn_status == 1) {
        xrdstat = (XFILE_READSECTOR_STATUS)3;
        if (xrdstat != 2) {
            xtra->asyn_status = (en_BIO_ASYNC_ERRCODES)-1;
        } else {
            xtra->asyn_status = (en_BIO_ASYNC_ERRCODES)2;
        }
    }
    status = xtra->asyn_status;
    switch (status) {
    case (en_BIO_ASYNC_ERRCODES)-1:
    case (en_BIO_ASYNC_ERRCODES)2: {
        xrdstat = (XFILE_READSECTOR_STATUS)0;
        xtra->asyn_status = (en_BIO_ASYNC_ERRCODES)xrdstat;
        g_async_context = (st_BINIO_XTRADATA *)xrdstat;
        return status;
    }
    default:
        return status;
    }
}
#endif
