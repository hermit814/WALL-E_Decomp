// 0x8029A4C0, size 0x328, line 45
// TODO: GImageInfoBase * Scaleform::CustomImageCreator::CreateImage(const GFxImageCreateInfo &)
//   locals: _GXTexObj *alphaTexHandle; _GXTexObj *texHandle; GTextureWii *sfTexObj

// 0x8029A90C, size 0x17C, line 142
// TODO: void Scaleform::CustomCommandHandler::Callback(GFxMovieView *, const char *, const char *)

#ifdef NON_MATCHING
// 0x8029AAE8, size 0x42C, line 191. Compiles, but does not match the original code.
Scaleform::FileOpener::~FileOpener() {
}
#endif

// 0x8029AF1C, size 0x100, line 205
// TODO: void Scaleform::FileOpener::RemoveFile(const char *)

// 0x8029B024, size 0x2C0, line 252
// TODO: GFile * Scaleform::FileOpener::OpenFile(const char *)
//   locals: Scaleform::GSFMemoryFile *curFile; Scaleform::GSFMemoryFile *curFilePtr; int urlLen

// 0x8029BB40, size 0x360, line 368
void Scaleform::HeapAllocator::Create() {
    Memory::GlobalHeapEnum t1 = this->mHeap;
    unsigned int t2 = (unsigned int)(-t1 | t1) >> 31;
    Memory::MemTracker *t3 = Memory::GetGlobalHeapTracker(t1);
    this->memTracker = t3;
    void *t4 = Memory::AllocPhysicalMemory(12288, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[0] = (unsigned char *)t4;
    void *t5 = Memory::AllocPhysicalMemory(32768, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[1] = (unsigned char *)t5;
    void *t6 = Memory::AllocPhysicalMemory(0x10000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[2] = (unsigned char *)t6;
    void *t7 = Memory::AllocPhysicalMemory(0x42000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[3] = (unsigned char *)t7;
    void *t8 = Memory::AllocPhysicalMemory(0x4b000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[4] = (unsigned char *)t8;
    void *t9 = Memory::AllocPhysicalMemory(0xa5000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[5] = (unsigned char *)t9;
    void *t10 = Memory::AllocPhysicalMemory(0x108000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[6] = (unsigned char *)t10;
    void *t11 = Memory::AllocPhysicalMemory(0x104000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[7] = (unsigned char *)t11;
    this->debugBuffer[0] = 0;
    this->debugBuffer[1] = 0;
    this->debugBuffer[2] = 0;
    this->debugBuffer[3] = 0;
    this->debugBuffer[4] = 0;
    this->debugBuffer[5] = 0;
    this->debugBuffer[6] = 0;
    this->debugBuffer[7] = 0;
    void *t12 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[0] = (Memory::FixedAllocator *)t12;
    void *t13 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[1] = (Memory::FixedAllocator *)t13;
    void *t14 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[2] = (Memory::FixedAllocator *)t14;
    void *t15 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[3] = (Memory::FixedAllocator *)t15;
    void *t16 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[4] = (Memory::FixedAllocator *)t16;
    void *t17 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[5] = (Memory::FixedAllocator *)t17;
    void *t18 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[6] = (Memory::FixedAllocator *)t18;
    void *t19 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[7] = (Memory::FixedAllocator *)t19;
    Memory::FixedAllocator *t20 = this->falloc[0];
    void *t21 = __nw__FUlPv(48, t20);
    if (t21) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t21, 12288, 4, this->fixedBuffer[0], this->debugBuffer[0], this->memTracker, false);
    }
    Memory::FixedAllocator *t22 = this->falloc[1];
    void *t23 = __nw__FUlPv(48, t22);
    if (t23) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t23, 32768, 8, this->fixedBuffer[1], this->debugBuffer[1], this->memTracker, false);
    }
    Memory::FixedAllocator *t24 = this->falloc[2];
    void *t25 = __nw__FUlPv(48, t24);
    if (t25) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t25, 0x10000, 16, this->fixedBuffer[2], this->debugBuffer[2], this->memTracker, false);
    }
    Memory::FixedAllocator *t26 = this->falloc[3];
    void *t27 = __nw__FUlPv(48, t26);
    if (t27) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t27, 0x42000, 44, this->fixedBuffer[3], this->debugBuffer[3], this->memTracker, false);
    }
    Memory::FixedAllocator *t28 = this->falloc[4];
    void *t29 = __nw__FUlPv(48, t28);
    if (t29) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t29, 0x4b000, 60, this->fixedBuffer[4], this->debugBuffer[4], this->memTracker, false);
    }
    Memory::FixedAllocator *t30 = this->falloc[5];
    void *t31 = __nw__FUlPv(48, t30);
    if (t31) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t31, 0xa5000, 132, this->fixedBuffer[5], this->debugBuffer[5], this->memTracker, false);
    }
    Memory::FixedAllocator *t32 = this->falloc[6];
    void *t33 = __nw__FUlPv(48, t32);
    if (t33) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t33, 0x108000, 264, this->fixedBuffer[6], this->debugBuffer[6], this->memTracker, false);
    }
    Memory::FixedAllocator *t34 = this->falloc[7];
    void *t35 = __nw__FUlPv(48, t34);
    if (t35) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t35, 0x104000, 520, this->fixedBuffer[7], this->debugBuffer[7], this->memTracker, false);
    }
}

