// GFxMovieDef.cpp
#define UNIT_GFxMovieDef
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResourceHandle.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxString.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStringHash.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMovieDef.h"

// 0x804FA180, size 0x9C, line 64
// TODO: void * GFxDataAllocator::OverflowAlloc(unsigned long)
//   locals: void *pmem; Block *pblock

// 0x804FA220, size 0x50, line 90
// TODO: void * GFxDataAllocator::AllocIndividual(unsigned long)
//   locals: Block *pblock

// 0x804FA270, size 0x228, line 105
// TODO: GFxMovieDataDef::GFxMovieDataDef(const GFxResourceKey &)

// 0x804FAB30, size 0x2C4, line 136
// TODO: GFxMovieDataDef::GFxMovieDataDef(GFxLoaderImpl::SWFProcessInfo &, const GFxResourceKey &)

// 0x804FAE00, size 0x8BC, line 171
// TODO: GFxMovieDataDef::~GFxMovieDataDef()
//   locals: unsigned int i

// 0x804FB850, size 0x30C, line 199
// TODO: void GFxMovieDataDef::InitEmptyMovieDef(const char *)

// 0x804FBB60, size 0x210, line 223
// TODO: void GFxMovieDataDef::InitImageFileMovieDef(const char *, unsigned int, GFxImageResource *, bool)
//   locals: GFxCharPosInfo pos; GFxPlaceObject2 *ptag; GASExecuteTag **pptagArray

// 0x804FBD70, size 0xA74, line 272
// TODO: void GFxMovieDataDef::Read(GFxLoadProcess *, GFxMovieBindProcess *)
//   locals: unsigned int prevFrameResourceIndex; void (*lf)(GFxLoadProcess *, GFxTagInfo &); GFxTagType tagType; GFxTagInf
//           o tagInfo

// 0x804FC8B0, size 0x64, line 415
// TODO: void GFxMovieDataDef::SetMetadata(unsigned char *, unsigned int)

// 0x804FC920, size 0x88, line 440
// TODO: void GFxMovieDataDef::AddResource(GFxResourceId, GFxResource *)

// 0x804FE4A0, size 0x25C, line 456
// TODO: GFxResourceHandle GFxMovieDataDef::AddDataResource(GFxResourceId, const GFxResourceData &)

// 0x804FE700, size 0x284, line 470
// TODO: GFxResourceHandle GFxMovieDataDef::AddImportResource(GFxResourceId, GFxImportData *)

// 0x804FE9D0, size 0x5EC, line 505
// TODO: bool GFxFontResourceCreator::CreateResource(void *, GFxResourceBindData *, GFxLoadStates *) const
//   locals: GFxFontData *pfd; unk::garray &fontDefs; unsigned int ifontDef; unsigned int isourceFont; unk::garray &sourceF
//           onts; GFxMovieDefImpl *pdefImpl; GFxFontData *psourceFontData; GFxFontLib *pfontLib; GFxFontMap::MapEntry font
//           Entry; unsigned int lookupFontFlags; char *plookupFontName; char *pfontName; GFxFontMap *pfontMap; SharedState
//            ss; GFxFontLib::FontResult fr

// 0x80508B90, size 0x18, line 588
// TODO: GFxFontResourceCreator::SharedState::GetSharedImpl() const

// 0x80508BB0, size 0xD0, line 590
// TODO: GFxFontResourceCreator::SharedState::GetStateAddRef(GFxState::StateType) const

// 0x804FF000, size 0x350, line 657
// TODO: GFxResourceHandle GFxMovieDataDef::AddFontDataResource(GFxResourceId, GFxFontData *)
//   locals: GFxResourceData fontResourceData; FontDataUse fduse

// 0x804FF350, size 0x50, line 677
// TODO: GFxFontData * GFxMovieDataDef::GetFontData(GFxResourceId)
//   locals: unsigned int i

// 0x804FF3A0, size 0x164, line 686
// TODO: bool GFxMovieDataDef::GetResourceHandle(GFxResourceHandle *, GFxResourceId) const

