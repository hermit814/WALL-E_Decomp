// GFxMovieDef.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_18_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual int f18(); };
template<class T0> float TwipsToPixels(float);
extern "C" double ceil(double);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int strcmp(const char *, const char *);
#ifdef NON_MATCHING
extern GFxMovieDataDefFileKeyInterface GFxMovieDataDefFileKeyInterface_Instance;
extern GFxMovieDefImplKeyInterface GFxMovieDefImplKeyInterface_Instance;
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__19GFxMovieBindProcess[];
extern "C" int __vt__26GFxMovieDataDefFileKeyData[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804FA180, size 0x9C, line 64
void *GFxDataAllocator::OverflowAlloc(unsigned long bytes) {
    if (bytes > 4090) {
        return this->AllocIndividual(bytes);
    }
    if (bytes > this->BytesLeft) {
        void *t1 = GMemory::Alloc(8184);
        if (!t1) {
            return 0;
        }
        ((Block *)t1)->pNext = this->pAllocations;
        this->pAllocations = (Block *)t1;
        this->pCurrent = (unsigned char *)((char *)t1 + 0x4);
        this->BytesLeft = 8180;
    }
    unsigned char *t2 = this->pCurrent;
    this->pCurrent = &t2[bytes];
    this->BytesLeft -= bytes;
    return t2;
}

// 0x804FA220, size 0x50, line 90
void *GFxDataAllocator::AllocIndividual(unsigned long a0) {
    void *t1 = GMemory::Alloc(a0 + 4);
    if (!t1) {
        return 0;
    }
    ((Block *)t1)->pNext = this->pAllocations;
    this->pAllocations = (Block *)t1;
    return (void *)((char *)t1 + 0x4);
}

// 0x804FA270, size 0x228, TODO: __ct__15GFxMovieDataDefFRC14GFxResourceKey
// 0x804FAA70, size 0x7C, TODO: __dt__19GFxMovieDataDefBaseFv
// 0x804FAB30, size 0x2C4, TODO: __ct__15GFxMovieDataDefFRQ213GFxLoaderImpl14SWFProcessInfoRC14GFxResourceKey
// 0x804FAE00, size 0x8BC, TODO: __dt__15GFxMovieDataDefFv
// 0x804FB6C0, size 0x68, TODO: __dt__Q23std32garray<Q213GFxImportData6Symbol>Fv
// 0x804FB850, size 0x30C, TODO: InitEmptyMovieDef__15GFxMovieDataDefFPCc
// 0x804FBB60, size 0x210, TODO: InitImageFileMovieDef__15GFxMovieDataDefFPCcUiP16GFxImageResourceb
// 0x804FBD70, size 0xA74, TODO: Read__15GFxMovieDataDefFP14GFxLoadProcessP19GFxMovieBindProcess
// 0x804FC8B0, size 0x64, line 415
void GFxMovieDataDef::SetMetadata(unsigned char *pdata, unsigned int size) {
    void *t1 = GMemory::Alloc(size);
    this->pMetadata = (unsigned char *)t1;
    if (t1) {
        this->MetadataSize = size;
        memcpy(t1, pdata, size);
    }
}

#ifdef NON_MATCHING
// 0x804FC920, size 0x88, line 440. Compiles, but does not match the original code.
void GFxMovieDataDef::AddResource(GFxResourceId rid, GFxResource *a1) {
    ((std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *)&this->Resources)->add<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref>(std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref(rid, GFxResourceHandle(a1)));
}
#endif

// 0x804FE4A0, size 0x25C, TODO: AddDataResource__15GFxMovieDataDefF13GFxResourceIdRC15GFxResourceData
// 0x804FE700, size 0x284, TODO: AddImportResource__15GFxMovieDataDefF13GFxResourceIdP13GFxImportData
// 0x804FE990, size 0x40, TODO: __dt__Q222GFxFontResourceCreator32SharedState$36344GFxMovieDef_cppFv
// 0x804FE9D0, size 0x5EC, TODO: CreateResource__22GFxFontResourceCreatorCFPvP19GFxResourceBindDataP13GFxLoadStates
// 0x804FF000, size 0x350, TODO: AddFontDataResource__15GFxMovieDataDefF13GFxResourceIdP11GFxFontData
// 0x804FF350, size 0x50, line 677
GFxFontData *GFxMovieDataDef::GetFontData(GFxResourceId a0) {
    unsigned int i = 0;
    for (; i < this->Fonts.Size; i++) {
        unsigned long t1 = this->Fonts.Buffer[i].Id.Id;
        if (t1 == a0.Id) {
            return this->Fonts.Buffer[i].pFontData.pObject;
        }
    }
    return 0;
}

// 0x804FF3A0, size 0x164, TODO: GetResourceHandle__15GFxMovieDataDefCFP17GFxResourceHandle13GFxResourceId
// 0x804FF620, size 0x160, TODO: TranslateFrameString__15GFxMovieDataDefFRC17GFxStringHash<Ui>PCcPUib
// 0x804FF900, size 0xC0, TODO: AddFrameName__15GFxMovieDataDefFPCcP6GFxLog
// 0x80500D30, size 0x24, line 775
void GFxMovieDataDef::SetLoadingPlaylistFrame(const GFxTimelineDef::Frame &a0) {
    this->Playlist.Buffer[this->LoadingFrame] = a0;
}

// 0x80500D60, size 0x30, line 782
void GFxMovieDataDef::SetLoadingInitActionFrame(const GFxTimelineDef::Frame &a0) {
    this->InitActionList.Buffer[this->LoadingFrame] = a0;
    this->InitActionsCnt++;
}

// 0x80500D90, size 0x164, line 790
void GFxMovieDataDef::AddImport(GFxImportData *pimportData) {
    this->ImportData.push_back(pimportData);
}

// 0x80500F00, size 0xD0, TODO: ExportResource__15GFxMovieDataDefFRC9GFxString13GFxResourceId17GFxResourceHandle
// 0x805015A0, size 0x290, TODO: check_expand__Q23std519ghash_set<Q23std80ghash_node<13GFxResourceId,9GFxString,Q23std33gfixed_size_hash<13GFxResourceId>>,Q33std80ghash_node<13GFxR...
// 0x80503420, size 0x10, line 805
GFxTimelineDef::Frame &GFxMovieDataDef::GetPlaylist(int a0) const {
    return this->Playlist.Buffer[a0];
}

// 0x80503430, size 0x24, line 814
GFxTimelineDef::Frame *GFxMovieDataDef::GetInitActions(int a0) const {
    if ((unsigned int)a0 >= this->InitActionList.Size) {
        return 0;
    }
    return &this->InitActionList.Buffer[a0];
}

#ifdef NON_MATCHING
// 0x805034A0, size 0x190, line 929. Compiles, but does not match the original code.
GFxResourceKey GFxMovieDataDef::CreateMovieFileKey(const char *pfilename, long long modifyTime, GFxFileOpener *pfileOpener, GFxImageCreator *pimageCreator) {
    void *t1 = GRefCountBaseImpl::operator new(40);
    if (t1) {
        __ct__17GRefCountBaseImplFv(t1);
        *(int *)((char *)t1 + 0xc) = (int)__vt__26GFxMovieDataDefFileKeyData;
        __ct__9GFxStringFv((void *)((char *)t1 + 0x10));
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x20) = 0;
        ((GRefCountBaseImpl *)t1)->SetRefCountMode(1);
        ((GFxString *)((char *)t1 + 0x10))->operator=(pfilename);
        *(int *)((char *)t1 + 0x1c) = (unsigned int)modifyTime;
        *(int *)((char *)t1 + 0x18) = (unsigned int)(modifyTime >> 32);
        if (pfileOpener) {
            pfileOpener->AddRef();
        }
        if (*(int *)((char *)t1 + 0x14)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x14) + 0x4) + 0x4))();
        }
        *(GFxFileOpener **)((char *)t1 + 0x14) = pfileOpener;
        if (pimageCreator) {
            pimageCreator->AddRef();
        }
        if (*(int *)((char *)t1 + 0x20)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x20) + 0x4) + 0x4))();
        }
        *(GFxImageCreator **)((char *)t1 + 0x20) = pimageCreator;
    }
    if (&GFxMovieDataDefFileKeyInterface_Instance) {
        GFxMovieDataDefFileKeyInterface_Instance.AddRef(t1);
    }
    GFxResourceKey ret_;
    ret_.pKeyInterface = &GFxMovieDataDefFileKeyInterface_Instance;
    ret_.hKeyData = t1;
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
    return ret_;
}
#endif