// 0x8029BEA0, size 0x1A0, line 435
void Scaleform::HeapAllocator::Destroy() {
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[7], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[6], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[5], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[4], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[3], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[2], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[1], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[0], -1);
    Memory::FreePhysicalMemory(this->falloc[7], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[6], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[5], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[4], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[3], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[2], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[1], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[0], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[7], 0x104000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[6], 0x108000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[5], 0xa5000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[4], 0x4b000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[3], 0x42000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[2], 0x10000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[1], 32768, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[0], 12288, (Memory::PhysicalMemoryPool)0);
}

// 0x8029C040, size 0x5AC, line 497
// TODO: void * Scaleform::HeapAllocator::Alloc(unsigned long)
//   locals: void *mem

// 0x8029C5EC, size 0x76C, line 623
// TODO: void Scaleform::HeapAllocator::Free(void *)
//   locals: int i

#ifdef NON_MATCHING
// 0x8029CD58, size 0x2D0, line 710. Compiles, but does not match the original code.
inline bool inl104696_0(void *oldMem, Scaleform::HeapAllocator *v1) { return oldMem >= v1->falloc[0]->bufferStart && oldMem < v1->falloc[0]->bufferEnd; }
inline bool inl104696_1(void *oldMem, Memory::FixedAllocator *t1) { return oldMem >= t1->bufferStart && oldMem < t1->bufferEnd; }
inline bool inl104696_2(void *oldMem, Memory::FixedAllocator *t3) { return oldMem >= t3->bufferStart && oldMem < t3->bufferEnd; }
inline bool inl104696_3(void *oldMem, Memory::FixedAllocator *t4) { return oldMem >= t4->bufferStart && oldMem < t4->bufferEnd; }
inline bool inl104696_4(void *oldMem, Memory::FixedAllocator *t5) { return oldMem >= t5->bufferStart && oldMem < t5->bufferEnd; }
inline bool inl104696_5(void *oldMem, Memory::FixedAllocator *t6) { return oldMem >= t6->bufferStart && oldMem < t6->bufferEnd; }
inline bool inl104696_6(void *oldMem, Memory::FixedAllocator *t8) { return oldMem >= t8->bufferStart && oldMem < t8->bufferEnd; }
inline bool inl104696_7(void *oldMem, Memory::FixedAllocator *t9) { return oldMem >= t9->bufferStart && oldMem < t9->bufferEnd; }
inline bool inl104696_8(void *oldMem, Memory::FixedAllocator *t10) { return oldMem >= t10->bufferStart && oldMem < t10->bufferEnd; }
inline bool inl104696_9(void *oldMem, Memory::FixedAllocator *t11) { return oldMem >= t11->bufferStart && oldMem < t11->bufferEnd; }
inline bool inl104696_10(void *oldMem, Memory::FixedAllocator *t16) { return oldMem >= t16->bufferStart && oldMem < t16->bufferEnd; }
inline bool inl104696_11(void *oldMem, Memory::FixedAllocator *t17) { return oldMem >= t17->bufferStart && oldMem < t17->bufferEnd; }
inline bool inl104696_12(void *oldMem, Memory::FixedAllocator *t18) { return oldMem >= t18->bufferStart && oldMem < t18->bufferEnd; }
inline bool inl104696_13(void *oldMem, Memory::FixedAllocator *t19) { return oldMem >= t19->bufferStart && oldMem < t19->bufferEnd; }
void *Scaleform::HeapAllocator::Realloc(void *oldMem, unsigned long size) {
    int oldSize = 0;
    Scaleform::HeapAllocator *v1 = this;
    for (int i = 0; i < 8; i++) {
        if (inl104696_0(oldMem, v1)) {
            if (!oldMem) {
                oldSize = -1;
                break;
            } else {
                oldSize = this->falloc[i]->blockSize;
                break;
            }
        }
        v1 = (Scaleform::HeapAllocator *)v1->fixedBuffer;
    }
    Memory::FixedAllocator *t1 = this->staticAllocator;
    int v6;
    if (t1 && !oldSize) {
        if (inl104696_1(oldMem, t1)) {
            if (!oldMem) {
                v6 = -1;
            } else {
                v6 = t1->blockSize;
            }
        } else {
            v6 = oldSize;
        }
    } else {
        v6 = oldSize;
    }
    void *v53;
    if (oldMem) {
        if (v6 && v6 <= 520) {
            void *t2 = this->Alloc(size);
            if (oldMem) {
                int v20;
                if (!v6) {
                    Memory::FixedAllocator *t3 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                    int v18;
                    if (inl104696_2(oldMem, t3)) {
                        if (!oldMem) {
                            v18 = -1;
                        } else {
                            v18 = t3->blockSize;
                        }
                    } else {
                        Memory::FixedAllocator *t4 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                        if (inl104696_3(oldMem, t4)) {
                            if (!oldMem) {
                                v18 = -1;
                            } else {
                                v18 = t4->blockSize;
                            }
                        } else {
                            Memory::FixedAllocator *t5 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                            if (inl104696_4(oldMem, t5)) {
                                if (!oldMem) {
                                    v18 = -1;
                                } else {
                                    v18 = t5->blockSize;
                                }
                            } else {
                                Memory::FixedAllocator *t6 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                                if (inl104696_5(oldMem, t6)) {
                                    if (!oldMem) {
                                        v18 = -1;
                                    } else {
                                        v18 = t6->blockSize;
                                    }
                                } else {
                                    v18 = 0;
                                }
                            }
                        }
                    }
                    if (!v18) {
                        v20 = *(int *)((char *)oldMem - 0xc);
                    } else {
                        v20 = v18;
                    }
                } else {
                    v20 = v6;
                }
                unsigned long v21;
                if ((int)size < v20) {
                    v21 = size;
                } else {
                    v21 = v20;
                }
                memcpy(t2, oldMem, v21);
                this->Free(oldMem);
            }
            v53 = t2;
        } else {
            if (size <= 520) {
                void *t7 = this->Alloc(size);
                if (oldMem) {
                    int v35;
                    if (!v6) {
                        Memory::FixedAllocator *t8 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                        int v33;
                        if (inl104696_6(oldMem, t8)) {
                            if (!oldMem) {
                                v33 = -1;
                            } else {
                                v33 = t8->blockSize;
                            }
                        } else {
                            Memory::FixedAllocator *t9 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                            if (inl104696_7(oldMem, t9)) {
                                if (!oldMem) {
                                    v33 = -1;
                                } else {
                                    v33 = t9->blockSize;
                                }
                            } else {
                                Memory::FixedAllocator *t10 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                                if (inl104696_8(oldMem, t10)) {
                                    if (!oldMem) {
                                        v33 = -1;
                                    } else {
                                        v33 = t10->blockSize;
                                    }
                                } else {
                                    Memory::FixedAllocator *t11 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                                    if (inl104696_9(oldMem, t11)) {
                                        if (!oldMem) {
                                            v33 = -1;
                                        } else {
                                            v33 = t11->blockSize;
                                        }
                                    } else {
                                        v33 = 0;
                                    }
                                }
                            }
                        }
                        if (!v33) {
                            v35 = *(int *)((char *)oldMem - 0xc);
                        } else {
                            v35 = v33;
                        }
                    } else {
                        v35 = v6;
                    }
                    unsigned long v36;
                    if ((int)size < v35) {
                        v36 = size;
                    } else {
                        v36 = v35;
                    }
                    memcpy(t7, oldMem, v36);
                    this->Free(oldMem);
                }
                v53 = t7;
            } else {
                Memory::GlobalHeapEnum t12 = this->mHeap;
                eMemMgrTag t13 = this->mTag;
                void *t14 = Memory::ReallocGlobalHeap(oldMem, size, t12, t13);
                v53 = t14;
            }
        }
    } else {
        void *t15 = this->Alloc(size);
        if (oldMem) {
            int v51;
            if (!v6) {
                Memory::FixedAllocator *t16 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                int v49;
                if (inl104696_10(oldMem, t16)) {
                    if (!oldMem) {
                        v49 = -1;
                    } else {
                        v49 = t16->blockSize;
                    }
                } else {
                    Memory::FixedAllocator *t17 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                    if (inl104696_11(oldMem, t17)) {
                        if (!oldMem) {
                            v49 = -1;
                        } else {
                            v49 = t17->blockSize;
                        }
                    } else {
                        Memory::FixedAllocator *t18 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                        if (inl104696_12(oldMem, t18)) {
                            if (!oldMem) {
                                v49 = -1;
                            } else {
                                v49 = t18->blockSize;
                            }
                        } else {
                            Memory::FixedAllocator *t19 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                            if (inl104696_13(oldMem, t19)) {
                                if (!oldMem) {
                                    v49 = -1;
                                } else {
                                    v49 = t19->blockSize;
                                }
                            } else {
                                v49 = 0;
                            }
                        }
                    }
                }
                if (!v49) {
                    v51 = *(int *)((char *)oldMem - 0xc);
                } else {
                    v51 = v49;
                }
            } else {
                v51 = v6;
            }
            unsigned long v52;
            if ((int)size < v51) {
                v52 = size;
            } else {
                v52 = v51;
            }
            memcpy(t15, oldMem, v52);
            this->Free(oldMem);
        }
        v53 = t15;
    }
    return v53;
}
#endif

