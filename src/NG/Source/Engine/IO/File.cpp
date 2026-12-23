// 0x8027E498, size 0x2C, line 33
void IO::FileModule::Startup(int a0) {
    switch (a0) {
    default:
        return;
    case 0:
        IO::FileDeviceFactory::registryHead = 0;
        return;
    case 1:
        IO::FileDeviceFactory::CommitRegistry();
        return;
    }
}

// 0x8027E4C4, size 0x48, line 49
void IO::FileModule::Shutdown(int a0) {
    DeleteArray((Memory::GlobalHeapEnum)0, IO::FileDeviceFactory::factories.pool, 1);
    IO::g_FileSystemShuttingDown = true;
}

// 0x8027E50C, size 0x134, line 65
// TODO: bool IO::File::Open(const char *, int, IO::FileError &)

// 0x8027E640, size 0x6C, line 73
bool IO::File::Close(IO::FileError &a0) {
    IO::FileDevice *t1 = this->stream;
    bool v2;
    if (!t1) {
        v2 = true;
    } else {
        bool v1;
        if (!t1->Close(a0)) {
            v1 = false;
        } else {
            this->stream = 0;
            v1 = true;
        }
        v2 = v1;
    }
    return v2;
}

// 0x8027E6AC, size 0x28, line 98
int IO::FileNS::DeviceSortCompare(const void *a0, const void *a1) {
    if (((FactorySortValue *)a0)->priority != ((FactorySortValue *)a1)->priority) {
        return ((FactorySortValue *)a0)->priority - ((FactorySortValue *)a1)->priority;
    } else {
        return ((FactorySortValue *)a0)->order - ((FactorySortValue *)a1)->order;
    }
}

// 0x8027E6D4, size 0x14, line 112
void IO::FileDeviceFactory::Register() {
    this->registryNext = IO::FileDeviceFactory::registryHead;
    IO::FileDeviceFactory::registryHead = this;
}

// 0x8027E6E8, size 0x270, line 123
// TODO: void IO::FileDeviceFactory::CommitRegistry()
//   locals: IO::FileDeviceFactory *n; int factoryCount; unk::StackPoolArray sortArray; int i
