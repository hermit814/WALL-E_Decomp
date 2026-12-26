#include "GFunctions.h"
#include "GMemory.h"
#include "GDebug.h"
#include "GZlibFile.h"
#include "zlib.h"

// State of the decoder. The last kilobyte that has been unpacked is kept to be able to go back a little.
class GZLibFileImpl : public GNewOverrideBase {
public:
    enum { BacktrackBufferSize = 1024, DataBufferSize = 4096 };

    GPtr<GFile> pIn;
    z_stream ZStream;
    int InitialStreamPos;
    int LogicalStreamPos;
    bool AtEofFlag;
    int ErrorCode;
    int UserPos;
    int BacktrackTail;
    int BacktrackSize;
    UByte BacktrackBuffer[BacktrackBufferSize];
    UByte DataBuffer[DataBufferSize];

    GZLibFileImpl(GFile *pin) {
        pIn = pin;
        InitialStreamPos = pIn->Tell();
        LogicalStreamPos = 0;
        AtEofFlag = false;
        ErrorCode = 0;

        ZStream.zalloc = 0;
        ZStream.zfree = 0;
        ZStream.opaque = 0;
        ZStream.next_in = 0;
        ZStream.avail_in = 0;
        ZStream.next_out = 0;
        ZStream.avail_out = 0;

        int err = inflateInit(&ZStream);
        if (err != Z_OK) {
            ErrorCode = 1;
            return;
        }

        BacktrackSize = 0;
        BacktrackTail = 0;
        UserPos = 0;
    }

    // Starts again at the beginning
    void Reset() {
        ErrorCode = 0;
        AtEofFlag = false;
        int err = inflateReset(&ZStream);
        if (err != Z_OK) {
            ErrorCode = 1;
            return;
        }

        ZStream.next_in = 0;
        ZStream.avail_in = 0;
        ZStream.next_out = 0;
        ZStream.avail_out = 0;

        pIn->Seek(InitialStreamPos);
        LogicalStreamPos = 0;
        BacktrackSize = 0;
        BacktrackTail = 0;
        UserPos = 0;
    }

    int InflateFromStream(void *pdest, int bytes) {
        if (ErrorCode) return 0;

        ZStream.next_out = (UByte *)pdest;
        ZStream.avail_out = bytes;

        while (1) {
            if (ZStream.avail_in == 0) {
                int newBytes = pIn->Read(DataBuffer, DataBufferSize);
                if (newBytes == 0) break;
                ZStream.next_in = DataBuffer;
                ZStream.avail_in = newBytes;
            }

            int err = inflate(&ZStream, Z_SYNC_FLUSH);
            if (err == Z_STREAM_END) {
                AtEofFlag = true;
                break;
            }
            if (err != Z_OK) {
                ErrorCode = 1;
                break;
            }
            if (ZStream.avail_out == 0) break;
        }

        int bytesRead = bytes - ZStream.avail_out;
        LogicalStreamPos += bytesRead;
        return bytesRead;
    }

    int Inflate(void *pdest, int bytes) {
        int totalRead = 0, readBytes;
        UByte *pdata = (UByte *)pdest;

        // The first part may still be in the backtrack buffer
        if (UserPos < LogicalStreamPos) {
            int backtrackBytes = LogicalStreamPos - UserPos;
            readBytes = backtrackBytes > bytes ? bytes : backtrackBytes;
            int remaining = readBytes;

            if (backtrackBytes > BacktrackTail) {
                int offset = BacktrackSize - (backtrackBytes - BacktrackTail);
                int chunk = BacktrackSize - offset;
                if (chunk > readBytes) chunk = readBytes;
                memcpy(pdata, BacktrackBuffer + offset, chunk);
                remaining = readBytes - chunk;
                backtrackBytes -= chunk;
                pdata += chunk;
            }
            if (remaining > 0) {
                memcpy(pdata, BacktrackBuffer + (BacktrackTail - backtrackBytes), remaining);
                pdata += remaining;
            }
            UserPos += readBytes;
            bytes -= readBytes;
            totalRead += readBytes;
        }

        if (bytes > 0) {
            readBytes = InflateFromStream(pdata, bytes);

            if (readBytes >= BacktrackBufferSize) {
                BacktrackTail = BacktrackBufferSize;
                BacktrackSize = BacktrackBufferSize;
                memcpy(BacktrackBuffer, pdata + (readBytes - BacktrackSize), BacktrackBufferSize);
            } else if (readBytes > 0) {
                int space = BacktrackBufferSize - BacktrackTail;
                int chunk = space < readBytes ? space : readBytes;
                if (chunk > 0) {
                    memcpy(BacktrackBuffer + BacktrackTail, pdata, chunk);
                    BacktrackTail += chunk;
                    pdata += chunk;
                }
                if (readBytes > chunk) {
                    BacktrackTail = readBytes - chunk;
                    memcpy(BacktrackBuffer, pdata, BacktrackTail);
                }
                if (BacktrackSize < BacktrackBufferSize) {
                    BacktrackSize += readBytes;
                    if (BacktrackSize > BacktrackBufferSize) BacktrackSize = BacktrackBufferSize;
                }
            }
            UserPos = LogicalStreamPos;
            totalRead += readBytes;
        }
        return totalRead;
    }

