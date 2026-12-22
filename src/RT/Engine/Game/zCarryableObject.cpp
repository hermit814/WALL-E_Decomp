// 0x801F2C00, size 0x10, line 238
namespace {
void UpdateWrapper(xEnt *a0, xScene *a1, float a2) {
    ((VObj_1C_15_663C *)a0)->f15();
}
}

// 0x801F2C10, size 0x1C, line 246
void zCarryableObjectNS::EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_14_7B53 *)a1)->f14(a0);
}

// 0x801F2C30, size 0x23C, line 252
// TODO: zCarryableObject::zCarryableObject(zCarryableObjectAsset &)
//   locals: xAnimTable *table; xAnimSingle *single; xAnimState *state

// 0x801F2E70, size 0xC0, line 325
// TODO: void zCarryableObject::Init(xBase &, xDynAsset &, unsigned long)
//   locals: zCarryableProperty *property

// 0x801F2F70, size 0x4, line 355
void zCarryableObject::SceneInit() {
}

#ifdef NON_MATCHING
// 0x801F2F80, size 0x98, line 377. Compiles, but does not match the original code.
void zCarryableObject::SetupFX() {
    unsigned int t1 = xStrHash("UID_ChiliBombRespawn");
    unsigned long long t2 = xUIDMgrFindUID(t1);
    zCarryableObject::fxChiliRespawnScript = (zFXScript *)zSceneFindObject(t2);
    unsigned int t3 = xStrHash("SoundFX_Chili_Respawn_reference");
    unsigned long long t4 = xUIDMgrFindUID(t3);
    zCarryableObject::fxChiliRespawnSound = (zSoundFX *)zSceneFindObject(t4);
    unsigned int t5 = xStrHash("FX_Task_Marker_Off_FX_reference");
    unsigned long long t6 = xUIDMgrFindUID(t5);
    zCarryableObject::fxRespawnScript = (zFXScript *)zSceneFindObject(t6);
    unsigned int t7 = xStrHash("FX_Task_Marker_Off_FX_reference");
    unsigned long long t8 = xUIDMgrFindUID(t7);
    zCarryableObject::fxDestroyScript = (zFXScript *)zSceneFindObject(t8);
    AttractRepelEffect::arSoundFX = 0;
}
#endif

#ifdef NON_MATCHING
// 0x801F3020, size 0xB8, line 391. Compiles, but does not match the original code.
void zCarryableObject::SceneExit() {
    int t2;
    int t3;
    int v1;
    int i;
    Overseer::ScadMgr *t4;
    t2 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49815400) * 4 + 0x70);
    t3 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49815400) * 4 + 0x450);
    i = 0;
    v1 = t3;
    while (i < t2) {
        t4 = Overseer::GetScadManager();
        ((VObj_4_7_663C *)*(int *)((char *)t4->FindGoodie(*(unsigned long long *)v1, true) + 0x28))->f7();
        xEntExit((xEnt *)v1);
        i++;
        v1 += ((VObj_1C_29_005A *)v1)->f29();
    }
}
#endif

// 0x801F30F0, size 0x1CC, line 404
// TODO: void zCarryableObject::Setup()

#ifdef NON_MATCHING
// 0x801F32C0, size 0xF4, line 453. Compiles, but does not match the original code.
void zCarryableObject::SetupDrive(xEnt *a0) {
    float t8;
    float t10;
    float t9;
    float t7;
    xEntFrame *t2;
    float t6;
    xEntFrame *t1;
    float t4;
    float t5;
    float t3;
    t1 = a0->frame;
    t2 = this->frame;
    t3 = t2->mat.pos.x - t1->mat.pos.x;
    this->driveOffset.x = t3;
    t4 = t2->mat.pos.y - t1->mat.pos.y;
    this->driveOffset.y = t4;
    t5 = t2->mat.pos.z - t1->mat.pos.z;
    this->driveOffset.z = t5;
    t6 = a0->model->Mat.at.x * a0->model->Mat.at.x + a0->model->Mat.at.y * a0->model->Mat.at.y;
    t7 = a0->model->Mat.at.z;
    t8 = a0->model->Mat.at.x * t3 + a0->model->Mat.at.y * t4;
    t9 = a0->model->Mat.up.z * a0->model->Mat.up.z + (a0->model->Mat.up.x * a0->model->Mat.up.x + a0->model->Mat.up.y * a0->model->Mat.up.y);
    t10 = a0->model->Mat.up.z * t5 + (a0->model->Mat.up.x * t3 + a0->model->Mat.up.y * t4);
    this->driveOffset.x = (a0->model->Mat.right.z * t5 + (a0->model->Mat.right.x * t3 + a0->model->Mat.right.y * t4)) / (a0->model->Mat.right.z * a0->model->Mat.right.z + (a0->model->Mat.right.x * a0->model->Mat.right.x + a0->model->Mat.right.y * a0->model->Mat.right.y));
    this->driveOffset.y = t10 / t9;
    this->driveOffset.z = (t7 * t5 + t8) / (t7 * t7 + t6);
    this->AddDriver(a0);
    this->pendingDriver = 0;
}
#endif

