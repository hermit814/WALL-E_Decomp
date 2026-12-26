#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

using namespace nw4hbm;
using namespace nw4hbm::lyt;

namespace {

enum { VTX_LT, VTX_RT, VTX_LB, VTX_RB };
enum { WINDOWFRAME_LT, WINDOWFRAME_RT, WINDOWFRAME_LB, WINDOWFRAME_RB, WINDOWFRAME_L, WINDOWFRAME_R, WINDOWFRAME_T, WINDOWFRAME_B };
enum { TEXTUREFLIP_NONE, TEXTUREFLIP_H, TEXTUREFLIP_V, TEXTUREFLIP_90, TEXTUREFLIP_180, TEXTUREFLIP_270 };

struct TextureFlipInfo {
    u8 coords[4][2];
    u8 idx[2];
};

const TextureFlipInfo &GetTexutreFlipInfo(u8 textureFlip) {
    static TextureFlipInfo flipInfos[] = {
        {{{0, 0}, {1, 0}, {0, 1}, {1, 1}}, {0, 1}},
        {{{1, 0}, {0, 0}, {1, 1}, {0, 1}}, {0, 1}},
        {{{0, 1}, {1, 1}, {0, 0}, {1, 0}}, {0, 1}},
        {{{0, 1}, {0, 0}, {1, 1}, {1, 0}}, {1, 0}},
        {{{1, 1}, {0, 1}, {1, 0}, {0, 0}}, {0, 1}},
        {{{1, 0}, {1, 1}, {0, 0}, {0, 1}}, {1, 0}},
    };
    return flipInfos[textureFlip];
}

void GetLTFrameSize(math::VEC2 *pPt, Size *pSize, const math::VEC2 &basePt, const Size &winSize, const WindowFrameSize &frameSize) {
    *pPt = basePt;
    pSize->width = winSize.width - frameSize.r;
    pSize->height = frameSize.t;
}

void GetRTFrameSize(math::VEC2 *pPt, Size *pSize, const math::VEC2 &basePt, const Size &winSize, const WindowFrameSize &frameSize) {
    *pPt = math::VEC2(basePt.x + winSize.width - frameSize.r, basePt.y);
    pSize->width = frameSize.r;
    pSize->height = winSize.height - frameSize.b;
}

void GetLBFrameSize(math::VEC2 *pPt, Size *pSize, const math::VEC2 &basePt, const Size &winSize, const WindowFrameSize &frameSize) {
    *pPt = math::VEC2(basePt.x, basePt.y + frameSize.t);
    pSize->width = frameSize.l;
    pSize->height = winSize.height - frameSize.t;
}

void GetRBFrameSize(math::VEC2 *pPt, Size *pSize, const math::VEC2 &basePt, const Size &winSize, const WindowFrameSize &frameSize) {
    *pPt = math::VEC2(basePt.x + frameSize.l, basePt.y + winSize.height - frameSize.b);
    pSize->width = winSize.width - frameSize.l;
    pSize->height = frameSize.b;
}

void GetLTTexCoord(math::VEC2 *texCds, const Size &polSize, const Size &texSize, u8 textureFlip) {
    const TextureFlipInfo &flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const math::VEC2 tSz(texSize.width, texSize.height);
    texCds[VTX_LT][ix] = texCds[VTX_LB][ix] = flipInfo.coords[VTX_LT][ix];
    texCds[VTX_LT][iy] = texCds[VTX_RT][iy] = flipInfo.coords[VTX_LT][iy];
    texCds[VTX_RB][ix] = texCds[VTX_RT][ix] =
        flipInfo.coords[VTX_LT][ix] + polSize.width / ((flipInfo.coords[VTX_RT][ix] - flipInfo.coords[VTX_LT][ix]) * tSz[ix]);
    texCds[VTX_RB][iy] = texCds[VTX_LB][iy] =
        flipInfo.coords[VTX_LT][iy] + polSize.height / ((flipInfo.coords[VTX_LB][iy] - flipInfo.coords[VTX_LT][iy]) * tSz[iy]);
}

void GetRTTexCoord(math::VEC2 *texCds, const Size &polSize, const Size &texSize, u8 textureFlip) {
    const TextureFlipInfo &flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const math::VEC2 tSz(texSize.width, texSize.height);
    texCds[VTX_RT][ix] = texCds[VTX_RB][ix] = flipInfo.coords[VTX_RT][ix];
    texCds[VTX_RT][iy] = texCds[VTX_LT][iy] = flipInfo.coords[VTX_RT][iy];
    texCds[VTX_LB][ix] = texCds[VTX_LT][ix] =
        flipInfo.coords[VTX_RT][ix] + polSize.width / ((flipInfo.coords[VTX_LT][ix] - flipInfo.coords[VTX_RT][ix]) * tSz[ix]);
    texCds[VTX_LB][iy] = texCds[VTX_RB][iy] =
        flipInfo.coords[VTX_RT][iy] + polSize.height / ((flipInfo.coords[VTX_RB][iy] - flipInfo.coords[VTX_RT][iy]) * tSz[iy]);
}

void GetLBTexCoord(math::VEC2 *texCds, const Size &polSize, const Size &texSize, u8 textureFlip) {
    const TextureFlipInfo &flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const math::VEC2 tSz(texSize.width, texSize.height);
    texCds[VTX_LB][ix] = texCds[VTX_LT][ix] = flipInfo.coords[VTX_LB][ix];
    texCds[VTX_LB][iy] = texCds[VTX_RB][iy] = flipInfo.coords[VTX_LB][iy];
    texCds[VTX_RT][ix] = texCds[VTX_RB][ix] =
        flipInfo.coords[VTX_LB][ix] + polSize.width / ((flipInfo.coords[VTX_RB][ix] - flipInfo.coords[VTX_LB][ix]) * tSz[ix]);
    texCds[VTX_RT][iy] = texCds[VTX_LT][iy] =
        flipInfo.coords[VTX_LB][iy] + polSize.height / ((flipInfo.coords[VTX_LT][iy] - flipInfo.coords[VTX_LB][iy]) * tSz[iy]);
}

void GetRBTexCoord(math::VEC2 *texCds, const Size &polSize, const Size &texSize, u8 textureFlip) {
    const TextureFlipInfo &flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const math::VEC2 tSz(texSize.width, texSize.height);
    texCds[VTX_RB][ix] = texCds[VTX_RT][ix] = flipInfo.coords[VTX_RB][ix];
    texCds[VTX_RB][iy] = texCds[VTX_LB][iy] = flipInfo.coords[VTX_RB][iy];
    texCds[VTX_LT][ix] = texCds[VTX_LB][ix] =
        flipInfo.coords[VTX_RB][ix] + polSize.width / ((flipInfo.coords[VTX_LB][ix] - flipInfo.coords[VTX_RB][ix]) * tSz[ix]);
    texCds[VTX_LT][iy] = texCds[VTX_RT][iy] =
        flipInfo.coords[VTX_RB][iy] + polSize.height / ((flipInfo.coords[VTX_RT][iy] - flipInfo.coords[VTX_RB][iy]) * tSz[iy]);
}

}  // namespace