// 0x802C5ACC, size 0x10, line 843
void Scaleform::MemCB_ScaleformAllocMemory::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x8029D334, size 0xC8, line 860
void Scaleform::HeapAllocator::EnableStaticMemAllocator() {
    int t1 = *(int *)((char *)Domains::dynaMemModule + 0x98);
    Domains::MemVolume *t2 = ((Domains::DynaMemMgr *)t1)->GetVolume((Domains::enVolIdx)0);
    Domains::MemHandle *t3 = t2->Acquire(0x280000, -1, &Scaleform::memCB_scaleformAllocMemory);
    this->staticAllocatorHandle = t3;
    if (t3) {
        Memory::GlobalHeapEnum t4 = this->mHeap;
        void *t5 = Memory::AllocGlobalHeap(48, t4, 16, (eMemMgrTag)129, false);
        if (t5) {
            Memory::MemTracker *t6 = this->memTracker;
            Domains::MemHandle *t7 = this->staticAllocatorHandle;
            char *t8 = t7->Data();
            ((Memory::FixedAllocator *)t5)->Create(0x280000, 8184, t8, 0, t6, false);
            *(unsigned char *)((char *)(Domains::MemVolume *)t5 + 0x1c) = 1;
        }
        this->staticAllocator = (Memory::FixedAllocator *)t5;
    }
}

