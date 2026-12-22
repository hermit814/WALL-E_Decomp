#ifdef NON_MATCHING
// 0x800449D0, size 0x1F0, line 223. Compiles, but does not match the original code.
st_HIPLOADDATA *HIPLCreate(const char *filename, char *dblbuf, int bufsize, int fileflags) {
    unsigned int t1 = xhipioNS::g_loadlock;
    int uselock = -1;
    st_HIPLOADDATA *lddata = 0;
    int v1 = 1;
    unsigned int v2 = t1;
    int i = 0;
    for (int i2 = 0; i2 < 8; i2++) {
        int t3 = v1 << i;
        if (!(v2 & t3)) {
            unsigned int t4 = xhipioNS::g_loadlock | t3;
            xhipioNS::g_loadlock = t4;
            uselock = i;
            lddata = &g_hiploadinst[i];
            v2 = t4;
            v1 = (int)g_hiploadinst;
            break;
        }
        i = i + 1;
    }
    st_HIPLOADDATA *v4;
    if (lddata) {
        memset(lddata, 0, 168);
        lddata->lockid = uselock;
        lddata->top = -1;
        lddata->base_sector = 0;
        lddata->use_async = 0;
        lddata->asyn_stat = (en_READ_ASYNC_STATUS)-1;
        lddata->bypass = 0;
        lddata->bypass_recover = -1;
        lddata->pos = 0;
        lddata->readTop = 0;
        lddata->stk[0].endpos = 0;
        lddata->stk[0].blk_id = 0;
        lddata->stk[0].blk_remain = 0;
        lddata->stk[0].flags = 0;
        lddata->stk[1].endpos = 0;
        lddata->stk[1].blk_id = 0;
        lddata->stk[1].blk_remain = 0;
        lddata->stk[1].flags = 0;
        lddata->stk[2].endpos = 0;
        lddata->stk[2].blk_id = 0;
        lddata->stk[2].blk_remain = 0;
        lddata->stk[2].flags = 0;
        lddata->stk[3].endpos = 0;
        lddata->stk[3].blk_id = 0;
        lddata->stk[3].blk_remain = 0;
        lddata->stk[3].flags = 0;
        lddata->stk[4].endpos = 0;
        lddata->stk[4].blk_id = 0;
        lddata->stk[4].blk_remain = 0;
        lddata->stk[4].flags = 0;
        lddata->stk[5].endpos = 0;
        lddata->stk[5].blk_id = 0;
        lddata->stk[5].blk_remain = 0;
        lddata->stk[5].flags = 0;
        lddata->stk[6].endpos = 0;
        lddata->stk[6].blk_id = 0;
        lddata->stk[6].blk_remain = 0;
        lddata->stk[6].flags = 0;
        lddata->stk[7].endpos = 0;
        lddata->stk[7].blk_id = 0;
        lddata->stk[7].blk_remain = 0;
        lddata->stk[7].flags = 0;
        st_FILELOADINFO *t5 = xBinioLoadCreate(filename, fileflags);
        st_HIPLOADDATA *v3;
        if (t5) {
            lddata->fli = t5;
            lddata->base_sector = t5->basesector;
            if (dblbuf && bufsize > 0) {
                t5->setDoubleBuf(t5, dblbuf, bufsize);
            }
            v3 = lddata;
        } else {
            if (lddata) {
                if (lddata->fli) {
                    lddata->fli->destroy(lddata->fli);
                }
                int t6 = lddata->lockid;
                memset(lddata, 0, 168);
                xhipioNS::g_loadlock = xhipioNS::g_loadlock & ~(1 << t6);
            }
            v3 = 0;
        }
        v4 = v3;
    } else {
        v4 = lddata;
    }
    return v4;
}
#endif

// 0x80044BC0, size 0x7C, line 297
void HIPLDestroy(st_HIPLOADDATA *lddata) {
    if (lddata) {
        if (lddata->fli) {
            lddata->fli->destroy(lddata->fli);
        }
        int t2 = lddata->lockid;
        memset(lddata, 0, 168);
        xhipioNS::g_loadlock = xhipioNS::g_loadlock & ~(1 << t2);
    }
}

// 0x80044C40, size 0x8, line 316
unsigned int HIPLBaseSector(st_HIPLOADDATA *a0) {
    return a0->base_sector;
}

// 0x80044C50, size 0xDC, line 335
int HIPLSetBypass(st_HIPLOADDATA *lddata, int enable, int use_async) {
    lddata->fli->discardDblBuf(lddata->fli);
    int v2;
    if (enable && lddata->bypass) {
        v2 = 0;
    } else {
        int v1;
        if (!enable && !lddata->bypass) {
            v1 = 0;
        } else {
            if (enable) {
                lddata->bypass = 1;
                st_FILELOADINFO *t1 = lddata->fli;
                lddata->use_async = use_async;
                lddata->bypass_recover = t1->position;
            } else {
                lddata->fli->seekSpot(lddata->fli, lddata->bypass_recover);
                lddata->bypass = 0;
                lddata->use_async = 0;
                lddata->bypass_recover = -1;
            }
            v1 = 1;
        }
        v2 = v1;
    }
    return v2;
}

// 0x80044D30, size 0x24, line 374
void HIPLSetSpot(st_HIPLOADDATA *a0, int a1) {
    if (!a0->bypass) {
        return;
    }
    a0->pos = a1;
    a0->fli->seekSpot(a0->fli, a1);
}

