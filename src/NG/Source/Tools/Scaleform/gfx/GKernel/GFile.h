#ifndef INC_GFILE_H
#define INC_GFILE_H

#include "GTypes.h"
#include "GRefCount.h"
#include "GFunctions.h"

class GFileConstants {
public:
    enum OpenFlags {
        Open_Read = 1,
        Open_Write = 2,
        Open_ReadWrite = 3,
        Open_Truncate = 4,
        Open_Create = 8,
        Open_CreateOnly = 24,
        Open_Buffered = 32
    };
    enum ModeFlags { Mode_Read = 0444, Mode_Write = 0222, Mode_Execute = 0111, Mode_ReadWrite = 0666 };
    enum SeekOps { Seek_Set = 0, Seek_Cur = 1, Seek_End = 2 };
    enum Errors { Error_FileNotFound = 0x1001, Error_Access = 0x1002, Error_IOError = 0x1003, Error_DiskFull = 0x1004 };
};

// Interface of everything data can be read from
class GFile : public GRefCountBase<GFile>, public GFileConstants {
public:
    GFile() {}
    virtual ~GFile() {}

    virtual const char *GetFilePath() = 0;
    virtual bool IsValid() = 0;
    virtual bool IsWritable() = 0;
    virtual int Tell() = 0;
    virtual SInt64 LTell() = 0;
    virtual int GetLength() = 0;
    virtual SInt64 LGetLength() = 0;
    virtual int GetErrorCode() = 0;
    virtual int Write(const UByte *pbuffer, int numBytes) = 0;
    virtual int Read(UByte *pbuffer, int numBytes) = 0;
    virtual int SkipBytes(int numBytes) = 0;
    virtual int BytesAvailable() = 0;
    virtual bool Flush() = 0;
    virtual int Seek(int offset, int origin = Seek_Set) = 0;
    virtual SInt64 LSeek(SInt64 offset, int origin = Seek_Set) = 0;
    virtual bool ChangeSize(int newSize) = 0;
    virtual int CopyFromStream(GFile *pstream, int byteSize) = 0;
    virtual bool Close() = 0;

    int SeekToBegin() { return Seek(0); }
    int SeekToEnd() { return Seek(0, Seek_End); }
    int Skip(int numBytes) { return Seek(numBytes, Seek_Cur); }

private:
    UInt64 PRead64() {
        UInt64 v = 0;
        Read((UByte *)&v, 8);
        return v;
    }
    UInt32 PRead32() {
        UInt32 v = 0;
        Read((UByte *)&v, 4);
        return v;
    }
    UInt16 PRead16() {
        UInt16 v = 0;
        Read((UByte *)&v, 2);
        return v;
    }
    UByte PRead8() {
        UByte v = 0;
        Read((UByte *)&v, 1);
        return v;
    }

public:
    UByte ReadUByte() { return (UByte)GByteUtil::LEToSystem(PRead8()); }
    SByte ReadSByte() { return (SByte)GByteUtil::LEToSystem(PRead8()); }
    UInt16 ReadUInt16() { return (UInt16)GByteUtil::LEToSystem(PRead16()); }
    SInt16 ReadSInt16() { return (SInt16)GByteUtil::LEToSystem(PRead16()); }
    UInt32 ReadUInt32() { return (UInt32)GByteUtil::LEToSystem(PRead32()); }
    SInt32 ReadSInt32() { return (SInt32)GByteUtil::LEToSystem(PRead32()); }
};

// File that passes everything on to another one
class GDelegatedFile : public GFile {
protected:
    GPtr<GFile> pFile;

    GDelegatedFile() : pFile(0) {}
    GDelegatedFile(const GDelegatedFile &source) {}

public:
    GDelegatedFile(GFile *pfile) : pFile(pfile) {}

    virtual const char *GetFilePath() { return pFile->GetFilePath(); }
    virtual bool IsValid() { return pFile && pFile->IsValid(); }
    virtual bool IsWritable() { return pFile->IsWritable(); }
    virtual int Tell() { return pFile->Tell(); }
    virtual SInt64 LTell() { return pFile->LTell(); }
    virtual int GetLength() { return pFile->GetLength(); }
    virtual SInt64 LGetLength() { return pFile->LGetLength(); }
    virtual int GetErrorCode() { return pFile->GetErrorCode(); }
    virtual int Write(const UByte *pbuffer, int numBytes) { return pFile->Write(pbuffer, numBytes); }
    virtual int Read(UByte *pbuffer, int numBytes) { return pFile->Read(pbuffer, numBytes); }
    virtual int SkipBytes(int numBytes) { return pFile->SkipBytes(numBytes); }
    virtual int BytesAvailable() { return pFile->BytesAvailable(); }
    virtual bool Flush() { return pFile->Flush(); }
    virtual int Seek(int offset, int origin = Seek_Set) { return pFile->Seek(offset, origin); }
    virtual SInt64 LSeek(SInt64 offset, int origin = Seek_Set) { return pFile->LSeek(offset, origin); }
    virtual bool ChangeSize(int newSize) { return pFile->ChangeSize(newSize); }
    virtual int CopyFromStream(GFile *pstream, int byteSize) { return pFile->CopyFromStream(pstream, byteSize); }
    virtual bool Close() { return pFile->Close(); }
};

// Buffer between the program and another file
class GBufferedFile : public GDelegatedFile {
protected:
    enum BufferModeType { NoBuffer, ReadBuffer, WriteBuffer };
    enum { BufferSize = 0x2000, BufferTolerance = 0x1000 };

    UByte *pBuffer;
    BufferModeType BufferMode;
    UInt Pos;
    UInt DataSize;
    UInt64 FilePos;

    bool SetBufferMode(BufferModeType mode);
    void FlushBuffer();
    void LoadBuffer();

    // For derived classes that open the file later
    GBufferedFile();

public:
    GBufferedFile(GFile *pfile);
    virtual ~GBufferedFile();

    virtual int Tell();
    virtual SInt64 LTell();
    virtual int GetLength();
    virtual SInt64 LGetLength();
    virtual int Write(const UByte *pbuffer, int numBytes);
    virtual int Read(UByte *pbuffer, int numBytes);
    virtual int SkipBytes(int numBytes);
    virtual int BytesAvailable();
    virtual bool Flush();
    virtual int Seek(int offset, int origin = Seek_Set);
    virtual SInt64 LSeek(SInt64 offset, int origin = Seek_Set);
    virtual bool ChangeSize(int newSize);
    virtual int CopyFromStream(GFile *pstream, int byteSize);
    virtual bool Close();
};

struct GFileStat {
    SInt64 CreateTime;
    SInt64 ModifyTime;
    SInt64 AccessTime;
    SInt64 FileSize;
};

// File of the operating system
class GSysFile : public GDelegatedFile {
protected:
    GSysFile(const GSysFile &source) {}

public:
    GSysFile(const char *ppath, int flags = Open_Read | Open_Buffered, int mode = Mode_ReadWrite);

    static bool GetFileStat(GFileStat *pfileStat, const char *ppath);

    virtual int GetErrorCode();
    virtual bool IsValid();
    virtual bool Close();
};

#endif