namespace nw4hbm {
namespace lyt {

const ut::detail::RuntimeTypeInfo Window::typeInfo(&Pane::typeInfo);

Window::Window(const res::Window *pBlock, const ResBlockSet &resBlockSet) : Pane(pBlock) {
    const res::WindowContent *pResContent;
    pResContent = detail::ConvertOffsToPtr<res::WindowContent>(pBlock, pBlock->contentOffset);
    const u32 *const materialOffsTbl = detail::ConvertOffsToPtr<u32>(resBlockSet.pMaterialList, sizeof(res::MaterialList));
    mContentInflation = pBlock->inflation;
    for (int i = 0; i < 4; ++i) {
        mContent.vtxColors[i] = pResContent->vtxCols[i];
    }
    if (pResContent->texCoordNum > 0) {
        u8 texNum = ut::Min<u8>(pResContent->texCoordNum, 8);
        ReserveTexCoord(texNum);
        if (!mContent.texCoordAry.IsEmpty()) {
            mContent.texCoordAry.Copy(detail::ConvertOffsToPtr<void *>(pResContent, sizeof(res::WindowContent)), texNum);
        }
    }
    void *pMaterialMem = Layout::AllocMemory(sizeof(Material));
    if (pMaterialMem) {
        const res::Material *pResMaterial = detail::ConvertOffsToPtr<res::Material>(resBlockSet.pMaterialList, materialOffsTbl[pResContent->materialIdx]);
        mpMaterial = new (pMaterialMem) Material(pResMaterial, resBlockSet);
    }
    mFrameNum = 0;
    mFrames = NULL;
    if (pBlock->frameNum > 0) {
        mFrames = static_cast<Frame *>(Layout::AllocMemory(sizeof(Frame) * pBlock->frameNum));
        if (mFrames) {
            mFrameNum = pBlock->frameNum;
            const u32 *frameOffsetTable = detail::ConvertOffsToPtr<u32>(pBlock, pBlock->frameOffsetTableOffset);
            for (int i = 0; i < mFrameNum; ++i) {
                const res::WindowFrame *pResWindowFrame = detail::ConvertOffsToPtr<res::WindowFrame>(pBlock, frameOffsetTable[i]);
                mFrames[i].textureFlip = pResWindowFrame->textureFlip;
                mFrames[i].pMaterial = NULL;
                void *pMaterialMem = Layout::AllocMemory(sizeof(Material));
                if (pMaterialMem) {
                    const res::Material *pResMaterial =
                        detail::ConvertOffsToPtr<res::Material>(resBlockSet.pMaterialList, materialOffsTbl[pResWindowFrame->materialIdx]);
                    mFrames[i].pMaterial = new (pMaterialMem) Material(pResMaterial, resBlockSet);
                }
            }
        }
    }
}

Window::~Window() {
    if (mFrames) {
        for (int i = 0; i < mFrameNum; ++i) {
            mFrames[i].pMaterial->~Material();
            Layout::FreeMemory(mFrames[i].pMaterial);
        }
        Layout::FreeMemory(mFrames);
    }
    if (mpMaterial && !mpMaterial->IsUserAllocated()) {
        mpMaterial->~Material();
        Layout::FreeMemory(mpMaterial);
        mpMaterial = NULL;
    }
    mContent.texCoordAry.Free();
}

Material *Window::FindMaterialByName(const char *findName, bool bRecursive) {
    if (mpMaterial) {
        if (detail::EqualsMaterialName(mpMaterial->GetName(), findName)) {
            return mpMaterial;
        }
    }
    for (int i = 0; i < mFrameNum; ++i) {
        if (detail::EqualsMaterialName(mFrames[i].pMaterial->GetName(), findName)) {
            return mFrames[i].pMaterial;
        }
    }
    if (bRecursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); ++it) {
            Material *pMat = it->FindMaterialByName(findName, true);
            if (pMat) {
                return pMat;
            }
        }
    }
    return NULL;
}

