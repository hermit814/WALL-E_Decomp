// 0x801AE750, size 0x10, line 20
void World::_OGRibbonEmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x801AE760, size 0x50, line 20
void World::_OGRibbonEmitterEntity::Destroy() {
    this->~_OGRibbonEmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801AE810, size 0x8, line 20
void World::_OGRibbonEmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801AE820, size 0x4C, line 20
World::EntityStub *World::_OGRibbonEmitterSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801AE870, size 0x18, line 20
void World::_OGRibbonEmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801AE890, size 0x68, line 20
World::Entity *World::_OGRibbonEmitterSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGRibbonEmitterEntity;
        *(int *)t1 = 0x4981a600;
    }
    return (World::Entity *)t1;
}

// 0x801AE940, size 0x114, line 24
// TODO: void zRibbonEmitter::Init(xBase &, xDynAsset &, unsigned long)

// 0x801AEA60, size 0x114, line 30
// TODO: void zRibbonEmitter::init(Sext::RibbonEmitter &)

// 0x801AEB80, size 0x6C, line 47
void zRibbonEmitter::emit(void *a0) {
    xFXRibbon *t1 = this->ribbon;
    if (!t1) {
        return;
    }
    unk::AssetType__v2 *t2 = this->ribbonEffect->asset;
    if (t2->autoCalcNorm) {
        t1->insert(this->baseTransform.transform.pos, 0.0f, t2->size, 1.0f, 0);
        return;
    } else {
        t1->insert(this->baseTransform.transform.pos, this->baseTransform.transform.up, t2->size, 1.0f, 0);
        return;
    }
}

// 0x801AEBF0, size 0x54, line 56
void zRibbonEmitter::ResetMat() {
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->rot);
    Sext::RibbonEmitter *t1 = this->asset;
    this->baseTransform.transform.pos.x = t1->pos.x;
    this->baseTransform.transform.pos.y = t1->pos.y;
    this->baseTransform.transform.pos.z = t1->pos.z;
}

// 0x801AEC50, size 0x144, line 63
// TODO: void zRibbonEmitter::OnEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zRibbonEmitter *us; EventActionActivate *params

// 0x801AEDA0, size 0xB0, line 92
// TODO: void zRibbonEmitter::setActive(bool)
