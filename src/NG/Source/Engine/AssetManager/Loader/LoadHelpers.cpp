// LoadHelpers.cpp: written by hand, 3 of 3 functions match the original (REV0).

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

// header of a packfile
struct FileInfoHeader { // size 0x4C
    char reserved[64];
    int sectorSize;
    int tableStart;
    int tableSize;
};

namespace Loader
{
namespace
{
bool CheckIsOk(IO::MediaFile *file);
}
void NeedRoomForTable(int size);
bool RoomReadyYet(int size);
}

// inlined everywhere
void Loader::WholeFile::Init(Domains::enVolIdx volIndex, IO::MediaFile *file, Domains::MemCallbacks *memCB, LoadErrorCB *errCB)
{
    useMemVolume = volIndex;
    loadFile = file;
    memHandle = NULL;
    useMemCB = memCB;
    loadStage = STANDBY;
    errorCB = errCB;
}

// inlined everywhere
void Loader::WholeFile::Done()
{
    NGASSERT(loadStage==ENDED);
    useMemVolume = Domains::MEMVOL_IDX_MAIN;
    loadFile = NULL;
}

// inlined everywhere
Domains::MemHandle *Loader::WholeFile::GetLoaded(int *size)
{
    Domains::MemHandle *mem = memHandle;
    *size = fileSize;
    memHandle = NULL;
    return mem;
}

// inlined everywhere
void Loader::WholeFile::Begin(const char *name)
{
    loadStage = OPEN;
    strncpy(fileName, name, sizeof(fileName));
}


// 0x80231BC0, size 0x29C, line 117
bool Loader::WholeFile::Update()
{ IO::MediaFile *file = loadFile;


    switch (loadStage)
    {
    case STANDBY:
        break;
    case OPEN:
    {
        bool isOk = file->OpenAsync(fileName, 1, IO::MEDIA_TGT_HDLOCAL, IO::MediaObject::PRIORITY_NORMAL);
        NGASSERT(isOk);
        loadStage = OPEN_WAIT;

    } break;

    case OPEN_WAIT: {
        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_FILE_NOT_FOUND);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = READ;

    } break;

    case READ:
    {
        fileSize = file->GetSize();
        int bufSize = file->GetReadSize(fileSize);
        memHandle = Domains::DynaMem::Acquire(bufSize, -1, useMemCB, useMemVolume);





        file->ReadAsync(memHandle->Data(), bufSize);

        loadStage = READ_WAIT;

    } break;

    case READ_WAIT: {
        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_READING_FILE);
            loadStage = CLOSE;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = CLOSE;

    } break;

    case CLOSE:

        file->CloseAsync();
        loadStage = CLOSE_WAIT;

        break;

    case CLOSE_WAIT: {
        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_CLOSING_FILE);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = ENDED;

    } break;

    case ENDED:

        if (memHandle)
            memHandle->UnlockData();


        loadStage = ENDED_WAIT;
        break;

    case ENDED_WAIT:
        break;








    }

    return loadStage == ENDED_WAIT;
}

namespace Loader
{
namespace
{
// inlined everywhere
bool CheckIsOk(IO::MediaFile *file)
{
    return file->GetStatus() != STATUS_ERROR;
}
}
}

// inlined everywhere
void Loader::ExtractMastST::Init(Domains::enVolIdx volIndex, IO::MediaFile *file, Domains::MemCallbacks *memCB, LoadErrorCB *errCB)
{
    loadStage = STANDBY;
    loadFile = file;
    errorCB = errCB;
    pfInfo.sectorSize = -1;
    pfInfo.packfileName[0] = 0;
    useMemVolume = volIndex;
    useMemCB = memCB;
    finfHandle = NULL;
    memHandle = NULL;
}

// inlined everywhere
void Loader::ExtractMastST::Done()
{
    NGASSERT(loadStage==ENDED);
    useMemVolume = Domains::MEMVOL_IDX_MAIN;
    loadFile = NULL;
    if (finfHandle)
        Domains::DynaMem::Release(finfHandle);
    finfHandle = NULL;
}