// 0x8029D3FC, size 0x3D8, line 890
// TODO: void Scaleform::HeapAllocator::DisableStaticMemAllocator()
//   locals: Domains::MemVolume *memVolume

// 0x8029D7D4, size 0x820, line 958
// TODO: Scaleform::Coordinator::Coordinator()

#ifdef NON_MATCHING
// 0x8029FB74, size 0x218, line 1060. Compiles, but does not match the original code.
Scaleform::Coordinator::~Coordinator() {
}
#endif

// 0x802A1684, size 0x84, line 1093
// TODO: Scaleform::Coordinator::GetCoord()

// 0x802A1708, size 0x83C, line 1116
// TODO: void Scaleform::Coordinator::LoadMovie(World::ScaleformBlobEntity *, const void *, int)
//   locals: unsigned int memIndex; unsigned int texArraySize; unsigned int i; char *texFilename; char *uidString; unsigned
//            int uidIndex; unsigned char curChar; unsigned long long curValue

// 0x802A1FA4, size 0x17C, line 1290
// TODO: void Scaleform::Coordinator::LoadTextures()
//   locals: TextureNode *curTexNode; unk::EntityHandle *texHeaderEntity; Overseer::ScadMgr *scadMgr; MovieNode *curMovieNo
//           de

// 0x802A2120, size 0x1A8, line 1364
// TODO: void Scaleform::Coordinator::InstantiateMovie(const char *)

