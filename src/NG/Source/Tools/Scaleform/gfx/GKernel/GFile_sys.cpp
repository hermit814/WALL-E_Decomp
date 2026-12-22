// GFile_sys.cpp
#define UNIT_GFile_sys
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GFile.h"

// 0x805CE7C0, size 0x60, line 66
// TODO: GUnopenedFile::~GUnopenedFile()

// 0x805CE820, size 0x8, line 68
char *GUnopenedFile::GetFilePath() {
    return 0;
}

// 0x805CE830, size 0x8, line 71
bool GUnopenedFile::IsValid() {
    return false;
}

// 0x805CE840, size 0x8, line 72
bool GUnopenedFile::IsWritable() {
    return false;
}

// 0x805CE850, size 0x8, line 75
int GUnopenedFile::Tell() {
    return 0;
}

// 0x805CE860, size 0xC, line 76
long long GUnopenedFile::LTell() {
    return 0x0ULL;
}

// 0x805CE870, size 0x8, line 77
int GUnopenedFile::GetLength() {
    return 0;
}

// 0x805CE880, size 0xC, line 78
long long GUnopenedFile::LGetLength() {
    return 0x0ULL;
}

// 0x805CE890, size 0x8, line 81
int GUnopenedFile::GetErrorCode() {
    return 4097;
}

// 0x805CE8A0, size 0x8, line 84
int GUnopenedFile::Write(const unsigned char *a0, int a1) {
    return -1;
}

// 0x805CE8B0, size 0x8, line 85
int GUnopenedFile::Read(unsigned char *a0, int a1) {
    return -1;
}

// 0x805CE8C0, size 0x8, line 86
int GUnopenedFile::SkipBytes(int a0) {
    return 0;
}

// 0x805CE8D0, size 0x8, line 87
int GUnopenedFile::BytesAvailable() {
    return 0;
}

// 0x805CE8E0, size 0x8, line 88
bool GUnopenedFile::Flush() {
    return false;
}

// 0x805CE8F0, size 0x8, line 89
int GUnopenedFile::Seek(int a0, int a1) {
    return -1;
}

// 0x805CE900, size 0xC, line 90
long long GUnopenedFile::LSeek(long long a0, int a1) {
    return 0xffffffffffffffffULL;
}

// 0x805CE910, size 0x8, line 92
bool GUnopenedFile::ChangeSize(int a0) {
    return false;
}

// 0x805CE920, size 0x8, line 93
int GUnopenedFile::CopyFromStream(GFile *a0, int a1) {
    return -1;
}

// 0x805CE930, size 0x8, line 94
bool GUnopenedFile::Close() {
    return false;
}

// 0x805CE940, size 0x8, line 95
bool GUnopenedFile::CloseCancel() {
    return false;
}

// 0x805CE950, size 0xA0, line 143
// TODO: GFILEFile::~GFILEFile()

// 0x805CC590, size 0x158, line 183
// TODO: GFILEFile::GFILEFile(const char *, int, int)
//   locals: int nameLength; char *omode

// 0x805CC6F0, size 0x8, line 240
char *GFILEFile::GetFilePath() {
    return this->pFileName;
}

// 0x805CC700, size 0x8, line 247
bool GFILEFile::IsValid() {
    return this->Opened;
}

// 0x805CC710, size 0x60, line 251
// TODO: bool GFILEFile::IsWritable()

// 0x805CC770, size 0x78, line 263
// TODO: int GFILEFile::Tell()
//   locals: int pos

// 0x805CC7F0, size 0x80, line 271
// TODO: long long GFILEFile::LTell()
//   locals: int pos

// 0x805CC870, size 0xB0, line 279
// TODO: int GFILEFile::GetLength()
//   locals: int pos; int size

// 0x805CC920, size 0x34, line 291
// TODO: long long GFILEFile::LGetLength()

// 0x805CC960, size 0x8, line 296
int GFILEFile::GetErrorCode() {
    return this->ErrorCode;
}

// 0x805CC970, size 0xC0, line 302
// TODO: int GFILEFile::Write(const unsigned char *, int)
//   locals: int written

// 0x805CCA30, size 0xC0, line 313
// TODO: int GFILEFile::Read(unsigned char *, int)
//   locals: int read