AnimationLink *Window::FindAnimationLink(AnimTransform *pAnimTrans) {
    AnimationLink *pAnimLink = Pane::FindAnimationLink(pAnimTrans);
    if (pAnimLink) {
        return pAnimLink;
    }
    for (int i = 0; i < mFrameNum; ++i) {
        pAnimLink = mFrames[i].pMaterial->FindAnimationLink(pAnimTrans);
        if (pAnimLink) {
            return pAnimLink;
        }
    }
    return NULL;
}

void Window::SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable, bool bRecursive) {
    for (int i = 0; i < mFrameNum; ++i) {
        mFrames[i].pMaterial->SetAnimationEnable(pAnimTrans, bEnable);
    }
    Pane::SetAnimationEnable(pAnimTrans, bEnable, bRecursive);
}

ut::Color Window::GetVtxColor(u32 idx) const { return mContent.vtxColors[idx]; }

void Window::SetVtxColor(u32 idx, ut::Color value) { mContent.vtxColors[idx] = value; }

u8 Window::GetVtxColorElement(u32 idx) const { return reinterpret_cast<const u8 *>(&mContent.vtxColors[idx / 4])[idx % 4]; }

void Window::SetVtxColorElement(u32 idx, u8 value) { reinterpret_cast<u8 *>(&mContent.vtxColors[idx / 4])[idx % 4] = value; }

