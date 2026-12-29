// xFFX.cpp: written by hand, 9 of 9 functions match the original (REV0).

// 0x8003E3A0, size 0x23C, line 28
// !! not matching yet, text of rat xFFX.cpp:10
void xFFXPoolInit(unsigned int num_ffx)
{
    xASSERT_L(30, num_ffx);

    psize = num_ffx;
    pool = (xFFX*)xMEMALLOC_L(sizeof(xFFX) * psize, 0, eMemMgrTag_Physics, 0, 34);
    pool->next = NULL;
    for (U32 i = 1; i < psize; i++) {
        pool[i].next = &pool[i-1];
    }
    alist = pool + (psize-1);
}

// 0x8003E5E0, size 0x24, line 42
xFFX *xFFXAlloc()
{
    if (!alist) {
        return NULL;
    }

    xFFX* f = alist;
    alist = alist->next;
    return f;
}

// inlined everywhere, debug size 0xa0
static void xFFXFree(xFFX *f)
{
    xASSERT_L(57, f);

    f->next = alist;
    alist = f;
}

// 0x8003E610, size 0x30, line 114
short xFFXAddEffect(xEnt *ent, xFFX *f)
{
    xASSERT_L(116, ent);
    xASSERT_L(117, f);

    f->next = ent->ffx;
    f->flags |= 0x1;
    ent->ffx = f;
    return ent->num_ffx++;
}

// inlined everywhere, debug size 0xf8
static U32 xFFXRemoveEffectByFData(xEnt *ent, void *fdata)
{
    xASSERT_L(209, ent);

    xFFX** ffxh = &ent->ffx;
    while (*ffxh) {
        if (fdata == (*ffxh)->fdata) {
            xFFX* next = (*ffxh)->next;
            ent->num_ffx--;
            xFFXFree(*ffxh);
            *ffxh = next;
            return TRUE;
        }
        ffxh = &(*ffxh)->next;
    }
    return FALSE;
}

// 0x8003E640, size 0x110, line 226
void xFFXApplyOne(xFFX *ffx, xEnt *ent, xScene *sc, float dt)
{
    xFFX *next2 = ffx->next;
    if (next2) {
        xFFX *t2 = next2->next;
        if (t2) {
            xFFX *t3 = t2->next;
            if (t3) {
                if (t3->next) {
                    xFFXApplyOne(t3->next, ent, sc, dt);
                }
                if (t3->flags & 1) {
                    t3->doEffect(ent, sc, dt, t3->fdata);
                }
            }
            if (t2->flags & 1) {
                t2->doEffect(ent, sc, dt, t2->fdata);
            }
        }
        if (next2->flags & 1) {
            next2->doEffect(ent, sc, dt, next2->fdata);
        }
    }
    if (ffx->flags & 1) {
        ffx->doEffect(ent, sc, dt, ffx->fdata);
    }
}

// inlined everywhere, debug size 0xc4
static void xFFXApply(xEnt *ent, xScene *sc, float dt)
{
    xASSERT_L(243, ent);

    if (ent->ffx) {
        xFFXApplyOne(ent->ffx, ent, sc, dt);
    }
}

// 0x8003E750, size 0x180, line 251
void xFFXShakeUpdateEnt(xEnt *ent, xScene *sc, float dt, void *fdata)
{
    xFFXShakeState *ss = (xFFXShakeState *)fdata;
    float tnext = ss->tmr + dt;
    xVec3 dpos;
    float t1 = (float)exp(ss->alpha * tnext);
    float t5 = xsin(ss->freq * tnext);
    float mag = t5 * t1;
    if (ss->tmr == 0.0f) {
        ss->lval = 0.0f;
    } else if (ss->tmr >= ss->dur) {
        if (ss->lval * mag < 0.0f) {
            xFFX **v1;
            for (v1 = &ent->ffx; *v1; v1 = &(*v1)->next) {
                if (fdata != (*v1)->fdata) {
                    continue;
                }
                xFFX *next2 = (*v1)->next;
                ent->num_ffx--;
                xFFX *t4 = *v1;
                t4->next = alist;
                alist = t4;
                *v1 = next2;
                break;
            }
            ss->next = shake_alist;
            shake_alist = ss;
            return;
        }
    }
    dpos.Scale(ss->disp, mag - ss->lval);
    ((xEntFrame *)ent->frame)->mat.pos += dpos;
    ss->lval = mag;
    ss->tmr = tnext;
}

// 0x8003E8D0, size 0x23C, line 294
// !! not matching yet, text of rat xFFX.cpp:123
void xFFXShakePoolInit(unsigned int num)
{
    xASSERT_L(296, num);

    shake_psize = num;
    shake_pool = (xFFXShakeState*)xMEMALLOC_L(sizeof(xFFXShakeState) * shake_psize, 0, eMemMgrTag_Physics, 0, 300);
    shake_pool[0].next = NULL;
    for (U32 i = 1; i < shake_psize; i++) {
        shake_pool[i].next = &shake_pool[i-1];
    }
    shake_alist = shake_pool + (shake_psize-1);
}

// 0x8003EB10, size 0x24, line 308
xFFXShakeState *xFFXShakeAlloc()
{
    if (!shake_alist) {
        return NULL;
    }

    xFFXShakeState* s = shake_alist;
    shake_alist = shake_alist->next;
    return s;
}

// 0x8003EB40, size 0x14, line 320
void xFFXShakeFree(xFFXShakeState *s)
{
    xASSERT_L(323, s);

    s->next = shake_alist;
    shake_alist = s;
}

// 0x8003EB60, size 0x23C, line 337
// !! not matching yet, text of rat xFFX.cpp:175
void xFFXRotMatchPoolInit(unsigned int num)
{
    xASSERT_L(484, num);

    rot_match_psize = num;
    rot_match_pool = (xFFXRotMatchState*)xMEMALLOC_L(sizeof(xFFXRotMatchState) * rot_match_psize, 0, eMemMgrTag_Physics, 0, 488);
    rot_match_pool->next = NULL;
    for (U32 i = 1; i < rot_match_psize; i++) {
        rot_match_pool[i].next = &rot_match_pool[i-1];
    }
    rot_match_alist = rot_match_pool + (rot_match_psize-1);
}
