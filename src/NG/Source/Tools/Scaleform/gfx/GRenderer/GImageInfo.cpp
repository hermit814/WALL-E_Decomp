#include "GImageInfo.h"
#include "GRenderer.h"

GImageInfoBaseImpl::GImageInfoBaseImpl(GTexture *ptexture) : pTexture(ptexture) {
    if (ptexture) ptexture->AddChangeHandler(this);
}

GImageInfoBaseImpl::~GImageInfoBaseImpl() {
    if (pTexture) pTexture->RemoveChangeHandler(this);
}

GTexture *GImageInfoBaseImpl::GetTexture(GRenderer *prenderer) {
    if (pTexture) return pTexture;

    pTexture = *prenderer->CreateTexture();
    if (pTexture) {
        if (Recreate(prenderer)) pTexture->AddChangeHandler(this);
        else pTexture = 0;
    }
    return pTexture;
}

void GImageInfoBaseImpl::OnChange(GRenderer *prenderer, EventType changeType) {
    if (pTexture && changeType == Event_RendererReleased) {
        pTexture->RemoveChangeHandler(this);
        pTexture = 0;
    }
}

GImageInfo::GImageInfo(GImage *pimage) : pImage(pimage), TargetWidth(0), TargetHeight(0) {}

GImageInfo::GImageInfo(GImage *pimage, UInt targetWidth, UInt targetHeight) : pImage(pimage), TargetWidth(targetWidth), TargetHeight(targetHeight) {}

GImageInfo::GImageInfo(GTexture *ptexture, UInt targetWidth, UInt targetHeight) : GImageInfoBaseImpl(ptexture), TargetWidth(targetWidth), TargetHeight(targetHeight) {}

GImageInfo::~GImageInfo() {}

UInt GImageInfo::GetWidth() const {
    return TargetWidth ? TargetWidth : (pImage ? pImage->Width : 0);
}

UInt GImageInfo::GetHeight() const {
    return TargetHeight ? TargetHeight : (pImage ? pImage->Height : 0);
}

GTexture *GImageInfo::GetTexture(GRenderer *prenderer) {
    if (pTexture) return pTexture;
    if (!pImage) return 0;

    pTexture = *prenderer->CreateTexture();
    if (pTexture) {
        if (Recreate(prenderer)) pTexture->AddChangeHandler(this);
        else pTexture = 0;
    }
    return pTexture;
}

void GImageInfo::OnChange(GRenderer *prenderer, EventType changeType) {
    GImageInfoBaseImpl::OnChange(prenderer, changeType);

    // The data is gone and there is no image to restore it from
    if (pTexture && changeType == Event_DataLost && !pImage) {
        pTexture->RemoveChangeHandler(this);
        pTexture = 0;
    }
}

bool GImageInfo::Recreate(GRenderer *prenderer) {
    if (pTexture && pImage) {
        if (pTexture->InitTexture(pImage, TargetWidth, TargetHeight)) return true;
    }
    return false;
}
