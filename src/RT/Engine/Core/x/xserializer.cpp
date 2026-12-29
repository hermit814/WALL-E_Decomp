// xserializer.cpp: written by hand, 40 of 40 functions match the original (REV0).

static void xSER_init_tables();
static void xSER_init_buffers(S32 count, st_SERIAL_PERCID_SIZE *sizeinfo);

// 0x8005C340, size 0x134, line 54
int xSerialStartup(int count, st_SERIAL_PERCID_SIZE *sizeinfo)
{
    gp_xser_sizeinfo = sizeinfo;
    if (g_serinit++ == 0) {
        memset(&g_xserdata, 0, sizeof(g_xserdata));

        xSER_init_tables();
        xSER_init_buffers(count, sizeinfo);

        DBprintf(DBML_VDBG, "XSER: Startup ... %d sandboxes\n", count);
    }

    return g_serinit;
}

// 0x8005C480, size 0x14, line 80
int xSerialShutdown()
{
    if (--g_serinit == 0)
        DBprintf(DBML_VDBG, "XSER: Shutdown\n");

    xVALIDATE_L(85, g_serinit>=0);
    return g_serinit;
}

// 0x8005C4A0, size 0xFC, line 95
// !! not matching yet, text of rat xserializer.cpp:78
void xSerialTraverse(int (*func)(unsigned int, xSerial *))
{
    S32 i = 0;
    st_XSERIAL_DATA_PRIV* xsd = &g_xserdata;
    st_SERIAL_CLIENTINFO* clt = NULL;
    xSerial xser;
    S32 rc = 0;

    xVALIDATE_L(98, func);

    for (i = 0; i < xsd->cltlist.cnt; i++) {
        clt = (st_SERIAL_CLIENTINFO*)xsd->cltlist.list[i];
        xVALIDATE_L(103, clt);

        xser.setClient(clt->idtag);

        rc = func(clt->idtag, &xser);
        if (!rc)
            break;
    }
}

// 0x8005C5A0, size 0x78, line 129
xSerial::~xSerial()
{
    F32 pct = 0.0f;

    xVALIDATE_L(130, this->ctxtdata);
    if (this->ctxtdata) {
        pct = (F32)this->bittally / (this->ctxtdata->actsize * 8);
        pct *= 100.0f;
    }
}

// 0x8005C620, size 0x58, line 157
void xSerial::setClient(unsigned int idtag)
{
    prepare(idtag);
}

// 0x8005C680, size 0x100, line 170
int xSerial::Write(char *data, int elesize, int n)
{
    xVALIDATE_L(167, n!=0);
    if (n == 0)
        return 0;

    S32 nbit, numbytes;
    if (n > 0) {
        numbytes = n * elesize;
        nbit = numbytes * 8;
    } else {
        nbit = -n;
        numbytes = (nbit + 7) / 8;
        numbytes = (numbytes + 3) & ~3;
        xVALIDATE_L(194, elesize==4);
        xVALIDATE_MSG_L(209, numbytes <= 4, "XSER: Supports >4bytes w/ _bn; just unexpected");
    }
    xVALIDATE_L(212, nbit>0);

    if (n < 0) {
        S32 bidx = 0;
        S32* iptr = (S32*)data;
        for (S32 i = 0; i < nbit; i++) {
            S32 bitval = *iptr & g_tbl_onbit[bidx];

            wrbit(bitval);

            bidx++;
            if (bidx == XSER_BITOP_DEPTH) {
                bidx = 0;
                iptr++;
                numbytes -= 4;
            }
            xVALIDATE_L(250, numbytes>=0);
        }
    } else {
        xVALIDATE_L(254, (elesize==1)||(elesize==2)||(elesize==4));
        S32 bidx = 0;
        char* cptr = data;
        for (S32 i = 0; i < nbit; i++) {
            S32 bitval = *cptr & g_tbl_onbit[bidx];

            wrbit(bitval);

            bidx++;
            if (bidx == 8) {
                bidx = 0;
                cptr++;
                numbytes--;
            }
            xVALIDATE_L(276, numbytes>=0);
        }
    }

    return nbit;
}

// 0x8005C780, size 0x30, line 326
int xSerial::Write_b1(int bits)
{
    return Write((char*)&bits, 4, -1);
}

// 0x8005C7B0, size 0x30, line 336
int xSerial::Write_b2(int bits)
{
    return Write((char*)&bits, 4, -2);
}

// 0x8005C7E0, size 0x30, line 341
int xSerial::Write_b2(unsigned int bits)
{
    return Write((char*)&bits, 4, -2);
}

// 0x8005C810, size 0x30, line 398
int xSerial::Write(char data)
{
    return Write((char*)&data, 1, 1);
}

