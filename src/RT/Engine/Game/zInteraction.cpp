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
// TODO: World::EntityStub * World::_OGSwitchLeverSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800E0050, size 0x18, line 34
void World::_OGSwitchLeverSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E0070, size 0x68, line 34
// TODO: World::Entity * World::_OGSwitchLeverSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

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
// TODO: World::EntityStub * World::_OGLaunchSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800E0240, size 0x18, line 35
void World::_OGLaunchSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E0260, size 0x68, line 35
// TODO: World::Entity * World::_OGLaunchSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800E0310, size 0xD0, line 103
// TODO: void zInteraction_SceneInit(zScene *)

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

// 0x800E0AC0, size 0x134, line 375
// TODO: void @unnamed@WAD02_cpp@::SetupEnt(xEnt *, zSwitchLeverAsset *)

// 0x800E0C00, size 0x18, line 403
// TODO: unsigned int @unnamed@WAD02_cpp@::SwitchingOnCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800E0C20, size 0x18, line 408
// TODO: unsigned int @unnamed@WAD02_cpp@::SwitchingOffCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800E0C40, size 0x60, line 413
// TODO: unsigned int @unnamed@WAD02_cpp@::SwitchedOffCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800E0CA0, size 0x5C, line 419
// TODO: unsigned int @unnamed@WAD02_cpp@::SwitchedOnCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800E0D00, size 0x30, line 425
// TODO: unsigned int @unnamed@WAD02_cpp@::SwitchChangeCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800E0D30, size 0x3E4, line 446
// TODO: void @unnamed@WAD02_cpp@::SetupAnimTable(xEnt *, zSwitchLeverAsset *)
//   locals: xAnimTable *table

// 0x800E1120, size 0x10, line 479
// TODO: void zSwitchLever::Init(xBase &, xDynAsset &, unsigned long)

// 0x800E1130, size 0x254, line 485
// TODO: zSwitchLever::zSwitchLever(zSwitchLeverAsset *)
//   locals: SwitchObject *switchObject

// 0x800E13D0, size 0x4AC, line 657
// TODO: void zSwitchLever::EventCB(xBase *, unsigned int, Sext::EventAny *)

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

#ifdef NON_MATCHING
// 0x800E18E0, size 0xB8, line 781. Compiles, but does not match the original code.
void zSwitchLever::Stop() {
    int v1;
    if (this->state != 2 && this->state != 3) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (v1) {
        float t1 = this->object->model->Anim->Single->Time / this->object->model->Anim->Single->State->Data->Duration;
        this->animPercent = t1;
        if (t1 < 0.7f) {
            int v2;
            if (this->state == 3) {
                v2 = 2;
            } else {
                v2 = 3;
            }
            this->state = (zSwitchLeverState)v2;
        }
    }
    if (this->interactingPlayer) {
        this->interactingPlayer->StopInteraction(this);
        this->interactingPlayer = 0;
    }
}
#endif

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

// 0x800E19D0, size 0x30C, line 878
// TODO: void zLaunch::SceneInit()
//   locals: xAnimTable *table; zEntSimpleObj *simp; xVec3 disp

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

// 0x800E1EE0, size 0x1BC, line 1043
// TODO: bool zLaunch::CheckPlayer(zCommonPlayer *, float &, float &, float &)
//   locals: float newAlpha; xVec3 disp; float len2; bool inRange

#ifdef NON_MATCHING
// 0x800E20A0, size 0x5C, line 1087. Compiles, but does not match the original code.
void zLaunch::WindupGrab() {
    float t1 = this->jumpYaw;
    xModelInstance *t2 = this->object->model;
    float t3 = t2->Mat.pos.z;
    float t4 = t2->Mat.pos.y;
    this->playerMat.pos.x = t2->Mat.pos.x;
    this->playerMat.pos.y = t4;
    this->playerMat.pos.z = t3;
    xMat3x3RotY(&this->playerMat, t1);
    this->launchState = (zLaunchState)2;
}
#endif

// 0x800E2100, size 0x748, line 1095
// TODO: void zLaunch::Update(float)
//   locals: float newAlpha; bool renderMarker; float alphaDiff; float maxUp; float maxDown; int i; float yawDiff; float ya
//           w; float currYaw; float factor; float reelInBegin

// 0x800E2850, size 0x248, line 1328
// TODO: void zLaunch::GotoLiftState()
//   locals: float peak; float peakTime; float fallTime; float airTime

// 0x800E2AA0, size 0x1C0, line 1390
// TODO: void zLaunch::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zLaunch *launch

// 0x800E2C60, size 0xA0, line 1441
// TODO: unsigned int @unnamed@WAD02_cpp@::zLaunch_PlayGrab(xAnimTransition *, xAnimSingle *, void *)
//   locals: int i; zCommonPlayer *commonPlayer

// 0x800E2D00, size 0x6C, line 1459
// TODO: unsigned int @unnamed@WAD02_cpp@::zLaunch_PlayLaunch(xAnimTransition *, xAnimSingle *, void *)
//   locals: int i

// 0x800E2D70, size 0xC8, line 1478
// TODO: void @unnamed@WAD02_cpp@::MatchPlayerSpeed(xAnimSingle *, void *, const char *)
//   locals: int i; xAnimSingle *playerSingle

// 0x800E2E40, size 0x18, line 1506
// TODO: void @unnamed@WAD02_cpp@::zLaunch_MatchGrabCB(xAnimState *, xAnimSingle *, void *)

// 0x800E2E60, size 0x18, line 1512
// TODO: void @unnamed@WAD02_cpp@::zLaunch_MatchGrabIdleCB(xAnimState *, xAnimSingle *, void *)

// 0x800E2E80, size 0x18, line 1517
// TODO: void @unnamed@WAD02_cpp@::zLaunch_LaunchStateCB(xAnimState *, xAnimSingle *, void *)

// 0x800E2EA0, size 0x54, line 1522
// TODO: unsigned int @unnamed@WAD02_cpp@::zLaunch_AbortLaunch(xAnimTransition *, xAnimSingle *, void *)
//   locals: int i

// 0x800E2F00, size 0x14, line 1537
// TODO: unsigned int @unnamed@WAD02_cpp@::zLaunch_StartCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800E2F20, size 0x14, line 1546
// TODO: unsigned int @unnamed@WAD02_cpp@::zLaunch_StopCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800E2F40, size 0x3B4, line 1556
// TODO: xAnimTable * zLaunch::CreateAnimTable(unsigned long long)
//   locals: xAnimTable *table

// 0x800E3300, size 0xB4, line 1592
// TODO: void zLaunch::RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *table; xAnimTable *prev

// 0x800E33C0, size 0x44, line 1614
// TODO: unsigned int zLaunch::GetLaunchHash()
