#include "GJPEGUtil.h"
#include "GFile.h"
#include "GStd.h"

extern "C" {
typedef long jmp_buf[100];
int __setjmp(jmp_buf env);
void longjmp(jmp_buf env, int val);
#define setjmp(env) __setjmp(env)

#define JPEG_INTERNALS
#include "jpeglib.h"
}

enum { IO_BUF_SIZE = 4096 };

// Gives the data of a GFile to the JPEG library
class GJPEGRwSource : public GNewOverrideBase {
public:
    jpeg_source_mgr SMgr;
    GPtr<GFile> pInStream;
    bool StartOfFile;
    UByte Buffer[IO_BUF_SIZE];

    GJPEGRwSource(GFile *pin) {
        pInStream = pin;
        StartOfFile = true;
        SMgr.init_source = InitSource;
        SMgr.fill_input_buffer = FillInputBuffer;
        SMgr.skip_input_data = SkipInputData;
        SMgr.resync_to_restart = jpeg_resync_to_restart;
        SMgr.term_source = TermSource;
        SMgr.bytes_in_buffer = 0;
        SMgr.next_input_byte = 0;
    }

    static void InitSource(j_decompress_ptr cinfo) {
        GJPEGRwSource *psrc = (GJPEGRwSource *)cinfo->src;
        psrc->StartOfFile = true;
    }

    static boolean FillInputBuffer(j_decompress_ptr cinfo) {
        GJPEGRwSource *psrc = (GJPEGRwSource *)cinfo->src;

        UPInt bytesRead = psrc->pInStream->Read(psrc->Buffer, IO_BUF_SIZE);
        if (bytesRead <= 0) {
            // An empty file is an error
            if (psrc->StartOfFile) return FALSE;

            // Insert a fake end of image
            psrc->Buffer[0] = (UByte)0xFF;
            psrc->Buffer[1] = (UByte)JPEG_EOI;
            bytesRead = 2;
        }

        // Some SWF files start with FF D9 FF D8 instead of FF D8 FF D9
        if (psrc->StartOfFile && bytesRead >= 4) {
            if (psrc->Buffer[0] == 0xFF && psrc->Buffer[1] == 0xD9 && psrc->Buffer[2] == 0xFF && psrc->Buffer[3] == 0xD8) {
                psrc->Buffer[1] = 0xD8;
                psrc->Buffer[3] = 0xD9;
            }
        }

        psrc->SMgr.next_input_byte = psrc->Buffer;
        psrc->SMgr.bytes_in_buffer = bytesRead;
        psrc->StartOfFile = false;
        return TRUE;
    }

    static void SkipInputData(j_decompress_ptr cinfo, long numBytes) {
        GJPEGRwSource *psrc = (GJPEGRwSource *)cinfo->src;

        if (numBytes > 0) {
            while (numBytes > (long)psrc->SMgr.bytes_in_buffer) {
                numBytes -= (long)psrc->SMgr.bytes_in_buffer;
                FillInputBuffer(cinfo);
            }
            psrc->SMgr.next_input_byte += (UPInt)numBytes;
            psrc->SMgr.bytes_in_buffer -= (UPInt)numBytes;
        }
    }

    static void TermSource(j_decompress_ptr cinfo) {}

    void DiscardPartialBuffer() {
        SMgr.bytes_in_buffer = 0;
        SMgr.next_input_byte = 0;
    }
};

void GJPEGUtil_SetupRwSource(jpeg_decompress_struct *pcinfo, GFile *pinstream) {
    pcinfo->src = (jpeg_source_mgr *)(new GJPEGRwSource(pinstream));
}

struct GFxJpegErrorHandler {
    jpeg_error_mgr pub;
    char errorMessage[JMSG_LENGTH_MAX];
    jmp_buf *psetjmp_buffer;

    GFxJpegErrorHandler() { psetjmp_buffer = (jmp_buf *)GALLOC_ALIGN(sizeof(jmp_buf), 32); }
    ~GFxJpegErrorHandler() { GFREE_ALIGN(psetjmp_buffer); }
};

static void JpegErrorExit(j_common_ptr cinfo) {
    GFxJpegErrorHandler *myerr = (GFxJpegErrorHandler *)cinfo->err;
    char buffer[JMSG_LENGTH_MAX];

    myerr->pub.format_message(cinfo, buffer);
    strcpy(myerr->errorMessage, buffer);
    longjmp(*myerr->psetjmp_buffer, 1);
}

static jpeg_error_mgr *SetupJpegErr(GFxJpegErrorHandler *jerr) {
    jpeg_error_mgr *perr = jpeg_std_error(&jerr->pub);
    jerr->pub.error_exit = JpegErrorExit;
    return perr;
}

class GJPEGInputImpl : public GJPEGInput {
public:
    enum SWF_DEFINE_BITS_JPEG2 { SWF_JPEG2 };
    enum SWF_DEFINE_BITS_JPEG2_HEADER_ONLY { SWF_JPEG2_HEADER_ONLY };

    jpeg_decompress_struct CInfo;
    GFxJpegErrorHandler JErr;
    bool CompressorOpened;
    bool ErrorOccurred;

