#ifdef NON_MATCHING
// 0x8005C340, size 0x134, line 54. Compiles, but does not match the original code.
int xSerialStartup(int count, st_SERIAL_PERCID_SIZE *sizeinfo) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t7;
    int t9;
    int t1;
    int (*v1)[32];
    int v2;
    int (*v3)[32];
    int t3;
    int t4;
    int t5;
    int t6;
    int t8;
    int t10;
    t1 = g_serinit;
    gp_xser_sizeinfo = sizeinfo;
    g_serinit = t1 + 1;
    if (!t1) {
        memset(&g_xserdata, 0, 36);
        v1 = &g_tbl_clear;
        v2 = 0;
        v3 = &g_tbl_onbit;
        for (int i2 = 0; i2 < 4; i2++) {
            t3 = 1 << v2;
            *(int *)v3 = t3;
            t4 = 1 << v2 + 1;
            *(int *)v1 = ~(t3 | t3);
            t5 = 1 << v2 + 2;
            *(int *)((char *)v3 + 0x4) = t4;
            t6 = 1 << v2 + 3;
            *(int *)((char *)v1 + 0x4) = ~(t4 | t4);
            t7 = 1 << v2 + 4;
            *(int *)((char *)v3 + 0x8) = t5;
            t8 = 1 << v2 + 5;
            *(int *)((char *)v1 + 0x8) = ~(t5 | t5);
            t9 = 1 << v2 + 6;
            *(int *)((char *)v3 + 0xc) = t6;
            t10 = 1 << v2 + 7;
            *(int *)((char *)v1 + 0xc) = ~(t6 | t6);
            *(int *)((char *)v3 + 0x10) = t7;
            *(int *)((char *)v1 + 0x10) = ~(t7 | t7);
            *(int *)((char *)v3 + 0x14) = t8;
            *(int *)((char *)v1 + 0x14) = ~(t8 | t8);
            *(int *)((char *)v3 + 0x18) = t9;
            *(int *)((char *)v1 + 0x18) = ~(t9 | t9);
            *(int *)((char *)v3 + 0x1c) = t10;
            *(int *)((char *)v1 + 0x1c) = ~(t10 | t10);
            v1 = (int (*)[32])((char *)v1 + 0x20);
            v2 += 8;
            v3 = (int (*)[32])((char *)v3 + 0x20);
        }
        xSER_init_buffers(count, sizeinfo);
    }
    return g_serinit;
}
#endif

// 0x8005C480, size 0x14, line 80
int xSerialShutdown() {
    int t1 = g_serinit - 1;
    g_serinit = t1;
    return t1;
}

#ifdef NON_MATCHING
// 0x8005C4A0, size 0xFC, line 95. Compiles, but does not match the original code.
void xSerialTraverse(int (*func)(unsigned int, xSerial *)) {
    int i;
    st_XSERIAL_DATA_PRIV *xsd = &g_xserdata;
    st_SERIAL_CLIENTINFO *clt;
    xSerial xser;
    xser.idtag = 0;
    xser.baseoff = 0;
    xser.ctxtdata = 0;
    xser.warned = 0;
    xser.curele = 0;
    xser.bitidx = 0;
    xser.bittally = 0;
    i = 0;
    while (i < xsd->cltlist.cnt) {
        clt = (st_SERIAL_CLIENTINFO *)xsd->cltlist.list[i];
        unsigned int t1 = clt->idtag;
        st_SERIAL_CLIENTINFO *t2 = XSER_get_client(t1);
        xser.idtag = t2->idtag;
        xser.baseoff = t2->trueoff;
        xser.ctxtdata = t2;
        xser.warned = 0;
        xser.curele = 0;
        xser.bitidx = 0;
        xser.bittally = 0;
        if (func(clt->idtag, &xser)) {
            i++;
        } else {
            break;
        }
    }
    if (xser.ctxtdata) {
    }
}
#endif

#ifdef NON_MATCHING
// 0x8005C5A0, size 0x78, line 129. Compiles, but does not match the original code.
xSerial::~xSerial() {
int d__ __attribute__((aligned(16))); (void)d__;
}
#endif

// 0x8005C620, size 0x58, line 157
void xSerial::setClient(unsigned int a0) {
    st_SERIAL_CLIENTINFO *t1 = XSER_get_client(a0);
    this->idtag = t1->idtag;
    this->baseoff = t1->trueoff;
    this->ctxtdata = t1;
    this->warned = 0;
    this->curele = 0;
    this->bitidx = 0;
    this->bittally = 0;
}

