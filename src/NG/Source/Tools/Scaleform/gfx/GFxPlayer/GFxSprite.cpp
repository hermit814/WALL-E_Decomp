// GFxSprite.cpp
#define UNIT_GFxSprite
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxAction.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxASString.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStringBuiltins.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxSprite.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"

// 0x8053C8D0, size 0x44, line 57
// TODO: GFxSpriteDef::GFxSpriteDef(GFxMovieDataDef *)

#ifdef NON_MATCHING
// 0x8053C920, size 0x10C, line 66. Compiles, but does not match the original code.
GFxSpriteDef::~GFxSpriteDef() {
}
#endif

// 0x8053CA30, size 0xB4, line 77
// TODO: GFxCharacter * GFxSpriteDef::CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *)

// 0x8053CAF0, size 0xF4, line 92
// TODO: void GFxSpriteDef::AddFrameName(const char *, GFxLog *)
//   locals: GFxString n

// 0x8053D420, size 0x57C, line 109
// TODO: void GFxSpriteDef::Read(GFxLoadProcess *, GFxResourceId)
//   locals: unsigned long tagEnd; void (*lf)(GFxLoadProcess *, GFxTagInfo &); GFxTagType tagType; GFxTagInfo tagInfo

// 0x8053D9A0, size 0x180, line 178
// TODO: void GFxSpriteDef::InitEmptyClipDef()

// 0x8053DB20, size 0x8, line 185
bool GFxSpriteDef::PointTestLocal(const GPoint<float> &a0, bool a1, const GFxPointTestCacheProvider *a2) const {
    return false;
}

// 0x8053DB30, size 0x57C, line 197
// TODO: GFxSprite::GFxSprite(GFxTimelineDef *, GFxMovieDefImpl *, GFxMovieRoot *, GFxASCharacter *, GFxResourceId, bool)
//   locals: unsigned int frameCount

// 0x8053E7F0, size 0x260, line 260
// TODO: GFxSprite::~GFxSprite()

// 0x8053EA50, size 0x40, line 272
// TODO: void GFxSprite::ForceShutdown()

// 0x8053EA90, size 0x8, line 287
// TODO: void GFxSprite::ClearDisplayList()

// 0x8053EAA0, size 0x8, line 294
// TODO: GFxMovieDefImpl * GFxSprite::GetResourceMovieDef() const

// 0x8053EAB0, size 0x2C, line 300
// TODO: GFxFontManager * GFxSprite::GetFontManager() const

// 0x8053EAE0, size 0x8, line 307
// TODO: GFxMovieRoot * GFxSprite::GetMovieRoot() const

// 0x8053EAF0, size 0x8, line 311
// TODO: GFxASCharacter * GFxSprite::GetLevelMovie(int) const

// 0x8053EB00, size 0x50, line 316
// TODO: GFxASCharacter * GFxSprite::GetASRootMovie() const

// 0x8053EB50, size 0xD0, line 351
// TODO: void GFxSprite::SetLevel(int)
//   locals: char nameBuff[64]

// 0x8053EC20, size 0x48, line 365
// TODO: unsigned int GFxSprite::GetLoadingFrame() const

// 0x8053EC70, size 0x12C, line 373
// TODO: void GFxSprite::ExecuteFrame0Events()

// 0x8053EDA0, size 0x4, line 390
// TODO: void GFxSprite::OnIntervalTimer(void *)

// 0x8053EDB0, size 0x37C, line 399
// TODO: GFxSprite::GetBounds(const GMatrix2D &) const
//   locals: unsigned int i; unsigned int n; GRect<float> tempRect; GMatrix2D m

// 0x8053F130, size 0x60, line 442
// TODO: void GFxSprite::Restart()

// 0x8053F190, size 0x244, line 453
// TODO: void GFxSprite::CalcDisplayListHitTestMaskArray(std::garray<unsigned char> *, const GPoint<float> &, bool) const
//   locals: int i; int n; int k; GPoint<float> p; GMatrix2D m

