#ifdef UNIT_GFxAction
// 0x8046BF50, size 0x8, line 373
// TODO: unsigned int GFxMovieDataDef::GetLoadingFrame() const

// 0x8046BE40, size 0x40, line 950
// TODO: GASExecuteTag::~GASExecuteTag()

// 0x8047FBA0, size 0x4, line 953
void GASExecuteTag::Execute(GFxSprite *a0) {
}

// 0x8047FBB0, size 0x10, line 954
void GASExecuteTag::ExecuteWithPriority(GFxSprite *a0, GFxActionPriority::Priority a1) {
    this->Execute(a0);
}

// 0x80480FC0, size 0x4, line 955
void GASExecuteTag::ExecuteState(GFxSprite *a0) {
}

// 0x80480FD0, size 0x10, line 956
void GASExecuteTag::ExecuteStateReverse(GFxSprite *a0, int a1) {
    this->ExecuteState(a0);
}

// 0x80480FE0, size 0x8, line 958
bool GASExecuteTag::IsRemoveTag() const {
    return false;
}

// 0x8047FBC0, size 0x8, line 959
bool GASExecuteTag::IsActionTag() const {
    return false;
}

// 0x80480FF0, size 0x8, line 960
bool GASExecuteTag::IsInitImportActionsTag() const {
    return false;
}

// 0x80481000, size 0x14, line 982
// TODO: DepthResId GASExecuteTag::GetPlaceObject2_DepthId() const

#endif

#ifdef UNIT_GFxCharacter
// 0x80497AE0, size 0x8, line 372
// TODO: unsigned int GFxMovieDataDef::GetVersion() const

// 0x80497AC0, size 0x18, line 789
// TODO: unsigned int GFxMovieDefImpl::GetVersion() const

// 0x8049FEC0, size 0x14, line 793
// TODO: char * GFxMovieDefImpl::GetFileURL() const

#endif

#ifdef UNIT_GFxMovieDef
// 0x80503CF0, size 0x8, line 374
// TODO: unsigned int GFxMovieDataDef::GetSWFFlags() const

// 0x80504670, size 0x8, line 380
// TODO: unsigned int GFxMovieDataDef::GetFrameCount() const

// 0x80508880, size 0x4, line 382
// TODO: GFxMovieDataDef * GFxMovieDataDef::GetMovieDataDef() const

// 0x80508890, size 0x8, line 407
// TODO: bool GFxMovieDataDef::GetLabeledFrame(const char *, unsigned int *, bool)

// 0x805088A0, size 0x68, line 500
// TODO: GFxResourceKey GFxMovieDataDef::GetKey()

// 0x80508910, size 0xC, line 501
// TODO: unsigned int GFxMovieDataDef::GetResourceTypeCode() const

// 0x80507840, size 0x18, line 784
// TODO: unsigned int GFxMovieDefImpl::GetFrameCount() const

// 0x80508920, size 0x10, line 785
// TODO: float GFxMovieDefImpl::GetFrameRate() const

// 0x80508930, size 0xA4, line 786
// TODO: GFxMovieDefImpl::GetFrameRect() const

// 0x805089E0, size 0x40, line 787
// TODO: float GFxMovieDefImpl::GetWidth() const

// 0x80508A20, size 0x40, line 788
// TODO: float GFxMovieDefImpl::GetHeight() const

// 0x80508A60, size 0x8, line 790
unsigned int GFxMovieDefImpl::GetLoadingFrame() const {
    return this->BindingFrame;
}

// 0x80508A70, size 0x18, line 791
// TODO: unsigned int GFxMovieDefImpl::GetSWFFlags() const

// 0x80508A90, size 0x24, line 800
// TODO: GFxMovieDefImpl::GetExporterInfo() const

// 0x80508B60, size 0x14, line 808
int GFxMovieDefImpl::GetSharedImpl() const {
    if (!this->pSharedState.pObject) {
        return (int)this->pSharedState.pObject;
    }
    return (int)&this->pSharedState.pObject->Variables;
}

// 0x80508AC0, size 0x6C, line 811
// TODO: unsigned int GFxMovieDefImpl::GetMetadata(char *, unsigned int) const

// 0x80508B30, size 0x10, line 813
// TODO: unsigned int GFxMovieDefImpl::GetFileAttributes() const

// 0x80504DE0, size 0xE8, line 820
// TODO: void GFxMovieDefImpl::LogError(const char *, ...)
//   locals: __va_list_struct argList[1]

// 0x80508B40, size 0x8, line 878
// TODO: GFxResourceKey GFxMovieDefImpl::GetKey()

// 0x80508B50, size 0x8, line 879
unsigned int GFxMovieDefImpl::GetResourceTypeCode() const {
    return 768;
}

// 0x80508B80, size 0x8, line 1146
bool GFxInitImportActions::IsInitImportActionsTag() const {
    return true;
}

#endif

#ifdef UNIT_GFxPlayerImpl
// 0x80522F90, size 0x10, line 1067
void GFxPlaceObject2::Execute(GFxSprite *a0) {
    this->ExecuteWithPos(this->Pos, a0, -1);
}

// 0x80522FA0, size 0x10, line 1068
void GFxPlaceObject2::ExecuteState(GFxSprite *a0) {
    this->Execute(a0);
}

// 0x80522FB0, size 0x10, line 1095
void GFxRemoveObject2::ExecuteState(GFxSprite *a0) {
    this->Execute(a0);
}

// 0x80522FC0, size 0x8, line 1098
bool GFxRemoveObject2::IsRemoveTag() const {
    return true;
}

// 0x80522FD0, size 0x10, line 1110
void GFxSetBackgroundColor::ExecuteState(GFxSprite *a0) {
    this->Execute(a0);
}

#endif

#ifdef UNIT_GFxStaticText
// 0x8054FD60, size 0xC, line 781
// TODO: GFxMovieDataDef * GFxMovieDefImpl::GetDataDef() const

#endif
