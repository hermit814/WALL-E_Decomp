#ifdef UNIT_RTWAD00
// 0x800795D0, size 0x64, line 154
// TODO: Memory::ThreadStackMarkSentry::~ThreadStackMarkSentry()

// 0x80023AA0, size 0x40, line 248
// Memory::StackAllocator::~StackAllocator(): defined inline in the class, see the end of WAD00.cpp

// 0x8001B150, size 0x18, line 938
// TODO: NewArray<xCollisionEnt *, Memory::GlobalHeapEnum>(const Memory::GlobalHeapEnum &, eMemMgrTag, unsigned long)

#endif

#ifdef UNIT_RTWAD03
// 0x801653F0, size 0x8, line 410
void *__nw(unsigned long a0, Memory::GlobalHeapEnum a1, eMemMgrTag a2) {
    return Memory::AllocGlobalHeap(a0, a1, a2, false);
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024B90C, size 0x38, line 153
Memory::ThreadStackMarkSentry::ThreadStackMarkSentry() {
    this->wm = Memory::GetThreadStackAllocator()->mark;
}

// 0x8022C6C4, size 0x14, line 247
Memory::StackAllocator::StackAllocator(void *a0, int a1) {
    this->mark = (unsigned char *)a0;
    this->buffer = (unsigned char *)a0;
    this->bufferEnd = (unsigned char *)((char *)a0 + a1);
}

// 0x80238584, size 0x1C, line 250
unsigned long Memory::StackAllocator::PushAlign(unsigned long a0) {
    int t1 = *(int *)this;
    int t2 = a0 - 1;
    int t3 = (t1 + t2) & ~t2;
    *(int *)this = t3;
    return t3 - t1;
}

#ifdef NON_MATCHING
// 0x8022C6F4, size 0x14, line 547. Compiles, but does not match the original code.
void *__nw(unsigned long a0, Memory::StackAllocator &a1, eMemMgrTag a2) {
    unsigned char *t1 = a1.mark;
    a1.mark = &t1[a0];
    return t1;
}
#endif

// 0x8022C6E0, size 0x14, line 908
// TODO: NewArray<unsigned char, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)

// 0x8023A298, size 0x18, line 908
// TODO: NewArray<unsigned short, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)

// 0x80244B90, size 0x18, line 908
// TODO: NewArray<World::ModelPartDefinition, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: World::ModelPartDefinition *mem

// 0x80244BA8, size 0x18, line 908
// TODO: NewArray<unsigned long long, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: unsigned long long *mem

// 0x80244BDC, size 0x18, line 908
// TODO: NewArray<Math::Vector4, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: Math::Vector4 *mem

// 0x80244BF4, size 0x18, line 908
// TODO: NewArray<Math::Matrix43, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: Math::Matrix43 *mem

// 0x802452E4, size 0x18, line 908
// TODO: NewArray<World::ModelPrototypeEntity::RefColl, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: RefColl *mem

// 0x802452FC, size 0x18, line 908
// TODO: NewArray<Graphics::Builder *, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: Graphics::Builder **mem

// 0x80245314, size 0x18, line 908
// TODO: NewArray<World::EntityHandle<World::ModelPrototypeEntity> *, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: World::EntityHandle<World::ModelPrototypeEntity> **mem

// 0x8024532C, size 0x18, line 908
// TODO: NewArray<World::EntityHandle<World::GeometryEntity> *, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: unk::EntityHandle **mem

// 0x80238AC4, size 0x14, line 938
// TODO: NewArray<unsigned char, Memory::EntityPoolEnum>(const Memory::EntityPoolEnum &, eMemMgrTag, unsigned long)

// 0x8024BD34, size 0x44, line 938
// TODO: NewArray<Math::Vector, Memory::ThreadStackEnum>(const Memory::ThreadStackEnum &, eMemMgrTag, unsigned long)
//   locals: Math::Vector *mem

// 0x8024BD78, size 0x44, line 938
// TODO: NewArray<Math::Quaternion, Memory::ThreadStackEnum>(const Memory::ThreadStackEnum &, eMemMgrTag, unsigned long)
//   locals: Math::Quaternion *mem

#endif

#ifdef UNIT_NGWAD01
// 0x8026D5D8, size 0x40, line 871
// TODO: DeleteArray<Memory::ThreadStackEnum, Math::Vector>(const Memory::ThreadStackEnum &, Math::Vector *, unsigned long)

#endif

#ifdef UNIT_NGWAD02
// 0x802A6F54, size 0x8, line 220
void *Memory::StaticStackAllocator::GetBuffer() const {
    return this->buffer;
}

// 0x802A6F5C, size 0x14, line 863
// TODO: DeleteArray<Memory::StaticStackAllocator, Util::PoolList<Scaleform::SFEventNode *>::NodeType>(Memory::StaticStackAllocator &, Util::PoolList<Scaleform::SFEventNode *>::NodeType *, unsigned long)

// 0x802A6F70, size 0x14, line 863
// TODO: DeleteArray<Memory::StaticStackAllocator, Util::PoolList<Scaleform::SFCallbackNode *>::NodeType>(Memory::StaticStackAllocator &, Util::PoolList<Scaleform::SFCallbackNode *>::NodeType *, unsigned long)

// 0x8029FE04, size 0x3B8, line 867
// TODO: Delete<Memory::GlobalHeapEnum, Graphics::ScaleformInternalEntity>(const Memory::GlobalHeapEnum &, Graphics::ScaleformInternalEntity *)

// 0x802A43CC, size 0x394, line 867
// TODO: Delete<Memory::GlobalHeapEnum, Scaleform::SFCallbackNode>(const Memory::GlobalHeapEnum &, Scaleform::SFCallbackNode *)

// 0x802A4760, size 0x6F4, line 867
// TODO: Delete<Memory::GlobalHeapEnum, Scaleform::SFEventNode>(const Memory::GlobalHeapEnum &, Scaleform::SFEventNode *)

// 0x802A4E54, size 0x3AC, line 867
// TODO: Delete<Memory::GlobalHeapEnum, Scaleform::ViewNode>(const Memory::GlobalHeapEnum &, Scaleform::ViewNode *)

// 0x80282CF4, size 0x3D4, line 871
// TODO: DeleteArray<Memory::GlobalHeapEnum, unsigned char>(const Memory::GlobalHeapEnum &, unsigned char *, unsigned long)

// 0x8028F8F0, size 0x3C4, line 871
// TODO: DeleteArray<Memory::GlobalHeapEnum, void *>(const Memory::GlobalHeapEnum &, void **, unsigned long)

// 0x8029B7AC, size 0x394, line 871
// TODO: DeleteArray<Memory::GlobalHeapEnum, char>(const Memory::GlobalHeapEnum &, char *, unsigned long)

// 0x802A04C8, size 0x394, line 871
// TODO: DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::ScaleformListener *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::ScaleformListener *>::NodeType *, unsigned long)

// 0x802A085C, size 0x394, line 871
// TODO: DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::ViewNode *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::ViewNode *>::NodeType *, unsigned long)

// 0x802A0BF0, size 0x394, line 871
// TODO: DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::TextureNode *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::TextureNode *>::NodeType *, unsigned long)

// 0x802A0F84, size 0x394, line 871
// TODO: DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::MovieNode *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::MovieNode *>::NodeType *, unsigned long)

// 0x802B8D4C, size 0x5C, line 871
// TODO: DeleteArray<Memory::ThreadStackEnum, Math::Vector4>(const Memory::ThreadStackEnum &, Math::Vector4 *, unsigned long)

// 0x802AF8E4, size 0x18, line 938
// TODO: NewArray<System::Module *, Memory::GlobalHeapEnum>(const Memory::GlobalHeapEnum &, eMemMgrTag, unsigned long)
//   locals: System::Module **mem

// 0x802B0068, size 0x70, line 938
// TODO: NewArray<Util::NodeList<System::Module::Hook>, Memory::GlobalHeapEnum>(const Memory::GlobalHeapEnum &, eMemMgrTag, unsigned long)
//   locals: Util::NodeList<System::Module::Hook> *mem

// 0x802B8DA8, size 0x5C, line 938
// TODO: NewArray<Math::Vector4, Memory::ThreadStackEnum>(const Memory::ThreadStackEnum &, eMemMgrTag, unsigned long)
//   locals: Math::Vector4 *mem

#endif
