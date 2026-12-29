// 0x801AE050, size 0x10, line 10
void World::_OGRibbonEntity::Deactivate() {
    this->Destroy();
}

// 0x801AE060, size 0x50, line 10
void World::_OGRibbonEntity::Destroy() {
    this->~_OGRibbonEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801AE110, size 0x8, line 10
void World::_OGRibbonSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801AE120, size 0x4C, line 10
World::EntityStub *World::_OGRibbonSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801AE170, size 0x18, line 10
void World::_OGRibbonSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801AE190, size 0x68, line 10
World::Entity *World::_OGRibbonSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGRibbonEntity;
        *(int *)t1 = 0x4981a400;
    }
    return (World::Entity *)t1;
}

// 0x801AE240, size 0x4, line 56
extern "C" void init__7zRibbonFRQ27zRibbon9AssetType(void *, void *);
void zRibbon::Init(xBase &data, xDynAsset &asset, unsigned long size) {
    init__7zRibbonFRQ27zRibbon9AssetType(&data, &asset);
}

// 0x801AE250, size 0x220, line 63
// TODO: void zRibbon::init(zRibbon::AssetType &)
//   locals: int numCurves; int i

#ifdef NON_MATCHING
// 0x801AE470, size 0x2D8, line 123. Compiles, but does not match the original code.
void zRibbon::setInitialProperties(xMat4x3 &a0, xVec3 &a1, xVec3 &vel, const xMat4x3 *attachMat) {
    a1.assign(0.0f);
    vel.assign(0.0f);
    if (attachMat) {
        xMat4x3Mul(&a0, &a0, attachMat);
    }
    AssetType__v2 *t1 = this->asset;
    float x;
    float y;
    float len;
    float r;
    xVec3 local;
    xMat3x3 rot;
    if (t1->emitType != 1) {
        float t2 = t1->Emit_Data.Fixed.vel.x;
        vel.assign(t2, t1->Emit_Data.Fixed.vel.y, t1->Emit_Data.Fixed.vel.z);
        float t3 = t1->Emit_Data.Fixed.vel.y;
        float t4 = t1->Emit_Data.Fixed.vel.z;
        if (!this->asset->Emit_Data.Fixed.velWorldSpace && attachMat) {
            xMat3x3RMulVec(&vel, attachMat, &vel);
            vel.Add(attachMat->pos);
        }
        len = vel.y;
        float t5 = Math::sqrt(vel.z * vel.z + (vel.x * vel.x + len * len));
        float t6 = this->asset->Emit_Data.Fixed.velConeAngle;
        r = t5 * xsin(t6);
        float v1;
        for (y = sin(t6); len > 1.0f; y = y) {
            x = xrand_RandomBipolarUnitFloat();
            y = xrand_RandomBipolarUnitFloat();
            v1 = t5;
            len = x * x + y * y;
        }
        local.assign(x * r, y * r, t5);
        vel.Scale(-1.0f);
        xMat3x3LookVec(&rot, &vel);
        vel.assign(rot.at.x * (float)local.z + (rot.right.x * local.x + rot.up.x * local.y), rot.at.y * (float)local.z + (rot.right.y * local.x + rot.up.y * local.y), rot.at.z * (float)local.z + (rot.right.z * local.x + rot.up.z * local.y));
    }
}
#endif
