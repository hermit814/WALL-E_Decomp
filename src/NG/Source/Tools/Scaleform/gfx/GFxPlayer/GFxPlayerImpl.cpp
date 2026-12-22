// GFxPlayerImpl.cpp
#define UNIT_GFxPlayerImpl
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxSprite.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GContainers.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxPlayerImpl.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMovieDef.h"

// 0x80511B20, size 0x3D8, line 72
// TODO: GFxMovieRoot::GFxMovieRoot()

// 0x805121D0, size 0x6B8, line 138
// TODO: GFxMovieRoot::~GFxMovieRoot()
//   locals: unsigned long i; GFxLoadQueueEntry *pentry

// 0x80512890, size 0x4C, line 175
// TODO: GFxSprite * GFxMovieRoot::GetLevelMovie(int) const
//   locals: unsigned int i

// 0x805128E0, size 0x4C4, line 189
// TODO: bool GFxMovieRoot::SetLevelMovie(int, GFxSprite *)
//   locals: unsigned int i; LevelInfo li; desc; GFxMovieDefImpl *pdef

// 0x80512DB0, size 0x374, line 240
// TODO: bool GFxMovieRoot::ReleaseLevelMovie(int)
//   locals: unsigned int i

// 0x80513130, size 0x58, line 293
// TODO: GFxASCharacter * GFxMovieRoot::FindTarget(const GASString &) const

// 0x80513190, size 0x14C, line 306
// TODO: int GFxMovieRoot::ParseLevelName(const char *, const char **, bool)
//   locals: char *ptail2; int level

// 0x805132E0, size 0xA0, line 343
// TODO: GASString GFxMovieRoot::CreateNewInstanceName()
//   locals: char pbuffer[48]

// 0x80513380, size 0x344, line 384
// TODO: void GFxMovieRoot::AddLoadQueueEntry(const char *, const char *, GFxLoadQueueEntry::LoadMethod)
//   locals: GFxLoadQueueEntry *pentry; int level; GFxASCharacter *ptargetChar; GFxSprite *ptargetSprite; char *ptail

// 0x805136D0, size 0x324, line 439
// TODO: void GFxMovieRoot::AddVarLoadQueueEntry(const char *, const char *, GFxLoadQueueEntry::LoadMethod)
//   locals: GFxLoadQueueEntry *pentry; int level; GFxASCharacter *ptargetChar; GFxSprite *ptargetSprite; char *ptail

// 0x80513A00, size 0x2A4, line 494
// TODO: void GFxMovieRoot::AddLoadQueueEntry(GFxASCharacter *, const char *, GFxLoadQueueEntry::LoadMethod, GASMovieClipLoader *)
//   locals: GFxLoadQueueEntry *pentry; int level; GFxSprite *ptargetSprite

// 0x80513CB0, size 0x264, line 537
// TODO: void GFxMovieRoot::AddVarLoadQueueEntry(GFxASCharacter *, const char *, GFxLoadQueueEntry::LoadMethod)
//   locals: GFxLoadQueueEntry *pentry; int level; GFxSprite *ptargetSprite

// 0x80513F20, size 0x14C, line 578
// TODO: void GFxMovieRoot::AddVarLoadQueueEntry(GASLoadVarsObject *, const char *, GFxLoadQueueEntry::LoadMethod)
//   locals: GFxLoadQueueEntry *pentry

// 0x80514070, size 0x214, line 592
// TODO: GFxMovieDefImpl * GFxMovieRoot::CreateImageMovieDef(GFxImageResource *, bool, const char *, GFxLoadStates *)
//   locals: GFxMovieDefImpl *pdefImpl; GFxResourceKey createKey

// 0x80514290, size 0x1770, line 637
// TODO: void GFxMovieRoot::ProcessLoadQueue()
//   locals: int filelength; bool loadVars; bool stripped; GFxString level0Path; unsigned int loadFlags; unk::GPtr pimageLo
//           ader; GFxLog *plog; GFxASCharacter *pparent; GFxString urlStrGfx; GFxString url; GFxLoadQueueEntry *pentry; GF
//           xString data; GFxString fileName; GFxURLBuilder::LocationInfo loc; GASLoadVarsObject *ploadVars; GFxResourceKe
//           y createKey; GASString str; GASEnvironment *penv; bool charIsLoadedSuccessfully; bool userImageProtocol; bool 
//           bilinearImage; GFxString urlLowerCase; GFxCharacterCreateInfo ccinfo; GASMovieClipLoader *pmovieClipLoader

