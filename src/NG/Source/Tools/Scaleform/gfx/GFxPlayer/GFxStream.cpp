// GFxStream.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_10_5F8D { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(unsigned char *, int); };
struct VObj_C_14_E2F4 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(unsigned int, int); };
struct VObj_C_4_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
extern "C" int __vt__9GFxStream[];
extern "C" void *memmove(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
template<class T0> float TwipsToPixels(float);
unsigned long gfc_sprintf(char *, unsigned long, const char *, ...);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805505C0, size 0x104, line 30
GFxStream::GFxStream(GFile *pinput, GFxLog *plog, GFxParseControl *pparseControl) {
    this->pInput.pObject = 0;
    if (pinput) {
        pinput->pRefCountImpl->pAddRef(pinput);
    }
    if (this->pInput.pObject) {
        this->pInput.pObject->pRefCountImpl->pRelease(this->pInput.pObject, 0);
    }
    this->pInput.pObject = pinput;
    this->pLog = plog;
    this->pParseControl = pparseControl;
    unsigned int v1;
    if (pparseControl) {
        v1 = pparseControl->ParseFlags;
    } else {
        v1 = 0;
    }
    this->ParseFlags = v1;
    int v2 = 0;
    this->CurrentByte = v2;
    this->UnusedBits = v2;
    this->TagStackEntryCount = v2;
    this->TagStack[0] = v2;
    this->TagStack[1] = v2;
    this->Pos = v2;
    this->DataSize = v2;
    if (pinput) {
        v2 = ((VObj_C_4_005A *)pinput)->f4();
    }
    this->FilePos = v2;
}

// 0x805506D0, size 0x78, line 48
GFxStream::~GFxStream() {
}

// 0x80550750, size 0xEC, line 53
void GFxStream::Initialize(GFile *pinput, GFxLog *plog, GFxParseControl *pparseControl) {
    if (pinput) {
        pinput->pRefCountImpl->pAddRef(pinput);
    }
    if (this->pInput.pObject) {
        this->pInput.pObject->pRefCountImpl->pRelease(this->pInput.pObject, 0);
    }
    this->pInput.pObject = pinput;
    this->pLog = plog;
    this->pParseControl = pparseControl;
    unsigned int v1;
    if (pparseControl) {
        v1 = pparseControl->ParseFlags;
    } else {
        v1 = 0;
    }
    this->ParseFlags = v1;
    int v2 = 0;
    this->CurrentByte = v2;
    this->UnusedBits = v2;
    this->TagStackEntryCount = v2;
    this->TagStack[0] = v2;
    this->TagStack[1] = v2;
    this->Pos = v2;
    this->DataSize = v2;
    if (pinput) {
        v2 = ((VObj_C_4_005A *)pinput)->f4();
    }
    this->FilePos = v2;
}

#ifdef NON_MATCHING
// 0x80550840, size 0xEC, line 75. Compiles, but does not match the original code.
unsigned int GFxStream::ReadUInt(unsigned int a0) {
    int bitsNeeded = a0;
    unsigned long value = 0;
    while (bitsNeeded > 0) {
        unsigned char t1 = this->UnusedBits;
        unsigned int v3;
        int v4;
        if (t1) {
            unsigned int v1;
            int v2;
            if (bitsNeeded >= t1) {
                unsigned char t2 = this->CurrentByte;
                int t3 = bitsNeeded - t1;
                this->UnusedBits = 0;
                int t4 = bitsNeeded - t1;
                unsigned int t5 = value | (t2 << t3);
                v1 = t5;
                v2 = t4;
            } else {
                int t7 = t1 - bitsNeeded;
                unsigned char t8 = this->CurrentByte;
                int t9 = 1 << t7;
                this->UnusedBits = t7;
                int t10 = t8 >> t7;
                this->CurrentByte = t8 & (t9 - 1);
                unsigned int t11 = value | t10;
                v1 = t11;
                v2 = 0;
            }
            v3 = v1;
            v4 = v2;
        } else {
            unsigned int t12 = this->Pos;
            unsigned int t13 = this->DataSize;
            this->UnusedBits = 0;
            if ((int)(t13 - t12) < 1) {
                this->PopulateBuffer1();
            }
            unsigned int t14 = this->Pos;
            this->Pos = t14 + 1;
            this->CurrentByte = this->Buffer[t14];
            this->UnusedBits = 8;
            v3 = value;
            v4 = bitsNeeded;
        }
        bitsNeeded = v4;
        value = v3;
    }
    return value;
}
#endif

// 0x80550930, size 0xAC, line 121
unsigned int GFxStream::ReadUInt1() {
    unsigned long value;
    value = this->UnusedBits;
    if (!value) {
        this->UnusedBits = 0;
        if ((int)(this->DataSize - this->Pos) < 1) {
            this->PopulateBuffer1();
        }
        value = this->Buffer[this->Pos++];
        this->UnusedBits = 7;
        unsigned long v1 = value & 127;
        value = (int)value >> 7;
        this->CurrentByte = v1;
    } else {
        this->UnusedBits = value - 1;
        unsigned char t2 = this->UnusedBits;
        value = this->CurrentByte >> t2;
        this->CurrentByte &= (1 << t2) - 1;
    }
    return value;
}

// 0x805509E0, size 0x4C, line 147
int GFxStream::ReadSInt(unsigned int bitcount) {
    unsigned int t1 = this->ReadUInt(bitcount);
    if (t1 & (1 << bitcount - 1)) {
        return t1 | (-1 << bitcount);
    }
    return t1;
}

// 0x80550A30, size 0x128, line 164
void GFxStream::PopulateBuffer(int a0) {
    if (!(int)this->DataSize) {
        GFile *t1 = this->pInput.pObject;
        this->FilePos = ((VObj_C_4_005A *)t1)->f4();
    }
    unsigned int t2 = this->DataSize;
    unsigned int t3 = this->Pos;
    if (t3 < t2) {
        memmove(this->Buffer, &this->Buffer[t3], t2 - t3);
        this->DataSize -= this->Pos;
        this->Pos = 0;
    } else if (t3 >= t2) {
        this->DataSize = 0;
        this->Pos = 0;
    }
    GFile *t4 = this->pInput.pObject;
    int bytes = this->DataSize;
    int t5 = ((VObj_C_10_5F8D *)t4)->f10(&this->Buffer[bytes], 512 - bytes);
    if (t5 < 512 - bytes) {
        if (t5 > 0) {
            this->DataSize += t5;
            this->FilePos += t5;
        }
        bytes = this->DataSize;
        memset(&this->Buffer[bytes], 0, 512 - bytes);
    } else {
        this->DataSize += t5;
        this->FilePos += t5;
    }
}

// 0x80550B60, size 0x8, line 209
void GFxStream::PopulateBuffer1() {
    this->PopulateBuffer(1);
}

// 0x80550B70, size 0x6C, line 216
void GFxStream::SyncFileStream() {
    GFile *t1 = this->pInput.pObject;
    int pos = this->FilePos - this->DataSize;
    unsigned int t2 = this->Pos + pos;
    int t3 = ((VObj_C_14_E2F4 *)t1)->f14(t2, 0);
    if (t3 != -1) {
        int v1 = t3;
        pos = 0;
        this->Pos = pos;
        this->FilePos = v1;
        this->DataSize = pos;
    }
}

// 0x80550BE0, size 0x394, TODO: ReadString__9GFxStreamFv
#ifdef NON_MATCHING
// 0x80550F80, size 0xEC, line 258. Compiles, but does not match the original code.
char *GFxStream::ReadStringWithLength() {
    this->UnusedBits = 0;
    int len = this->DataSize - this->Pos;
    if (len < 1) {
        this->PopulateBuffer(1);
    }
    unsigned int t1 = this->Pos;
    len = t1 + 1;
    this->Pos = len;
    unsigned char t2 = this->Buffer[t1];
    if (t2 <= 0) {
        return 0;
    }
    int t3 = t2 + 1;
    void *t4 = GMemory::Alloc(t3);
    char *buffer = (char *)t4;
    int i;
    i = 0;
    while (i < t2) {
        this->UnusedBits = 0;
        if ((int)(this->DataSize - this->Pos) < 1) {
            this->PopulateBuffer(1);
        }
        unsigned int t5 = this->Pos;
        i++;
        this->Pos++;
        *(unsigned char *)((char *)t4 + i) = this->Buffer[t5];
    }
    buffer[i] = 0;
    return buffer;
}
#endif

// 0x80551070, size 0xBC, line 283
void GFxStream::SetPosition(int pos) {
    this->UnusedBits = 0;
    if ((int)this->DataSize && pos >= (int)(this->FilePos - this->DataSize) && pos < (int)this->FilePos) {
        this->Pos = this->DataSize + (pos - this->FilePos);
        return;
    }
    if (pos == (int)(this->Pos + (this->FilePos - this->DataSize)) || this->pInput.pObject->Seek(pos, 0) >= 0) {
        this->Pos = 0;
        this->DataSize = 0;
        this->FilePos = pos;
    }
}

#ifdef NON_MATCHING
// 0x80551130, size 0x168, line 318. Compiles, but does not match the original code.
GFxTagType GFxStream::OpenTag(GFxTagInfo *pTagInfo) {
    unsigned int t1 = this->Pos;
    unsigned int t2 = t1 + (this->FilePos - this->DataSize);
    int tagHeader = this->DataSize - t1;
    this->UnusedBits = 0;
    if (tagHeader < 2) {
        this->PopulateBuffer(2);
    }
    unsigned int t3 = this->Pos;
    tagHeader = (this->Buffer[t3] & 0xffff00ff) | (((&this->Buffer[t3])[1] & 0xff) << 8);
    this->Pos += 2;
    int tagType = tagHeader >> 6;
    int tagLength = tagHeader & 63;
    if (tagLength == 63) {
        this->UnusedBits = 0;
        if ((int)(this->DataSize - this->Pos) < 4) {
            this->PopulateBuffer(4);
        }
        unsigned int t4 = this->Pos;
        this->Pos += 4;
        tagLength = (((((this->Buffer[t4] & 0xffff00ff) | (((&this->Buffer[t4])[1] & 0xff) << 8)) & 0xff00ffff) | (((&this->Buffer[t4])[2] & 0xff) << 16)) & 0xffffff) | (((&this->Buffer[t4])[3] & 0xff) << 24);
    }
    pTagInfo->TagOffset = t2;
    pTagInfo->TagType = (GFxTagType)tagType;
    pTagInfo->TagLength = tagLength;
    pTagInfo->TagDataOffset = this->Pos + (this->FilePos - this->DataSize);
    if (this->IsVerboseParse()) {
        this->LogParse("---------------Tag type = %d, Tag length = %d\n", tagType, tagLength);
    }
    this->TagStack[this->TagStackEntryCount] = this->FilePos - this->DataSize + (tagLength + this->Pos);
    this->TagStackEntryCount++;
    return (GFxTagType)tagType;
}
#endif

#ifdef NON_MATCHING
// 0x805512A0, size 0x13C, line 348. Compiles, but does not match the original code.
GFxTagType GFxStream::OpenTag() {
    this->UnusedBits = 0;
    int tagHeader = this->DataSize - this->Pos;
    if (tagHeader < 2) {
        this->PopulateBuffer(2);
    }
    tagHeader = (this->Buffer[this->Pos] & 0xffff00ff) | (((&this->Buffer[this->Pos])[1] & 0xff) << 8);
    this->Pos += 2;
    int tagType = tagHeader >> 6;
    int tagLength = tagHeader & 63;
    if (tagLength == 63) {
        tagLength = ((GFxLoadProcess *)((char *)this + -0x1c))->ReadU32();
    }
    if (this->IsVerboseParse()) {
        this->LogParse("---------------Tag type = %d, Tag length = %d\n", tagType, tagLength);
    }
    this->TagStack[this->TagStackEntryCount] = this->FilePos - this->DataSize + (tagLength + this->Pos);
    this->TagStackEntryCount++;
    return (GFxTagType)tagType;
}
#endif

// 0x805513E0, size 0xD8, line 372
void GFxStream::CloseTag() {
    unsigned int t1 = this->TagStackEntryCount;
    this->TagStackEntryCount--;
    int t2 = this->TagStack[this->TagStackEntryCount];
    this->UnusedBits = 0;
    if ((int)this->DataSize && t2 >= (int)(this->FilePos - this->DataSize) && t2 < (int)this->FilePos) {
        this->Pos = this->DataSize + (t2 - this->FilePos);
    } else if (t2 == (int)(this->Pos + (this->FilePos - this->DataSize)) || this->pInput.pObject->Seek(t2, 0) >= 0) {
        this->Pos = 0;
        this->DataSize = 0;
        this->FilePos = t2;
    }
    this->UnusedBits = 0;
}

// 0x805514C0, size 0x28, line 381
int GFxStream::GetTagEndPosition() {
    unsigned int t1 = this->TagStackEntryCount - 1;
    if (t1 < 2) {
        return this->TagStack[t1];
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x805514F0, size 0x348, line 394. Compiles, but does not match the original code.
void GFxStream::ReadMatrix(GMatrix2D *pm) {
    this->UnusedBits = 0;
    pm->SetIdentity();
    unsigned char t1 = this->UnusedBits;
    int v1;
    if (!t1) {
        unsigned int t2 = this->Pos;
        unsigned int t3 = this->DataSize;
        this->UnusedBits = 0;
        if ((int)(t3 - t2) < 1) {
            this->PopulateBuffer(1);
        }
        unsigned int t4 = this->Pos;
        this->Pos = t4 + 1;
        unsigned char t5 = this->Buffer[t4];
        int t6 = t5 & 127;
        this->UnusedBits = 7;
        int t7 = t5 >> 7;
        this->CurrentByte = t6;
        v1 = t7;
    } else {
        int t8 = t1 - 1;
        unsigned char t9 = (unsigned char)t8;
        unsigned char t10 = this->CurrentByte;
        int t11 = 1 << t9;
        this->UnusedBits = t8;
        this->CurrentByte = t10 & (t11 - 1);
        int t12 = t10 >> t9;
        v1 = t12;
    }
    if (v1) {
        unsigned int t13 = this->ReadUInt(5);
        unsigned int t14 = this->ReadUInt(t13);
        unsigned int t15 = 1 << t13 - 1;
        unsigned int v2;
        if (t14 & t15) {
            v2 = t14 | (-1 << t13);
        } else {
            v2 = t14;
        }
        pm->M_[0][0] = (float)v2 / 65536.0f;
        unsigned int t16 = this->ReadUInt(t13);
        unsigned int v3;
        if (t16 & t15) {
            v3 = t16 | (-1 << t13);
        } else {
            v3 = t16;
        }
        pm->M_[1][1] = (float)v3 / 65536.0f;
    }
    unsigned char t17 = this->UnusedBits;
    int v4;
    if (!t17) {
        unsigned int t18 = this->Pos;
        unsigned int t19 = this->DataSize;
        this->UnusedBits = 0;
        if ((int)(t19 - t18) < 1) {
            this->PopulateBuffer(1);
        }
        unsigned int t20 = this->Pos;
        this->Pos = t20 + 1;
        unsigned char t21 = this->Buffer[t20];
        int t22 = t21 & 127;
        this->UnusedBits = 7;
        int t23 = t21 >> 7;
        this->CurrentByte = t22;
        v4 = t23;
    } else {
        int t24 = t17 - 1;
        unsigned char t25 = (unsigned char)t24;
        unsigned char t26 = this->CurrentByte;
        int t27 = 1 << t25;
        this->UnusedBits = t24;
        this->CurrentByte = t26 & (t27 - 1);
        int t28 = t26 >> t25;
        v4 = t28;
    }
    if (v4) {
        unsigned int t29 = this->ReadUInt(5);
        unsigned int t30 = this->ReadUInt(t29);
        unsigned int t31 = 1 << t29 - 1;
        unsigned int v5;
        if (t30 & t31) {
            v5 = t30 | (-1 << t29);
        } else {
            v5 = t30;
        }
        pm->M_[1][0] = (float)v5 / 65536.0f;
        unsigned int t32 = this->ReadUInt(t29);
        unsigned int v6;
        if (t32 & t31) {
            v6 = t32 | (-1 << t29);
        } else {
            v6 = t32;
        }
        pm->M_[0][1] = (float)v6 / 65536.0f;
    }
    unsigned int t33 = this->ReadUInt(5);
    if ((int)t33 > 0) {
        unsigned int t34 = this->ReadUInt(t33);
        unsigned int t35 = 1 << t33 - 1;
        unsigned int v7;
        if (t34 & t35) {
            v7 = t34 | (-1 << t33);
        } else {
            v7 = t34;
        }
        pm->M_[0][2] = (float)v7;
        unsigned int t36 = this->ReadUInt(t33);
        unsigned int v8;
        if (t36 & t35) {
            v8 = t36 | (-1 << t33);
        } else {
            v8 = t36;
        }
        pm->M_[1][2] = (float)v8;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80551840, size 0x300, line 422. Compiles, but does not match the original code.
void GFxStream::ReadCxformRgb(GRenderer::Cxform *pcxform) {
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    unsigned char t2 = this->Buffer[this->Pos++];
    this->UnusedBits = 7;
    int t3 = t2 >> 7;
    this->CurrentByte = t2 & 127;
    unsigned char t4 = this->UnusedBits;
    int v1;
    if (!t4) {
        this->UnusedBits = 0;
        if ((int)(this->DataSize - this->Pos) < 1) {
            this->PopulateBuffer(1);
        }
        unsigned char t6 = this->Buffer[this->Pos++];
        this->UnusedBits = 7;
        v1 = t6 >> 7;
        this->CurrentByte = t6 & 127;
    } else {
        unsigned char t7 = this->UnusedBits;
        this->UnusedBits--;
        v1 = this->CurrentByte >> t7;
        this->CurrentByte &= (1 << t7) - 1;
    }
    unsigned int nbits = this->ReadUInt(4);
    if (v1) {
        unsigned int t8 = this->ReadUInt(nbits);
        unsigned int v2;
        if (t8 & (1 << nbits - 1)) {
            v2 = t8 | (-1 << nbits);
        } else {
            v2 = t8;
        }
        pcxform->M_[0][0] = (float)v2 * 0.00390625f;
        unsigned int t9 = this->ReadUInt(nbits);
        unsigned int v3;
        if (t9 & (1 << nbits - 1)) {
            v3 = t9 | (-1 << nbits);
        } else {
            v3 = t9;
        }
        pcxform->M_[1][0] = (float)v3 * 0.00390625f;
        unsigned int t10 = this->ReadUInt(nbits);
        unsigned int v4;
        if (t10 & (1 << nbits - 1)) {
            v4 = t10 | (-1 << nbits);
        } else {
            v4 = t10;
        }
        pcxform->M_[2][0] = (float)v4 * 0.00390625f;
        pcxform->M_[3][0] = 1.0f;
    } else {
        pcxform->M_[0][0] = 1.0f;
        pcxform->M_[1][0] = 1.0f;
        pcxform->M_[2][0] = 1.0f;
        pcxform->M_[3][0] = 1.0f;
    }
    if (t3) {
        unsigned int t11 = this->ReadUInt(nbits);
        unsigned int v5;
        if (t11 & (1 << nbits - 1)) {
            v5 = t11 | (-1 << nbits);
        } else {
            v5 = t11;
        }
        pcxform->M_[0][1] = (float)v5;
        unsigned int t12 = this->ReadUInt(nbits);
        unsigned int v6;
        if (t12 & (1 << nbits - 1)) {
            v6 = t12 | (-1 << nbits);
        } else {
            v6 = t12;
        }
        pcxform->M_[1][1] = (float)v6;
        unsigned int t13 = this->ReadUInt(nbits);
        unsigned int v7;
        if (t13 & (1 << nbits - 1)) {
            v7 = t13 | (-1 << nbits);
        } else {
            v7 = t13;
        }
        pcxform->M_[2][1] = (float)v7;
        pcxform->M_[3][1] = 1.0f;
        return;
    }
    pcxform->M_[0][1] = 0.0f;
    pcxform->M_[1][1] = 0.0f;
    pcxform->M_[2][1] = 0.0f;
    pcxform->M_[3][1] = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80551B40, size 0x368, line 455. Compiles, but does not match the original code.
void GFxStream::ReadCxformRgba(GRenderer::Cxform *pcxform) {
    unsigned int t1 = this->Pos;
    unsigned int t2 = this->DataSize;
    this->UnusedBits = 0;
    if ((int)(t2 - t1) < 1) {
        this->PopulateBuffer(1);
    }
    unsigned int t3 = this->Pos;
    this->Pos = t3 + 1;
    unsigned char t4 = this->Buffer[t3];
    int t5 = t4 & 127;
    this->UnusedBits = 7;
    int t6 = t4 >> 7;
    this->CurrentByte = t5;
    unsigned char t7 = this->UnusedBits;
    unsigned int nbits;
    if (!t7) {
        unsigned int t8 = this->Pos;
        unsigned int t9 = this->DataSize;
        this->UnusedBits = 0;
        if ((int)(t9 - t8) < 1) {
            this->PopulateBuffer(1);
        }
        unsigned int t10 = this->Pos;
        this->Pos = t10 + 1;
        unsigned char t11 = this->Buffer[t10];
        int t12 = t11 & 127;
        this->UnusedBits = 7;
        int t13 = t11 >> 7;
        this->CurrentByte = t12;
        nbits = t13;
    } else {
        int t14 = t7 - 1;
        unsigned char t15 = (unsigned char)t14;
        unsigned char t16 = this->CurrentByte;
        int t17 = 1 << t15;
        this->UnusedBits = t14;
        int t18 = t16 >> t15;
        this->CurrentByte = t16 & (t17 - 1);
        nbits = t18;
    }
    unsigned int t19 = this->ReadUInt(4);
    if (nbits) {
        unsigned int t20 = this->ReadUInt(t19);
        unsigned int t21 = 1 << t19 - 1;
        unsigned int v1;
        if (t20 & t21) {
            v1 = t20 | (-1 << t19);
        } else {
            v1 = t20;
        }
        pcxform->M_[0][0] = (float)v1 * 0.00390625f;
        unsigned int t22 = this->ReadUInt(t19);
        unsigned int v2;
        if (t22 & t21) {
            v2 = t22 | (-1 << t19);
        } else {
            v2 = t22;
        }
        pcxform->M_[1][0] = (float)v2 * 0.00390625f;
        unsigned int t23 = this->ReadUInt(t19);
        unsigned int v3;
        if (t23 & t21) {
            v3 = t23 | (-1 << t19);
        } else {
            v3 = t23;
        }
        pcxform->M_[2][0] = (float)v3 * 0.00390625f;
        unsigned int t24 = this->ReadUInt(t19);
        unsigned int v4;
        if (t24 & t21) {
            v4 = t24 | (-1 << t19);
        } else {
            v4 = t24;
        }
        pcxform->M_[3][0] = (float)v4 * 0.00390625f;
    } else {
        pcxform->M_[0][0] = 1.0f;
        pcxform->M_[1][0] = 1.0f;
        pcxform->M_[2][0] = 1.0f;
        pcxform->M_[3][0] = 1.0f;
    }
    if (t6) {
        unsigned int t25 = this->ReadUInt(t19);
        unsigned int t26 = 1 << t19 - 1;
        unsigned int v5;
        if (t25 & t26) {
            v5 = t25 | (-1 << t19);
        } else {
            v5 = t25;
        }
        pcxform->M_[0][1] = (float)v5;
        unsigned int t27 = this->ReadUInt(t19);
        unsigned int v6;
        if (t27 & t26) {
            v6 = t27 | (-1 << t19);
        } else {
            v6 = t27;
        }
        pcxform->M_[1][1] = (float)v6;
        unsigned int t28 = this->ReadUInt(t19);
        unsigned int v7;
        if (t28 & t26) {
            v7 = t28 | (-1 << t19);
        } else {
            v7 = t28;
        }
        pcxform->M_[2][1] = (float)v7;
        unsigned int t29 = this->ReadUInt(t19);
        unsigned int v8;
        if (t29 & t26) {
            v8 = t29 | (-1 << t19);
        } else {
            v8 = t29;
        }
        pcxform->M_[3][1] = (float)v8;
    } else {
        pcxform->M_[0][1] = 0.0f;
        pcxform->M_[1][1] = 0.0f;
        pcxform->M_[2][1] = 0.0f;
        pcxform->M_[3][1] = 0.0f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80551EB0, size 0x150, line 490. Compiles, but does not match the original code.
void GFxStream::ReadRect(GRect<float> *pr) {
    this->UnusedBits = 0;
    int nbits = this->ReadUInt(5);
    unsigned int t1 = this->ReadUInt(nbits);
    unsigned int v1;
    if (t1 & (1 << nbits - 1)) {
        v1 = t1 | (-1 << nbits);
    } else {
        v1 = t1;
    }
    pr->Left = (float)v1;
    unsigned int t2 = this->ReadUInt(nbits);
    unsigned int v2;
    if (t2 & (1 << nbits - 1)) {
        v2 = t2 | (-1 << nbits);
    } else {
        v2 = t2;
    }
    pr->Right = (float)v2;
    unsigned int t3 = this->ReadUInt(nbits);
    unsigned int v3;
    if (t3 & (1 << nbits - 1)) {
        v3 = t3 | (-1 << nbits);
    } else {
        v3 = t3;
    }
    pr->Top = (float)v3;
    unsigned int t4 = this->ReadUInt(nbits);
    unsigned int v4;
    if (t4 & (1 << nbits - 1)) {
        v4 = t4 | (-1 << nbits);
    } else {
        v4 = t4;
    }
    pr->Bottom = (float)v4;
}
#endif

#ifdef NON_MATCHING
// 0x80552000, size 0xF8, line 509. Compiles, but does not match the original code.
void GFxStream::ReadRgb(GColor *pc) {
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    this->Pos++;
    pc->Channels.Red = this->Buffer[this->Pos];
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    this->Pos++;
    pc->Channels.Green = this->Buffer[this->Pos];
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    this->Pos++;
    pc->Channels.Blue = this->Buffer[this->Pos];
    pc->Channels.Alpha = 255;
}
#endif

#ifdef NON_MATCHING
// 0x80552100, size 0x138, line 518. Compiles, but does not match the original code.
void GFxStream::ReadRgba(GColor *pc) {
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    this->Pos++;
    pc->Channels.Red = this->Buffer[this->Pos];
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    this->Pos++;
    pc->Channels.Green = this->Buffer[this->Pos];
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    this->Pos++;
    pc->Channels.Blue = this->Buffer[this->Pos];
    pc->Channels.Alpha = 255;
    this->UnusedBits = 0;
    if ((int)(this->DataSize - this->Pos) < 1) {
        this->PopulateBuffer(1);
    }
    this->Pos++;
    pc->Channels.Alpha = this->Buffer[this->Pos];
}
#endif

// 0x80552240, size 0x8, line 529
GFxLog *GFxStream::GetLog() const {
    return this->pLog;
}

// 0x80552250, size 0xC, line 531
bool GFxStream::IsVerboseParse() const {
    return this->ParseFlags & 1;
}

// 0x80552260, size 0xC, line 533
bool GFxStream::IsVerboseParseShape() const {
    return (this->ParseFlags >> 4) & 1;
}

// 0x80552270, size 0xC, line 537
bool GFxStream::IsVerboseParseAction() const {
    return (this->ParseFlags >> 1) & 1;
}

// 0x80552280, size 0x44, line 548
void GFxStream::LogParseClass(GColor a0) {
    char buff[512];
    a0.Format(buff);
    this->LogParse(buff);
}

#ifdef NON_MATCHING
// 0x805522D0, size 0xC4, line 555. Compiles, but does not match the original code.
void GFxStream::LogParseClass(const GRect<float> &rc) {
    char buff[512];
    TwipsToPixels<float>(rc.Bottom);
    TwipsToPixels<float>(rc.Right);
    TwipsToPixels<float>(rc.Top);
    TwipsToPixels<float>(rc.Left);
    gfc_sprintf(buff, 512, "xmin = %g, ymin = %g, xmax = %g, ymax = %g\n");
    this->LogParse(buff);
}
#endif

// 0x805523A0, size 0x44, line 570
void GFxStream::LogParseClass(const GRenderer::Cxform &a0) {
    char buff[512];
    a0.Format(buff);
    this->LogParse(buff);
}

// 0x805523F0, size 0x44, line 576
void GFxStream::LogParseClass(const GMatrix2D &a0) {
    char buff[512];
    a0.Format(buff);
    this->LogParse(buff);
}

// 0x80552440, size 0x174, TODO: LogTagBytes__9GFxStreamFv
// 0x805525C0, size 0x8
#pragma dont_inline on
void emit_1(const GFxLogBase<GFxStream> *p) { p->GFxLogBase<GFxStream>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_1() {}