// 0x802A22C8, size 0x3D4, line 1421
// TODO: void Scaleform::Coordinator::PlayMovie(const char *, World::ScaleformOGAsset *, const char *, unsigned int, Graphics::Rect2D, bool, bool, bool)

// 0x802A269C, size 0x314, line 1521
// TODO: void Scaleform::Coordinator::GraphicsPlayMovie(World::ScaleformOGAsset *, const char *)

// 0x802A29B0, size 0xA4, line 1654
// TODO: void Scaleform::Coordinator::StopMovie(World::ScaleformOGAsset *)

// 0x802A2A54, size 0xA4, line 1689
// TODO: void Scaleform::Coordinator::GraphicsStopMovie(World::ScaleformOGAsset *)
//   locals: Scaleform::ViewNode *node

#ifdef NON_MATCHING
// 0x802A2B3C, size 0x64, line 1729. Compiles, but does not match the original code.
void Scaleform::Coordinator::PauseMovie(World::ScaleformOGAsset *a0) {
    if (this->firstMovie) {
        if (!0) {
            return;
        }
        *(unsigned char *)((char *)0 + 0xa5) = *(unsigned char *)((char *)0 + 0xa5) | 128;
        return;
    } else {
        unk::NodeHeader *t1 = this->pMovieViews.tail.next;
        unk::NodeHeader *v1 = t1;
        int v2 = 0;
        while (!v2 && v1 != this->viewTail.node) {
            int v3;
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x4) == (unsigned int)a0) {
                v3 = *(int *)((char *)v1 + 0x8);
            } else {
                v3 = v2;
            }
            v1 = v1->next;
            v2 = v3;
        }
        if (!v2) {
            return;
        }
        *(unsigned char *)((char *)v2 + 0xa5) = *(unsigned char *)((char *)v2 + 0xa5) | 128;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A2BA0, size 0x64, line 1739. Compiles, but does not match the original code.
void Scaleform::Coordinator::UnpauseMovie(World::ScaleformOGAsset *a0) {
    if (this->firstMovie) {
        if (!0) {
            return;
        }
        *(unsigned char *)((char *)0 + 0xa5) = *(unsigned char *)((char *)0 + 0xa5) & -129;
        return;
    } else {
        unk::NodeHeader *t1 = this->pMovieViews.tail.next;
        unk::NodeHeader *v1 = t1;
        int v2 = 0;
        while (!v2 && v1 != this->viewTail.node) {
            int v3;
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x4) == (unsigned int)a0) {
                v3 = *(int *)((char *)v1 + 0x8);
            } else {
                v3 = v2;
            }
            v1 = v1->next;
            v2 = v3;
        }
        if (!v2) {
            return;
        }
        *(unsigned char *)((char *)v2 + 0xa5) = *(unsigned char *)((char *)v2 + 0xa5) & -129;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A2C04, size 0x64, line 1749. Compiles, but does not match the original code.
void Scaleform::Coordinator::ClearMovie(World::ScaleformOGAsset *a0) {
    if (this->firstMovie) {
        if (!0) {
            return;
        }
        *(unsigned char *)((char *)0 + 0xa5) = *(unsigned char *)((char *)0 + 0xa5) | 16;
        return;
    } else {
        unk::NodeHeader *t1 = this->pMovieViews.tail.next;
        unk::NodeHeader *v1 = t1;
        int v2 = 0;
        while (!v2 && v1 != this->viewTail.node) {
            int v3;
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x4) == (unsigned int)a0) {
                v3 = *(int *)((char *)v1 + 0x8);
            } else {
                v3 = v2;
            }
            v1 = v1->next;
            v2 = v3;
        }
        if (!v2) {
            return;
        }
        *(unsigned char *)((char *)v2 + 0xa5) = *(unsigned char *)((char *)v2 + 0xa5) | 16;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A2C68, size 0x64, line 1759. Compiles, but does not match the original code.
