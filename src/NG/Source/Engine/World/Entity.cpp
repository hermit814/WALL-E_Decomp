// 0x802BC2AC, size 0x40, line 31
// TODO: RelativePriority * @unnamed@WAD02_cpp@::EntityModule::GetPriority(int &) const

// 0x802BC2EC, size 0x2A4, line 40
// TODO: void @unnamed@WAD02_cpp@::EntityModule::Startup(int)

// 0x802BC590, size 0x18, line 50
// TODO: void * @unnamed@WAD02_cpp@::EntityPoolAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag)

// 0x802BC5A8, size 0x2D4, line 54
// TODO: void @unnamed@WAD02_cpp@::EntityPoolFreeCB(Memory::AbstractAllocator *, void *, unsigned long)

#ifdef NON_MATCHING
// 0x802BC87C, size 0x3C, line 80. Compiles, but does not match the original code.
unsigned int World::EntityHandleBase::GetEntityTypeID() const {
    if (this->rc.count > 0) {
        return this->entity->typeID;
    } else {
        return World::WorldPrivate::schemas.pool[this->entity->typeID]->type;
    }
}
#endif