    // The other file continues behind the data that has been used
    void RewindUnusedBytes() {
        if (ZStream.avail_in > 0) {
            int pos = pIn->Tell();
            int rewoundPos = pos - ZStream.avail_in;
            pIn->Seek(rewoundPos);
        }
    }

    void SetPosition(int offset) {
        if (offset < LogicalStreamPos) {
            if (offset >= LogicalStreamPos - BacktrackSize) {
                UserPos = offset;
                return;
            }
            Reset();
        } else if (offset > LogicalStreamPos) {
            UserPos = LogicalStreamPos;
        }

        // Read up to the new position
        while (UserPos < offset) {
            UByte temp[DataBufferSize];
            int toRead = offset - UserPos;
            int readNow = toRead < DataBufferSize ? toRead : DataBufferSize;
            int bytesRead = Inflate(temp, readNow);
            if (bytesRead == 0) break;
        }
    }
};

GZLibFile::GZLibFile(GFile *psourceFile) {
    pImpl = 0;
    if (psourceFile && psourceFile->IsValid()) pImpl = new GZLibFileImpl(psourceFile);
}

GZLibFile::~GZLibFile() {
    if (pImpl) {
        pImpl->RewindUnusedBytes();
        inflateEnd(&pImpl->ZStream);
        delete pImpl;
    }
}

const char *GZLibFile::GetFilePath() {
    return pImpl ? pImpl->pIn->GetFilePath() : 0;
}

bool GZLibFile::IsValid() {
    return pImpl != 0;
}

int GZLibFile::Tell() {
    if (!pImpl) return -1;
    return pImpl->UserPos;
}

SInt64 GZLibFile::LTell() {
    return Tell();
}

int GZLibFile::GetLength() {
    if (!pImpl) return 0;
    if (pImpl->ErrorCode) return 0;

    int oldPos = pImpl->UserPos;
    int endPos = SeekToEnd();
    Seek(oldPos);
    return endPos;
}

SInt64 GZLibFile::LGetLength() {
    return GetLength();
}

int GZLibFile::GetErrorCode() {
    return pImpl ? pImpl->ErrorCode : 0;
}

int GZLibFile::Write(const UByte *pbuffer, int numBytes) {
    GFC_DEBUG_WARNING(1, "GZLibFile::Write not supported");
    return 0;
}

int GZLibFile::Read(UByte *pbuffer, int numBytes) {
    if (!pImpl) return -1;
    return pImpl->Inflate(pbuffer, numBytes);
}

int GZLibFile::SkipBytes(int numBytes) {
    return Seek(numBytes, Seek_Cur);
}

int GZLibFile::BytesAvailable() {
    if (!pImpl) return 0;
    if (pImpl->ErrorCode) return 0;

    int oldPos = pImpl->UserPos;
    int endPos = SeekToEnd();
    Seek(oldPos);
    return endPos - oldPos;
}

bool GZLibFile::Flush() {
    return true;
}

int GZLibFile::Seek(int offset, int origin) {
    if (!pImpl) return -1;
    if (pImpl->ErrorCode) return pImpl->UserPos;

    switch (origin) {
    case Seek_Cur:
        offset += pImpl->UserPos;
    case Seek_Set:
    seekSet:
        pImpl->SetPosition(offset);
        break;

    case Seek_End:
        pImpl->SetPosition(0x7FFFFFFF);
        if (offset) {
            offset += pImpl->UserPos;
            goto seekSet;
        }
        break;
    }
    return pImpl->UserPos;
}

SInt64 GZLibFile::LSeek(SInt64 offset, int origin) {
    return Seek((int)offset, origin);
}

bool GZLibFile::ChangeSize(int newSize) {
    GFC_DEBUG_WARNING(1, "GZLibFile::ChangeSize not supported");
    return false;
}

int GZLibFile::CopyFromStream(GFile *pstream, int byteSize) {
    GFC_DEBUG_WARNING(1, "GZLibFile::CopyFromStream not supported");
    return 0;
}

bool GZLibFile::Close() {
    if (!pImpl) return false;

    pImpl->RewindUnusedBytes();
    int err = inflateEnd(&pImpl->ZStream);
    pImpl->pIn->Close();
    delete pImpl;
    pImpl = 0;
    return err == Z_OK;
}