// 0x80503690, size 0x80, line 945
void GFxMovieDefBindStates::SetDataDef(GFxMovieDataDef *pdef) {
    if (pdef) {
        pdef->AddRef();
    }
    if (this->pDataDef.pObject) {
        this->pDataDef.pObject->Release();
    }
    this->pDataDef.pObject = pdef;
    this->RelativePath.operator=(pdef->FileURL.pData->Data);
    if (!GFxURLBuilder::ExtractFilePath(&this->RelativePath)) {
        this->RelativePath.Clear();
    }
}

// 0x80503710, size 0x230, TODO: __ct__15GFxMovieDefImplFP21GFxMovieDefBindStatesP13GFxLoaderImplUiP18GFxSharedStateImplb
// 0x80503980, size 0x230, TODO: __dt__15GFxMovieDefImplFv
#ifdef NON_MATCHING
// 0x80503BB0, size 0xD8, line 1007. Compiles, but does not match the original code.
GFxMovieBindProcess::GFxMovieBindProcess(GFxLoadStates *pls, GFxMovieDefImpl *pdefImpl) {
    this->GlyphTextureIdGen.Id = 0x90000;
    this->pDefImpl.pObject = 0;
    this->SetRefCountMode(1);
    this->State = (BindState)0;
    this->BindIndex = 0;
    this->ImportIndex = 0;
    this->FontUseIndex = 0;
    this->pLoadStates = pls;
    this->pDataDef = pls->pBindStates.pObject->pDataDef.pObject;
    if (pdefImpl) {
        pdefImpl->AddRef();
    }
    if (this->pDefImpl.pObject) {
        this->pDefImpl.pObject->Release();
    }
    this->pDefImpl.pObject = pdefImpl;
    this->Stripped = (this->pDataDef->GetSWFFlags() >> 4) & 1;
}
#endif

// 0x80503CF0, size 0x8, line 374
unsigned int GFxMovieDataDef::GetSWFFlags() const {
    return this->Header.SWFFlags;
}

// 0x80503D00, size 0x968, TODO: BindNextFrame__19GFxMovieBindProcessFv
// 0x80504670, size 0x8, line 380
unsigned int GFxMovieDataDef::GetFrameCount() const {
    return this->Header.FrameCount;
}

// 0x80504680, size 0x10, line 1282
void GFxMovieBindProcess::FinishBinding() {
    *(unsigned char *)((char *)this->pDefImpl.pObject + 0x3c) = 1;
}

// 0x80504690, size 0x74C, TODO: ResolveImport__15GFxMovieDefImplFUiP15GFxMovieDefImplP13GFxLoadStatesb
// 0x80504DE0, size 0xE8, TODO: LogError__15GFxMovieDefImplFPCce
// 0x80504ED0, size 0x65C, TODO: ResolveImportThroughFontLib__15GFxMovieDefImplFUi
// 0x80505530, size 0xB8, line 1521
bool GFxMovieDefImpl::SetResourceBindData(GFxResourceId a0, GFxResourceBindData &bindData, const char *a2) {
    GFxResourceHandle rh;
    if (this->pBindStates.pObject->pDataDef.pObject->GetResourceHandle(&rh, a0)) {
        {
            this->ResourceBinding.SetBindData(rh.BindIndex, bindData);
        }
        return true;
    }
    return false;
}