// inlined everywhere
Domains::MemHandle *Loader::ExtractMastST::GetTableMem()
{
    Domains::MemHandle *mem = memHandle;
    memHandle = NULL;
    return mem;
}

// inlined everywhere
void Loader::ExtractMastST::Begin(const char *name)
{
    loadStage = OPEN;
    strncpy(pfInfo.packfileName, name, sizeof(pfInfo.packfileName));
}


// 0x80231E5C, size 0x404, line 289
bool Loader::ExtractMastST::Update()
{
    IO::MediaFile *file = loadFile;

    switch (loadStage)
    {
    case STANDBY:
        break;
    case OPEN:
    {
        bool isOk = file->OpenAsync(pfInfo.packfileName, 1, IO::MEDIA_TGT_HDLOCAL, IO::MediaObject::PRIORITY_NORMAL);
        NGASSERT(isOk);

        loadStage = OPEN_WAIT;

    } break;

    case OPEN_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_FILE_NOT_FOUND);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = READ_FILEINFO;

    } break;

    case READ_FILEINFO:
    {











        int loadSize = 2048;

        finfHandle = Domains::DynaMem::Acquire(loadSize, -1, useMemCB, useMemVolume);






        bool isOk = file->ReadAsync(finfHandle->Data(), loadSize);
        NGASSERT(isOk);
        loadStage = READ_FILEINFO_WAIT;

    } break;

    case READ_FILEINFO_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_READING_HEADER);
            loadStage = CLOSE;
        }
        else if (file->GetStatus() == STATUS_READY)
        {

            ExamineFINF(finfHandle, &pfInfo);
            finfHandle->UnlockData();


            loadStage = MAKE_ROOM_FOR_TABLE;
        }

    } break;

    case MAKE_ROOM_FOR_TABLE:
    {






        int roomSize = ALIGN_SIZE(pfInfo.tableSize, pfInfo.sectorSize);
        NeedRoomForTable(roomSize);

        loadStage = MAKE_ROOM_FOR_TABLE_WAIT;

    } break;

    case MAKE_ROOM_FOR_TABLE_WAIT:
    {




        int roomSize = ALIGN_SIZE(pfInfo.tableSize, pfInfo.sectorSize);
        if (RoomReadyYet(roomSize))

            loadStage = SEEK_MST;

    } break;

    case SEEK_MST:
    {





        int startOffset = pfInfo.tableStart;
        startOffset *= pfInfo.sectorSize;
        file->SeekAsync(IO::MediaFile::ORIGIN_START, startOffset);

        loadStage = SEEK_MST_WAIT;

    } break;

    case SEEK_MST_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_NO_MASTER_TABLE);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = READ_MST;

    } break;

    case READ_MST:
    {





        int loadSize = pfInfo.tableSize;
        loadSize = ALIGN_SIZE(loadSize, pfInfo.sectorSize);

        memHandle = Domains::DynaMem::Acquire(loadSize, -1, useMemCB, useMemVolume);






        file->ReadAsync(memHandle->Data(), loadSize);

        loadStage = READ_MST_WAIT;

    } break;
    case READ_MST_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_READING_MASTER_TABLE);
            loadStage = CLOSE;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = CLOSE;

    } break;

    case CLOSE:






        file->CloseAsync();
        loadStage = CLOSE_WAIT;

        break;
    case CLOSE_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_CLOSING_FILE);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = ENDED;

    } break;

    case ENDED:






        if (memHandle)
            memHandle->UnlockData();


        loadStage = ENDED_WAIT;

        break;

    case ENDED_WAIT:
        break;







    }

    return loadStage == ENDED_WAIT;
}

// inlined everywhere
void Loader::ExtractMastST::ExamineFINF(Domains::MemHandle *mem, PFInfo *info)
{
    const FileInfoHeader *header = (const FileInfoHeader *)mem->Data();
    info->tableStart = header->tableStart;
    info->tableSize = header->tableSize;
    info->sectorSize = header->sectorSize;
}

