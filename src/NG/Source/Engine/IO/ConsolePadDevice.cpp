// ConsolePadDevice.cpp: written by hand, 10 of 10 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: ConsolePadDevice.cpp - the pads of the console
namespace
{
Util::PoolArray<IO::ConsolePadDevice> pads;
void SetDisconnected(IO::PadInput &istate);
}


// 0x8027CE30, size 0x48, line 23
RelativePriority *IO::ConsolePadDeviceModule::GetPriority(int &count) const
{
    static RelativePriority priority[3] = {
        { PRIORITY_AFTER, padModule, 1 },
        { PRIORITY_BEFORE, padModule, 4 },
        { PRIORITY_AFTER, padModule, 8 },
    };


    count = 3;
    return priority;
}

// 0x8027CE78, size 0x4, line 42
void IO::ConsolePadDeviceModule::Startup(int stage)
{
    ConsolePadDevice::CreatePads();
}

// 0x8027CE7C, size 0x98, line 47
void IO::ConsolePadDeviceModule::Shutdown(int stage)
{
    ConsolePadDevice::DestroyPads();
}

// 0x8027CF14, size 0x4, line 52
void IO::ConsolePadDeviceModule::StepBegin(int stage)
{
    ConsolePadDevice::StepBegin(); }

// 0x8027CF18, size 0x4, line 56
void IO::ConsolePadDeviceModule::StepEnd(int stage)
{
    ConsolePadDevice::StepEnd(); }

namespace
{
// inlined everywhere
void SetDisconnected(IO::PadInput &istate)
{
    istate.Reset();
}
}

// inlined everywhere
void IO::ConsolePadDevice::Setup(int padIndex)
{
    sprintf(nameBuffer, "ConsolePad%d", padIndex);
    PadDevice::Setup(nameBuffer, 100);
    port = padIndex;
    flags = 0;
    oldFlags = 0;
    Pad::RegisterDevice(this);
}


// 0x8027CF5C, size 0x1B8, line 78
void IO::ConsolePadDevice::Poll(PadInput &istate)
{

    oldFlags = flags;
    connected = PadNative::Poll(istate, port);
    if (!connected)
        SetDisconnected(istate);
    istate.changed = istate.flags ^ oldFlags;
    flags = istate.flags;

}

// 0x8027D114, size 0xC, line 118
void IO::ConsolePadDevice::StartRumble(int chan, float intensity)
{
    PadNative::StartRumble(chan, intensity); }

// 0x8027D120, size 0xC, line 122
void IO::ConsolePadDevice::StopRumble(int chan)
{
    PadNative::StopRumble(chan); }

// 0x8027D12C, size 0x80, line 127
void IO::ConsolePadDevice::StopAllRumble() {

    for (int i = 0, end = (int)pads.Size(); i < end; ++i)
        pads[i].StopRumble(pads[i].GetPort());
}

// 0x8027D1AC, size 0x1F4, line 133
void IO::ConsolePadDevice::CreatePads()
{
    PadNative::Create();

    pads.SetPool(NewArray<ConsolePadDevice>(Memory::GlobalHeap, eMemMgrTag_IO, PadNative::GetMaxPads()), PadNative::GetMaxPads());
    pads.Resize(PadNative::GetMaxPads());
    for (int i = 0; i < PadNative::GetMaxPads(); ++i)
        pads[i].Setup(i);
    PadInput dummyState;
    for (int i = 0; i < PadNative::GetMaxPads(); ++i)
        pads[i].Poll(dummyState);
}

// inlined everywhere
void IO::ConsolePadDevice::DestroyPads()
{
    DeleteArray(Memory::GlobalHeap, pads.GetPool(), pads.GetPoolSize());
    PadNative::Destroy();
}

// inlined everywhere
void IO::ConsolePadDevice::StepBegin()
{
    PadNative::PollBegin();
}

// inlined everywhere
void IO::ConsolePadDevice::StepEnd()
{
    PadNative::PollEnd();
}
