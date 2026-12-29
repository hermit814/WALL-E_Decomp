// 0x800C9780, size 0x10, line 81
void World::_OGExplosivePropertiesEntity::Deactivate() {
    this->Destroy();
}

// 0x800C9790, size 0x50, line 81
void World::_OGExplosivePropertiesEntity::Destroy() {
    this->~_OGExplosivePropertiesEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C9840, size 0x8, line 81
void World::_OGExplosivePropertiesSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C9850, size 0x4C, line 81
World::EntityStub *World::_OGExplosivePropertiesSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C98A0, size 0x18, line 81
void World::_OGExplosivePropertiesSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C98C0, size 0x68, line 81
World::Entity *World::_OGExplosivePropertiesSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World28_OGExplosivePropertiesEntity;
        *(int *)t1 = 0x4981ae00;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800C9970, size 0x12C, line 104. Compiles, but does not match the original code.
void zExplosiveObject::Init(Sext::ExplosiveObject *a0) {
    this->explosiveAsset = a0;
    zEntSimpleObj_Init(this, (xEntAsset *)a0, true, true);
    if (!zExplosiveObject::firstExplosiveObject) {
        zExplosiveObject::firstExplosiveObject = this;
        zExplosiveObject::lastExplosiveObject = this;
        this->priorExplosiveObject = 0;
    } else {
        this->priorExplosiveObject = zExplosiveObject::lastExplosiveObject;
        zExplosiveObject::lastExplosiveObject->nextExplosiveObject = this;
        zExplosiveObject::lastExplosiveObject = this;
    }
    this->nextExplosiveObject = 0;
    this->collType = 4;
    this->update = zExplosiveObject::StaticUpdate;
    this->eventFunc = zExplosiveObject::StaticHandleEvent;
    Overseer::GetScadManager();
    unsigned long long t1 = this->explosiveAsset->ExplosiveProperties.internalUid;
    void *t2 = xSTFindAsset(t1, 0);
    this->explosiveProperties = (Sext::ExplosiveProperties *)t2;
    this->explosionTimer = *(float *)((char *)t2 + 0x50);
    xEntDriveInit(&this->drv, this);
    this->drv.flags |= 2;
    if (this->pRigidBody) {
        hkpPropertyValue tmp2;
        this->pRigidBody->addProperty(333, tmp2);
        hkpPropertyValue tmp1;
        this->pRigidBody->addProperty(444, tmp1);
    }
}
#endif

// 0x800C9AA0, size 0x4, line 157
void zExplosiveObject::Setup() {
    zEntSimpleObj_Setup(this);
}

// 0x800C9AB0, size 0x7D0, line 205
// TODO: void zExplosiveObject::Update(xScene *, float)
//   locals: bool shouldExplodeChained; float expDamage; float expRad

#ifdef NON_MATCHING
// 0x800CA280, size 0x208, line 310. Compiles, but does not match the original code.
void zExplosiveObject::HandleEvent(xBase *from, unsigned int event, Sext::EventAny *params) {
    bool useSimpleObjEventCB = true;
    switch (event) {
    case -1464258489:
    case 949879232: {
        zScene *t1 = globals.sceneCur;
        this->alive = true;
        this->exploding = false;
        this->timerRunning = false;
        this->flags = this->explosiveAsset->baseFlags;
        zEntSimpleObj_Reset(this, t1);
        this->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)4;
        this->update = zExplosiveObject::StaticUpdate;
        this->eventFunc = zExplosiveObject::StaticHandleEvent;
        Overseer::GetScadManager();
        this->explosiveProperties = (Sext::ExplosiveProperties *)xSTFindAsset(this->explosiveAsset->ExplosiveProperties.internalUid, 0);
        this->explosionTimer = this->explosiveProperties->TouchedExplodeDelay;
        this->chainExplodeDelayTimer = -1.0f;
        useSimpleObjEventCB = false;
        break;
    }
    case 1380725613: {
        xBase *toParamWidgetPtr = 0;
        if (params && ((EventActionMount *)params)->paramWidgetAssetID.internalUid != 0) {
            xBase *t2 = zSceneFindObject(((EventActionMount *)params)->paramWidgetAssetID.internalUid);
            toParamWidgetPtr = t2;
            if (!t2) {
                toParamWidgetPtr = (xBase *)xSTFindAsset(((EventActionMount *)params)->paramWidgetAssetID.internalUid, 0);
            }
        }
        if (toParamWidgetPtr) {
            float mt = 1e-05f;
            if (*(float *)params != 0.0f) {
                mt = *(float *)params;
            }
            xEntDriveMount(&this->drv, (xEnt *)toParamWidgetPtr, mt);
        }
        break;
    }
    case 961848678:
        this->drv.flags |= 1;
        break;
    case 1448124256:
        this->drv.flags &= 0xfffffffe;
        break;
    case -502824695:
    case 1245239: {
        int v1 = 0;
        if (this->alive && this->chainExplodeDelayTimer <= 0.0f) {
            v1 = 1;
        }
        this->shouldExplodeHit = v1;
        break;
    }
    }
    if (useSimpleObjEventCB) {
        zEntSimpleObjEventCB(from, this, event, params);
    }
}
#endif