// 0x8053F3E0, size 0x514, line 493
// TODO: GFxASCharacter * GFxSprite::GetTopMostMouseEntity(const GPoint<float> &, bool)
//   locals: GMatrix2D m; GPoint<float> p; int i; unk::garray hitTest; GPoint<float> pp; GMatrix2D matrix; GFxASCharacter *
//           te

// 0x8053F910, size 0x2C0, line 610
// TODO: void GFxSprite::AdvanceFrame(bool, float)
//   locals: unsigned int CurrentFrame0

// 0x8053FBD0, size 0x12C, line 706
// TODO: void GFxSprite::ExecuteFrameTags(unsigned int, bool, bool, GFxActionPriority::Priority)
//   locals: GFxTimelineDef::Frame &playlist; unsigned int i

// 0x8053FD00, size 0x104, line 738
// TODO: void GFxSprite::ExecuteInitActionFrameTags(unsigned int)
//   locals: GFxTimelineDef::Frame *pinitActions; bool markFrameAsVisited; unsigned int i

// 0x8053FE10, size 0xDC, line 787
// TODO: void GFxSprite::ExecuteImportedInitActions(GFxMovieDef *)
//   locals: GFxMovieDefImpl *pdefImpl; GFxMovieDataDef *pdataDef; unsigned long fc; unsigned long f; GFxTimelineDef::Frame
//            &actionsList; unsigned int n; unsigned int i

// 0x8053FEF0, size 0xF0, line 813
// TODO: void GFxSprite::AddActionBuffer(GASActionBuffer *, GFxActionPriority::Priority)

// 0x8053FFE0, size 0x410, line 843
// TODO: GFxPlaceObject2 * GFxSprite::FindPreviousPlaceObjectInfo(GFxCharPosInfo *, unsigned int *, int, GFxResourceId, unsigned int)
//   locals: GFxPlaceObject2 *ptag; GFxPlaceObject2 *pprevTag; unsigned int currentFrame

// 0x805403F0, size 0xEC, line 955
// TODO: GFxPlaceObject2 * GFxSprite::FindPreviousPlaceObject2(unsigned int *, int, GFxResourceId)
//   locals: int f; GFxTimelineDef::Frame &playlist; int i

// 0x805404E0, size 0x200, line 1001
// TODO: void GFxSprite::GotoFrame(unsigned int)
//   locals: unsigned int f

// 0x805406E0, size 0xAC, line 1053
// TODO: bool GFxSprite::GotoLabeledFrame(const char *, int)
//   locals: unsigned int targetFrame

// 0x80540860, size 0x1B4, line 1069
// TODO: void GFxSprite::Display(GFxDisplayContext &)
//   locals: GFxResourceBinding *psave; bool masked; GRenderer::BlendType blend; GRenderer::Cxform wcx; GMatrix2D mat

// 0x80540A20, size 0x70, line 1128
// TODO: void GFxSprite::PropagateMouseEvent(const GFxEventId &)

// 0x80540A90, size 0x84, line 1141
// TODO: void GFxSprite::PropagateKeyEvent(const GFxEventId &, int *)

// 0x80540B20, size 0x7C, line 1155
// TODO: void GFxSprite::CloneInternalData(const GFxASCharacter *)
//   locals: GFxSprite *pSrcSprite

// 0x80540BA0, size 0xAC, line 1169
// TODO: void GFx_InitializeClassInstance(const GASFnCall &)
//   locals: GASFunctionRef ctorFunc

// 0x80540C50, size 0x550, line 1183
// TODO: void GFx_FindClassAndInitializeClassInstance(const GASFnCall &)
//   locals: GASFunctionRef ctorFunc; GASString symbolName; GFxMovieRoot::ActionEntry e

