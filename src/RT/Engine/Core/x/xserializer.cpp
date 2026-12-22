// 0x8005C340, size 0x134, line 54
// TODO: int xSerialStartup(int, st_SERIAL_PERCID_SIZE *)

// 0x8005C480, size 0x14, line 80
int xSerialShutdown() {
    int t1 = g_serinit - 1;
    g_serinit = t1;
    return t1;
}

#ifdef NON_MATCHING
// 0x8005C4A0, size 0xFC, line 95. Compiles, but does not match the original code.
void xSerialTraverse(int (*func)(unsigned int, xSerial *)) {
    xSerial xser;
    xser.idtag = 0;
    xser.baseoff = 0;
    xser.ctxtdata = 0;
    xser.warned = 0;
    xser.curele = 0;
    xser.bitidx = 0;
    xser.bittally = 0;
    int i = 0;
    int v1 = 0;
    while (i < g_xserdata.cltlist.cnt) {
        int t1 = *(int *)((char *)g_xserdata.cltlist.list + v1);
        int t2 = *(int *)t1;
        st_SERIAL_CLIENTINFO *t3 = XSER_get_client(t2);
        xser.idtag = t3->idtag;
        xser.baseoff = t3->trueoff;
        xser.ctxtdata = t3;
        xser.warned = 0;
        xser.curele = 0;
        xser.bitidx = 0;
        xser.bittally = 0;
        int t4 = *(int *)t1;
        if (func(t4, &xser)) {
        } else {
            break;
        }
        i++;
        v1 += 4;
    }
    if (xser.ctxtdata) {
    }
}
#endif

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
    int nbit;
    int bidx;
    int t1;
    int v1;
    int v4;
    int *iptr;
    char *cptr;
    char *v3;
    char *v5;
    int i;
    int v2;
    int t2;
    int v6;
    if (a2) {
        if (a2 > 0) {
            nbit = a2 * a1 << 3;
        } else {
            nbit = -a2;
        }
        if (a2 < 0) {
            i = 0;
            iptr = (int *)a0;
            bidx = 0;
            while (i < nbit) {
                this->wrbit(*iptr & g_tbl_onbit[bidx]);
                t1 = bidx + 1;
                if (t1 == 32) {
                    v1 = 0;
                    cptr = (char *)(iptr + 1);
                } else {
                    v1 = t1;
                    cptr = (char *)iptr;
                }
                i++;
                iptr = (int *)cptr;
                bidx = v1;
            }
        } else {
            v2 = 0;
            v3 = a0;
            v4 = 0;
            while (v4 < nbit) {
                this->wrbit(*v3 & g_tbl_onbit[v2]);
                t2 = v2 + 1;
                if (t2 == 8) {
                    v5 = v3 + 1;
                    v6 = 0;
                } else {
                    v5 = v3;
                    v6 = t2;
                }
                v2 = v6;
                v3 = v5;
                v4++;
            }
        }
        return nbit;
    }
    return 0;
}
#endif

// 0x8005C780, size 0x30, line 326
int xSerial::Write_b1(int bits) {
    char tmp1;
    *((int *)&tmp1) = bits;
    return this->Write(&tmp1, 4, -1);
}

// 0x8005C7B0, size 0x30, line 336
int xSerial::Write_b2(int bits) {
    char tmp1;
    *((int *)&tmp1) = bits;
    return this->Write(&tmp1, 4, -2);
}

// 0x8005C7E0, size 0x30, line 341
int xSerial::Write_b2(unsigned int bits) {
    char tmp1;
    *((int *)&tmp1) = bits;
    return this->Write(&tmp1, 4, -2);
}

// 0x8005C810, size 0x30, line 398
int xSerial::Write(char data) {
    char tmp1;
    tmp1 = data;
    return this->Write(&tmp1, 1, 1);
}

// 0x8005C840, size 0x30, line 403
int xSerial::Write(unsigned char data) {
    char tmp1;
    tmp1 = data;
    return this->Write(&tmp1, 1, 1);
}