// 0x8005C680, size 0x100, line 170
int xSerial::Write(char *a0, int a1, int a2) {
    int nbit;
    if (!a2) {
        return 0;
    }
    if (a2 > 0) {
        nbit = a2 * a1 << 3;
    } else {
        nbit = -a2;
    }
    if (a2 < 0) {
        int bidx = 0;
        int *iptr = (int *)a0;
        int i = 0;
        for (; i < nbit; i++) {
            this->wrbit(*iptr & g_tbl_onbit[bidx]);
            bidx++;
            if (bidx == 32) {
                bidx = 0;
                iptr++;
            }
        }
    } else {
        int bidx_2 = 0;
        char *cptr = a0;
        int i_2 = 0;
        for (; i_2 < nbit; i_2++) {
            this->wrbit(*cptr & g_tbl_onbit[bidx_2]);
            bidx_2++;
            if (bidx_2 == 8) {
                bidx_2 = 0;
                cptr++;
            }
        }
    }
    return nbit;
}

// 0x8005C780, size 0x30, line 326
// xSerial::Write_b1(int): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8005C7B0, size 0x30, line 336
// xSerial::Write_b2(int): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8005C7E0, size 0x30, line 341
int xSerial::Write_b2(unsigned int bits) {
    char tmp1;
    *((int *)&tmp1) = bits;
    return this->Write(&tmp1, 4, -2);
}

// 0x8005C810, size 0x30, line 398
// xSerial::Write(char): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8005C840, size 0x30, line 403
// xSerial::Write(unsigned char): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8005C870, size 0x30, line 423
// xSerial::Write(int): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8005C8A0, size 0x30, line 428
// xSerial::Write(unsigned int): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8005C8D0, size 0x34, line 433
int xSerial::Write(long long data) {
    return this->Write((char *)&data, 8, 1);
}

// 0x8005C910, size 0x34, line 438
int xSerial::Write(unsigned long long data) {
    return this->Write((char *)&data, 8, 1);
}

// 0x8005C950, size 0x30, line 443
// xSerial::Write(float): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8005C980, size 0xC, line 448
int xSerial::Write(char *a0, int a1) {
    return this->Write(a0, 1, a1);
}

// 0x8005C990, size 0xC, line 488
int xSerial::Write(unsigned long long *a0, int a1) {
    return this->Write((char *)a0, 8, a1);
}

// 0x8005C9A0, size 0x150, line 507
int xSerial::Read(char *a0, int a1, int a2) {
    int nbit;
    int *iptr;
    int bidx;
    int i;
    if (a2 > 0) {
        nbit = a2 * a1 << 3;
    } else {
        nbit = -a2;
    }
    if (a2 < 0) {
        bidx = 0;
        iptr = (int *)a0;
        i = 0;
        for (; i < nbit; i++) {
            if (this->rdbit()) {
                *iptr |= g_tbl_onbit[bidx];
            } else {
                *iptr &= g_tbl_clear[bidx];
            }
            bidx++;
            if (bidx == 32) {
                bidx = 0;
                iptr++;
            }
        }
    } else {
        bidx = 0;
        char *cptr = a0;
        iptr = 0;
        for (; (int)iptr < (int)nbit; iptr = (int *)((char *)iptr + 0x1)) {
            if (this->rdbit()) {
                *cptr |= (signed char)g_tbl_onbit[bidx];
            } else {
                *cptr &= (signed char)g_tbl_clear[bidx];
            }
            bidx++;
            if (bidx == 8) {
                bidx = 0;
                cptr++;
            }
        }
    }
    return nbit;
}

// 0x8005CAF0, size 0xC, line 618
int xSerial::Read_b1(int *a0) {
    return this->Read((char *)a0, 4, -1);
}

// 0x8005CB00, size 0xC, line 623
int xSerial::Read_b1(unsigned int *a0) {
    return this->Read((char *)a0, 4, -1);
}

// 0x8005CB10, size 0xC, line 633
int xSerial::Read_b2(unsigned int *a0) {
    return this->Read((char *)a0, 4, -2);
}

// 0x8005CB20, size 0xC, line 690
int xSerial::Read(char *a0) {
    return this->Read(a0, 1, 1);
}

// 0x8005CB30, size 0xC, line 695
int xSerial::Read(unsigned char *a0) {
    return this->Read((char *)a0, 1, 1);
}

// 0x8005CB40, size 0xC, line 715
int xSerial::Read(int *a0) {
    return this->Read((char *)a0, 4, 1);
}

// 0x8005CB50, size 0xC, line 720
int xSerial::Read(unsigned int *a0) {
    return this->Read((char *)a0, 4, 1);
}

// 0x8005CB60, size 0xC, line 725
int xSerial::Read(long long *a0) {
    return this->Read((char *)a0, 8, 1);
}