// 0x805411E0, size 0x15C0, line 1234
// TODO: GFxCharacter * GFxSprite::AddDisplayObject(const GFxCharPosInfo &, const GASString &, const std::garray<GFxSwfEvent *> &, const GASObjectInterface *, bool, unsigned int, bool, GFxCharacterCreateInfo *, GFxASCharacter *)
//   locals: GFxCharacterCreateInfo ccinfo; GFxCharacter *pexistingChar; GFxASCharacter *pscriptCh; bool nameSet; bool hasC
//           onstructEvent; GFxMovieRoot *proot; unsigned int sessionId; GFxCharPosInfo newPos; unsigned long i; unsigned i
//           nt oldSessionId; GFxString *psymbolName; GASFunctionRef ctorFunc; GASGlobalContext *gctxt; GASString symbolNam
//           e; std::garray<GASValue> params; InitVisitor memberVisitor

// 0x8054C600, size 0x88, line 1447
// TODO: void GFxSprite::InitVisitor::Visit(const GASString &, const GASValue &, unsigned char)

// 0x80542870, size 0x8, line 1473
// TODO: void GFxSprite::MoveDisplayObject(const GFxCharPosInfo &)

// 0x80542880, size 0x178, line 1479
// TODO: void GFxSprite::ReplaceDisplayObject(const GFxCharPosInfo &, const GASString &)
//   locals: GFxCharacterCreateInfo ccinfo

// 0x80542A00, size 0x30, line 1519
// TODO: void GFxSprite::RemoveDisplayObject(int, GFxResourceId)

// 0x80542A30, size 0x198, line 1543
// TODO: bool GFxSprite::ReplaceChildCharacterOnLoad(GFxASCharacter *, GFxASCharacter *)
//   locals: int index

// 0x80542BD0, size 0x8, line 1583
// TODO: unsigned long GFxSprite::GetStandardMemberBitMask() const

// 0x80542BE0, size 0x2C0, line 1616
// TODO: bool GFxSprite::GetStandardMember(GFxASCharacter::StandardMember, GASValue *, bool) const

// 0x80542EB0, size 0x1A8, line 1674
// TODO: bool GFxSprite::SetStandardMember(GFxASCharacter::StandardMember, const GASValue &, bool)

// 0x80543060, size 0xBC, line 1719
// TODO: bool GFxSprite::SetMemberRaw(GASStringContext *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: GFxASCharacter::StandardMember member

// 0x80543120, size 0x264, line 1740
// TODO: bool GFxSprite::GetMember(GASEnvironment *, GASStringContext *, const GASString &, GASValue *)
//   locals: GFxASCharacter *pch; GFxASCharacter::StandardMember member

// 0x80543390, size 0x1C4, line 1812
// TODO: GFxASCharacter * GFxSprite::GetRelativeTarget(const GASString &)
//   locals: GASEnvironment &e; int levelIndex; char *ptail

// 0x80543560, size 0x230, line 1875
// TODO: void GFxSprite::CallFrameActions(const GASValue &)
//   locals: unsigned int FrameNumber; unsigned int aqOldSession; unsigned int aqCurSession; GFxTimelineDef::Frame &playlis
//           t; GASString frameLabel; unsigned int i

// 0x80543790, size 0x88, line 1932
// TODO: bool GFxSprite::OnButtonEvent(const GFxEventId &)
//   locals: bool handled

// 0x80543820, size 0x64, line 1951
// TODO: void GFxSprite::OnEventUnload()

// 0x80543890, size 0x1C0, line 1958
// TODO: bool GFxSprite::OnKeyEvent(const GFxEventId &, int *)
//   locals: bool rv; int kc

// 0x80543A50, size 0x2C8, line 1993
// TODO: bool GFxSprite::OnEvent(const GFxEventId &)
//   locals: GASValue method; GASString methodName; bool hasMethod

// 0x80543D20, size 0x5C, line 2075
// TODO: bool GFxSprite::ExecuteBuffer(GASActionBuffer *)

// 0x80543D80, size 0x110, line 2091
// TODO: bool GFxSprite::ExecuteEvent(const GFxEventId &)

// 0x80543E90, size 0x168, line 2110
// TODO: void GFxSprite::OnEventLoad()

