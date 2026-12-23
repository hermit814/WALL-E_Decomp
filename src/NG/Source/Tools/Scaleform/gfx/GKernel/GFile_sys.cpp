// GFile_sys.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_8504 { char pad[12]; virtual void f0(); virtual char * f1(); };
struct VObj_C_10_5F8D { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(unsigned char *, int); };
struct VObj_C_11_E2EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual int f11(int); };
struct VObj_C_12_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(); };
struct VObj_C_14_0600 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(int, int); };
struct VObj_C_14_C6DC { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int, int); };
struct VObj_C_17_E573 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(GFile *, int); };
struct VObj_C_18_A1C4 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual bool f18(); };
struct VObj_C_2_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_C_4_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_C_6_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_C_8_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
struct VObj_C_9_D113 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(const unsigned char *, int); };
extern "C" int errno;
extern "C" int fflush(void *);
extern "C" unsigned long fread(void *, unsigned long, unsigned long, void *);
extern "C" unsigned long fwrite(const void *, unsigned long, unsigned long, void *);
#ifdef NON_MATCHING
struct VObj_C_18_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); };
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" int __vt__13GUnopenedFile[];
extern "C" int fclose(void *);
extern "C" int fseek(void *, long, int);
extern "C" long ftell(void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805CC590, size 0x158, TODO: __ct__9GFILEFileFPCcii
// 0x805CC6F0, size 0x8, line 240
char *GFILEFile::GetFilePath() {
    return this->pFileName;
}

// 0x805CC700, size 0x8, line 247
bool GFILEFile::IsValid() {
    return this->Opened;
}

// 0x805CC710, size 0x60, line 251
bool GFILEFile::IsWritable() {
    int v1 = 0;
    if (((VObj_C_2_005A *)this)->f2() && this->OpenFlags & 2) {
        v1 = 1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x805CC770, size 0x78, line 263. Compiles, but does not match the original code.
int GFILEFile::Tell() {
    _FILE *t1 = this->fs;
    long t2 = ftell(t1);
    if (t2 < 0) {
        int v2;
        if (errno == 2) {
            v2 = 4097;
        } else {
            int v1;
            if (errno != 13 && errno != 1) {
                v1 = (errno == 28) + 4099;
            } else {
                v1 = 4098;
            }
            v2 = v1;
        }
        this->ErrorCode = v2;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x805CC7F0, size 0x80, line 271. Compiles, but does not match the original code.
long long GFILEFile::LTell() {
    _FILE *t1 = this->fs;
    long t2 = ftell(t1);
    if (t2 < 0) {
        int v2;
        int v1;
        if (errno == 2) {
            v1 = 4097;
            v2 = v1;
        } else {
            switch (errno) {
            default: {
                v1 = (errno == 28) + 4099;
                break;
            }
            }
        }
        this->ErrorCode = v2;
    }
    return (long long)t2;
}
#endif

// 0x805CC870, size 0xB0, line 279
int GFILEFile::GetLength() {
    int t1 = ((VObj_C_4_005A *)this)->f4();
    int pos = t1;
    if (t1 >= 0) {
        ((VObj_C_14_C6DC *)this)->f14(0, 2);
        int size = ((VObj_C_4_005A *)this)->f4();
        ((VObj_C_14_C6DC *)this)->f14(pos, 0);
        return size;
    }
    return -1;
}

// 0x805CC920, size 0x34, line 291
long long GFILEFile::LGetLength() {
    return (long long)((VObj_C_6_005A *)this)->f6();
}

// 0x805CC960, size 0x8, line 296
int GFILEFile::GetErrorCode() {
    return this->ErrorCode;
}

// 0x805CC970, size 0xC0, line 302
int GFILEFile::Write(const unsigned char *pbuffer, int numBytes) {
    if (this->LastOp && this->LastOp != 2) {
        fflush(this->fs);
    }
    this->LastOp = 2;
    unsigned long t2 = fwrite(pbuffer, 1, numBytes, this->fs);
    if ((int)t2 < numBytes) {
        int v2;
        if (errno == 2) {
            v2 = 4097;
        } else {
            int v1;
            if (errno == 13 || errno == 1) {
                v1 = 4098;
            } else {
                v1 = (errno == 28) + 4099;
            }
            v2 = v1;
        }
        this->ErrorCode = v2;
    }
    return t2;
}

// 0x805CCA30, size 0xC0, line 313
int GFILEFile::Read(unsigned char *pbuffer, int numBytes) {
    if (this->LastOp && this->LastOp != 1) {
        fflush(this->fs);
    }
    this->LastOp = 1;
    unsigned long t2 = fread(pbuffer, 1, numBytes, this->fs);
    if ((int)t2 < numBytes) {
        int v2;
        if (errno == 2) {
            v2 = 4097;
        } else {
            int v1;
            if (errno == 13 || errno == 1) {
                v1 = 4098;
            } else {
                v1 = (errno == 28) + 4099;
            }
            v2 = v1;
        }
        this->ErrorCode = v2;
    }
    return t2;
}

// 0x805CCAF0, size 0xA8, TODO: SkipBytes__9GFILEFileFi
// 0x805CCBA0, size 0xE0, TODO: BytesAvailable__9GFILEFileFv
// 0x805CCC80, size 0x2C, line 360
bool GFILEFile::Flush() {
    return fflush(this->fs) == 0;
}

#ifdef NON_MATCHING
// 0x805CCCB0, size 0xE0, line 365. Compiles, but does not match the original code.
int GFILEFile::Seek(int offset, int a1) {
    int newOrigin = 0;
    if (a1) {
        if (a1 != 1) {
            newOrigin = a1 != 2 ? newOrigin : 2;
        } else {
            newOrigin = 1;
        }
    } else {
        newOrigin = 0;
    }
    if (!newOrigin) {
        if (offset == this->Tell()) {
            return this->Tell();
        }
    }
    if (fseek(this->fs, offset, newOrigin)) {
        return -1;
    }
    return this->Tell();
}
#endif

// 0x805CCD90, size 0x3C, line 383
long long GFILEFile::LSeek(long long a0, int a1) {
    return (long long)((VObj_C_14_0600 *)this)->f14((unsigned int)a0, a1);
}

// 0x805CCDD0, size 0x10, line 388
bool GFILEFile::ChangeSize(int a0) {
    this->ErrorCode = 4099;
    return false;
}

#ifdef NON_MATCHING
// 0x805CCDE0, size 0xC4, line 396. Compiles, but does not match the original code.
int GFILEFile::CopyFromStream(GFile *pstream, int byteSize) {
    unsigned char buff[16384];
    int v1 = byteSize;
    int count = 0;
    while (v1) {
        bool v2;
        if (v1 > 16384) {
            v2 = v1 > 16384;
        } else {
            v2 = v1;
        }
        int t1 = pstream->Read(buff, v2);
        int szWritten;
        if (t1 > 0) {
            int t2 = this->Write(buff, t1);
            szWritten = t2;
        } else {
            szWritten = 0;
        }
        int t3 = count + szWritten;
        int t4 = v1 - szWritten;
        if (szWritten < v2) {
            v1 = t4;
            count = t3;
            break;
        }
        v1 = v1;
        count = count;
    }
    return count;
}
#endif

#ifdef NON_MATCHING
// 0x805CCEB0, size 0x98, line 420. Compiles, but does not match the original code.
bool GFILEFile::Close() {
    _FILE *t1 = this->fs;
    if (!(fclose(t1) == 0)) {
        bool v1;
        if (errno == 2) {
            v1 = 4097;
        } else {
            bool closeRet;
            if (errno != 13 && errno != 1) {
                closeRet = (errno == 28) + 4099;
            } else {
                closeRet = 4098;
            }
            v1 = closeRet;
        }
        this->ErrorCode = v1;
        return false;
    } else {
        this->Opened = false;
        this->fs = 0;
        this->ErrorCode = 0;
        return true;
    }
}
#endif

// 0x805CCF50, size 0x90
#pragma dont_inline on
void emit_1(GDelegatedFile *p) { p->GDelegatedFile::~GDelegatedFile(); }
#pragma dont_inline reset
void flush_1() {}

// 0x805CCFE0, size 0xAC, TODO: __ct__13GBufferedFileFP5GFile
// 0x805CD090, size 0xC4, TODO: __dt__13GBufferedFileFv
// 0x805CD160, size 0xC8, TODO: FlushBuffer__13GBufferedFileFv
// 0x805CD230, size 0xA8, TODO: Tell__13GBufferedFileFv
// 0x805CD2E0, size 0xC8, TODO: LTell__13GBufferedFileFv
// 0x805CD3B0, size 0x88, line 669
int GBufferedFile::GetLength() {
    GFile *t1 = this->pFile.pObject;
    int t2 = ((VObj_C_6_005A *)t1)->f6();
    int len = t2;
    if (t2 != -1 && this->BufferMode == 2) {
        GFile *t3 = this->pFile.pObject;
        int currPos = this->Pos + ((VObj_C_4_005A *)t3)->f4();
        if (currPos > len) {
            len = currPos;
        }
    }
    return len;
}

#ifdef NON_MATCHING
// 0x805CD440, size 0xC4, line 681. Compiles, but does not match the original code.
long long GBufferedFile::LGetLength() {
    GFile *t1 = this->pFile.pObject;
    long long t2 = t1->LGetLength();
    long long v3 = t2;
    if (t2 != 0xffffffffffffffffULL && this->BufferMode == 2) {
        if (v3 < (long long)((unsigned long long)this->Pos + this->pFile.pObject->LTell())) {
            v3 = (unsigned long long)this->Pos + this->pFile.pObject->LTell();
        }
    }
    return v3;
}
#endif

// 0x805CD510, size 0x258, TODO: Write__13GBufferedFileFPCUci
// 0x805CD770, size 0x218, TODO: Read__13GBufferedFileFPUci
// 0x805CD990, size 0xC0, TODO: SkipBytes__13GBufferedFileFi
#ifdef NON_MATCHING
// 0x805CDA50, size 0x78, line 845. Compiles, but does not match the original code.
int GBufferedFile::BytesAvailable() {
    GFile *t1 = this->pFile.pObject;
    int available = ((VObj_C_12_005A *)t1)->f12();
    switch (this->BufferMode) {
    case (BufferModeType)1:
        available += this->DataSize - this->Pos;
        break;
    case (BufferModeType)2: {
        available -= this->Pos;
        if ((int)(available - this->Pos) < 0) {
            available = 0;
        }
        break;
    }
    }
    return available;
}
#endif

// 0x805CDAD0, size 0xDC, TODO: Flush__13GBufferedFileFv
// 0x805CDBB0, size 0x1B4, TODO: Seek__13GBufferedFileFii
// 0x805CDD70, size 0x1EC, TODO: LSeek__13GBufferedFileFxi
// 0x805CDF60, size 0xEC, TODO: ChangeSize__13GBufferedFileFi
#ifdef NON_MATCHING
// 0x805CE050, size 0xC4, line 914. Compiles, but does not match the original code.
int GBufferedFile::CopyFromStream(GFile *pstream, int byteSize) {
    unsigned char buff[16384];
    int v1 = byteSize;
    int count = 0;
    while (v1) {
        bool v2;
        if (v1 > 16384) {
            v2 = v1 > 16384;
        } else {
            v2 = v1;
        }
        int t1 = pstream->Read(buff, v2);
        int szWritten;
        if (t1 > 0) {
            int t2 = this->Write(buff, t1);
            szWritten = t2;
        } else {
            szWritten = 0;
        }
        int t3 = count + szWritten;
        int t4 = v1 - szWritten;
        if (szWritten < v2) {
            v1 = t4;
            count = t3;
            break;
        }
        v1 = v1;
        count = count;
    }
    return count;
}
#endif

// 0x805CE120, size 0x9C, TODO: Close__13GBufferedFileFv
// 0x805CE1C0, size 0x154, TODO: __ct__8GSysFileFPCcii
// 0x805CE320, size 0x8, line 1007
bool GSysFile::GetFileStat(GFileStat *a0, const char *a1) {
    return false;
}

// 0x805CE330, size 0x24, line 1058
int GSysFile::GetErrorCode() {
    GFile *t1 = this->pFile.pObject;
    if (t1) {
        return ((VObj_C_8_005A *)t1)->f8();
    }
    return 4097;
}

// 0x805CE360, size 0x54, line 1065
bool GSysFile::IsValid() {
    GFile *t1 = this->pFile.pObject;
    return (t1 && ((VObj_C_2_005A *)t1)->f2());
}

#ifdef NON_MATCHING
// 0x805CE3C0, size 0xD4, line 1069. Compiles, but does not match the original code.
bool GSysFile::Close() {
    if (this->IsValid()) {
        ((VObj_C_18_663C *)this->pFile.pObject)->f18();
        void *t1 = GRefCountBaseImpl::operator new(16);
        if (t1) {
            __ct__17GRefCountBaseImplFv(t1);
            *(int *)((char *)t1 + 0xc) = (int)__vt__13GUnopenedFile;
        }
        this->pFile.operator=(*(GFile *)t1);
        return true;
    }
    return false;
}
#endif

// 0x805CE4A0, size 0x94
#pragma dont_inline on
void emit_2(GSysFile *p) { p->GSysFile::~GSysFile(); }
#pragma dont_inline reset
void flush_2() {}

// 0x805CE540, size 0x14, line 333
bool GDelegatedFile::Close() {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_18_A1C4 *)t1)->f18();
}

// 0x805CE560, size 0x54, line 300
bool GDelegatedFile::IsValid() {
    GFile *t1 = this->pFile.pObject;
    return (t1 && ((VObj_C_2_005A *)t1)->f2());
}

// 0x805CE5C0, size 0x14, line 312
int GDelegatedFile::GetErrorCode() {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_8_005A *)t1)->f8();
}

// 0x805CE5E0, size 0x14, line 297
char *GDelegatedFile::GetFilePath() {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_1_8504 *)t1)->f1();
}

