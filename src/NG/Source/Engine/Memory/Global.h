#ifdef UNIT_RTWAD00
// 0x800795D0, size 0x64, line 154
// Memory::ThreadStackMarkSentry::~ThreadStackMarkSentry(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80023AA0, size 0x40, line 248
// Memory::StackAllocator::~StackAllocator(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8001B150, size 0x18, line 938
// NewArray<xCollisionEnt *, Memory::GlobalHeapEnum>(const Memory::GlobalHeapEnum &, eMemMgrTag, unsigned long): template instance, see the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x801653F0, size 0x8, line 410
// operator new(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag): defined inline in a header, emitted at the end of WAD03.cpp

#endif

#ifdef UNIT_NGWAD00
namespace Configs { namespace  { char *defaultSectionName = "Default"; } }
char zz_data_4[4] = { 1 };
char zz_data_8[20] = { 1 };
namespace Domains { System::Module *blobloidModule = (System::Module *)&Domains::blobloidMod; }

// 0x8024B90C, size 0x38, line 153
Memory::ThreadStackMarkSentry::ThreadStackMarkSentry() {
    this->wm = Memory::GetThreadStackAllocator()->mark;
}

// 0x8022C6C4, size 0x14, line 247
// Memory::StackAllocator::StackAllocator(void *, int): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80238584, size 0x1C, line 250
// Memory::StackAllocator::PushAlign(unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022C6F4, size 0x14, line 547
// operator new(unsigned long, Memory::StackAllocator &, eMemMgrTag): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022C6E0, size 0x14, line 908
// NewArray<unsigned char, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023A298, size 0x18, line 908
// NewArray<unsigned short, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80244B90, size 0x18, line 908
// NewArray<World::ModelPartDefinition, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80244BA8, size 0x18, line 908
// NewArray<unsigned long long, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80244BDC, size 0x18, line 908
// NewArray<Math::Vector4, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80244BF4, size 0x18, line 908
// NewArray<Math::Matrix43, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x802452E4, size 0x18, line 908
// TODO: RefColl * NewArray<World::ModelPrototypeEntity::RefColl, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long)
//   locals: RefColl *mem

// 0x802452FC, size 0x18, line 908
// NewArray<Graphics::Builder *, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80245314, size 0x18, line 908
// NewArray<World::EntityHandle<World::ModelPrototypeEntity> *, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024532C, size 0x18, line 908
// NewArray<World::EntityHandle<World::GeometryEntity> *, Memory::StackAllocator>(Memory::StackAllocator &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80238AC4, size 0x14, line 938
// NewArray<unsigned char, Memory::EntityPoolEnum>(const Memory::EntityPoolEnum &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024BD34, size 0x44, line 938
// NewArray<Math::Vector, Memory::ThreadStackEnum>(const Memory::ThreadStackEnum &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024BD78, size 0x44, line 938
// NewArray<Math::Quaternion, Memory::ThreadStackEnum>(const Memory::ThreadStackEnum &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x8026D5D8, size 0x40, line 871
// DeleteArray<Memory::ThreadStackEnum, Math::Vector>(const Memory::ThreadStackEnum &, Math::Vector *, unsigned long): defined inline in a header, emitted at the end of WAD01.cpp

#endif

#ifdef UNIT_NGWAD02
// 0x802A6F54, size 0x8, line 220
void *Memory::StaticStackAllocator::GetBuffer() const {
    return this->buffer;
}

// 0x802A6F5C, size 0x14, line 863
// TODO: void DeleteArray<Memory::StaticStackAllocator, Util::PoolList<Scaleform::SFEventNode *>::NodeType>(Memory::StaticStackAllocator &, Util::PoolList<Scaleform::SFEventNode *>::NodeType *, unsigned long)

// 0x802A6F70, size 0x14, line 863
// TODO: void DeleteArray<Memory::StaticStackAllocator, Util::PoolList<Scaleform::SFCallbackNode *>::NodeType>(Memory::StaticStackAllocator &, Util::PoolList<Scaleform::SFCallbackNode *>::NodeType *, unsigned long)

#ifdef NON_MATCHING
// 0x8029FE04, size 0x3B8, line 867. Compiles, but does not match the original code.
template<> void Delete<Memory::GlobalHeapEnum, Graphics::ScaleformInternalEntity>(const Memory::GlobalHeapEnum &a, Graphics::ScaleformInternalEntity *v) {
    if (v) {
        v->~ScaleformInternalEntity();
    }
    Memory::GlobalHeapEnum t1 = a;
    Memory::FreeGlobalHeap(v, t1);
}
#endif

// 0x802A43CC, size 0x394, line 867
// Delete<Memory::GlobalHeapEnum, Scaleform::SFCallbackNode>(const Memory::GlobalHeapEnum &, Scaleform::SFCallbackNode *): template instance, see the end of WAD02.cpp

