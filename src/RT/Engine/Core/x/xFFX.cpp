// 0x8003E3A0, size 0x23C, line 28
// TODO: void xFFXPoolInit(unsigned int)
//   locals: unsigned int i

// 0x8003E5E0, size 0x24, line 42
xFFX *xFFXAlloc() {
    xFFX *t1 = alist;
    if (!t1) {
        return 0;
    } else {
        alist = t1->next;
        return t1;
    }
}

// 0x8003E610, size 0x30, line 114
short xFFXAddEffect(xEnt *ent, xFFX *a1) {
    a1->next = ent->ffx;
    a1->flags |= 1;
    ent->ffx = a1;
    return ent->num_ffx++;
}

// 0x8003E640, size 0x110, line 226
void xFFXApplyOne(xFFX *ffx, xEnt *ent, xScene *sc, float dt) {
    xFFX *t1 = ffx->next;
    if (t1) {
        xFFX *t2 = t1->next;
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
        if (t1->flags & 1) {
            t1->doEffect(ent, sc, dt, t1->fdata);
        }
    }
    if (ffx->flags & 1) {
        ffx->doEffect(ent, sc, dt, ffx->fdata);
    }
}

// 0x8003E750, size 0x180, line 251
void xFFXShakeUpdateEnt(xEnt *ent, xScene *a1, float a2, void *fdata) {
    xFFXShakeState *t2 = (xFFXShakeState *)fdata;
    float tnext = t2->tmr + a2;
    xVec3 dpos;
    float t1 = (float)exp(t2->alpha * tnext);
    float t5 = xsin(t2->freq * tnext);
    float mag = t5 * t1;
    if (t2->tmr == 0.0f) {
        t2->lval = 0.0f;
    } else if (t2->tmr >= t2->dur) {
        if (t2->lval * mag < 0.0f) {
            xFFX **v1;
            for (v1 = &ent->ffx; *v1; v1 = &(*v1)->next) {
                if (fdata != (*v1)->fdata) {
                    continue;
                }
                xFFX *t3 = (*v1)->next;
                ent->num_ffx--;
                xFFX *t4 = *v1;
                t4->next = alist;
                alist = t4;
                *v1 = t3;
                break;
            }
            t2->next = shake_alist;
            shake_alist = t2;
            return;
        }
    }
    dpos.Scale(t2->disp, mag - t2->lval);
    ((xEntFrame *)ent->frame)->mat.pos += dpos;
    t2->lval = mag;
    t2->tmr = tnext;
}

// 0x8003E8D0, size 0x23C, line 294
// TODO: void xFFXShakePoolInit(unsigned int)
//   locals: unsigned int i

// 0x8003EB10, size 0x24, line 308
xFFXShakeState *xFFXShakeAlloc() {
    xFFXShakeState *t1 = shake_alist;
    if (!t1) {
        return 0;
    } else {
        shake_alist = t1->next;
        return t1;
    }
}

// 0x8003EB40, size 0x14, line 320
void xFFXShakeFree(xFFXShakeState *a0) {
    a0->next = shake_alist;
    shake_alist = a0;
}

// 0x8003EB60, size 0x23C, line 337
// TODO: void xFFXRotMatchPoolInit(unsigned int)
//   locals: unsigned int i
