#ifdef NON_MATCHING
// 0x80287A20, size 0x888, line 139. Compiles, but does not match the original code.
bool IO::LFDevice::Close(IO::FileError &a0) {
    unk::FileHandleData *t1 = this->handle;
    bool v1;
    if (t1->abandoned) {
        v1 = true;
    } else {
        v1 = false;
        Memory::FreeGlobalHeap(t1, (Memory::GlobalHeapEnum)0);
    }
    if (this->owner) {
        if (this) {
            this->~LFDevice();
        }
        Memory::FreeGlobalHeap(this, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    return v1;
}
#endif

// 0x802882A8, size 0x164, line 147
// TODO: bool IO::LFDevice::Seek(long long, IO::File::SeekOrigin, IO::FileError &)
//   locals: int newOffset; bool resultStart

// 0x8028841C, size 0x10, line 193
long long IO::LFDevice::Tell(IO::FileError &a0) {
    return (long long)this->handle->curPos;
}

// 0x8028842C, size 0x10, line 214
long long IO::LFDevice::Size(IO::FileError &a0) {
    return (int)(long long)this->handle->length;
}

// 0x8028843C, size 0x4C, line 245
// TODO: long long IO::LFDevice::ReadSize(IO::FileError &)
//   locals: long long size

// 0x80288488, size 0xC, line 255
long long IO::LFDevice::ReadAlign(IO::FileError &a0) {
    return 0x20ULL;
}

// 0x80288494, size 0xEC, line 264
// TODO: int IO::LFDevice::Read(void *, int, IO::FileError &)

// 0x80288580, size 0x8, line 291
int IO::LFDevice::Write(const void *a0, int a1, IO::FileError &a2) {
    return -1;
}

#ifdef NON_MATCHING
// 0x80288588, size 0x534, line 316. Compiles, but does not match the original code.
inline bool inlAB276B_0(unk::FileHandleData *handle, Memory::FixedAllocator *t4) { return handle >= (unk::FileHandleData *)t4->bufferStart && handle < (unk::FileHandleData *)t4->bufferEnd; }
inline bool inlAB276B_1(unk::FileHandleData *handle, Memory::FixedAllocator *t5) { return handle >= (unk::FileHandleData *)t5->bufferStart && handle < (unk::FileHandleData *)t5->bufferEnd; }
inline bool inlAB276B_2(unk::FileHandleData *handle, Memory::FixedAllocator *t6) { return handle >= (unk::FileHandleData *)t6->bufferStart && handle < (unk::FileHandleData *)t6->bufferEnd; }
inline bool inlAB276B_3(unk::FileHandleData *handle, Memory::FixedAllocator *t7) { return handle >= (unk::FileHandleData *)t7->bufferStart && handle < (unk::FileHandleData *)t7->bufferEnd; }
unk::FileHandleData *IO::LFDevice::OpenHandle(const char *fname, int a1, IO::FileError &a2) {
    unk::FileHandleData *handle;
    void *t1;
    int v1;
    bool t2;
    Memory::FixedAllocator *t4;
    Memory::FixedAllocator *t5;
    Memory::FixedAllocator *t6;
    Memory::FixedAllocator *t7;
    bool openSuccess;
    bool v2;
    long t3;
    if (!(a1 & 2) && !(a1 & 64)) {
        if ((!(a1 & 1) || a1 & 4) || a1 & 8) {
            return 0;
        }
    }
    char path[256];
    snprintf(path, 256, "%s", fname);
    if (a1 & 2) {
        handle = 0;
    } else {
        t1 = Memory::AllocGlobalHeap(72, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)85, false);
        handle = (unk::FileHandleData *)t1;
        if (t1) {
            ((unk::FileHandleData *)t1)->curPos = 0;
            ((unk::FileHandleData *)t1)->lastResult = 0;
            ((unk::FileHandleData *)t1)->done = false;
            ((unk::FileHandleData *)t1)->abandoned = false;
        }
        for (v1 = a1 & 2; !OSWii::shutdown; v1 = t2) {
            OSWii::WaitForGoodDVDState(0, true);
            t2 = DVDOpen(fname, handle) != 0;
            if (t2) {
                t3 = DVDGetDriveStatus();
                switch ((unsigned int)t3) {
                default: {
                    openSuccess = false;
                    v2 = openSuccess;
                    break;
                }
                case 1:
                case 2:
                case 4:
                case 6:
                case 7:
                case 8:
                case 11: {
                    v2 = t3 - 1;
                    break;
                }
                }
                if (!v2) {
                    v1 = t2;
                    break;
                }
            }
        }
        if (!v1) {
            if (!handle->abandoned && handle && handle) {
                if (cref<int>(0) == 1) {
                    if (handle) {
                        OSLockMutex((int)&Memory::globalMallocAllocatorSecondary);
                        if (!Memory::globalMallocAllocatorSecondary.pool) {
                            Memory::FreePhysicalMemory1(handle);
                        } else {
                            Memory::FreePhysicalMemory2(handle);
                        }
                        OSUnlockMutex((int)&Memory::globalMallocAllocatorSecondary);
                    }
                } else {
                    t4 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                    if (inlAB276B_0(handle, t4)) {
                        if (handle) {
                            if (t4->beThreadSafe) {
                                OSLockMutex((int)t4);
                            }
                            handle->cb.next = (DVDCommandBlock *)t4->freeList;
                            t4->freeList = (FixedHeader *)handle;
                            if (t4->beThreadSafe) {
                                OSUnlockMutex((int)t4);
                            }
                        }
                        openSuccess = true;
                    } else {
                        t5 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                        if (inlAB276B_1(handle, t5)) {
                            if (handle) {
                                if (t5->beThreadSafe) {
                                    OSLockMutex((int)t5);
                                }
                                handle->cb.next = (DVDCommandBlock *)t5->freeList;
                                t5->freeList = (FixedHeader *)handle;
                                if (t5->beThreadSafe) {
                                    OSUnlockMutex((int)t5);
                                }
                            }
                            openSuccess = true;
                        } else {
                            t6 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                            if (inlAB276B_2(handle, t6)) {
                                if (handle) {
                                    if (t6->beThreadSafe) {
                                        OSLockMutex((int)t6);
                                    }
                                    handle->cb.next = (DVDCommandBlock *)t6->freeList;
                                    t6->freeList = (FixedHeader *)handle;
                                    if (t6->beThreadSafe) {
                                        OSUnlockMutex((int)t6);
                                    }
                                }
                                openSuccess = true;
                            } else {
                                t7 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                                if (inlAB276B_3(handle, t7)) {
                                    if (handle) {
                                        if (t7->beThreadSafe) {
                                            OSLockMutex((int)t7);
                                        }
                                        handle->cb.next = (DVDCommandBlock *)t7->freeList;
                                        t7->freeList = (FixedHeader *)handle;
                                        if (t7->beThreadSafe) {
                                            OSUnlockMutex((int)t7);
                                        }
                                    }
                                    openSuccess = true;
                                } else {
                                    openSuccess = false;
                                }
                            }
                        }
                    }
                    if (!openSuccess && handle) {
                        OSLockMutex((int)&Memory::globalMallocAllocatorMain);
                        if (!Memory::globalMallocAllocatorMain.pool) {
                            Memory::FreePhysicalMemory1(handle);
                        } else {
                            Memory::FreePhysicalMemory2(handle);
                        }
                        OSUnlockMutex((int)&Memory::globalMallocAllocatorMain);
                    }
                }
            }
            handle = 0;
        }
    }
    return handle;
}
#endif

// 0x80288ABC, size 0x8, line 483
bool IO::LFDeviceFactory::Compatible(const char *a0, int a1) {
    return true;
}

// 0x80288AC4, size 0xDC, line 489
// TODO: IO::FileDevice * IO::LFDeviceFactory::OpenDevice(const char *, int, IO::FileError &)
//   locals: unk::FileHandleData *handle

char zz_bss_210[8];

// 0x80288ED4, size 0x40, line 517
RelativePriority *IO::LFDeviceModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, IO::fileModule, 1 } };
    a0 = 1;
    return priority;
}