    static bool JpegCreateDecompress(jpeg_decompress_struct *pcinfo, GFxJpegErrorHandler *pjerr) {
        if (setjmp(*pjerr->psetjmp_buffer)) {
            jpeg_destroy_decompress(pcinfo);
            return false;
        }
        jpeg_create_decompress(pcinfo);
        return true;
    }

    static bool JpegReadHeader(jpeg_decompress_struct *pcinfo, GFxJpegErrorHandler *pjerr, bool require_image) {
        if (setjmp(*pjerr->psetjmp_buffer)) {
            jpeg_destroy_decompress(pcinfo);
            return false;
        }
        jpeg_read_header(pcinfo, require_image);
        return true;
    }

    // Reads the header and gets ready to read data
    GJPEGInputImpl(GFile *pin) {
        CompressorOpened = ErrorOccurred = false;
        CInfo.err = SetupJpegErr(&JErr);
        if (!JpegCreateDecompress(&CInfo, &JErr)) return;
        GJPEGUtil_SetupRwSource(&CInfo, pin);
        StartImage();
    }

    // Reads only the tables; the program calls StartImage() for every picture
    GJPEGInputImpl(SWF_DEFINE_BITS_JPEG2_HEADER_ONLY e, GFile *pin) {
        CompressorOpened = ErrorOccurred = false;
        CInfo.err = SetupJpegErr(&JErr);
        if (!JpegCreateDecompress(&CInfo, &JErr)) return;
        GJPEGUtil_SetupRwSource(&CInfo, pin);
        JpegReadHeader(&CInfo, &JErr, false);
    }

    ~GJPEGInputImpl() {
        FinishImage();
        GJPEGRwSource *psrc = (GJPEGRwSource *)CInfo.src;
        delete psrc;
        CInfo.src = 0;
        jpeg_destroy_decompress(&CInfo);
    }

    virtual bool IsErrorOccurred() const { return ErrorOccurred; }

    virtual void DiscardPartialBuffer() {
        GJPEGRwSource *psrc = (GJPEGRwSource *)CInfo.src;
        if (psrc) psrc->DiscardPartialBuffer();
    }

    virtual int StartImage() {
        if (ErrorOccurred) return 0;
        if (setjmp(*JErr.psetjmp_buffer)) {
            jpeg_destroy_decompress(&CInfo);
            CompressorOpened = false;
            ErrorOccurred = true;
            return 0;
        }
        if (CInfo.global_state != DSTATE_READY) jpeg_read_header(&CInfo, TRUE);
        jpeg_start_decompress(&CInfo);
        CompressorOpened = true;
        return 1;
    }

    virtual int StartRawImage() {
        if (ErrorOccurred) return 0;
        if (setjmp(*JErr.psetjmp_buffer)) {
            jpeg_destroy_decompress(&CInfo);
            CompressorOpened = false;
            ErrorOccurred = true;
            return 0;
        }
        if (CInfo.global_state != DSTATE_READY) jpeg_read_header(&CInfo, TRUE);
        CompressorOpened = true;
        return 1;
    }

    virtual int FinishImage() {
        if (ErrorOccurred) return 0;
        if (CompressorOpened) {
            if (setjmp(*JErr.psetjmp_buffer)) {
                jpeg_destroy_decompress(&CInfo);
                CompressorOpened = false;
                ErrorOccurred = true;
                return 0;
            }
            jpeg_finish_decompress(&CInfo);
            CompressorOpened = false;
        }
        return 1;
    }

    virtual UInt GetHeight() const { return CInfo.output_height; }
    virtual UInt GetWidth() const { return CInfo.output_width; }

    virtual int ReadScanline(UByte *prgbData) {
        if (ErrorOccurred) return 0;
        if (setjmp(*JErr.psetjmp_buffer)) {
            jpeg_destroy_decompress(&CInfo);
            CompressorOpened = false;
            ErrorOccurred = true;
            return 0;
        }
        jpeg_read_scanlines(&CInfo, &prgbData, 1);
        return 1;
    }

    virtual int ReadRawData(void **pprawData) {
        if (ErrorOccurred) return 0;
        if (setjmp(*JErr.psetjmp_buffer)) {
            jpeg_destroy_decompress(&CInfo);
            CompressorOpened = false;
            ErrorOccurred = true;
            return 0;
        }
        jvirt_barray_ptr *src_coef_arrays = jpeg_read_coefficients(&CInfo);
        *(jvirt_barray_ptr **)pprawData = src_coef_arrays;
        return 1;
    }

    virtual void *GetCInfo() { return &CInfo; }
};

GJPEGInput *GJPEGInput::Create(GFile *pin) {
    if (!pin || !pin->IsValid()) return 0;
    return new GJPEGInputImpl(pin);
}

GJPEGInput *GJPEGInput::CreateSwfJpeg2HeaderOnly(GFile *pin) {
    if (!pin || !pin->IsValid()) return 0;
    return new GJPEGInputImpl(GJPEGInputImpl::SWF_JPEG2_HEADER_ONLY, pin);
}
