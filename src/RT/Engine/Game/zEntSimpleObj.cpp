// 0x801FB790, size 0x600, line 148
// TODO: void World::SimpleObjectEntity::UpdateRender()

// 0x801FBDD0, size 0x8, line 281
int CmpSimpleMgr(const void *a0, const void *a1) {
    return -1;
}

// 0x801FBDE0, size 0x50, line 286
void VisUpdateSimpleMgr(xEnt *a0) {
    int t1 = *(int *)((char *)a0 + 0xd4);
    if (!t1) {
        return;
    }
    if ((a0->flags & 5) == 1 && a0->model->Flags & 1) {
        *(int *)((char *)t1 + 0x1c) = *(int *)((char *)t1 + 0x1c) | 1;
        return;
    } else {
        *(int *)((char *)t1 + 0x1c) = *(int *)((char *)t1 + 0x1c) & 0xfffffffe;
        return;
    }
}

// 0x801FBE30, size 0x59C, line 298
// TODO: void zEntSimpleObj_MgrInit(zEntSimpleObj **, unsigned int)
//   locals: unsigned int i; zEntSimpleObj **tempEntList; unsigned int tempEntCount; unsigned int custEntCount; zSimpleMgr 
//           *smgr

// 0x801FC3D0, size 0x78, line 451
void zEntSimpleObj_MgrCustomUpdate(zScene *s, float dt) {
    unsigned int i = 0;
    while (i < sSimpleCustomCount) {
        sSimpleCustomList[i]->update(sSimpleCustomList[i], s, dt);
        i++;
    }
}

#ifdef NON_MATCHING
// 0x801FC450, size 0x30, line 468. Compiles, but does not match the original code.
void zEntSimpleObj_Render(xEnt *a0) {
    if (!a0->model) {
        return;
    }
    if ((a0->flags & 5) != 1) {
        return;
    } else {
        xModelRender(a0->model);
        return;
    }
}
#endif

// 0x801FC480, size 0x28, line 477
void zEntSimpleObj_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__13zEntSimpleObj;
        *(int *)((char *)a0 + 0xd8) = 0;
    }
    zEntSimpleObj_Init((zEntSimpleObj *)a0, (xEntAsset *)a1, true, true);
}

// 0x801FC4B0, size 0x44C, line 483
// TODO: void zEntSimpleObj_Init(zEntSimpleObj *, xEntAsset *, bool, bool)
//   locals: Sext::xSimpleObjAsset__v2 *sasset; Sext::xSimpleObjAsset *simpleObjectAsset; void *animData; xOGEntityModelCon
//           text context; hkpPropertyValue val; unsigned long long destructibleUID

// 0x801FC900, size 0x4, line 604
void zEntSimpleObj_Move(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
}

// 0x801FC910, size 0x88, line 608
void zEntSimpleObj_CustomMove(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
    a3->mat = a0->model->Mat;
}

// 0x801FC9A0, size 0x130, line 614
void zEntSimpleObj_Update(zEntSimpleObj *ent, xScene *sc, float dt) {
    xVec3 tmp2;
    xEntUpdate(ent, sc, dt);
    xVec3 tmp1;
    if (*(int *)((char *)ent + 0xc8) & 32) {
        int t1 = *(int *)((char *)ent + 0x3c) + 32;
        tmp2.x = *(float *)((char *)t1 + 0x30) - *(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x518);
        tmp2.y = *(float *)((char *)t1 + 0x34) - (*(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x51c));
        tmp2.z = *(float *)((char *)t1 + 0x38) - (*(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x520));
        xMat3x3LookVec((xMat3x3 *)t1, &tmp2);
    }
    if (*(int *)((char *)ent + 0xc8) & 64) {
        int t4 = *(int *)((char *)ent + 0x3c);
        int t5 = t4 + 32;
        int t6 = *(int *)((char *)*(int *)((char *)xglobals + *(int *)((char *)ent + 0xcc) * 4 + 0x408) + 0x58);
        tmp1.x = *(float *)((char *)t4 + 0x50) - *(float *)((char *)t6 + 0x30);
        tmp1.y = *(float *)((char *)t4 + 0x54) - *(float *)((char *)t6 + 0x34);
        tmp1.z = *(float *)((char *)t4 + 0x58) - *(float *)((char *)t6 + 0x38);
        xMat3x3LookVec((xMat3x3 *)t5, &tmp1);
    }
    if (*(int *)((char *)ent + 0xd0)) {
        zDestructible_Update(ent, (zDestructible *)*(int *)((char *)ent + 0xd0), sc, dt);
    }
}

// 0x801FCAD0, size 0x144, line 638
// TODO: void zEntSimpleObj_Setup(zEntSimpleObj *)

// 0x801FCC20, size 0x10C, line 660
// TODO: void zEntSimpleObj_SceneExit()
//   locals: int tidx; zEntSimpleObj *current; zEntSimpleObj *last

// 0x801FCD30, size 0x4, line 696
void zEntSimpleObj_Save(zEntSimpleObj *a0, xSerial *a1) {
    xEntSave(a0, a1);
}

// 0x801FCD40, size 0x4, line 715
void zEntSimpleObj_Load(zEntSimpleObj *a0, xSerial *a1) {
    xEntLoad(a0, a1);
}

// 0x801FCD50, size 0x5D4, line 734
// TODO: void zEntSimpleObj_Reset(zEntSimpleObj *, xScene *)
//   locals: eShadow castShadow; xOGEntityModelContext context

// 0x801FD330, size 0xE6C, line 851
// TODO: void zEntSimpleObjEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zEntSimpleObj *s; void *lightkitMem; World::LightKitAsset *lightkitAsset; bool sentByDestructable; EventAction
//           DestructableFlag *params; Sext::EventActionHit *params; hkpPropertyValue val; xVec3 savePos; EventActionSetSky
//           Dome *params; xBase *toParamWidgetPtr; EventActionShrapnel *params; EventActionLightKit *params; EventActionOn
//           eFloat *params; FloatAndVoid dist; EventActionMount *params; float mt

// 0x801FE1A0, size 0x4, line 1264
void zEntSimpleObj_MoveUpdate(zEntSimpleObj *a0) {
}