// 0x80515A00, size 0x88, line 995
// TODO: bool GFxMovieRoot::GetLevel0Path(GFxString *) const

// 0x80515A90, size 0x17C, line 1020
// TODO: void GFxMovieRoot::DragState::InitCenterDelta(bool)
//   locals: GMatrix2D local; GPoint<float> parentMouse; GPoint<float> worldMouse; int buttons; int y; int x; GFxCharacter 
//           *pchar; GMatrix2D parentWorldMat

// 0x80515C10, size 0x74, line 1055
// TODO: GFxMovieRoot::ActionQueueType::ActionQueueType()

// 0x80515C90, size 0xBC, line 1063
// TODO: GFxMovieRoot::ActionQueueType::~ActionQueueType()
//   locals: GFxMovieRoot::ActionEntry *pcur; GFxMovieRoot::ActionEntry *pnext

// 0x80515D50, size 0xD8, line 1076
// TODO: void GFxMovieRoot::ActionQueueType::FlushOnLoadQueues()
//   locals: ActionQueueEntry &actionQueueEntry

// 0x80515E30, size 0x164, line 1121
// TODO: GFxMovieRoot::ActionEntry * GFxMovieRoot::ActionQueueType::InsertEntry(GFxActionPriority::Priority)
//   locals: GFxMovieRoot::ActionEntry *p; ActionQueueEntry &actionQueueEntry

// 0x80515FA0, size 0x184, line 1160
// TODO: void GFxMovieRoot::ActionQueueType::AddToFreeList(GFxMovieRoot::ActionEntry *)

// 0x80516130, size 0x44, line 1173
// TODO: void GFxMovieRoot::ActionQueueType::Clear()
//   locals: GFxMovieRoot::ActionQueueIterator iter

// 0x80516180, size 0x28, line 1180
// TODO: unsigned int GFxMovieRoot::ActionQueueType::StartNewSession(unsigned int *)

// 0x805161B0, size 0x18, line 1187
// TODO: GFxMovieRoot::ActionQueueIterator::ActionQueueIterator(GFxMovieRoot::ActionQueueType *)

// 0x805161D0, size 0x64, line 1196
// TODO: GFxMovieRoot::ActionQueueIterator::~ActionQueueIterator()

// 0x80516240, size 0x138, line 1202
// TODO: GFxMovieRoot::ActionEntry * GFxMovieRoot::ActionQueueIterator::getNext()
//   locals: GFxMovieRoot::ActionEntry *pcurEntry

// 0x80516380, size 0x150, line 1241
// TODO: GFxMovieRoot::ActionEntry * GFxMovieRoot::ActionQueueSessionIterator::getNext()
//   locals: GFxMovieRoot::ActionEntry *pcurEntry; GFxMovieRoot::ActionEntry *pprevEntry

// 0x805164D0, size 0x68, line 1292
// TODO: void GFxMovieRoot::DoActions()
//   locals: GFxMovieRoot::ActionQueueIterator iter; GFxMovieRoot::ActionEntry *paction

// 0x80516540, size 0x6C, line 1304
// TODO: void GFxMovieRoot::DoActionsForSession(unsigned int)
//   locals: GFxMovieRoot::ActionQueueSessionIterator iter; GFxMovieRoot::ActionEntry *paction

// 0x805165B0, size 0x138, line 1317
// TODO: void GFxMovieRoot::ActionEntry::Execute(GFxMovieRoot *) const

// 0x805166F0, size 0x274, line 1351
// TODO: void GFxMovieRoot::SetViewport(const GViewport &)
//   locals: int prevWidth; int prevHeight; float prevScale; float prevRatio

// 0x80516970, size 0x650, line 1378
// TODO: void GFxMovieRoot::UpdateViewport()
//   locals: float frameHeight; float frameWidth; float viewHeight; float viewWidth; GRect<float> viewportRect; float scale
//           dViewHieght; float scaledViewWidth; float viewWidthWithRatio; float visibleHeight; float visibleWidth

