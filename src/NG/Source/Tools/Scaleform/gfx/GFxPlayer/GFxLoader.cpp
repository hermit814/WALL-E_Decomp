// GFxLoader.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_005A { char pad[12]; virtual void f0(); virtual int f1(); };
struct VObj_C_8_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
extern void (*GFx_GFX_TagLoaderTable[5])(GFxLoadProcess *, GFxTagInfo &);
extern void (*GFx_SWF_TagLoaderTable[85])(GFxLoadProcess *, GFxTagInfo &);
extern "C" int __vt__9GFxLoader[];
#ifdef NON_MATCHING
extern "C" void *__ct__13GBufferedFileFP5GFile(void *, void *);
extern "C" void *__ct__8GSysFileFPCcii(void *, void *, int, int);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x804DE8E0, size 0xF8, line 37. Compiles, but does not match the original code.
GFile *GFxFileOpener::OpenFile(const char *purl) {
    int v1 = 0;
    void *t1 = GMemory::Alloc(48);
    void *v2 = t1;
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    int loc_8[1];
    if (t1) {
        void *t2 = GMemory::Alloc(20);
        if (t2) {
            *(int *)t2 = 0x56471e89;
            *(int *)((char *)t2 + 0x4) = 0x9fe1234a;
        }
        void *v3 = t2;
        if (t2) {
            v3 = __ct__8GSysFileFPCcii(t2, (void *)purl, 1, 438);
        }
        loc_8[0] = (int)v3;
        v1 = 1;
        v2 = __ct__13GBufferedFileFP5GFile(v2, v3);
    }
    if (v1 && loc_8[0]) {
        ((void (*)())*(int *)((char *)*(int *)((char *)loc_8[0] + 0x4) + 0x4))();
    }
    return (GFile *)v2;
}
#endif

// 0x804DE9E0, size 0x40, line 49
long long GFxFileOpener::GetFileModifyTime(const char *a0) {
    GFileStat fileStat;
    if (GSysFile::GetFileStat(&fileStat, a0)) {
        return fileStat.ModifyTime;
    }
    return 0xffffffffffffffffULL;
}

// 0x804DEA20, size 0xCC, line 64
GFile *GFxFileOpener::OpenFileEx(const char *pfilename, GFxLog *plog) {
    int t1 = ((VObj_C_1_005A *)this)->f1();
    GFile *pin = (GFile *)t1;
    int errCode = 16;
    if (t1) {
        errCode = ((VObj_C_8_005A *)t1)->f8();
    }
    if (!pin || errCode) {
        if (plog) {
            ((GFxLogBase<GFxLog> *)((char *)plog + 0x14))->LogError("Error: GFxLoader failed to open '%s'\n", pfilename);
        }
        if (pin) {
            pin->pRefCountImpl->pRelease(pin, 0);
        }
        return 0;
    }
    return pin;
}

#ifdef NON_MATCHING
// 0x804DEAF0, size 0xC4, line 94. Compiles, but does not match the original code.
void GFxURLBuilder::DefaultBuildURL(GFxString *ppath, const GFxURLBuilder::LocationInfo &loc) {
    if (GFxURLBuilder::IsPathAbsolute(loc.FileName.pData->Data)) {
        ppath->operator=(loc.FileName);
    } else {
        unsigned long t1 = loc.ParentPath.pData->Size & 0x7fffffff;
        if (t1) {
            ppath->operator=(loc.ParentPath);
            unsigned long cend = (signed char)*(unsigned char *)((char *)loc.ParentPath.pData + t1 + 0xb);
            switch (cend) {
            default:
                ppath->operator+=("/");
                break;
            }
            ppath->operator+=(loc.FileName);
        } else {
            ppath->operator=(loc.FileName);
        }
    }
}
#endif

// 0x804DEBC0, size 0xAC, TODO: IsPathAbsolute__13GFxURLBuilderFPCc
// 0x804DEC70, size 0xB8, TODO: ExtractFilePath__13GFxURLBuilderFP9GFxString
// 0x804DED30, size 0x474, TODO: CreateImage__15GFxImageCreatorFRC18GFxImageCreateInfo
#ifdef NON_MATCHING
// 0x804DF1B0, size 0x70, line 277. Compiles, but does not match the original code.
GImage *GFxImageCreator::LoadBuiltinImage(GFile *a0, GFxFileConstants::FileFormatType a1, GFxResource::ResourceUse a2) {
    GImage *v3;
    if (a0 != (GFile *)13) {
        GImage *v1;
        if (a0 != (GFile *)14) {
            GImage *pimage;
            if (a0 != (GFile *)10) {
                pimage = 0;
            } else {
                GImage *t1 = ((GImage *)this)->ReadJpeg(a0);
                pimage = t1;
            }
            v1 = pimage;
        } else {
            GImage *t2 = GImage::ReadDDS((GFile *)this);
            v1 = t2;
        }
        v3 = v1;
    } else {
        int v2;
        if (a1 == 3) {
            v2 = 9;
        } else {
            v2 = 0;
        }
        GImage *t3 = GImage::ReadTga((GFile *)this, (GImageBase::ImageFormat)v2);
        v3 = t3;
    }
    return v3;
}
#endif

// 0x804DF220, size 0x190, TODO: __ct__9GFxLoaderFP13GFxFileOpenerUc
// 0x804DF3B0, size 0xA0, line 416
GFxLoader::~GFxLoader() {
    if (this->pImpl) {
        this->pImpl->Release(0);
    }
    if (this->pStrongResourceLib) {
        this->pStrongResourceLib->Release(0);
    }
}

#ifdef NON_MATCHING
// 0x804DF450, size 0x14, line 425. Compiles, but does not match the original code.
GFxSharedState *GFxLoader::GetSharedImpl() const {
    if (!this->pImpl) {
        return this->pImpl;
    }
    return (GFxSharedState *)((char *)this->pImpl + 0x10);
}
#endif

// 0x804DF470, size 0x78, line 430
bool GFxLoader::CheckTagLoader(int a0) const {
    bool v3;
    if (this->pImpl) {
        void (*v2)(GFxLoadProcess *, GFxTagInfo &);
        if ((unsigned int)a0 < 85) {
            void (*t1)(GFxLoadProcess *, GFxTagInfo &) = GFx_SWF_TagLoaderTable[a0];
            v2 = t1;
        } else {
            void (*v1)(GFxLoadProcess *, GFxTagInfo &);
            if ((unsigned int)a0 >= 1000 && (unsigned int)a0 < 1005) {
                v1 = GFx_GFX_TagLoaderTable[a0 - 1000];
            } else {
                v1 = 0;
            }
            v2 = v1;
        }
        v3 = v2 != 0;
    } else {
        v3 = false;
    }
    return v3 != 0;
}

// 0x804DF4F0, size 0x34, line 472
GFxMovieDef *GFxLoader::CreateMovie(const char *a0, unsigned int a1) {
    if (!a0 || !*a0) {
        return 0;
    }
    GFxLoaderImpl *t1 = this->pImpl;
    if (t1) {
        return t1->CreateMovie(a0, a1);
    }
    return 0;
}

// 0x804DF530, size 0x60
#pragma dont_inline on
void emit_1(GFxParseControl *p) { p->GFxParseControl::~GFxParseControl(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804DF590, size 0xA0
#pragma dont_inline on
void emit_2(const GFxLogBase<GFxLog> *p, const char *a0) { p->GFxLogBase<GFxLog>::LogError(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x804DF630, size 0x8
#pragma dont_inline on
void emit_3(const GFxLogBase<GFxLoaderImpl> *p) { p->GFxLogBase<GFxLoaderImpl>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_3() {}
