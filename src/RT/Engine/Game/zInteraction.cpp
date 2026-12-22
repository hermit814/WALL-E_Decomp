// 0x800DFF30, size 0x10, line 34
void World::_OGSwitchLeverEntity::Deactivate() {
    this->Destroy();
}

// 0x800DFF40, size 0x50, line 34
void World::_OGSwitchLeverEntity::Destroy() {
    this->~_OGSwitchLeverEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800DFFF0, size 0x8, line 34
void World::_OGSwitchLeverSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E0000, size 0x4C, line 34
World::EntityStub *World::_OGSwitchLeverSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E0050, size 0x18, line 34
void World::_OGSwitchLeverSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E0070, size 0x68, line 34
World::Entity *World::_OGSwitchLeverSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World20_OGSwitchLeverEntity;
        *(int *)t1 = 0x49810e00;
    }
    return (World::Entity *)t1;
}

// 0x800E0120, size 0x10, line 35
void World::_OGLaunchEntity::Deactivate() {
    this->Destroy();
}

// 0x800E0130, size 0x50, line 35
void World::_OGLaunchEntity::Destroy() {
    this->~_OGLaunchEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E01E0, size 0x8, line 35
void World::_OGLaunchSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E01F0, size 0x4C, line 35
World::EntityStub *World::_OGLaunchSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E0240, size 0x18, line 35
void World::_OGLaunchSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E0260, size 0x68, line 35
World::Entity *World::_OGLaunchSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGLaunchEntity;
        *(int *)t1 = 0x49811000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800E0310, size 0xD0, line 103. Compiles, but does not match the original code.
void zInteraction_SceneInit(zScene *zsc) {
    sSwitchLeverTypeIndex = GetAssetTypeIndex(0x49810e00);
    int t1 = GetAssetTypeIndex(0x49811000);
    sLaunchTypeIndex = t1;
    int t2 = zsc->baseCount[t1];
    xBase *t3 = zsc->baseList[t1];
    xBase *v1 = t3;
    int v2 = 0;
    while (v2 < t2) {
        ((zLaunch *)v1)->SceneInit();
        v1 = (xBase *)((char *)v1 + 0x118);
        v2++;
    }
    unsigned int t4 = modelID;
    World::ModelInstanceAsset *t5 = xUIDMgrFindModelInstanceAsset(t4);
    modelInstanceAsset = t5;
    if (t5) {
        xOGRenderHelper::HelperInfo *t6 = xOGRenderHelper::HelperInfo::Create();
        World::ModelInstanceAsset *t7 = modelInstanceAsset;
        modelInstanceAssetInfo = t6;
        t6->Setup(t7, (eShadow)0, 0);
    }
}
#endif

// 0x800E03E0, size 0x358, line 114
// TODO: void zInteraction_SceneReset(zScene *)

// 0x800E0740, size 0x284, line 120
// TODO: void zInteraction_Update(float)
//   locals: int count; zScene *zsc; int i

// 0x800E09D0, size 0x4C, line 208
void zInteraction_SceneExit() {
    if (modelInstanceAssetInfo) {
        modelInstanceAssetInfo->DeferDestroy();
        modelInstanceAssetInfo = 0;
    }
}

// 0x800E0A20, size 0x48, line 265
void zInteraction::Stop() {
    if (this->interactingPlayer) {
        this->interactingPlayer->StopInteraction(this);
        this->interactingPlayer = 0;
    }
}

#ifdef NON_MATCHING
// 0x800E0AC0, size 0x134, line 375. Compiles, but does not match the original code.
namespace {
void SetupEnt(xEnt *ent, zSwitchLeverAsset *asset) {
    static xEntAsset fakeAsset;
    xEntAsset *v1 = &fakeAsset;
    for (int i1 = 0; i1 < 6; i1++) {
        *(int *)v1 = 0;
        *(int *)((char *)v1 + 0x4) = 0;
        *(int *)((char *)v1 + 0x8) = 0;
        *(int *)((char *)v1 + 0xc) = 0;
        *(int *)((char *)v1 + 0x10) = 0;
        *(int *)((char *)v1 + 0x14) = 0;
        *(int *)((char *)v1 + 0x18) = 0;
        *(int *)((char *)v1 + 0x1c) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x24) = 0;
        v1 = (xEntAsset *)&v1->ang.z;
    }
    xUIDMgrGetUnusedUID();
    fakeAsset.baseType = 0x49cc0000;
    fakeAsset.baseFlags = 9;
    fakeAsset.flags = 33;
    fakeAsset.redMult = 1.0f;
    fakeAsset.greenMult = 1.0f;
    fakeAsset.blueMult = 1.0f;
    fakeAsset.scale.x = 1.0f;
    fakeAsset.scale.y = 1.0f;
    fakeAsset.scale.z = 1.0f;
    fakeAsset.seeThru = 1.0f;
    fakeAsset.modelInstance.modelPrototypeID = *(unsigned long long *)((char *)asset + 0x40);
    xEntInit(ent, &fakeAsset);
    *(int *)((char *)ent + 0x2c) = (*(int *)((char *)ent + 0x2c) & 0xff00ffff) | (((((*(int *)((char *)ent + 0x2c) >> 16) & 255) | 64) & 0xff) << 16);
    zEntParseModelInfo(ent, *(unsigned long long *)((char *)asset + 0x40));
    xEntSetup(ent);
    int t2 = *(int *)((char *)ent + 0x3c);
    *(unsigned char *)((char *)ent + 0x33) = 2;
    int t3 = t2 + 32;
    *(unsigned char *)((char *)ent + 0x5c) = 4;
    *(int *)((char *)ent + 0x84) = t3;
    xEntInitForType(ent);
}
}
#endif

