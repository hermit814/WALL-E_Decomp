// xbinio.cpp: written by hand, 13 of 24 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xbinio.cpp):
//   ReadBytes, ReadMShorts, ReadMLongs, ReadMFloats, ReadMDoubles, ReadIDoubles
// Not matching yet:
//   xBinioLoadCreate, ReadIShorts, ReadILongs, ReadIFloats, BFD_AsyncReadStatus

// inlined everywhere (text of rat iFile.cpp:405)
static void iFileFullPath(const char* relname, char* fullname)
{
    xASSERT_L(922, relname != NULL);
    xASSERT_L(923, fullname != NULL);
    xASSERT_L(924, strlen(relname) < IFILE_NAMELEN_MAX - 20);

    const char* inchar = relname;
    char* outchar = fullname;
    while (*inchar) {
        if (*inchar == '\\')
            *outchar = '/';
        else
            *outchar = *inchar;
        inchar++;
        outchar++;
    }
    *outchar = '\0';
}





// 0x800178E0, size 0x78, line 515
void LoadDestroy(st_FILELOADINFO *fli)
{
    if (fli->privdata) {
        void *t1 = fli->xtradata;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = 0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0xc) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
    }
    unsigned int lockid2 = fli->lockid;
    memset(fli, 0, 104);
    g_loadlock = g_loadlock & ~(1 << lockid2);
}

// 0x80017960, size 0x70, line 576
int SkipBytes(st_FILELOADINFO *fli, int fwd)
{
    if (fli->error) {
        return 0;
    } else {
        if (!fwd) {
            return 1;
        } else {
            int v1 = fwd;
            if (v1 < 0) {
                v1 = 0;
            }
            *(int *)((char *)fli->xtradata + 0x14) = fli->position + v1;
            fli->remain -= v1;
            fli->position = fli->position + v1;
            if (fli->error) {
                return 0;
            }
            return 1;
        }
    }
}

// 0x800179D0, size 0x58, line 609
int ReadSeek(st_FILELOADINFO *fli, int pos)
{
    if (fli->error) {
        return 0;
    } else {
        int v1;
        if (pos < fli->filesize) {
            v1 = pos;
        } else {
            v1 = fli->filesize;
        }
        *(int *)((char *)fli->xtradata + 0x14) = v1;
        fli->remain = fli->filesize - v1;
        fli->position = v1;
        if (fli->error) {
            return 0;
        } else {
            return 1;
        }
    }
}

// 0x80017A30, size 0x28, line 640
void SetBuffer(st_FILELOADINFO *fli, char *dblbuffer, int bufsize)
{
    st_BINIO_XTRADATA* xtra = (st_BINIO_XTRADATA*)fli->xtradata;
    if (xtra) {
        xtra->dbl_buf = dblbuffer; xtra->dblbuf_size = bufsize; xtra->dbl_beg = 0; xtra->dbl_end = 0; xtra->dbl_amt = 0;
    }
}