// 0x805055F0, size 0x19C, TODO: CreateInstance__15GFxMovieDefImplFb
#ifdef NON_MATCHING
// 0x805057D0, size 0x60, line 1653. Compiles, but does not match the original code.
GFxResourceKey GFxMovieDefImpl::CreateMovieKey(GFxMovieDefBindStates *pbindStates) {
    if (&GFxMovieDefImplKeyInterface_Instance) {
        GFxMovieDefImplKeyInterface_Instance.AddRef(this);
    }
    GFxResourceKey ret_;
    ret_.pKeyInterface = &GFxMovieDefImplKeyInterface_Instance;
    ret_.hKeyData = this;
    return ret_;
}
#endif

// 0x80505830, size 0x270, TODO: GetExportedResource__15GFxMovieDefImplFP19GFxResourceBindDataRC9GFxString
#ifdef NON_MATCHING
// 0x80505C60, size 0x40, line 1702. Compiles, but does not match the original code.
GFxString *GFxMovieDefImpl::GetNameOfExportedResource(GFxResourceId a0) const {
    std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > *t1 = ((std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *)&this->pBindStates.pObject->pDataDef.pObject->InvExports)->get_alt<GFxResourceId>(a0);
    if (t1) {
        return &t1->second;
    }
    return 0;
}
#endif

// 0x80505E90, size 0x164, TODO: GetCharacterCreateInfo__15GFxMovieDefImplF13GFxResourceId
// 0x80506000, size 0x20C, TODO: VisitImportedMovies__15GFxMovieDefImplFPQ211GFxMovieDef13ImportVisitor
// 0x80507840, size 0x18, line 784
unsigned int GFxMovieDefImpl::GetFrameCount() const {
    GFxMovieDataDef *t1 = this->pBindStates.pObject->pDataDef.pObject;
    return t1->GetFrameCount();
}

// 0x80507860, size 0x578, TODO: VisitResources__15GFxMovieDefImplFPQ211GFxMovieDef15ResourceVisitorUi
// 0x80507DE0, size 0x2A0, TODO: GetResource__15GFxMovieDefImplCFPCc
// 0x805081F0, size 0x3DC, TODO: GetFontResource__15GFxMovieDefImplFPCcUi
// 0x805085D0, size 0x5C, line 2127
void GFxInitImportActions::Execute(GFxSprite *m) {
    this->ExecuteInContext(m, (GFxMovieDefImpl *)((VObj_C_18_005A *)m)->f18(), false);
}

// 0x80508630, size 0x98, line 2137
void GFxInitImportActions::ExecuteInContext(GFxSprite *m, GFxMovieDefImpl *a1, bool a2) {
    if (this->ImportIndex < a1->ImportSourceMovies.Size) {
        GFxMovieDefImpl *t1 = a1->ImportSourceMovies.Buffer[this->ImportIndex].pObject;
        if (t1 && t1->pBindStates.pObject->pDataDef.pObject->InitActionsCnt > 0) {
            if (!a2 || t1 != m->GetResourceMovieDef()) {
                m->ExecuteImportedInitActions(t1);
            }
        }
    }
}

// 0x805086D0, size 0xE4, TODO: __dt__26GFxMovieDataDefFileKeyDataFv
// 0x80508880, size 0x4, line 382
GFxMovieDataDef *GFxMovieDataDef::GetMovieDataDef() const {
    return (GFxMovieDataDef *)this;
}

// 0x80508890, size 0x8, line 407
bool GFxMovieDataDef::GetLabeledFrame(const char *a0, unsigned int *a1, bool a2) {
    return GFxMovieDataDef::TranslateFrameString(this->NamedFrames, a0, a1, a2);
}

// 0x805088A0, size 0x68, line 500
GFxResourceKey GFxMovieDataDef::GetKey() {
    return GFxResourceKey(this->ResourceKey);
}

// 0x80508910, size 0xC, line 501
unsigned int GFxMovieDataDef::GetResourceTypeCode() const {
    return 32768;
}

// 0x80508920, size 0x10, line 785
float GFxMovieDefImpl::GetFrameRate() const {
    return this->pBindStates.pObject->pDataDef.pObject->Header.FPS;
}

// 0x80508930, size 0xA4, line 786
GRect<float> GFxMovieDefImpl::GetFrameRect() const {
    GRect<float> &t1 = this->pBindStates.pObject->pDataDef.pObject->Header.FrameRect;
    float t2 = t1.Bottom;
    float t3 = TwipsToPixels<float>(t2);
    float t5 = TwipsToPixels<float>(t1.Right);
    t2 = TwipsToPixels<float>(t1.Top);
    GRect<float> ret_;
    ret_.Left = TwipsToPixels<float>(t1.Left);
    ret_.Top = t2;
    ret_.Right = t5;
    ret_.Bottom = t3;
    return ret_;
}

// 0x805089E0, size 0x40, line 787
float GFxMovieDefImpl::GetWidth() const {
    return (float)ceil((this->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Right - this->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Left) / 20.0f);
}

// 0x80508A20, size 0x40, line 788
float GFxMovieDefImpl::GetHeight() const {
    return (float)ceil((this->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Bottom - this->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Top) / 20.0f);
}

// 0x80508A60, size 0x8, line 790
unsigned int GFxMovieDefImpl::GetLoadingFrame() const {
    return this->BindingFrame;
}

// 0x80508A70, size 0x18, line 791
unsigned int GFxMovieDefImpl::GetSWFFlags() const {
    GFxMovieDataDef *t1 = this->pBindStates.pObject->pDataDef.pObject;
    return t1->GetSWFFlags();
}

