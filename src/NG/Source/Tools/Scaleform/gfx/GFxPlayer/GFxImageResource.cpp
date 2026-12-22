// GFxImageResource.cpp
#define UNIT_GFxImageResource
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x804DE8D0, size 0x10, line 84
// TODO: __sinit_\GFxImageResource_cpp

// 0x804DE4C0, size 0x14, line 88
// TODO: void GFxImageFileKeyInterface::AddRef(void *)
//   locals: GFxImageFileInfoKeyData *pdata

// 0x804DE4E0, size 0x18, line 95
// TODO: void GFxImageFileKeyInterface::Release(void *)
//   locals: GFxImageFileInfoKeyData *pdata

// 0x804DE500, size 0x8, line 103
KeyType GFxImageFileKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)2;
}

// 0x804DE510, size 0x80, line 109
// TODO: unsigned long GFxImageFileKeyInterface::GetHashCode(void *) const
//   locals: GFxImageFileInfoKeyData *pdata

// 0x804DE590, size 0x9C, line 115
// TODO: bool GFxImageFileKeyInterface::KeyEquals(void *, const GFxResourceKey &)
//   locals: GFxImageFileInfoKeyData *pthisData; GFxImageFileInfoKeyData *potherData

// 0x804DE630, size 0x10, line 137
// TODO: char * GFxImageFileKeyInterface::GetFileURL(void *) const

// 0x804DE640, size 0x1B0, line 147
// TODO: GFxResourceKey GFxImageResource::CreateImageFileKey(GFxImageFileInfo *, GFxFileOpener *, GFxImageCreator *)

// Functions without line information
// 0x804DE480, size 0x40
// TODO: __dt__24GFxImageFileKeyInterfaceFv

// 0x804DE7F0, size 0xDC
// TODO: __dt__23GFxImageFileInfoKeyDataFv

