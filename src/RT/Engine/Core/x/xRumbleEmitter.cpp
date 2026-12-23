// 0x80056360, size 0x10, line 35
void World::_OGRumbleEntity::Deactivate() {
    this->Destroy();
}

// 0x80056370, size 0x50, line 35
void World::_OGRumbleEntity::Destroy() {
    this->~_OGRumbleEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80056420, size 0x8, line 35
void World::_OGRumbleSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80056430, size 0x4C, line 35
World::EntityStub *World::_OGRumbleSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80056480, size 0x18, line 35
void World::_OGRumbleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800564A0, size 0x68, line 35
World::Entity *World::_OGRumbleSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGRumbleEntity;
        *(int *)t1 = 0x49817000;
    }
    return (World::Entity *)t1;
}

// 0x80056550, size 0x10, line 36
void World::_OGRumble_Box_EmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x80056560, size 0x50, line 36
void World::_OGRumble_Box_EmitterEntity::Destroy() {
    this->~_OGRumble_Box_EmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80056610, size 0x8, line 36
void World::_OGRumble_Box_EmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80056620, size 0x4C, line 36
World::EntityStub *World::_OGRumble_Box_EmitterSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80056670, size 0x18, line 36
void World::_OGRumble_Box_EmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80056690, size 0x68, line 36
World::Entity *World::_OGRumble_Box_EmitterSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGRumble_Box_EmitterEntity;
        *(int *)t1 = 0x49817200;
    }
    return (World::Entity *)t1;
}

// 0x80056740, size 0x10, line 37
void World::_OGRumble_Spherical_EmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x80056750, size 0x50, line 37
void World::_OGRumble_Spherical_EmitterEntity::Destroy() {
    this->~_OGRumble_Spherical_EmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80056800, size 0x8, line 37
void World::_OGRumble_Spherical_EmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80056810, size 0x4C, line 37
World::EntityStub *World::_OGRumble_Spherical_EmitterSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80056860, size 0x18, line 37
void World::_OGRumble_Spherical_EmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80056880, size 0x68, line 37
World::Entity *World::_OGRumble_Spherical_EmitterSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World33_OGRumble_Spherical_EmitterEntity;
        *(int *)t1 = 0x49817400;
    }
    return (World::Entity *)t1;
}

// 0x80056930, size 0x4B8, line 43
// TODO: void @unnamed@WAD00_cpp@::emitter_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xRumble::emitterBase *pEffect; unsigned int whichViewport; int startidx; int playerIndex; int i

// 0x80056DF0, size 0x150, line 211
float xRumble::effectAsset::GetIntensity(float currentTime, float a1) const {
    switch (this->type) {
    case 0:
        return 1.0f;
    case 1: {
        float pulsePeriod = this->param1 + this->param2;
        if (currentTime - pulsePeriod * (float)(unsigned int)(currentTime / pulsePeriod) < this->param1) {
            return 1.0f;
        }
        return 0.0f;
    }
    case 2: {
        float t1 = 6.2831855f * this->param1 * currentTime;
        float t2 = (1.0f - (float)cos(t1)) / 2.0f;
        return t2;
    }
    case 3:
        if (a1 - currentTime <= this->param1) {
            return (a1 - currentTime) / this->param1;
        }
        return 1.0f;
    case 4:
        if (currentTime < this->param1) {
            return currentTime / this->param1;
        }
        return 1.0f;
    default:
        return 0.0f;
    }
}

// 0x80056F40, size 0x54, line 263
void xRumble::effect::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    *(int *)((char *)&a0 + 0x1c) = (int)__vt__Q27xRumble6effect;
    a0.id = a1.id;
    a0.baseType = a1.baseType;
    a0.baseFlags = a1.baseFlags | 4;
    ((xRumble::effect *)&a0)->pEffectAsset = (xRumble::effectAsset *)&a1;
    a0.eventFunc = emitter_EventCB;
    a0.linkArray = (LinkAsset *)((char *)&a1 + 0x48);
}

#ifdef NON_MATCHING
// 0x80056FE0, size 0xEC, line 295. Compiles, but does not match the original code.
void xRumble::boxEmitter::Init(xBase &a0, xDynAsset &asset, unsigned long a2) {
    if (&a0) {
        *(int *)((char *)&a0 + 0x1c) = (int)__vt__Q27xRumble10boxEmitter;
        a0.id = asset.id;
        a0.baseType = asset.baseType;
        a0.linkArray = 0;
        a0.baseFlags = asset.baseFlags | 4;
        unsigned long long t1 = ((boxEmitterAsset *)&asset)->effectID;
        World::Asset *v2;
        if (!(t1 != 0)) {
            v2 = 0;
        } else {
            Overseer::ScadMgr *t2 = Overseer::GetScadManager();
            Overseer::Goodie *t3 = t2->FindGoodie(t1, true);
            World::Asset *v1;
            if (t3) {
                t3->GetAssetSize();
                World::Asset *t4 = t3->GetAsset();
                v1 = t4;
            } else {
                v1 = 0;
            }
            v2 = v1;
        }
        ((xRumble::boxEmitter *)&a0)->pEffectAsset = (xRumble::effectAsset *)v2;
        ((xRumble::boxEmitter *)&a0)->pAsset = (boxEmitterAsset *)&asset;
        a0.eventFunc = emitter_EventCB;
        a0.linkArray = (LinkAsset *)((char *)&asset + 0x44);
    }
}
#endif

