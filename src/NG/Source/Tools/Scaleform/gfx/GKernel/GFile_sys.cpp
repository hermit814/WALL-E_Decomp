#include "GTypes.h"
#include "GFunctions.h"
#include "GMemory.h"
#include "GDebug.h"
#include "GFile.h"

extern "C" {
typedef struct _FILE FILE;
extern int errno;
FILE *fopen(const char *, const char *);
int fclose(FILE *);
int fflush(FILE *);
int fseek(FILE *, long, int);
long ftell(FILE *);
void rewind(FILE *);
size_t fread(void *, size_t, size_t, FILE *);
size_t fwrite(const void *, size_t, size_t, FILE *);
}

enum { EPERM = 1, ENOENT = 2, EACCES = 13, ENOSPC = 28 };
enum { SEEK_SET = 0, SEEK_CUR = 1, SEEK_END = 2 };

// File that could not be opened, or has been closed
class GUnopenedFile : public GFile {
public:
    GUnopenedFile() {}
    virtual ~GUnopenedFile() {}

    virtual const char *GetFilePath() { return 0; }

    virtual bool IsValid() { return false; }
    virtual bool IsWritable() { return false; }

    virtual int Tell() { return 0; }
    virtual SInt64 LTell() { return 0; }
    virtual int GetLength() { return 0; }
    virtual SInt64 LGetLength() { return 0; }

    virtual int GetErrorCode() { return Error_FileNotFound; }

    virtual int Write(const UByte *pbuffer, int numBytes) { return -1; }
    virtual int Read(UByte *pbuffer, int numBytes) { return -1; }
    virtual int SkipBytes(int numBytes) { return 0; }
    virtual int BytesAvailable() { return 0; }
    virtual bool Flush() { return false; }
    virtual int Seek(int offset, int origin) { return -1; }
    virtual SInt64 LSeek(SInt64 offset, int origin) { return -1; }

    virtual bool ChangeSize(int newSize) { return false; }
    virtual int CopyFromStream(GFile *pstream, int byteSize) { return -1; }
    virtual bool Close() { return false; }
    virtual bool CloseCancel() { return false; }
};

// File of the C library
class GFILEFile : public GFile {
protected:
    enum { LastOp_None = 0, LastOp_Read = 1, LastOp_Write = 2 };

    char *pFileName;
    bool Opened;
    FILE *fs;
    int OpenFlags;
    int ErrorCode;
    int LastOp;

public:
    GFILEFile(const char *pfileName, int flags, int mode);
    virtual ~GFILEFile() {
        if (Opened) Close();
        if (pFileName) GFREE(pFileName);
    }