// 0x80508A90, size 0x24, line 800
GFxExporterInfo *GFxMovieDefImpl::GetExporterInfo() const {
    GFxMovieDataDef *t1 = this->pBindStates.pObject->pDataDef.pObject;
    if (t1->Header.ExporterInfo.SI.Format == 0) {
        return 0;
    }
    return (GFxExporterInfo *)&t1->Header.ExporterInfo;
}

// 0x80508AC0, size 0x6C, line 811
unsigned int GFxMovieDefImpl::GetMetadata(char *a0, unsigned int a1) const {
    GFxMovieDataDef *t1 = this->pBindStates.pObject->pDataDef.pObject;
    unsigned int v2;
    if (!a0) {
        unsigned int t2 = t1->MetadataSize;
        v2 = t2;
    } else {
        unsigned int v1;
        if (a1 < t1->MetadataSize) {
            v1 = a1;
        } else {
            v1 = t1->MetadataSize;
        }
        if (t1->pMetadata) {
            memcpy(a0, t1->pMetadata, v1);
        }
        v2 = v1;
    }
    return v2;
}

// 0x80508B30, size 0x10, line 813
unsigned int GFxMovieDefImpl::GetFileAttributes() const {
    return this->pBindStates.pObject->pDataDef.pObject->FileAttributes;
}

// 0x80508B40, size 0x8, TODO: GetKey__15GFxMovieDefImplFv
// 0x80508B50, size 0x8, line 879
unsigned int GFxMovieDefImpl::GetResourceTypeCode() const {
    return 768;
}

#ifdef NON_MATCHING
// 0x80508B60, size 0x14, line 808. Compiles, but does not match the original code.
GFxSharedState *GFxMovieDefImpl::GetSharedImpl() const {
    if (!this->pSharedState.pObject) {
        return this->pSharedState.pObject;
    }
    return (GFxSharedState *)((char *)this->pSharedState.pObject + 0x10);
}
#endif

// 0x80508B80, size 0x8, line 1146
bool GFxInitImportActions::IsInitImportActionsTag() const {
    return true;
}

// 0x80508B90, size 0x18, TODO: GetSharedImpl__Q222GFxFontResourceCreator32SharedState$36344GFxMovieDef_cppCFv
// 0x80508BB0, size 0xD0, TODO: GetStateAddRef__Q222GFxFontResourceCreator32SharedState$36344GFxMovieDef_cppCFQ28GFxState9StateType
// 0x80508C80, size 0x1C, TODO: __sinit_\GFxMovieDef_cpp
// 0x80508CA0, size 0x14, line 887
void GFxMovieDataDefFileKeyInterface::AddRef(void *a0) {
    ((void (*)(void *))*(int *)*(int *)((char *)a0 + 0x4))(a0);
}

#ifdef NON_MATCHING
// 0x80508CC0, size 0x18, line 891. Compiles, but does not match the original code.
void GFxMovieDataDefFileKeyInterface::Release(void *a0) {
    ((void (*)(void *, int, int))*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x4))(a0, 0, *(int *)((char *)a0 + 0x4));
}
#endif

// 0x80508CE0, size 0x8, line 897
KeyType GFxMovieDataDefFileKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)2;
}

// 0x80508CF0, size 0x68, TODO: GetHashCode__31GFxMovieDataDefFileKeyInterfaceCFPv
// 0x80508D60, size 0xB4, line 909
bool GFxMovieDataDefFileKeyInterface::KeyEquals(void *a0, const GFxResourceKey &a1) {
    if (this != (GFxMovieDataDefFileKeyInterface *)a1.pKeyInterface) {
        return false;
    }
    void *t1 = a1.hKeyData;
    bool v1 = false;
    if ((*(int *)((char *)a0 + 0x14) == (unsigned int)*(int *)((char *)t1 + 0x14) && (unsigned int)*(int *)((char *)a0 + 0x20) == *(int *)((char *)t1 + 0x20) && *(unsigned long long *)((char *)a0 + 0x18) != *(unsigned long long *)((char *)t1 + 0x18) == 0) == 1) {
        if (!strcmp((const char *)(*(int *)((char *)a0 + 0x10) + 12), (const char *)(*(int *)((char *)t1 + 0x10) + 12))) {
            v1 = true;
        }
    }
    return v1;
}

// 0x80508E20, size 0xC, line 917
char *GFxMovieDataDefFileKeyInterface::GetFileURL(void *a0) const {
    return (char *)(*(int *)((char *)a0 + 0x10) + 12);
}

// 0x80508E30, size 0x14, line 1622
void GFxMovieDefImplKeyInterface::AddRef(void *a0) {
    ((void (*)(void *))*(int *)*(int *)((char *)a0 + 0x4))(a0);
}

#ifdef NON_MATCHING
// 0x80508E50, size 0x18, line 1626. Compiles, but does not match the original code.
void GFxMovieDefImplKeyInterface::Release(void *a0) {
    ((void (*)(void *, int, int))*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x4))(a0, 0, *(int *)((char *)a0 + 0x4));
}
#endif

// 0x80508E70, size 0x8, line 1630
KeyType GFxMovieDefImplKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)1;
}