void Scaleform::Coordinator::UnclearMovie(World::ScaleformOGAsset *a0) {
    if (this->firstMovie) {
        if (!0) {
            return;
        }
        *(unsigned char *)((char *)0 + 0xa5) = *(unsigned char *)((char *)0 + 0xa5) & -17;
        return;
    } else {
        unk::NodeHeader *t1 = this->pMovieViews.tail.next;
        unk::NodeHeader *v1 = t1;
        int v2 = 0;
        while (!v2 && v1 != this->viewTail.node) {
            int v3;
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x4) == (unsigned int)a0) {
                v3 = *(int *)((char *)v1 + 0x8);
            } else {
                v3 = v2;
            }
            v1 = v1->next;
            v2 = v3;
        }
        if (!v2) {
            return;
        }
        *(unsigned char *)((char *)v2 + 0xa5) = *(unsigned char *)((char *)v2 + 0xa5) & -17;
        return;
    }
}
#endif

// 0x802A2CCC, size 0x124, line 1774
// TODO: void Scaleform::Coordinator::StopAllMovies()
//   locals: Scaleform::ViewNode *node

// 0x802A2DF0, size 0x194, line 1823
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType)

// 0x802A2F84, size 0x188, line 1844
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType, const char *)

// 0x802A310C, size 0x190, line 1866
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType, float)

// 0x802A329C, size 0x2C4, line 1888
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType, float *, unsigned int)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x802A3560, size 0xBC, line 1920. Compiles, but does not match the original code.
void Scaleform::Coordinator::GraphicsStopAllMovies() {
    unk::NodeHeader *t1 = this->pMovieViews.tail.next;
    unk::NodeHeader *v1 = t1;
    while (v1 != this->viewTail.node) {
        int t2 = *(int *)((char *)v1 + 0x8);
        if (!((*(unsigned char *)((char *)t2 + 0xa5) >> 3) & 1)) {
            if (*(int *)t2) {
                ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)t2 + 0x4) + 0x4))();
                if (*(int *)t2) {
                    ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)t2 + 0x4) + 0x4))();
                }
                *(int *)t2 = 0;
            }
            *(int *)((char *)t2 + 0x4) = 0;
        }
        v1 = v1->next;
    }
    this->viewIterRend.node = this->viewTail.node;
}
#endif

// 0x802A361C, size 0x474, line 1964
// TODO: void Scaleform::Coordinator::UnloadMovie(const char *)
//   locals: MovieNode *curNode

// 0x802A3A90, size 0x4F0, line 2003
// TODO: void Scaleform::Coordinator::UnloadTextures(const void *)
//   locals: unsigned int memIndex; unsigned int texArraySize; unsigned int i; TextureNode *curTexNode; char *texFilename

// 0x802A3F80, size 0x43C, line 2155
// TODO: void Scaleform::Coordinator::SwitchMovies()
//   locals: unk::Iterator__v3 iter; unk::Iterator__v3 lastIter; int poolSize; unk::NodeType *pool; unk::Iterator__v4 pendT
//           ail; unk::Iterator__v4 pendIter; int oldCBSize; unk::NodeType *oldCBPool; unk::Iterator__v5 cbTail; unk::Itera
//           tor__v5 cbIter

// 0x802A53A0, size 0x2A8, line 2396
// TODO: void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *, const char *, unsigned int, float *)
//   locals: unsigned int i

// 0x802A5648, size 0x298, line 2414
// TODO: void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *, const char *, unsigned int, bool *)
//   locals: unsigned int i

// 0x802A58E0, size 0x2A0, line 2432
// TODO: void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *, World::eSFEventType, unsigned int, float *)
//   locals: unsigned int i

