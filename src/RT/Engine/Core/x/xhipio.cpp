// xhipio.cpp: written by hand, 15 of 15 functions match the original (REV0).

// 0x800449D0, size 0x1F0, line 223
st_HIPLOADDATA *HIPLCreate(const char *filename, char *dblbuf, int bufsize, int fileflags)
{
    int lockid2;
    st_HIPLOADDATA *lddata;
    st_HIPLOADDATA *result;
    st_HIPLOADDATA *v3;
    int uselock;
    unsigned int t1;
    unsigned int t2;
    int v1;
    st_FILELOADINFO *t3;
    int i;
    unsigned int v2;
    t1 = xhipioNS::g_loadlock;
    lddata = 0;
    uselock = -1;
    v1 = 1;
    v2 = t1;
    for (i = 0; i < 8; i++) {
        t2 = v1 << i;
        if ((v2 & t2) == 0) {
            xhipioNS::g_loadlock |= t2;
            uselock = i;
            lddata = &g_hiploadinst[i];
            v2 = xhipioNS::g_loadlock;
            v1 = (int)g_hiploadinst;
            break;
        }
    }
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
        t3 = xBinioLoadCreate(filename, fileflags);
        if (t3) {
            lddata->fli = t3;
            lddata->base_sector = t3->basesector;
            if (dblbuf && bufsize > 0) {
                t3->setDoubleBuf(t3, dblbuf, bufsize);
            }
            v3 = lddata;
        } else {
            if (lddata) {
                if (lddata->fli) {
                    lddata->fli->destroy(lddata->fli);
                }
                lockid2 = lddata->lockid;
                memset(lddata, 0, 168);
                xhipioNS::g_loadlock = xhipioNS::g_loadlock & ~(1 << lockid2);
            }
            v3 = 0;
        }
        result = v3;
    } else {
        result = lddata;
    }
    return result;
}

// 0x80044BC0, size 0x7C, line 297
void HIPLDestroy(st_HIPLOADDATA *lddata)
{
    if (lddata) {
        if (lddata->fli) {
            lddata->fli->destroy(lddata->fli);
        }
        int lockid2 = lddata->lockid;
        memset(lddata, 0, 168);
        xhipioNS::g_loadlock = xhipioNS::g_loadlock & ~(1 << lockid2);
    }
}

// 0x80044C40, size 0x8, line 316
unsigned int HIPLBaseSector(st_HIPLOADDATA *lddata)
{
    return lddata->base_sector;
}

// 0x80044C50, size 0xDC, line 335
int HIPLSetBypass(st_HIPLOADDATA *lddata, int enable, int use_async)
{
    xVALIDATE_L(337, lddata);

    lddata->fli->discardDblBuf(lddata->fli);

    if (enable && lddata->bypass) {
        DBprintf(DBML_WARN, "HIP Bypass Enable - already enabled!\n");
        return 0;
    } else if (!enable && !lddata->bypass) {
        DBprintf(DBML_WARN, "HIP Bypass Disable - already disabled!\n");
        return 0;
    }

    if (enable) {
        xVALIDATE_L(354, lddata->bypass_recover == -1);
        lddata->bypass = TRUE;
        lddata->use_async = use_async;
        lddata->bypass_recover = lddata->fli->position;
    } else {
        lddata->fli->seekSpot(lddata->fli, lddata->bypass_recover);
        lddata->bypass = FALSE;
        lddata->use_async = FALSE;
        lddata->bypass_recover = -1;
    }

    return 1;
}

// 0x80044D30, size 0x24, line 374
void HIPLSetSpot(st_HIPLOADDATA *lddata, int spot)
{
    S32 rc = 0;
    xVALIDATE_L(377, lddata);
    xVALIDATE_L(379, lddata->bypass);
    if (!lddata->bypass) {
        DBprintf(DBML_WARN, "HIP Bypass seeking WITHOUT Bypass Enabled!\n");
        return;
    }

    lddata->pos = spot;

    rc = lddata->fli->seekSpot(lddata->fli, spot);
    xVALIDATE_L(401, rc);
}

