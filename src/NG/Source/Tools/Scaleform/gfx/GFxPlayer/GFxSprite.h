#ifdef UNIT_GFxAction
// 0x80480CD0, size 0x8, line 316
// TODO: GASEnvironment * GFxSprite::GetASEnvironment()

#endif

#ifdef UNIT_GFxCharacter
// 0x8049AE20, size 0x8, line 337
// TODO: int GFxSprite::GetLevel() const

#endif

#ifdef UNIT_GFxPlayerImpl
// 0x80518B50, size 0x8, line 331
// TODO: unsigned int GFxSprite::GetCurrentFrame() const

// 0x80519130, size 0x8, line 356
// TODO: void GFxSprite::SetPlayState(GFxMovie::PlayState)

// 0x80518BB0, size 0xC, line 364
// TODO: bool GFxSprite::HasLooped() const

#endif

#ifdef UNIT_GFxSprite
// 0x8054C280, size 0x8, line 85
float GFxSpriteDef::GetWidth() const {
    return 1.0f;
}

// 0x8054C290, size 0x8, line 86
float GFxSpriteDef::GetHeight() const {
    return 1.0f;
}

// 0x8054C2A0, size 0x8, line 89
// TODO: unsigned int GFxSpriteDef::GetFrameCount() const

// 0x8054C2B0, size 0xC, line 90
float GFxSpriteDef::GetFrameRate() const {
    return this->pMovieDef->Header.FPS;
}

// 0x8054C2C0, size 0x1C, line 91
// TODO: GFxSpriteDef::GetFrameRect() const

// 0x8054C2E0, size 0x8, line 92
unsigned int GFxSpriteDef::GetLoadingFrame() const {
    return this->LoadingFrame;
}

// 0x8054C2F0, size 0x14, line 93
// TODO: unsigned int GFxSpriteDef::GetVersion() const

// 0x8054C310, size 0x14, line 94
// TODO: unsigned int GFxSpriteDef::GetSWFFlags() const

// 0x8054C330, size 0x8, line 95
unsigned int GFxSpriteDef::GetTagCount() const {
    return 0;
}

// 0x8054C340, size 0xC, line 96
unsigned long GFxSpriteDef::GetFileBytes() const {
    return this->pMovieDef->Header.FileLength;
}

// 0x8054C350, size 0x10, line 97
// TODO: char * GFxSpriteDef::GetFileURL() const

// 0x8054C360, size 0x1C, line 102
// TODO: GFxResourceId GFxSpriteDef::GetNextGradientId()

// 0x8054C380, size 0x8, line 106
GFxMovieDataDef *GFxSpriteDef::GetMovieDataDef() const {
    return this->pMovieDef;
}

// 0x8054C390, size 0x8, line 109
int GFxSpriteDef::CreateImageInfo(const GFxImageCreateInfo *a0) {
    return 0;
}

// 0x8054C3A0, size 0x4, line 112
void GFxSpriteDef::AddCharacter(GFxResourceId a0, GFxCharacterDef *a1) {
}

// 0x8054C3B0, size 0x4, line 113
void GFxSpriteDef::AddFont(GFxResourceId a0, GFxFontResource *a1) {
}

// 0x8054C3C0, size 0x8, line 117
unsigned int GFxSpriteDef::GetLoadFlags() const {
    return 0;
}

// 0x8054C3D0, size 0x8, line 118
unsigned int GFxSpriteDef::GetImageInfoCount() const {
    return 0;
}

// 0x8054C3F0, size 0x18, line 119
int GFxSpriteDef::GetImageInfo(unsigned int a0, const char **a1) const {
    if (a1) {
        *a1 = 0;
    }
    return 0;
}

// 0x8054C3E0, size 0x8, line 121
int GFxSpriteDef::GetImageInfo(const char *a0) const {
    return 0;
}

// 0x8054C410, size 0x4, line 122
void GFxSpriteDef::AddImageInfo(GImageInfoBase *a0) {
}