// 0x80544000, size 0x4C, line 2127
// TODO: void GFxSprite::OnEventXmlsocketOnxml()

// 0x80544050, size 0x4, line 2134
// TODO: void GFxSprite::OnEventIntervalTimer()

// 0x80544060, size 0x4C, line 2141
// TODO: void GFxSprite::OnEventLoadProgress()

// 0x805440B0, size 0xD4, line 2147
// TODO: bool GFxSprite::Invoke(const char *, GASValue *, unsigned int)

// 0x80544190, size 0xA8, line 2155
// TODO: bool GFxSprite::InvokeArgs(const char *, GASValue *, const char *, __va_list_struct *)

// 0x80544240, size 0x18, line 2173
// TODO: bool GFxSprite::ActsAsButton() const

// 0x80544260, size 0x14, line 2180
// TODO: void GFxSprite::SetHasButtonHandlers(bool)

// 0x80544280, size 0x3DC, line 2186
// TODO: bool GFxSprite::PointTestLocal(const GPoint<float> &, bool) const
//   locals: int i; unk::garray hitTest; GMatrix2D m; GPoint<float> p; GMatrix2D matrix

// 0x80544660, size 0x88, line 2238
// TODO: void GFxSprite::VisitMembers(GASStringContext *, GASObjectInterface::MemberVisitor *, unsigned int) const

// 0x805446F0, size 0x54, line 2248
// TODO: bool GFxSprite::DeleteMember(GASStringContext *, const GASString &)

// 0x80544750, size 0x8, line 2255
// TODO: GASObject * GFxSprite::GetASObject()

// 0x80544760, size 0x8, line 2260
// TODO: GASObject * GFxSprite::GetASObject() const

// 0x80544770, size 0x98, line 2265
// TODO: bool GFxSprite::IsTabable() const

// 0x80544810, size 0x3C, line 2274
// TODO: bool GFxSprite::IsFocusEnabled() const

// 0x80544850, size 0x3D4, line 2282
// TODO: void GFxSprite::FillTabableArray(std::garray<GPtr<GFxASCharacter>> &, bool *)
//   locals: unsigned int i; unsigned int n

// 0x80544C30, size 0xA0, line 2311
// TODO: void GFxSprite::OnGettingKeyboardFocus()

// 0x80544CD0, size 0xC0, line 2318
// TODO: void GFxSprite::OnLosingKeyboardFocus()

// 0x80544D90, size 0x88, line 2327
// TODO: void GFxSprite::OnInsertionAsLevel(int)
//   locals: GFxASCharacter *_level0

// 0x80544E20, size 0xF0, line 2346
// TODO: unsigned int GFxSprite::GetCursorType() const
//   locals: GASValue val; GASEnvironment *penv

// 0x80544F30, size 0xF8, line 2363
// TODO: void GFxSprite::SetMask(GFxSprite *)

// 0x80545030, size 0xA0, line 2432
// TODO: void GFx_SpritePlay(const GASFnCall &)

// 0x805450D0, size 0xA0, line 2439
// TODO: void GFx_SpriteStop(const GASFnCall &)

// 0x80545170, size 0x188, line 2446
// TODO: void GFx_SpriteGotoAndPlay(const GASFnCall &)
//   locals: GASValue &arg; unsigned int targetFrame; GASString sa0

// 0x80545320, size 0x188, line 2474
// TODO: void GFx_SpriteGotoAndStop(const GASFnCall &)
//   locals: GASValue &arg; unsigned int targetFrame; GASString sa0

// 0x805454B0, size 0x120, line 2502
// TODO: void GFx_SpriteNextFrame(const GASFnCall &)
//   locals: int currentFrame

// 0x805455D0, size 0xD8, line 2514
// TODO: void GFx_SpritePrevFrame(const GASFnCall &)
//   locals: int currentFrame

// 0x805456B0, size 0x100, line 2526
// TODO: void GFx_SpriteGetBytesLoaded(const GASFnCall &)