// inlined everywhere
void Loader::ExtractNormST::Init(Domains::enVolIdx volIndex, IO::MediaFile *file, Domains::MemCallbacks *memCB, LoadErrorCB *errCB)
{
    loadStage = STANDBY;
    loadFile = file;
    errorCB = errCB;
    pfInfo.sectorSize = -1;
    pfInfo.packfileName[0] = 0;
    useMemVolume = volIndex;
    useMemCB = memCB;
    memHandle = NULL;
}

// inlined everywhere
void Loader::ExtractNormST::Done()
{
    NGASSERT(loadStage==ENDED);
    useMemVolume = Domains::MEMVOL_IDX_MAIN;
    loadFile = NULL;
}

// inlined everywhere
Domains::MemHandle *Loader::ExtractNormST::GetTableMem()
{
    Domains::MemHandle *mem = memHandle;
    memHandle = NULL;
    return mem;
}

// inlined everywhere
void Loader::ExtractNormST::Begin(const char *name, int offset, int size, int sectorSize)
{
    loadStage = OPEN;
    strncpy(pfInfo.packfileName, name, sizeof(pfInfo.packfileName));
    pfInfo.sectorSize = sectorSize;
    tableOffset = offset;
    tableSize = size;
}


// 0x80232260, size 0x318, line 596
bool Loader::ExtractNormST::Update()
{
    IO::MediaFile *file = loadFile;

    switch (loadStage)
    {
    case STANDBY:
        break;
    case OPEN:
    {
        bool isOk = file->OpenAsync(pfInfo.packfileName, 1, IO::MEDIA_TGT_HDLOCAL, IO::MediaObject::PRIORITY_NORMAL);
        NGASSERT(isOk);

        loadStage = OPEN_WAIT;

    } break;

    case OPEN_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_FILE_NOT_FOUND);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = MAKE_ROOM_FOR_TABLE;

    } break;

    case MAKE_ROOM_FOR_TABLE:
    {






        int roomSize = ALIGN_SIZE(tableSize, pfInfo.sectorSize);
        NeedRoomForTable(roomSize);

        loadStage = MAKE_ROOM_FOR_TABLE_WAIT;

    } break;

    case MAKE_ROOM_FOR_TABLE_WAIT:
    {




        int roomSize = ALIGN_SIZE(tableSize, pfInfo.sectorSize);
        if (RoomReadyYet(roomSize))

            loadStage = SEEK_TABLE;

    } break;

    case SEEK_TABLE:
    {





        bool isOk = file->SeekAsync(IO::MediaFile::ORIGIN_START, tableOffset);
        NGASSERT(isOk);
        loadStage = SEEK_TABLE_WAIT;

    } break;

    case SEEK_TABLE_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_NO_SECTION_TABLE);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = READ_TABLE;

    } break;

    case READ_TABLE:
    {





        int loadSize = tableSize;
        loadSize = ALIGN_SIZE(loadSize, pfInfo.sectorSize);

        memHandle = Domains::DynaMem::Acquire(loadSize, -1, useMemCB, useMemVolume);






        file->ReadAsync(memHandle->Data(), loadSize);

        loadStage = READ_TABLE_WAIT;

    } break;
    case READ_TABLE_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_READING_SECTION_TABLE);
            loadStage = CLOSE;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = CLOSE;

    } break;

    case CLOSE:






        file->CloseAsync();
        loadStage = CLOSE_WAIT;

        break;
    case CLOSE_WAIT: {

        bool isError = file->GetStatus() == STATUS_ERROR;
        if (isError)
        {
            errorCB->HandleError(LoadErrorCB::LOADERROR_CLOSING_FILE);
            loadStage = ENDED;
        }
        else if (file->GetStatus() == STATUS_READY)
            loadStage = ENDED;

    } break;

    case ENDED:






        if (memHandle)
            memHandle->UnlockData();


        loadStage = ENDED_WAIT;

        break;

    case ENDED_WAIT:
        break;







    }

    return loadStage == ENDED_WAIT;
}
