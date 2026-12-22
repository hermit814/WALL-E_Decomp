// 0x801FB790, size 0x600, line 148
// TODO: void World::SimpleObjectEntity::UpdateRender()

// 0x801FBDD0, size 0x8, line 281
int CmpSimpleMgr(const void *a0, const void *a1) {
    return -1;
}

// 0x801FBDE0, size 0x50, line 286
// TODO: void VisUpdateSimpleMgr(xEnt *)

// 0x801FBE30, size 0x59C, line 298
// TODO: void zEntSimpleObj_MgrInit(zEntSimpleObj **, unsigned int)
//   locals: unsigned int i; zEntSimpleObj **tempEntList; unsigned int tempEntCount; unsigned int custEntCount; zSimpleMgr 
//           *smgr

// 0x801FC3D0, size 0x78, line 451
// TODO: void zEntSimpleObj_MgrCustomUpdate(zScene *, float)
//   locals: unsigned int i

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
// TODO: void zEntSimpleObj_Init(void *, void *)

// 0x801FC4B0, size 0x44C, line 483
// TODO: void zEntSimpleObj_Init(zEntSimpleObj *, xEntAsset *, bool, bool)
//   locals: Sext::xSimpleObjAsset__v2 *sasset; Sext::xSimpleObjAsset *simpleObjectAsset; void *animData; xOGEntityModelCon
//           text context; hkpPropertyValue val; unsigned long long destructibleUID

// 0x801FC900, size 0x4, line 604
void zEntSimpleObj_Move(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
}

#ifdef NON_MATCHING
// 0x801FC910, size 0x88, line 608. Compiles, but does not match the original code.
void zEntSimpleObj_CustomMove(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
    xModelInstance *t1 = a0->model;
    a3->mat.right = t1->Mat.right;
    a3->mat.flags = t1->Mat.flags;
    a3->mat.up = t1->Mat.up;
    a3->mat.pad1 = t1->Mat.pad1;
    a3->mat.at = t1->Mat.at;
    a3->mat.pad2 = t1->Mat.pad2;
    a3->mat.pos = t1->Mat.pos;
    a3->mat.pad3 = t1->Mat.pad3;
}
#endif

// 0x801FC9A0, size 0x130, line 614
// TODO: void zEntSimpleObj_Update(zEntSimpleObj *, xScene *, float)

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
