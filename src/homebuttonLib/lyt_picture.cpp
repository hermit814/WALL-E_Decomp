#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

namespace nw4hbm {
namespace lyt {

const ut::detail::RuntimeTypeInfo Picture::typeInfo(&Pane::typeInfo);

Picture::Picture(const res::Picture *pBlock, const ResBlockSet &resBlockSet) : Pane(pBlock) {
    u8 texCoordNum = ut::Min<u8>(pBlock->texCoordNum, 8);
    Init(texCoordNum);
    for (int i = 0; i < 4; ++i) {
        mVtxColors[i] = pBlock->vtxCols[i];
    }
    if (texCoordNum > 0 && !mTexCoordAry.IsEmpty()) {
        mTexCoordAry.Copy(detail::ConvertOffsToPtr<void *>(pBlock, sizeof(res::Picture)), texCoordNum);
    }
    void *pMaterialMem = Layout::AllocMemory(sizeof(Material));
    if (pMaterialMem) {
        const u32 *materialOffsTbl = detail::ConvertOffsToPtr<u32>(resBlockSet.pMaterialList, sizeof(res::MaterialList));
        const res::Material *pResMaterial = detail::ConvertOffsToPtr<res::Material>(resBlockSet.pMaterialList, materialOffsTbl[pBlock->materialIdx]);
        mpMaterial = new (pMaterialMem) Material(pResMaterial, resBlockSet);
    }
}

void Picture::Init(u8 texNum) {
    if (texNum > 0) {
        ReserveTexCoord(texNum);
    }
}

Picture::~Picture() {
    if (mpMaterial && !mpMaterial->IsUserAllocated()) {
        mpMaterial->~Material();
        Layout::FreeMemory(mpMaterial);
        mpMaterial = NULL;
    }
    mTexCoordAry.Free();
}

void Picture::Append(TPLPalette *pTplPal) {
    GXTexObj texObj;
    detail::InitGXTexObjFromTPL(&texObj, pTplPal, 0);
    Append(texObj);
}

void Picture::Append(const GXTexObj &texObj) {
    u8 texIdx = mpMaterial->GetTextureNum();
    if (texIdx >= mpMaterial->GetTextureCap() || texIdx >= mpMaterial->GetTexCoordGenCap()) {
        return;
    }
    mpMaterial->SetTextureNum(texIdx + 1);
    mpMaterial->SetTexture(texIdx, texObj);
    mpMaterial->SetTexCoordGenNum(mpMaterial->GetTextureNum());
    mpMaterial->SetTexCoordGen(texIdx, TexCoordGen());
    SetTexCoordNum(mpMaterial->GetTextureNum());
    if (mSize == Size(0, 0) && mpMaterial->GetTextureNum() == 1) {
        mSize = detail::GetTextureSize(mpMaterial, 0);
    }
}

ut::Color Picture::GetVtxColor(u32 idx) const { return mVtxColors[idx]; }

void Picture::SetVtxColor(u32 idx, ut::Color value) { mVtxColors[idx] = value; }

u8 Picture::GetVtxColorElement(u32 idx) const { return reinterpret_cast<const u8 *>(&mVtxColors[idx / 4])[idx % 4]; }

void Picture::SetVtxColorElement(u32 idx, u8 value) { reinterpret_cast<u8 *>(&mVtxColors[idx / 4])[idx % 4] = value; }

void Picture::DrawSelf(const DrawInfo &drawInfo) {
    if (mpMaterial == NULL) {
        return;
    }
    LoadMtx(drawInfo);
    bool bUseVtxCol = mpMaterial->SetupGX(detail::IsModulateVertexColor(mVtxColors, mGlbAlpha), mGlbAlpha);
    detail::SetVertexFormat(bUseVtxCol, mTexCoordAry.GetSize());
    detail::DrawQuad(GetVtxPos(), mSize, mTexCoordAry.GetSize(), mTexCoordAry.GetArray(), bUseVtxCol ? mVtxColors : NULL, mGlbAlpha);
}

}  // namespace lyt
}  // namespace nw4hbm
