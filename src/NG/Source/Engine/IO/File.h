#ifdef UNIT_RTWAD02
// 0x800ECCC0, size 0x8, line 124
int IO::FileDevice::Read(void *a0, int a1, IO::FileError &a2) {
    return 0;
}

#endif

#ifdef UNIT_NGWAD02
// 0x802876EC, size 0x334, line 117
// TODO: IO::FileDevice::~FileDevice()

// 0x80290E44, size 0x8, line 125
int IO::FileDevice::Write(const void *a0, int a1, IO::FileError &a2) {
    return 0;
}

// 0x802873B8, size 0x334, line 134
// IO::FileDeviceFactory::~FileDeviceFactory(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#endif