// 0x805CCAF0, size 0xA8, line 326
// TODO: int GFILEFile::SkipBytes(int)
//   locals: long long pos; long long newPos

// 0x805CCBA0, size 0xE0, line 342
// TODO: int GFILEFile::BytesAvailable()
//   locals: long long pos; long long endPos

// 0x805CCC80, size 0x2C, line 360
// TODO: bool GFILEFile::Flush()

// 0x805CCCB0, size 0xE0, line 365
// TODO: int GFILEFile::Seek(int, int)
//   locals: int newOrigin

// 0x805CCD90, size 0x3C, line 383
// TODO: long long GFILEFile::LSeek(long long, int)

// 0x805CCDD0, size 0x10, line 388
bool GFILEFile::ChangeSize(int a0) {
    this->ErrorCode = 4099;
    return false;
}

// 0x805CCDE0, size 0xC4, line 396
// TODO: int GFILEFile::CopyFromStream(GFile *, int)
//   locals: unsigned char buff[16384]; int count; int szRead; int szWritten

// 0x805CCEB0, size 0x98, line 420
// TODO: bool GFILEFile::Close()
//   locals: bool closeRet

// 0x805CCFE0, size 0xAC, line 519
// TODO: GBufferedFile::GBufferedFile(GFile *)

#ifdef NON_MATCHING
// 0x805CD090, size 0xC4, line 529. Compiles, but does not match the original code.
GBufferedFile::~GBufferedFile() {
}
#endif

// 0x805CD160, size 0xC8, line 579
// TODO: void GBufferedFile::FlushBuffer()

// 0x805CD230, size 0xA8, line 622
// TODO: int GBufferedFile::Tell()
//   locals: int pos

// 0x805CD2E0, size 0xC8, line 645
// TODO: long long GBufferedFile::LTell()
//   locals: long long pos

// 0x805CD3B0, size 0x88, line 669
// TODO: int GBufferedFile::GetLength()
//   locals: int len; int currPos

// 0x805CD440, size 0xC4, line 681
// TODO: long long GBufferedFile::LGetLength()
//   locals: long long len; long long currPos

// 0x805CD510, size 0x258, line 716
// TODO: int GBufferedFile::Write(const unsigned char *, int)
//   locals: int sz

// 0x805CD770, size 0x218, line 745
// TODO: int GBufferedFile::Read(unsigned char *, int)
//   locals: int sz; int totalRead; int readBytes

// 0x805CD990, size 0xC0, line 818
// TODO: int GBufferedFile::SkipBytes(int)
//   locals: int skippedBytes

// 0x805CDA50, size 0x78, line 845
// TODO: int GBufferedFile::BytesAvailable()
//   locals: int available

// 0x805CDAD0, size 0xDC, line 865
// TODO: bool GBufferedFile::Flush()

// 0x805CDBB0, size 0x1B4, line 872
// TODO: int GBufferedFile::Seek(int, int)

// 0x805CDD70, size 0x1EC, line 890
// TODO: long long GBufferedFile::LSeek(long long, int)

// 0x805CDF60, size 0xEC, line 908
// TODO: bool GBufferedFile::ChangeSize(int)

// 0x805CE050, size 0xC4, line 914
// TODO: int GBufferedFile::CopyFromStream(GFile *, int)
//   locals: unsigned char buff[16384]; int count; int szRead; int szWritten

// 0x805CE120, size 0x9C, line 941
// TODO: bool GBufferedFile::Close()

// 0x805CE1C0, size 0x154, line 983
// TODO: GSysFile::GSysFile(const char *, int, int)

// 0x805CE320, size 0x8, line 1007
bool GSysFile::GetFileStat(GFileStat *a0, const char *a1) {
    return false;
}

// 0x805CE330, size 0x24, line 1058
// TODO: int GSysFile::GetErrorCode()

// 0x805CE360, size 0x54, line 1065
// TODO: bool GSysFile::IsValid()

// 0x805CE3C0, size 0xD4, line 1069
// TODO: bool GSysFile::Close()

// Functions without line information
// 0x805CCF50, size 0x90
// TODO: __dt__14GDelegatedFileFv

// 0x805CE4A0, size 0x94
// TODO: __dt__8GSysFileFv