// 0x800570D0, size 0x120, line 320
bool xRumble::boxEmitter::GetIntensity(const xVec3 &playerPos, float &intensity) const {
    intensity = 0.0f;
    if (xglobals->players.playerArray[1]->zPlayerFlags & 0x40000) {
        xglobals->players.playerArray[1]->IsDead();
    }
    bool v3;
    if (this->pAsset->onlyOnFloor) {
        v3 = false;
    } else {
        int v1 = 0;
        if (playerPos.x >= this->pAsset->minCorner.x && playerPos.y >= this->pAsset->minCorner.y && playerPos.z >= this->pAsset->minCorner.z && playerPos.x <= this->pAsset->maxCorner.x && playerPos.y <= this->pAsset->maxCorner.y && playerPos.z <= this->pAsset->maxCorner.z) {
            v1 = 1;
        }
        bool v2;
        if (v1) {
            v2 = true;
            intensity = this->pEffectAsset->intensity;
        } else {
            v2 = false;
        }
        v3 = v2;
    }
    return v3;
}

#ifdef NON_MATCHING
// 0x800571F0, size 0xF8, line 345. Compiles, but does not match the original code.
void xRumble::sphericalEmitter::Init(xBase &a0, xDynAsset &asset, unsigned long a2) {
    if (&a0) {
        *(int *)((char *)&a0 + 0x1c) = (int)__vt__Q27xRumble16sphericalEmitter;
        a0.id = asset.id;
        a0.baseType = asset.baseType;
        int t1 = asset.baseFlags | 4;
        a0.linkArray = 0;
        a0.baseFlags = t1;
        ((xRumble::sphericalEmitter *)&a0)->pAsset = (sphericalEmitterAsset *)&asset;
        a0.eventFunc = emitter_EventCB;
        unsigned long long t2 = ((boxEmitterAsset *)&asset)->effectID;
        World::Asset *v1;
        if (!(t2 != 0)) {
            v1 = 0;
        } else {
            Overseer::ScadMgr *t3 = Overseer::GetScadManager();
            Overseer::Goodie *t4 = t3->FindGoodie(t2, true);
            if (t4) {
                t4->GetAssetSize();
                World::Asset *t5 = t4->GetAsset();
                v1 = t5;
            } else {
                v1 = 0;
            }
        }
        ((xRumble::sphericalEmitter *)&a0)->pEffectAsset = (xRumble::effectAsset *)v1;
        float t6 = ((boxEmitterAsset *)&asset)->minCorner.x * ((boxEmitterAsset *)&asset)->minCorner.x;
        a0.linkArray = (LinkAsset *)((char *)&asset + 0x3c);
        ((xRumble::sphericalEmitter *)&a0)->radiusSqrd = t6;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800572F0, size 0x224, line 367. Compiles, but does not match the original code.
bool xRumble::sphericalEmitter::GetIntensity(const xVec3 &a0, float &intensity) const {
    intensity = 0.0f;
    float distSqrd = (a0.z - this->pAsset->position.z) * (a0.z - this->pAsset->position.z) + ((a0.x - this->pAsset->position.x) * (a0.x - this->pAsset->position.x) + (a0.y - this->pAsset->position.y) * (a0.y - this->pAsset->position.y));
    if (distSqrd > this->radiusSqrd) {
        return false;
    }
    if (this->pAsset->onlyRumbleOnY && fabsf(this->pAsset->position.y / a0.y - 1.0f) > 0.1f) {
        return false;
    }
    int charIndex = 0;
    if (xglobals->players.playerArray[1]->zPlayerFlags & 0x40000) {
        if (!xglobals->players.playerArray[1]->IsDead()) {
            charIndex = 1;
        }
    }
    if (this->pAsset->onlyOnFloor) {
        if (!xglobals->players.playerArray[charIndex]->IsFloorColliding()) {
            return false;
        }
    }
    if (this->pAsset->fallOff) {
        intensity = this->pEffectAsset->intensity * (1.0f - distSqrd * xrsqrt(distSqrd) / this->pAsset->radius);
    } else {
        intensity = this->pEffectAsset->intensity;
    }
    return true;
}
#endif

// 0x80057540, size 0x20, line 398
void xRumble::sphericalEmitter::UpdatePosition(const xVec3 &a0) const {
    sphericalEmitterAsset *t1 = this->pAsset;
    t1->position.x = a0.x;
    t1->position.y = a0.y;
    t1->position.z = a0.z;
}

#ifdef NON_MATCHING
// 0x80057560, size 0x1A8, line 456. Compiles, but does not match the original code.
bool xRumble::FreezableObjectEffect::GetIntensity(const xVec3 &a0, float &intensity) const {
    intensity = 0.0f;
    if (!this->pEffectAsset) {
        return false;
    }
    float distSqrd = this->mModifiableAsset.position.Distance2(a0);
    if (distSqrd > this->mRadiusSqrd) {
        return false;
    }
    if (this->mModifiableAsset.onlyRumbleOnY && fabsf(this->mModifiableAsset.position.y / a0.y - 1.0f) > 0.1f) {
        return false;
    }
    if (this->mModifiableAsset.fallOff) {
        intensity = this->pEffectAsset->intensity * (1.0f - Math::sqrt(distSqrd) / this->mModifiableAsset.radius);
    } else {
        intensity = this->pEffectAsset->intensity;
    }
    return true;
}
#endif

// 0x80057710, size 0x1C, line 493
void xRumble::FreezableObjectEffect::UpdatePosition(xVec3 &a0) {
    this->mModifiableAsset.position.x = a0.x;
    this->mModifiableAsset.position.y = a0.y;
    this->mModifiableAsset.position.z = a0.z;
}
