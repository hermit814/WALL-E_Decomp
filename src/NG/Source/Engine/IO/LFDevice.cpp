// LFDevice.cpp: written by hand, 13 of 13 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD02: LFDevice.cpp - files of the disc as a device of the File class
#define OS_BUS_CLOCK (*(unsigned long *)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#define OSMillisecondsToTicks(msec) ((msec) * (OS_TIMER_CLOCK / 1000))
#define DVDSeekAsync(fileInfo, offset, callback) DVDSeekAsyncPrio((fileInfo), (offset), (callback), 2)
#define DVDReadAsync(fileInfo, addr, length, offset, callback) DVDReadAsyncPrio((fileInfo), (addr), (length), (offset), (callback), 2)
namespace IO
{
namespace
{
void GetFullPath(char *path, const char *fname, unsigned long size);
int GetAPIError(FileError &err);
}
}

namespace IO
{
namespace
{
// inlined everywhere
void GetFullPath(char *path, const char *fname, unsigned long size)
{
    snprintf(path, size, "%s", fname);
}

// inlined everywhere
int GetAPIError(FileError &err)
{
    switch (DVDGetDriveStatus())
    {
    case 4:
        return 1;
    case 6:
        return 2;
    case 11:
        return 3;
    case 1:
    case 2:
    case 7:
    case 8:
        return 4;
    }
    return 0;
}
}
}

// inlined everywhere
bool IO::LFDevice::IsOpen() const
{
    return handle != NULL;
}


// 0x80287A20, size 0x888, line 139
bool IO::LFDevice::Close(FileError &err)
{
    bool result = CloseHandle(handle, err);
    if (owner)
        owner->FreeDevice(this);

    return result;
}

// 0x802882A8, size 0x164, line 147
bool IO::LFDevice::Seek(long long offset, File::SeekOrigin origin, FileError &err)
{








    if (handle->abandoned)
        return false;
    int newOffset;
    switch (origin)
    {
    case File::SeekBegin:
        newOffset = offset;
        break;
    case File::SeekCurrent:
        newOffset = handle->curPos + offset;
        break;
    case File::SeekEnd:
        newOffset = Size(err) - offset;
        break;
    }



    bool resultStart = DVDSeekAsync(handle, newOffset, FileHandleData::DvdCallback) != 0;
    if (!resultStart)
        return false;

    newOffset = handle->WaitForCallback();
    if (newOffset != 0)
        return false;

    handle->curPos = offset;






    return newOffset != 0;
}

// inlined everywhere
int IO::LFDevice::FileHandleData::WaitForCallback()
{
    while (!done)
    {
        OSWii::WaitForGoodDVDState(this, true);
        OSSleepTicks(OSMillisecondsToTicks((long long)100));
        if (OSWii::IsShutdownInProgress())
        {
            abandoned = true;
            return -3;
        }
    }
    done = false;
    return lastResult;
}


// 0x8028841C, size 0x10, line 193
long long IO::LFDevice::Tell(FileError &err)
{











    return handle->curPos;
}

// 0x8028842C, size 0x10, line 214
long long IO::LFDevice::Size(FileError &err)
{











    return (int)handle->length;
}

// 0x8028843C, size 0x4C, line 245
long long IO::LFDevice::ReadSize(FileError &err)
{
    long long size = Size(err);

    size = (size + 31) & ~31LL;



    return size; }

// 0x80288488, size 0xC, line 255
long long IO::LFDevice::ReadAlign(FileError &err)
{





    return 32;
}

// 0x80288494, size 0xEC, line 264
int IO::LFDevice::Read(void *buffer, int size, FileError &err)
{










    if (handle->abandoned)
        return -1;
    DVDReadAsync(handle, buffer, size, handle->curPos, FileHandleData::DvdCallback);
    int numRead = handle->WaitForCallback();
    handle->curPos += numRead;







    return numRead;
}

// 0x80288580, size 0x8, line 291
int IO::LFDevice::Write(const void *buffer, int size, FileError &err)
{











    return -1;
}

// 0x80288588, size 0x534, line 316
IO::LFDevice::FileHandleData *IO::LFDevice::OpenHandle(const char *fname, int mode, FileError &err)
{
    if (!(mode & 2) && !(mode & 0x40))
    {
        if (!(mode & 1) || (mode & 4) || (mode & 8))
        {






            return NULL;
        }
    }

    char path[256];

    GetFullPath(path, fname, sizeof(path));











    FileHandleData *handle;


    if (mode & 2)
        handle = NULL;
    else
    {
        handle = new (Memory::GlobalHeap, 16, eMemMgrTag_IO) FileHandleData;
        bool openSuccess;
        do
        {
            OSWii::WaitForGoodDVDState(NULL, true);
            openSuccess = DVDOpen(fname, handle) ? true : false;
        }
        while ((!openSuccess || GetAPIError(err)) && !OSWii::IsShutdownInProgress());
        if (!openSuccess)
        {
            if (!handle->abandoned)
                Delete(Memory::GlobalHeap, handle);
            handle = NULL; }
    }











    return handle;
}

// inlined everywhere
bool IO::LFDevice::CloseHandle(FileHandleData *fileHandle, FileError &err)
{
    if (fileHandle->abandoned)
        return true;
    bool closeSuccess = false;
    if (fileHandle)
    {
        do
        {
            OSWii::WaitForGoodDVDState(NULL, true);
            closeSuccess = DVDClose(fileHandle) != 0;
        }
        while ((!closeSuccess || GetAPIError(err)) && !OSWii::IsShutdownInProgress());
        if (!fileHandle->abandoned)
            Delete(Memory::GlobalHeap, fileHandle);
    }
    return closeSuccess;
}


// 0x80288ABC, size 0x8, line 483
bool IO::LFDeviceFactory::Compatible(const char *name, int mode)
{


    return true;
}

// 0x80288AC4, size 0xDC, line 489
IO::FileDevice *IO::LFDeviceFactory::OpenDevice(const char *name, int mode, FileError &err)
{
    LFDevice::FileHandleData *handle = LFDevice::OpenHandle(name, mode, err);
    if (handle == NULL)
        return NULL;


    LFDevice *device = new (Memory::GlobalHeap, 16, eMemMgrTag_IO) LFDevice(this);
    device->handle = handle;

    if (mode & 0x40)
    {
        device->Seek(device->Size(err), File::SeekBegin, err);
    }
    return device;
}

// inlined everywhere
void IO::LFDeviceFactory::FreeDevice(LFDevice *device)
{
    Delete(Memory::GlobalHeap, device);
}


// 0x80288ED4, size 0x40, line 517
RelativePriority *IO::LFDeviceModule::GetPriority(int &count) const
{
    static RelativePriority priority[1] = {
        { PRIORITY_AFTER, IO::fileModule, 0 },
    };

    count = 1;

    return priority;
}

// 0x80288F14, size 0x8, line 527
void IO::LFDeviceModule::Startup(int stage)
{
    factory.Register();
}