// 0x802A5B80, size 0x178, line 2448
// TODO: void Scaleform::Coordinator::SetASVariable(World::ScaleformOGAsset *, const char *, float)

// 0x802A5CF8, size 0x2A8, line 2476
// TODO: void Scaleform::Coordinator::SetASArray(World::ScaleformOGAsset *, const char *, unsigned int, float *)
//   locals: unsigned int i

// 0x802A5FA0, size 0x298, line 2495
// TODO: void Scaleform::Coordinator::SetASArray(World::ScaleformOGAsset *, const char *, unsigned int, bool *)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x802A6238, size 0xB0, line 2514. Compiles, but does not match the original code.
void Scaleform::Coordinator::SetHealth(World::ScaleformOGAsset *a0, unsigned int a1) {
    if (this->firstMovie) {
        if (0 != 0) {
            float newHealth;
            if (a1 == 0) {
                newHealth = 1.0f;
            } else {
                newHealth = (float)(a1 << 2);
            }
            if (*(float *)((char *)0 + 0x50) != newHealth) {
                *(unsigned char *)((char *)0 + 0xa4) = *(unsigned char *)((char *)0 + 0xa4) | 4;
                *(float *)((char *)0 + 0x50) = newHealth;
            }
        }
        return;
    }
    unk::NodeHeader *t1 = this->pMovieViews.tail.next;
    unk::NodeHeader *v1 = t1;
    int v2 = 0;
    while (v2 == 0 && v1 != this->viewTail.node) {
        int v3;
        if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x4) == (unsigned int)a0) {
            v3 = *(int *)((char *)v1 + 0x8);
        } else {
            v3 = v2;
        }
        v1 = v1->next;
        v2 = v3;
    }
    if (v2 != 0) {
        float v4;
        if (a1 == 0) {
            v4 = 1.0f;
        } else {
            v4 = (float)(a1 << 2);
        }
        if (*(float *)((char *)v2 + 0x50) != v4) {
            *(unsigned char *)((char *)v2 + 0xa4) = *(unsigned char *)((char *)v2 + 0xa4) | 4;
            *(float *)((char *)v2 + 0x50) = v4;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A62E8, size 0x78, line 2540. Compiles, but does not match the original code.
void Scaleform::Coordinator::SetStickPos(World::ScaleformOGAsset *a0, unsigned int a1, float a2, float a3) {
    if (this->firstMovie) {
        if (!0) {
            return;
        }
        *(float *)((char *)(0 + (a1 << 3)) + 0x64) = a2;
        *(float *)((char *)(0 + (((a1 << 1) + 1) << 2)) + 0x64) = a3;
        return;
    } else {
        unk::NodeHeader *t1 = this->pMovieViews.tail.next;
        unk::NodeHeader *v1 = t1;
        int v2 = 0;
        while (!v2 && v1 != this->viewTail.node) {
            int v3;
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x4) == (unsigned int)a0) {
                v3 = *(int *)((char *)v1 + 0x8);
            } else {
                v3 = v2;
            }
            v1 = v1->next;
            v2 = v3;
        }
        if (!v2) {
            return;
        }
        *(float *)((char *)(v2 + (a1 << 3)) + 0x64) = a2;
        *(float *)((char *)(v2 + (((a1 << 1) + 1) << 2)) + 0x64) = a3;
        return;
    }
}
#endif

// 0x802A6360, size 0x168, line 2552
// TODO: void Scaleform::Coordinator::SetIRMousePos(World::ScaleformOGAsset *, float, float)
//   locals: GFxMouseEvent mouseEvent

