// Global_NG02.h.cpp: written by hand, 16 of 18 functions match the original (REV0).
// Not matching yet:
//   DeleteArray<Q26Memory14GlobalHeapEnum,Uc>, DeleteArray<Q26Memory14GlobalHeapEnum,Pv>

// Delete, DeleteArray and NewArray are templates: the calls make the compiler write the ones that the game contains
#pragma dont_inline on
void zz_memory(void *mem, int count)
{
    Delete(Memory::GlobalHeap, (Graphics::ScaleformInternalEntity *)mem);
    Delete(Memory::GlobalHeap, (Scaleform::SFCallbackNode *)mem);
    Delete(Memory::GlobalHeap, (Scaleform::SFEventNode *)mem);
    Delete(Memory::GlobalHeap, (Scaleform::ViewNode *)mem);
    DeleteArray(*(Memory::StaticStackAllocator *)mem, (Util::PoolList<Scaleform::SFEventNode *>::NodeType *)mem, count);
    DeleteArray(*(Memory::StaticStackAllocator *)mem, (Util::PoolList<Scaleform::SFCallbackNode *>::NodeType *)mem, count);
    DeleteArray(Memory::GlobalHeap, (unsigned char *)mem, count);
    DeleteArray(Memory::GlobalHeap, (void **)mem, count);
    DeleteArray(Memory::GlobalHeap, (char *)mem, count);
    DeleteArray(Memory::GlobalHeap, (Util::PoolList<Scaleform::ScaleformListener *>::NodeType *)mem, count);
    DeleteArray(Memory::GlobalHeap, (Util::PoolList<Scaleform::ViewNode *>::NodeType *)mem, count);
    DeleteArray(Memory::GlobalHeap, (Util::PoolList<Scaleform::TextureNode *>::NodeType *)mem, count);
    DeleteArray(Memory::GlobalHeap, (Util::PoolList<Scaleform::MovieNode *>::NodeType *)mem, count);
    DeleteArray(Memory::ThreadStack, (Math::Vector4 *)mem, count);
    NewArray<System::Module *>(Memory::GlobalHeap, eMemMgrTag_2D, count);
    NewArray<Util::NodeList<System::Module::Hook> >(Memory::GlobalHeap, eMemMgrTag_2D, count);
    NewArray<Math::Vector4>(Memory::ThreadStack, eMemMgrTag_2D, count);
    ((Memory::StaticStackAllocator *)mem)->GetBuffer();
}
#pragma dont_inline reset