// 0x8005CB70, size 0xC, line 730
int xSerial::Read(unsigned long long *a0) {
    return this->Read((char *)a0, 8, 1);
}

// 0x8005CB80, size 0xC, line 735
int xSerial::Read(float *a0) {
    return this->Read((char *)a0, 4, 1);
}

// 0x8005CB90, size 0xC, line 740
int xSerial::Read(char *a0, int a1) {
    return this->Read(a0, 1, a1);
}

// 0x8005CBA0, size 0xC, line 780
int xSerial::Read(unsigned long long *a0, int a1) {
    return this->Read((char *)a0, 8, a1);
}

// 0x8005CBB0, size 0xC0, line 808
void xSerial::wrbit(int a0) {
    st_SERIAL_CLIENTINFO *t2 = this->ctxtdata;
    if (this->bittally + 1 > t2->actsize << 3) {
        this->warned = 1;
        return;
    } else {
        t2->membuf[this->curele] = t2->membuf[this->curele] & g_tbl_clear[this->bitidx];
        if (a0) {
            t2->membuf[this->curele] = t2->membuf[this->curele] | g_tbl_onbit[this->bitidx];
        }
        int t3 = this->bitidx + 1;
        this->bitidx = t3;
        if (t3 == 32) {
            int t4 = this->curele;
            this->bitidx = 0;
            this->curele = t4 + 1;
        }
        this->bittally = this->bittally + 1;
        return;
    }
}

// 0x8005CC70, size 0x94, line 867
int xSerial::rdbit() {
    st_SERIAL_CLIENTINFO *t2 = this->ctxtdata;
    if (this->bittally + 1 > t2->actsize << 3) {
        this->warned = 1;
        return 0;
    }
    int t4 = t2->membuf[this->curele] & g_tbl_onbit[this->bitidx];
    ++this->bitidx;
    unsigned int t5 = (unsigned int)(-t4 | t4) >> 31;
    if (this->bitidx == 32) {
        this->curele = this->curele + 1;
        this->bitidx = 0;
    }
    this->bittally = this->bittally + 1;
    return t5;
}

// 0x8005CD10, size 0x18, line 953
void xSerialWipeMainBuffer() {
    memset(g_xserdata.bitbuf, 0, g_xserdata.buf_bytcnt);
}

// 0x8005CD30, size 0xA90, line 993
// TODO: void xSER_init_buffers(int, st_SERIAL_PERCID_SIZE *)
//   locals: st_XSERIAL_DATA_PRIV *xsd; int i; int tally; int sicnt; st_SERIAL_PERCID_SIZE *sitmp; st_SERIAL_CLIENTINFO *tm
//           p_clt

// 0x8005D7C0, size 0x2C, line 1113
int xSER_ord_compare(void *a0, void *a1) {
    int rc;
    if ((unsigned int)*(int *)a0 < *(int *)a1) {
        return -1;
    }
    rc = (unsigned int)(*(int *)a0 << __cntlzw(*(int *)a0 ^ *(int *)a1)) >> 31;
    return rc;
}

// 0x8005D7F0, size 0x28, line 1129
int xSER_ord_test(const void *a0, void *a1) {
    int rc;
    if ((unsigned int)a0 < (unsigned int)*(int *)a1) {
        return -1;
    }
    rc = (unsigned int)((int)a0 << __cntlzw((int)a0 ^ *(int *)a1)) >> 31;
    return rc;
}

// 0x8005D820, size 0x94, line 1147
st_SERIAL_CLIENTINFO *XSER_get_client(unsigned int idtag) {
    int t1 = XOrdLookup(&g_xserdata.cltlist, (const void *)idtag, xSER_ord_test);
    st_SERIAL_CLIENTINFO *clt;
    if (t1 < 0) {
        st_SERIAL_CLIENTINFO *t2 = g_xserdata.cltnext;
        g_xserdata.cltnext = (st_SERIAL_CLIENTINFO *)((char *)t2 + 0x10);
        t2->idtag = idtag;
        XOrdInsert(&g_xserdata.cltlist, t2, xSER_ord_compare);
        clt = t2;
    } else {
        void *t3 = g_xserdata.cltlist.list[t1];
        clt = (st_SERIAL_CLIENTINFO *)t3;
    }
    return clt;
}

// 0x8005D8C0, size 0x1C, line 1359
void xSerialSetBackUpBuffer() {
    memcpy(g_initbitbuf, g_xserdata.bitbuf, g_xserdata.buf_bytcnt);
}

// 0x8005D8E0, size 0x1C, line 1366
void xSerialLoadBackUpBuffer() {
    memcpy(g_xserdata.bitbuf, g_initbitbuf, g_xserdata.buf_bytcnt);
}