#ifdef NON_MATCHING
// 0x80508E80, size 0xC0, line 1636. Compiles, but does not match the original code.
unsigned long GFxMovieDefImplKeyInterface::GetHashCode(void *a0) const {
    return (((unsigned int)*(int *)((char *)a0 + 0x38) >> 7) ^ (*(int *)((char *)a0 + 0x38) ^ ((unsigned int)*(int *)((char *)a0 + 0x34) >> 7))) ^ ((*(int *)((char *)a0 + 0x34) ^ (((unsigned int)*(int *)((char *)a0 + 0x30) >> 7) ^ (*(int *)((char *)a0 + 0x30) ^ (((unsigned int)*(int *)((char *)a0 + 0x2c) >> 7) ^ (*(int *)((char *)a0 + 0x2c) ^ (((unsigned int)*(int *)((char *)a0 + 0x28) >> 7) ^ (*(int *)((char *)a0 + 0x28) ^ ((unsigned int)*(int *)((char *)a0 + 0x24) >> 7)))))))) ^ ((*(int *)((char *)a0 + 0x24) ^ (((unsigned int)*(int *)((char *)a0 + 0x20) >> 7) ^ (*(int *)((char *)a0 + 0x20) ^ ((unsigned int)*(int *)((char *)a0 + 0x1c) >> 7)))) ^ ((*(int *)((char *)a0 + 0x1c) ^ ((unsigned int)*(int *)((char *)a0 + 0x18) >> 7)) ^ ((*(int *)((char *)a0 + 0x18) ^ *(int *)((char *)a0 + 0x10)) ^ ((unsigned int)*(int *)((char *)a0 + 0x10) >> 7)))));
}
#endif