// 0x80516FC0, size 0x6C, line 1521
// TODO: void GFxMovieRoot::GetViewport(GViewport *) const

// 0x80517030, size 0x8, line 1526
// TODO: void GFxMovieRoot::SetViewScaleMode(GFxMovieView::ScaleModeType)

// 0x80517040, size 0x8, line 1532
// TODO: void GFxMovieRoot::SetViewAlignment(GFxMovieView::AlignType)

// 0x80517050, size 0x94, line 1538
// TODO: GFxASCharacter * GFxMovieRoot::GetTopMostEntity(const GPoint<float> &, bool)
//   locals: GFxASCharacter *ptopMouseCharacter; int movieIndex

// 0x805170F0, size 0xEDC, line 1551
// TODO: float GFxMovieRoot::Advance(float, unsigned int)
//   locals: unsigned int movieIndex; GFxState *pstates[5]; GFxSpriteRootNode *pspriteNode; float minDelta; GFxMovieDefImpl
//            *pspriteMovieDefImpl; unsigned int needCompress; unsigned long i; float delta; unsigned int j; GPoint<float> 
//           mousePos; int lastState; IdCode buttonEvent; GASEnvironment *penv; unsigned int buttonId; unsigned int mask; u
//           nsigned int newCursorType; GASValue objVal; GASObject *pobj; GASValue scval; GASFunctionRef funcRef; GASValue 
//           res; GPtr<GFxASCharacter> curFocused; GFxMovieRoot::ProcessFocusKeyInfo focusKeyInfo; int keyMask; GFxEvent::E
//           ventType event; GFxSpecialKeysState specialKeysState; unsigned long wcharCode; unsigned char asciiCode; short 
//           code; GFxEventId eventId; IdCode eventIdCode; bool frameCatchUp; float framePos

// 0x80518150, size 0x284, line 1948
// TODO: void GFxMovieRoot::HandleEvent(const GFxEvent &)

// 0x805183E0, size 0xA0, line 2039
// TODO: void GFxMovieRoot::NotifyMouseState(int, int, int)

// 0x80518480, size 0x1C, line 2056
// TODO: void GFxMovieRoot::GetMouseState(int *, int *, int *)

// 0x805184A0, size 0x25C, line 2067
// TODO: bool GFxMovieRoot::HitTest(int, int, GFxMovieView::HitTestType)
//   locals: int mx; int my; unsigned int movieIndex; GPoint<float> ptMv; GPoint<float> pt; GRect<float> movieLocalBounds

// 0x80518700, size 0x10, line 2106
// TODO: bool GFxMovieRoot::EnableMouseSupport(bool)
//   locals: bool oldState

// 0x80518710, size 0x130, line 2114
// TODO: bool GFxMovieRoot::AttachDisplayCallback(const char *, void (*)(void *), void *)
//   locals: GASEnvironment *penv; GASValue obj; GFxASCharacter *pchar

// 0x80518840, size 0x178, line 2139
// TODO: int GFxMovieRoot::AddIntervalTimer(GASIntervalTimer *)

// 0x805189C0, size 0x50, line 2146
// TODO: void GFxMovieRoot::ClearIntervalTimer(int)
//   locals: unsigned long n; unsigned long i

// 0x80518A10, size 0xF8, line 2160
// TODO: void GFxMovieRoot::ShutdownTimers()
//   locals: unsigned long n; unsigned long i

// 0x80518B10, size 0x8, line 2174
// TODO: GFxMovieRoot::GetMovieDef() const

// 0x80518B20, size 0x24, line 2178
// TODO: unsigned int GFxMovieRoot::GetCurrentFrame() const

// 0x80518B60, size 0x4C, line 2182
// TODO: bool GFxMovieRoot::HasLooped() const

// 0x80518BC0, size 0x1E8, line 2186
// TODO: void GFxMovieRoot::Restart()

// 0x80518DB0, size 0x20, line 2225
// TODO: void GFxMovieRoot::GotoFrame(unsigned int)

// 0x80518DD0, size 0x13C, line 2230
// TODO: bool GFxMovieRoot::GotoLabeledFrame(const char *, int)
//   locals: unsigned int targetFrame

// 0x80518F10, size 0x1F8, line 2249
// TODO: void GFxMovieRoot::Display()
//   locals: unsigned int movieIndex; bool haveVisibleMovie; GFxDisplayContext context

