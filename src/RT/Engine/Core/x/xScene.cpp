// xScene.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x80058ED0, size 0x690, line 40
void xSceneInit(xScene *sc, U16 numTrigs, U16 numSpecialTrigs, U16 numStats, U16 numDyns, U16 numNpcs)
{


    sc->flags = 0;


    sc->numTrigsAllocd = numTrigs;
    sc->trigs = (xEnt **)xMEMALLOC((U32)numTrigs * sizeof(xEnt *), 0, eMemMgrTag_Trigger, 0);










    sc->numEntsAllocd = numTrigs + numSpecialTrigs + numStats + numDyns + numNpcs;

    sc->numActEnts = 0;
    sc->actEnts = (xEnt **)xMEMALLOC(sc->numEntsAllocd * sizeof(xEnt *), 0, eMemMgrTag_Scene, 0);


    sc->numTrigs = 0;

    sc->resolvID = NULL;

    xAnimInit();
    xModelInit();

    xAnimPoolInit(&sc->mempool, 50, 1, 1, 4);



    xModelPoolInit(1201);
}

// 0x80059560, size 0x4, line 80
void xSceneExit(xScene *sc)
{
    xASSERT_L(116, sc);
}

// 0x80059570, size 0x4, line 94
void xSceneSave(xScene *ent, xSerial *s)
{
    xASSERT_L(131, ent);
    xASSERT_L(132, s);
}

// 0x80059580, size 0x4, line 111
void xSceneLoad(xScene *ent, xSerial *s)
{
    xASSERT_L(149, ent);
    xASSERT_L(150, s);
}

// 0x80059590, size 0x4, line 133
void xSceneSetup(xScene *sc)
{

}

// 0x800595A0, size 0x44, line 137
void xSceneAddEnt(xScene *sc, xEnt *ent)
{
    if ((int)ent->collType == 1) {
        sc->trigs[sc->numTrigs] = ent;
        sc->numTrigs = sc->numTrigs + 1;
    }
    int t1 = sc->numActEnts + 1;
    sc->actEnts[sc->numActEnts++] = ent;
}

// 0x800595F0, size 0x24, line 191
xBase *xSceneResolvID(xScene *sc, unsigned long long id)
{
    xASSERT_L(257, sc);

    if (sc->resolvID)
        return sc->resolvID(id);
    return NULL;
}
