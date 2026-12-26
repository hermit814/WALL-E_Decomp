#ifndef INC_GFXSTREAM_H
#define INC_GFXSTREAM_H

#include "GRefCount.h"
#include "GTypes2DF.h"
#include "GMatrix2D.h"
#include "GColor.h"
#include "GRenderer.h"
#include "GFile.h"
#include "GFxLog.h"
#include "GFxTags.h"
#include "GTLTypes.h"

// Reads bits, numbers and structures from a SWF file through a buffer

struct GFxStream : public GFxLogBase<GFxStream> {
    enum { BufferSize = 512, TagStackSize = 2 };
    GFxLog *pLog;
    GFxParseControl *pParseControl;
    UInt ParseFlags;
    GPtr<GFile> pInput;
    UByte CurrentByte;
    UByte UnusedBits;
    int TagStack[2];
    UInt TagStackEntryCount;
    UInt Pos;
    UInt DataSize;
    UInt FilePos;
    UByte Buffer[512];
    virtual ~GFxStream();
    GFxStream(GFile *, GFxLog *, GFxParseControl *);
    void Initialize(GFile *, GFxLog *, GFxParseControl *);
    UInt ReadUInt(UInt);
    void PopulateBuffer1();
    UInt ReadUInt1();
    int ReadSInt(UInt);
    void PopulateBuffer(int);
    void SyncFileStream();
    char *ReadString();
    char *ReadStringWithLength();
    void SetPosition(int);
    GFxTagType OpenTag(GFxTagInfo *);
    bool IsVerboseParse() const;
    GFxLog *GetLog() const;
    GFxTagType OpenTag();
    void CloseTag();
    int GetTagEndPosition();
    void ReadMatrix(GMatrix2D *);
    void ReadCxformRgb(GRenderer::Cxform *);
    void ReadCxformRgba(GRenderer::Cxform *);
    void ReadRect(GRect<Float> *);
    void ReadRgb(GColor *);
    void ReadRgba(GColor *);
    bool IsVerboseParseShape() const;
    bool IsVerboseParseAction() const;
    void LogParseClass(GColor);
    void LogParseClass(const GRect<Float> &);
    void LogParseClass(const GRenderer::Cxform &);
    void LogParseClass(const GMatrix2D &);
    void LogTagBytes();
    void Align() { UnusedBits = 0; }
    void EnsureBufferSize1() {
        Align();
        if ((int)(DataSize - Pos) < 1) PopulateBuffer1();
    }
    void EnsureBufferSize(int size) {
        Align();
        if ((int)(DataSize - Pos) < size) PopulateBuffer(size);
    }
    UByte ReadU8() {
        EnsureBufferSize1();
        return Buffer[Pos++];
    }
    UInt16 ReadU16() {
        EnsureBufferSize(2);
        UInt16 val = Buffer[Pos] | (Buffer[Pos + 1] << 8);
        Pos += 2;
        return val;
    }
    UInt32 ReadU32() {
        EnsureBufferSize(4);
        UInt32 val = Buffer[Pos] | (Buffer[Pos + 1] << 8) | (Buffer[Pos + 2] << 16) | (Buffer[Pos + 3] << 24);
        Pos += 4;
        return val;
    }
    SByte ReadS8() { return (SByte)ReadU8(); }
    SInt16 ReadS16() { return (SInt16)ReadU16(); }
    SInt32 ReadS32() { return (SInt32)ReadU32(); }
    UInt ReadVariableCount() {
        UInt count = ReadU8();
        if (count == 0xff) count = ReadU16();
        return count;
    }
    int Tell() { return (FilePos - DataSize) + Pos; }
    GFile *GetUnderlyingFile() {
        SyncFileStream();
        return pInput;
    }
    Float ReadFloat() {
        union {
            SInt32 i;
            Float f;
        } u;
        EnsureBufferSize(4);
        u.i = Buffer[Pos] | (Buffer[Pos + 1] << 8) | (Buffer[Pos + 2] << 16) | (Buffer[Pos + 3] << 24);
        Pos += 4;
        return u.f;
    }
};

#endif