#ifdef NON_MATCHING
// 0x801F33C0, size 0x2EC, line 461. Compiles, but does not match the original code.
void zCarryableObject::Reset() {
    xVec3 sweepDir;
    xVec3 start;
    xBox tmp1;
    zEntSimpleObj_Reset(this, globals.sceneCur);
    *(void (**)(xEnt *, xScene *, float))((char *)this + 0x44) = UpdateWrapper;
    int t1 = *(int *)((char *)this + 0xe0);
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)this + 0x18) = zCarryableObjectNS::EventWrapper;
    *(int *)((char *)this + 0xe8) = 0;
    *(int *)((char *)this + 0xfc) = 0;
    *(int *)((char *)this + 0xec) = 0;
    *(unsigned char *)((char *)this + 0x16c) = 1;
    *(unsigned char *)((char *)this + 0x16d) = 0;
    if ((unsigned int)*(int *)((char *)t1 + 0x10) == 0x9f142cc3) {
        *(unsigned char *)((char *)this + 0x16f) = 0;
    } else {
        *(unsigned char *)((char *)this + 0x16f) = 1;
    }
    int t2 = *(int *)((char *)this + 0x90);
    *(unsigned char *)((char *)this + 0x170) = 0;
    *(float *)((char *)this + 0x100) = 0.0f;
    *(unsigned char *)((char *)this + 0x16e) = 0;
    *(float *)((char *)this + 0x104) = 0.0f;
    *(unsigned char *)((char *)this + 0x108) = 0;
    *(unsigned char *)((char *)this + 0x109) = 0;
    if (t2) {
        this->RemoveDriver();
    }
    *(float *)((char *)*(int *)((char *)this + 0x58) + 0xcc) = 0.0f;
    float v6;
    if ((unsigned int)*(int *)((char *)*(int *)((char *)this + 0xe0) + 0x10) == 0x9f142cc3) {
        v6 = 1.0f;
    } else {
        float v5;
        if ((int)*(unsigned char *)((char *)this + 0x5c) != 1) {
            float v4;
            if ((int)*(unsigned char *)((char *)this + 0x5c) != 2) {
                float v3;
                if ((int)*(unsigned char *)((char *)this + 0x5c) != 4) {
                    v3 = 0.0f;
                } else {
                    float v2;
                    if (0.0f == *(float *)((char *)*(int *)((char *)this + 0x84) + 0x10) && 0.0f == *(float *)((char *)*(int *)((char *)this + 0x84) + 0x18)) {
                        float t3 = *(float *)((char *)this + 0x64) - (*(float *)((char *)*(int *)((char *)this + 0x84) + 0x14) * *(float *)((char *)this + 0x7c) + *(float *)((char *)*(int *)((char *)this + 0x84) + 0x34));
                        v2 = t3;
                    } else {
                        xBoundGetBox(tmp1, &this->bound);
                        float t4 = *(float *)((char *)this + 0x64) - tmp1.lower.y;
                        v2 = t4;
                    }
                    v3 = v2;
                }
                v4 = v3;
            } else {
                float t5 = *(float *)((char *)this + 0x64) - *(float *)((char *)this + 0x7c);
                v4 = t5;
            }
            v5 = v4;
        } else {
            float t6 = *(float *)((char *)this + 0x6c);
            v5 = t6;
        }
        v6 = v5;
    }
    *(int *)((char *)&start + 0x4) = *(int *)((char *)this + 0x64);
    int t7 = *(int *)((char *)*(int *)((char *)this + 0x3c) + 0x8);
    float t8 = start.y + v6;
    int t9 = *(int *)((char *)this + 0x68);
    *((int *)&start) = *(int *)((char *)this + 0x60);
    *(int *)((char *)&start + 0x8) = t9;
    start.y = t8;
    sweepDir.x = 0.0f;
    if (t7) {
        int t10 = *(int *)((char *)t7 + 0x10);
        xAnimPlaySetState((xAnimSingle *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x3c) + 0x8) + 0x8), xAnimTableGetState((xAnimTable *)t10, "Idle01"), 0.0f);
    }
    int t11 = *(int *)((char *)this + 0x10);
    *(unsigned char *)((char *)this + 0x34) = *(unsigned char *)((char *)this + 0x34) | 16;
    if (t11) {
        ((VObj_4_17_E8EA *)t11)->f17(*(int *)((char *)this + 0x58));
    }
    if ((unsigned int)*(int *)((char *)*(int *)((char *)this + 0xe0) + 0x10) == 0x9f142cc3) {
        *(int *)((char *)this + 0x180) = 2;
    } else {
        *(int *)((char *)this + 0x180) = 1;
    }
    if (*(int *)((char *)this + 0x10)) {
        ((VObj_4_21_6488 *)*(int *)((char *)this + 0x10))->f21(1.0f);
    }
    if ((((unsigned int)*(int *)((char *)this + 0x2c) >> 24) & 5) != 1) {
        if (*(unsigned char *)((char *)*(int *)((char *)this + 0xdc) + 0x140) && *(int *)((char *)this + 0x134)) {
            if (!gInSceneResetOrInit && !gInSceneSetup) {
                ((VObj_1C_11_663C *)this)->f11();
                ((VObj_1C_12_663C *)this)->f12();
            }
        }
    } else {
        if (!gInSceneResetOrInit && !gInSceneSetup) {
            ((VObj_1C_11_663C *)this)->f11();
            ((VObj_1C_12_663C *)this)->f12();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F36B0, size 0x248, line 554. Compiles, but does not match the original code.
void zCarryableObject::RespawnFX() {
    xVec3 tmp1;
    xMat4x3 mat;
    zFXScriptSpawnPt *t1;
    float t11;
    float t12;
    xEntFrame *t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t13;
    int t14;
    float t15;
    float t16;
    float t17;
    unsigned int t18;
    float t19;
    float t20;
    float t21;
    unsigned int t22;
    unsigned int t23;
    float t24;
    float n2;
    float n3;
    float n4;
    float t25;
    float t26;
    float n7;
    float n8;
    float n9;
    float n5;
    float n6;
    float n10;
    float t27;
    if (zCarryableObject::fxRespawnScript) {
        t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zCarryableObject::RespawnFX");
        if (t1) {
            t1->PoolInit(zCarryableObject::fxRespawnScript, true);
            t2 = this->frame;
            t3 = t2->mat.pos.y;
            t4 = t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.y;
            t5 = t2->mat.pos.x;
            t6 = zViewportNS::viewports[0].zcam.camGroup.mat.pos.x;
            *(int *)((char *)&mat + 0x30) = *(int *)((char *)zViewportNS::viewports + 0x518);
            t7 = t5 - t6;
            t8 = t2->mat.pos.z;
            t9 = t8 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.z;
            t10 = t7 * t7 + t4 * t4;
            *(int *)((char *)&mat + 0x34) = *(int *)((char *)zViewportNS::viewports + 0x51c);
            *(int *)((char *)&mat + 0x38) = *(int *)((char *)zViewportNS::viewports + 0x520);
            t11 = t9 * t9 + t10;
            t12 = *(int *)((char *)zViewportNS::viewports + 0x4ec);
            t13 = *(int *)((char *)zViewportNS::viewports + 0x4f0);
            t14 = zViewportNS::viewports[0].zcam.camGroup.mat.flags;
            t15 = *(int *)((char *)zViewportNS::viewports + 0x4f8);
            t16 = *(int *)((char *)zViewportNS::viewports + 0x4fc);
            t17 = *(int *)((char *)zViewportNS::viewports + 0x500);
            t18 = zViewportNS::viewports[0].zcam.camGroup.mat.pad1;
            t19 = *(int *)((char *)zViewportNS::viewports + 0x508);
            t20 = *(int *)((char *)zViewportNS::viewports + 0x50c);
            t21 = *(int *)((char *)zViewportNS::viewports + 0x510);
            t22 = zViewportNS::viewports[0].zcam.camGroup.mat.pad2;
            t23 = zViewportNS::viewports[0].zcam.camGroup.mat.pad3;
            *((int *)&mat) = *(int *)((char *)zViewportNS::viewports + 0x4e8);
            *(int *)((char *)&mat + 0x4) = t12;
            *(int *)((char *)&mat + 0x8) = t13;
            mat.flags = t14;
            *(int *)((char *)&mat + 0x10) = t15;
            *(int *)((char *)&mat + 0x14) = t16;
            *(int *)((char *)&mat + 0x18) = t17;
            mat.pad1 = t18;
            *(int *)((char *)&mat + 0x20) = t19;
            *(int *)((char *)&mat + 0x24) = t20;
            *(int *)((char *)&mat + 0x28) = t21;
            mat.pad2 = t22;
            mat.pad3 = t23;
            mat.pos.x = t5;
            mat.pos.y = t3;
            mat.pos.z = t8;
            tmp1.x = t7;
            tmp1.y = t4;
            tmp1.z = t9;
            if (!(t11 < 9.9999994e-11f)) {
                t24 = 1.0f / (t11 * xrsqrt(t11));
                n2 = tmp1.x * t24;
                n3 = tmp1.y * t24;
                n4 = tmp1.z * t24;
                tmp1.x = n2;
                tmp1.y = n3;
                tmp1.z = n4;
            }
            t25 = 2.0f * tmp1.x + mat.pos.x;
            t26 = 2.0f * tmp1.y + mat.pos.y;
            n7 = t25;
            n8 = t26;
            n9 = 2.0f * tmp1.z + mat.pos.z;
            n5 = t25;
            n6 = t26;
            n10 = 2.0f * tmp1.z + mat.pos.z;
            t1->baseTransform.transform.pos.x = n5;
            t1->baseTransform.transform.pos.y = n6;
            t27 = 2.0f * tmp1.z + mat.pos.z;
            mat.pos.x = n7;
            mat.pos.y = n8;
            mat.pos.z = n9;
            t1->baseTransform.transform.pos.z = n10;
            t1->Setup();
            t1->Run();
        }
    }
}
#endif

// 0x801F3900, size 0x5C, line 571
void zCarryableObject::RespawnFXSound() {
    if (zCarryableObject::fxChiliRespawnSound) {
        zCarryableObject::fxChiliRespawnSound->SetAttachedTo(this);
        zEntEvent(0, 0, zCarryableObject::fxChiliRespawnSound, 0x3835f5b0, 0, (ForceEvent)1);
    }
}

#ifdef NON_MATCHING
// 0x801F3960, size 0x248, line 580. Compiles, but does not match the original code.
void zCarryableObject::DestroyFX() {
    xVec3 tmp1;
    xMat4x3 mat;
    zFXScriptSpawnPt *t1;
    float t11;
    float t12;
    xEntFrame *t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t13;
    int t14;
    float t15;
    float t16;
    float t17;
    unsigned int t18;
    float t19;
    float t20;
    float t21;
    unsigned int t22;
    unsigned int t23;
    float t24;
    float n2;
    float n3;
    float n4;
    float t25;
    float t26;
    float n7;
    float n8;
    float n9;
    float n5;
    float n6;
    float n10;
    float t27;
    if (zCarryableObject::fxDestroyScript) {
        t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zCarryableObject::DestroyFX");
        if (t1) {
            t1->PoolInit(zCarryableObject::fxDestroyScript, true);
            t2 = this->frame;
            t3 = t2->mat.pos.y;
            t4 = t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.y;
            t5 = t2->mat.pos.x;
            t6 = zViewportNS::viewports[0].zcam.camGroup.mat.pos.x;
            *(int *)((char *)&mat + 0x30) = *(int *)((char *)zViewportNS::viewports + 0x518);
            t7 = t5 - t6;
            t8 = t2->mat.pos.z;
            t9 = t8 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.z;
            t10 = t7 * t7 + t4 * t4;
            *(int *)((char *)&mat + 0x34) = *(int *)((char *)zViewportNS::viewports + 0x51c);
            *(int *)((char *)&mat + 0x38) = *(int *)((char *)zViewportNS::viewports + 0x520);
            t11 = t9 * t9 + t10;
            t12 = *(int *)((char *)zViewportNS::viewports + 0x4ec);
            t13 = *(int *)((char *)zViewportNS::viewports + 0x4f0);
            t14 = zViewportNS::viewports[0].zcam.camGroup.mat.flags;
            t15 = *(int *)((char *)zViewportNS::viewports + 0x4f8);
            t16 = *(int *)((char *)zViewportNS::viewports + 0x4fc);
            t17 = *(int *)((char *)zViewportNS::viewports + 0x500);
            t18 = zViewportNS::viewports[0].zcam.camGroup.mat.pad1;
            t19 = *(int *)((char *)zViewportNS::viewports + 0x508);
            t20 = *(int *)((char *)zViewportNS::viewports + 0x50c);
            t21 = *(int *)((char *)zViewportNS::viewports + 0x510);
            t22 = zViewportNS::viewports[0].zcam.camGroup.mat.pad2;
            t23 = zViewportNS::viewports[0].zcam.camGroup.mat.pad3;
            *((int *)&mat) = *(int *)((char *)zViewportNS::viewports + 0x4e8);
            *(int *)((char *)&mat + 0x4) = t12;
            *(int *)((char *)&mat + 0x8) = t13;
            mat.flags = t14;
            *(int *)((char *)&mat + 0x10) = t15;
            *(int *)((char *)&mat + 0x14) = t16;
            *(int *)((char *)&mat + 0x18) = t17;
            mat.pad1 = t18;
            *(int *)((char *)&mat + 0x20) = t19;
            *(int *)((char *)&mat + 0x24) = t20;
            *(int *)((char *)&mat + 0x28) = t21;
            mat.pad2 = t22;
            mat.pad3 = t23;
            mat.pos.x = t5;
            mat.pos.y = t3;
            mat.pos.z = t8;
            tmp1.x = t7;
            tmp1.y = t4;
            tmp1.z = t9;
            if (!(t11 < 9.9999994e-11f)) {
                t24 = 1.0f / (t11 * xrsqrt(t11));
                n2 = tmp1.x * t24;
                n3 = tmp1.y * t24;
                n4 = tmp1.z * t24;
                tmp1.x = n2;
                tmp1.y = n3;
                tmp1.z = n4;
            }
            t25 = 2.0f * tmp1.x + mat.pos.x;
            t26 = 2.0f * tmp1.y + mat.pos.y;
            n7 = t25;
            n8 = t26;
            n9 = 2.0f * tmp1.z + mat.pos.z;
            n5 = t25;
            n6 = t26;
            n10 = 2.0f * tmp1.z + mat.pos.z;
            t1->baseTransform.transform.pos.x = n5;
            t1->baseTransform.transform.pos.y = n6;
            t27 = 2.0f * tmp1.z + mat.pos.z;
            mat.pos.x = n7;
            mat.pos.y = n8;
            mat.pos.z = n9;
            t1->baseTransform.transform.pos.z = n10;
            t1->Setup();
            t1->Run();
        }
    }
}
#endif

// 0x801F3BB0, size 0x2B4, line 597
// TODO: xAnimTable * zCarryableObject::CreateAnimTable(unsigned long long, Sext::AnimationSet::eAnimSetType)
//   locals: xAnimTable *table

// 0x801F3E70, size 0xB4, line 630
// TODO: void zCarryableObject::RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *table; xAnimTable *prev

// 0x801F3F30, size 0x8, line 652
bool zCarryableObject::LaunchSweptSphereTest(xVec3 &a0, xVec3 &a1) {
    return false;
}

#ifdef NON_MATCHING
// 0x801F3F40, size 0x2F4, line 657. Compiles, but does not match the original code.
void zCarryableObject::SetupSpringboardLaunch(xEnt *board) {
    xVec3 target;
    xVec3 toBoard;
    xVec3 dir;
    xVec3 start;
    float t4;
    float t8;
    float t20;
    float t28;
    float t32;
    float t40;
    float t43;
    float t51;
    float t55;
    float t5;
    float t19;
    float t26;
    float t31;
    float t38;
    float t42;
    float t49;
    float t54;
    float t13;
    float t24;
    float t30;
    float t36;
    float t47;
    float t53;
    float t15;
    float t17;
    float t18;
    float t25;
    float t29;
    float t39;
    float t41;
    float t48;
    float t52;
    float t11;
    float t27;
    float t37;
    float t50;
    float t9;
    float t35;
    float t3;
    float t10;
    float t23;
    float t33;
    float t46;
    xEntFrame *t1;
    float t21;
    float t34;
    float t44;
    xModelInstance *t2;
    float t16;
    float t22;
    float t45;
    float t12;
    float t7;
    float t6;
    if (this->driver) {
        this->RemoveDriver();
    }
    t1 = this->frame;
    t2 = board->model;
    t3 = *(int *)((char *)t1 + 0x30);
    *(int *)((char *)&start + 0x4) = *(int *)((char *)t1 + 0x34);
    *((int *)&start) = t3;
    t4 = start.y;
    *(int *)((char *)&start + 0x8) = *(int *)((char *)t1 + 0x38);
    t5 = start.x;
    t6 = this->bound.sph.r;
    toBoard.y = 0.0f;
    t7 = 1.2f * t6 + t4;
    t8 = start.z;
    start.y = t7;
    t9 = t1->mat.at.y;
    t10 = t1->mat.at.x;
    t11 = t1->mat.at.z;
    t12 = t2->Mat.pos.x - t1->mat.pos.x;
    t13 = board->bound.sph.r + t6;
    t15 = t12 * t10 + 0.0f * t9;
    t16 = t2->Mat.pos.z - t1->mat.pos.z;
    toBoard.x = t12;
    toBoard.z = t16;
    t17 = t16 * t11 + t15;
    dir.x = t10;
    t18 = t13 + t17;
    dir.y = t9;
    dir.z = t11;
    t19 = t9 * t18 + t7;
    t20 = t11 * t18 + t8;
    target.x = t10 * t18 + t5;
    target.y = t19;
    target.z = t20;
    if (!this->LaunchSweptSphereTest(start, target)) {
        t21 = dir.y * -1.0f;
        t22 = dir.x * -1.0f;
        t23 = dir.z * -1.0f;
        t24 = start.x;
        t25 = board->bound.sph.r + this->bound.sph.r;
        t26 = start.y;
        t27 = toBoard.z * t23 + (toBoard.x * t22 + toBoard.y * t21);
        t28 = start.z;
        dir.x = t22;
        t29 = t25 - t27;
        dir.y = t21;
        t30 = t22 * t29 + t24;
        dir.z = t23;
        t31 = t21 * t29 + t26;
        t32 = t23 * t29 + t28;
        target.x = t30;
        target.y = t31;
        target.z = t32;
        if (!this->LaunchSweptSphereTest(start, target)) {
            t33 = this->frame->mat.right.y;
            t34 = this->frame->mat.right.x;
            t35 = this->frame->mat.right.z;
            t36 = start.x;
            t37 = toBoard.z * t35 + (toBoard.x * t34 + toBoard.y * t33);
            t38 = start.y;
            t39 = board->bound.sph.r + this->bound.sph.r;
            t40 = start.z;
            dir.x = t34;
            t41 = t39 + t37;
            dir.y = t33;
            dir.z = t35;
            t42 = t33 * t41 + t38;
            t43 = t35 * t41 + t40;
            target.x = t34 * t41 + t36;
            target.y = t42;
            target.z = t43;
            if (!this->LaunchSweptSphereTest(start, target)) {
                t44 = dir.y * -1.0f;
                t45 = dir.x * -1.0f;
                t46 = dir.z * -1.0f;
                t47 = start.x;
                t48 = board->bound.sph.r + this->bound.sph.r;
                t49 = start.y;
                t50 = toBoard.z * t46 + (toBoard.x * t45 + toBoard.y * t44);
                t51 = start.z;
                dir.x = t45;
                t52 = t48 - t50;
                dir.y = t44;
                t53 = t45 * t52 + t47;
                dir.z = t46;
                t54 = t44 * t52 + t49;
                t55 = t46 * t52 + t51;
                target.x = t53;
                target.y = t54;
                target.z = t55;
                if (!this->LaunchSweptSphereTest(start, target)) {
                    this->Kill();
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F4250, size 0x114, line 706. Compiles, but does not match the original code.
void zCarryableObject::UpdateSpringboardLaunch(float a0) {
    xVec3 disp;
    xVec3 pos;
    float t2;
    float t;
    float t12;
    float t9;
    float t1;
    float t11;
    float t8;
    xEntFrame *t14;
    float t7;
    float t6;
    unsigned char t13;
    float t4;
    xEntFrame *t5;
    float t3;
    float v2;
    float v1;
    float t10;
    t1 = this->launchPath.maxTime;
    t2 = this->launchTime + a0;
    this->launchTime = t2;
    if (t2 < t1) {
        t = t2;
    } else {
        t = t1;
    }
    t3 = this->launchPath.minTime;
    if (t3 > t) {
        v2 = t3;
    } else {
        if (this->launchTime < this->launchPath.maxTime) {
            v1 = this->launchTime;
        } else {
            v1 = this->launchPath.maxTime;
        }
        v2 = v1;
    }
    t4 = this->launchPath.initVel.x * v2 + this->launchPath.initPos.x;
    t5 = this->frame;
    t6 = this->launchPath.initVel.y * v2 + this->launchPath.initPos.y - v2 * (0.5f * this->launchPath.gravity * v2);
    t7 = this->launchPath.initVel.z * v2 + this->launchPath.initPos.z;
    t8 = t4 - t5->mat.pos.x;
    t9 = t7 - t5->mat.pos.z;
    t10 = this->launchPath.maxTime;
    t11 = t6 - t5->mat.pos.y;
    t12 = this->launchTime;
    pos.x = t4;
    pos.y = t6;
    pos.z = t7;
    disp.x = t8;
    disp.y = t11;
    disp.z = t9;
    if (t12 > t10) {
        t13 = this->chkby;
        this->gravityOn = true;
        this->chkby = t13 | 16;
        this->springboardLaunching = false;
        this->dropStartY = t5->mat.pos.y;
    }
    t14 = this->frame;
    t14->dpos.x = disp.x;
    t14->dpos.y = disp.y;
    t14->dpos.z = disp.z;
}
#endif

// 0x801F4370, size 0x38, line 726
void zCarryableObject::UpdatePhysics(float a0) {
    float x676 = globals.sceneCur->gravity;
    this->frame->vel.y = x676 * a0 + this->frame->vel.y;
    this->frame->dpos.y = this->frame->vel.y * a0 + this->frame->dpos.y;
}

// 0x801F43B0, size 0x4, line 733
void zCarryableObject::UpdateCollision(float a0) {
}

#ifdef NON_MATCHING
// 0x801F43C0, size 0xEC, line 737. Compiles, but does not match the original code.
void zCarryableObject::UpdateDrive(float a0) {
    xVec3 dpos;
    xVec3 position;
    xVec3 offset;
    xEnt *t1;
    xEntFrame *t2;
    float t3;
    float t4;
    float t5;
    xEntFrame *t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    t1 = this->driver;
    if (t1) {
        t2 = t1->frame;
        t3 = this->driveOffset.y;
        t4 = this->driveOffset.x;
        t5 = this->driveOffset.z;
        t6 = this->frame;
        t7 = t2->mat.at.x * t5 + (t2->mat.right.x * t4 + t2->mat.up.x * t3);
        t8 = t2->mat.at.y * t5 + (t2->mat.right.y * t4 + t2->mat.up.y * t3);
        t9 = t2->mat.pos.x + t7;
        t10 = t9 - t6->mat.pos.x;
        t11 = t2->mat.pos.y + t8;
        t12 = t11 - t6->mat.pos.y;
        t13 = t2->mat.pos.z;
        t14 = t2->mat.at.z * t5 + (t2->mat.right.z * t4 + t2->mat.up.z * t3);
        t15 = t6->mat.pos.z;
        t16 = t6->dpos.x + t10;
        offset.x = t7;
        t17 = t13 + t14;
        t6->dpos.x = t16;
        t18 = t6->dpos.y;
        t19 = t17 - t15;
        offset.y = t8;
        t20 = t18 + t12;
        offset.z = t14;
        t6->dpos.y = t20;
        t21 = t6->dpos.z;
        position.x = t9;
        t22 = t21 + t19;
        position.y = t11;
        position.z = t17;
        dpos.x = t10;
        dpos.y = t12;
        dpos.z = t19;
        t6->dpos.z = t22;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F44B0, size 0xF4, line 751. Compiles, but does not match the original code.
void zCarryableObject::UpdateCheatFly(float a0) {
    if (this->pendingDriver && this->pendingDriver->frame) {
        this->frame->mat.pos = this->pendingDriver->frame->mat.pos;
        xMat4x3MoveLocalAt((xMat4x3 *)this->frame, 1.0f);
        this->model->Mat = this->frame->mat;
    }
}
#endif

// 0x801F45B0, size 0xD8, line 763
void zCarryableObject::Move(float a0) {
    xEntFrame *t1 = this->frame;
    t1->mat.pos.x = t1->mat.pos.x + t1->dpos.x;
    t1->mat.pos.y = t1->mat.pos.y + t1->dpos.y;
    t1->mat.pos.z = t1->mat.pos.z + t1->dpos.z;
    this->model->Mat = this->frame->mat;
    xEntFrame *t2 = this->frame;
    t2->dpos.x = 0.0f;
    t2->dpos.y = 0.0f;
    t2->dpos.z = 0.0f;
}

// 0x801F4690, size 0x11C, line 770
// TODO: void zCarryableObject::CheckTrigger()
//   locals: int count; zTrigger *triggers; int i; unsigned int j; xBase *target

#ifdef NON_MATCHING
// 0x801F47B0, size 0x214, line 821. Compiles, but does not match the original code.
int zCarryableObject::IsRespawnAreaClear() {
    xVec3 position;
    xBound ballBound;
    xBound areaBound;
    int i;
    int t28;
    unsigned char t4;
    int t27;
    unsigned char t5;
    int t26;
    unsigned char t6;
    int t25;
    unsigned char t24;
    int t2;
    unsigned char t23;
    int t3;
    int t7;
    int t22;
    int t1;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    xGlobals *t14;
    float t15;
    float t16;
    float t17;
    int respawnAreaClear;
    float t18;
    float t19;
    zScene *t21;
    int v4;
    int v1;
    int v2;
    int v3;
    int t29;
    int t30;
    int t31;
    int t32;
    int t33;
    int t34;
    t1 = *(int *)((char *)this + 0xdc);
    areaBound.type = *(unsigned char *)((char *)this + 0x5c);
    t2 = *(int *)((char *)this + 0x64);
    t3 = *(int *)((char *)this + 0x68);
    t4 = *(unsigned char *)((char *)this + 0x5d);
    t5 = *(unsigned char *)((char *)this + 0x5e);
    t6 = *(unsigned char *)((char *)this + 0x5f);
    t7 = *(int *)((char *)this + 0x6c);
    t8 = *(int *)((char *)this + 0x70);
    t9 = *(int *)((char *)this + 0x74);
    t10 = *(int *)((char *)this + 0x78);
    t11 = *(int *)((char *)this + 0x7c);
    t12 = *(int *)((char *)this + 0x80);
    t13 = *(int *)((char *)this + 0x84);
    *(int *)((char *)&areaBound + 0x4) = *(int *)((char *)this + 0x60);
    t14 = xglobals;
    t15 = *(float *)((char *)t1 + 0x4c);
    *(int *)((char *)&areaBound + 0x8) = t2;
    t16 = *(float *)((char *)t1 + 0x50);
    *(int *)((char *)&areaBound + 0xc) = t3;
    t17 = *(float *)((char *)t1 + 0x54);
    areaBound.pad[0] = t4;
    areaBound.pad[1] = t5;
    areaBound.pad[2] = t6;
    *(int *)((char *)&areaBound + 0x10) = t7;
    *(int *)((char *)&areaBound + 0x14) = t8;
    *(int *)((char *)&areaBound + 0x18) = t9;
    *(int *)((char *)&areaBound + 0x1c) = t10;
    *(int *)((char *)&areaBound + 0x20) = t11;
    *(int *)((char *)&areaBound + 0x24) = t12;
    areaBound.mat = (xMat4x3 *)t13;
    areaBound.type = 1;
    areaBound.sph.center.x = t15;
    areaBound.sph.center.y = t16;
    areaBound.sph.center.z = t17;
    respawnAreaClear = 1;
    i = 0;
    while (i < *(int *)((char *)t14 + 0x418)) {
        t18 = *(float *)((char *)*(int *)&t14->players.playerArray[i] + 0x64);
        t19 = *(float *)((char *)*(int *)&t14->players.playerArray[i] + 0x68);
        position.x = *(float *)((char *)*(int *)&t14->players.playerArray[i] + 0x60);
        position.y = t18;
        position.z = t19;
        respawnAreaClear = 0;
        i++;
    }
    t21 = globals.sceneCur;
    if (t21) {
        v1 = respawnAreaClear;
        v2 = 0;
        while ((unsigned short)v2 < *(int *)((char *)t21 + 0x58)) {
            t22 = *(int *)((char *)*(int *)((char *)t21 + 0x5c) + (v2 & 65535) * 4);
            if (*(unsigned long long *)this != *(unsigned long long *)t22 && t22 && (unsigned int)*(int *)((char *)t22 + 0x8) == 0x49815400 && (unsigned int)*(int *)((char *)*(int *)((char *)t22 + 0xe0) + 0x10) == 0x9f142cc3) {
                ballBound.type = *(unsigned char *)((char *)t22 + 0x5c);
                t23 = *(unsigned char *)((char *)t22 + 0x5e);
                t24 = *(unsigned char *)((char *)t22 + 0x5f);
                t25 = *(int *)((char *)t22 + 0x60);
                t26 = *(int *)((char *)t22 + 0x64);
                t27 = *(int *)((char *)t22 + 0x68);
                t28 = *(int *)((char *)t22 + 0x6c);
                t29 = *(int *)((char *)t22 + 0x70);
                t30 = *(int *)((char *)t22 + 0x74);
                t31 = *(int *)((char *)t22 + 0x78);
                t32 = *(int *)((char *)t22 + 0x7c);
                t33 = *(int *)((char *)t22 + 0x80);
                t34 = *(int *)((char *)t22 + 0x84);
                ballBound.pad[0] = *(unsigned char *)((char *)t22 + 0x5d);
                ballBound.pad[1] = t23;
                ballBound.pad[2] = t24;
                *(int *)((char *)&ballBound + 0x4) = t25;
                *(int *)((char *)&ballBound + 0x8) = t26;
                *(int *)((char *)&ballBound + 0xc) = t27;
                *(int *)((char *)&ballBound + 0x10) = t28;
                *(int *)((char *)&ballBound + 0x14) = t29;
                *(int *)((char *)&ballBound + 0x18) = t30;
                *(int *)((char *)&ballBound + 0x1c) = t31;
                *(int *)((char *)&ballBound + 0x20) = t32;
                *(int *)((char *)&ballBound + 0x24) = t33;
                ballBound.mat = (xMat4x3 *)t34;
                ballBound.type = 1;
                v3 = 0;
            } else {
                v3 = v1;
            }
            v1 = v3;
            v2++;
        }
        v4 = v1;
    } else {
        v4 = respawnAreaClear;
    }
    return v4;
}
#endif

// 0x801F49D0, size 0x86C, line 874
// TODO: void zCarryableObject::Update(float)
//   locals: xVec3 spawnPos; xVec3 *center; float modifier; xQuat quat; xMat4x3 *pMat; float distanceToSpawnPos

#ifdef NON_MATCHING
// 0x801F5240, size 0x290, line 1014. Compiles, but does not match the original code.
void zCarryableObject::Drop() {
    xVec3 newAt;
    if (this->carriedBy) {
        this->frame->vel.y = this->carriedBy->frame->vel.y;
    } else {
        this->frame->vel.y = 0.0f;
    }
    bool t1 = this->cheatFly;
    int n2 = this->chkby | 16;
    this->carriedBy = 0;
    this->chkby = n2;
    this->dropped = true;
    float v1;
    if (t1) {
        v1 = 1e-38f;
    } else {
        v1 = this->frame->mat.pos.y;
    }
    this->dropStartY = v1;
    zCarryableProperty *t2 = this->property;
    this->cheatFly = false;
    this->pendingDriver = 0;
    this->gravityOn = true;
    if (t2->type != 0x9f142cc3) {
        xEntFrame *t3 = this->frame;
        *((int *)&newAt) = *(int *)((char *)t3 + 0x20);
        float t4 = newAt.x;
        *(int *)((char *)&newAt + 0x8) = *(int *)((char *)t3 + 0x28);
        float t5 = t4 * t4 + 0.0f * 0.0f;
        float t6 = newAt.z;
        *(int *)((char *)&newAt + 0x4) = *(int *)((char *)t3 + 0x24);
        float t7 = t6 * t6 + t5;
        newAt.y = 0.0f;
        if (!(t7 < 9.9999994e-11f)) {
            float t8 = 1.0f / (t7 * xrsqrt(t7));
            float n3 = newAt.x * t8;
            float n4 = newAt.y * t8;
            float n5 = newAt.z * t8;
            newAt.x = n3;
            newAt.y = n4;
            newAt.z = n5;
        }
        xMat3x3LookVec5(*(xMat3x3 *)this->frame, newAt.x, newAt.y, newAt.z, xVec3::m_UnitAxisY);
        xEntFrame *t9 = this->frame;
        xModelInstance *t10 = this->model;
        t10->Mat.right = t9->mat.right;
        t10->Mat.flags = t9->mat.flags;
        t10->Mat.up = t9->mat.up;
        t10->Mat.pad1 = t9->mat.pad1;
        t10->Mat.at = t9->mat.at;
        t10->Mat.pad2 = t9->mat.pad2;
    }
    if (this->model->Anim) {
        xAnimTable *t11 = this->model->Anim->Table;
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t11, "Idle01"), 0.0f);
    }
    zEntEvent(0, 0, this, 0xa4a17543, 0, (ForceEvent)1);
}
#endif

// 0x801F54F0, size 0x40, line 1051
void zCarryableObject::DropCheat() {
    zCarryableProperty *t1;
    this->pendingDriver = this->carriedBy;
    t1 = this->property;
    this->cheatFly = true;
    if (t1->type != 0x9f142cc3) {
        return;
    }
    this->frame->mat.pos.y += 3.0f;
}

#ifdef NON_MATCHING
// 0x801F5530, size 0x84, line 1075. Compiles, but does not match the original code.
void zCarryableObject::CombatDamage(const zCombatDamageInfo &a0) {
    xBase *t1 = a0.from;
    if (!t1) {
        return;
    }
    if (this->property->type == 0x9f142cc3) {
        return;
    }
    if (!this->isDestructable) {
        return;
    }
    unsigned int t2 = t1->baseType;
    if (t2 == 0x49840000) {
        this->Kill();
        return;
    } else {
        if (t2 != 0x49810280) {
            return;
        }
        if (*(int *)*(int *)((char *)t1 + 0x130) != 12) {
            if (*(int *)*(int *)((char *)t1 + 0x130) != 15) {
                return;
            }
            this->Kill();
            return;
        } else {
            this->Kill();
            return;
        }
    }
}
#endif

// 0x801F55C0, size 0x144, line 1118
void zCarryableObject::DoKill() {
    this->DestroyFX();
    if (this->carriedBy) {
        zEntEvent(this, 0, this->carriedBy, 0x39b7058a, 0, (ForceEvent)1);
    }
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)10, 0x39b7058a, 0);
    if (this->model && this->model->Anim) {
        xAnimTable *t1 = this->model->Anim->Table;
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t1, "Idle01"), 0.0f);
    }
    this->resetTimer = 2.0f;
    zCarryableObjectAsset *t2 = this->carryAsset;
    if (t2->PersistentRespawn) {
        unsigned char n1 = this->chkby;
        bool n2 = (this->flags & 5) == 1;
        this->persistentChkby = n1;
        this->persistentVisible = n2;
    }
    zEntEvent(0, 0, this, 0xd6094f29, 0, (ForceEvent)1);
    zEntEvent(0, 0, this, 0xbb6e2c0d, 0, (ForceEvent)1);
}

#ifdef NON_MATCHING
// 0x801F5710, size 0x24C, line 1152. Compiles, but does not match the original code.
void zCarryableObject::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *genericParams) {
    EventActionOneFloat updateDistanceToParams;
    if (toEvent != 0xd576ca21) {
        if ((int)toEvent < 0xd576ca21) {
            if (toEvent != 0xa8b93047) {
                if ((int)toEvent < 0xa8b93047) {
                    if (toEvent != 0xa4a17543) {
                        if ((int)toEvent < 0xa4a17543) {
                            if (toEvent != 0x877a7050) {
                                zEntSimpleObjEventCB(from, this, toEvent, genericParams);
                            } else {
                                if ((unsigned int)*(int *)((char *)*(int *)((char *)this + 0xe0) + 0x10) == 0x9f142cc3) {
                                    *(int *)((char *)this + 0x180) = 2;
                                } else {
                                    *(int *)((char *)this + 0x180) = 1;
                                }
                            }
                        } else {
                            zEntSimpleObjEventCB(from, this, toEvent, genericParams);
                        }
                    } else {
                        if (*(int *)((char *)this + 0x10)) {
                            ((VObj_4_21_01D2 *)*(int *)((char *)this + 0x10))->f21(1.0f);
                        }
                    }
                } else {
                    if (toEvent != 0xbaf211c5) {
                        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
                    } else {
                        *(int *)((char *)this + 0x180) = 0;
                    }
                }
            } else {
                ((VObj_1C_24_663C *)this)->f24();
            }
        } else {
            if (toEvent != 0x3fe52b13) {
                if ((int)toEvent < 0x3fe52b13) {
                    if (toEvent != 0xa20012a) {
                        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
                    } else {
                        ((VObj_1C_27_005A *)this)->f27();
                    }
                } else {
                    if (toEvent != 0x59aade84) {
                        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
                    } else {
                        if (*(int *)((char *)this + 0x10)) {
                            ((VObj_4_21_01D2 *)*(int *)((char *)this + 0x10))->f21(0.0f);
                        }
                    }
                }
            } else {
                xBase *v1;
                if (genericParams && *(unsigned long long *)((char *)genericParams + 0x8) != 0) {
                    xBase *t1 = zSceneFindObject(*(unsigned long long *)((char *)genericParams + 0x8));
                    xBase *toParamWidgetPtr;
                    if (!t1) {
                        void *t2 = xSTFindAsset(*(unsigned long long *)((char *)genericParams + 0x8), 0);
                        toParamWidgetPtr = (xBase *)t2;
                    } else {
                        toParamWidgetPtr = t1;
                    }
                    v1 = toParamWidgetPtr;
                } else {
                    v1 = 0;
                }
                ((VObj_1C_23_BB8F *)this)->f23(v1);
            }
        }
    } else {
        updateDistanceToParams.param0 = 0.0f;
        zEntEvent(this, 0, this, 0x6a2568c4, &updateDistanceToParams, (ForceEvent)1);
        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
    }
}
#endif

// 0x801F5960, size 0x1F8, line 1220
// TODO: void zBombObject::Setup()
//   locals: zCarryableBombUseProperty *prop

// 0x801F5B60, size 0x248, line 1260
// TODO: void zBombObject::Update(float)
//   locals: float t; bool light_on; int i; xVec3 pos; char timerText[32]

#ifdef NON_MATCHING
// 0x801F5DE0, size 0x248, line 1307. Compiles, but does not match the original code.
void zBombObject::RespawnFX() {
    xVec3 tmp1;
    xMat4x3 mat;
    zFXScriptSpawnPt *t1;
    float t11;
    float t12;
    xEntFrame *t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t13;
    int t14;
    float t15;
    float t16;
    float t17;
    unsigned int t18;
    float t19;
    float t20;
    float t21;
    unsigned int t22;
    unsigned int t23;
    float t24;
    float n2;
    float n3;
    float n4;
    float t25;
    float t26;
    float n7;
    float n8;
    float n9;
    float n5;
    float n6;
    float n10;
    float t27;
    if (zCarryableObject::fxChiliRespawnScript) {
        t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zBombObject::Respawn");
        if (t1) {
            t1->PoolInit(zCarryableObject::fxChiliRespawnScript, true);
            t2 = this->frame;
            t3 = t2->mat.pos.y;
            t4 = t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.y;
            t5 = t2->mat.pos.x;
            t6 = zViewportNS::viewports[0].zcam.camGroup.mat.pos.x;
            *(int *)((char *)&mat + 0x30) = *(int *)((char *)zViewportNS::viewports + 0x518);
            t7 = t5 - t6;
            t8 = t2->mat.pos.z;
            t9 = t8 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.z;
            t10 = t7 * t7 + t4 * t4;
            *(int *)((char *)&mat + 0x34) = *(int *)((char *)zViewportNS::viewports + 0x51c);
            *(int *)((char *)&mat + 0x38) = *(int *)((char *)zViewportNS::viewports + 0x520);
            t11 = t9 * t9 + t10;
            t12 = *(int *)((char *)zViewportNS::viewports + 0x4ec);
            t13 = *(int *)((char *)zViewportNS::viewports + 0x4f0);
            t14 = zViewportNS::viewports[0].zcam.camGroup.mat.flags;
            t15 = *(int *)((char *)zViewportNS::viewports + 0x4f8);
            t16 = *(int *)((char *)zViewportNS::viewports + 0x4fc);
            t17 = *(int *)((char *)zViewportNS::viewports + 0x500);
            t18 = zViewportNS::viewports[0].zcam.camGroup.mat.pad1;
            t19 = *(int *)((char *)zViewportNS::viewports + 0x508);
            t20 = *(int *)((char *)zViewportNS::viewports + 0x50c);
            t21 = *(int *)((char *)zViewportNS::viewports + 0x510);
            t22 = zViewportNS::viewports[0].zcam.camGroup.mat.pad2;
            t23 = zViewportNS::viewports[0].zcam.camGroup.mat.pad3;
            *((int *)&mat) = *(int *)((char *)zViewportNS::viewports + 0x4e8);
            *(int *)((char *)&mat + 0x4) = t12;
            *(int *)((char *)&mat + 0x8) = t13;
            mat.flags = t14;
            *(int *)((char *)&mat + 0x10) = t15;
            *(int *)((char *)&mat + 0x14) = t16;
            *(int *)((char *)&mat + 0x18) = t17;
            mat.pad1 = t18;
            *(int *)((char *)&mat + 0x20) = t19;
            *(int *)((char *)&mat + 0x24) = t20;
            *(int *)((char *)&mat + 0x28) = t21;
            mat.pad2 = t22;
            mat.pad3 = t23;
            mat.pos.x = t5;
            mat.pos.y = t3;
            mat.pos.z = t8;
            tmp1.x = t7;
            tmp1.y = t4;
            tmp1.z = t9;
            if (!(t11 < 9.9999994e-11f)) {
                t24 = 1.0f / (t11 * xrsqrt(t11));
                n2 = tmp1.x * t24;
                n3 = tmp1.y * t24;
                n4 = tmp1.z * t24;
                tmp1.x = n2;
                tmp1.y = n3;
                tmp1.z = n4;
            }
            t25 = 2.0f * tmp1.x + mat.pos.x;
            t26 = 2.0f * tmp1.y + mat.pos.y;
            n7 = t25;
            n8 = t26;
            n9 = 2.0f * tmp1.z + mat.pos.z;
            n5 = t25;
            n6 = t26;
            n10 = 2.0f * tmp1.z + mat.pos.z;
            t1->baseTransform.transform.pos.x = n5;
            t1->baseTransform.transform.pos.y = n6;
            t27 = 2.0f * tmp1.z + mat.pos.z;
            mat.pos.x = n7;
            mat.pos.y = n8;
            mat.pos.z = n9;
            t1->baseTransform.transform.pos.z = n10;
            t1->Setup();
            t1->Run();
        }
    }
}
#endif

// 0x801F6030, size 0x4, line 1324
void zBombObject::DestroyFX() {
}

// 0x801F6040, size 0x13C, line 1330
// TODO: void zBombObject::Reset()

#ifdef NON_MATCHING
// 0x801F6180, size 0xE8, line 1353. Compiles, but does not match the original code.
void zBombObject::Ignite() {
    if (!this->ignited) {
        if ((this->flags & 5) == 1) {
            float t1 = this->fuseTime;
            this->ignited = true;
            this->time = t1;
            zFXScriptSpawnPt *t2 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zBombObject::Ignite");
            zFXScript *t3 = this->fxScript;
            this->fxSpawn = t2;
            if (t3 && t2) {
                t2->PoolInit(t3, true);
                zFXScriptSpawnPt *t4 = this->fxSpawn;
                t4->driver = this;
                t4->attachBone = 0;
                this->fxSpawn->model = this->model;
                this->fxSpawn->Setup();
                this->fxSpawn->Run();
            }
            this->moreFlags = this->moreFlags | 512;
            zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, 0x24ac31b6, 0);
        }
    }
}
#endif

// 0x801F6270, size 0x4, line 1404
void zBombObject::Kill() {
    this->Ignite();
}

// 0x801F6280, size 0x70, line 1409
void zBombObject::DoKill() {
    if (this->doDamage) {
        this->Explode();
    }
    this->zCarryableObject::DoKill();
    float v1;
    if (this->fxScript->fxCycleEndTime > 2.0f) {
        v1 = this->fxScript->fxCycleEndTime;
    } else {
        v1 = 2.0f;
    }
    this->resetTimer = v1;
}

// 0x801F62F0, size 0x34, line 1419
void zBombObject::CombatDamage(const zCombatDamageInfo &a0) {
    if (!a0.from) {
        return;
    }
    unsigned int t1 = a0.from->baseType;
    if (t1 == 0x49840000) {
        this->Ignite();
        return;
    } else {
        if (t1 != 0x49815400) {
            return;
        }
        this->Ignite();
        return;
    }
}

// 0x801F6330, size 0x58, line 1433
void zBombObject::Explode() {
    this->moreFlags = this->moreFlags & 65023;
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, 0xfff36a76, 0);
}