// 0x800E0C00, size 0x18, line 403
namespace {
unsigned int SwitchingOnCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)*(int *)((char *)a2 + 0xb8) + 0x7c) == 3;
}
}

// 0x800E0C20, size 0x18, line 408
namespace {
unsigned int SwitchingOffCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)*(int *)((char *)a2 + 0xb8) + 0x7c) == 2;
}
}

// 0x800E0C40, size 0x60, line 413
namespace {
unsigned int SwitchedOffCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a2 + 0xb8);
    *(int *)((char *)t1 + 0x7c) = 0;
    zEntEvent(0, 0, (xBase *)t1, 0x5144f37d, 0, (ForceEvent)1);
    *(int *)((char *)t1 + 0x20) = 0;
    return 0;
}
}

// 0x800E0CA0, size 0x5C, line 419
namespace {
unsigned int SwitchedOnCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a2 + 0xb8);
    *(int *)((char *)t1 + 0x7c) = 1;
    zEntEvent(0, 0, (xBase *)t1, 0x3f279c45, 0, (ForceEvent)1);
    *(int *)((char *)t1 + 0x20) = 0;
    return 0;
}
}

// 0x800E0D00, size 0x30, line 425
namespace {
unsigned int SwitchChangeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    a1->Time = a1->State->Data->Duration * (1.0f - *(float *)((char *)*(int *)((char *)a2 + 0xb8) + 0x80));
    return 0;
}
}

// 0x800E0D30, size 0x3E4, line 446
// TODO: void @unnamed@WAD02_cpp@::SetupAnimTable(xEnt *, zSwitchLeverAsset *)
//   locals: xAnimTable *table

// 0x800E1120, size 0x10, line 479
// TODO: void zSwitchLever::Init(xBase &, xDynAsset &, unsigned long)

// 0x800E1130, size 0x254, line 485
// TODO: zSwitchLever::zSwitchLever(zSwitchLeverAsset *)
//   locals: SwitchObject *switchObject

