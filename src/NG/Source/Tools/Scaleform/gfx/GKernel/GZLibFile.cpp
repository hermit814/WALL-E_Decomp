// GZLibFile.cpp
#define UNIT_GZLibFile
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GZlibFile.h"

// 0x805D5590, size 0x154, line 343
// TODO: GZLibFile::GZLibFile(GFile *)

#ifdef NON_MATCHING
// 0x805D56F0, size 0x110, line 354. Compiles, but does not match the original code.
GZLibFile::~GZLibFile() {
}
#endif

// 0x805D5800, size 0x28, line 367
// TODO: char * GZLibFile::GetFilePath()

// 0x805D5830, size 0x14, line 373
// TODO: bool GZLibFile::IsValid()

// 0x805D5850, size 0x1C, line 379
// TODO: int GZLibFile::Tell()

// 0x805D5870, size 0x34, line 384
// TODO: long long GZLibFile::LTell()

// 0x805D58B0, size 0xA0, line 388
// TODO: int GZLibFile::GetLength()
//   locals: int oldPos

// 0x805D5950, size 0x34, line 401
// TODO: long long GZLibFile::LGetLength()

// 0x805D5990, size 0x1C, line 407
// TODO: int GZLibFile::GetErrorCode()

// 0x805D59B0, size 0x8, line 416
int GZLibFile::Write(const unsigned char *a0, int a1) {
    return 0;
}

// 0x805D59C0, size 0x270, line 423
// TODO: int GZLibFile::Read(unsigned char *, int)

// 0x805D5C30, size 0x14, line 430
// TODO: int GZLibFile::SkipBytes(int)

// 0x805D5C50, size 0xA0, line 435
// TODO: int GZLibFile::BytesAvailable()
//   locals: int oldPos

// 0x805D5CF0, size 0x8, line 449
bool GZLibFile::Flush() {
    return true;
}

// 0x805D5D00, size 0x5E8, line 456
// TODO: int GZLibFile::Seek(int, int)

// 0x805D62F0, size 0x3C, line 493
// TODO: long long GZLibFile::LSeek(long long, int)

// 0x805D6330, size 0x8, line 500
bool GZLibFile::ChangeSize(int a0) {
    return false;
}

// 0x805D6340, size 0x8, line 506
int GZLibFile::CopyFromStream(GFile *a0, int a1) {
    return 0;
}

// 0x805D6350, size 0x100, line 514
// TODO: bool GZLibFile::Close()
//   locals: int err

