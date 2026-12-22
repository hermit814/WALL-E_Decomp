// GFxStream.cpp
#define UNIT_GFxStream
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"

// 0x805505C0, size 0x104, line 30
// TODO: GFxStream::GFxStream(GFile *, GFxLog *, GFxParseControl *)

#ifdef NON_MATCHING
// 0x805506D0, size 0x78, line 48. Compiles, but does not match the original code.
GFxStream::~GFxStream() {
}
#endif

// 0x80550750, size 0xEC, line 53
// TODO: void GFxStream::Initialize(GFile *, GFxLog *, GFxParseControl *)

// 0x80550840, size 0xEC, line 75
// TODO: unsigned int GFxStream::ReadUInt(unsigned int)
//   locals: unsigned long value; int bitsNeeded; int ubits

#ifdef NON_MATCHING
// 0x80550930, size 0xAC, line 121. Compiles, but does not match the original code.
unsigned int GFxStream::ReadUInt1() {
    unsigned char t1 = this->UnusedBits;
    unsigned long value;
    if (!t1) {
        unsigned int t2 = this->Pos;
        unsigned int t3 = this->DataSize;
        this->UnusedBits = 0;
        if (t3 - t2 < 1) {
            this->PopulateBuffer1();
        }
        unsigned int t4 = this->Pos;
        this->Pos = t4 + 1;
        unsigned char t5 = this->Buffer[t4];
        int t6 = t5 & 127;
        this->UnusedBits = 7;
        int t7 = t5 >> 7;
        this->CurrentByte = t6;
        value = t7;
    } else {
        int t8 = t1 - 1;
        unsigned char t9 = (unsigned char)t8;
        unsigned char t10 = this->CurrentByte;
        int t11 = 1 << t9;
        this->UnusedBits = t8;
        this->CurrentByte = t10 & (t11 - 1);
        int t12 = t10 >> t9;
        value = t12;
    }
    return value;
}
#endif

// 0x805509E0, size 0x4C, line 147
int GFxStream::ReadSInt(unsigned int bitcount) {
    unsigned int t1 = this->ReadUInt(bitcount);
    if (t1 & (1 << bitcount - 1)) {
        return t1 | (-1 << bitcount);
    }
    return t1;
}

// 0x80550A30, size 0x128, line 164
// TODO: void GFxStream::PopulateBuffer(int)
//   locals: int readSize; int bytes

// 0x80550B60, size 0x8, line 209
void GFxStream::PopulateBuffer1() {
    this->PopulateBuffer(1);
}

// 0x80550B70, size 0x6C, line 216
// TODO: void GFxStream::SyncFileStream()
//   locals: int pos

// 0x80550BE0, size 0x394, line 231
// TODO: char * GFxStream::ReadString()
//   locals: unk::garray buffer; char c; char *retval

// 0x80550F80, size 0xEC, line 258
// TODO: char * GFxStream::ReadStringWithLength()
//   locals: int len; int i; char *buffer

// 0x80551070, size 0xBC, line 283
// TODO: void GFxStream::SetPosition(int)

// 0x80551130, size 0x168, line 318
// TODO: GFxTagType GFxStream::OpenTag(GFxTagInfo *)
//   locals: int tagHeader; int tagType; int tagLength

// 0x805512A0, size 0x13C, line 348
// TODO: GFxTagType GFxStream::OpenTag()
//   locals: int tagHeader; int tagType; int tagLength

// 0x805513E0, size 0xD8, line 372
// TODO: void GFxStream::CloseTag()

// 0x805514C0, size 0x28, line 381
int GFxStream::GetTagEndPosition() {
    unsigned int t1 = this->TagStackEntryCount - 1;
    if (t1 < 2) {
        return this->TagStack[t1];
    } else {
        return 0;
    }
}

// 0x805514F0, size 0x348, line 394
// TODO: void GFxStream::ReadMatrix(GMatrix2D *)
//   locals: int translateNbits; unsigned int ScaleNbits; unsigned int rotateNbits

// 0x80551840, size 0x300, line 422
// TODO: void GFxStream::ReadCxformRgb(GRenderer::Cxform *)
//   locals: unsigned int nbits

// 0x80551B40, size 0x368, line 455
// TODO: void GFxStream::ReadCxformRgba(GRenderer::Cxform *)
//   locals: unsigned int nbits

// 0x80551EB0, size 0x150, line 490
// TODO: void GFxStream::ReadRect(GRect<float> *)
//   locals: int nbits

// 0x80552000, size 0xF8, line 509
// TODO: void GFxStream::ReadRgb(GColor *)

// 0x80552100, size 0x138, line 518
// TODO: void GFxStream::ReadRgba(GColor *)

// 0x80552240, size 0x8, line 529
GFxLog *GFxStream::GetLog() const {
    return this->pLog;
}

// 0x80552250, size 0xC, line 531
bool GFxStream::IsVerboseParse() const {
    return this->ParseFlags & 1;
}

// 0x80552260, size 0xC, line 533
bool GFxStream::IsVerboseParseShape() const {
    return (this->ParseFlags >> 4) & 1;
}

// 0x80552270, size 0xC, line 537
bool GFxStream::IsVerboseParseAction() const {
    return (this->ParseFlags >> 1) & 1;
}

// 0x80552280, size 0x44, line 548
// TODO: void GFxStream::LogParseClass(GColor)
//   locals: char buff[512]

// 0x805522D0, size 0xC4, line 555
// TODO: void GFxStream::LogParseClass(const GRect<float> &)
//   locals: char buff[512]

// 0x805523A0, size 0x44, line 570
// TODO: void GFxStream::LogParseClass(const GRenderer::Cxform &)
//   locals: char buff[512]

// 0x805523F0, size 0x44, line 576
// TODO: void GFxStream::LogParseClass(const GMatrix2D &)
//   locals: char buff[512]

// 0x80552440, size 0x174, line 585
// TODO: void GFxStream::LogTagBytes()
//   locals: char rowBuf[16]; int rowCount; unsigned int c; int i