// 0x8005C840, size 0x30, line 403
int xSerial::Write(unsigned char data)
{
    return Write((char*)&data, 1, 1);
}

// 0x8005C870, size 0x30, line 423
int xSerial::Write(short data)
{
    return Write((char*)&data, 2, 1);
}

// 0x8005C8A0, size 0x30, line 428
int xSerial::Write(int data)
{
    return Write((char*)&data, 4, 1);
}

// 0x8005C950, size 0x30, line 443
int xSerial::Write(unsigned int data)
{
    return Write((char*)&data, 4, 1);
}

// 0x8005C8D0, size 0x34, line 433
int xSerial::Write(long long data)
{
    return this->Write((char *)&data, 8, 1);
}

// 0x8005C910, size 0x34, line 438
int xSerial::Write(unsigned long long data)
{
    return this->Write((char *)&data, 8, 1);
}

// 0x8005C980, size 0xC, line 448
int xSerial::Write(float data)
{
    return Write((char*)&data, 4, 1);
}

// 0x8005C990, size 0xC, line 488
int xSerial::Write(char *data, int n)
{
    return this->Write(data, 1, n);
}

// 0x8005C990, size 0xC, line 488
int xSerial::Write(unsigned long long *data, int n)
{
    return this->Write((char *)data, 8, n);
}

// 0x8005C9A0, size 0x150, line 507
int xSerial::Read(char *buf, int elesize, int n)
{
    S32 nbit = 0;
    S32 numbytes = 0;
    S32* iptr = NULL;
    S32 bidx = 0;
    S32 i = 0;

    if (n > 0) {
        numbytes = n * elesize;
        nbit = numbytes * 8;
    } else {
        nbit = -n;
        numbytes = (nbit + 7) / 8;
        numbytes = (numbytes + 3) & ~3;
        xVALIDATE_MSG_L(508, numbytes <= 4,
                        "Properly supports >4byte read from _bn; just unexpected");
    }
    xVALIDATE_L(515, nbit>0);

    if (n < 0) {
        bidx = 0;
        iptr = (S32*)buf;
        for (i = 0; i < nbit; i++) {
            S32 bitval = rdbit();

            if (bitval)
                *iptr |= g_tbl_onbit[bidx];
            else
                *iptr &= g_tbl_clear[bidx];

            bidx++;
            if (bidx == XSER_BITOP_DEPTH) {
                bidx = 0;
                iptr++;
                numbytes -= 4;
            }
            xVALIDATE_L(542, numbytes>=0);
        }
    } else {
        bidx = 0;
        char* cptr = buf;
        for (i = 0; i < nbit; i++) {
            S32 bitval = rdbit();

            if (bitval)
                *cptr |= (char)g_tbl_onbit[bidx];
            else
                *cptr &= (char)g_tbl_clear[bidx];

            bidx++;
            if (bidx == 8) {
                bidx = 0;
                cptr++;
                numbytes--;
            }
            xVALIDATE_L(568, numbytes>=0);
        }
    }

    return nbit;
}

// 0x8005CAF0, size 0xC, line 618
int xSerial::Read_b1(int *bits)
{
    return Read((char*)bits, 4, -1);
}

// 0x8005CB00, size 0xC, line 623
int xSerial::Read_b1(unsigned int *bits)
{
    return Read((char*)bits, 4, -1);
}

// 0x8005CB10, size 0xC, line 633
int xSerial::Read_b2(unsigned int *bits)
{
    return Read((char*)bits, 4, -2);
}

// 0x8005CB20, size 0xC, line 690
int xSerial::Read(char *buf)
{
    return Read((char*)buf, 1, 1);
}

// 0x8005CB30, size 0xC, line 695
int xSerial::Read(unsigned char *buf)
{
    return Read((char*)buf, 1, 1);
}

// 0x8005CB40, size 0xC, line 715
S32 xSerial::Read(short *buf)
{
    return Read((char*)buf, 2, 1);
}

// 0x8005CB50, size 0xC, line 720
int xSerial::Read(int *buf)
{
    return Read((char*)buf, 4, 1);
}

// 0x8005CB60, size 0xC, line 725
int xSerial::Read(unsigned int *buf)
{
    return Read((char*)buf, 4, 1);
}

// 0x8005CB70, size 0xC, line 730
int xSerial::Read(long long *buf)
{
    return this->Read((char *)buf, 8, 1);
}

// 0x8005CB80, size 0xC, line 735
int xSerial::Read(unsigned long long *buf)
{
    return this->Read((char *)buf, 8, 1);
}

// 0x8005CB90, size 0xC, line 740
int xSerial::Read(float *buf)
{
    return Read((char*)buf, 4, 1);
}

// 0x8005CBA0, size 0xC, line 780
int xSerial::Read(char *buf, int n)
{
    return this->Read(buf, 1, n);
}

