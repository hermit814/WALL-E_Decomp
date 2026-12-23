// 0x80280678, size 0x28, line 32
int IO::PadNS::DeviceSortCompare(const void *a0, const void *a1) {
    if (((DeviceSortValue *)a0)->priority != ((DeviceSortValue *)a1)->priority) {
        return ((DeviceSortValue *)a0)->priority - ((DeviceSortValue *)a1)->priority;
    } else {
        return ((DeviceSortValue *)a0)->order - ((DeviceSortValue *)a1)->order;
    }
}

// 0x802806A0, size 0x4E4, line 51
// TODO: void IO::PadModule::Startup(int)

#ifdef NON_MATCHING
// 0x80280B84, size 0x24, line 69. Compiles, but does not match the original code.
void IO::PadModule::Shutdown(int a0) {
    if (!IO::Pad::devices.pool) {
        return;
    }
    Memory::FreeGlobalHeap(IO::Pad::devices.pool, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
}
#endif

// 0x80280BA8, size 0x64, line 74
void IO::PadModule::StepBegin(int a0) {
    unk::NodeHeader *v1;
    unk::NodeHeader *t1 = &IO::Pad::attachedList.tail;
    for (v1 = IO::Pad::attachedList.tail.next; v1 != t1; v1 = v1->next) {
        ((VObj_0_1_6D01 *)*(int *)((char *)v1 + 0x1520))->f1((void *)((char *)v1 + 0x10));
    }
}

// 0x80280C0C, size 0xB0, line 79
// TODO: void IO::PadModule::Update(int)
//   locals: int i

// 0x80280CBC, size 0xB8, line 99
// TODO: void IO::PadModule::FinalStepEnd(int)
//   locals: int i

#ifdef NON_MATCHING
// 0x80280D74, size 0x12C, line 156. Compiles, but does not match the original code.
IO::PadDevice *IO::Pad::FindAvailableDevice(const char *name, bool connected) {
    int i = 0;
    int endi = IO::Pad::devices.size;
    IO::PadDevice *device;
    for (; i < endi; i++) {
        device = (IO::PadDevice *)IO::Pad::devices.pool[i];
        if (!device->owner) {
            if (connected) {
                IO::PadInput istate;
                istate.wiimoteDataQueue[0].size = 0;
                istate.wiimoteDataQueue[0].start = 0;
                istate.wiimoteDataQueue[0].mask = 127;
                istate.wiimoteDataQueue[0].pool = istate.wiimoteDataQueueMain;
                istate.wiimoteDataQueue[1].size = 0;
                istate.wiimoteDataQueue[1].start = 0;
                istate.wiimoteDataQueue[1].mask = 127;
                istate.wiimoteDataQueue[1].pool = istate.wiimoteDataQueueExt;
                istate.created = true;
                istate.padLayout = (PadLayout)4;
                istate.padSubLayout = (PadSubLayout)0;
                device->Poll(istate);
                if (!device->connected) {
                    if (istate.created) {
                        istate.created = false;
                    }
                } else {
                    if (istate.created) {
                        istate.created = false;
                    }
                    if (!name || !stricmp(name, device->name)) {
                        return device;
                    }
                }
            } else if (!name || !stricmp(name, device->name)) {
                return device;
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80280EA0, size 0x26C, line 229. Compiles, but does not match the original code.
static inline void CommitDeviceRegistry_l1(IO::PadDevice *n, int deviceCount, Graphics::View **t4) {
    int i_2;
    int v2 = (int)n << 2;
    for (i_2 = 0; i_2 < deviceCount; i_2++) {
        *(int *)((char *)IO::Pad::devices.pool + v2) = *(int *)((char *)t4 + (int)n * 12 + i_2 * 12);
        v2 += 4;
    }
}
void IO::Pad::CommitDeviceRegistry() {
    IO::PadDevice *n;
    int deviceCount = 0;
    n = IO::Pad::headDevice;
    for (; n; n = n->registryNext, deviceCount++) {
    }
    IO::Pad::devices.size = 0;
    IO::Pad::devices.pool = 0;
    IO::Pad::devices.poolSize = 0;
    unk::StackPoolArray sortArray;
    if (deviceCount > 0) {
        unsigned char *t2 = NewArray<unsigned char>((Memory::ThreadStackEnum)0, (eMemMgrTag)0, deviceCount * 12);
        sortArray.pool = (Graphics::View **)t2;
        sortArray.poolSize = deviceCount;
        sortArray.size = deviceCount;
        int i = deviceCount - 1;
        IO::PadDevice *v1;
        for (v1 = IO::Pad::headDevice; v1; i--, v1 = v1->registryNext) {
            *(int *)((char *)t2 + i * 12) = (int)v1;
            n = (IO::PadDevice *)((char *)t2 + i * 12);
            n->name = (char *)v1->priority;
            n->owner = (IO::Pad *)i;
        }
        qsort(sortArray.pool, deviceCount, 12, IO::PadNS::DeviceSortCompare);
        void *t3 = Memory::AllocGlobalHeap(deviceCount << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)85, false);
        IO::Pad::devices.size = 0;
        IO::Pad::devices.pool = (Graphics::View **)t3;
        IO::Pad::devices.poolSize = deviceCount;
        IO::Pad::devices.size = deviceCount;
        n = 0;
        if (deviceCount > 0) {
            Graphics::View **t4 = sortArray.pool;
            CommitDeviceRegistry_l1(n, deviceCount, t4);
        }
        IO::g_NumOfDevicesAllocated = deviceCount;
        int t5 = sortArray.poolSize * 12;
        Memory::StaticStackAllocator *t6 = Memory::GetThreadStackAllocator();
        t6->mark -= (t5 + 15) & 0xfffffff0;
    }
}
#endif

// 0x8028110C, size 0x48, line 297
void IO::PadInput::Create() {
    this->wiimoteDataQueue[0].size = 0;
    this->wiimoteDataQueue[0].start = 0;
    this->wiimoteDataQueue[0].mask = 127;
    this->wiimoteDataQueue[0].pool = this->wiimoteDataQueueMain;
    this->wiimoteDataQueue[1].size = 0;
    this->wiimoteDataQueue[1].start = 0;
    this->wiimoteDataQueue[1].mask = 127;
    this->wiimoteDataQueue[1].pool = this->wiimoteDataQueueExt;
    this->created = true;
    this->padLayout = (PadLayout)4;
    this->padSubLayout = (PadSubLayout)0;
}

// 0x80281154, size 0xC, line 317
void IO::PadInput::Destroy() {
    this->created = false;
}

#ifdef NON_MATCHING
// 0x80281160, size 0x2D0, line 323. Compiles, but does not match the original code.
IO::Pad *IO::Pad::TryConnectingToPort(unsigned int a0) {
    if ((int)a0 < IO::Pad::devices.size) {
        IO::PadDevice *device = (IO::PadDevice *)IO::Pad::devices.pool[a0];
        IO::PadInput istate;
        istate.wiimoteDataQueue[0].size = 0;
        istate.wiimoteDataQueue[0].start = 0;
        istate.wiimoteDataQueue[0].mask = 127;
        istate.wiimoteDataQueue[0].pool = istate.wiimoteDataQueueMain;
        istate.wiimoteDataQueue[1].size = 0;
        istate.wiimoteDataQueue[1].start = 0;
        istate.wiimoteDataQueue[1].mask = 127;
        istate.wiimoteDataQueue[1].pool = istate.wiimoteDataQueueExt;
        istate.created = true;
        istate.padLayout = (PadLayout)4;
        istate.padSubLayout = (PadSubLayout)0;
        ((VObj_0_1_91CC *)device)->f1(&istate);
        if (!device->connected) {
            if (istate.created) {
                istate.created = false;
            }
            return 0;
        }
        IO::Pad::attachedList.PushBack();
        void *t1 = ((char *)IO::Pad::attachedList.tail.prev + 0x8);
        if (t1) {
            *(unsigned char *)((char *)IO::Pad::attachedList.tail.prev + 0x8) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x100) = 0;
            void *t2 = ((char *)IO::Pad::attachedList.tail.prev + 0x11c);
            void *t3 = ((char *)IO::Pad::attachedList.tail.prev + 0xb1c);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xfc) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x104) = 127;
            *(void **)((char *)IO::Pad::attachedList.tail.prev + 0x108) = t2;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x110) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x10c) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x114) = 127;
            *(void **)((char *)IO::Pad::attachedList.tail.prev + 0x118) = t3;
            *(unsigned char *)((char *)IO::Pad::attachedList.tail.prev + 0x151c) = 1;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x10) = 4;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x14) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x18) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x1c) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x20) = *(int *)&Math::vec2Zero;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x24) = *(int *)((char *)&Math::vec2Zero + 0x4);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x28) = *(int *)&Math::vec2OneX;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x2c) = *(int *)((char *)&Math::vec2OneX + 0x4);
            *(float *)((char *)IO::Pad::attachedList.tail.prev + 0x30) = 0.0f;
            *(float *)((char *)IO::Pad::attachedList.tail.prev + 0x38) = 0.0f;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x3c) = *(int *)&Math::vec2Zero;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x40) = *(int *)((char *)&Math::vec2Zero + 0x4);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x44) = *(int *)&Math::vec2OneX;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0x48) = *(int *)((char *)&Math::vec2OneX + 0x4);
            *(float *)((char *)IO::Pad::attachedList.tail.prev + 0x4c) = 0.0f;
            ((xVec3 *)((char *)IO::Pad::attachedList.tail.prev + 0x54))->assign(0.0f);
            ((xVec3 *)((char *)IO::Pad::attachedList.tail.prev + 0x60))->assign(0.0f);
            ((xVec3 *)((char *)IO::Pad::attachedList.tail.prev + 0x6c))->assign(0.0f);
            ((xVec3 *)((char *)IO::Pad::attachedList.tail.prev + 0x78))->assign(0.0f);
            ((xVec3 *)((char *)IO::Pad::attachedList.tail.prev + 0x84))->assign(0.0f);
            ((xVec3 *)((char *)IO::Pad::attachedList.tail.prev + 0x90))->assign(0.0f);
            *(float *)((char *)IO::Pad::attachedList.tail.prev + 0x9c) = 0.0f;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xa0) = *(int *)&Math::vec4Zero;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xa4) = *(int *)((char *)&Math::vec4Zero + 0x4);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xa8) = *(int *)((char *)&Math::vec4Zero + 0x8);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xac) = *(int *)((char *)&Math::vec4Zero + 0xc);
            *(float *)((char *)IO::Pad::attachedList.tail.prev + 0xb0) = 0.0f;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xb4) = *(int *)&Math::vec3Zero;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xb8) = *(int *)((char *)&Math::vec3Zero + 0x4);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xbc) = *(int *)((char *)&Math::vec3Zero + 0x8);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xc0) = 0;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xc4) = *(int *)&Math::vec4Zero;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xc8) = *(int *)((char *)&Math::vec4Zero + 0x4);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xcc) = *(int *)((char *)&Math::vec4Zero + 0x8);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xd0) = *(int *)((char *)&Math::vec4Zero + 0xc);
            *(float *)((char *)IO::Pad::attachedList.tail.prev + 0xd4) = 0.0f;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xd8) = *(int *)&Math::vec3Zero;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xdc) = *(int *)((char *)&Math::vec3Zero + 0x4);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xe0) = *(int *)((char *)&Math::vec3Zero + 0x8);
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xe4) = 0;
            ((xVec3 *)((char *)IO::Pad::attachedList.tail.prev + 0xec))->operator=(0.0f);
            *(float *)((char *)IO::Pad::attachedList.tail.prev + 0xe8) = 0.0f;
            *(int *)((char *)IO::Pad::attachedList.tail.prev + 0xf8) = 0;
        }
        *(IO::PadDevice **)((char *)IO::Pad::attachedList.tail.prev + 0x1520) = device;
        void *t4 = ((char *)IO::Pad::attachedList.tail.prev + 0x8);
        void *t5 = ((char *)IO::Pad::attachedList.tail.prev + 0x10);
        device->owner = (IO::Pad *)t4;
        ((VObj_0_1_6D01 *)device)->f1(t5);
        void *t6 = ((char *)IO::Pad::attachedList.tail.prev + 0x8);
        if (istate.created) {
            istate.created = false;
        }
        return (IO::Pad *)t6;
    }
    return 0;
}
#endif

// 0x80281430, size 0x2C, line 362
IO::Pad *IO::GetPadFromPort(unsigned int a0) {
    if ((int)a0 < IO::g_NumOfDevicesAllocated) {
        return IO::g_ppAllPads[a0];
    }
    return 0;
}

// 0x8028145C, size 0x3C, line 369
IO::Pad *IO::GetAttachedPadFromPort(unsigned int a0) {
    if ((int)a0 < IO::g_NumOfDevicesAllocated && IO::g_ppAllPads[a0]) {
        if (IO::g_ppAllPads[a0]->device) {
            return IO::g_ppAllPads[a0];
        }
    }
    return 0;
}
