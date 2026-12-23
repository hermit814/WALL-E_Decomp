#ifdef NON_MATCHING
// 0x8005C340, size 0x134, line 54. Compiles, but does not match the original code.
int xSerialStartup(int count, st_SERIAL_PERCID_SIZE *sizeinfo) {
    int t1;
    int (*v1)[32];
    int v2;
    int (*v3)[32];
    t1 = g_serinit;
    gp_xser_sizeinfo = sizeinfo;
    g_serinit = t1 + 1;
    if (!t1) {
        memset(&g_xserdata, 0, 36);
        v1 = &g_tbl_clear;
        v2 = 0;
        v3 = &g_tbl_onbit;
        for (int i2 = 0; i2 < 4; i2++) {
            *(int *)v3 = 1 << v2;
            *(int *)v1 = ~((1 << v2) | (1 << v2));
            *(int *)((char *)v3 + 0x4) = 1 << v2 + 1;
            *(int *)((char *)v1 + 0x4) = ~((1 << v2 + 1) | (1 << v2 + 1));
            *(int *)((char *)v3 + 0x8) = 1 << v2 + 2;
            *(int *)((char *)v1 + 0x8) = ~((1 << v2 + 2) | (1 << v2 + 2));
            *(int *)((char *)v3 + 0xc) = 1 << v2 + 3;
            *(int *)((char *)v1 + 0xc) = ~((1 << v2 + 3) | (1 << v2 + 3));
            *(int *)((char *)v3 + 0x10) = 1 << v2 + 4;
            *(int *)((char *)v1 + 0x10) = ~((1 << v2 + 4) | (1 << v2 + 4));
            *(int *)((char *)v3 + 0x14) = 1 << v2 + 5;
            *(int *)((char *)v1 + 0x14) = ~((1 << v2 + 5) | (1 << v2 + 5));
            *(int *)((char *)v3 + 0x18) = 1 << v2 + 6;
            *(int *)((char *)v1 + 0x18) = ~((1 << v2 + 6) | (1 << v2 + 6));
            *(int *)((char *)v3 + 0x1c) = 1 << v2 + 7;
            *(int *)((char *)v1 + 0x1c) = ~((1 << v2 + 7) | (1 << v2 + 7));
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
    if (this->ctxtdata) {
    }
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
// xSerial::Write_b1(int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005C7B0, size 0x30, line 336
// xSerial::Write_b2(int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005C7E0, size 0x30, line 341
int xSerial::Write_b2(unsigned int bits) {
    char tmp1;
    *((int *)&tmp1) = bits;
    return this->Write(&tmp1, 4, -2);
}

// 0x8005C810, size 0x30, line 398
// xSerial::Write(char): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005C840, size 0x30, line 403
// xSerial::Write(unsigned char): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005C870, size 0x30, line 423
// xSerial::Write(int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005C8A0, size 0x30, line 428
// xSerial::Write(unsigned int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005C8D0, size 0x34, line 433
int xSerial::Write(long long data) {
    return this->Write((char *)&data, 8, 1);
}

// 0x8005C910, size 0x34, line 438
int xSerial::Write(unsigned long long data) {
    return this->Write((char *)&data, 8, 1);
}

// 0x8005C950, size 0x30, line 443
// xSerial::Write(float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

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

#ifdef NON_MATCHING
// 0x8005CD30, size 0xA90, line 993. Compiles, but does not match the original code.
void xSER_init_buffers(int count, st_SERIAL_PERCID_SIZE *sizeinfo) {
    st_XSERIAL_DATA_PRIV *xsd = &g_xserdata;
    int tally = 0;
    int sicnt = 0;
    st_SERIAL_PERCID_SIZE *sitmp;
    st_SERIAL_CLIENTINFO *tmp_clt;
    int v1 = 1;
    if (count >= 1) {
        v1 = count;
    }
    void *t1 = Memory::AllocGlobalHeap(v1 << 2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
            eMemMgrTag t3 = memWatermark.allocList.memTag;
            void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                ((st_XSERIAL_DATA_PRIV *)t4)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t4)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t4)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t4;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            eMemMgrTag t6 = memWatermark.allocList.memTag;
            void *t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
            if (t7) {
                ((st_XSERIAL_DATA_PRIV *)t7)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t7)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t7)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Block *)t7;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t1;
    memset(t1, 0, v1 << 2);
    g_xserdata.cltlist.cnt = 0;
    g_xserdata.cltlist.list = (void **)t1;
    g_xserdata.cltlist.max = v1;
    g_xserdata.cltlist.warnlvl = (int)(0.95f * (float)v1);
    if (g_xserdata.cltlist.warnlvl == v1) {
        g_xserdata.cltlist.warnlvl = (v1 - 1) & ~((v1 - 1) >> 31);
    }
    void *t8 = Memory::AllocGlobalHeap(count << 4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
            eMemMgrTag t10 = memWatermark.allocList.memTag;
            void *t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
            if (t11) {
                ((st_XSERIAL_DATA_PRIV *)t11)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t11)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t11)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t11;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
            eMemMgrTag t13 = memWatermark.allocList.memTag;
            void *t14 = Memory::AllocGlobalHeap(16, t12, t13, false);
            if (t14) {
                ((st_XSERIAL_DATA_PRIV *)t14)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t14)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t14)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Block *)t14;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t8;
    memset(t8, 0, count << 4);
    xsd->cltbuf = (st_SERIAL_CLIENTINFO *)t8;
    memset(xsd->cltbuf, 0, count << 4);
    xsd->cltnext = xsd->cltbuf;
    sitmp = sizeinfo;
    while ((int)sitmp->idtag) {
        sicnt++;
        int v2 = sitmp->needsize;
        tally += (v2 + 3) & 0xfffffffc;
        sitmp = (st_SERIAL_PERCID_SIZE *)((char *)sitmp + 0x8);
    }
    void *t15 = Memory::AllocGlobalHeap(tally + ((count - sicnt) << 10), (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t16 = memWatermark.allocList.heap;
            eMemMgrTag t17 = memWatermark.allocList.memTag;
            void *t18 = Memory::AllocGlobalHeap(16, t16, t17, false);
            if (t18) {
                ((st_XSERIAL_DATA_PRIV *)t18)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t18)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t18)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t18;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t19 = memWatermark.allocList.heap;
            eMemMgrTag t20 = memWatermark.allocList.memTag;
            void *t21 = Memory::AllocGlobalHeap(16, t19, t20, false);
            if (t21) {
                ((st_XSERIAL_DATA_PRIV *)t21)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t21)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t21)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Block *)t21;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t15;
    memset(t15, 0, tally + ((count - sicnt) << 10));
    xsd->bitbuf = (int *)t15;
    void *t22 = Memory::AllocGlobalHeap(tally + ((count - sicnt) << 10), (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t23 = memWatermark.allocList.heap;
            eMemMgrTag t24 = memWatermark.allocList.memTag;
            void *t25 = Memory::AllocGlobalHeap(16, t23, t24, false);
            if (t25) {
                ((st_XSERIAL_DATA_PRIV *)t25)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t25)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t25)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t25;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t26 = memWatermark.allocList.heap;
            eMemMgrTag t27 = memWatermark.allocList.memTag;
            void *t28 = Memory::AllocGlobalHeap(16, t26, t27, false);
            if (t28) {
                ((st_XSERIAL_DATA_PRIV *)t28)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t28)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t28)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Block *)t28;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t22;
    memset(t22, 0, tally + ((count - sicnt) << 10));
    g_initbitbuf = (int *)t22;
    int *t29 = xsd->bitbuf;
    memset(t29, 0, tally + ((count - sicnt) << 10));
    xsd->buf_bytcnt = tally + ((count - sicnt) << 10);
    tmp_clt = xsd->cltnext;
    int v3 = 0;
    while ((int)sizeinfo->idtag) {
        tmp_clt->idtag = sizeinfo->idtag;
        tmp_clt->trueoff = v3;
        tmp_clt->actsize = (sizeinfo->needsize + 3) & 0xfffffffc;
        tmp_clt->membuf = &xsd->bitbuf[v3 / 4];
        if (xsd->cltlist.cnt < xsd->cltlist.max) {
            int t30 = xsd->cltlist.cnt + 1;
            xsd->cltlist.list[xsd->cltlist.cnt] = tmp_clt;
            xsd->cltlist.cnt = t30;
        }
        sizeinfo = (st_SERIAL_PERCID_SIZE *)((char *)sizeinfo + 0x8);
        int v4 = tmp_clt->actsize;
        v3 += v4;
        tmp_clt = (st_SERIAL_CLIENTINFO *)((char *)tmp_clt + 0x10);
    }
    XOrdSort(&xsd->cltlist, xSER_ord_compare);
    xsd->cltnext = tmp_clt;
    if (sicnt < count) {
        int t31 = count - 8;
        int v10;
        if (count - sicnt > 8) {
            int v5 = 0;
            int v6 = 0;
            int v7 = 0;
            int v8 = 0;
            if (sicnt <= count && count <= 0x7ffffffe) {
                v8 = 1;
            }
            if (v8 && sicnt <= 0x7ffffffe) {
                v7 = 1;
            }
            if (v7 && (unsigned int)sicnt != 0x80000000) {
                v6 = 1;
            }
            if (v6) {
                int v9 = 1;
                if ((count & 0x80000000) == (-sicnt & 0x80000000) && (count & 0x80000000) != ((count - sicnt) & 0x80000000)) {
                    v9 = 0;
                }
                if (v9) {
                    v5 = 1;
                }
            }
            if (v5 && sicnt < t31) {
                v10 = v3;
                int i;
                int v11;
                for (i = 0; i < (int)((unsigned int)(t31 + 7 - sicnt) >> 3); i++) {
                    tmp_clt->idtag = 0;
                    *(int *)((char *)tmp_clt + 0x10) = 0;
                    *(int *)((char *)tmp_clt + 0x20) = 0;
                    *(int *)((char *)tmp_clt + 0x30) = 0;
                    *(int *)((char *)tmp_clt + 0x40) = 0;
                    *(int *)((char *)tmp_clt + 0x50) = 0;
                    *(int *)((char *)tmp_clt + 0x60) = 0;
                    *(int *)((char *)tmp_clt + 0x70) = 0;
                    tmp_clt->trueoff = v10;
                    *(int *)((char *)tmp_clt + 0x18) = v10 + 1024;
                    *(int *)((char *)tmp_clt + 0x28) = *(int *)((char *)tmp_clt + 0x18) + 1024;
                    *(int *)((char *)tmp_clt + 0x38) = *(int *)((char *)tmp_clt + 0x28) + 1024;
                    *(int *)((char *)tmp_clt + 0x48) = *(int *)((char *)tmp_clt + 0x38) + 1024;
                    *(int *)((char *)tmp_clt + 0x58) = *(int *)((char *)tmp_clt + 0x48) + 1024;
                    *(int *)((char *)tmp_clt + 0x68) = *(int *)((char *)tmp_clt + 0x58) + 1024;
                    *(int *)((char *)tmp_clt + 0x78) = *(int *)((char *)tmp_clt + 0x68) + 1024;
                    tmp_clt->actsize = 1024;
                    *(int *)((char *)tmp_clt + 0x1c) = 1024;
                    *(int *)((char *)tmp_clt + 0x2c) = 1024;
                    *(int *)((char *)tmp_clt + 0x3c) = 1024;
                    *(int *)((char *)tmp_clt + 0x4c) = 1024;
                    *(int *)((char *)tmp_clt + 0x5c) = 1024;
                    *(int *)((char *)tmp_clt + 0x6c) = 1024;
                    *(int *)((char *)tmp_clt + 0x7c) = 1024;
                    sicnt += 8;
                    tmp_clt->membuf = &xsd->bitbuf[v10 / 4];
                    *(int **)((char *)tmp_clt + 0x14) = &xsd->bitbuf[(v10 + 1024) / 4];
                    *(int **)((char *)tmp_clt + 0x24) = &xsd->bitbuf[(*(int *)((char *)tmp_clt + 0x18) + 1024) / 4];
                    *(int **)((char *)tmp_clt + 0x34) = &xsd->bitbuf[(*(int *)((char *)tmp_clt + 0x28) + 1024) / 4];
                    *(int **)((char *)tmp_clt + 0x44) = &xsd->bitbuf[(*(int *)((char *)tmp_clt + 0x38) + 1024) / 4];
                    *(int **)((char *)tmp_clt + 0x54) = &xsd->bitbuf[(*(int *)((char *)tmp_clt + 0x48) + 1024) / 4];
                    *(int **)((char *)tmp_clt + 0x64) = &xsd->bitbuf[(*(int *)((char *)tmp_clt + 0x58) + 1024) / 4];
                    *(int **)((char *)tmp_clt + 0x74) = &xsd->bitbuf[(*(int *)((char *)tmp_clt + 0x68) + 1024) / 4];
                    v11 = *(int *)((char *)tmp_clt + 0x78) + 1024;
                    tmp_clt = (st_SERIAL_CLIENTINFO *)((char *)tmp_clt + 0x80);
                    v10 = v11;
                }
            } else {
                v10 = v3;
            }
        } else {
            v10 = v3;
        }
        int v12 = v10;
        int i1;
        for (i1 = 0; i1 < count - sicnt; i1++) {
            tmp_clt->idtag = 0;
            tmp_clt->trueoff = v12;
            tmp_clt->actsize = 1024;
            tmp_clt->membuf = &xsd->bitbuf[v12 / 4];
            tmp_clt = (st_SERIAL_CLIENTINFO *)((char *)tmp_clt + 0x10);
            v12 += 1024;
        }
    }
}
#endif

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