// 0x8005CBA0, size 0xC, line 780
int xSerial::Read(unsigned long long *buf, int n)
{
    return this->Read((char *)buf, 8, n);
}

// 0x8005CBB0, size 0xC0, line 808
void xSerial::wrbit(int is_on)
{
    st_SERIAL_CLIENTINFO* clt = this->ctxtdata;

    xVALIDATE_L(767, clt->idtag == this->idtag);

    if (this->bittally + 1 > clt->actsize * 8) {
        xASSERT_FMT_L(785, this->warned,
                      "XSER: Client %s playing in someone else's sandbox\nPersistent data will be lost.", xUtil_idtag2string(this->idtag));
        this->warned = TRUE;
        return;
    }

    clt->membuf[this->curele] &= g_tbl_clear[this->bitidx];
    if (is_on)
        clt->membuf[this->curele] |= g_tbl_onbit[this->bitidx];

    this->bitidx++;
    if (this->bitidx == XSER_BITOP_DEPTH) {
        this->curele++;
        this->bitidx = 0;
    }
    xVALIDATE_L(811, this->bitidx < XSER_BITOP_DEPTH);

    this->bittally++;
}

// 0x8005CC70, size 0x94, line 867
int xSerial::rdbit()
{
    st_SERIAL_CLIENTINFO* clt = this->ctxtdata;
    S32 is_on = FALSE;

    xVALIDATE_L(828, clt->idtag == this->idtag);

    if (this->bittally + 1 > clt->actsize * 8) {
        if (!this->warned)
            DBprintf(DBML_WARN, "XSER: Client %s playing in someone else's sandbox\n",
                     xUtil_idtag2string(this->idtag));
        this->warned = TRUE;
        return is_on;
    }

    is_on = (clt->membuf[this->curele] & g_tbl_onbit[this->bitidx]) ? TRUE : FALSE;

    this->bitidx++;
    if (this->bitidx == XSER_BITOP_DEPTH) {
        this->curele++;
        this->bitidx = 0;
    }
    xVALIDATE_L(867, this->bitidx < XSER_BITOP_DEPTH);

    this->bittally++;

    return is_on;
}

// inlined everywhere, debug size 0x64
void xSerial::prepare(unsigned int idtag)
{
    st_SERIAL_CLIENTINFO* clt = NULL;

    clt = XSER_get_client(idtag);

    this->idtag = clt->idtag;
    this->baseoff = clt->trueoff;
    this->ctxtdata = clt;

    this->warned = FALSE;
    this->curele = 0;
    this->bitidx = 0;
    this->bittally = 0;
}

// 0x8005CD10, size 0x18, line 953
void xSerialWipeMainBuffer()
{
    st_XSERIAL_DATA_PRIV* xser = &g_xserdata;

    xVALIDATE_MSG_L(912, xser->bitbuf && xser->buf_bytcnt, "XSER: No buffer?!? Was Startup called?");

    memset(xser->bitbuf, 0, xser->buf_bytcnt);
}

// inlined everywhere, debug size 0x4c
static void xSER_init_tables()
{
    S32 i = 0;

    for (i = 0; i < XSER_BITOP_DEPTH; i++) {
        g_tbl_onbit[i] = 1 << i;
        g_tbl_clear[i] = ~(1 << i);
    }
}

