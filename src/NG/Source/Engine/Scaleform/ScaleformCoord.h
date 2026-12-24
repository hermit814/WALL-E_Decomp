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
long long Scaleform::GSFMemoryFile::LTell() {
    return (long long)this->fileIndex;
}

// 0x802C3DF4, size 0x8, line 220
int Scaleform::GSFMemoryFile::GetLength() {
    return this->fileSize;
}

// 0x802C3DE8, size 0xC, line 221
long long Scaleform::GSFMemoryFile::LGetLength() {
    return (long long)this->fileSize;
}

// 0x802C3DE0, size 0x8, line 222
int Scaleform::GSFMemoryFile::GetErrorCode() {
    return 0;
}

// 0x802C3DD8, size 0x8, line 224
int Scaleform::GSFMemoryFile::Write(const unsigned char *a0, int a1) {
    return 0;
}

// 0x802C4490, size 0x74, line 226
int Scaleform::GSFMemoryFile::Read(unsigned char *a0, int a1) {
    int t1 = this->fileIndex;
    int t2 = this->fileSize - t1;
    unsigned int actualSize;
    if (a1 < t2) {
        actualSize = a1;
    } else {
        actualSize = t2;
    }
    if (actualSize) {
        memcpy(a0, (const void *)((char *)this->filemem + t1), actualSize);
        this->fileIndex = this->fileIndex + actualSize;
    }
    return actualSize;
}

// 0x802C3DAC, size 0x2C, line 239
int Scaleform::GSFMemoryFile::SkipBytes(int a0) {
    int v1 = a0 < this->fileSize - this->fileIndex ? a0 : this->fileSize - (int)this->fileIndex;
    this->fileIndex += a0;
    return v1;
}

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
long long Scaleform::GSFMemoryFile::LSeek(long long a0, int a1) {
    return (long long)this->Seek((unsigned int)a0, a1);
}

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

// 0x8029B398, size 0x3C, line 290
inline bool inl6F9AFA_0(bool a0, Scaleform::GSFMemoryFile *self) { return a0 && self->filemem && self->fileSize > self->headerSize; }
void Scaleform::GSFMemoryFile::setValid(bool a0) {
    this->valid = inl6F9AFA_0(a0, this);
}

// 0x802C3CC0, size 0x14, line 295
bool Scaleform::GSFMemoryFile::Close() {
    this->valid = false;
    return false;
}

// 0x802C4088, size 0x3DC, line 349
// TODO: Scaleform::GTextureMemoryFile::~GTextureMemoryFile()

#ifdef NON_MATCHING
// 0x802C3E54, size 0x234, line 354. Compiles, but does not match the original code.
int Scaleform::GTextureMemoryFile::Read(unsigned char *a0, int a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = this->fileIndex - 18;
    int t2 = this->fileSize - t1;
    int actualSize;
    if (a1 < t2) {
        actualSize = a1;
    } else {
        actualSize = t2;
    }
    int curIndex = t1;
    unsigned char *v1 = a0;
    int v2 = actualSize;
    while (v2 > 0 && this->fileIndex < 18) {
        *v1 = this->headerInfo[curIndex];
        int t3 = this->fileIndex + 1;
        this->fileIndex = t3;
        curIndex = t3;
        v1++;
        v2--;
    }
    if (v2 > 0) {
        if (v2 > 0) {
            int t4 = v2 - 8;
            int v5 = 0;
            if (v2 > 8) {
                int v3 = 0;
                if (v2 >= 0 && v2 <= 0x7ffffffe) {
                    v3 = 1;
                }
                if (v3 && t4 > 0) {
                    int i = 0;
                    for (int i5 = 0; i5 < (unsigned int)(t4 + 7) >> 3; i5++) {
                        (&a0[v2 - i])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0x12);
                        (&a0[v2 - (i + 1)])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0x11);
                        (&a0[v2 - (i + 2)])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0x10);
                        (&a0[v2 - (i + 3)])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0xf);
                        (&a0[v2 - (i + 4)])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0xe);
                        (&a0[v2 - (i + 5)])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0xd);
                        (&a0[v2 - (i + 6)])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0xc);
                        (&a0[v2 - (i + 7)])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + i)) - 0xb);
                        i += 8;
                    }
                    v5 = i;
                }
            }
            if (v5 < v2) {
                int v6 = v5;
                for (int i6 = 0; i6 < v2 - v5; i6++) {
                    (&a0[v2 - v6])[-1] = *(unsigned char *)((char *)(this->fileIndex + ((char *)this->filemem + v6)) - 0x12);
                    v6++;
                }
            }
        }
        this->fileIndex = this->fileIndex + v2;
    }
    return v2;
}
#endif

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
