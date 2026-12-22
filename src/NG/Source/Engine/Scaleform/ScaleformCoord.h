// 0x802C4504, size 0x8, line 115
unsigned int Scaleform::CustomTranslator::GetCaps() const {
    return 2;
}

// 0x8029B3D4, size 0x3D8, line 206
// TODO: Scaleform::GSFMemoryFile::~GSFMemoryFile()

// 0x8029B01C, size 0x8, line 211
char *Scaleform::GSFMemoryFile::GetFilePath() {
    return this->filename;
}

// 0x802C3E18, size 0xC, line 216
bool Scaleform::GSFMemoryFile::IsValid() {
    return this->valid;
}

// 0x802C3E10, size 0x8, line 217
bool Scaleform::GSFMemoryFile::IsWritable() {
    return false;
}

// 0x802C3E08, size 0x8, line 218
int Scaleform::GSFMemoryFile::Tell() {
    return this->fileIndex;
}

// 0x802C3DFC, size 0xC, line 219
// TODO: long long Scaleform::GSFMemoryFile::LTell()

// 0x802C3DF4, size 0x8, line 220
int Scaleform::GSFMemoryFile::GetLength() {
    return this->fileSize;
}

// 0x802C3DE8, size 0xC, line 221
// TODO: long long Scaleform::GSFMemoryFile::LGetLength()

// 0x802C3DE0, size 0x8, line 222
int Scaleform::GSFMemoryFile::GetErrorCode() {
    return 0;
}

// 0x802C3DD8, size 0x8, line 224
int Scaleform::GSFMemoryFile::Write(const unsigned char *a0, int a1) {
    return 0;
}

// 0x802C4490, size 0x74, line 226
// TODO: int Scaleform::GSFMemoryFile::Read(unsigned char *, int)
//   locals: unsigned int actualSize

#ifdef NON_MATCHING
// 0x802C3DAC, size 0x2C, line 239. Compiles, but does not match the original code.
int Scaleform::GSFMemoryFile::SkipBytes(int a0) {
    int t1 = this->fileSize - this->fileIndex;
    int v1;
    if (a0 < t1) {
        v1 = a0;
    } else {
        v1 = t1;
    }
    this->fileIndex = this->fileIndex + a0;
    return v1;
}
#endif

// 0x802C3D9C, size 0x10, line 247
int Scaleform::GSFMemoryFile::BytesAvailable() {
    return this->fileSize - this->fileIndex;
}

// 0x802C3D94, size 0x8, line 248
bool Scaleform::GSFMemoryFile::Flush() {
    return true;
}

// 0x802C3D18, size 0x7C, line 251
// TODO: int Scaleform::GSFMemoryFile::Seek(int, int)

// 0x802C3CDC, size 0x3C, line 271
// TODO: long long Scaleform::GSFMemoryFile::LSeek(long long, int)

// 0x802C4464, size 0x2C, line 276
bool Scaleform::GSFMemoryFile::ChangeSize(int a0) {
    if (a0 < 0) {
        return false;
    } else {
        int t1 = this->fileIndex;
        this->fileSize = a0;
        if (t1 > a0) {
            this->fileIndex = a0;
        }
        return true;
    }
}

// 0x802C3CD4, size 0x8, line 288
int Scaleform::GSFMemoryFile::CopyFromStream(GFile *a0, int a1) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8029B398, size 0x3C, line 290. Compiles, but does not match the original code.
void Scaleform::GSFMemoryFile::setValid(bool a0) {
    int v1;
    if (a0 && this->filemem && this->fileSize > this->headerSize) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    this->valid = v1;
}
#endif

// 0x802C3CC0, size 0x14, line 295
bool Scaleform::GSFMemoryFile::Close() {
    this->valid = false;
    return false;
}

// 0x802C4088, size 0x3DC, line 349
// TODO: Scaleform::GTextureMemoryFile::~GTextureMemoryFile()

// 0x802C3E54, size 0x234, line 354
// TODO: int Scaleform::GTextureMemoryFile::Read(unsigned char *, int)
//   locals: int actualSize; int curIndex; int i

// 0x802C3E24, size 0x30, line 380
bool Scaleform::GTextureMemoryFile::ChangeSize(int a0) {
    if (a0 < 0) {
        return false;
    } else {
        int t1 = this->fileIndex;
        int t2 = a0 + 18;
        this->fileSize = t2;
        if (t1 > t2) {
            this->fileIndex = t2;
        }
        return true;
    }
}