#ifdef NON_MATCHING
// 0x800E13D0, size 0x4AC, line 657. Compiles, but does not match the original code.
void zSwitchLever::EventCB(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    xVec3 tmp1;
    if (a1 == 0xb3550f2) {
        this->Stop();
    } else {
        if ((int)a1 >= 0xb3550f2) {
            if (a1 == 0x4b1b1469) {
                this->object->collType = 2;
                this->object->chkby = this->object->chkby | 24;
                xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
            } else {
                if ((int)a1 >= 0x4b1b1469) {
                    if (a1 == 0x5d2208ca) {
                        xEnt *t1 = this->object;
                        t1->flags = t1->flags | 1;
                        if (!(t1->baseFlags & 512)) {
                            if (t1->model) {
                                xModelShow(t1->model);
                            }
                            if (t1->visUpdate) {
                                t1->visUpdate(t1);
                            }
                        }
                    } else {
                        if ((int)a1 >= 0x5d2208ca) {
                            if (a1 == 0x6edb6de9) {
                                this->object->collType = 0;
                                this->object->chkby = 0;
                                xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
                                this->collisionTempOffTimer = 0.0f;
                            }
                        } else {
                            if (a1 == 0x527d8b59) {
                                this->available = true;
                            }
                        }
                    }
                } else {
                    if (a1 == 0x34716a29) {
                        xEnt *t2 = this->object;
                        t2->flags = t2->flags | 1;
                        if (!(t2->baseFlags & 512)) {
                            if (t2->model) {
                                xModelShow(t2->model);
                            }
                            if (t2->visUpdate) {
                                t2->visUpdate(t2);
                            }
                        }
                        this->object->collType = 2;
                        this->object->chkby = this->object->chkby | 24;
                        xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
                    } else {
                        if ((int)a1 >= 0x34716a29) {
                            if (a1 == 0x389e01c0) {
                                zInteractionAsset *t3 = this->asset;
                                this->interactingPlayer = 0;
                                this->activated = t3->initiallyActive;
                                this->available = t3->initiallyAvailable;
                                this->lockedEntity = 0;
                                tmp1.x = 0.0f;
                                tmp1.y = 0.0f;
                                tmp1.z = 0.0f;
                                tmp1.x = *(float *)((char *)t3 + 0x3c);
                                xEntReset(this->object, *(const xVec3 *)((char *)t3 + 0x30), tmp1);
                                if (!*(unsigned char *)((char *)this->asset + 0x80)) {
                                    this->state = (zSwitchLeverState)0;
                                    zEntEvent(0, 0, this, 0x5144f37d, 0, (ForceEvent)1);
                                    this->interactingPlayer = 0;
                                    xAnimTable *t4 = this->object->model->Anim->Table;
                                    xAnimPlaySetState(this->object->model->Anim->Single, xAnimTableGetState(t4, "OffIdle"), 0.0f);
                                } else {
                                    this->state = (zSwitchLeverState)1;
                                    zEntEvent(0, 0, this, 0x3f279c45, 0, (ForceEvent)1);
                                    this->interactingPlayer = 0;
                                    xAnimTable *t5 = this->object->model->Anim->Table;
                                    xAnimPlaySetState(this->object->model->Anim->Single, xAnimTableGetState(t5, "OnIdle"), 0.0f);
                                }
                                this->collisionTempOffTimer = 0.0f;
                            }
                        } else {
                            if (a1 == 0x27858ba2) {
                                xEnt *t6 = this->object;
                                t6->flags = t6->flags | 1;
                                if (!(t6->baseFlags & 512)) {
                                    if (t6->model) {
                                        xModelShow(t6->model);
                                    }
                                    if (t6->visUpdate) {
                                        t6->visUpdate(t6);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (a1 == 0xd6094f29) {
                xEnt *t7 = this->object;
                t7->flags = (*(unsigned int *)((char *)t7 + 0x2c) >> 24) & 254;
                if (t7->model) {
                    xModelHide(t7->model);
                }
                if (t7->visUpdate) {
                    t7->visUpdate(t7);
                }
                this->object->collType = 0;
                this->object->chkby = 0;
                xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
                this->collisionTempOffTimer = 0.0f;
            } else {
                if ((int)a1 >= 0xd6094f29) {
                    if (a1 == 0x14d3df) {
                        if (this->activated && this->state == 1) {
                            this->state = (zSwitchLeverState)2;
                        }
                    } else {
                        if ((int)a1 >= 0x14d3df) {
                            if (a1 == 0x27868a0) {
                                this->available = false;
                            }
                        } else {
                            if (a1 == 10427) {
                                if (this->activated && !this->state) {
                                    this->state = (zSwitchLeverState)3;
                                }
                            }
                        }
                    }
                } else {
                    if (a1 == 0x880538a1) {
                        this->object->collType = 2;
                        this->object->chkby = this->object->chkby | 24;
                        xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
                    } else {
                        if ((int)a1 >= 0x880538a1) {
                            if (a1 == 0xae72e9e5) {
                                xEnt *t8 = this->object;
                                t8->flags = (*(unsigned int *)((char *)t8 + 0x2c) >> 24) & 254;
                                if (t8->model) {
                                    xModelHide(t8->model);
                                }
                                if (t8->visUpdate) {
                                    t8->visUpdate(t8);
                                }
                            }
                        } else {
                            if (a1 == 0x85b4c84d) {
                                xEnt *t9 = this->object;
                                t9->flags = (*(unsigned int *)((char *)t9 + 0x2c) >> 24) & 254;
                                if (t9->model) {
                                    xModelHide(t9->model);
                                }
                                if (t9->visUpdate) {
                                    t9->visUpdate(t9);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x800E1880, size 0x10, line 758
void zSwitchLever::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zSwitchLever *)a1)->EventCB(a0, a2, a3);
}

// 0x800E1890, size 0x50, line 773
void zSwitchLever::Start(zCommonPlayer *thePlayer) {
    if (thePlayer->GotoInteraction(this, &this->playerLocation)) {
        this->interactingPlayer = thePlayer;
    }
}

// 0x800E18E0, size 0xB8, line 781
inline bool inlC56B08_0(zSwitchLever *self) { return self->state == 2 || self->state == 3; }
void zSwitchLever::Stop() {
    if (inlC56B08_0(this)) {
        float t1 = this->object->model->Anim->Single->Time / this->object->model->Anim->Single->State->Data->Duration;
        this->animPercent = t1;
        if (t1 < 0.7f) {
            int v2 = 3;
            if (this->state == 3) {
                v2 = 2;
            }
            this->state = (zSwitchLeverState)v2;
        }
    }
    if (this->interactingPlayer) {
        this->interactingPlayer->StopInteraction(this);
        this->interactingPlayer = 0;
    }
}

// 0x800E19A0, size 0x24, line 825
void zSwitchLever::Ready() {
    if (!this->state) {
        this->state = (zSwitchLeverState)3;
        return;
    } else {
        this->state = (zSwitchLeverState)2;
        return;
    }
}

#ifdef NON_MATCHING
// 0x800E19D0, size 0x30C, line 878. Compiles, but does not match the original code.
void zLaunch::SceneInit() {
    xVec3 disp;
    int t1 = *(int *)((char *)this + 0x2c);
    if ((unsigned int)*(int *)((char *)t1 + 0x8) == 0x49850000) {
        *(int *)((char *)t1 + 0xc8) = *(int *)((char *)t1 + 0xc8) | 8;
        *(void (**)(xEnt *, xScene *, float, xEntFrame *))((char *)t1 + 0x50) = zEntSimpleObj_CustomMove;
    }
    xAnimTable *t2 = zInteractionNS::animTables;
    xAnimTable *table = t2;
    while (table) {
        if (*(int *)((char *)table + 0x1c) && !(*(unsigned long long *)*(int *)((char *)table + 0x1c) != *(unsigned long long *)((char *)*(int *)((char *)this + 0x24) + 0x30))) {
            break;
        }
        table = (xAnimTable *)*(int *)table;
    }
    if (table && *(int *)((char *)t1 + 0x3c) && !*(int *)((char *)*(int *)((char *)t1 + 0x3c) + 0x8)) {
        *(xAnimPlay **)((char *)*(int *)((char *)t1 + 0x3c) + 0x8) = xAnimPoolAlloc(&globals.sceneCur->mempool, (void *)t1, table, (xModelInstance *)*(int *)((char *)t1 + 0x3c));
    }
    if (*(int *)((char *)this + 0x38)) {
        float t3 = *(float *)*(int *)((char *)this + 0x38) - *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x50);
        float t4 = *(float *)((char *)*(int *)((char *)this + 0x38) + 0x4);
        float t5 = *(float *)((char *)*(int *)((char *)this + 0x38) + 0x8) - *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x58);
        float t6 = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x54);
        disp.x = t3;
        float t7 = t4 - t6;
        disp.z = t5;
        disp.y = t7;
        float t8 = (float)atan2(t3, t5);
        *(float *)((char *)this + 0x34) = xAngleClampFast(t8);
        float t9 = disp.y;
        float t10 = t9 * t9;
        float t11 = disp.x;
        this->markerMat.right = g_I3.right;
        float t12 = disp.z * disp.z + (t11 * t11 + t10) - 1.0f;
        *(int *)((char *)this + 0x5c) = g_I3.flags;
        this->markerMat.up = g_I3.up;
        *(int *)((char *)this + 0x6c) = g_I3.pad1;
        this->markerMat.at = g_I3.at;
        *(int *)((char *)this + 0x7c) = g_I3.pad2;
        if (fabsf(t12) <= 1e-05f) {
            disp.x = t11;
            disp.y = t9;
            disp.z = disp.z;
        } else {
            if (fabsf(disp.z * disp.z + (t11 * t11 + t10)) <= 1e-05f) {
                disp.x = 0.0f;
                disp.y = 1.0f;
                disp.z = 0.0f;
            } else {
                float t13 = 1.0f / ((disp.z * disp.z + (t11 * t11 + t10)) * xrsqrt(disp.z * disp.z + (t11 * t11 + t10)));
                float t14 = disp.y * t13;
                float t15 = disp.z * t13;
                disp.x = disp.x * t13;
                disp.y = t14;
                disp.z = t15;
            }
        }
        int t16 = *(int *)((char *)t1 + 0x3c);
        float t17 = disp.y;
        float t18 = disp.z;
        *(float *)((char *)this + 0x80) = disp.x * -1.0f + *(float *)((char *)t16 + 0x50);
        *(float *)((char *)this + 0x84) = t17 * -1.0f + *(float *)((char *)t16 + 0x54);
        *(float *)((char *)this + 0x88) = t18 * -1.0f + *(float *)((char *)t16 + 0x58);
        *(float *)((char *)this + 0x84) = 0.01f + *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x54);
    }
}
#endif

// 0x800E1CE0, size 0x10, line 953
// TODO: void zLaunch::Init(xBase &, xDynAsset &, unsigned long)

// 0x800E1CF0, size 0x178, line 959
// TODO: zLaunch::zLaunch(zLaunchAsset *)
//   locals: unsigned int size; void *obj

#ifdef NON_MATCHING
// 0x800E1E70, size 0x6C, line 995. Compiles, but does not match the original code.
zLaunch::~zLaunch() {
}
#endif

#ifdef NON_MATCHING
// 0x800E1EE0, size 0x1BC, line 1043. Compiles, but does not match the original code.
bool zLaunch::CheckPlayer(zCommonPlayer *player, float &maxAlpha, float &yaw, float &yawDiff) {
    xVec3 disp;
    float t1 = player->model->Mat.pos.y - this->object->model->Mat.pos.y;
    float t2 = player->model->Mat.at.z;
    float t3 = player->model->Mat.pos.x - this->object->model->Mat.pos.x;
    float t4 = player->model->Mat.at.x;
    float t5 = player->model->Mat.pos.z - this->object->model->Mat.pos.z;
    disp.x = t3;
    disp.y = t1;
    disp.z = t5;
    float t6 = t5 * t5 + (t3 * t3 + t1 * t1);
    float t7 = (float)atan2(t4, t2);
    float t8 = xAngleClampFast(t7);
    yaw = t8;
    float t9 = this->jumpYaw - (float)t8;
    yawDiff = t9;
    if (t9 > 3.1415927f) {
        yawDiff = t9 - 6.2831855f;
    } else {
        if (t9 < -3.1415927f) {
            yawDiff = t9 + 6.2831855f;
        }
    }
    float t10 = sLaunchMaxDist2;
    float v2;
    bool v3 = false;
    if (t6 < t10) {
        if (yawDiff > -sLaunchHalfYawRange && yawDiff < sLaunchHalfYawRange) {
            v2 = sMaxDrawAlpha;
            v3 = true;
        } else {
            v2 = sMinDrawAlpha;
        }
    } else {
        float t11 = sMinDrawAlpha * (t6 - sMaxDrawDist2) / (t10 - sMaxDrawDist2);
        v2 = t11;
    }
    if (v2 > maxAlpha) {
        maxAlpha = v2;
    }
    return (v3 && (player->playerInput->Pressed((zPlayerInputNS::Action)12, false, true) && player->AllowInteraction(this)));
}
#endif

// 0x800E20A0, size 0x5C, line 1087
void zLaunch::WindupGrab() {
    float t1 = this->jumpYaw;
    float n3 = this->object->model->Mat.pos.z;
    float n2 = this->object->model->Mat.pos.y;
    float n1 = this->object->model->Mat.pos.x;
    this->playerMat.pos.x = n1;
    this->playerMat.pos.y = n2;
    this->playerMat.pos.z = n3;
    xMat3x3RotY(&this->playerMat, t1);
    this->launchState = (zLaunchState)2;
}

// 0x800E2100, size 0x748, line 1095
// TODO: void zLaunch::Update(float)
//   locals: float newAlpha; bool renderMarker; float alphaDiff; float maxUp; float maxDown; int i; float yawDiff; float ya
//           w; float currYaw; float factor; float reelInBegin

#ifdef NON_MATCHING
// 0x800E2850, size 0x248, line 1328. Compiles, but does not match the original code.
void zLaunch::GotoLiftState() {
    this->launchState = (zLaunchState)6;
    xVec3 *t1 = this->target;
    zInteractionAsset *t2 = this->asset;
    float t3 = this->interactingPlayer->model->Mat.pos.y;
    this->path.initPos = this->interactingPlayer->model->Mat.pos;
    float peak;
    if (t3 < t1->y) {
        peak = t1->y;
    } else {
        peak = t3;
    }
    float t4 = peak + *(float *)((char *)t2 + 0x44);
    float t5 = 2.0f * (t4 - this->path.initPos.y) / *(float *)((char *)t2 + 0x40);
    float t6 = xrsqrt(t5);
    float t7 = t5 * t6;
    float t8 = 2.0f * (t4 - this->target->y) / *(float *)((char *)t2 + 0x40);
    float t9 = xrsqrt(t8);
    xVec3 *t10 = this->target;
    float t11 = this->path.initPos.x;
    float t13 = t7 + t8 * t9;
    float t14 = this->path.initPos.z;
    this->path.initVel.y = *(float *)((char *)t2 + 0x40) * t7;
    this->path.initVel.x = (t10->x - t11) / t13;
    this->path.initVel.z = (t10->z - t14) / t13;
    float v1;
    if (*(float *)((char *)t2 + 0x40) < 0.0f) {
        v1 = -(*(float *)((char *)t2 + 0x40));
    } else {
        v1 = *(float *)((char *)t2 + 0x40);
    }
    this->path.gravity = v1;
    float t15 = sLaunchFlipLength;
    this->path.maxTime = t13;
    float t16 = this->path.initVel.y;
    float t19 = this->path.initPos.y;
    this->path.minTime = t7 - 0.5f * t15;
    float t20 = this->path.initVel.x;
    float t21 = globals.update_dt;
    float t22 = this->path.initPos.x;
    float t23 = 0.5f * (float)(double)v1 * t21;
    this->param = t21;
    float t24 = this->path.initVel.z;
    float t25 = this->path.initPos.z;
    float t26 = t16 * t21 + t19 - t21 * t23;
    this->playerMat.pos.x = t20 * t21 + t22;
    float t27 = t24 * t21 + t25;
    this->playerMat.pos.y = t26;
    this->playerMat.pos.z = t27;
}
#endif

// 0x800E2AA0, size 0x1C0, line 1390
// TODO: void zLaunch::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zLaunch *launch

// 0x800E2C60, size 0xA0, line 1441
namespace {
unsigned int zLaunch_PlayGrab(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t2;
    xGlobals *t1;
    xGlobals *v1;
    int i;
    zPlayer *t3;
    char *t4;
    t1 = xglobals;
    t2 = t1->players.numPlayers;
    i = 0;
    v1 = t1;
    while (i < t2) {
        t3 = v1->players.playerArray[0];
        t4 = t3->model->Anim->Single->State->Name;
        if (!strcmp(t4, "ActionLaunchGrab01") && *(int *)((char *)t3 + 0x10f0) && (unsigned int)*(int *)((char *)*(int *)((char *)t3 + 0x10f0) + 0x2c) == (unsigned int)a2) {
            return 1;
        }
        v1 = (xGlobals *)v1->profFunc;
        i++;
    }
    return 0;
}
}

#ifdef NON_MATCHING
// 0x800E2D00, size 0x6C, line 1459. Compiles, but does not match the original code.
namespace {
unsigned int zLaunch_PlayLaunch(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    xGlobals *t1 = xglobals;
    int t3 = t1->players.numPlayers;
    if (t3 > 0) {
        xGlobals *v1 = t1;
        for (int i4 = 0; i4 < t3; i4++) {
            if (*(int *)((char *)v1->players.playerArray[0] + 0x10f0) && *(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0x28) == 1 && (unsigned int)*(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0x2c) == (unsigned int)a2) {
                int t5 = *(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0xbc) ^ 4;
                return (unsigned int)((t5 >> 1) - (t5 & *(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0xbc))) >> 31;
            }
            v1 = (xGlobals *)v1->profFunc;
        }
        return 0;
    } else {
        return 0;
    }
}
}
#endif

// 0x800E2D70, size 0xC8, line 1478
// TODO: void @unnamed@WAD02_cpp@::MatchPlayerSpeed(xAnimSingle *, void *, const char *)
//   locals: int i; xAnimSingle *playerSingle

// 0x800E2E40, size 0x18, line 1506
// TODO: void @unnamed@WAD02_cpp@::zLaunch_MatchGrabCB(xAnimState *, xAnimSingle *, void *)

// 0x800E2E60, size 0x18, line 1512
// TODO: void @unnamed@WAD02_cpp@::zLaunch_MatchGrabIdleCB(xAnimState *, xAnimSingle *, void *)

// 0x800E2E80, size 0x18, line 1517
// TODO: void @unnamed@WAD02_cpp@::zLaunch_LaunchStateCB(xAnimState *, xAnimSingle *, void *)

#ifdef NON_MATCHING
// 0x800E2EA0, size 0x54, line 1522. Compiles, but does not match the original code.
namespace {
unsigned int zLaunch_AbortLaunch(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    xGlobals *t1 = xglobals;
    int t3 = t1->players.numPlayers;
    if (t3 > 0) {
        xGlobals *v1 = t1;
        for (int i4 = 0; i4 < t3; i4++) {
            if (*(int *)((char *)v1->players.playerArray[0] + 0x10f0) && (unsigned int)*(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0x2c) == (unsigned int)a2) {
                return *(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0xbc) == 0;
            }
            v1 = (xGlobals *)v1->profFunc;
        }
        return 1;
    } else {
        return 1;
    }
}
}
#endif

// 0x800E2F00, size 0x14, line 1537
namespace {
unsigned int zLaunch_StartCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)a2 + 0x34) = *(unsigned char *)((char *)a2 + 0x34) & 239;
    return 0;
}
}

// 0x800E2F20, size 0x14, line 1546
namespace {
unsigned int zLaunch_StopCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)a2 + 0x34) = *(unsigned char *)((char *)a2 + 0x34) | 16;
    return 0;
}
}

// 0x800E2F40, size 0x3B4, line 1556
// TODO: xAnimTable * zLaunch::CreateAnimTable(unsigned long long)
//   locals: xAnimTable *table

// 0x800E3300, size 0xB4, line 1592
// TODO: void zLaunch::RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *table; xAnimTable *prev

#ifdef NON_MATCHING
// 0x800E33C0, size 0x44, line 1614. Compiles, but does not match the original code.
unsigned int zLaunch::GetLaunchHash() {
    switch (*(int *)((char *)this->asset + 0x24)) {
    case 0:
        return xStrHash("pull");
    case 1:
        return xStrHash("bounce");
    default: {
        return 0;
    }
    }
}
#endif