void Window::DrawSelf(const DrawInfo &drawInfo) {
    LoadMtx(drawInfo);
    WindowFrameSize frameSize = GetFrameSize(mFrameNum, mFrames);
    math::VEC2 basePt = GetVtxPos();
    DrawContent(basePt, frameSize, mGlbAlpha);
    switch (mFrameNum) {
    case 1: DrawFrame(basePt, *mFrames, frameSize, mGlbAlpha); break;
    case 4: DrawFrame4(basePt, mFrames, frameSize, mGlbAlpha); break;
    case 8: DrawFrame8(basePt, mFrames, frameSize, mGlbAlpha); break;
    }
}

void Window::AnimateSelf(u32 option) {
    Pane::AnimateSelf(option);
    if (IsVisible() || !(option & 1)) {
        for (int i = 0; i < mFrameNum; ++i) {
            mFrames[i].pMaterial->Animate();
        }
    }
}

void Window::UnbindAnimationSelf(AnimTransform *pAnimTrans) {
    for (int i = 0; i < mFrameNum; ++i) {
        mFrames[i].pMaterial->UnbindAnimation(pAnimTrans);
    }
    Pane::UnbindAnimationSelf(pAnimTrans);
}

void Window::DrawContent(const math::VEC2 &basePt, const WindowFrameSize &frameSize, u8 alpha) {
    bool bUseVtxCol = mpMaterial->SetupGX(detail::IsModulateVertexColor(mContent.vtxColors, alpha), alpha);
    detail::SetVertexFormat(bUseVtxCol, mContent.texCoordAry.GetSize());
    detail::DrawQuad(math::VEC2(basePt.x + frameSize.l - mContentInflation.l, basePt.y + frameSize.t - mContentInflation.t),
                     Size(mSize.width - frameSize.l + mContentInflation.l - frameSize.r + mContentInflation.r,
                          mSize.height - frameSize.t + mContentInflation.t - frameSize.b + mContentInflation.b),
                     mContent.texCoordAry.GetSize(), mContent.texCoordAry.GetArray(), bUseVtxCol ? mContent.vtxColors : NULL, alpha);
}

void Window::DrawFrame(const math::VEC2 &basePt, const Frame &frame, const WindowFrameSize &frameSize, u8 alpha) {
    bool bUseVtxCol = frame.pMaterial->SetupGX(detail::IsModulateVertexColor(NULL, alpha), alpha);
    detail::SetVertexFormat(bUseVtxCol, 1);
    const Size texSize = detail::GetTextureSize(frame.pMaterial, 0);
    const ut::Color vtxColors[4];
    TexCoordQuad texCds[1];
    math::VEC2 polPt;
    Size polSize;

    GetLTFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
    GetLTTexCoord(texCds[0], polSize, texSize, TEXTUREFLIP_NONE);
    detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);

    GetRTFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
    GetRTTexCoord(texCds[0], polSize, texSize, TEXTUREFLIP_H);
    detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);

    GetRBFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
    GetRBTexCoord(texCds[0], polSize, texSize, TEXTUREFLIP_180);
    detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);

    GetLBFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
    GetLBTexCoord(texCds[0], polSize, texSize, TEXTUREFLIP_V);
    detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
}

void Window::DrawFrame4(const math::VEC2 &basePt, const Frame *frames, const WindowFrameSize &frameSize, u8 alpha) {
    const ut::Color vtxColors[4];
    TexCoordQuad texCds[1];
    math::VEC2 polPt;
    Size polSize;
    bool bModVtxCol = detail::IsModulateVertexColor(NULL, alpha);

    {
        bool bUseVtxCol = frames[WINDOWFRAME_LT].pMaterial->SetupGX(bModVtxCol, alpha);
        GetLTFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
        GetLTTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_LT].pMaterial, 0), frames[WINDOWFRAME_LT].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_RT].pMaterial->SetupGX(bModVtxCol, alpha);
        GetRTFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
        GetRTTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_RT].pMaterial, 0), frames[WINDOWFRAME_RT].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_RB].pMaterial->SetupGX(bModVtxCol, alpha);
        GetRBFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
        GetRBTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_RB].pMaterial, 0), frames[WINDOWFRAME_RB].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_LB].pMaterial->SetupGX(bModVtxCol, alpha);
        GetLBFrameSize(&polPt, &polSize, basePt, mSize, frameSize);
        GetLBTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_LB].pMaterial, 0), frames[WINDOWFRAME_LB].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }
}