// 0x80519110, size 0x20, line 2314
// TODO: void GFxMovieRoot::SetPlayState(GFxMovie::PlayState)

// 0x80519140, size 0x1C, line 2319
// TODO: GFxMovie::PlayState GFxMovieRoot::GetPlayState() const

// 0x80519160, size 0x20, line 2325
// TODO: void GFxMovieRoot::SetVisible(bool)

// 0x80519180, size 0x4C, line 2329
// TODO: bool GFxMovieRoot::GetVisible() const

// 0x805191D0, size 0x1A0, line 2334
// TODO: void GFxMovieRoot::GFxValue2ASValue(const GFxValue &, GASValue *) const

// 0x80519370, size 0x17C, line 2360
// TODO: bool GFxMovieRoot::SetVariable(const char *, const GFxValue &, GFxMovie::SetVarType)
//   locals: GASEnvironment *penv; GASString path; GASValue val; bool setResult

// 0x805194F0, size 0x408, line 2391
// TODO: void GFxMovieRoot::ASValue2GFxValue(GASEnvironment *, const GASValue &, GFxValue *) const
//   locals: int toType; unsigned int pos; wchar_t *pdestBuf; unsigned int len; GASString str

// 0x80519900, size 0x280, line 2438
// TODO: bool GFxMovieRoot::GetVariable(GFxValue *, const char *) const
//   locals: GASEnvironment *penv; GASString path; GASValue retVal

// 0x80519B80, size 0x544, line 2462
// TODO: bool GFxMovieRoot::SetVariableArray(GFxMovie::SetArrayType, const char *, unsigned int, const void *, unsigned int, GFxMovie::SetVarType)
//   locals: GASEnvironment *penv; GASString path; GASValue retVal; GASValue val; bool setResult; GASObject *pobj; unsigned
//            int i; GASValue asVal

// 0x8051A0D0, size 0x2EC, line 2566
// TODO: bool GFxMovieRoot::SetVariableArraySize(const char *, unsigned int, GFxMovie::SetVarType)
//   locals: GASEnvironment *penv; GASString path; GASValue retVal; GASValue val; bool setResult; GASObject *pobj

// 0x8051A3C0, size 0x138, line 2611
// TODO: unsigned int GFxMovieRoot::GetVariableArraySize(const char *)
//   locals: GASEnvironment *penv; GASString path; GASValue retVal; GASObject *pobj

// 0x8051A500, size 0xB1C, line 2636
// TODO: bool GFxMovieRoot::GetVariableArray(GFxMovie::SetArrayType, const char *, unsigned int, void *, unsigned int)
//   locals: GASEnvironment *penv; GASString path; GASValue retVal; GASObject *pobj; unsigned int arrSize; GASArrayObject *
//           parray; int *parr; unsigned int i; float *parr; double *parr; GFxValue *parr; char **parr; GASString str; wcha
//           r_t *pwBuffer; unsigned int bufSize; wchar_t **parr; unsigned long code; wchar_t *pwdstStr; char *psrcStr

// 0x8051B020, size 0x484, line 2777
// TODO: void GFxMovieRoot::AddStickyVariable(const GASString &, const GASValue &, GFxMovie::SetVarType)
//   locals: GASStringContext sc; GASString path; GASString name; GFxMovieRoot::StickyVarNode *pnode; GFxMovieRoot::StickyV
//           arNode *p; bool needLevelPrefix

// 0x8051CE30, size 0x2F8, line 2877
// TODO: void GFxMovieRoot::ResolveStickyVariables(GFxASCharacter *)
//   locals: GFxMovieRoot::StickyVarNode *pnode; GFxMovieRoot::StickyVarNode *p; GFxMovieRoot::StickyVarNode *pnext; GFxMov
//           ieRoot::StickyVarNode *ppermanentTail; GFxMovieRoot::StickyVarNode *ppermanent

// 0x8051D130, size 0x28C, line 2938
// TODO: void GFxMovieRoot::ClearStickyVariables()
//   locals: GFxMovieRoot::StickyVarNode *p; GFxMovieRoot::StickyVarNode *pnode