// 0x8054C420, size 0x8, line 126
int GFxSpriteDef::CreateInstance(bool a0) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8054C430, size 0x24, line 134. Compiles, but does not match the original code.
void GFxSpriteDef::SetLoadingPlaylistFrame(const GFxTimelineDef::Frame &a0) {
    unsigned int t1 = a0.TagCount;
    this->Playlist.Buffer[this->LoadingFrame].pInterface = (GFxResourceData::DataInterface *)a0.pTagPtrList;
    this->Playlist.Buffer[this->LoadingFrame].hData = (void *)t1;
}
#endif

// 0x8054C460, size 0x4, line 140
void GFxSpriteDef::SetLoadingInitActionFrame(const GFxTimelineDef::Frame &a0) {
}

// 0x8054C470, size 0x8, line 154
unsigned int GFxSpriteDef::GetFileAttributes() const {
    return 0;
}

// 0x8054C480, size 0x8, line 155
unsigned int GFxSpriteDef::GetMetadata(char *a0, unsigned int a1) const {
    return 0;
}

// 0x8054C490, size 0x4, line 157
void GFxSpriteDef::SetMetadata(unsigned char *a0, unsigned int a1) {
}

// 0x8054C4A0, size 0x4, line 158
void GFxSpriteDef::SetFileAttributes(unsigned int a0) {
}

// 0x8054C4B0, size 0x4, line 160
void GFxSpriteDef::SetExporterInfo(const GFxExporterInfoImpl &a0) {
}

// 0x8054C4C0, size 0x8, line 161
int GFxSpriteDef::GetExporterInfo() const {
    return 0;
}

// 0x8054C4D0, size 0x8, line 163
bool GFxSpriteDef::GetImageFileInfo(GFxImageFileInfo *a0, int a1) {
    return false;
}

// 0x8054C4E0, size 0x8, line 167
// TODO: bool GFxSpriteDef::GetLabeledFrame(const char *, unsigned int *, bool)

// 0x8054C4F0, size 0x10, line 173
GFxTimelineDef::Frame &GFxSpriteDef::GetPlaylist(int a0) const {
    return *(GFxTimelineDef::Frame *)&this->Playlist.Buffer[a0];
}

// 0x8054C500, size 0x8, line 178
GFxTimelineDef::Frame *GFxSpriteDef::GetInitActions(int a0) const {
    return 0;
}

// 0x8054C510, size 0xC, line 202
unsigned int GFxSpriteDef::GetResourceTypeCode() const {
    return 33792;
}

// 0x8054C520, size 0x8, line 309
// TODO: GFxCharacterDef * GFxSprite::GetCharacterDef() const

// 0x80542EA0, size 0x8, line 317
// TODO: GASEnvironment * GFxSprite::GetASEnvironment() const

// 0x80545300, size 0x14, line 349
// TODO: bool GFxSprite::GetLabeledFrame(const char *, unsigned int *, bool)

// 0x8054C530, size 0x10, line 504
// TODO: bool GFxSprite::GetMember(GASEnvironment *, const GASString &, GASValue *)

// 0x8054C540, size 0x8, line 510
// TODO: GASObjectInterface::ObjectType GFxSprite::GetObjectType() const

// 0x80544F10, size 0x1C, line 512
// TODO: bool GFxSprite::GetMemberRaw(GASStringContext *, const GASString &, GASValue *)

// 0x8053F900, size 0xC, line 586
// TODO: bool GFxSprite::IsUsedAsMask() const

// 0x8054C5F0, size 0x8, line 662
GASObjectInterface::ObjectType GASMovieClipObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)10;
}

// 0x8054B1D0, size 0x8, line 664
// TODO: unk::GPtr GASMovieClipObject::GetSprite()

// 0x8054C550, size 0x9C, line 668
// TODO: GFxASCharacter * GASMovieClipObject::GetASCharacter()

#endif