// 0x80044D60, size 0x15C, line 421
// TODO: unsigned int HIPLBlockEnter(st_HIPLOADDATA *)
//   locals: st_HIPLOADBLOCK *top; unsigned int cid; int size

// 0x80044EC0, size 0x78, line 484
void HIPLBlockExit(st_HIPLOADDATA *lddata) {
    if (!lddata->bypass) {
        int t1 = lddata->top;
        st_FILELOADINFO *t2 = lddata->fli;
        lddata->top = t1 - 1;
        t2->skipBytes(t2, lddata->stk[t1].endpos - lddata->pos);
        lddata->pos = lddata->stk[t1].endpos;
    }
}

// 0x80044F40, size 0x15C, line 521
// TODO: int HIPLBlockRead(st_HIPLOADDATA *, void *, int, int)
//   locals: st_HIPLOADBLOCK *top; int got; int left; int head

#ifdef NON_MATCHING
// 0x800450A0, size 0x104, line 593. Compiles, but does not match the original code.
int HIPLBypassRead(st_HIPLOADDATA *a0, void *a1, int a2, int a3) {
    int v5;
    if (!a0->bypass) {
        v5 = 0;
    } else {
        int v4;
        if (a0->use_async) {
            a0->asyn_stat = (en_READ_ASYNC_STATUS)-1;
            st_FILELOADINFO *t1 = a0->fli;
            int t2 = a0->pos;
            int t3 = t1->asyncMRead(t1, t2, (char *)a1, a2, a3);
            a0->asyn_stat = (en_READ_ASYNC_STATUS)0;
            v4 = t3;
        } else {
            int v3;
            if (!a2) {
                v3 = 0;
            } else {
                int v2;
                if (a3 == 1) {
                    st_FILELOADINFO *t4 = a0->fli;
                    int t5 = t4->readBytes(t4, (char *)a1, a2);
                    v2 = t5;
                } else {
                    int v1;
                    if (a3 == 2) {
                        st_FILELOADINFO *t6 = a0->fli;
                        int t7 = t6->readMShorts(t6, (short *)a1, a2);
                        v1 = t7;
                    } else {
                        int got;
                        if (a3 == 4) {
                            st_FILELOADINFO *t8 = a0->fli;
                            int t9 = t8->readMLongs(t8, (int *)a1, a2);
                            got = t9;
                        } else {
                            got = 0;
                        }
                        v1 = got;
                    }
                    v2 = v1;
                }
                v3 = v2 * a3;
            }
            v4 = v3;
        }
        v5 = v4;
    }
    return v5;
}
#endif

#ifdef NON_MATCHING
// 0x800451B0, size 0xBC, line 660. Compiles, but does not match the original code.
en_READ_ASYNC_STATUS HIPLPollRead(st_HIPLOADDATA *lddata) {
    if (lddata->bypass) {
        if (lddata->use_async) {
            st_FILELOADINFO *t1 = lddata->fli;
            en_BIO_ASYNC_ERRCODES t2 = t1->asyncReadStatus(t1);
            en_READ_ASYNC_STATUS v2;
            if (t2 != 1) {
                en_READ_ASYNC_STATUS v1;
                if (t2 != 2) {
                    en_READ_ASYNC_STATUS rdstat;
                    if (t2 != -1) {
                        lddata->asyn_stat = (en_READ_ASYNC_STATUS)-1;
                        rdstat = (en_READ_ASYNC_STATUS)0;
                    } else {
                        lddata->asyn_stat = (en_READ_ASYNC_STATUS)-1;
                        rdstat = (en_READ_ASYNC_STATUS)2;
                    }
                    v1 = rdstat;
                } else {
                    lddata->asyn_stat = (en_READ_ASYNC_STATUS)-1;
                    v1 = (en_READ_ASYNC_STATUS)1;
                }
                v2 = v1;
            } else {
                v2 = (en_READ_ASYNC_STATUS)0;
            }
            return v2;
        }
        return (en_READ_ASYNC_STATUS)4;
    }
    return (en_READ_ASYNC_STATUS)3;
}
#endif

// 0x80045270, size 0x1C, line 724
int HIPLReadBytes(st_HIPLOADDATA *a0, char *a1, int a2) {
    if (a0->bypass) {
        return HIPLBypassRead(a0, a1, a2, 1);
    } else {
        return HIPLBlockRead(a0, a1, a2, 1);
    }
}

#ifdef NON_MATCHING
// 0x80045290, size 0x48, line 731. Compiles, but does not match the original code.
int HIPLReadShorts(st_HIPLOADDATA *a0, short *a1, int a2) {
    int v1;
    if (a0->bypass) {
        int t1 = HIPLBypassRead(a0, a1, a2, 2);
        v1 = t1;
    } else {
        int t2 = HIPLBlockRead(a0, a1, a2, 2);
        v1 = t2;
    }
    return (((unsigned int)v1 >> 31) + v1) >> 1;
}
#endif

// 0x800452E0, size 0x44, line 740
// TODO: int HIPLReadLongs(st_HIPLOADDATA *, int *, int)
//   locals: int got

// 0x80045330, size 0x44, line 749
// TODO: int HIPLReadFloats(st_HIPLOADDATA *, float *, int)
//   locals: int got

// 0x80045380, size 0x108, line 764
// TODO: int HIPLReadString(st_HIPLOADDATA *, char *)
//   locals: int n; char pad