// 0x805457B0, size 0xE8, line 2540
// TODO: void GFx_SpriteGetBytesTotal(const GASFnCall &)

// 0x805458A0, size 0x1A4, line 2549
// TODO: void GFx_SpriteDuplicateMovieClip(const GASFnCall &)

// 0x80545A50, size 0x64C, line 2566
// TODO: void GFx_SpriteAttachMovie(const GASFnCall &)
//   locals: GFxSprite *psprite; GASString sa0; GFxResourceBindData resBindData; GFxCharacterCreateInfo ccinfo; std::garray
//           <GFxSwfEvent *> DummyEventHandlers; GFxCharPosInfo pos; GFxASCharacter *pspriteCh

// 0x805460A0, size 0x61C, line 2610
// TODO: void GFx_SpriteAttachBitmap(const GASFnCall &)
//   locals: GFxCharPosInfo pos; GFxMovieRoot *pmroot; std::garray<GFxSwfEvent *> emptyEvents; GASString emptyName; GFxChar
//           PosInfo locpos

// 0x805466C0, size 0x390, line 2668
// TODO: void GFx_SpriteCreateEmptyMovieClip(const GASFnCall &)
//   locals: std::garray<GFxSwfEvent *> DummyEventHandlers; GFxCharPosInfo pos; GFxASCharacter *pspriteCh

// 0x80546A50, size 0x444, line 2692
// TODO: void GFx_SpriteCreateTextField(const GASFnCall &)
//   locals: std::garray<GFxSwfEvent *> DummyEventHandlers; GFxCharPosInfo pos; GFxASCharacter *ptextCh

// 0x80546EA0, size 0xD0, line 2721
// TODO: void GFx_SpriteRemoveMovieClip(const GASFnCall &)

// 0x80546F70, size 0x10C, line 2736
// TODO: void GFx_SpriteSetMask(const GASFnCall &)
//   locals: GFxASCharacter *pobj; GFxSprite *pmaskSpr

// 0x80547080, size 0x348, line 2764
// TODO: void GFx_SpriteGetBounds(const GASFnCall &)
//   locals: GRect<float> b; GMatrix2D matrix

// 0x805473D0, size 0x2B4, line 2802
// TODO: void GFx_SpriteLocalToGlobal(const GASFnCall &)
//   locals: GASObjectInterface *pobj; GASValue xval; GASValue yval; GPoint<float> pt

// 0x80547690, size 0x2B8, line 2828
// TODO: void GFx_SpriteGlobalToLocal(const GASFnCall &)
//   locals: GASObjectInterface *pobj; GASValue xval; GASValue yval; GPoint<float> pt

// 0x80547950, size 0x490, line 2856
// TODO: void GFx_SpriteHitTest(const GASFnCall &)
//   locals: GRect<float> spriteLocalBounds; GPoint<float> ptSpr; bool shapeFlag; GPoint<float> pt; GRect<float> targetWorl
//           dRect; GRect<float> spriteWorldRect; GRect<float> targetLocalRect; GFxSprite *ptarget; GASValue &arg; GFxASCha
//           racter *pchar; GASValue result; GASString varName

// 0x80547DE0, size 0x1EC, line 2928
// TODO: void GFxSprite::SpriteSwapDepths(const GASFnCall &)
//   locals: GFxSprite *pparent; GASValue &arg; int depth2; GFxASCharacter *ptarget

// 0x80547FD0, size 0xDC, line 2984
// TODO: void GFx_SpriteGetNextHighestDepth(const GASFnCall &)

// 0x805480B0, size 0x108, line 2995
// TODO: void GFx_SpriteGetInstanceAtDepth(const GASFnCall &)

// 0x805481C0, size 0xD4, line 3011
// TODO: void GFx_SpriteGetSWFVersion(const GASFnCall &)

// 0x805482A0, size 0x1F4, line 3019
// TODO: void GFx_SpriteStartDrag(const GASFnCall &)
//   locals: GFxMovieRoot::DragState st; bool lockCenter

