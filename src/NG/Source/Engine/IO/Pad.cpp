// Pad.cpp: written by hand, 13 of 13 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: Pad.cpp - the pads and the devices that they get their input from
#define MAX_PADS 4
#define MAX_PAD_DATA 128
namespace IO
{
namespace
{
Pad **g_ppAllPads;
int g_NumOfDevicesAllocated;
}
void AttachAllPads();
}


// 0x80280678, size 0x28, line 32
int IO::PadNS::DeviceSortCompare(const void *elem1, const void *elem2)
{
    const DeviceSortValue *v1 = (const DeviceSortValue *)elem1;
    const DeviceSortValue *v2 = (const DeviceSortValue *)elem2;

    if (v1->priority != v2->priority)
        return v1->priority - v2->priority;
    return v1->order - v2->order;
}

// 0x802806A0, size 0x4E4, line 51
void IO::PadModule::Startup(int stage)
{
    switch (stage)
    {
    case 0:
        Pad::Startup();
        Pad::CreateDeviceRegistry();
        break;
    case 1:
        Pad::CommitDeviceRegistry();
        AttachAllPads();
        break;
    }



}

// 0x80280B84, size 0x24, line 69
void IO::PadModule::Shutdown(int stage)
{
    Pad::DestroyDeviceRegistry();
}

// 0x80280BA8, size 0x64, line 74
void IO::PadModule::StepBegin(int stage)
{
    Pad::StepBegin();
}

// 0x80280C0C, size 0xB0, line 79
void IO::PadModule::Update(int stage)
{

    for (int i = 0; i < g_NumOfDevicesAllocated; ++i)
    {
        if (!g_ppAllPads[i])
        {
            g_ppAllPads[i] = Pad::TryConnectingToPort(i);
        }
        else
        {
            if (!g_ppAllPads[i]->device->Connected())
            {
                Pad::Detach(g_ppAllPads[i]);
                g_ppAllPads[i] = NULL;
            }
        }
    }
}

// 0x80280CBC, size 0xB8, line 99
void IO::PadModule::FinalStepEnd(int stage)
{
    if (g_ppAllPads)
    {
        for (int i = 0; i < g_NumOfDevicesAllocated; ++i)
        {
            if (g_ppAllPads[i])
            {
                Pad::Detach(g_ppAllPads[i]);
            }
        }
        DeleteArray(Memory::GlobalHeap, g_ppAllPads, g_NumOfDevicesAllocated);
        g_ppAllPads = NULL;
    }



}

Util::PoolList<IO::Pad> IO::Pad::attachedList;
IO::PadDevice *IO::Pad::headDevice;
Util::PoolArray<IO::PadDevice *> IO::Pad::devices;

// inlined everywhere
void IO::PadDevice::Setup(const char *deviceName, int devicePriority)
{
    name = (char *)deviceName;
    priority = devicePriority;
    connected = false;
    owner = NULL;
}

// inlined everywhere
void IO::PadDevice::Lock(Pad *pad)
{
    owner = pad;
}

// inlined everywhere
void IO::PadDevice::Unlock()
{
    owner = NULL;
}

// inlined everywhere
void IO::Pad::Poll()
{
    NGASSERT(device);
    device->Poll(istate);
}

// inlined everywhere
void IO::Pad::RegisterDevice(PadDevice *padDevice)
{
    padDevice->registryNext = headDevice;
    headDevice = padDevice;
}


// 0x80280D74, size 0x12C, line 156
IO::PadDevice *IO::Pad::FindAvailableDevice(const char *name, bool connected)
{
    for (int i = 0, endi = (int)devices.Size(); i < endi; ++i)
    {
        PadDevice *device = devices[i];
        if (!device->Locked())
        {
            if (connected)
            {
                PadInput istate;
                device->Poll(istate);
                if (!device->Connected())
                    continue;
            }
            if (name == NULL || stricmp(name, device->Name()) == 0)
            {
                return device; }
        } }
    return NULL;
}

// inlined everywhere
IO::Pad *IO::Pad::Attach(PadDevice *padDevice)
{
    attachedList.PushBack();
    attachedList.Back().Create(padDevice);
    return &attachedList.Back();
}

// inlined everywhere
void IO::Pad::Detach(Pad *pad)
{
    pad->Destroy();
    attachedList.Erase(attachedList.GetIterator(*pad));
}

// inlined everywhere
void IO::Pad::Create(PadDevice *padDevice)
{
    device = padDevice;
    padDevice->Lock(this);
    padDevice->Poll(istate);
}

// inlined everywhere
void IO::Pad::Destroy()
{
    if (device)
    {
        device->Unlock();
        device = NULL;
    }
}