// 0x8005C870, size 0x30, line 423
int xSerial::Write(int data) {
    char tmp1;
    *((int *)&tmp1) = data;
    return this->Write(&tmp1, 4, 1);
}

// 0x8005C8A0, size 0x30, line 428
int xSerial::Write(unsigned int data) {
    char tmp1;
    *((int *)&tmp1) = data;
    return this->Write(&tmp1, 4, 1);
}

// 0x8005C8D0, size 0x34, line 433
// TODO: int xSerial::Write(long long)

// 0x8005C910, size 0x34, line 438
// TODO: int xSerial::Write(unsigned long long)

// 0x8005C950, size 0x30, line 443
int xSerial::Write(float data) {
    char tmp1;
    *((float *)&tmp1) = data;
    return this->Write(&tmp1, 4, 1);
}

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
    int bidx;
    int t1;
    int v1;
    int v4;
    int t2;
    int v6;
    int *iptr;
    int *v2;
    int v3;
    int i;
    char *cptr;
    char *v5;
    if (a2 > 0) {
        nbit = a2 * a1 << 3;
    } else {
        nbit = -a2;
    }
    if (a2 < 0) {
        i = 0;
        iptr = (int *)a0;
        bidx = 0;
        while (i < nbit) {
            if (this->rdbit()) {
                *iptr = *iptr | g_tbl_onbit[bidx];
            } else {
                *iptr = *iptr & g_tbl_clear[bidx];
            }
            t1 = bidx + 1;
            if (t1 == 32) {
                v1 = 0;
                v2 = iptr + 1;
            } else {
                v1 = t1;
                v2 = iptr;
            }
            i++;
            iptr = v2;
            bidx = v1;
        }
    } else {
        cptr = a0;
        v3 = 0;
        v4 = 0;
        while (v3 < nbit) {
            if (this->rdbit()) {
                *cptr = *cptr | (signed char)g_tbl_onbit[v4];
            } else {
                *cptr = *cptr & (signed char)g_tbl_clear[v4];
            }
            t2 = v4 + 1;
            if (t2 == 8) {
                v5 = cptr + 1;
                v6 = 0;
            } else {
                v5 = cptr;
                v6 = t2;
            }
            cptr = v5;
            v3++;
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
    int v1 = 1;
    if (count >= 1) {
        v1 = count;
    }
    int t1 = v1 << 2;
    void *t2 = Memory::AllocGlobalHeap(t1, (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t3 = memWatermark.allocList.heap;
            eMemMgrTag t4 = memWatermark.allocList.memTag;
            void *t5 = Memory::AllocGlobalHeap(16, t3, t4, false);
            if (t5) {
                ((st_XSERIAL_DATA_PRIV *)t5)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t5)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t5)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t5;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            int t6 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t7 = t6 << 2;
            Memory::GlobalHeapEnum t8 = memWatermark.allocList.heap;
            eMemMgrTag t9 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t7, t8, t9, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
            eMemMgrTag t11 = memWatermark.allocList.memTag;
            void *t12 = Memory::AllocGlobalHeap(16, t10, t11, false);
            if (t12) {
                ((st_XSERIAL_DATA_PRIV *)t12)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t12)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t12)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            int t13 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t12;
            Memory::GlobalHeapEnum t14 = memWatermark.allocList.heap;
            int t15 = t13 << 2;
            eMemMgrTag t16 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t15, t14, t16, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t17 = memWatermark.allocList.blockSize;
    int t18 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t18;
    int t19 = t18 - 1;
    memWatermark.allocList.backBlock->pool[t19 - t19 / t17 * t17] = t2;
    memset(t2, 0, t1);
    g_xserdata.cltlist.cnt = 0;
    g_xserdata.cltlist.list = (void **)t2;
    g_xserdata.cltlist.max = v1;
    int t20 = (int)(0.95f * (float)v1);
    g_xserdata.cltlist.warnlvl = t20;
    if (t20 == v1) {
        int t21 = v1 - 1;
        g_xserdata.cltlist.warnlvl = t21 & ~(t21 >> 31);
    }
    int t22 = count << 4;
    void *t23 = Memory::AllocGlobalHeap(t22, (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t24 = memWatermark.allocList.heap;
            eMemMgrTag t25 = memWatermark.allocList.memTag;
            void *t26 = Memory::AllocGlobalHeap(16, t24, t25, false);
            if (t26) {
                ((st_XSERIAL_DATA_PRIV *)t26)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t26)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t26)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t26;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            int t27 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t28 = t27 << 2;
            Memory::GlobalHeapEnum t29 = memWatermark.allocList.heap;
            eMemMgrTag t30 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t28, t29, t30, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t31 = memWatermark.allocList.heap;
            eMemMgrTag t32 = memWatermark.allocList.memTag;
            void *t33 = Memory::AllocGlobalHeap(16, t31, t32, false);
            if (t33) {
                ((st_XSERIAL_DATA_PRIV *)t33)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t33)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t33)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            int t34 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t33;
            Memory::GlobalHeapEnum t35 = memWatermark.allocList.heap;
            int t36 = t34 << 2;
            eMemMgrTag t37 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t36, t35, t37, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t38 = memWatermark.allocList.blockSize;
    int t39 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t39;
    int t40 = t39 - 1;
    memWatermark.allocList.backBlock->pool[t40 - t40 / t38 * t38] = t23;
    memset(t23, 0, t22);
    g_xserdata.cltbuf = (st_SERIAL_CLIENTINFO *)t23;
    memset(t23, 0, count << 4);
    g_xserdata.cltnext = g_xserdata.cltbuf;
    int sicnt = 0;
    int tally = 0;
    st_SERIAL_PERCID_SIZE *sitmp = sizeinfo;
    while (sitmp->idtag) {
        sicnt++;
        tally += (sitmp->needsize + 3) & 0xfffffffc;
        sitmp = (st_SERIAL_PERCID_SIZE *)((char *)sitmp + 0x8);
    }
    int t41 = count - sicnt;
    int t42 = tally + (t41 << 10);
    void *t43 = Memory::AllocGlobalHeap(t42, (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t44 = memWatermark.allocList.heap;
            eMemMgrTag t45 = memWatermark.allocList.memTag;
            void *t46 = Memory::AllocGlobalHeap(16, t44, t45, false);
            if (t46) {
                ((st_XSERIAL_DATA_PRIV *)t46)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t46)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t46)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t46;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            int t47 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t48 = t47 << 2;
            Memory::GlobalHeapEnum t49 = memWatermark.allocList.heap;
            eMemMgrTag t50 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t48, t49, t50, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t51 = memWatermark.allocList.heap;
            eMemMgrTag t52 = memWatermark.allocList.memTag;
            void *t53 = Memory::AllocGlobalHeap(16, t51, t52, false);
            if (t53) {
                ((st_XSERIAL_DATA_PRIV *)t53)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t53)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t53)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            int t54 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t53;
            Memory::GlobalHeapEnum t55 = memWatermark.allocList.heap;
            int t56 = t54 << 2;
            eMemMgrTag t57 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t56, t55, t57, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t58 = memWatermark.allocList.blockSize;
    int t59 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t59;
    int t60 = t59 - 1;
    memWatermark.allocList.backBlock->pool[t60 - t60 / t58 * t58] = t43;
    memset(t43, 0, t42);
    g_xserdata.bitbuf = (int *)t43;
    void *t61 = Memory::AllocGlobalHeap(t42, (Memory::GlobalHeapEnum)0, (eMemMgrTag)55, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t62 = memWatermark.allocList.heap;
            eMemMgrTag t63 = memWatermark.allocList.memTag;
            void *t64 = Memory::AllocGlobalHeap(16, t62, t63, false);
            if (t64) {
                ((st_XSERIAL_DATA_PRIV *)t64)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t64)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t64)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t64;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            int t65 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t66 = t65 << 2;
            Memory::GlobalHeapEnum t67 = memWatermark.allocList.heap;
            eMemMgrTag t68 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t66, t67, t68, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t69 = memWatermark.allocList.heap;
            eMemMgrTag t70 = memWatermark.allocList.memTag;
            void *t71 = Memory::AllocGlobalHeap(16, t69, t70, false);
            if (t71) {
                ((st_XSERIAL_DATA_PRIV *)t71)->bitbuf = 0;
                ((st_XSERIAL_DATA_PRIV *)t71)->buf_bytcnt = 0;
                ((st_XSERIAL_DATA_PRIV *)t71)->cltbuf = (st_SERIAL_CLIENTINFO *)0xffffffff;
            }
            int t72 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t71;
            Memory::GlobalHeapEnum t73 = memWatermark.allocList.heap;
            int t74 = t72 << 2;
            eMemMgrTag t75 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t74, t73, t75, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t76 = memWatermark.allocList.blockSize;
    int t77 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t77;
    int t78 = t77 - 1;
    memWatermark.allocList.backBlock->pool[t78 - t78 / t76 * t76] = t61;
    memset(t61, 0, t42);
    int *t79 = g_xserdata.bitbuf;
    g_initbitbuf = (int *)t61;
    memset(t79, 0, t42);
    g_xserdata.buf_bytcnt = t42;
    st_SERIAL_CLIENTINFO *t80 = g_xserdata.cltnext;
    int v2;
    st_SERIAL_PERCID_SIZE *v3 = sizeinfo;
    st_SERIAL_CLIENTINFO *tmp_clt = t80;
    int v4 = 0;
    while (v3->idtag) {
        tmp_clt->idtag = v2;
        tmp_clt->trueoff = v4;
        tmp_clt->actsize = (v3->needsize + 3) & 0xfffffffc;
        tmp_clt->membuf = &g_xserdata.bitbuf[v4 / 4];
        if (g_xserdata.cltlist.cnt < g_xserdata.cltlist.max) {
            int t81 = g_xserdata.cltlist.cnt + 1;
            g_xserdata.cltlist.list[g_xserdata.cltlist.cnt] = tmp_clt;
            g_xserdata.cltlist.cnt = t81;
        }
        v2 = tmp_clt->actsize;
        v3 = (st_SERIAL_PERCID_SIZE *)((char *)v3 + 0x8);
        v4 += v2;
        tmp_clt = (st_SERIAL_CLIENTINFO *)((char *)tmp_clt + 0x10);
    }
    XOrdSort(&g_xserdata.cltlist, xSER_ord_compare);
    g_xserdata.cltnext = tmp_clt;
    if (sicnt < count) {
        int t82 = count - 8;
        st_SERIAL_CLIENTINFO *v17;
        int v18;
        int v19;
        if (t41 > 8) {
            int v5 = 0;
            if (sicnt <= count && count <= 0x7ffffffe) {
                v5 = 1;
            }
            int v6 = 0;
            if (v5 && sicnt <= 0x7ffffffe) {
                v6 = 1;
            }
            int v7 = 0;
            if (v6 && (unsigned int)sicnt != 0x80000000) {
                v7 = 1;
            }
            int v10 = 0;
            if (v7) {
                int t83 = count & 0x80000000;
                int v8 = 1;
                if (t83 == (-sicnt & 0x80000000) && t83 != (t41 & 0x80000000)) {
                    v8 = 0;
                }
                if (v8) {
                    v10 = 1;
                }
            }
            if (v10 && sicnt < t82) {
                int v11 = sicnt;
                st_SERIAL_CLIENTINFO *v12 = tmp_clt;
                int v13 = v4;
                for (int i84 = 0; i84 < (unsigned int)(t82 + 7 - sicnt) >> 3; i84++) {
                    v12->idtag = 0;
                    v12->trueoff = v13;
                    int t85 = v13 + 1024;
                    v12->actsize = 1024;
                    v12->membuf = &g_xserdata.bitbuf[v13 / 4];
                    *(int *)((char *)v12 + 0x10) = 0;
                    *(int *)((char *)v12 + 0x18) = t85;
                    int t86 = t85 + 1024;
                    *(int *)((char *)v12 + 0x1c) = 1024;
                    *(int **)((char *)v12 + 0x14) = &g_xserdata.bitbuf[t85 / 4];
                    *(int *)((char *)v12 + 0x20) = 0;
                    *(int *)((char *)v12 + 0x28) = t86;
                    int t87 = t86 + 1024;
                    *(int *)((char *)v12 + 0x2c) = 1024;
                    *(int **)((char *)v12 + 0x24) = &g_xserdata.bitbuf[t86 / 4];
                    *(int *)((char *)v12 + 0x30) = 0;
                    *(int *)((char *)v12 + 0x38) = t87;
                    int t88 = t87 + 1024;
                    *(int *)((char *)v12 + 0x3c) = 1024;
                    *(int **)((char *)v12 + 0x34) = &g_xserdata.bitbuf[t87 / 4];
                    *(int *)((char *)v12 + 0x40) = 0;
                    *(int *)((char *)v12 + 0x48) = t88;
                    int t89 = t88 + 1024;
                    *(int *)((char *)v12 + 0x4c) = 1024;
                    *(int **)((char *)v12 + 0x44) = &g_xserdata.bitbuf[t88 / 4];
                    *(int *)((char *)v12 + 0x50) = 0;
                    *(int *)((char *)v12 + 0x58) = t89;
                    int t90 = t89 + 1024;
                    *(int *)((char *)v12 + 0x5c) = 1024;
                    *(int **)((char *)v12 + 0x54) = &g_xserdata.bitbuf[t89 / 4];
                    *(int *)((char *)v12 + 0x60) = 0;
                    *(int *)((char *)v12 + 0x68) = t90;
                    int t91 = t90 + 1024;
                    *(int *)((char *)v12 + 0x6c) = 1024;
                    *(int **)((char *)v12 + 0x64) = &g_xserdata.bitbuf[t90 / 4];
                    *(int *)((char *)v12 + 0x70) = 0;
                    *(int *)((char *)v12 + 0x78) = t91;
                    *(int *)((char *)v12 + 0x7c) = 1024;
                    *(int **)((char *)v12 + 0x74) = &g_xserdata.bitbuf[t91 / 4];
                    v11 += 8;
                    v12 = (st_SERIAL_CLIENTINFO *)((char *)v12 + 0x80);
                    v13 = t91 + 1024;
                }
                v17 = v12;
                v18 = v11;
                v19 = v13;
            } else {
                v17 = tmp_clt;
                v18 = sicnt;
                v19 = v4;
            }
        } else {
            v17 = tmp_clt;
            v18 = sicnt;
            v19 = v4;
        }
        if (v18 < count) {
            st_SERIAL_CLIENTINFO *v20 = v17;
            int v21 = v19;
            for (int i92 = 0; i92 < count - v18; i92++) {
                v20->idtag = 0;
                v20->trueoff = v21;
                v20->actsize = 1024;
                v20->membuf = &g_xserdata.bitbuf[v21 / 4];
                v20 = (st_SERIAL_CLIENTINFO *)((char *)v20 + 0x10);
                v21 += 1024;
            }
        }
    }
}
#endif

// 0x8005D7C0, size 0x2C, line 1113
// TODO: int xSER_ord_compare(void *, void *)
//   locals: int rc

// 0x8005D7F0, size 0x28, line 1129
// TODO: int xSER_ord_test(const void *, void *)
//   locals: int rc; unsigned int idtag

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
