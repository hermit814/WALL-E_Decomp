// 0x8005C340, size 0x134, line 54
// TODO: int xSerialStartup(int, st_SERIAL_PERCID_SIZE *)

// 0x8005C480, size 0x14, line 80
int xSerialShutdown() {
    int t1 = g_serinit - 1;
    g_serinit = t1;
    return t1;
}

// 0x8005C4A0, size 0xFC, line 95
// TODO: void xSerialTraverse(int (*)(unsigned int, xSerial *))
//   locals: int i; st_XSERIAL_DATA_PRIV *xsd; st_SERIAL_CLIENTINFO *clt; xSerial xser; int rc

#ifdef NON_MATCHING
// 0x8005C5A0, size 0x78, line 129. Compiles, but does not match the original code.
xSerial::~xSerial() {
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

#ifdef NON_MATCHING
// 0x8005C680, size 0x100, line 170. Compiles, but does not match the original code.
int xSerial::Write(char *a0, int a1, int a2) {
    if (a2) {
        int nbit;
        if (a2 > 0) {
            nbit = a2 * a1 << 3;
        } else {
            nbit = -a2;
        }
        if (a2 < 0) {
            int i = 0;
            int *iptr = (int *)a0;
            int bidx = 0;
            while (i < nbit) {
                this->wrbit(*iptr & g_tbl_onbit[bidx]);
                int t1 = bidx + 1;
                int v1;
                char *cptr;
                if (t1 == 32) {
                    v1 = 0;
                    cptr = (char *)(iptr + 1);
                } else {
                    v1 = t1;
                    cptr = (char *)iptr;
                }
                i = i + 1;
                iptr = (int *)cptr;
                bidx = v1;
            }
        } else {
            int v2 = 0;
            char *v3 = a0;
            int v4 = 0;
            while (v4 < nbit) {
                this->wrbit(*v3 & g_tbl_onbit[v2]);
                int t2 = v2 + 1;
                int v5;
                char *v6;
                if (t2 == 8) {
                    v5 = 0;
                    v6 = v3 + 1;
                } else {
                    v5 = t2;
                    v6 = v3;
                }
                v2 = v5;
                v3 = v6;
                v4 = v4 + 1;
            }
        }
        return nbit;
    }
    return 0;
}
#endif

// 0x8005C780, size 0x30, line 326
// TODO: int xSerial::Write_b1(int)

// 0x8005C7B0, size 0x30, line 336
// TODO: int xSerial::Write_b2(int)

// 0x8005C7E0, size 0x30, line 341
// TODO: int xSerial::Write_b2(unsigned int)

// 0x8005C810, size 0x30, line 398
// TODO: int xSerial::Write(char)

// 0x8005C840, size 0x30, line 403
// TODO: int xSerial::Write(unsigned char)

// 0x8005C870, size 0x30, line 423
// TODO: int xSerial::Write(int)

// 0x8005C8A0, size 0x30, line 428
// TODO: int xSerial::Write(unsigned int)

// 0x8005C8D0, size 0x34, line 433
// TODO: int xSerial::Write(long long)

// 0x8005C910, size 0x34, line 438
// TODO: int xSerial::Write(unsigned long long)

// 0x8005C950, size 0x30, line 443
// TODO: int xSerial::Write(float)

// 0x8005C980, size 0xC, line 448
int xSerial::Write(char *a0, int a1) {
    return this->Write(a0, 1, a1);
}

// 0x8005C990, size 0xC, line 488
int xSerial::Write(unsigned long long *a0, int a1) {
    return this->Write((char *)a0, 8, a1);
}

#ifdef NON_MATCHING
// 0x8005C9A0, size 0x150, line 507. Compiles, but does not match the original code.
int xSerial::Read(char *a0, int a1, int a2) {
    int nbit;
    if (a2 > 0) {
        nbit = a2 * a1 << 3;
    } else {
        nbit = -a2;
    }
    if (a2 < 0) {
        int i = 0;
        int *iptr = (int *)a0;
        int bidx = 0;
        while (i < nbit) {
            if (this->rdbit()) {
                *iptr = *iptr | g_tbl_onbit[bidx];
            } else {
                *iptr = *iptr & g_tbl_clear[bidx];
            }
            int t1 = bidx + 1;
            int *v1;
            int v2;
            if (t1 == 32) {
                v1 = iptr + 1;
                v2 = 0;
            } else {
                v1 = iptr;
                v2 = t1;
            }
            i = i + 1;
            iptr = v1;
            bidx = v2;
        }
    } else {
        char *cptr = a0;
        int v3 = 0;
        int v4 = 0;
        while (v3 < nbit) {
            if (this->rdbit()) {
                *cptr = *cptr | (signed char)g_tbl_onbit[v4];
            } else {
                *cptr = *cptr & (signed char)g_tbl_clear[v4];
            }
            int t2 = v4 + 1;
            char *v5;
            int v6;
            if (t2 == 8) {
                v5 = cptr + 1;
                v6 = 0;
            } else {
                v5 = cptr;
                v6 = t2;
            }
            cptr = v5;
            v3 = v3 + 1;
            v4 = v6;
        }
    }
    return nbit;
}
#endif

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

#ifdef NON_MATCHING
// 0x8005CC70, size 0x94, line 867. Compiles, but does not match the original code.
int xSerial::rdbit() {
    st_SERIAL_CLIENTINFO *t2 = this->ctxtdata;
    if (this->bittally + 1 > t2->actsize << 3) {
        this->warned = 1;
        return 0;
    } else {
        int t3 = this->bitidx;
        int t4 = this->curele;
        int *t5 = t2->membuf;
        int t6 = g_tbl_onbit[t3];
        int t7 = t5[t4];
        int t8 = t3 + 1;
        int t9 = t7 & t6;
        this->bitidx = t8;
        int t10 = -t9;
        int t11 = t10 | t9;
        unsigned int t12 = (unsigned int)t11 >> 31;
        if (t8 == 32) {
            this->curele = t4 + 1;
            this->bitidx = 0;
        }
        this->bittally = this->bittally + 1;
        return t12;
    }
}
#endif

// 0x8005CD10, size 0x18, line 953
void xSerialWipeMainBuffer() {
    memset(g_xserdata.bitbuf, 0, g_xserdata.buf_bytcnt);
}

// 0x8005CD30, size 0xA90, line 993
// TODO: void xSER_init_buffers(int, st_SERIAL_PERCID_SIZE *)
//   locals: st_XSERIAL_DATA_PRIV *xsd; int i; int tally; int sicnt; st_SERIAL_PERCID_SIZE *sitmp; st_SERIAL_CLIENTINFO *tm
//           p_clt

// 0x8005D7C0, size 0x2C, line 1113
// TODO: int xSER_ord_compare(void *, void *)
//   locals: int rc

// 0x8005D7F0, size 0x28, line 1129
// TODO: int xSER_ord_test(const void *, void *)
//   locals: int rc; unsigned int idtag

// 0x8005D820, size 0x94, line 1147
// TODO: st_SERIAL_CLIENTINFO * XSER_get_client(unsigned int)
//   locals: st_XSERIAL_DATA_PRIV *xsd; st_SERIAL_CLIENTINFO *clt; int idx

// 0x8005D8C0, size 0x1C, line 1359
void xSerialSetBackUpBuffer() {
    memcpy(g_initbitbuf, g_xserdata.bitbuf, g_xserdata.buf_bytcnt);
}

// 0x8005D8E0, size 0x1C, line 1366
void xSerialLoadBackUpBuffer() {
    memcpy(g_xserdata.bitbuf, g_initbitbuf, g_xserdata.buf_bytcnt);
}