// 0x805CE600, size 0x14, line 301
bool GDelegatedFile::IsWritable() {
    GFile *t1 = this->pFile.pObject;
    return t1->IsWritable();
}

// 0x805CE620, size 0x14, line 304
int GDelegatedFile::Tell() {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_4_005A *)t1)->f4();
}

// 0x805CE640, size 0x14, line 305
long long GDelegatedFile::LTell() {
    GFile *t1 = this->pFile.pObject;
    return t1->LTell();
}

// 0x805CE660, size 0x14, line 307
int GDelegatedFile::GetLength() {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_6_005A *)t1)->f6();
}

// 0x805CE680, size 0x14, line 308
long long GDelegatedFile::LGetLength() {
    GFile *t1 = this->pFile.pObject;
    return t1->LGetLength();
}

// 0x805CE6A0, size 0x14, line 315
int GDelegatedFile::Write(const unsigned char *a0, int a1) {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_9_D113 *)t1)->f9(a0, a1);
}

// 0x805CE6C0, size 0x14, line 316
int GDelegatedFile::Read(unsigned char *a0, int a1) {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_10_5F8D *)t1)->f10(a0, a1);
}

// 0x805CE6E0, size 0x14, line 318
int GDelegatedFile::SkipBytes(int a0) {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_11_E2EA *)t1)->f11(a0);
}

