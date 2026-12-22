// 0x80058ED0, size 0x690, line 40
// TODO: void xSceneInit(xScene *, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short)

// 0x80059560, size 0x4, line 80
void xSceneExit(xScene *a0) {
}

// 0x80059570, size 0x4, line 94
void xSceneSave(xScene *a0, xSerial *a1) {
}

// 0x80059580, size 0x4, line 111
void xSceneLoad(xScene *a0, xSerial *a1) {
}

// 0x80059590, size 0x4, line 133
void xSceneSetup(xScene *a0) {
}

#ifdef NON_MATCHING
// 0x800595A0, size 0x44, line 137. Compiles, but does not match the original code.
void xSceneAddEnt(xScene *a0, xEnt *a1) {
    if (a1->collType == 1) {
        a0->trigs[a0->numTrigs] = a1;
        a0->numTrigs = a0->numTrigs + 1;
    }
    unsigned short t1 = a0->numActEnts;
    int t2 = t1 + 1;
    a0->actEnts[t1] = a1;
    a0->numActEnts = t2;
}
#endif

// 0x800595F0, size 0x24, line 191
xBase *xSceneResolvID(xScene *a0, unsigned long long a1) {
    if (a0->resolvID) {
        return a0->resolvID(a1);
    } else {
        return 0;
    }
}