void Window::DrawFrame8(const math::VEC2 &basePt, const Frame *frames, const WindowFrameSize &frameSize, u8 alpha) {
    const ut::Color vtxColors[4];
    TexCoordQuad texCds[1];
    Size polSize;
    bool bModVtxCol = detail::IsModulateVertexColor(NULL, alpha);

    {
        bool bUseVtxCol = frames[WINDOWFRAME_LT].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(frameSize.l, frameSize.t);
        GetLTTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_LT].pMaterial, 0), frames[WINDOWFRAME_LT].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(basePt, polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_T].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(mSize.width - frameSize.l - frameSize.r, frameSize.t);
        GetLTTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_T].pMaterial, 0), frames[WINDOWFRAME_T].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(math::VEC2(basePt.x + frameSize.l, basePt.y), polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_RT].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(frameSize.r, frameSize.t);
        GetRTTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_RT].pMaterial, 0), frames[WINDOWFRAME_RT].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(math::VEC2(basePt.x + mSize.width - frameSize.r, basePt.y), polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_R].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(frameSize.r, mSize.height - frameSize.t - frameSize.b);
        GetRTTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_R].pMaterial, 0), frames[WINDOWFRAME_R].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(math::VEC2(basePt.x + mSize.width - frameSize.r, basePt.y + frameSize.t), polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL,
                         alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_RB].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(frameSize.r, frameSize.b);
        GetRBTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_RB].pMaterial, 0), frames[WINDOWFRAME_RB].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(math::VEC2(basePt.x + mSize.width - frameSize.r, basePt.y + mSize.height - frameSize.b), polSize, 1, texCds,
                         bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_B].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(mSize.width - frameSize.l - frameSize.r, frameSize.b);
        GetRBTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_B].pMaterial, 0), frames[WINDOWFRAME_B].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(math::VEC2(basePt.x + frameSize.l, basePt.y + mSize.height - frameSize.b), polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL,
                         alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_LB].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(frameSize.l, frameSize.b);
        GetLBTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_LB].pMaterial, 0), frames[WINDOWFRAME_LB].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(math::VEC2(basePt.x, basePt.y + mSize.height - frameSize.b), polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }

    {
        bool bUseVtxCol = frames[WINDOWFRAME_L].pMaterial->SetupGX(bModVtxCol, alpha);
        polSize = Size(frameSize.l, mSize.height - frameSize.t - frameSize.b);
        GetLBTexCoord(texCds[0], polSize, detail::GetTextureSize(frames[WINDOWFRAME_L].pMaterial, 0), frames[WINDOWFRAME_L].textureFlip);
        detail::SetVertexFormat(bUseVtxCol, 1);
        detail::DrawQuad(math::VEC2(basePt.x, basePt.y + frameSize.t), polSize, 1, texCds, bUseVtxCol ? vtxColors : NULL, alpha);
    }
}

WindowFrameSize Window::GetFrameSize(u8 frameNum, const Frame *frames) {
    WindowFrameSize ret = {0, 0, 0, 0};
    switch (frameNum) {
    case 1: {
        const Size texSize = detail::GetTextureSize(frames[0].pMaterial, 0);
        ret.l = texSize.width;
        ret.t = texSize.height;
        ret.r = texSize.width;
        ret.b = texSize.height;
    } break;
    case 4:
    case 8: {
        Size texSize = detail::GetTextureSize(frames[WINDOWFRAME_LT].pMaterial, 0);
        ret.l = texSize.width;
        ret.t = texSize.height;
        texSize = detail::GetTextureSize(frames[WINDOWFRAME_RB].pMaterial, 0);
        ret.r = texSize.width;
        ret.b = texSize.height;
    } break;
    }
    return ret;
}

Material *Window::GetFrameMaterial(u32 frameIdx) const {
    if (frameIdx >= mFrameNum) {
        return NULL;
    }
    return mFrames[frameIdx].pMaterial;
}

Material *Window::GetContentMaterial() const { return GetMaterial(); }

}  // namespace lyt
}  // namespace nw4hbm