#ifdef NON_MATCHING
// 0x802A4760, size 0x6F4, line 867. Compiles, but does not match the original code.
template<> void Delete<Memory::GlobalHeapEnum, Scaleform::SFEventNode>(const Memory::GlobalHeapEnum &a, Scaleform::SFEventNode *v) {
    if (v && v) {
        GFxValue *t1 = v->arg;
        if (t1 && t1 && t1) {
            if (cref<int>(0) == 1) {
                Memory::globalMallocAllocatorSecondary.Free(t1);
            } else {
                bool t2 = Memory::globalHeapBlockAllocatorMain.falloc[0]->Owns(t1);
                Memory::FixedAllocator *t3 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                int v2;
                if (t2) {
                    t3->Free(t1);
                    v2 = 1;
                } else {
                    bool t4 = Memory::globalHeapBlockAllocatorMain.falloc[1]->Owns(t1);
                    Memory::FixedAllocator *t5 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                    if (t4) {
                        t5->Free(t1);
                        v2 = 1;
                    } else {
                        bool t6 = Memory::globalHeapBlockAllocatorMain.falloc[2]->Owns(t1);
                        Memory::FixedAllocator *t7 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                        if (t6) {
                            t7->Free(t1);
                            v2 = 1;
                        } else {
                            bool t8 = Memory::globalHeapBlockAllocatorMain.falloc[3]->Owns(t1);
                            Memory::FixedAllocator *t9 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                            if (t8) {
                                t9->Free(t1);
                                v2 = 1;
                            } else {
                                v2 = 0;
                            }
                        }
                    }
                }
                if (!v2 && t1) {
                    Memory::globalMallocAllocatorMain.EnterCriticalSection();
                    if (!Memory::globalMallocAllocatorMain.pool) {
                        Memory::FreePhysicalMemory1(t1);
                    } else {
                        Memory::FreePhysicalMemory2(t1);
                    }
                    Memory::globalMallocAllocatorMain.LeaveCriticalSection();
                }
            }
        }
    }
    if (v && v) {
        if (a == 1) {
            Memory::globalMallocAllocatorSecondary.Free(v);
        } else {
            bool t10 = Memory::globalHeapBlockAllocatorMain.falloc[0]->Owns(v);
            Memory::FixedAllocator *t11 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            int v7;
            if (t10) {
                t11->Free(v);
                v7 = 1;
            } else {
                bool t12 = Memory::globalHeapBlockAllocatorMain.falloc[1]->Owns(v);
                Memory::FixedAllocator *t13 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (t12) {
                    t13->Free(v);
                    v7 = 1;
                } else {
                    bool t14 = Memory::globalHeapBlockAllocatorMain.falloc[2]->Owns(v);
                    Memory::FixedAllocator *t15 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (t14) {
                        t15->Free(v);
                        v7 = 1;
                    } else {
                        bool t16 = Memory::globalHeapBlockAllocatorMain.falloc[3]->Owns(v);
                        Memory::FixedAllocator *t17 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (t16) {
                            t17->Free(v);
                            v7 = 1;
                        } else {
                            v7 = 0;
                        }
                    }
                }
            }
            if (!v7 && v) {
                Memory::globalMallocAllocatorMain.EnterCriticalSection();
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1(v);
                } else {
                    Memory::FreePhysicalMemory2(v);
                }
                Memory::globalMallocAllocatorMain.LeaveCriticalSection();
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A4E54, size 0x3AC, line 867. Compiles, but does not match the original code.
template<> void Delete<Memory::GlobalHeapEnum, Scaleform::ViewNode>(const Memory::GlobalHeapEnum &a, Scaleform::ViewNode *v) {
    if (v) {
        __dt__Q29Scaleform8ViewNodeFv(v, -1);
    }
    Memory::GlobalHeapEnum t1 = a;
    Memory::FreeGlobalHeap(v, t1);
}
#endif

// 0x80282CF4, size 0x3D4, line 871
// TODO: void DeleteArray<Memory::GlobalHeapEnum, unsigned char>(const Memory::GlobalHeapEnum &, unsigned char *, unsigned long)

// 0x8028F8F0, size 0x3C4, line 871
// TODO: void DeleteArray<Memory::GlobalHeapEnum, void *>(const Memory::GlobalHeapEnum &, void **, unsigned long)

// 0x8029B7AC, size 0x394, line 871
// DeleteArray<Memory::GlobalHeapEnum, char>(const Memory::GlobalHeapEnum &, char *, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A04C8, size 0x394, line 871
// DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::ScaleformListener *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::ScaleformListener *>::NodeType *, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A085C, size 0x394, line 871
// DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::ViewNode *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::ViewNode *>::NodeType *, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A0BF0, size 0x394, line 871
// DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::TextureNode *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::TextureNode *>::NodeType *, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A0F84, size 0x394, line 871
// DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::MovieNode *>::NodeType>(const Memory::GlobalHeapEnum &, Util::PoolList<Scaleform::MovieNode *>::NodeType *, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B8D4C, size 0x5C, line 871
// DeleteArray<Memory::ThreadStackEnum, Math::Vector4>(const Memory::ThreadStackEnum &, Math::Vector4 *, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802AF8E4, size 0x18, line 938
// NewArray<System::Module *, Memory::GlobalHeapEnum>(const Memory::GlobalHeapEnum &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

#ifdef NON_MATCHING
// 0x802B0068, size 0x70, line 938. Compiles, but does not match the original code.
template<> Util::NodeList<System::Module::Hook> *NewArray<Util::NodeList<System::Module::Hook>, Memory::GlobalHeapEnum>(const Memory::GlobalHeapEnum &a0, eMemMgrTag a1, unsigned long a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    Memory::GlobalHeapEnum t1 = a0;
    unsigned long t2 = a2 << 3;
    void *t3 = Memory::AllocGlobalHeap(t2, t1, 16, a1, false);
    if (t3 && a2 > 0) {
        void *v1 = t3;
        for (int i4 = 0; i4 < a2; i4++) {
            if (v1) {
                *(void **)((char *)v1 + 0x4) = v1;
                *(void **)v1 = v1;
            }
            v1 = ((char *)v1 + 0x8);
        }
    }
    return (Util::NodeList<System::Module::Hook> *)t3;
}
#endif

// 0x802B8DA8, size 0x5C, line 938
// NewArray<Math::Vector4, Memory::ThreadStackEnum>(const Memory::ThreadStackEnum &, eMemMgrTag, unsigned long): defined inline in a header, emitted at the end of WAD02.cpp

#endif
