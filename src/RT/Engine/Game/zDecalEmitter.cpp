// 0x800C6CF0, size 0x10, line 20
void World::_OGDecalEmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x800C6D00, size 0x50, line 20
void World::_OGDecalEmitterEntity::Destroy() {
    this->~_OGDecalEmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C6DB0, size 0x8, line 20
void World::_OGDecalEmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C6DC0, size 0x4C, line 20
// TODO: World::EntityStub * World::_OGDecalEmitterSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C6E10, size 0x18, line 20
void World::_OGDecalEmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C6E30, size 0x64, line 20
// TODO: World::Entity * World::_OGDecalEmitterSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C6EE0, size 0xA4, line 24
// TODO: void zDecalEmitter::Init(void *, void *)

// 0x800C6F90, size 0x8C, line 30
// TODO: void zDecalEmitter::init(Sext::DecalEmitter &)

// 0x800C7020, size 0x54, line 44
void zDecalEmitter::ResetMat() {
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->rot);
    Sext::DecalEmitter *t1 = this->asset;
    this->baseTransform.transform.pos.x = t1->pos.x;
    this->baseTransform.transform.pos.y = t1->pos.y;
    this->baseTransform.transform.pos.z = t1->pos.z;
}

// 0x800C7080, size 0x34, line 66
// TODO: void zDecalEmitter::OnEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zDecalEmitter *us

#ifdef NON_MATCHING
// 0x800C70C0, size 0x44, line 82. Compiles, but does not match the original code.
void zDecalEmitter::emit(unsigned int a0) {
    if (!this->decal) {
        return;
    }
    if (a0 && this->decal->emitInfo) {
        this->decal->emitInfo->owner = a0;
    }
    if (!this->decal->emitInfo) {
        return;
    }
    xDecal::emit(*this->decal->emitInfo, *(const xMat4x3 *)&this->baseTransform, 70);
}
#endif