// 0x8051D3C0, size 0x9C, line 2959
// TODO: bool GFxMovieRoot::IsAvailable(const char *) const
//   locals: GASEnvironment *penv; GASString path

// 0x8051D460, size 0x1FC, line 2976
// TODO: bool GFxMovieRoot::Invoke(const char *, GFxValue *, const GFxValue *, unsigned int)
//   locals: GASValue resultVal; GASEnvironment *penv; bool retVal; int i

// 0x8051D660, size 0x124, line 3018
// TODO: bool GFxMovieRoot::Invoke(const char *, GFxValue *, const char *, ...)
//   locals: GASValue resultVal; __va_list_struct args[1]; bool retVal

// 0x8051D790, size 0xC8, line 3035
// TODO: bool GFxMovieRoot::InvokeArgs(const char *, GFxValue *, const char *, __va_list_struct *)
//   locals: bool retVal; GASValue resultVal

// 0x8051D860, size 0x8, line 3052
// TODO: void GFxMovieRoot::SetExternalInterfaceRetVal(const GFxValue &)

// 0x8051D870, size 0xC68, line 3086
// TODO: void GFxMovieRoot::ProcessFocusKey(short, GFxEvent::EventType, const GFxSpecialKeysState &, GFxMovieRoot::ProcessFocusKeyInfo *)
//   locals: int tabableArraySize; int movieIndex; int i; GRect<float> aRect; GMatrix2D ma; bool hitStipe; GRect<float> new
//           FocusRect; int newFocusIdx; bool closerByY; bool curHitStripe; GRect<float> bRect; GMatrix2D mb; GRect<float> 
//           stripeRect; float yDistDiff; bool closerByX

// 0x8051FA70, size 0xA0, line 3316
// TODO: void GFxMovieRoot::FinalizeProcessFocusKey(GFxMovieRoot::ProcessFocusKeyInfo *)

// 0x8051FB10, size 0xF4, line 3334
// TODO: void GFxMovieRoot::ActivateFocusCapture()
//   locals: GFxMovieRoot::ProcessFocusKeyInfo focusKeyInfo

// 0x8051FC10, size 0x708, line 3341
// TODO: void GFxMovieRoot::DisplayFocusRect(const GFxDisplayContext &)
//   locals: GPtr<GFxASCharacter> curFocused; VertexXY16i icoords[12]; GPoint<float> coords[4]; GRect<float> focusWorldRect
//           ; GRect<float> focusLocalRect; GMatrix2D mat

// 0x80520320, size 0x84, line 3405
// TODO: void GFxMovieRoot::HideFocusRect()
//   locals: GPtr<GFxASCharacter> curFocused

// 0x805203B0, size 0xD0, line 3416
// TODO: void GFxMovieRoot::SetFocusTo(GFxASCharacter *)
//   locals: GPtr<GFxASCharacter> curFocused

// 0x80520480, size 0x128, line 3448
// TODO: void GFxMovieRoot::QueueSetFocusTo(GFxASCharacter *)
//   locals: GPtr<GFxASCharacter> curFocused

// 0x805205B0, size 0x1B0, line 3479
// TODO: void GFxMovieRoot::TransferFocus(GFxASCharacter *)
//   locals: GPtr<GFxASCharacter> curFocused

// 0x80520760, size 0x2B4, line 3502
// TODO: void GFxMovieRoot::SetKeyboardFocusTo(GFxASCharacter *)
//   locals: GFxASCharacter *cur

// 0x80520A20, size 0x7C, line 3522
// TODO: void GFxMovieRoot::FocusMouseInputMoved(GFxASCharacter *)
//   locals: GPtr<GFxASCharacter> curFocused

// 0x80520AA0, size 0x480, line 3534
// TODO: void GFxSwfEvent::Read(GFxStream *, unsigned long)
//   locals: unsigned long eventLength; int mask; int i; unsigned int remainder; unsigned int i

// 0x80520FE0, size 0x2BC, line 3627
// TODO: void GFxSwfEvent::AttachTo(GFxASCharacter *) const
//   locals: GASValue method; GASEnvironment *penv; std::garray<GASWithStackEntry> emptyWithStack

// 0x805212A0, size 0x98, line 3652
// TODO: GFxPlaceObject2::GFxPlaceObject2()

