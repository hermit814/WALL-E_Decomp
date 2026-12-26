#ifndef INC_GZLIBFILE_H
#define INC_GZLIBFILE_H

#include "GFile.h"

class GZLibFileImpl;

// Unpacks the data of another file while reading
class GZLibFile : public GFile {
    GZLibFileImpl *pImpl;

    GZLibFile(const GZLibFile &source) {}

public:
    GZLibFile(GFile *psourceFile = 0);
    virtual ~GZLibFile();

    virtual const char *GetFilePath();
    virtual bool IsValid();
    virtual bool IsWritable() { return false; }

    virtual int Tell();
    virtual SInt64 LTell();
    virtual int GetLength();
    virtual SInt64 LGetLength();
    virtual int GetErrorCode();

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

#endif
