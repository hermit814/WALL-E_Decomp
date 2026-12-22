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

// 0x80280BA8, size 0x64, line 74
// TODO: void IO::PadModule::StepBegin(int)

// 0x80280C0C, size 0xB0, line 79
// TODO: void IO::PadModule::Update(int)
//   locals: int i

// 0x80280CBC, size 0xB8, line 99
// TODO: void IO::PadModule::FinalStepEnd(int)
//   locals: int i

// 0x80280D74, size 0x12C, line 156
// TODO: IO::PadDevice * IO::Pad::FindAvailableDevice(const char *, bool)
//   locals: int endi; int i; IO::PadDevice *device; IO::PadInput istate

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