#ifdef NON_MATCHING
// 0x80521340, size 0x1A8, line 3659. Compiles, but does not match the original code.
GFxPlaceObject2::~GFxPlaceObject2() {
}
#endif

// 0x805214F0, size 0x68, line 3671
// TODO: void GFxPlaceObject2::Read(GFxLoadProcess *, GFxTagType)

// 0x80521560, size 0xB88, line 3682
// TODO: void GFxPlaceObject2::Read(GFxStream *, GFxTagType, unsigned int)
//   locals: bool verboseParse; bool flagMove; bool hasChar; unsigned char po3Flags; unsigned int numFilters; GFxFilterDesc
//            filters[4]; unsigned int i; unsigned char blendMode; unsigned long allFlags; unsigned long thisFlags

// 0x80522150, size 0x12C, line 3937
// TODO: void GFxPlaceObject2::InitializeToAdd(const GFxCharPosInfo &)

// 0x80522280, size 0x1F4, line 3945
// TODO: void GFxPlaceObject2::ExecuteWithPos(const GFxCharPosInfo &, GFxSprite *, unsigned int)
//   locals: GASString sname; GASEnvironment *penv

// 0x80522480, size 0x24C, line 3973
// TODO: void GFxPlaceObject2::ExecuteStateReverse(GFxSprite *, int)
//   locals: GFxPlaceObject2 *ptag; unsigned int findPrevFlags; unsigned int tagFrame; GFxCharPosInfo pos

// 0x805226D0, size 0x14, line 4040
// TODO: DepthResId GFxPlaceObject2::GetPlaceObject2_DepthId() const

// 0x805226F0, size 0xDC, line 4063
// TODO: void GFxRemoveObject2::Read(GFxLoadProcess *, GFxTagType)

// 0x805227D0, size 0x38, line 4078
// TODO: void GFxRemoveObject2::Execute(GFxSprite *)

// 0x80522810, size 0xE4, line 4083
// TODO: void GFxRemoveObject2::ExecuteStateReverse(GFxSprite *, int)
//   locals: GFxCharPosInfo pos; unsigned int tagFrame; GFxPlaceObject2 *ptag

// 0x80522900, size 0xBC, line 4112
// TODO: void GFxSetBackgroundColor::Execute(GFxSprite *)
//   locals: GFxMovieRoot *pmroot; float alpha

// 0x80522A00, size 0x60, line 4127
// TODO: void GFxSetBackgroundColor::Read(GFxLoadProcess *)

// 0x80522A60, size 0x164, line 4139
// TODO: bool GFx_LoadVariables(GASEnvironment *, GASObjectInterface *, GFile *)
//   locals: int flen; unsigned char *td; GFxString data; GASLoadVarsObject *lvobj

// 0x80522BD0, size 0x2E0, line 4168
// TODO: bool GFx_LoadData(GASObjectInterface *, GFile *, GFxString &)
//   locals: int flen; unsigned char *td; unsigned short *prefix; GASLoadVarsObject *lvobj; int i

// Functions without line information
// 0x805120B0, size 0x60
// TODO: __dt__12GFxMovieViewFv

// 0x80512110, size 0x5C
// TODO: __dt__8GFxMovieFv

// 0x80512170, size 0x58
// TODO: __dt__24GRefCountBase<8GFxMovie>Fv

// 0x805180D0, size 0x74
// TODO: __dt__20GWeakPtr<9GASObject>Fv

// 0x8051B850, size 0x6C
// TODO: __dt__Q23std78ghash_node<9GASString,PQ212GFxMovieRoot13StickyVarNode,20GASStringHashFunctor>Fv

// 0x805220F0, size 0x58
// TODO: __dt__30GRefCountBase<13GFxTextFilter>Fv

// 0x80522EB0, size 0x40
// TODO: __dt__21GFxSetBackgroundColorFv

// 0x80522EF0, size 0x40
// TODO: __dt__16GFxRemoveObject2Fv

// 0x80522F30, size 0x5C
// TODO: __dt__13GFxTextFilterFv

// 0x805230E0, size 0x8
// TODO: @16@__dt__12GFxMovieViewFv

// 0x805230F0, size 0x8
// TODO: @16@__dt__12GFxMovieRootFv

// 0x80523100, size 0x8
// TODO: @16@GetSharedImpl__12GFxMovieRootCFv

