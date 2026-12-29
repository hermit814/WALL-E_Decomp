// ScaleformCoord.h.cpp: written by hand, 23 of 24 functions match the original (REV0).
// Not matching yet:
//   Scaleform::GTextureMemoryFile::Read

// members that are defined in the header

// 0x802C4504, size 0x8, line 115
unsigned int Scaleform::CustomTranslator::GetCaps() const { return Cap_ReceiveHtml; }

// inlined everywhere, size 0xB4
Scaleform::GSFMemoryFile::GSFMemoryFile(GSFMemoryFile *src)
{
    filemem = src->filemem;
    fileIndex = 0;
    fileSize = src->fileSize;
    headerSize = src->headerSize;
    setValid(true);

    filename = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_Scaleform, strlen(src->filename) + 1);
    strcpy(filename, src->filename);
}

// 0x8029B3D4, size 0x3D8, line 206
Scaleform::GSFMemoryFile::~GSFMemoryFile()
{
    DeleteArray(Memory::GlobalHeap, filename, strlen(filename) + 1);
}

// 0x8029B01C, size 0x8, line 211
char *Scaleform::GSFMemoryFile::GetFilePath() { return filename; }

// 0x802C3E18, size 0xC, line 216
bool Scaleform::GSFMemoryFile::IsValid() { return valid; }

// 0x802C3E10, size 0x8, line 217
bool Scaleform::GSFMemoryFile::IsWritable() { return false; }

// 0x802C3E08, size 0x8, line 218
int Scaleform::GSFMemoryFile::Tell() { return fileIndex; }

// 0x802C3DFC, size 0xC, line 219
long long Scaleform::GSFMemoryFile::LTell() { return fileIndex; }

// 0x802C3DF4, size 0x8, line 220
int Scaleform::GSFMemoryFile::GetLength() { return fileSize; }

// 0x802C3DE8, size 0xC, line 221
long long Scaleform::GSFMemoryFile::LGetLength() { return fileSize; }

// 0x802C3DE0, size 0x8, line 222
int Scaleform::GSFMemoryFile::GetErrorCode() { return 0; }

// 0x802C3DD8, size 0x8, line 224
int Scaleform::GSFMemoryFile::Write(const unsigned char *pbufer, int numBytes) { return 0; }

// 0x802C4490, size 0x74, line 226
int Scaleform::GSFMemoryFile::Read(unsigned char *pbufer, int numBytes)
{
    int actualSize = numBytes < fileSize - fileIndex ? numBytes : fileSize - fileIndex;

    if (actualSize)
    {
        memcpy(pbufer, (unsigned char *)filemem + fileIndex, actualSize);
        fileIndex += actualSize;
    }

    return actualSize;
}

// 0x802C3DAC, size 0x2C, line 239
int Scaleform::GSFMemoryFile::SkipBytes(int numBytes)
{
    int actualSize = numBytes < fileSize - fileIndex ? numBytes : fileSize - fileIndex;

    fileIndex += numBytes;

    return actualSize;
}

// 0x802C3D9C, size 0x10, line 247
int Scaleform::GSFMemoryFile::BytesAvailable() { return fileSize - fileIndex; }

// 0x802C3D94, size 0x8, line 248
bool Scaleform::GSFMemoryFile::Flush() { return true; }

// 0x802C3D18, size 0x7C, line 251
int Scaleform::GSFMemoryFile::Seek(int offset, int origin)
{
    switch (origin)
    {
        case 0:
            fileIndex = offset < fileSize ? offset : fileSize;
            break;
        case 1:
            fileIndex += offset;
            if (fileIndex > fileSize) fileIndex = fileSize;
            break;
        case 2:
            fileIndex = offset < fileSize ? fileSize - offset : 0;
            break;
    }

    return fileIndex;
}

// 0x802C3CDC, size 0x3C, line 271
long long Scaleform::GSFMemoryFile::LSeek(long long offset, int origin) { return Seek((unsigned int)offset, origin); }

// 0x802C4464, size 0x2C, line 276
bool Scaleform::GSFMemoryFile::ChangeSize(int newSize)
{
    if (newSize < 0)
        return false;

    fileSize = newSize;
    if (fileIndex > fileSize)
        fileIndex = fileSize;

    return true;
}

// 0x802C3CD4, size 0x8, line 288
int Scaleform::GSFMemoryFile::CopyFromStream(GFile *pstream, int byteSize) { return 0; }

// 0x8029B398, size 0x3C, line 290
void Scaleform::GSFMemoryFile::setValid(bool v)
{
    valid = v && filemem && fileSize > headerSize;
}

// 0x802C3CC0, size 0x14, line 295
bool Scaleform::GSFMemoryFile::Close()
{
    valid = false;
    return false;
}

// inlined everywhere, size 0x74
Scaleform::GTextureMemoryFile::GTextureMemoryFile(GTextureMemoryFile *src) : GSFMemoryFile(src)
{
    for (int i = 0; i < 18; i++)
        headerInfo[i] = src->headerInfo[i];
}

// 0x802C4088, size 0x3DC, line 349
Scaleform::GTextureMemoryFile::~GTextureMemoryFile()
{
    NGASSERT(valid);
}

// 0x802C3E54, size 0x234, line 354 (does not match yet)
int Scaleform::GTextureMemoryFile::Read(unsigned char *pbufer, int numBytes)
{
    int curIndex = fileIndex - 18;
    int actualSize = numBytes < fileSize - curIndex ? numBytes : fileSize - curIndex;


    for (int i = 0; actualSize > 0 && fileIndex < 18; i++)
    {
        pbufer[i] = headerInfo[curIndex];
        curIndex = ++fileIndex;
        actualSize--;
    }

    if (actualSize > 0)
    {
        for (int i = 0; i < actualSize; i++)
            pbufer[actualSize - i - 1] = ((unsigned char *)filemem)[i + fileIndex - 18];

        fileIndex += actualSize;
    }

    return actualSize;
}

// 0x802C3E24, size 0x30, line 380
bool Scaleform::GTextureMemoryFile::ChangeSize(int newSize)
{
    if (newSize < 0)
        return false;

    fileSize = newSize + 18;
    if (fileIndex > fileSize)
        fileIndex = fileSize;

    return true;
}