#ifdef NON_MATCHING
// 0x80508F40, size 0xC4, line 1641. Compiles, but does not match the original code.
bool GFxMovieDefImplKeyInterface::KeyEquals(void *a0, const GFxResourceKey &a1) {
    if (this != (GFxMovieDefImplKeyInterface *)a1.pKeyInterface) {
        return false;
    }
    return (unsigned int)*(int *)((char *)a0 + 0x10) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x10) && ((unsigned int)*(int *)((char *)a0 + 0x18) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x18) && ((unsigned int)*(int *)((char *)a0 + 0x1c) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x1c) && ((unsigned int)*(int *)((char *)a0 + 0x20) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x20) && ((unsigned int)*(int *)((char *)a0 + 0x24) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x24) && ((unsigned int)*(int *)((char *)a0 + 0x28) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x28) && ((unsigned int)*(int *)((char *)a0 + 0x2c) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x2c) && ((unsigned int)*(int *)((char *)a0 + 0x30) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x30) && ((unsigned int)*(int *)((char *)a0 + 0x34) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x34) && (unsigned int)*(int *)((char *)a0 + 0x38) == (unsigned int)*(int *)((char *)a1.hKeyData + 0x38)))))))));
}
#endif

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804FA4A0, size 0xEC
#pragma dont_inline on
void emit_1(std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p) { p->std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::~ghash(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804FA590, size 0xE4
#pragma dont_inline on
void emit_2(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804FA680, size 0xE4
#pragma dont_inline on
void emit_3(std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804FA770, size 0x10C
#pragma dont_inline on
void emit_4(std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p) { p->std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::~ghash(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804FA880, size 0x10C
#pragma dont_inline on
void emit_5(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804FA990, size 0xD4
#pragma dont_inline on
void emit_6(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804FAAF0, size 0x40
#pragma dont_inline on
void emit_7(GFxTimelineDef *p) { p->GFxTimelineDef::~GFxTimelineDef(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804FB730, size 0x120
#pragma dont_inline on
void emit_8(std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> > *p) { p->std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> >::clear(); }
#pragma dont_inline reset
void flush_8() {}

// 0x804FC7F0, size 0xB8
#pragma dont_inline on
void emit_9(const GFxLogBase<GFxStream> *p, const char *a0) { p->GFxLogBase<GFxStream>::LogWarning(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x804FC9B0, size 0x1C8
#pragma dont_inline on
void emit_10(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p, const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref &a0) { p->add<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref>(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x804FCB80, size 0x4
#pragma dont_inline on
void emit_11(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x804FCB90, size 0x88
#pragma dont_inline on
void emit_12(std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> *p, const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref &a0) { p->std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::operator=(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x804FCC20, size 0x64
#pragma dont_inline on
void emit_13(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804FCC90, size 0x14
#pragma dont_inline on
void emit_14(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x804FCCB0, size 0x74
#pragma dont_inline on
void emit_15(std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> *p) { p->std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::~ghash_node(); }
#pragma dont_inline reset
void flush_15() {}

// 0x804FCD30, size 0x60
#pragma dont_inline on
void emit_16(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> *p, const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_16() {}

// 0x804FCD90, size 0x64
#pragma dont_inline on
void emit_17(std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> *p, const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref &a0) { ::new (p) std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804FCE00, size 0x14
#pragma dont_inline on
void emit_18(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_18() {}

// 0x804FCE20, size 0x14
#pragma dont_inline on
void emit_19(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x804FCE40, size 0x84C
#pragma dont_inline on
void emit_20(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_20() {}

// 0x804FD690, size 0x10
#pragma dont_inline on
void emit_21(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf *p, const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &a0) { p->std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x804FD6A0, size 0x5C
#pragma dont_inline on
void emit_22(std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> *p, const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &a0) { ::new (p) std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>(a0); }
#pragma dont_inline reset
void flush_22() {}

// 0x804FD700, size 0x744
#pragma dont_inline on
void emit_23(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_23() {}

// 0x804FDE50, size 0x10
#pragma dont_inline on
void emit_24(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> *p) { p->std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::get_hash(); }
#pragma dont_inline reset
void flush_24() {}

// 0x804FDE60, size 0x54
#pragma dont_inline on
void emit_25(GFxResourceHandle *p, const GFxResourceHandle &a0) { ::new (p) GFxResourceHandle(a0); }
#pragma dont_inline reset
void flush_25() {}

// 0x804FDEC0, size 0x5C
#pragma dont_inline on
void emit_26(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_26() {}

// 0x804FDF20, size 0x48C
#pragma dont_inline on
void emit_27(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p, const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &a0) { p->add<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> >(a0); }
#pragma dont_inline reset
void flush_27() {}

// 0x804FE3B0, size 0xC
#pragma dont_inline on
void emit_28(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> >(); }
#pragma dont_inline reset
void flush_28() {}

// 0x804FE3C0, size 0xB4
#pragma dont_inline on
void emit_29(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_29() {}

// 0x804FE480, size 0x10
#pragma dont_inline on
void emit_30(GFxResourceId::HashOp *p, const GFxResourceId &a0) { p->GFxResourceId::HashOp::operator()(a0); }
#pragma dont_inline reset
void flush_30() {}

// 0x804FE490, size 0xC
#pragma dont_inline on
void emit_31(std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref *p, const GFxResourceId &a0, const GFxResourceHandle &a1) { ::new (p) std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_31() {}

// 0x804FEFC0, size 0x40
#pragma dont_inline on
void emit_32(GFxFontResourceCreator *p) { p->GFxFontResourceCreator::~GFxFontResourceCreator(); }
#pragma dont_inline reset
void flush_32() {}

// 0x804FF510, size 0x104
#pragma dont_inline on
void emit_33(const std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> > *p, const GFxResourceId &a0) { p->find_alt<GFxResourceId>(a0); }
#pragma dont_inline reset
void flush_33() {}

// 0x804FF780, size 0x178
#pragma dont_inline on
void emit_34(const std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString::NoCaseKey &a0, unsigned int *a1) { p->get_alt<GFxString::NoCaseKey>(a0, a1); }
#pragma dont_inline reset
void flush_34() {}

// 0x804FF9C0, size 0x54
#pragma dont_inline on
void emit_35(std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString &a0, const unsigned int &a1) { p->std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::add(a0, a1); }
#pragma dont_inline reset
void flush_35() {}

// 0x804FFA20, size 0x2B4
#pragma dont_inline on
void emit_36(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &a0, unsigned long a1) { p->add<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref>(a0, a1); }
#pragma dont_inline reset
void flush_36() {}

// 0x804FFCE0, size 0x78
#pragma dont_inline on
void emit_37(std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::~ghash_node(); }
#pragma dont_inline reset
void flush_37() {}

// 0x804FFD60, size 0x718
#pragma dont_inline on
void emit_38(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_38() {}

// 0x80500480, size 0x18
#pragma dont_inline on
void emit_39(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_39() {}

// 0x805004A0, size 0x68
#pragma dont_inline on
void emit_40(std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_40() {}

// 0x80500510, size 0x408
#pragma dont_inline on
void emit_41(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> &a0) { p->add<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> >(a0); }
#pragma dont_inline reset
void flush_41() {}

// 0x80500920, size 0x14
#pragma dont_inline on
void emit_42(const std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_42() {}

// 0x80500940, size 0x14
#pragma dont_inline on
void emit_43(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_43() {}

// 0x80500960, size 0xC
#pragma dont_inline on
void emit_44(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_44() {}

// 0x80500970, size 0xC8
#pragma dont_inline on
void emit_45(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_45() {}

// 0x80500A40, size 0xC
#pragma dont_inline on
void emit_46(const GFxString *p) { p->GFxString::operator const char *(); }
#pragma dont_inline reset
void flush_46() {}

// 0x80500A50, size 0x1C
#pragma dont_inline on
void emit_47(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf *p, const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_47() {}

// 0x80500A70, size 0x1C
#pragma dont_inline on
void emit_48(const std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator *p) { p->std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator::operator->(); }
#pragma dont_inline reset
void flush_48() {}

// 0x80500A90, size 0xD0
#pragma dont_inline on
void emit_49(const std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator *p, const std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator &a0) { p->std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator::operator!=(a0); }
#pragma dont_inline reset
void flush_49() {}

// 0x80500B60, size 0x20
#pragma dont_inline on
void emit_50(std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p) { p->std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::end(); }
#pragma dont_inline reset
void flush_50() {}

// 0x80500B80, size 0x14
#pragma dont_inline on
void emit_51(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator *p, const std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator &a0) { ::new (p) std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator(a0); }
#pragma dont_inline reset
void flush_51() {}

// 0x80500BA0, size 0x30
#pragma dont_inline on
void emit_52(GFxStringHash<unsigned int> *p, const GFxString &a0) { p->GFxStringHash<unsigned int>::find_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_52() {}

// 0x80500BD0, size 0x160
#pragma dont_inline on
void emit_53(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const GFxString::NoCaseKey &a0) { p->find_alt<GFxString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_53() {}

// 0x80500FD0, size 0x3B4
#pragma dont_inline on
void emit_54(std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_ref &a0) { p->set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_ref>(a0); }
#pragma dont_inline reset
void flush_54() {}

// 0x80501390, size 0x4
#pragma dont_inline on
void emit_55(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_55() {}

// 0x805013A0, size 0x18
#pragma dont_inline on
void emit_56(std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > *p, const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_ref &a0) { p->std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::operator=(a0); }
#pragma dont_inline reset
void flush_56() {}

// 0x805013C0, size 0x34
#pragma dont_inline on
void emit_57(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf>(a0); }
#pragma dont_inline reset
void flush_57() {}

// 0x80501400, size 0x70
#pragma dont_inline on
void emit_58(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_58() {}

// 0x80501470, size 0x80
#pragma dont_inline on
void emit_59(std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > *p) { p->std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::~ghash_node(); }
#pragma dont_inline reset
void flush_59() {}

// 0x805014F0, size 0x2C
#pragma dont_inline on
void emit_60(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_60() {}

// 0x80501520, size 0x34
#pragma dont_inline on
void emit_61(std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > *p, const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_ref &a0) { ::new (p) std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >(a0); }
#pragma dont_inline reset
void flush_61() {}

// 0x80501560, size 0x14
#pragma dont_inline on
void emit_62(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_62() {}

// 0x80501580, size 0x14
#pragma dont_inline on
void emit_63(std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_63() {}

// 0x80501830, size 0x68
#pragma dont_inline on
void emit_64(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_64() {}

// 0x805018A0, size 0x470
#pragma dont_inline on
void emit_65(std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > &a0) { p->add<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > >(a0); }
#pragma dont_inline reset
void flush_65() {}

// 0x80501D10, size 0x68
#pragma dont_inline on
void emit_66(const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> > *p) { p->std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::get_hash(); }
#pragma dont_inline reset
void flush_66() {}

// 0x80501D80, size 0xC
#pragma dont_inline on
void emit_67(std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_67() {}

// 0x80501D90, size 0xC8
#pragma dont_inline on
void emit_68(std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_68() {}

// 0x80501E60, size 0xC
#pragma dont_inline on
void emit_69(std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_ref *p, const GFxResourceId &a0, const GFxString &a1) { ::new (p) std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_69() {}

// 0x80501E70, size 0x54
#pragma dont_inline on
void emit_70(std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString &a0, const GFxResourceHandle &a1) { p->std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::add(a0, a1); }
#pragma dont_inline reset
void flush_70() {}

// 0x80501ED0, size 0x3D4
#pragma dont_inline on
void emit_71(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_ref &a0, unsigned long a1) { p->add<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_ref>(a0, a1); }
#pragma dont_inline reset
void flush_71() {}

// 0x805022B0, size 0x800
#pragma dont_inline on
void emit_72(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_72() {}

// 0x80502AB0, size 0x18
#pragma dont_inline on
void emit_73(const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_73() {}

// 0x80502AD0, size 0x94
#pragma dont_inline on
void emit_74(std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_74() {}

// 0x80502B70, size 0x48C
#pragma dont_inline on
void emit_75(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor> &a0) { p->add<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor> >(a0); }
#pragma dont_inline reset
void flush_75() {}

// 0x80503000, size 0x14
#pragma dont_inline on
void emit_76(const std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_76() {}

// 0x80503020, size 0x14
#pragma dont_inline on
void emit_77(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_77() {}

// 0x80503040, size 0xC
#pragma dont_inline on
void emit_78(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_78() {}

// 0x80503050, size 0xE8
#pragma dont_inline on
void emit_79(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_79() {}

// 0x80503140, size 0x1C
#pragma dont_inline on
void emit_80(const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf *p, const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_80() {}

// 0x80503160, size 0x1C
#pragma dont_inline on
void emit_81(const std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator *p) { p->std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator::operator->(); }
#pragma dont_inline reset
void flush_81() {}

// 0x80503180, size 0xD0
#pragma dont_inline on
void emit_82(const std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator *p, const std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator &a0) { p->std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator::operator!=(a0); }
#pragma dont_inline reset
void flush_82() {}

// 0x80503250, size 0x20
#pragma dont_inline on
void emit_83(std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p) { p->std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::end(); }
#pragma dont_inline reset
void flush_83() {}

// 0x80503270, size 0x14
#pragma dont_inline on
void emit_84(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator *p, const std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator &a0) { ::new (p) std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator(a0); }
#pragma dont_inline reset
void flush_84() {}

// 0x80503290, size 0x30
#pragma dont_inline on
void emit_85(GFxStringHash<GFxResourceHandle> *p, const GFxString &a0) { p->GFxStringHash<GFxResourceHandle>::find_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_85() {}

// 0x805032C0, size 0x160
#pragma dont_inline on
void emit_86(std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const GFxString::NoCaseKey &a0) { p->find_alt<GFxString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_86() {}

// 0x80503460, size 0x40
#pragma dont_inline on
void emit_87(GFxMovieDataDefFileKeyInterface *p) { p->GFxMovieDataDefFileKeyInterface::~GFxMovieDataDefFileKeyInterface(); }
#pragma dont_inline reset
void flush_87() {}

// 0x80503630, size 0x58
#pragma dont_inline on
void emit_88(GRefCountBase<GFxMovieDataDefFileKeyData> *p) { p->GRefCountBase<GFxMovieDataDefFileKeyData>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_88() {}

// 0x80503940, size 0x40
#pragma dont_inline on
void emit_89(GFxMovieDef *p) { p->GFxMovieDef::~GFxMovieDef(); }
#pragma dont_inline reset
void flush_89() {}

// 0x80503C90, size 0x58
#pragma dont_inline on
void emit_90(GRefCountBase<GFxMovieBindProcess> *p) { p->GRefCountBase<GFxMovieBindProcess>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_90() {}

// 0x80505790, size 0x40
#pragma dont_inline on
void emit_91(GFxMovieDefImplKeyInterface *p) { p->GFxMovieDefImplKeyInterface::~GFxMovieDefImplKeyInterface(); }
#pragma dont_inline reset
void flush_91() {}

// 0x80505AA0, size 0x1B8
#pragma dont_inline on
void emit_92(const std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString::NoCaseKey &a0, GFxResourceHandle *a1) { p->get_alt<GFxString::NoCaseKey>(a0, a1); }
#pragma dont_inline reset
void flush_92() {}

// 0x80505CA0, size 0x1E8
#pragma dont_inline on
void emit_93(std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, const GFxResourceId &a0) { p->get_alt<GFxResourceId>(a0); }
#pragma dont_inline reset
void flush_93() {}

// 0x80506210, size 0xE4
#pragma dont_inline on
void emit_94(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_94() {}

// 0x80506300, size 0xEC
#pragma dont_inline on
void emit_95(std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p) { p->std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::~ghash(); }
#pragma dont_inline reset
void flush_95() {}

// 0x805063F0, size 0x54
#pragma dont_inline on
void emit_96(std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString &a0, const bool &a1) { p->std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::add(a0, a1); }
#pragma dont_inline reset
void flush_96() {}

// 0x80506450, size 0x2B4
#pragma dont_inline on
void emit_97(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_ref &a0, unsigned long a1) { p->add<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_ref>(a0, a1); }
#pragma dont_inline reset
void flush_97() {}

// 0x80506710, size 0x718
#pragma dont_inline on
void emit_98(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_98() {}

// 0x80506E30, size 0x18
#pragma dont_inline on
void emit_99(const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_99() {}

// 0x80506E50, size 0x68
#pragma dont_inline on
void emit_100(std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_100() {}

// 0x80506EC0, size 0x408
#pragma dont_inline on
void emit_101(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor> &a0) { p->add<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor> >(a0); }
#pragma dont_inline reset
void flush_101() {}

// 0x805072D0, size 0x14
#pragma dont_inline on
void emit_102(const std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_102() {}

// 0x805072F0, size 0x14
#pragma dont_inline on
void emit_103(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_103() {}

// 0x80507310, size 0xC
#pragma dont_inline on
void emit_104(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_104() {}

// 0x80507320, size 0xC8
#pragma dont_inline on
void emit_105(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_105() {}

// 0x805073F0, size 0x1C
#pragma dont_inline on
void emit_106(const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf *p, const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_106() {}

// 0x80507410, size 0x1C
#pragma dont_inline on
void emit_107(const std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator *p) { p->std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator::operator->(); }
#pragma dont_inline reset
void flush_107() {}

// 0x80507430, size 0xD0
#pragma dont_inline on
void emit_108(const std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator *p, const std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator &a0) { p->std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::const_iterator::operator!=(a0); }
#pragma dont_inline reset
void flush_108() {}

// 0x80507500, size 0x20
#pragma dont_inline on
void emit_109(std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p) { p->std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::end(); }
#pragma dont_inline reset
void flush_109() {}

// 0x80507520, size 0x14
#pragma dont_inline on
void emit_110(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator *p, const std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator &a0) { ::new (p) std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> >::iterator(a0); }
#pragma dont_inline reset
void flush_110() {}

// 0x80507540, size 0x30
#pragma dont_inline on
void emit_111(GFxStringHash<bool> *p, const GFxString &a0) { p->GFxStringHash<bool>::find_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_111() {}

// 0x80507570, size 0x160
#pragma dont_inline on
void emit_112(std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const GFxString::NoCaseKey &a0) { p->find_alt<GFxString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_112() {}

// 0x805076D0, size 0x168
#pragma dont_inline on
void emit_113(std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString::NoCaseKey &a0) { p->find_alt<GFxString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_113() {}

// 0x80508080, size 0x168
#pragma dont_inline on
void emit_114(std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString::NoCaseKey &a0) { p->find_alt<GFxString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_114() {}

// 0x805087C0, size 0x40
#pragma dont_inline on
void emit_115(GFxInitImportActions *p) { p->GFxInitImportActions::~GFxInitImportActions(); }
#pragma dont_inline reset
void flush_115() {}

// 0x80508800, size 0x7C
#pragma dont_inline on
void emit_116(GFxMovieBindProcess *p) { p->GFxMovieBindProcess::~GFxMovieBindProcess(); }
#pragma dont_inline reset
void flush_116() {}

// virtual table of GFxMovieDataDefFileKeyData
void emit_vt_117(GFxMovieDataDefFileKeyData *p) { p->GFxMovieDataDefFileKeyData::~GFxMovieDataDefFileKeyData(); }

// virtual table of GRefCountBase<GFxMovieDataDefFileKeyData>
void emit_vt_118(GRefCountBase<GFxMovieDataDefFileKeyData> *p) { p->GRefCountBase<GFxMovieDataDefFileKeyData>::~GRefCountBase(); }

// virtual table of GFxFontResourceCreator
void emit_vt_119(GFxFontResourceCreator *p) { p->GFxFontResourceCreator::~GFxFontResourceCreator(); }

// virtual table of GFxInitImportActions
void emit_vt_120(GFxInitImportActions *p) { p->GFxInitImportActions::~GFxInitImportActions(); }

// virtual table of GFxMovieDefImpl
void emit_vt_121(GFxMovieDefImpl *p) { p->GFxMovieDefImpl::~GFxMovieDefImpl(); }

// virtual table of GFxMovieBindProcess
void emit_vt_122(GFxMovieBindProcess *p) { p->GFxMovieBindProcess::~GFxMovieBindProcess(); }

// virtual table of GRefCountBase<GFxMovieBindProcess>
void emit_vt_123(GRefCountBase<GFxMovieBindProcess> *p) { p->GRefCountBase<GFxMovieBindProcess>::~GRefCountBase(); }

// virtual table of GFxMovieDataDef
void emit_vt_124(GFxMovieDataDef *p) { p->GFxMovieDataDef::~GFxMovieDataDef(); }

// virtual table of GFxMovieDataDefBase
void emit_vt_125(GFxMovieDataDefBase *p) { p->GFxMovieDataDefBase::~GFxMovieDataDefBase(); }

// virtual table of GFxMovieDef
void emit_vt_126(GFxMovieDef *p) { p->GFxMovieDef::~GFxMovieDef(); }

// virtual table of GFxTimelineDef
void emit_vt_127(GFxTimelineDef *p) { p->GFxTimelineDef::~GFxTimelineDef(); }

// virtual table of GFxMovieDefImplKeyInterface
void emit_vt_128(GFxMovieDefImplKeyInterface *p) { p->GFxMovieDefImplKeyInterface::~GFxMovieDefImplKeyInterface(); }

// virtual table of GFxMovieDataDefFileKeyInterface
void emit_vt_129(GFxMovieDataDefFileKeyInterface *p) { p->GFxMovieDataDefFileKeyInterface::~GFxMovieDataDefFileKeyInterface(); }