// 0x804FF620, size 0x160, line 700
// TODO: bool GFxMovieDataDef::TranslateFrameString(const GFxStringHash<unsigned int> &, const char *, unsigned int *, bool)
//   locals: unsigned int number; char *tail; int i; bool digitFound; unsigned char ch

// 0x804FF900, size 0xC0, line 764
// TODO: void GFxMovieDataDef::AddFrameName(const char *, GFxLog *)
//   locals: GFxString n

// 0x80500D30, size 0x24, line 775
// TODO: void GFxMovieDataDef::SetLoadingPlaylistFrame(const GFxTimelineDef::Frame &)

// 0x80500D60, size 0x30, line 782
// TODO: void GFxMovieDataDef::SetLoadingInitActionFrame(const GFxTimelineDef::Frame &)

// 0x80500D90, size 0x164, line 790
// TODO: void GFxMovieDataDef::AddImport(GFxImportData *)

// 0x80500F00, size 0xD0, line 797
// TODO: void GFxMovieDataDef::ExportResource(const GFxString &, GFxResourceId, GFxResourceHandle)

// 0x80503420, size 0x10, line 805
// TODO: GFxTimelineDef::Frame & GFxMovieDataDef::GetPlaylist(int) const

// 0x80503430, size 0x24, line 814
// TODO: GFxTimelineDef::Frame * GFxMovieDataDef::GetInitActions(int) const

// 0x80508CA0, size 0x14, line 887
// TODO: void GFxMovieDataDefFileKeyInterface::AddRef(void *)

// 0x80508CC0, size 0x18, line 891
// TODO: void GFxMovieDataDefFileKeyInterface::Release(void *)

// 0x80508CE0, size 0x8, line 897
KeyType GFxMovieDataDefFileKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)2;
}

// 0x80508CF0, size 0x68, line 903
// TODO: unsigned long GFxMovieDataDefFileKeyInterface::GetHashCode(void *) const

// 0x80508D60, size 0xB4, line 909
// TODO: bool GFxMovieDataDefFileKeyInterface::KeyEquals(void *, const GFxResourceKey &)

// 0x80508E20, size 0xC, line 917
// TODO: char * GFxMovieDataDefFileKeyInterface::GetFileURL(void *) const

// 0x80508C80, size 0x1C, line 926
// TODO: __sinit_\GFxMovieDef_cpp

// 0x805034A0, size 0x190, line 929
// TODO: GFxResourceKey GFxMovieDataDef::CreateMovieFileKey(const char *, long long, GFxFileOpener *, GFxImageCreator *)

// 0x80503690, size 0x80, line 945
// TODO: void GFxMovieDefBindStates::SetDataDef(GFxMovieDataDef *)

// 0x80503710, size 0x230, line 963
// TODO: GFxMovieDefImpl::GFxMovieDefImpl(GFxMovieDefBindStates *, GFxLoaderImpl *, unsigned int, GFxSharedStateImpl *, bool)

#ifdef NON_MATCHING
// 0x80503980, size 0x230, line 992. Compiles, but does not match the original code.
GFxMovieDefImpl::~GFxMovieDefImpl() {
}
#endif

// 0x80503BB0, size 0xD8, line 1007
// TODO: GFxMovieBindProcess::GFxMovieBindProcess(GFxLoadStates *, GFxMovieDefImpl *)

// 0x80503D00, size 0x968, line 1027
// TODO: BindState GFxMovieBindProcess::BindNextFrame()
//   locals: GFxLoadStates *pls; unsigned int loadFlags; bool fontImportsSucceeded; unsigned int resourceCount; unsigned in
//           t ri; std::garray<GFxFontResource *> fonts; unsigned int importLoadFlags; GFxMovieDefImpl *pdef; GFxString &so
//           urceURL; GFxImportData *pimportData; bool allSucceed; GFxURLBuilder::LocationInfo loc; GFxImportVisitor *pimpo
//           rtVistor; bool recursive; GFxResourceData &data; GFxResourceBindData bd; GFxResourceBindData rbd; GFxFontResou
//           rce *pfont

// 0x80504680, size 0x10, line 1282
// TODO: void GFxMovieBindProcess::FinishBinding()

