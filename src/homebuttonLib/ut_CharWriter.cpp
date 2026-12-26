#include "types.h"
#include "ut.h"
#include "charwriter.h"

namespace nw4hbm {
namespace ut {

void CharWriter::SetupGXCommon() {
    static const Color fog(0);
    GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, fog);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetZTexture(0, 0x11, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
    GXSetNumIndStages(0);
    GXSetBlendMode(1, 4, 5, 15);
}

CharWriter::LoadingTexture CharWriter::mLoadingTexture;

CharWriter::CharWriter() : mAlpha(255), mIsWidthFixed(false), mFixedWidth(0), mFont(NULL) {
    ResetTextureCache();
    ResetColorMapping();
    SetGradationMode(GRADMODE_NONE);
    SetTextColor(0xFFFFFFFF);
    SetScale(1, 1);
    SetCursor(0, 0, 0);
    EnableLinearFilter(true, true);
}

CharWriter::~CharWriter() {}

void CharWriter::SetFont(const Font &font) { mFont = &font; }

const Font *CharWriter::GetFont() const { return mFont; }

void CharWriter::SetupGX() {
    ResetTextureCache();
    if (mColorMapping.min != 0x00000000 || mColorMapping.max != 0xFFFFFFFF) {
        SetupGXWithColorMapping(mColorMapping.min, mColorMapping.max);
    } else if (mFont != NULL) {
        switch (mFont->GetTextureFormat()) {
        case 0:
        case 1: SetupGXForI(); break;
        case 2:
        case 3: SetupGXForIA(); break;
        case 4:
        case 5:
        case 6: SetupGXForRGBA(); break;
        default: SetupGXDefault(); break;
        }
    } else {
        SetupGXDefault();
    }
}

void CharWriter::SetColorMapping(Color min, Color max) {
    mColorMapping.min = min;
    mColorMapping.max = max;
}

void CharWriter::SetGradationMode(GradationMode mode) {
    mTextColor.gradationMode = mode;
    UpdateVertexColor();
}

void CharWriter::SetTextColor(Color color) {
    mTextColor.start = color;
    UpdateVertexColor();
}

void CharWriter::SetTextColor(Color start, Color end) {
    mTextColor.start = start;
    mTextColor.end = end;
    UpdateVertexColor();
}

f32 CharWriter::GetScaleH() const { return mScale.x; }

f32 CharWriter::GetScaleV() const { return mScale.y; }

void CharWriter::SetFontSize(f32 width, f32 height) { SetScale(width / mFont->GetWidth(), height / mFont->GetHeight()); }

f32 CharWriter::GetFontWidth() const { return mFont->GetWidth() * mScale.x; }

f32 CharWriter::GetFontHeight() const { return mFont->GetHeight() * mScale.y; }

f32 CharWriter::GetFontAscent() const { return mFont->GetAscent() * mScale.y; }

bool CharWriter::IsWidthFixed() const { return mIsWidthFixed; }

f32 CharWriter::GetFixedWidth() const { return mFixedWidth; }

f32 CharWriter::Print(u16 code) {
    Glyph glyph;
    f32 width;
    f32 left;
    mFont->GetGlyph(&glyph, code);
    CharWidths &widths = glyph.widths;
    if (mIsWidthFixed) {
        f32 margin = (mFixedWidth - widths.charWidth * mScale.x) / 2;
        width = mFixedWidth;
        left = margin + widths.left * mScale.x;
    } else {
        width = widths.charWidth * mScale.x;
        left = widths.left * mScale.x;
    }
    PrintGlyph(mCursorPos.x + left, mCursorPos.y, mCursorPos.z, glyph);
    mCursorPos.x += width;
    return width;
}

void CharWriter::SetCursor(f32 x, f32 y) {
    mCursorPos.x = x;
    mCursorPos.y = y;
}

void CharWriter::SetCursorX(f32 x) { mCursorPos.x = x; }

void CharWriter::SetCursorY(f32 y) { mCursorPos.y = y; }

void CharWriter::MoveCursorX(f32 dx) { mCursorPos.x += dx; }

void CharWriter::MoveCursorY(f32 dy) { mCursorPos.y += dy; }

f32 CharWriter::GetCursorX() const { return mCursorPos.x; }

f32 CharWriter::GetCursorY() const { return mCursorPos.y; }

void CharWriter::PrintGlyph(f32 x, f32 y, f32 z, const Glyph &glyph) {
    const f32 posLeft = x;
    const f32 posTop = y;
    const f32 posRight = posLeft + glyph.widths.glyphWidth * mScale.x;
    const f32 posBottom = posTop + glyph.height * mScale.y;
    const f32 posZ = z;
    const u16 texLeft = (u16)(glyph.cellX * 0x8000u / glyph.texWidth);
    const u16 texTop = (u16)(glyph.cellY * 0x8000u / glyph.texHeight);
    const u16 texRight = (u16)((glyph.cellX + glyph.widths.glyphWidth) * 0x8000u / glyph.texWidth);
    const u16 texBottom = (u16)((glyph.cellY + glyph.height) * 0x8000u / glyph.texHeight);

    LoadTexture(glyph, 0);

    GXBegin(0x80, 0, 4);
    GXPosition3f32(posLeft, posTop, posZ);
    GXColor1u32(mVertexColor.lu);
    GXTexCoord2u16(texLeft, texTop);
    GXPosition3f32(posRight, posTop, posZ);
    GXColor1u32(mVertexColor.ru);
    GXTexCoord2u16(texRight, texTop);
    GXPosition3f32(posRight, posBottom, posZ);
    GXColor1u32(mVertexColor.rd);
    GXTexCoord2u16(texRight, texBottom);
    GXPosition3f32(posLeft, posBottom, posZ);
    GXColor1u32(mVertexColor.ld);
    GXTexCoord2u16(texLeft, texBottom);
    GXEnd();
}

void CharWriter::LoadTexture(const Glyph &glyph, int slot) {
    LoadingTexture loadInfo;
    loadInfo.slot = slot;
    loadInfo.texture = glyph.pTexture;
    loadInfo.filter = mFilter;
    if (loadInfo != mLoadingTexture) {
        GXTexObj tobj;
        GXInitTexObj(&tobj, glyph.pTexture, glyph.texWidth, glyph.texHeight, glyph.texFormat, 0, 0, 0);
        GXInitTexObjLOD(&tobj, mFilter.atSmall, mFilter.atLarge, 0.0f, 0.0f, 0.0f, 0, 0, 0);
        GXLoadTexObj(&tobj, slot);
        mLoadingTexture = loadInfo;
    }
}

void CharWriter::UpdateVertexColor() {
    mVertexColor.lu = mTextColor.start;
    mVertexColor.ru = (mTextColor.gradationMode != GRADMODE_H) ? mTextColor.start : mTextColor.end;
    mVertexColor.ld = (mTextColor.gradationMode != GRADMODE_V) ? mTextColor.start : mTextColor.end;
    mVertexColor.rd = (mTextColor.gradationMode == GRADMODE_NONE) ? mTextColor.start : mTextColor.end;
    mVertexColor.lu.a = (u8)(mVertexColor.lu.a * mAlpha / 255);
    mVertexColor.ru.a = (u8)(mVertexColor.ru.a * mAlpha / 255);
    mVertexColor.ld.a = (u8)(mVertexColor.ld.a * mAlpha / 255);
    mVertexColor.rd.a = (u8)(mVertexColor.rd.a * mAlpha / 255);
}

void CharWriter::SetupVertexFormat() {
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetVtxAttrFmt(0, 13, 1, 2, 15);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxDesc(13, 1);
}

void CharWriter::SetupGXDefault() {
    SetupGXCommon();
    GXSetNumTevStages(1);
    GXSetTevDirect(0);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTevOp(0, 0);
    SetupVertexFormat();
}

void CharWriter::SetupGXWithColorMapping(Color min, Color max) {
    SetupGXCommon();
    GXSetNumTevStages(2);
    GXSetTevDirect(0);
    GXSetTevDirect(1);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevOrder(0, 0, 0, 255);
    GXSetTevColor(1, min);
    GXSetTevColor(2, max);
    GXSetTevColorIn(0, 2, 4, 8, 15);
    GXSetTevAlphaIn(0, 1, 2, 4, 7);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevOrder(1, 255, 255, 4);
    GXSetTevColorIn(1, 15, 0, 10, 15);
    GXSetTevAlphaIn(1, 7, 0, 5, 7);
    GXSetTevColorOp(1, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
    SetupVertexFormat();
}

void CharWriter::SetupGXForI() {
    SetupGXCommon();
    GXSetNumTevStages(1);
    GXSetTevDirect(0);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTevColorIn(0, 15, 15, 15, 10);
    GXSetTevAlphaIn(0, 7, 4, 5, 7);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    SetupVertexFormat();
}

void CharWriter::SetupGXForIA() { SetupGXDefault(); }

void CharWriter::SetupGXForRGBA() { SetupGXDefault(); }

}  // namespace ut
}  // namespace nw4hbm