// 0x805484A0, size 0xA4, line 3050
// TODO: void GFx_SpriteStopDrag(const GASFnCall &)

// 0x80548550, size 0x1B0, line 3059
// TODO: void GFx_SpriteLoadMovie(const GASFnCall &)
//   locals: GASString urlStr; GFxLoadQueueEntry::LoadMethod lm; GASString str

// 0x80548700, size 0xB0, line 3084
// TODO: void GFx_SpriteUnloadMovie(const GASFnCall &)

// 0x805487B0, size 0x1AC, line 3093
// TODO: void GFx_SpriteLoadVariables(const GASFnCall &)
//   locals: GASString urlStr; GFxLoadQueueEntry::LoadMethod lm; GASString str

// 0x80548960, size 0x98, line 3222
// TODO: void GFx_SpriteClear(const GASFnCall &)

// 0x80548A00, size 0x228, line 3229
// TODO: void GFx_SpriteBeginFill(const GASFnCall &)
//   locals: unsigned int rgba; float alpha

// 0x80548C30, size 0xD80, line 3252
// TODO: void GFx_SpriteCreateGradient(const GASFnCall &, GFxFillStyle *)
//   locals: GASObject *arg; GASString fillTypeStr; GASArrayObject *colors; GASArrayObject *alphas; GASArrayObject *ratios;
//            GFxFillType fillType; float focalPointRatio; bool linearRGB; GASValue v; GMatrix2D matrix; float r; float h; 
//           float w; float y; float x; GASString str; int i; float ratio; float alpha; unsigned int rgba

// 0x805499B0, size 0x124, line 3399
// TODO: void GFx_SpriteBeginGradientFill(const GASFnCall &)

// 0x80549AE0, size 0x124, line 3409
// TODO: void GFx_SpriteLineGradientStyle(const GASFnCall &)

// 0x80549C10, size 0x2E4, line 3419
// TODO: void GFx_SpriteBeginBitmapFill(const GASFnCall &)
//   locals: GFxFillType fillType; bool smoothing; bool repeat; GMatrix2D matrix; GASObject *arg

// 0x80549F00, size 0x108, line 3479
// TODO: void GFx_SpriteEndFill(const GASFnCall &)

// 0x8054A010, size 0x504, line 3486
// TODO: void GFx_SpriteLineStyle(const GASFnCall &)
//   locals: float miterLimit; GFxLineStyle::LineStyle joins; GFxLineStyle::LineStyle caps; GFxLineStyle::LineStyle scaling
//           ; bool hinting; unsigned int rgba; float lineWidth; float alpha; GASString str

// 0x8054A520, size 0x170, line 3555
// TODO: void GFx_SpriteMoveTo(const GASFnCall &)
//   locals: float y; float x

// 0x8054A690, size 0x164, line 3568
// TODO: void GFx_SpriteLineTo(const GASFnCall &)
//   locals: float y; float x

// 0x8054A800, size 0x1BC, line 3581
// TODO: void GFx_SpriteCurveTo(const GASFnCall &)
//   locals: float ay; float ax; float cy; float cx

// 0x8054A9C0, size 0x10, line 3598
void GASMovieClipObject::commonInit() {
    this->DynButtonHandlerCount = 0;
    this->HasButtonHandlers = false;
}

// 0x8054A9D0, size 0x1D0, line 3617
// TODO: void GASMovieClipObject::TrackMemberButtonHandler(GASStringContext *, const GASString &, bool)
//   locals: GASValue val

// 0x8054ABA0, size 0x164, line 3647
// TODO: void GASMovieClipObject::Set__proto__(GASStringContext *, GASObject *)
//   locals: GASObjectInterface::MemberVisitor__v4 visitor

// 0x8054C690, size 0xD0, line 3665
// TODO: void GASMovieClipObject::MemberVisitor::Visit(const GASString &, const GASValue &, unsigned char)

