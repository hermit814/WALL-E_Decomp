// GJPEGUtil.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void longjmp(void *, int);
extern "C" char *strcpy(char *, const char *);
#ifdef NON_MATCHING
struct VObj_C_10_E327 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(void *, int); };
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x805D1000, size 0x4, line 178
void GJPEGRwSource::TermSource(jpeg_decompress_struct *a0) {
}

#ifdef NON_MATCHING
// 0x805D1010, size 0x118, line 157. Compiles, but does not match the original code.
void GJPEGRwSource::SkipInputData(jpeg_decompress_struct *cinfo, long numBytes) {
    GJPEGRwSource *psrc = (GJPEGRwSource *)cinfo->src;
    if (numBytes > 0) {
        while (numBytes > (int)psrc->SMgr.bytes_in_buffer) {
            numBytes -= psrc->SMgr.bytes_in_buffer;
            jpeg_source_mgr *t1 = cinfo->src;
            unsigned int v1 = ((VObj_C_10_E327 *)*(int *)((char *)t1 + 0x1c))->f10((void *)((char *)t1 + 0x21), 4096);
            if (!v1) {
                if (!*(unsigned char *)((char *)t1 + 0x20)) {
                    *(unsigned char *)((char *)t1 + 0x21) = 255;
                    v1 = 2;
                    *(unsigned char *)((char *)t1 + 0x22) = 217;
                    if (*(unsigned char *)((char *)t1 + 0x20) && v1 >= 4 && *(unsigned char *)((char *)t1 + 0x21) == 255 && *(unsigned char *)((char *)t1 + 0x22) == 217 && *(unsigned char *)((char *)t1 + 0x23) == 255 && *(unsigned char *)((char *)t1 + 0x24) == 216) {
                        *(unsigned char *)((char *)t1 + 0x22) = 216;
                        *(unsigned char *)((char *)t1 + 0x24) = 217;
                    }
                    t1->next_input_byte = (unsigned char *)((char *)t1 + 0x21);
                    t1->bytes_in_buffer = v1;
                    *(unsigned char *)((char *)t1 + 0x20) = 0;
                }
            } else {
                unsigned char t2 = *(unsigned char *)((char *)t1 + 0x20);
                if (t2 && v1 >= 4 && *(unsigned char *)((char *)t1 + 0x21) == 255 && *(unsigned char *)((char *)t1 + 0x22) == 217 && *(unsigned char *)((char *)t1 + 0x23) == 255 && *(unsigned char *)((char *)t1 + 0x24) == 216) {
                    *(unsigned char *)((char *)t1 + 0x22) = 216;
                    *(unsigned char *)((char *)t1 + 0x24) = 217;
                }
                t1->next_input_byte = (unsigned char *)((char *)t1 + 0x21);
                t1->bytes_in_buffer = v1;
                *(unsigned char *)((char *)t1 + 0x20) = 0;
            }
        }
        psrc->SMgr.next_input_byte = &psrc->SMgr.next_input_byte[numBytes];
        psrc->SMgr.bytes_in_buffer -= numBytes;
    }
}
#endif

// 0x805D1230, size 0x50, line 326
void JpegErrorExit(jpeg_common_struct *a0) {
    jpeg_error_mgr *t1 = a0->err;
    char buffer[200];
    t1->format_message(a0, buffer);
    strcpy(((char *)t1 + 0x84), buffer);
    longjmp((void *)*(int *)((char *)t1 + 0x14c), 1);
}

// 0x805D1280, size 0x1C4, TODO: Create__10GJPEGInputFP5GFile
// 0x805D1450, size 0x98, TODO: StartImage__14GJPEGInputImplFv
// 0x805D14F0, size 0x1D8, TODO: CreateSwfJpeg2HeaderOnly__10GJPEGInputFP5GFile
// 0x805D16D0, size 0xCC, TODO: __dt__14GJPEGInputImplFv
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

// 0x805D17D0, size 0x90, TODO: StartRawImage__14GJPEGInputImplFv
// 0x805D1860, size 0x8C, TODO: FinishImage__14GJPEGInputImplFv
// 0x805D18F0, size 0x8, line 548
unsigned int GJPEGInputImpl::GetHeight() const {
    return this->CInfo.output_height;
}

// 0x805D1900, size 0x8, line 555
unsigned int GJPEGInputImpl::GetWidth() const {
    return this->CInfo.output_width;
}

// 0x805D1910, size 0x84, TODO: ReadScanline__14GJPEGInputImplFPUc
// 0x805D19A0, size 0x8C, TODO: ReadRawData__14GJPEGInputImplFPPv
// 0x805D1A30, size 0x8, line 596
void *GJPEGInputImpl::GetCInfo() {
    return &this->CInfo;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x805D1130, size 0xE4
#pragma dont_inline on
void emit_1(GJPEGRwSource *p, jpeg_decompress_struct *a0) { p->GJPEGRwSource::FillInputBuffer(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x805D1220, size 0x10
#pragma dont_inline on
void emit_2(GJPEGRwSource *p, jpeg_decompress_struct *a0) { p->GJPEGRwSource::InitSource(a0); }
#pragma dont_inline reset
void flush_2() {}
