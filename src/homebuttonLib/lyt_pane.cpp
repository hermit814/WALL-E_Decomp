#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

namespace nw4hbm {
namespace lyt {

const ut::detail::RuntimeTypeInfo Pane::typeInfo(NULL);

Pane::Pane(const res::Pane *pBlock) {
    Init();
    mBasePosition = pBlock->basePosition;
    strncpy(mName, pBlock->name, sizeof(mName));
    strncpy(mUserData, pBlock->userData, sizeof(mUserData));
    mTranslate = pBlock->translate;
    mRotate = pBlock->rotate;
    mScale = pBlock->scale;
    mSize = pBlock->size;
    mAlpha = pBlock->alpha;
    mGlbAlpha = mAlpha;
    mFlag = pBlock->flag;
}

void Pane::Init() {
    mpParent = NULL;
    mpMaterial = NULL;
    mbUserAllocated = false;
}

Pane::~Pane() {
    for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter();) {
        PaneList::Iterator currIt = it++;
        mChildList.Erase(currIt);
        if (!currIt->IsUserAllocated()) {
            currIt->~Pane();
            Layout::FreeMemory(&*currIt);
        }
    }
    UnbindAnimationSelf(NULL);
    if (mpMaterial && !mpMaterial->IsUserAllocated()) {
        mpMaterial->~Material();
        Layout::FreeMemory(mpMaterial);
    }
}

void Pane::AppendChild(Pane *pChild) {
    mChildList.PushBack(pChild);
    pChild->mpParent = this;
}

ut::Rect Pane::GetPaneRect(const DrawInfo &drawInfo) const {
    ut::Rect ret;
    math::VEC2 basePt = GetVtxPos();
    ret.left = basePt.x;
    ret.top = basePt.y;
    ret.right = ret.left + mSize.width;
    ret.bottom = ret.top + mSize.height;
    if (drawInfo.IsYAxisUp()) {
        ret.top = -ret.top;
        ret.bottom = -ret.bottom;
    }
    return ret;
}

ut::Color Pane::GetVtxColor(u32) const { return 0xFFFFFFFF; }

void Pane::SetVtxColor(u32, ut::Color) {}

u8 Pane::GetColorElement(u32 idx) const {
    switch (idx) {
    case 16: return mAlpha;
    default: return GetVtxColorElement(idx);
    }
}

void Pane::SetColorElement(u32 idx, u8 value) {
    switch (idx) {
    case 16: mAlpha = value; break;
    default: SetVtxColorElement(idx, value); break;
    }
}

u8 Pane::GetVtxColorElement(u32) const { return 255; }

void Pane::SetVtxColorElement(u32, u8) {}

Pane *Pane::FindPaneByName(const char *findName, bool bRecursive) {
    if (detail::EqualsPaneName(mName, findName)) {
        return this;
    }
    if (bRecursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); ++it) {
            Pane *pPane = it->FindPaneByName(findName, true);
            if (pPane) {
                return pPane;
            }
        }
    }
    return NULL;
}

Material *Pane::FindMaterialByName(const char *findName, bool bRecursive) {
    if (mpMaterial) {
        if (detail::EqualsMaterialName(mpMaterial->GetName(), findName)) {
            return mpMaterial;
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

void Pane::CalculateMtx(const DrawInfo &drawInfo) {
    if (!IsVisible() && !drawInfo.IsInvisiblePaneCalculateMtx()) {
        return;
    }
    {
        math::VEC2 scale(mScale);
        if (drawInfo.IsLocationAdjust() && IsLocationAdjust()) {
            scale.x *= drawInfo.GetLocationAdjustScale().x;
            scale.y *= drawInfo.GetLocationAdjustScale().y;
        }
        math::MTX34 mtx1, mtx2, rotMtx;
        PSMTXScale(mtx2, scale.x, scale.y, 1.0f);
        PSMTXRotDeg(rotMtx, 'x', mRotate.x);
        math::MTX34Mult(&mtx1, &rotMtx, &mtx2);
        PSMTXRotDeg(rotMtx, 'y', mRotate.y);
        math::MTX34Mult(&mtx2, &rotMtx, &mtx1);
        PSMTXRotDeg(rotMtx, 'z', mRotate.z);
        math::MTX34Mult(&mtx1, &rotMtx, &mtx2);
        math::MTX34Translate(&mMtx, &mTranslate, &mtx1);
    }
    if (mpParent) {
        math::MTX34Mult(&mGlbMtx, &mpParent->mGlbMtx, &mMtx);
    } else if (drawInfo.IsMultipleViewMtxOnDraw()) {
        mGlbMtx = mMtx;
    } else {
        math::MTX34Mult(&mGlbMtx, &drawInfo.GetViewMtx(), &mMtx);
    }
    if (drawInfo.IsInfluencedAlpha() && mpParent) {
        mGlbAlpha = (u8)(mAlpha * drawInfo.GetGlobalAlpha());
    } else {
        mGlbAlpha = mAlpha;
    }
    f32 crGlobalAlpha = drawInfo.GetGlobalAlpha();
    bool bCrInfluenced = drawInfo.IsInfluencedAlpha();
    bool bModDrawInfo = IsInfluencedAlpha() && mAlpha != 255;
    if (bModDrawInfo) {
        DrawInfo &mtDrawInfo = const_cast<DrawInfo &>(drawInfo);
        static const f32 invAlpha = 1.0f / 255.0f;
        mtDrawInfo.SetGlobalAlpha(crGlobalAlpha * mAlpha * invAlpha);
        mtDrawInfo.SetInfluencedAlpha(true);
    }
    for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); ++it) {
        it->CalculateMtx(drawInfo);
    }
    if (bModDrawInfo) {
        DrawInfo &mtDrawInfo = const_cast<DrawInfo &>(drawInfo);
        mtDrawInfo.SetGlobalAlpha(crGlobalAlpha);
        mtDrawInfo.SetInfluencedAlpha(bCrInfluenced);
    }
}

void Pane::Draw(const DrawInfo &drawInfo) {
    if (!IsVisible()) {
        return;
    }
    DrawSelf(drawInfo);
    for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); ++it) {
        it->Draw(drawInfo);
    }
}

