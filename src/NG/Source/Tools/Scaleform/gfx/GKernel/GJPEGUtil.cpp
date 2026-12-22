// GJPEGUtil.cpp
#define UNIT_GJPEGUtil
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x805D1220, size 0x10, line 102
// TODO: void GJPEGRwSource::InitSource(jpeg_decompress_struct *)

// 0x805D1130, size 0xE4, line 110
// TODO: int GJPEGRwSource::FillInputBuffer(jpeg_decompress_struct *)
//   locals: GJPEGRwSource *psrc; unsigned long bytesRead

// 0x805D1010, size 0x118, line 157
// TODO: void GJPEGRwSource::SkipInputData(jpeg_decompress_struct *, long)
//   locals: GJPEGRwSource *psrc

// 0x805D1000, size 0x4, line 178
// TODO: void GJPEGRwSource::TermSource(jpeg_decompress_struct *)

// 0x805D1230, size 0x50, line 326
// TODO: void JpegErrorExit(jpeg_common_struct *)
//   locals: GFxJpegErrorHandler *myerr; char buffer[200]

// 0x805D16D0, size 0xCC, line 470
// TODO: GJPEGInputImpl::~GJPEGInputImpl()
//   locals: GJPEGRwSource *psrc

// 0x805D17A0, size 0x8, line 482
bool GJPEGInputImpl::IsErrorOccurred() const {
    return this->ErrorOccurred;
}

// 0x805D17B0, size 0x1C, line 487
void GJPEGInputImpl::DiscardPartialBuffer() {
    jpeg_source_mgr *t1 = this->CInfo.src;
    if (!t1) {
        return;
    }
    t1->bytes_in_buffer = 0;
    t1->next_input_byte = 0;
}

// 0x805D1450, size 0x98, line 502
// TODO: int GJPEGInputImpl::StartImage()

// 0x805D17D0, size 0x90, line 519
// TODO: int GJPEGInputImpl::StartRawImage()

// 0x805D1860, size 0x8C, line 535
// TODO: int GJPEGInputImpl::FinishImage()

// 0x805D18F0, size 0x8, line 548
unsigned int GJPEGInputImpl::GetHeight() const {
    return this->CInfo.output_height;
}

// 0x805D1900, size 0x8, line 555
unsigned int GJPEGInputImpl::GetWidth() const {
    return this->CInfo.output_width;
}

// 0x805D1910, size 0x84, line 574
// TODO: int GJPEGInputImpl::ReadScanline(unsigned char *)

// 0x805D19A0, size 0x8C, line 587
// TODO: int GJPEGInputImpl::ReadRawData(void **)
//   locals: jvirt_barray_control__v2 **src_coef_arrays

// 0x805D1A30, size 0x8, line 596
void *GJPEGInputImpl::GetCInfo() {
    return &this->CInfo;
}

// 0x805D1280, size 0x1C4, line 625
// TODO: GJPEGInput * GJPEGInput::Create(GFile *)

// 0x805D14F0, size 0x1D8, line 640
// TODO: GJPEGInput * GJPEGInput::CreateSwfJpeg2HeaderOnly(GFile *)

