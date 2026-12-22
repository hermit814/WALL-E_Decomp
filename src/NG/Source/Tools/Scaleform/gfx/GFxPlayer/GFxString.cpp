// GFxString.cpp
#define UNIT_GFxString
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
int gfc_stricmp(const char *, const char *);

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x805525D0, size 0x24, line 51
// TODO: GFxString::GFxString()

// 0x80552600, size 0xC4, line 57
// TODO: GFxString::GFxString(const char *)
//   locals: unsigned long size; unsigned long new_size

// 0x805526D0, size 0xC0, line 80
// TODO: GFxString::GFxString(const char *, unsigned long)
//   locals: unsigned long size; unsigned long new_size

// 0x80552790, size 0x68, line 114
// TODO: unsigned long GFxString::GetLength() const
//   locals: unsigned long length

// 0x80552800, size 0x54, line 130
// TODO: unsigned long GFxString::GetCharAt(unsigned long) const
//   locals: long i; char *buf; unsigned long c

// 0x80552860, size 0x140, line 176
// TODO: void GFxString::Resize(unsigned long)
//   locals: bool flag; unsigned long newBuffSize; pNewNode

// 0x805529A0, size 0x168, line 209
// TODO: void GFxString::AppendChar(unsigned long)
//   locals: char buff[8]; unsigned long index; unsigned long index_now; unsigned long curr_size; long encodeSize; unsigned
//            long num_bytes_added; unsigned long new_size; pNewNode; unsigned long new_size_rounded

// 0x80552B10, size 0x130, line 246
// TODO: void GFxString::AppendString(const wchar_t *, long)
//   locals: long srcSize; unsigned long origSize; unsigned long size; pNewNode; unsigned long new_size_rounded

// 0x80552C40, size 0x158, line 273
// TODO: void GFxString::AppendString(const char *, long)
//   locals: unsigned long origSize; unsigned long size; pNewNode; unsigned long new_size_rounded

// 0x80552DA0, size 0x74, line 300
// TODO: GFxString::AllocNewNode(unsigned long, int, unsigned long, bool)
//   locals: pNewData

// 0x80552E20, size 0x120, line 309
// TODO: void GFxString::operator=(const char *)
//   locals: unsigned long size; pNewNode; unsigned long new_size

// 0x80552F40, size 0x108, line 329
// TODO: void GFxString::operator=(const wchar_t *)
//   locals: unsigned long size; pNewNode; unsigned long new_size

// 0x80553050, size 0x7C, line 350
// TODO: void GFxString::operator=(const GFxString &)

// 0x805530D0, size 0x1A8, line 357
// TODO: void GFxString::operator+=(const GFxString &)
//   locals: unsigned long srcSize; unsigned long origSize; unsigned long size; bool flag; pNewNode; unsigned long new_size
//           _rounded

// 0x80553280, size 0x150, line 381
// TODO: void GFxString::operator+=(const char *)
//   locals: unsigned long srcSize; unsigned long origSize; unsigned long size; pNewNode; unsigned long new_size_rounded

// 0x805533D0, size 0x170, line 431
// TODO: void GFxString::operator+=(char)
//   locals: unsigned long srcSize; unsigned long origSize; unsigned long size; bool flag; pNewNode; unsigned long new_size
//           _rounded

// 0x80553540, size 0x38, line 456
// TODO: GFxString::operator+(const char *) const

// 0x80553580, size 0x28, line 464
// TODO: GFxString::operator+(const GFxString &) const

// 0x805535B0, size 0x110, line 471
// TODO: void GFxString::Remove(unsigned long, long)
//   locals: bool flag; pNewNode; unsigned long bufSize; unsigned long size

// 0x805536C0, size 0x190, line 497
// TODO: void GFxString::InternalRemove(unsigned long, long)
//   locals: unsigned long length; long bytePos; long bytePosNext; long charSize

// 0x80553850, size 0x288, line 554
// TODO: GFxString::Substring(unsigned long, unsigned long)
//   locals: unsigned long len; long bytePosStart; long bytePosEnd

// 0x80553AE0, size 0x74, line 577
// TODO: void GFxString::Clear()

// 0x80553B60, size 0x104, line 584
// TODO: GFxString::ToUpper() const
//   locals: char *buf; GFxString str; unsigned long c

// 0x80553C70, size 0x104, line 603
// TODO: GFxString::ToLower() const
//   locals: char *buf; GFxString str; unsigned long c

// 0x80553D80, size 0x1A4, line 621
// TODO: GFxString::Insert(const char *, unsigned long, long)
//   locals: unsigned long subLen; unsigned long curr_size; unsigned long new_size; unsigned long byteIndex; char *pbuf; pN
//           ewNode; unsigned long new_size_rounded

// 0x80553F30, size 0x4, line 688
int GFxString::CompareNoCase(const char *a0, const char *a1) {
    return gfc_stricmp((const char *)this, a0);
}

// 0x80553F40, size 0x108, line 693
// TODO: int GFxString::CompareNoCase(const char *, const char *, long)
//   locals: char *s; long slen; long l; long f

// 0x80554050, size 0xC4, line 721
// TODO: unsigned long GFxString::BernsteinHashFunction(const void *, unsigned long, unsigned long)
//   locals: unsigned char *pdata; unsigned long h

// 0x80554120, size 0x60, line 735
// TODO: unsigned long GFxString::BernsteinHashFunctionCIS(const void *, unsigned long, unsigned long)
//   locals: unsigned char *data; unsigned long h

// 0x80554180, size 0xD8, line 752
// TODO: void GFxString::EscapeSpecialHTML(const char *, unsigned long, GFxString *)
//   locals: unsigned long ch

// 0x80554260, size 0x144, line 787
// TODO: void GFxString::UnescapeSpecialHTML(const char *, unsigned long, GFxString *)
//   locals: unsigned long ch

#ifdef NON_MATCHING
// 0x805543B0, size 0x70, line 848. Compiles, but does not match the original code.
GFxWStringBuffer::~GFxWStringBuffer() {
}
#endif

// 0x80554420, size 0xE8, line 854
// TODO: bool GFxWStringBuffer::Resize(unsigned long)
//   locals: wchar_t *palloc