// 0x8054AD90, size 0x36C, line 3678
// TODO: bool GASMovieClipObject::ActsAsButton() const
//   locals: GASObject *pproto; GASMovieClipProto *proto

// 0x8054B100, size 0xCC, line 3696
// TODO: bool GASMovieClipObject::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: unk::GPtr spr

#ifdef NON_MATCHING
// 0x8054B280, size 0x58, line 3717. Compiles, but does not match the original code.
bool GASMovieClipObject::DeleteMember(GASStringContext *psc, const GASString &name) {
    this->TrackMemberButtonHandler(psc, name, true);
    return this->DeleteMember(psc, name);
}
#endif

// 0x8054B2E0, size 0x1C8, line 3723
// TODO: void GASMovieClipObject::ForceShutdown()
//   locals: GASValue &value

// 0x8054B4B0, size 0x3EC, line 3794
// TODO: GASMovieClipProto::GASMovieClipProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x8054BA50, size 0xC4, line 3802
// TODO: void GASMovieClipProto::GlobalCtor(const GASFnCall &)

// Functions without line information
// 0x8053E0B0, size 0x74
// TODO: __dt__20GWeakPtr<9GFxSprite>Fv

// 0x8053E7E0, size 0x10
// TODO: __ct__28GFxLogBase<14GASEnvironment>Fv

// 0x805411A0, size 0x40
// TODO: __dt__Q29GFxSprite30InitVisitor$31837GFxSprite_cppFv

// 0x8054AD10, size 0x78
// TODO: __dt__Q218GASMovieClipObject32MemberVisitor$42271GFxSprite_cppFv

// 0x8054B970, size 0xDC
// TODO: __dt__18GASMovieClipObjectFv

// 0x8054BB20, size 0xA4
// TODO: __dt__17GASMovieClipProtoFv

// 0x8054C760, size 0x8
// TODO: @16@__dt__9GFxSpriteFv

// 0x8054C770, size 0x8
// TODO: @100@GetMemberRaw__9GFxSpriteFP16GASStringContextRC9GASStringP8GASValue

// 0x8054C780, size 0x8
// TODO: @100@SetMemberRaw__9GFxSpriteFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags

// 0x8054C790, size 0x8
// TODO: @100@VisitMembers__9GFxSpriteCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi

// 0x8054C7A0, size 0x8
// TODO: @100@DeleteMember__9GFxSpriteFP16GASStringContextRC9GASString

// 0x8054C7B0, size 0x8
// TODO: @100@GetMember__9GFxSpriteFP14GASEnvironmentRC9GASStringP8GASValue

// 0x8054C7C0, size 0x8
// TODO: @100@GetObjectType__9GFxSpriteCFv

// 0x8054C7D0, size 0x8
// TODO: @100@__dt__9GFxSpriteFv

// 0x8054C7E0, size 0x8
// TODO: @16@__dt__18GASMovieClipObjectFv

// 0x8054C7F0, size 0x8
// TODO: @16@__dt__51GASPrototype<18GASMovieClipObject,14GASEnvironment>Fv

// 0x8054C800, size 0x8
// TODO: @16@AddInterface__51GASPrototype<18GASMovieClipObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8054C810, size 0x8
// TODO: @16@Set__proto____18GASMovieClipObjectFP16GASStringContextP9GASObject

// 0x8054C820, size 0x8
// TODO: @16@GetMemberRaw__51GASPrototype<18GASMovieClipObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8054C830, size 0x8
// TODO: @16@DeleteMember__18GASMovieClipObjectFP16GASStringContextRC9GASString

// 0x8054C840, size 0x8
// TODO: @16@GetMember__51GASPrototype<18GASMovieClipObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8054C850, size 0x8
// TODO: @16@SetMember__18GASMovieClipObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x8054C860, size 0x8
// TODO: @16@GetObjectType__18GASMovieClipObjectCFv

// 0x8054C870, size 0x8
// TODO: @16@__dt__17GASMovieClipProtoFv