    virtual const char *GetFilePath();
    virtual bool IsValid();
    virtual bool IsWritable();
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

// Error code for the last failed call of the C library
static int GFC_error() {
    if (errno == ENOENT) return GFileConstants::Error_FileNotFound;
    if (errno == EACCES || errno == EPERM) return GFileConstants::Error_Access;
    if (errno == ENOSPC) return GFileConstants::Error_DiskFull;
    return GFileConstants::Error_IOError;
}

GFILEFile::GFILEFile(const char *pfileName, int flags, int mode) {
    int nameLength = strlen(pfileName);
    pFileName = (char *)GALLOC(nameLength + 1);
    memcpy(pFileName, pfileName, nameLength + 1);
    OpenFlags = flags;

    const char *omode = "rb";
    if (flags & Open_Truncate) {
        if (flags & Open_Read) omode = "w+b";
        else omode = "wb";
    } else if (flags & Open_Create) {
        if (flags & Open_Read) omode = "a+b";
        else omode = "ab";
    } else if (flags & Open_Write) {
        omode = "r+b";
    }

    fs = fopen(pFileName, omode);
    if (fs) rewind(fs);
    Opened = (fs != 0);
    if (!Opened) ErrorCode = GFC_error();
    else ErrorCode = 0;
    LastOp = LastOp_None;
}

const char *GFILEFile::GetFilePath() {
    return pFileName;
}

bool GFILEFile::IsValid() {
    return Opened;
}

bool GFILEFile::IsWritable() {
    return IsValid() && (OpenFlags & Open_Write);
}

int GFILEFile::Tell() {
    int pos = ftell(fs);
    if (pos < 0) ErrorCode = GFC_error();
    return pos;
}

SInt64 GFILEFile::LTell() {
    int pos = ftell(fs);
    if (pos < 0) ErrorCode = GFC_error();
    return pos;
}

int GFILEFile::GetLength() {
    int pos = Tell();
    if (pos >= 0) {
        SeekToEnd();
        int size = Tell();
        Seek(pos);
        return size;
    }
    return -1;
}

SInt64 GFILEFile::LGetLength() {
    return GetLength();
}

int GFILEFile::GetErrorCode() {
    return ErrorCode;
}

int GFILEFile::Write(const UByte *pbuffer, int numBytes) {
    if (LastOp && LastOp != LastOp_Write) fflush(fs);
    LastOp = LastOp_Write;
    int written = fwrite(pbuffer, 1, numBytes, fs);
    if (written < numBytes) ErrorCode = GFC_error();
    return written;
}

int GFILEFile::Read(UByte *pbuffer, int numBytes) {
    if (LastOp && LastOp != LastOp_Read) fflush(fs);
    LastOp = LastOp_Read;
    int read = fread(pbuffer, 1, numBytes, fs);
    if (read < numBytes) ErrorCode = GFC_error();
    return read;
}

int GFILEFile::SkipBytes(int numBytes) {
    SInt64 pos = LTell();
    SInt64 newPos = LSeek(numBytes, Seek_Cur);
    if (pos == -1 || newPos == -1) return -1;
    return (int)(newPos - (int)pos);
}

int GFILEFile::BytesAvailable() {
    SInt64 pos = LTell();
    SInt64 endPos = LGetLength();
    if (pos == -1 || endPos == -1) {
        ErrorCode = GFC_error();
        return 0;
    }
    ErrorCode = 0;
    return (int)(endPos - (int)pos);
}

bool GFILEFile::Flush() {
    return !fflush(fs);
}

int GFILEFile::Seek(int offset, int origin) {
    int newOrigin = 0;
    switch (origin) {
    case Seek_Set: newOrigin = SEEK_SET; break;
    case Seek_Cur: newOrigin = SEEK_CUR; break;
    case Seek_End: newOrigin = SEEK_END; break;
    }

    if (newOrigin == SEEK_SET && offset == Tell()) return Tell();
    if (fseek(fs, offset, newOrigin)) return -1;
    return Tell();
}

SInt64 GFILEFile::LSeek(SInt64 offset, int origin) {
    return Seek((int)offset, origin);
}

bool GFILEFile::ChangeSize(int newSize) {
    GFC_DEBUG_WARNING(1, "GFile::ChangeSize is not supported");
    ErrorCode = Error_IOError;
    return false;
}

int GFILEFile::CopyFromStream(GFile *pstream, int byteSize) {
    UByte buff[0x4000];
    int count = 0;
    int szRequest, szRead, szWritten;

    while (byteSize) {
        szRequest = (byteSize > int(sizeof(buff))) ? int(sizeof(buff)) < byteSize : byteSize;

        szRead = pstream->Read(buff, szRequest);
        szWritten = 0;
        if (szRead > 0) szWritten = Write(buff, szRead);

        count += szWritten;
        byteSize -= szWritten;
        if (szWritten < szRequest) break;
    }
    return count;
}

bool GFILEFile::Close() {
    bool closeRet = !fclose(fs);
    if (!closeRet) {
        ErrorCode = GFC_error();
        return false;
    }
    Opened = false;
    fs = 0;
    ErrorCode = 0;
    return true;
}

GBufferedFile::GBufferedFile() : GDelegatedFile() {
    pBuffer = (UByte *)GALLOC_ALIGN(BufferSize, 32);
    BufferMode = NoBuffer;
    FilePos = 0;
    Pos = 0;
    DataSize = 0;
}

GBufferedFile::GBufferedFile(GFile *pfile) : GDelegatedFile(pfile) {
    pBuffer = (UByte *)GALLOC_ALIGN(BufferSize, 32);
    BufferMode = NoBuffer;
    FilePos = pfile->LTell();
}

GBufferedFile::~GBufferedFile() {
    if (pFile) FlushBuffer();
    if (pBuffer) GFREE_ALIGN(pBuffer);
}

inline bool GBufferedFile::SetBufferMode(BufferModeType mode) {
    if (!pBuffer) return false;

    if (mode != BufferMode) FlushBuffer();

    if (mode == WriteBuffer && (!pFile || !pFile->IsWritable())) return false;

    BufferMode = mode;
    Pos = 0;
    DataSize = 0;
    return true;
}

void GBufferedFile::FlushBuffer() {
    switch (BufferMode) {
    case WriteBuffer:
        FilePos += pFile->Write(pBuffer, Pos);
        Pos = 0;
        break;

    case ReadBuffer:
        // Go back to where the caller is
        if ((int)(DataSize - Pos) > 0) FilePos = pFile->LSeek(-(int)(DataSize - Pos), Seek_Cur);
        DataSize = 0;
        Pos = 0;
        break;

    default: break;
    }
}

inline void GBufferedFile::LoadBuffer() {
    if (BufferMode == ReadBuffer) {
        int sz = pFile->Read(pBuffer, BufferSize);
        DataSize = sz < 0 ? 0 : (UInt)sz;
        Pos = 0;
        FilePos += DataSize;
    }
}

int GBufferedFile::Tell() {
    if (BufferMode == ReadBuffer) return (int)(FilePos - DataSize + Pos);

    int pos = pFile->Tell();
    if (pos != -1) {
        switch (BufferMode) {
        case ReadBuffer: pos -= (DataSize - Pos); break;
        case WriteBuffer: pos += Pos; break;
        default: break;
        }
    }
    return pos;
}

SInt64 GBufferedFile::LTell() {
    if (BufferMode == ReadBuffer) return FilePos - DataSize + Pos;

    SInt64 pos = pFile->LTell();
    if (pos != -1) {
        switch (BufferMode) {
        case ReadBuffer: pos -= (DataSize - Pos); break;
        case WriteBuffer: pos += Pos; break;
        default: break;
        }
    }
    return pos;
}

int GBufferedFile::GetLength() {
    int len = pFile->GetLength();
    // The file gets longer with the data in the buffer
    if (len != -1 && BufferMode == WriteBuffer) {
        int currPos = pFile->Tell() + Pos;
        if (currPos > len) len = currPos;
    }
    return len;
}

SInt64 GBufferedFile::LGetLength() {
    SInt64 len = pFile->LGetLength();
    if (len != -1 && BufferMode == WriteBuffer) {
        SInt64 currPos = pFile->LTell() + Pos;
        if (currPos > len) len = currPos;
    }
    return len;
}

int GBufferedFile::Write(const UByte *psourceBuffer, int numBytes) {
    if (BufferMode == WriteBuffer || SetBufferMode(WriteBuffer)) {
        if (BufferSize - (int)Pos < numBytes) {
            FlushBuffer();
            // Large blocks go straight to the file
            if (numBytes > BufferTolerance) {
                int sz = pFile->Write(psourceBuffer, numBytes);
                if (sz > 0) FilePos += sz;
                return sz;
            }
        }
        memcpy(pBuffer + Pos, psourceBuffer, numBytes);
        Pos += numBytes;
        return numBytes;
    }

    int sz = pFile->Write(psourceBuffer, numBytes);
    if (sz > 0) FilePos += sz;
    return sz;
}

int GBufferedFile::Read(UByte *pdestBuffer, int numBytes) {
    if (BufferMode == ReadBuffer || SetBufferMode(ReadBuffer)) {
        int totalRead = 0;

        while (numBytes > 0) {
            if ((int)(DataSize - Pos) >= numBytes) {
                memcpy(pdestBuffer, pBuffer + Pos, numBytes);
                Pos += numBytes;
                return totalRead + numBytes;
            }

            int readBytes = (int)(DataSize - Pos);
            memcpy(pdestBuffer, pBuffer + Pos, readBytes);
            numBytes -= readBytes;
            pdestBuffer += readBytes;
            Pos = DataSize;
            totalRead += readBytes;

            LoadBuffer();
            if (FilePos >= (UInt64)GetLength() && Pos == DataSize) return totalRead;
        }
        return totalRead;
    }

    int sz = pFile->Read(pdestBuffer, numBytes);
    if (sz > 0) FilePos += sz;
    return sz;
}

int GBufferedFile::SkipBytes(int numBytes) {
    int skippedBytes = 0;

    if (BufferMode == ReadBuffer) {
        skippedBytes = ((int)DataSize - (int)Pos >= numBytes) ? numBytes : (DataSize - Pos);
        Pos += skippedBytes;
        numBytes -= skippedBytes;
    }

    if (numBytes) {
        numBytes = pFile->SkipBytes(numBytes);
        if (numBytes != -1) {
            skippedBytes += numBytes;
            FilePos += numBytes;
        } else if (skippedBytes <= 0) {
            skippedBytes = -1;
        }
    }
    return skippedBytes;
}

int GBufferedFile::BytesAvailable() {
    int available = pFile->BytesAvailable();
    switch (BufferMode) {
    case ReadBuffer: available += DataSize - Pos; break;
    case WriteBuffer:
        available -= Pos;
        if (available < 0) available = 0;
        break;
    default: break;
    }
    return available;
}

bool GBufferedFile::Flush() {
    FlushBuffer();
    return pFile->Flush();
}

int GBufferedFile::Seek(int offset, int origin) {
    // Stay in the buffer if possible
    if (origin == Seek_Cur && offset + Pos < DataSize) {
        Pos += offset;
        return (int)(FilePos - DataSize + Pos);
    }
    if (origin == Seek_Set && (UInt)offset >= FilePos - DataSize && (UInt)offset < FilePos) {
        Pos = (UInt)(offset - FilePos + DataSize);
        return (int)(FilePos - DataSize + Pos);
    }

    FlushBuffer();
    FilePos = pFile->Seek(offset, origin);
    return (int)FilePos;
}

SInt64 GBufferedFile::LSeek(SInt64 offset, int origin) {
    if (origin == Seek_Cur && offset + Pos < (SInt64)DataSize) {
        Pos += (UInt)offset;
        return FilePos - DataSize + Pos;
    }
    if (origin == Seek_Set && offset >= (SInt64)(FilePos - DataSize) && offset < (SInt64)FilePos) {
        Pos = (UInt)(offset - FilePos + DataSize);
        return FilePos - DataSize + Pos;
    }

    FlushBuffer();
    FilePos = pFile->LSeek(offset, origin);
    return FilePos;
}

bool GBufferedFile::ChangeSize(int newSize) {
    FlushBuffer();
    return pFile->ChangeSize(newSize);
}

int GBufferedFile::CopyFromStream(GFile *pstream, int byteSize) {
    UByte buff[0x4000];
    int count = 0;
    int szRequest, szRead, szWritten;

    while (byteSize) {
        szRequest = (byteSize > int(sizeof(buff))) ? int(sizeof(buff)) < byteSize : byteSize;

        szRead = pstream->Read(buff, szRequest);
        szWritten = 0;
        if (szRead > 0) szWritten = Write(buff, szRead);

        count += szWritten;
        byteSize -= szWritten;
        if (szWritten < szRequest) break;
    }
    return count;
}

bool GBufferedFile::Close() {
    switch (BufferMode) {
    case WriteBuffer: FlushBuffer(); break;
    case ReadBuffer: BufferMode = NoBuffer; break;
    default: break;
    }
    return pFile->Close();
}

GSysFile::GSysFile(const char *ppath, int flags, int mode) : GDelegatedFile(0) {
    pFile = *new GFILEFile(ppath, flags, mode);
    if (pFile && !pFile->IsValid()) pFile = *new GUnopenedFile;
}

bool GSysFile::GetFileStat(GFileStat *pfileStat, const char *ppath) {
    return false;
}

int GSysFile::GetErrorCode() {
    return pFile ? pFile->GetErrorCode() : Error_FileNotFound;
}

bool GSysFile::IsValid() {
    return pFile && pFile->IsValid();
}

bool GSysFile::Close() {
    if (IsValid()) {
        pFile->Close();
        pFile = *new GUnopenedFile;
        return true;
    }
    return false;
}