// 0x80504690, size 0x74C, line 1291
// TODO: void GFxMovieDefImpl::ResolveImport(unsigned int, GFxMovieDefImpl *, GFxLoadStates *, bool)
//   locals: GFxImportData *pimport; bool imported; bool forceFontSubstitution; GFxString lowerURL; unsigned int ifont; uns
//           igned int isourceFont; unk::garray &fonts; unk::garray &sourceFonts; unsigned int i; GFxResourceBindData bindD
//           ata; GFxImportData::Symbol &symbol; GFxFontData *pfontData; GFxFontData *psourceFontData; GFxResourceBindData 
//           sourceBindData

// 0x80504ED0, size 0x65C, line 1443
// TODO: bool GFxMovieDefImpl::ResolveImportThroughFontLib(unsigned int)
//   locals: GFxImportData *pimport; GFxFontLib *pfontLib; GFxFontMap *pfontMap; bool allSucceeded; unsigned int i; GFxFont
//           Lib::FontResult fr; GFxFontMap::MapEntry fontEntry; unsigned int lookupFontFlags; char *plookupFontName; char 
//           *pfontName; GFxImportData::Symbol &symbol; GFxResourceBindData bindData; GFxMovieDefImpl *pfontDefImpl; char *
//           pstyle

// 0x80505530, size 0xB8, line 1521
// TODO: bool GFxMovieDefImpl::SetResourceBindData(GFxResourceId, GFxResourceBindData &, const char *)
//   locals: GFxResourceHandle rh

// 0x805055F0, size 0x19C, line 1551
// TODO: GFxMovieDefImpl::CreateInstance(bool)

// 0x80508E30, size 0x14, line 1622
// TODO: void GFxMovieDefImplKeyInterface::AddRef(void *)

// 0x80508E50, size 0x18, line 1626
// TODO: void GFxMovieDefImplKeyInterface::Release(void *)

// 0x80508E70, size 0x8, line 1630
KeyType GFxMovieDefImplKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)1;
}

// 0x80508E80, size 0xC0, line 1636
// TODO: unsigned long GFxMovieDefImplKeyInterface::GetHashCode(void *) const

// 0x80508F40, size 0xC4, line 1641
// TODO: bool GFxMovieDefImplKeyInterface::KeyEquals(void *, const GFxResourceKey &)

// 0x805057D0, size 0x60, line 1653
// TODO: GFxResourceKey GFxMovieDefImpl::CreateMovieKey(GFxMovieDefBindStates *)

// 0x80505830, size 0x270, line 1663
// TODO: bool GFxMovieDefImpl::GetExportedResource(GFxResourceBindData *, const GFxString &)
//   locals: GFxResourceHandle hres; unsigned int i

// 0x80505C60, size 0x40, line 1702
// TODO: GFxMovieDefImpl::GetNameOfExportedResource(GFxResourceId) const

// 0x80505E90, size 0x164, line 1733
// TODO: GFxCharacterCreateInfo GFxMovieDefImpl::GetCharacterCreateInfo(GFxResourceId)
//   locals: GFxResourceHandle rh; GFxCharacterCreateInfo ccinfo; GFxResourceBinding *pbinding

// 0x80506000, size 0x20C, line 1778
// TODO: void GFxMovieDefImpl::VisitImportedMovies(GFxMovieDef::ImportVisitor *)
//   locals: unk::garray &importData; unk::GFxStringHash visited; unsigned int i

// 0x80507860, size 0x578, line 1892
// TODO: void GFxMovieDefImpl::VisitResources(GFxMovieDef::ResourceVisitor *, unsigned int)
//   locals: bool resourceMatch; use; char *pexportName; unsigned long n; unsigned long i

// 0x80507DE0, size 0x2A0, line 1977
// TODO: GFxMovieDefImpl::GetResource(const char *) const
//   locals: GFxString str; unk::const_iterator iexport; GFxResource *pres

// 0x805081F0, size 0x3DC, line 2014
// TODO: GFxFontResource * GFxMovieDefImpl::GetFontResource(const char *, unsigned int)
//   locals: unsigned int i; unsigned int j; GFxResource *pres; GFxResourceBindData rbd; GFxImportData *pimportData; GFxRes
//           ourceHandle rh; GFxFontResource *pfontRes

