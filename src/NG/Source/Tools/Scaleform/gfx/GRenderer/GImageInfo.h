#ifndef INC_GIMAGEINFO_H
#define INC_GIMAGEINFO_H

#include "GImage.h"
#include "GRenderer.h"

class GRenderer;

// A picture of a movie: gives the renderer a texture when it needs one
class GImageInfoBase : public GRefCountBase<GImageInfoBase>, public GTexture::ChangeHandler {
public:
    enum ImageInfoType { IIT_ImageInfo, IIT_Other };

    virtual UInt GetWidth() const = 0;
    virtual UInt GetHeight() const = 0;
    virtual GTexture *GetTexture(GRenderer *prenderer) = 0;
    virtual UInt GetImageInfoType() const { return IIT_Other; }
};

class GImageInfoBaseImpl : public GImageInfoBase {
protected:
    GPtr<GTexture> pTexture;

public:
    GImageInfoBaseImpl() {}
    GImageInfoBaseImpl(GTexture *ptexture);
    virtual ~GImageInfoBaseImpl();

    virtual GTexture *GetTexture(GRenderer *prenderer);
    virtual void OnChange(GRenderer *prenderer, EventType changeType);
};

// Picture that comes from an image in memory
class GImageInfo : public GImageInfoBaseImpl {
    GPtr<GImage> pImage;
    UInt TargetWidth;
    UInt TargetHeight;

public:
    GImageInfo(GImage *pimage);
    GImageInfo(GImage *pimage, UInt targetWidth, UInt targetHeight);
    GImageInfo(GTexture *ptexture, UInt targetWidth, UInt targetHeight);
    virtual ~GImageInfo();

    virtual UInt GetWidth() const;
    virtual UInt GetHeight() const;
    virtual UInt GetImageInfoType() const { return IIT_ImageInfo; }
    virtual GTexture *GetTexture(GRenderer *prenderer);
    virtual void OnChange(GRenderer *prenderer, EventType changeType);
    virtual bool Recreate(GRenderer *prenderer);
};

#endif
