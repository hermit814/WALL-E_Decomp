#ifndef INC_GJPEGUTIL_H
#define INC_GJPEGUTIL_H

#include "GTypes.h"
#include "GMemory.h"

class GFile;

// Reads JPEG pictures
class GJPEGInput : public GNewOverrideBase {
public:
    GJPEGInput() {}
    virtual ~GJPEGInput() {}

    virtual void DiscardPartialBuffer() = 0;
    virtual int StartImage() = 0;
    virtual int StartRawImage() = 0;
    virtual int FinishImage() = 0;
    virtual UInt GetHeight() const = 0;
    virtual UInt GetWidth() const = 0;
    virtual int ReadScanline(UByte *prgbData) = 0;
    virtual int ReadRawData(void **pprawData) = 0;
    virtual void *GetCInfo() = 0;
    virtual bool IsErrorOccurred() const = 0;

    static GJPEGInput *Create(GFile *pin);
    // Reads only the tables; the pictures follow later in the stream
    static GJPEGInput *CreateSwfJpeg2HeaderOnly(GFile *pin);
};

#endif