// 0x805085D0, size 0x5C, line 2127
// TODO: void GFxInitImportActions::Execute(GFxSprite *)

// 0x80508630, size 0x98, line 2137
// TODO: void GFxInitImportActions::ExecuteInContext(GFxSprite *, GFxMovieDefImpl *, bool)

// Functions without line information
// 0x804FAA70, size 0x7C
// TODO: __dt__19GFxMovieDataDefBaseFv

// 0x804FAAF0, size 0x40
// TODO: __dt__14GFxTimelineDefFv

// 0x804FCCB0, size 0x74
// TODO: __dt__Q23std72ghash_node<13GFxResourceId,17GFxResourceHandle,Q213GFxResourceId6HashOp>Fv

// 0x804FE990, size 0x40
// TODO: __dt__Q222GFxFontResourceCreator32SharedState$36344GFxMovieDef_cppFv

// 0x804FEFC0, size 0x40
// TODO: __dt__22GFxFontResourceCreatorFv

// 0x804FFCE0, size 0x78
// TODO: __dt__Q23std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>Fv

// 0x80500B80, size 0x14
// TODO: __ct__Q33std404ghash_set<Q23std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>,Q33std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>10node_hashf,Q33std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>13node_althashf,Q23std159ghashset_entry<Q23std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>,Q33std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>10node_hashf>>8iteratorFRCQ33std404ghash_set<Q23std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>,Q33std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>10node_hashf,Q33std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>13node_althashf,Q23std159ghashset_entry<Q23std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>,Q33std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>10node_hashf>>8iterator

// 0x80501470, size 0x80
// TODO: __dt__Q23std80ghash_node<13GFxResourceId,9GFxString,Q23std33gfixed_size_hash<13GFxResourceId>>Fv

// 0x80503270, size 0x14
// TODO: __ct__Q33std489ghash_set<Q23std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>,Q33std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>10node_hashf,Q33std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>13node_althashf,Q23std193ghashset_entry<Q23std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>,Q33std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>10node_hashf>>8iteratorFRCQ33std489ghash_set<Q23std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>,Q33std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>10node_hashf,Q33std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>13node_althashf,Q23std193ghashset_entry<Q23std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>,Q33std74ghash_node<9GFxString,17GFxResourceHandle,Q29GFxString17NoCaseHashFunctor>10node_hashf>>8iterator

// 0x80503460, size 0x40
// TODO: __dt__31GFxMovieDataDefFileKeyInterfaceFv

// 0x80503630, size 0x58
// TODO: __dt__43GRefCountBase<26GFxMovieDataDefFileKeyData>Fv

// 0x80503940, size 0x40
// TODO: __dt__11GFxMovieDefFv

// 0x80503C90, size 0x58
// TODO: __dt__36GRefCountBase<19GFxMovieBindProcess>Fv

// 0x80505790, size 0x40
// TODO: __dt__27GFxMovieDefImplKeyInterfaceFv

// 0x80507520, size 0x14
// TODO: __ct__Q33std399ghash_set<Q23std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>,Q33std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>10node_hashf,Q33std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>13node_althashf,Q23std157ghashset_entry<Q23std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>,Q33std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>10node_hashf>>8iteratorFRCQ33std399ghash_set<Q23std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>,Q33std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>10node_hashf,Q33std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>13node_althashf,Q23std157ghashset_entry<Q23std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>,Q33std56ghash_node<9GFxString,b,Q29GFxString17NoCaseHashFunctor>10node_hashf>>8iterator

// 0x805086D0, size 0xE4
// TODO: __dt__26GFxMovieDataDefFileKeyDataFv

// 0x805087C0, size 0x40
// TODO: __dt__20GFxInitImportActionsFv

// 0x80508800, size 0x7C
// TODO: __dt__19GFxMovieBindProcessFv

// 0x80509010, size 0x8
// TODO: @12@__dt__11GFxMovieDefFv

// 0x80509020, size 0x8
// TODO: @12@__dt__15GFxMovieDefImplFv

// 0x80509030, size 0x8
// TODO: @12@GetSharedImpl__15GFxMovieDefImplCFv