#ifdef NON_MATCHING
// 0x802A64C8, size 0x14C, line 2565. Compiles, but does not match the original code.
void Scaleform::Coordinator::SetMultiplayerIRMousePos(World::ScaleformOGAsset *a0, unsigned int a1, float a2, float a3) {
    if (this->firstMovie) {
        if (0) {
            int t1 = Graphics::Display::GetScreenWidth();
            unsigned int t2 = (unsigned int)t1 >> 31;
            unsigned int t3 = t2 + t1;
            int t4 = t3 >> 1;
            float t5 = (float)t4;
            float t6 = a2 * t5;
            int t7 = Graphics::Display::GetScreenHeight();
            unsigned int t8 = (unsigned int)t7 >> 31;
            unsigned int t9 = t8 + t7;
            int t10 = t9 >> 1;
            float t11 = (float)t10;
            *(float *)((char *)(0 + (a1 << 3)) + 0x84) = t6;
            *(float *)((char *)(0 + (((a1 << 1) + 1) << 2)) + 0x84) = -a3 * t11;
            *(unsigned char *)((char *)0 + 0xa4) = *(unsigned char *)((char *)0 + 0xa4) | 1;
        }
        return;
    } else {
        unk::NodeHeader *t12 = this->pMovieViews.tail.next;
        int v1 = 0;
        unk::NodeHeader *v2 = t12;
        while (!v1 && v2 != this->viewTail.node) {
            int v3;
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v2 + 0x8) + 0x4) == (unsigned int)a0) {
                v3 = *(int *)((char *)v2 + 0x8);
            } else {
                v3 = v1;
            }
            v1 = v3;
            v2 = v2->next;
        }
        if (v1) {
            int t13 = Graphics::Display::GetScreenWidth();
            unsigned int t14 = (unsigned int)t13 >> 31;
            unsigned int t15 = t14 + t13;
            int t16 = t15 >> 1;
            float t17 = (float)t16;
            float t18 = a2 * t17;
            int t19 = Graphics::Display::GetScreenHeight();
            unsigned int t20 = (unsigned int)t19 >> 31;
            unsigned int t21 = t20 + t19;
            int t22 = t21 >> 1;
            float t23 = (float)t22;
            *(float *)((char *)(v1 + (a1 << 3)) + 0x84) = t18;
            *(float *)((char *)(v1 + (((a1 << 1) + 1) << 2)) + 0x84) = -a3 * t23;
            *(unsigned char *)((char *)v1 + 0xa4) = *(unsigned char *)((char *)v1 + 0xa4) | 1;
        }
        return;
    }
}
#endif

// 0x802A6614, size 0x120, line 2581
// TODO: void Scaleform::Coordinator::IRMouseButtonPress(World::ScaleformOGAsset *, unsigned int, float, float)
//   locals: GFxMouseEvent mouseEvent

// 0x802A6734, size 0x120, line 2593
// TODO: void Scaleform::Coordinator::IRMouseButtonRelease(World::ScaleformOGAsset *, unsigned int, float, float)
//   locals: GFxMouseEvent mouseEvent

#ifdef NON_MATCHING
// 0x802A6854, size 0x2C, line 2606. Compiles, but does not match the original code.
void Scaleform::Coordinator::RefreshViewports() {
    unk::NodeHeader *t1 = this->pMovieViews.tail.next;
    unk::NodeHeader *v1 = t1;
    while (v1 != this->viewTail.node) {
        *(unsigned char *)((char *)*(int *)((char *)v1 + 0x8) + 0xa4) = *(unsigned char *)((char *)*(int *)((char *)v1 + 0x8) + 0xa4) | 32;
        v1 = v1->next;
    }
}
#endif

// 0x802A6880, size 0x60, line 2617
void Scaleform::Coordinator::SwitchFPCam(unsigned int a0, bool a1) {
    float args[2];
    args[0] = (float)a0;
    args[1] = (float)a1;
    this->BroadcastEvent((World::eSFEventType)27, args, 2);
}

// 0x802A68E0, size 0x60, line 2625
void Scaleform::Coordinator::SwitchAimingCam(unsigned int a0, bool a1) {
    float args[2];
    args[0] = (float)a0;
    args[1] = (float)a1;
    this->BroadcastEvent((World::eSFEventType)28, args, 2);
}

// 0x802A6940, size 0x15C, line 2809
// TODO: Scaleform::ViewNode::ViewNode()

#ifdef NON_MATCHING
// 0x802A6DD0, size 0x184, line 2865. Compiles, but does not match the original code.
Scaleform::ViewNode::~ViewNode() {
}
#endif

// 0x802A6F84, size 0x240, line 2995
// TODO: bool Scaleform::CustomTranslator::Translate(GFxWStringBuffer *, const wchar_t *)
//   locals: bool bTranslated; char *text; unsigned int len; wchar_t *it; int wIndex; unsigned int i
