#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

namespace nw4hbm {
namespace lyt {
namespace detail {

bool EqualsPaneName(const char *name1, const char *name2) { return 0 == strncmp(name1, name2, 16); }

bool EqualsMaterialName(const char *name1, const char *name2) { return 0 == strncmp(name1, name2, 20); }

bool TestFileHeader(const res::BinaryFileHeader &fileHeader) { return fileHeader.byteOrder == 0xFEFF && fileHeader.version == 8; }

bool TestFileHeader(const res::BinaryFileHeader &fileHeader, u32 testSig) {
    return testSig == GetSignatureInt(fileHeader.signature) && TestFileHeader(fileHeader);
}

TexCoordAry::TexCoordAry() : mCap(0), mNum(0), mpData(NULL) {}

void TexCoordAry::Free() {
    if (mpData) {
        Layout::FreeMemory(mpData);
        mpData = NULL;
        mCap = 0;
        mNum = 0;
    }
}

void TexCoordAry::Reserve(u8 num) {
    if (mCap < num) {
        Free();
        mpData = static_cast<TexCoordQuad *>(Layout::AllocMemory(sizeof(TexCoordQuad) * num));
        if (mpData) {
            mCap = num;
        }
    }
}

void TexCoordAry::SetSize(u8 num) {
    if (mpData == NULL) {
        return;
    }
    if (num > mCap) {
        return;
    }
    static TexCoordQuad texCoords = {math::VEC2(0, 0), math::VEC2(1, 0), math::VEC2(0, 1), math::VEC2(1, 1)};
    for (int j = mNum; j < num; ++j) {
        for (int i = 0; i < 4; ++i) {
            mpData[j][i] = texCoords[i];
        }
    }
    mNum = num;
}

void TexCoordAry::Copy(const void *pResTexCoord, u8 texCoordNum) {
    mNum = ut::Max(mNum, texCoordNum);
    const res::Vec2(*src)[4] = static_cast<const res::Vec2(*)[4]>(pResTexCoord);
    for (int j = 0; j < texCoordNum; ++j) {
        for (int i = 0; i < 4; ++i) {
            mpData[j][i] = src[j][i];
        }
    }
}

bool IsModulateVertexColor(ut::Color *vtxColors, u8 glbAlpha) {
    if (glbAlpha != 0xFF) {
        return true;
    }
    if (vtxColors && (vtxColors[0] != 0xFFFFFFFF || vtxColors[1] != 0xFFFFFFFF || vtxColors[2] != 0xFFFFFFFF || vtxColors[3] != 0xFFFFFFFF)) {
        return true;
    }
    return false;
}

ut::Color MultipleAlpha(ut::Color col, u8 alpha) {
    ut::Color ret = col;
    if (alpha != 0xFF) {
        ret.a = (u8)(col.a * alpha / 0xFF);
    }
    return ret;
}

void SetVertexFormat(bool bModulate, u8 texCoordNum) {
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    if (bModulate) {
        GXSetVtxDesc(11, 1);
    }
    for (int i = 0; i < texCoordNum; ++i) {
        GXSetVtxDesc(13 + i, 1);
    }
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    if (bModulate) {
        GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    }
    for (int i = 0; i < texCoordNum; ++i) {
        GXSetVtxAttrFmt(0, 13 + i, 1, 4, 0);
    }
}

void DrawQuad(const math::VEC2 &basePt, const Size &size, u8 texCoordNum, const TexCoordQuad *texCoords, const ut::Color *vtxColors) {
    GXBegin(0x80, 0, 4);
    GXPosition2f32(basePt.x, basePt.y);
    if (vtxColors) {
        GXColor1u32(vtxColors[0]);
    }
    for (int i = 0; i < texCoordNum; ++i) {
        GXTexCoord2f32(texCoords[i][0].x, texCoords[i][0].y);
    }
    GXPosition2f32(basePt.x + size.width, basePt.y);
    if (vtxColors) {
        GXColor1u32(vtxColors[1]);
    }
    for (int i = 0; i < texCoordNum; ++i) {
        GXTexCoord2f32(texCoords[i][1].x, texCoords[i][1].y);
    }
    GXPosition2f32(basePt.x + size.width, basePt.y + size.height);
    if (vtxColors) {
        GXColor1u32(vtxColors[3]);
    }
    for (int i = 0; i < texCoordNum; ++i) {
        GXTexCoord2f32(texCoords[i][3].x, texCoords[i][3].y);
    }
    GXPosition2f32(basePt.x, basePt.y + size.height);
    if (vtxColors) {
        GXColor1u32(vtxColors[2]);
    }
    for (int i = 0; i < texCoordNum; ++i) {
        GXTexCoord2f32(texCoords[i][2].x, texCoords[i][2].y);
    }
    GXEnd();
}

inline void MultipleAlpha(ut::Color *pDst, const ut::Color *pSrc, u8 alpha) {
    for (int i = 0; i < 4; ++i) {
        pDst[i] = MultipleAlpha(pSrc[i], alpha);
    }
}

void DrawQuad(const math::VEC2 &basePt, const Size &size, u8 texCoordNum, const TexCoordQuad *texCoords, const ut::Color *vtxColors, u8 alpha) {
    ut::Color cols[4];
    if (vtxColors) {
        MultipleAlpha(cols, vtxColors, alpha);
    }
    DrawQuad(basePt, size, texCoordNum, texCoords, vtxColors ? cols : NULL);
}

void DrawLine(const math::VEC2 &pos, const Size &size, ut::Color color) {
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanMatColor(4, color);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetNumIndStages(0);
    GXSetTevOrder(0, 255, 255, 4);
    GXSetTevOp(0, 4);
    GXSetTevDirect(0);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetAlphaCompare(7, 0, 0, 7, 0);
    GXSetBlendMode(1, 4, 5, 15);
    GXSetLineWidth(6, 0);
    GXBegin(0xB0, 0, 5);
    GXPosition2f32(pos.x, pos.y);
    GXPosition2f32(pos.x + size.width, pos.y);
    GXPosition2f32(pos.x + size.width, pos.y + size.height);
    GXPosition2f32(pos.x, pos.y + size.height);
    GXPosition2f32(pos.x, pos.y);
    GXEnd();
}

void InitGXTexObjFromTPL(GXTexObj *to, TPLPalette *pal, u32 id) {
    if ((u32)pal->descriptorArray < 0x80000000) {
        TPLBind(pal);
    }
    TPLDescriptor *tdp = TPLGet(pal, id);
    const u8 mipMap = static_cast<u8>(tdp->textureHeader->minLOD != tdp->textureHeader->maxLOD);
    if (tdp->CLUTHeader) {
        GXInitTexObjCI(to, tdp->textureHeader->data, tdp->textureHeader->width, tdp->textureHeader->height, tdp->textureHeader->format, tdp->textureHeader->wrapS, tdp->textureHeader->wrapT, mipMap, 0);
        GXInitTexObjUserData(to, tdp->CLUTHeader);
    } else {
        GXInitTexObj(to, tdp->textureHeader->data, tdp->textureHeader->width, tdp->textureHeader->height, tdp->textureHeader->format, tdp->textureHeader->wrapS, tdp->textureHeader->wrapT, mipMap);
    }
    GXInitTexObjLOD(to, tdp->textureHeader->minFilter, tdp->textureHeader->magFilter, tdp->textureHeader->minLOD, tdp->textureHeader->maxLOD, tdp->textureHeader->LODBias, 0, tdp->textureHeader->edgeLODEnable, 0);
}

}  // namespace detail

}  // namespace lyt
}  // namespace nw4hbm
