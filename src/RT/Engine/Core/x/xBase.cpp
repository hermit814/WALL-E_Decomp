// xBase.cpp: written by hand, 5 of 6 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xBase.cpp):
//   xBaseSave

// rat xBase.h:58, debug size 0x10
inline void xBaseValidate(xBase *xb)
{
    xb->baseFlags |= k_XBASE_IS_VALID;
}

// rat xBase.h:48, debug size 0x10
inline void xBaseDisable(xBase *xb)
{
    xb->baseFlags &= (U16)~k_XBASE_IS_ENABLED;
}

// rat xBase.h:43, debug size 0x10
inline void xBaseEnable(xBase *xb)
{
    xb->baseFlags |= k_XBASE_IS_ENABLED;
}

// 0x80017510, size 0x30, line 26
void xBaseInit(xBase *xb, const xBaseAsset *asset)
{
    xb->id = asset->id;
    xb->baseType = asset->baseType;
    xb->linkArray = 0;
    xb->baseFlags = asset->baseFlags | 4;
}

// 0x80017540, size 0x20, line 58
void xBaseInit(xBase *xb)
{
    xb->id = 0x0ULL;
    xb->baseType = 0;
    xb->linkArray = 0;
    xb->baseFlags = 0;
    xb->baseFlags |= 4;
}

// 0x80017560, size 0x4, line 73
void xBaseSetup(xBase *xb)
{
    xASSERT_L(66, xb);
}

// 0x80017570, size 0x64, line 88 (does not match yet)
void xBaseSave()
{

}

// 0x800175E0, size 0x74, line 111
void xBaseLoad(xBase *ent, xSerial *s)
{
    int b;
    b = 0;
    s->Read((char *)&b, 4, -1);
    if (ent) {
        if (b) {
            ent->baseFlags = ent->baseFlags | 1;
        } else {
            ent->baseFlags = ent->baseFlags & 65534;
        }
    }
}

// 0x80017660, size 0x1C, line 130
void xBaseReset(xBase *xb, xBaseAsset *asset)
{
    xb->baseFlags = xb->baseFlags & 16 | -17 & 0xffffffef & asset->baseFlags | 4;
}