// 0x80044D60, size 0x15C, line 421
unsigned int HIPLBlockEnter(st_HIPLOADDATA *lddata)
{
    int t2;
    unsigned int cid = 0;
    int size = 0;
    unsigned int result;
    if (lddata->bypass) {
        result = 0;
    } else {
        unsigned int v2;
        if (lddata->top >= 0 && lddata->stk[lddata->top].blk_remain <= 0) {
            v2 = 0;
        } else {
            t2 = lddata->bypass ? HIPLBypassRead(lddata, &cid, -1, 4) : (t2 = HIPLBlockRead(lddata, &cid, -1, 4));
            if (t2 / 4 == 0) {
                cid = 0;
            } else {
                if (lddata->bypass) {
                    HIPLBypassRead(lddata, &size, -1, 4);
                } else {
                    HIPLBlockRead(lddata, &size, -1, 4);
                }
                if (lddata->top >= 0) {
                    lddata->stk[lddata->top].blk_remain -= size;
                }
                lddata->top = t2 = lddata->top + 1;
                lddata->stk[t2].blk_id = cid;
                st_HIPLOADBLOCK &stk2 = lddata->stk[t2];
                stk2.blk_remain = size;
                stk2.endpos = (stk2.blk_remain & 1) + (stk2.blk_remain + lddata->pos);
                stk2.flags = 0;
            }
            v2 = cid;
        }
        result = v2;
    }
    return result;
}

// 0x80044EC0, size 0x78, line 484
void HIPLBlockExit(st_HIPLOADDATA *lddata)
{
    st_HIPLOADBLOCK* top = NULL;

    xVALIDATE_L(487, lddata);
    xVALIDATE_L(488, !lddata->bypass);

    if (lddata->bypass) {
        DBprintf(DBML_WARN, "HIP Block Exit with Bypass Enabled!\n");
        return;
    }

    top = &lddata->stk[lddata->top--];

    lddata->fli->skipBytes(lddata->fli, top->endpos - lddata->pos);
    lddata->pos = top->endpos;
}

// 0x80044F40, size 0x15C, line 521
int HIPLBlockRead(st_HIPLOADDATA *lddata, void *data, int cnt, int size)
{
    st_HIPLOADBLOCK* top = NULL;
    S32 got = 0;
    S32 left = 0;
    S32 head = FALSE;

    xVALIDATE_L(527, lddata);
    xVALIDATE_L(528, data);
    xVALIDATE_L(531, !lddata->bypass);
    if (lddata->bypass) return 0;

    if (cnt == 0) return 0;

    if (lddata->top < 0) top = NULL;
    else {
        top = &lddata->stk[lddata->top];
        left = top->blk_remain / size;
    }

    if (cnt < 0) {
        cnt = -cnt;
        head = TRUE;
        if (top && cnt > left) cnt = left;
    } else {
        xVALIDATE_L(548, cnt > 0);
        xVALIDATE_L(549, top);
        xVALIDATE_L(550, cnt <= left);
    }

    if (!head && left < cnt) cnt = left;

    xVALIDATE_L(555, (size == 1) || (size == 2) || (size == 4));

    if (cnt == 0) got = 0;
    else if (size == 1)
        got = lddata->fli->readBytes(lddata->fli, (char*)data, cnt);
    else if (size == 2)
        got = lddata->fli->readMShorts(lddata->fli, (S16*)data, cnt);
    else if (size == 4)
        got = lddata->fli->readMLongs(lddata->fli, (S32*)data, cnt);

    if (top && got != cnt) xVALIDATE_FAIL_L(568);

    lddata->pos += got * size;
    if (top) top->blk_remain -= got * size;

    return got * size;
}

// 0x800450A0, size 0x104, line 593
int HIPLBypassRead(st_HIPLOADDATA *lddata, void *data, int cnt, int size)
{
    int got = 0;
    if (!lddata->bypass) {
        return 0;
    }
    if (lddata->use_async) {
        got = lddata->pos;
        lddata->asyn_stat = (en_READ_ASYNC_STATUS)-1;
        got = lddata->fli->asyncMRead(lddata->fli, got, (char *)data, cnt, size);
        lddata->asyn_stat = (en_READ_ASYNC_STATUS)0;
        return got;
    }
    if (!cnt) {
        return 0;
    }
    if (size == 1) {
        got = lddata->fli->readBytes(lddata->fli, (char *)data, cnt);
    } else if (size == 2) {
        got = lddata->fli->readMShorts(lddata->fli, (short *)data, cnt);
    } else if (size == 4) {
        got = (int)lddata->fli->readMLongs(lddata->fli, (int *)data, cnt);
    }
    return got * size;
}