// inlined everywhere
void IO::Pad::Startup()
{
    attachedList.SetPool(NewArray<Util::PoolList<Pad>::NodeType>(Memory::GlobalHeap, eMemMgrTag_IO, MAX_PADS), MAX_PADS);
}

// inlined everywhere
void IO::Pad::StepBegin()
{
    Util::PoolList<Pad>::Iterator it = attachedList.Begin();
    Util::PoolList<Pad>::Iterator end = attachedList.End();
    for (; it != end; ++it)
        (*it).Poll();
}

// inlined everywhere
void IO::Pad::CreateDeviceRegistry()
{
    headDevice = NULL;
}


// 0x80280EA0, size 0x26C, line 229
void IO::Pad::CommitDeviceRegistry()
{
    PadDevice *n;


    int deviceCount = 0;
    for (n = headDevice; n; n = n->registryNext)
        deviceCount++;

    devices.SetPool(NULL, 0);
    if (deviceCount <= 0)
        return;


    Util::StackPoolArray<DeviceSortValue> sortArray(deviceCount);
    sortArray.Resize(deviceCount);
    n = headDevice;
    for (int i = deviceCount - 1; n; --i, n = n->registryNext)
    {
        sortArray[i].device = n;
        sortArray[i].priority = n->Priority();
        sortArray[i].order = i;
    }
    Util::QuickSortFP(&sortArray[0], deviceCount, sizeof(DeviceSortValue), PadNS::DeviceSortCompare);


    devices.SetPool(NewArray<PadDevice *>(Memory::GlobalHeap, eMemMgrTag_IO, deviceCount), deviceCount);
    devices.Resize(deviceCount);

    for (int i = 0; i < deviceCount; ++i)
    {
        devices[i] = sortArray[i].device;
    }

    g_NumOfDevicesAllocated = deviceCount;

}

// inlined everywhere
void IO::Pad::DestroyDeviceRegistry()
{
    DeleteArray(Memory::GlobalHeap, devices.GetPool(), devices.GetPoolSize());
}

// inlined everywhere
void IO::PadInput::UpdateWiimoteDataQueue(bool extended)
{
    int size = wiimoteDataQueue[0].Size();
    if (size == MAX_PAD_DATA)
        wiimoteDataQueue[0].PopBack();
    wiimoteDataQueue[0].PushFront(AccelData(tilt[0].acc, tilt[0].speed));
    if (extended)
    {
        int size = wiimoteDataQueue[1].Size();
        if (size == MAX_PAD_DATA)
            wiimoteDataQueue[1].PopBack();
        wiimoteDataQueue[1].PushFront(AccelData(tilt[1].acc, tilt[1].speed));
    }
}


// 0x8028110C, size 0x48, line 297
void IO::PadInput::Create()
{

    wiimoteDataQueue[0].SetPool(wiimoteDataQueueMain, MAX_PAD_DATA);
    wiimoteDataQueue[1].SetPool(wiimoteDataQueueExt, MAX_PAD_DATA);
    created = true;



    padLayout = PL_WII;







    padSubLayout = PSL_NONE;
}

// 0x80281154, size 0xC, line 317
void IO::PadInput::Destroy()
{
    created = false;
}

// 0x80281160, size 0x2D0, line 323
IO::Pad *IO::Pad::TryConnectingToPort(unsigned int port)
{
    if ((int)port < devices.Size())
    {
        PadDevice *device = devices[port];
        PadInput istate;
        device->Poll(istate);
        if (!device->Connected())
            return NULL;

        return Attach(device);
    }
    return NULL;
}

// inlined everywhere
void IO::AttachAllPads()
{
    g_ppAllPads = NewArray<Pad *>(Memory::GlobalHeap, eMemMgrTag_IO, g_NumOfDevicesAllocated);
    PadDevice *device;
    for (int i = 0; i < g_NumOfDevicesAllocated; ++i)
    {
        device = Pad::FindAvailableDevice(NULL, true);
        g_ppAllPads[i] = NULL;
        if (device)
            g_ppAllPads[i] = Pad::Attach(device);
    }
}


// 0x80281430, size 0x2C, line 362
IO::Pad *IO::GetPadFromPort(unsigned int port)
{

    return (int)port < g_NumOfDevicesAllocated ? g_ppAllPads[port] : NULL;

}

// 0x8028145C, size 0x3C, line 369
IO::Pad *IO::GetAttachedPadFromPort(unsigned int port)
{
    if ((int)port < g_NumOfDevicesAllocated
        && g_ppAllPads[port] && g_ppAllPads[port]->Attached())
        return g_ppAllPads[port];

    return NULL;
}