// 0x805CE700, size 0x14, line 320
int GDelegatedFile::BytesAvailable() {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_12_005A *)t1)->f12();
}

// 0x805CE720, size 0x14, line 322
bool GDelegatedFile::Flush() {
    GFile *t1 = this->pFile.pObject;
    return t1->Flush();
}

// 0x805CE740, size 0x14, line 325
int GDelegatedFile::Seek(int a0, int a1) {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_14_0600 *)t1)->f14(a0, a1);
}

// 0x805CE760, size 0x14, line 326
long long GDelegatedFile::LSeek(long long a0, int a1) {
    GFile *t1 = this->pFile.pObject;
    return t1->LSeek(a0, a1);
}

// 0x805CE780, size 0x14, line 329
bool GDelegatedFile::ChangeSize(int a0) {
    GFile *t1 = this->pFile.pObject;
    return t1->ChangeSize(a0);
}

// 0x805CE7A0, size 0x14, line 330
int GDelegatedFile::CopyFromStream(GFile *a0, int a1) {
    GFile *t1 = this->pFile.pObject;
    return ((VObj_C_17_E573 *)t1)->f17(a0, a1);
}

// 0x805CE7C0, size 0x60
#pragma dont_inline on
void emit_3(GUnopenedFile *p) { p->GUnopenedFile::~GUnopenedFile(); }
#pragma dont_inline reset
void flush_3() {}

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

// 0x805CE950, size 0xA0, TODO: __dt__9GFILEFileFv