// 0x800451B0, size 0xBC, line 660
en_READ_ASYNC_STATUS HIPLPollRead(st_HIPLOADDATA *lddata)
{
    en_READ_ASYNC_STATUS rdstat = HIP_RDSTAT_INPROG;
    en_BIO_ASYNC_ERRCODES pollstat = BINIO_ASYNC_INPROG;

    xVALIDATE_L(665, lddata);
    xVALIDATE_L(666, lddata->bypass);

    if (!lddata->bypass) {
        DBprintf(DBML_WARN, "HIP 'PollRead' WITHOUT Bypass Enabled!\n");
        return HIP_RDSTAT_NOBYPASS;
    }

    if (!lddata->use_async) {
        DBprintf(DBML_WARN, "HIP 'PollRead' WITHOUT Aynchronous Enabled!\n");
        return HIP_RDSTAT_NOASYNC;
    }

    xVALIDATE_L(678, lddata->asyn_stat == HIP_RDSTAT_INPROG);

    pollstat = lddata->fli->asyncReadStatus(lddata->fli);
    switch (pollstat) {
    case BINIO_ASYNC_INPROG:
        rdstat = HIP_RDSTAT_INPROG;
        break;
    case BINIO_ASYNC_DONE:
        rdstat = HIP_RDSTAT_SUCCESS;
        lddata->asyn_stat = HIP_RDSTAT_NONE;
        break;
    case BINIO_ASYNC_FAIL:
        rdstat = HIP_RDSTAT_FAILED;
        lddata->asyn_stat = HIP_RDSTAT_NONE;
        break;
    default:
        DBprintf(DBML_WARN, "Unknown Bin I/O async read status %d\n", pollstat);
        xFAIL_MSG_L(700, "Unknown state - this probably means a request failed");
        lddata->asyn_stat = HIP_RDSTAT_NONE;
        break;
    }

    return rdstat;
}

// 0x80045270, size 0x1C, line 724
int HIPLReadBytes(st_HIPLOADDATA *lddata, char *data, int cnt)
{
    xVALIDATE_L(724, lddata);
    xVALIDATE_L(725, data);
    if (lddata->bypass) return HIPLBypassRead(lddata, data, cnt, 1);
    else return HIPLBlockRead(lddata, data, cnt, 1);
}

// 0x80045290, size 0x48, line 731
int HIPLReadShorts(st_HIPLOADDATA *lddata, short *data, int cnt)
{
    S32 got = 0;
    xVALIDATE_L(732, lddata);
    xVALIDATE_L(733, data);
    if (lddata->bypass) got = HIPLBypassRead(lddata, data, cnt, 2);
    else got = HIPLBlockRead(lddata, data, cnt, 2);
    return got / 2;
}

// 0x800452E0, size 0x44, line 740
int HIPLReadLongs(st_HIPLOADDATA *lddata, int *data, int cnt)
{
    S32 got = 0;
    xVALIDATE_L(741, lddata);
    xVALIDATE_L(742, data);
    if (lddata->bypass) got = HIPLBypassRead(lddata, data, cnt, 4);
    else got = HIPLBlockRead(lddata, data, cnt, 4);
    return got / 4;
}

// 0x80045330, size 0x44, line 749
int HIPLReadFloats(st_HIPLOADDATA *lddata, float *data, int cnt)
{
    S32 got = 0;
    xVALIDATE_L(750, lddata);
    xVALIDATE_L(751, data);
    if (lddata->bypass) got = HIPLBypassRead(lddata, data, cnt, 4);
    else got = HIPLBlockRead(lddata, data, cnt, 4);
    return got / 4;
}

// 0x80045380, size 0x108, line 764
int HIPLReadString(st_HIPLOADDATA *lddata, char *buf)
{
    S32 n = 0;
    char pad = 0;

    xVALIDATE_L(768, lddata);
    xVALIDATE_L(769, buf);

    if (lddata->bypass) {
        while (HIPLBypassRead(lddata, buf + n, 1, sizeof(char))) {
            if (buf[n] == '\0') {
                if (!(n & 1)) HIPLBypassRead(lddata, &pad, 1, sizeof(char));
                break;
            }
            n++;
        }
    } else {
        while (HIPLBlockRead(lddata, buf + n, 1, sizeof(char))) {
            if (buf[n] == '\0') {
                if (!(n & 1)) HIPLBlockRead(lddata, &pad, 1, sizeof(char));
                break;
            }
            n++;
        }
    }

    return n;
}