// 0x800CA490, size 0x50, line 490
void zExplosiveObject::StaticInit(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0xd8) = 0;
        *(int *)((char *)a0 + 0x1c) = (int)__vt__16zExplosiveObject;
        *(int *)((char *)a0 + 0xdc) = 0;
        *(int *)((char *)a0 + 0xe0) = 0;
        *(int *)((char *)a0 + 0xe4) = 0;
        *(int *)((char *)a0 + 0xe8) = 0;
        *(unsigned char *)((char *)a0 + 0xec) = 0;
        *(unsigned char *)((char *)a0 + 0xed) = 1;
        *(unsigned char *)((char *)a0 + 0xee) = 0;
        *(unsigned char *)((char *)a0 + 0xef) = 0;
        *(float *)((char *)a0 + 0xf0) = 0.0f;
    }
    ((zExplosiveObject *)a0)->Init((Sext::ExplosiveObject *)a1);
}

// 0x800CA520, size 0x4, line 499
void zExplosiveObject::StaticUpdate(xEnt *a0, xScene *a1, float a2) {
    ((zExplosiveObject *)a0)->Update(a1, a2);
}

// 0x800CA530, size 0x10, line 508
void zExplosiveObject::StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zExplosiveObject *)a1)->HandleEvent(a0, a2, a3);
}

// 0x800CA540, size 0x13C, line 516
static inline void Unreg__(zSoundAsset *a) { if (a->soundSourceName) zSoundAsset_Unregister(a); }
static inline void UnregAll__(zExplosiveObject *current) {
  if (current->destructible) {
   Unreg__(&current->destructible->soundIdle);
   for (unsigned int v1 = 0; v1 < current->destructible->statesCount; v1++) {
    Unreg__(&current->destructible->states[v1].soundIdle);
    Unreg__(&current->destructible->states[v1].soundHit);
    Unreg__(&current->destructible->states[v1].soundSwitch);
   }
  }
}
void zExplosiveObj_SceneExit() {
 int tidx = GetAssetTypeIndex(0x49d40000);
 zExplosiveObject *current = (zExplosiveObject *)globals.sceneCur->baseList[tidx];
 zExplosiveObject *last = &current[globals.sceneCur->baseCount[tidx]];
 while (current < last) {
  if (current->destructible) {
   UnregAll__(current);
  }
  World::xOGEntity::UnregisterContext(current->id);
  zEntAnimEffectsDestroy(current);
  xEntExit(current);
  if (current->soundSourcesPhysics) {
   current->soundSourcesPhysics->ScheduleForDelete();
   current->soundSourcesPhysics = 0;
  }
  current = (zExplosiveObject *)((char *)current + 0x1b0);
 }
 zExplosiveObject::lastExplosiveObject = 0;
 zExplosiveObject::firstExplosiveObject = 0;
}
