#ifdef UNIT_RTWAD01
// 0x800CD0F0, size 0x10, line 31
void World::xOGEntityBasic<World::BeamEntity, Sext::Beam>::Deactivate() {
    ((VObj_4_8_663C *)this)->f8();
}

#ifdef NON_MATCHING
// 0x800CD100, size 0x44, line 36. Compiles, but does not match the original code.
void World::xOGEntityBasic<World::BeamEntity, Sext::Beam>::DeferDestroy() {
    void (World::xOGEntityBasic<World::BeamEntity, Sext::Beam>::*fn1)() = &World::xOGEntityBasic<World::BeamEntity, Sext::Beam>::Destroy;
    (this->*fn1)();
}
#endif

// 0x800CD150, size 0x14, line 41
void World::xOGEntityBasic<World::BeamEntity, Sext::Beam>::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

#endif

#ifdef UNIT_RTWAD04
// 0x8022A820, size 0x10, line 31
void World::xOGEntityBasic<World::PipeEntity, Sext::zContextObjectPipeAsset>::Deactivate() {
    ((VObj_4_8_663C *)this)->f8();
}

#ifdef NON_MATCHING
// 0x8022A830, size 0x44, line 36. Compiles, but does not match the original code.
void World::xOGEntityBasic<World::PipeEntity, Sext::zContextObjectPipeAsset>::DeferDestroy() {
    void (World::xOGEntityBasic<World::PipeEntity, Sext::zContextObjectPipeAsset>::*fn1)() = &World::xOGEntityBasic<World::PipeEntity, Sext::zContextObjectPipeAsset>::Destroy;
    (this->*fn1)();
}
#endif

// 0x8022A880, size 0x14, line 41
void World::xOGEntityBasic<World::PipeEntity, Sext::zContextObjectPipeAsset>::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

#endif
