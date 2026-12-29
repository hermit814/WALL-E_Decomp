// Global_NG00.h.cpp: written by hand, 17 of 17 functions match the original (REV0).

// NewArray and the allocators are templates and inline functions: the calls make the compiler write the ones that the game contains
#pragma dont_inline on
void zz_memory(void *mem, int count)
{
    Memory::ThreadStackMarkSentry sentry;
    Memory::StackAllocator allocator(mem, count);
    allocator.PushAlign(count);
    new (allocator, eMemMgrTag_Model) int;
    NewArray<unsigned char>(allocator, eMemMgrTag_Model, count);
    NewArray<unsigned short>(allocator, eMemMgrTag_Model, count);
    NewArray<World::ModelPartDefinition>(allocator, eMemMgrTag_Model, count);
    NewArray<unsigned long long>(allocator, eMemMgrTag_Model, count);
    NewArray<Math::Vector4>(allocator, eMemMgrTag_Model, count);
    NewArray<Math::Matrix43>(allocator, eMemMgrTag_Model, count);
    NewArray<World::ModelPrototypeEntity::RefColl>(allocator, eMemMgrTag_Model, count);
    NewArray<Graphics::Builder *>(allocator, eMemMgrTag_Model, count);
    NewArray<World::EntityHandle<World::ModelPrototypeEntity> *>(allocator, eMemMgrTag_Model, count);
    NewArray<World::EntityHandle<World::GeometryEntity> *>(allocator, eMemMgrTag_Model, count);
    NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_Model, count);
    NewArray<Math::Vector>(Memory::ThreadStack, eMemMgrTag_Model, count);
    NewArray<Math::Quaternion>(Memory::ThreadStack, eMemMgrTag_Model, count);
}
#pragma dont_inline reset