void Pane::DrawSelf(const DrawInfo &drawInfo) {
    if (mpParent) {
        if (drawInfo.IsDebugDrawMode()) {
            LoadMtx(drawInfo);
            detail::DrawLine(GetVtxPos(), mSize, 0x00FF00FF);
        }
    }
}

void Pane::Animate(u32 option) {
    AnimateSelf(option);
    if (IsVisible() || !(option & 1)) {
        for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); ++it) {
            it->Animate(option);
        }
    }
}

void Pane::AnimateSelf(u32 option) {
    for (AnimationLinkList::Iterator it = mAnimList.GetBeginIter(); it != mAnimList.GetEndIter(); ++it) {
        if (it->IsEnable()) {
            AnimTransform *animTrans = it->GetAnimTransform();
            animTrans->Animate(it->GetIndex(), this);
        }
    }
    if (IsVisible() || !(option & 1)) {
        if (mpMaterial) {
            mpMaterial->Animate();
        }
    }
}

void Pane::BindAnimation(AnimTransform *pAnimTrans, bool bRecursive) { pAnimTrans->Bind(this, bRecursive); }

void Pane::UnbindAnimation(AnimTransform *pAnimTrans, bool bRecursive) {
    UnbindAnimationSelf(pAnimTrans);
    if (bRecursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); ++it) {
            it->UnbindAnimation(pAnimTrans, bRecursive);
        }
    }
}

void Pane::UnbindAllAnimation(bool bRecursive) { UnbindAnimation(NULL, bRecursive); }

void Pane::UnbindAnimationSelf(AnimTransform *pAnimTrans) {
    if (mpMaterial) {
        mpMaterial->UnbindAnimation(pAnimTrans);
    }
    for (AnimationLinkList::Iterator it = mAnimList.GetBeginIter(); it != mAnimList.GetEndIter();) {
        AnimationLinkList::Iterator currIt = it++;
        if (pAnimTrans == NULL || currIt->GetAnimTransform() == pAnimTrans) {
            mAnimList.Erase(currIt);
            currIt->Reset();
        }
    }
}

void Pane::AddAnimationLink(AnimationLink *pAnimationLink) { mAnimList.PushBack(pAnimationLink); }

AnimationLink *Pane::FindAnimationLink(AnimTransform *pAnimTrans) {
    AnimationLink *pAnimLink = detail::FindAnimationLink(&mAnimList, pAnimTrans);
    if (pAnimLink) {
        return pAnimLink;
    }
    if (mpMaterial) {
        pAnimLink = mpMaterial->FindAnimationLink(pAnimTrans);
        if (pAnimLink) {
            return pAnimLink;
        }
    }
    return NULL;
}

void Pane::SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable, bool bRecursive) {
    AnimationLink *pAnimLink = detail::FindAnimationLink(&mAnimList, pAnimTrans);
    if (pAnimLink) {
        pAnimLink->SetEnable(bEnable);
    }
    if (mpMaterial) {
        mpMaterial->SetAnimationEnable(pAnimTrans, bEnable);
    }
    if (bRecursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); ++it) {
            it->SetAnimationEnable(pAnimTrans, bEnable, bRecursive);
        }
    }
}

void Pane::LoadMtx(const DrawInfo &drawInfo) {
    math::MTX34 mtx;
    const f32(*pMtx)[4];
    if (drawInfo.IsMultipleViewMtxOnDraw()) {
        math::MTX34Mult(&mtx, &drawInfo.GetViewMtx(), &mGlbMtx);
        if (drawInfo.IsYAxisUp()) {
            ReverseYAxis(&mtx);
        }
        pMtx = mtx;
    } else if (drawInfo.IsYAxisUp()) {
        math::MTX34Copy(&mtx, &mGlbMtx);
        ReverseYAxis(&mtx);
        pMtx = mtx;
    } else {
        pMtx = mGlbMtx;
    }
    GXLoadPosMtxImm(pMtx, 0);
    GXSetCurrentMtx(0);
}

math::VEC2 Pane::GetVtxPos() const {
    math::VEC2 basePt(0, 0);
    switch (detail::GetHorizontalPosition(mBasePosition)) {
    case 0:
    default: basePt.x = 0; break;
    case 1: basePt.x = -mSize.width / 2; break;
    case 2: basePt.x = -mSize.width; break;
    }
    switch (detail::GetVerticalPosition(mBasePosition)) {
    case 0:
    default: basePt.y = 0; break;
    case 1: basePt.y = -mSize.height / 2; break;
    case 2: basePt.y = -mSize.height; break;
    }
    return basePt;
}

Material *Pane::GetMaterial() const { return mpMaterial; }

}  // namespace lyt
}  // namespace nw4hbm
