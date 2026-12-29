// File.cpp: written by hand, 7 of 7 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: File.cpp - files, and the list of the devices that can open them
namespace IO
{
bool g_FileSystemShuttingDown;
}


// 0x8027E498, size 0x2C, line 33
void IO::FileModule::Startup(int stage)
{
    switch (stage)
    {
    case 0:
        FileDeviceFactory::CreateRegistry();
        break;
    case 1:
        FileDeviceFactory::CommitRegistry();
        break;
    }



}

// 0x8027E4C4, size 0x48, line 49
void IO::FileModule::Shutdown(int stage)
{
    FileDeviceFactory::DestroyRegistry();
}

// 0x8027E50C, size 0x134, line 65
bool IO::File::Open(const char *fname, int mode, FileError &err)
{
    if (!Close(err))
        return false;
    stream = FileDeviceFactory::OpenAny(fname, mode, err);
    return IsOpen();
}

// 0x8027E640, size 0x6C, line 73
bool IO::File::Close(FileError &err)
{
    if (!IsOpen())
        return true;
    if (!stream->Close(err))
        return false;
    stream = NULL;
    return true;
}

// 0x8027E6AC, size 0x28, line 98
int IO::FileNS::DeviceSortCompare(const void *elem1, const void *elem2)
{
    const FactorySortValue *a = (const FactorySortValue *)elem1;
    const FactorySortValue *b = (const FactorySortValue *)elem2;

    if (a->priority != b->priority)
        return a->priority - b->priority;
    return a->order - b->order;
}

// 0x8027E6D4, size 0x14, line 112
void IO::FileDeviceFactory::Register()
{
    registryNext = registryHead;
    registryHead = this;
}

// inlined everywhere
void IO::FileDeviceFactory::CreateRegistry()
{
    registryHead = NULL;
}


// 0x8027E6E8, size 0x270, line 123
void IO::FileDeviceFactory::CommitRegistry()
{
    FileDeviceFactory *n;


    int factoryCount = 0;
    for (n = registryHead; n; n = n->registryNext)
        factoryCount++;

    factories.SetPool(NULL, 0);
    if (factoryCount <= 0)
        return;


    Util::StackPoolArray<FactorySortValue> sortArray(factoryCount);
    sortArray.Resize(factoryCount);
    n = registryHead;
    for (int i = factoryCount - 1; n; --i, n = n->registryNext)
    {
        sortArray[i].factory = n;
        sortArray[i].priority = n->Priority();
        sortArray[i].order = i;
    }
    Util::QuickSortFP(&sortArray[0], factoryCount, sizeof(FactorySortValue), FileNS::DeviceSortCompare);


    factories.SetPool(NewArray<FileDeviceFactory *>(Memory::GlobalHeap, eMemMgrTag_IO, factoryCount), factoryCount);
    factories.Resize(factoryCount);
    for (int i = 0; i < factoryCount; ++i)
        factories[i] = sortArray[i].factory;
}

// inlined everywhere
void IO::FileDeviceFactory::DestroyRegistry()
{
    DeleteArray(Memory::GlobalHeap, factories.GetPool(), factories.GetPoolSize());
    g_FileSystemShuttingDown = true;
}

// inlined everywhere
IO::FileDevice *IO::FileDeviceFactory::OpenAny(const char *fname, int mode, FileError &err)
{
    for (int i = 0, count = factories.Size(); i < count; ++i)
    {
        if (g_FileSystemShuttingDown)
            return NULL;
        if (factories[i]->Compatible(fname, mode))
            return factories[i]->OpenDevice(fname, mode, err);
    }
    return NULL;
}
