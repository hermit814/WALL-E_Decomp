// 0x8027CE30, size 0x48, line 23
// TODO: RelativePriority * IO::ConsolePadDeviceModule::GetPriority(int &) const

// 0x8027CE78, size 0x4, line 42
void IO::ConsolePadDeviceModule::Startup(int a0) {
    ((IO::ConsolePadDevice *)this)->CreatePads();
}

// 0x8027CE7C, size 0x98, line 47
// TODO: void IO::ConsolePadDeviceModule::Shutdown(int)

// 0x8027CF14, size 0x4, line 52
void IO::ConsolePadDeviceModule::StepBegin(int a0) {
}

// 0x8027CF18, size 0x4, line 56
void IO::ConsolePadDeviceModule::StepEnd(int a0) {
}

// 0x8027CF5C, size 0x1B8, line 78
// TODO: void IO::ConsolePadDevice::Poll(IO::PadInput &)

// 0x8027D114, size 0xC, line 118
// TODO: void IO::ConsolePadDevice::StartRumble(int, float)

// 0x8027D120, size 0xC, line 122
// TODO: void IO::ConsolePadDevice::StopRumble(int)

#ifdef NON_MATCHING
// 0x8027D12C, size 0x80, line 127. Compiles, but does not match the original code.
void IO::ConsolePadDevice::StopAllRumble() {
    int i;
    int t2;
    t2 = pads.size;
    i = 0;
    while (i < t2) {
        ((void (*)())*(int *)((char *)*(int *)((char *)pads.pool + i * 68) + 0x14))();
        i++;
    }
}
#endif

// 0x8027D1AC, size 0x1F4, line 133
// TODO: void IO::ConsolePadDevice::CreatePads()
//   locals: IO::PadInput dummyState; int i