char zz_bss_219;
char zz_bss_21a;
char zz_bss_21b;
char zz_bss_21c[4];
namespace Math { namespace QuickCull20 { Math::Vector4 s_clamp; } }
namespace Math { namespace QuickCull20 { Math::Vector4 s_scaleOffs; } }
namespace Math { namespace QuickCull20 { Math::Vector4 s_unscaleOffs; } }
namespace Math { namespace QuickCull15 { Math::Vector4 s_clamp; } }
namespace Math { namespace QuickCull15 { Math::Vector4 s_scaleOffs; } }
namespace Math { namespace QuickCull15 { Math::Vector4 s_unscaleOffs; } }
namespace  { MathModule mathmod; }
char zz_bss_318[8];
namespace Math { Math::Vector4 vec4N1N1N1P1; }
namespace Math { int binomTriangle[528]; }
namespace Math { Math::Vector4 vec4Zero; }
namespace Math { Math::Vector4 vec4One; }
namespace Math { Math::Vector4 vec4OneX; }
namespace Math { Math::Vector4 vec4OneY; }
namespace Math { Math::Vector4 vec4OneZ; }
namespace Math { Math::Vector4 vec4OneW; }
namespace Math { Math::Vector4 vec4NegOne; }
namespace Math { Math::Vector4 vec4NegOneX; }
namespace Math { Math::Vector4 vec4NegOneY; }
namespace Math { Math::Vector4 vec4NegOneZ; }
namespace Math { Math::Vector4 vec4NegOneW; }
namespace Math { Math::Vector4 vec4NotX; }
namespace Math { Math::Vector4 vec4NotY; }
namespace Math { Math::Vector4 vec4NotZ; }
namespace Math { Math::Vector4 vec4NotW; }
namespace Math { Math::Vector3 vec3Zero; }
namespace Math { Math::Vector3 vec3One; }
namespace Math { Math::Vector3 vec3OneX; }
namespace Math { Math::Vector3 vec3OneY; }
namespace Math { Math::Vector3 vec3OneZ; }
namespace Math { Math::Vector3 vec3NegOne; }
namespace Math { Math::Vector3 vec3NegOneX; }
namespace Math { Math::Vector3 vec3NegOneY; }
namespace Math { Math::Vector3 vec3NegOneZ; }
namespace Math { Math::Vector3 vec3NotX; }
namespace Math { Math::Vector3 vec3NotY; }
namespace Math { Math::Vector3 vec3NotZ; }
namespace Math { Math::Vector2 vec2Zero; }
namespace Math { Math::Vector2 vec2One; }
namespace Math { Math::Vector2 vec2OneX; }
namespace Math { Math::Vector2 vec2OneY; }
namespace Math { Math::Vector2 vec2NegOne; }
namespace Math { Math::Vector2 vec2NegOneX; }
namespace Math { Math::Vector2 vec2NegOneY; }
namespace Math { Math::Vector4 vec4Half; }
namespace Math { Math::Vector4 vec4HalfX; }
namespace Math { Math::Vector4 vec4HalfY; }
namespace Math { Math::Vector4 vec4HalfZ; }
namespace Math { Math::Vector4 vec4HalfW; }
namespace Math { Math::Vector4 vec4NegHalf; }
namespace Math { Math::Vector4 vec4NegHalfX; }
namespace Math { Math::Vector4 vec4NegHalfY; }
namespace Math { Math::Vector4 vec4NegHalfZ; }
namespace Math { Math::Vector4 vec4NegHalfW; }
namespace Math { Math::Vector3 vec3Half; }
namespace Math { Math::Vector3 vec3HalfX; }
namespace Math { Math::Vector3 vec3HalfY; }
namespace Math { Math::Vector3 vec3HalfZ; }
namespace Math { Math::Vector3 vec3NegHalf; }
namespace Math { Math::Vector3 vec3NegHalfX; }
namespace Math { Math::Vector3 vec3NegHalfY; }
namespace Math { Math::Vector3 vec3NegHalfZ; }
namespace Math { Math::Vector2 vec2Half; }
namespace Math { Math::Vector2 vec2HalfX; }
namespace Math { Math::Vector2 vec2HalfY; }
namespace Math { Math::Vector2 vec2NegHalf; }
namespace Math { Math::Vector2 vec2NegHalfX; }
namespace Math { Math::Vector2 vec2NegHalfY; }
namespace Math { namespace  { float MASK0; } }
namespace Math { namespace  { float MASK1; } }
namespace Math { namespace  { float X0; } }
namespace Math { namespace  { float Y0; } }
namespace Math { namespace  { float Z0; } }
namespace Math { namespace  { float W0; } }
namespace Math { namespace  { float X1; } }
namespace Math { namespace  { float Y1; } }
namespace Math { namespace  { float Z1; } }
namespace Math { namespace  { float W1; } }
namespace Memory { Memory::PoolManager globalHeapBlockAllocatorMain; }
Memory::AllocModule memallocmod;
char zz_bss_f58[8];
namespace  { ThreadLocalStorage threadLocal; }
namespace  { unsigned char *updateFrameMem; }
namespace  { unsigned char *renderFrameMem; }
namespace Memory { Memory::MallocDebugWrapper globalMallocAllocatorMain; }
namespace Memory { Memory::MallocDebugWrapper globalMallocAllocatorSecondary; }
namespace Memory { SingleBufferAllocator updateFrameAllocator; }
namespace Memory { SingleBufferAllocator renderFrameAllocator; }
char zz_bss_fd4[4];
namespace Memory { Memory::AbstractAllocator aaGlobalHeap; }
namespace Memory { Memory::AbstractAllocator aaThreadStack; }
namespace Memory { Memory::AbstractAllocator aaUpdateFrame; }
namespace Memory { Memory::AbstractAllocator aaRenderFrame; }
Memory::ThreadLocalStorageTable Memory::ThreadLocalStorageBase::table;
int gInHavokInit;

// 0x80288F14, size 0x8, line 527
void IO::LFDeviceModule::Startup(int a0) {
    this->factory.Register();
}
