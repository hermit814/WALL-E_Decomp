// GZLibFile.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_8504 { char pad[12]; virtual void f0(); virtual char * f1(); };
struct VObj_C_14_0600 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(int, int); };
struct VObj_C_4_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_C_6_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805D5590, size 0x154, TODO: __ct__9GZLibFileFP5GFile
// 0x805D56F0, size 0x110, TODO: __dt__9GZLibFileFv
// 0x805D5800, size 0x28, line 367
char *GZLibFile::GetFilePath() {
    if (this->pImpl) {
        GFile *t1 = this->pImpl->pIn.pObject;
        return ((VObj_C_1_8504 *)t1)->f1();
    }
    return 0;
}

// 0x805D5830, size 0x14, line 373
bool GZLibFile::IsValid() {
    return this->pImpl != 0;
}

// 0x805D5850, size 0x1C, line 379
int GZLibFile::Tell() {
    if (this->pImpl) {
        return this->pImpl->UserPos;
    }
    return -1;
}

// 0x805D5870, size 0x34, line 384
long long GZLibFile::LTell() {
    return (long long)((VObj_C_4_005A *)this)->f4();
}

// 0x805D58B0, size 0xA0, line 388
int GZLibFile::GetLength() {
    int t1;
    if (!this->pImpl) {
        return 0;
    }
    if (this->pImpl->ErrorCode) {
        return 0;
    }
    int oldPos = this->pImpl->UserPos;
    t1 = this->Seek(0, 2);
    this->Seek(oldPos, 0);
    return t1;
}

// 0x805D5950, size 0x34, line 401
long long GZLibFile::LGetLength() {
    return (long long)((VObj_C_6_005A *)this)->f6();
}

// 0x805D5990, size 0x1C, line 407
int GZLibFile::GetErrorCode() {
    if (this->pImpl) {
        return this->pImpl->ErrorCode;
    }
    return 0;
}

// 0x805D59B0, size 0x8, line 416
int GZLibFile::Write(const unsigned char *a0, int a1) {
    return 0;
}

// 0x805D59C0, size 0x270, TODO: Read__9GZLibFileFPUci
// 0x805D5C30, size 0x14, line 430
int GZLibFile::SkipBytes(int a0) {
    return ((VObj_C_14_0600 *)this)->f14(a0, 1);
}

// 0x805D5C50, size 0xA0, line 435
int GZLibFile::BytesAvailable() {
    if (!this->pImpl) {
        return 0;
    }
    if (this->pImpl->ErrorCode) {
        return 0;
    }
    int oldPos = this->pImpl->UserPos;
    int t1 = this->Seek(0, 2);
    this->Seek(oldPos, 0);
    return t1 - oldPos;
}

// 0x805D5CF0, size 0x8, line 449
bool GZLibFile::Flush() {
    return true;
}

// 0x805D5D00, size 0x5E8, TODO: Seek__9GZLibFileFii
// 0x805D62F0, size 0x3C, line 493
long long GZLibFile::LSeek(long long a0, int a1) {
    return (long long)((VObj_C_14_0600 *)this)->f14((unsigned int)a0, a1);
}

// 0x805D6330, size 0x8, line 500
bool GZLibFile::ChangeSize(int a0) {
    return false;
}

// 0x805D6340, size 0x8, line 506
int GZLibFile::CopyFromStream(GFile *a0, int a1) {
    return 0;
}

// 0x805D6350, size 0x100, TODO: Close__9GZLibFileFv
// 0x805D6450, size 0x8, line 48
bool GZLibFile::IsWritable() {
    return false;
}
