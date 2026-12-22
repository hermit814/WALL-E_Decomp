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

#ifdef NON_MATCHING
// 0x8003E610, size 0x30, line 114. Compiles, but does not match the original code.
short xFFXAddEffect(xEnt *a0, xFFX *a1) {
    unsigned int t1 = a1->flags;
    a1->next = a0->ffx;
    a1->flags = t1 | 1;
    unsigned char t2 = a0->num_ffx;
    a0->ffx = a1;
    a0->num_ffx = t2 + 1;
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8003E640, size 0x110, line 226. Compiles, but does not match the original code.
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
#endif

// 0x8003E750, size 0x180, line 251
// TODO: void xFFXShakeUpdateEnt(xEnt *, xScene *, float, void *)
//   locals: xFFXShakeState *ss; float tnext; xVec3 dpos; float mag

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