// 0x801F6390, size 0x70, line 1487
void zBombObject::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xa8546b0:
    case 0x76403e02:
    case 0xa20012a:
        this->Ignite();
        return;
    case 0x789e0f8c:
        this->killNextUpdate = 1;
        if (!a2) {
            return;
        }
        if (0.0f == *(float *)a2) {
            return;
        }
        this->doDamage = false;
        return;
    default: {
        this->zCarryableObject::HandleEvent(a0, a1, a2);
        return;
    }
    }
}

// 0x801F6400, size 0x1E0, line 1517
// TODO: void zGlideObject::Setup()
//   locals: zCarryableGlideUseProperty *prop

// 0x801F65E0, size 0x4, line 1529
void zGlideObject::Update(float a0) {
    this->zCarryableObject::Update(a0);
}

// 0x801F65F0, size 0xD0, line 1534
void zGlideObject::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    Sext::EventAny tmp1;
    if (a1 == 0xf9b7b5f5) {
        if (this->model && this->model->Anim) {
            xAnimTransition *t1 = xAnimTempTransitionAlloc(0);
            t1->BlendRecip = 5.0f;
            xAnimTable *t2 = this->model->Anim->Table;
            t1->Dest = xAnimTableGetState(t2, "Use01");
            xAnimPlayStartTransition(this->model->Anim, t1);
        }
        *((float *)&tmp1) = 0.4f;
        zEntEvent(this, 0, this, 0xc50554cc, &tmp1, (ForceEvent)1);
    } else {
        this->zCarryableObject::HandleEvent(a0, a1, a2);
    }
}
