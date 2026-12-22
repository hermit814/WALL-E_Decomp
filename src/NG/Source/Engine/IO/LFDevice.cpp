// 0x80287A20, size 0x888, line 139
// TODO: bool IO::LFDevice::Close(IO::FileError &)

// 0x802882A8, size 0x164, line 147
// TODO: bool IO::LFDevice::Seek(long long, IO::File::SeekOrigin, IO::FileError &)
//   locals: int newOffset; bool resultStart

// 0x8028841C, size 0x10, line 193
// TODO: long long IO::LFDevice::Tell(IO::FileError &)

// 0x8028842C, size 0x10, line 214
// TODO: long long IO::LFDevice::Size(IO::FileError &)

// 0x8028843C, size 0x4C, line 245
// TODO: long long IO::LFDevice::ReadSize(IO::FileError &)
//   locals: long long size

// 0x80288488, size 0xC, line 255
long long IO::LFDevice::ReadAlign(IO::FileError &a0) {
    return 0x20ULL;
}

// 0x80288494, size 0xEC, line 264
// TODO: int IO::LFDevice::Read(void *, int, IO::FileError &)

// 0x80288580, size 0x8, line 291
int IO::LFDevice::Write(const void *a0, int a1, IO::FileError &a2) {
    return -1;
}

// 0x80288588, size 0x534, line 316
// TODO: unk::FileHandleData * IO::LFDevice::OpenHandle(const char *, int, IO::FileError &)
//   locals: char path[256]; unk::FileHandleData *handle; bool openSuccess

// 0x80288ABC, size 0x8, line 483
bool IO::LFDeviceFactory::Compatible(const char *a0, int a1) {
    return true;
}

// 0x80288AC4, size 0xDC, line 489
// TODO: IO::FileDevice * IO::LFDeviceFactory::OpenDevice(const char *, int, IO::FileError &)
//   locals: unk::FileHandleData *handle

// 0x80288ED4, size 0x40, line 517
// TODO: RelativePriority * IO::LFDeviceModule::GetPriority(int &) const

// 0x80288F14, size 0x8, line 527
void IO::LFDeviceModule::Startup(int a0) {
    this->factory.Register();
}