// 0x80017A60, size 0x28, line 649
void DiscardBuffer(st_FILELOADINFO *fli)
{
    void *t1 = fli->xtradata;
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
int ReadRaw(st_FILELOADINFO *fli, void *data, int size, int count)
{
    tag_xFile* file = (tag_xFile*)fli->privdata;

    if (fli->error != FIOERR_NONE)
    {
        return 0;
    }

    S32 amt = (size * count > fli->remain) ? fli->remain / size : count;

    if (amt)
    {
        S32 n = BFD_read(data, size, amt, file, fli->xtradata);

        if (n != amt)
        {
            fli->error = FIOERR_READFAIL;
        }

        fli->remain -= size * amt;
        fli->position += size * amt;
    }

    return amt;
}

// 0x80017B50, size 0xC, line 708 (does not match yet)
int ReadBytes(st_FILELOADINFO *fli, char *data, int count)
{
    S32 act = 0;
    act = ReadRaw(fli, data, sizeof(char), count);
    return act;
}

// 0x80017B60, size 0xC, line 723 (does not match yet)
int ReadMShorts(st_FILELOADINFO *fli, short *data, int count)
{
    S32 act = 0;
    act = ReadRaw(fli, data, sizeof(S16), count);
    return act;
}

// 0x80017B70, size 0xC, line 737 (does not match yet)
int ReadMLongs(st_FILELOADINFO *fli, int *data, int count)
{
    S32 act = 0;
    act = ReadRaw(fli, data, sizeof(S32), count);
    return act;
}

// 0x80017B80, size 0xC, line 752 (does not match yet)
int ReadMFloats(st_FILELOADINFO *fli, float *data, int count)
{
    S32 act = 0;
    act = ReadRaw(fli, data, sizeof(F32), count);
    return act;
}

// 0x80017B90, size 0xC, line 766 (does not match yet)
int ReadMDoubles(st_FILELOADINFO *fli, double *data, int count)
{
    S32 act = 0;
    act = ReadRaw(fli, data, sizeof(F64), count);
    return act;
}




// 0x80017EC0, size 0x50, line 821 (does not match yet)
int ReadIDoubles(st_FILELOADINFO *fli, double *data, int count)
{
    S32 act = 0;
    act = ReadRaw(fli, data, sizeof(F64), count);
    Swap8((char*)data, act);
    return act;
}

// 0x80017F10, size 0x8, line 831
int AsyncMRead(st_FILELOADINFO *fli, int offset, char *data, int size, int n)
{
    return BFD_AsyncRead(fli, offset, data, size, n, 1);
}

// 0x80017F20, size 0x8, line 837
int AsyncIRead(st_FILELOADINFO *fli, int offset, char *data, int size, int n)
{
    return BFD_AsyncRead(fli, offset, data, size, n, 0);
}

// 0x80017F30, size 0x4, line 843
en_BIO_ASYNC_ERRCODES AsyncReadStatus(st_FILELOADINFO *fli)
{
    return BFD_AsyncReadStatus(fli);
}

// 0x80017F40, size 0xF4, line 1272
void Swap8(char *d, int n)
{
    char t = 0;

    while (n--) {
        t = d[0];
        d[0] = d[7];
        d[7] = t;

        t = d[1];
        d[1] = d[6];
        d[6] = t;

        t = d[2];
        d[2] = d[5];
        d[5] = t;

        t = d[3];
        d[3] = d[4];
        d[4] = t;

        d += 8;
    }
}

// 0x80018040, size 0xB0, line 1574
tag_xFile *BFD_open(const char *filename, const char *mode, unsigned int lockid, int a3, void *xtradata, int fileflags)
{
    tag_xFile *bffp;
    if (!strcmp(mode, "rb")) {
        bffp = &g_xfload[lockid];
    } else {
        strcmp(mode, "wb");
        bffp = 0;
    }
    if (bffp) {
        strncpy((char *)bffp, filename, 31);
        bffp->relname[31] = 0;
        *(int *)((char *)(tag_xFile *)xtradata + 0x14) = 0;
        *(int *)(tag_xFile *)xtradata = 0;
        *(int *)((char *)(tag_xFile *)xtradata + 0x4) = 0;
        *(int *)((char *)(tag_xFile *)xtradata + 0x8) = 0;
        *(int *)((char *)(tag_xFile *)xtradata + 0xc) = 0;
        *(int *)((char *)(tag_xFile *)xtradata + 0x10) = 0;
    }
    return bffp;
}

// 0x800180F0, size 0x16C, line 1695

// 0x800180F0, size 0x16C, line 1695
int BFD_read(void *data, int elesize, int elecnt, tag_xFile *bffp, void *xtradata)
{
    st_BINIO_XTRADATA *x = (st_BINIO_XTRADATA *)xtradata;
    int refill = 0; int remain; int actual = 0; unsigned int safety = 0; int numBytes = elesize * elecnt;
    if (!numBytes) {
        return 0;
    }
    if (!x->dbl_buf || x->dblbuf_size < 1 || numBytes > x->dblbuf_size) {
        actual = 0;
    } else {
        remain = numBytes;
        do {
            if (x->fpos < x->dbl_beg) {
                x->dbl_beg = x->fpos - x->fpos % x->dblbuf_size;
                x->dbl_end = x->dbl_beg + x->dblbuf_size;
                x->dbl_amt = 0;
                refill = 1;
            } else if (x->fpos >= x->dbl_end) {
                x->dbl_beg = x->fpos - x->fpos % x->dblbuf_size;
                x->dbl_end = x->dbl_beg + x->dblbuf_size;
                x->dbl_amt = 0;
                refill = 1;
            }
            if (refill) {
                x->dbl_amt = 0;
            }
            int readbeg = x->fpos - x->dbl_beg;
            if (x->dbl_amt > readbeg) {
                int toread = x->dbl_amt - readbeg;
                if (remain < toread) {
                    toread = remain;
                }
                memcpy((char *)data + actual, &x->dbl_buf[readbeg], toread);
                actual += toread;
                x->fpos += toread;
                remain -= toread;
            }
            if (actual == numBytes || x->dbl_amt < 1) {
                break;
            }
        } while (safety++ <= 60000);
    }
    return actual / elesize;
}

// 0x80018260, size 0xD4, line 1978
int BFD_AsyncRead(st_FILELOADINFO *fli, int pos, void *data, int size, int n, int endian)
{
    tag_xFile *file = (tag_xFile *)fli->privdata;
    st_BINIO_XTRADATA *xtra = (st_BINIO_XTRADATA *)fli->xtradata;
    unsigned int rdsec;
    if (fli->error) {
        rdsec = 0;
    } else if (g_async_context) {
        rdsec = 0;
    } else {
        g_async_context = xtra;
        xtra->asyn_status = (en_BIO_ASYNC_ERRCODES)1;
        xtra->asyn_data = (char *)data;
        xtra->asyn_elesize = size;
        xtra->asyn_amt = n;
        xtra->asyn_ismot = 1;
        rdsec = BFD_read(data, 1, size * n, file, xtra);
        if ((int)rdsec == size * n) {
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