// 0x8005CD30, size 0xA90, line 993
static void xSER_init_buffers(int count, st_SERIAL_PERCID_SIZE *sizeinfo)
{
    st_XSERIAL_DATA_PRIV* xsd = &g_xserdata;
    S32 i = 0;
    S32 tally = 0;

    S32 sicnt = 0;
    st_SERIAL_PERCID_SIZE* sitmp = NULL;
    st_SERIAL_CLIENTINFO* tmp_clt = NULL;
    size_t s;

    xVALIDATE_L(958, count>0);
    xVALIDATE_L(961, (s=sizeof(S32)) == XSER_BITOP_ELESIZE);

    XOrdInit(&g_xserdata.cltlist, count, eMemMgrTag_Serializer, 0);

    xsd->cltbuf = (st_SERIAL_CLIENTINFO*)xMEMALLOC_L((U32)count * sizeof(st_SERIAL_CLIENTINFO), 0, eMemMgrTag_Serializer, 'SERC', 967);
    memset(xsd->cltbuf, 0, count * sizeof(st_SERIAL_CLIENTINFO));
    xsd->cltnext = xsd->cltbuf;

    sitmp = sizeinfo;
    while (sitmp->idtag) {
        tally += (sitmp->needsize + 3) & ~3;
        sicnt++;
        sitmp++;
    }

    xVALIDATE_L(984, (tally%4)==0);
    tally += (count - sicnt) * 1024;
    DBprintf(DBML_VDBG, "XSER: Sandbox total: %d\n", tally);
    xsd->bitbuf = (S32*)xMEMALLOC_L(tally, 0, eMemMgrTag_Serializer, 'XSER', 992);
    g_initbitbuf = (S32*)xMEMALLOC_L(tally, 0, eMemMgrTag_Serializer, 'XSER', 993);
    memset(xsd->bitbuf, 0, tally);
    xsd->buf_bytcnt = tally;

    tmp_clt = xsd->cltnext;
    sitmp = sizeinfo;
    tally = 0;
    while (sitmp->idtag) {
        DBprintf(DBML_VDBG, "XSER: Registering custom client '%s'\n", xUtil_idtag2string(sitmp->idtag));

        tmp_clt->idtag = sitmp->idtag;
        tmp_clt->trueoff = tally;
        tmp_clt->actsize = (sitmp->needsize + 3) & ~3;
        tmp_clt->membuf = &xsd->bitbuf[tally / 4];
        XOrdAppend(&xsd->cltlist, tmp_clt);

        tally += tmp_clt->actsize;
        sitmp++;
        tmp_clt++;
    }

    XOrdSort(&xsd->cltlist, xSER_ord_compare);
    xsd->cltnext = tmp_clt;

    for (i = sicnt; i < count; i++) {
        tmp_clt->idtag = 0;
        tmp_clt->trueoff = tally;
        tmp_clt->actsize = 1024;
        tmp_clt->membuf = &xsd->bitbuf[tally / 4];
        tally += tmp_clt->actsize;
        tmp_clt++;
    }

    xVALIDATE_L(1060, tally <= xsd->buf_bytcnt);
    xVALIDATE_L(1062, tally == xsd->buf_bytcnt);
}

// 0x8005D7C0, size 0x2C, line 1113
int xSER_ord_compare(void *e1, void *e2)
{
    S32 rc = 0;

    st_SERIAL_CLIENTINFO* clt_a = (st_SERIAL_CLIENTINFO*)e1;
    st_SERIAL_CLIENTINFO* clt_b = (st_SERIAL_CLIENTINFO*)e2;

    if (clt_a->idtag < clt_b->idtag)
        rc = -1;
    else if (clt_a->idtag > clt_b->idtag)
        rc = 1;
    else
        rc = 0;

    return rc;
}

// 0x8005D7F0, size 0x28, line 1129
int xSER_ord_test(const void *key, void *elt)
{
    S32 rc = 0;

    U32 idtag = (U32)key;
    st_SERIAL_CLIENTINFO* clt = (st_SERIAL_CLIENTINFO*)elt;

    if (idtag < clt->idtag)
        rc = -1;
    else if (idtag > clt->idtag)
        rc = 1;
    else
        rc = 0;

    return rc;
}

// 0x8005D820, size 0x94, line 1147
st_SERIAL_CLIENTINFO *XSER_get_client(unsigned int idtag)
{
    st_XSERIAL_DATA_PRIV* xsd = &g_xserdata;
    st_SERIAL_CLIENTINFO* clt = NULL;
    S32 idx = -1;

    idx = XOrdLookup(&xsd->cltlist, (void*)idtag, xSER_ord_test);
    if (idx < 0) {
        DBprintf(DBML_VDBG, "XSER: Adding client '%s'\n", xUtil_idtag2string(idtag));

        clt = xsd->cltnext;
        xsd->cltnext++;

        xVALIDATE_L(1120, clt->idtag==0);
        clt->idtag = idtag;

        xVALIDATE_L(1124, clt->actsize>0);
        xVALIDATE_L(1125, clt->membuf);
        XOrdInsert(&xsd->cltlist, clt, xSER_ord_compare);
    } else {
        DBprintf(DBML_VDBG, "XSER: Found existing client '%s'\n", xUtil_idtag2string(idtag));
        clt = (st_SERIAL_CLIENTINFO*)xsd->cltlist.list[idx];
        xVALIDATE_L(1132, clt->membuf);
    }

    xVALIDATE_L(1135, clt);
    xVALIDATE_L(1136, clt->idtag==idtag);

    xVALIDATE_L(1144, xsd->cltnext < (xsd->cltbuf + (xsd->cltlist.max)));

    return clt;
}

// 0x8005D8C0, size 0x1C, line 1359
void xSerialSetBackUpBuffer()
{
    memcpy(g_initbitbuf, g_xserdata.bitbuf, g_xserdata.buf_bytcnt);
}

// 0x8005D8E0, size 0x1C, line 1366
void xSerialLoadBackUpBuffer()
{
    memcpy(g_xserdata.bitbuf, g_initbitbuf, g_xserdata.buf_bytcnt);
}
