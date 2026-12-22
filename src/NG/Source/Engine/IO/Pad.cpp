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

// 0x80280B84, size 0x24, line 69
// TODO: void IO::PadModule::Shutdown(int)

#ifdef NON_MATCHING
// 0x80280BA8, size 0x64, line 74. Compiles, but does not match the original code.
void IO::PadModule::StepBegin(int a0) {
    unk::NodeHeader *t1 = IO::Pad::attachedList.tail.next;
    unk::NodeHeader *v1 = t1;
    while (v1 != &IO::Pad::attachedList.tail) {
        ((VObj_0_1_6D01 *)*(int *)((char *)v1 + 0x1520))->f1(((char *)v1 + 0x10));
        v1 = v1->next;
    }
}
#endif

// 0x80280C0C, size 0xB0, line 79
// TODO: void IO::PadModule::Update(int)
//   locals: int i

// 0x80280CBC, size 0xB8, line 99
// TODO: void IO::PadModule::FinalStepEnd(int)
//   locals: int i

#ifdef NON_MATCHING
// 0x80280D74, size 0x12C, line 156. Compiles, but does not match the original code.
IO::PadDevice *IO::Pad::FindAvailableDevice(const char *name, bool connected) {
    IO::PadInput istate;
    int t2 = IO::Pad::devices.size;
    int i = 0;
    int v1 = 0;
    while (i < t2) {
        int t3 = *(int *)((char *)IO::Pad::devices.pool + v1);
        int v6;
        int v7;
        if (!*(int *)((char *)t3 + 0x8)) {
            int v4;
            int v5;
            if (connected) {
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
                ((VObj_0_1_91CC *)t3)->f1(&istate);
                int v2;
                int v3;
                if (!*(unsigned char *)((char *)t3 + 0xc)) {
                    if (istate.created) {
                        istate.created = false;
                    }
                    v2 = i + 1;
                    v3 = v1 + 4;
                } else {
                    if (istate.created) {
                        istate.created = false;
                    }
                    if (name) {
                        int t4 = *(int *)((char *)t3 + 0x4);
                        if (!stricmp(name, (const char *)t4)) {
                            return (IO::PadDevice *)t3;
                        }
                    } else {
                        return (IO::PadDevice *)t3;
                    }
                    v2 = i + 1;
                    v3 = v1 + 4;
                }
                v4 = v2;
                v5 = v3;
            } else {
                if (name) {
                    int t5 = *(int *)((char *)t3 + 0x4);
                    if (!stricmp(name, (const char *)t5)) {
                        return (IO::PadDevice *)t3;
                    }
                } else {
                    return (IO::PadDevice *)t3;
                }
                v4 = i + 1;
                v5 = v1 + 4;
            }
            v6 = v5;
            v7 = v4;
        } else {
            v6 = v1 + 4;
            v7 = i + 1;
        }
        i = v7;
        v1 = v6;
    }
    return 0;
}
#endif

// 0x80280EA0, size 0x26C, line 229
// TODO: void IO::Pad::CommitDeviceRegistry()
//   locals: IO::PadDevice *n; int deviceCount; unk::StackPoolArray sortArray; int i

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

// 0x80281160, size 0x2D0, line 323
// TODO: IO::Pad * IO::Pad::TryConnectingToPort(unsigned int)
//   locals: IO::PadInput istate; IO::PadDevice *device

// 0x80281430, size 0x2C, line 362
// TODO: IO::Pad * IO::GetPadFromPort(unsigned int)

// 0x8028145C, size 0x3C, line 369
// TODO: IO::Pad * IO::GetAttachedPadFromPort(unsigned int)
