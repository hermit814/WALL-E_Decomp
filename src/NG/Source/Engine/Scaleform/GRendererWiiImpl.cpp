// 0x802C39C8, size 0x238, line 215
// TODO: GRendererWiiImpl::~GRendererWiiImpl()

// 0x802BEFB0, size 0x16E8, line 571
// TODO: void GRendererWiiImpl::GFxFillStyle::Apply(GRendererWiiImpl *, const GMatrix2D &) const
//   locals: unsigned long nTexMap; unsigned long nTexGen; unsigned long nTevStage; _GXColor constAlphaColor; GMatrix2D mat
//           ; float TexMatrix[2][4]

#ifdef NON_MATCHING
// 0x802BEEC0, size 0xE8, line 857. Compiles, but does not match the original code.
void GRendererWiiImpl::GFxFillStyle::SetBitmapText(GTexture *a0, const GRenderer::Cxform &a1) {
    this->Mode = (FillMode)4;
    this->Color.Raw = -1;
    this->Fill.pTexture = a0;
    this->Fill.SampleMode = (BitmapSampleMode)1;
    this->Fill.WrapMode = (BitmapWrapMode)1;
    this->Fill.TextureMatrix.SetIdentity();
    this->BitmapColorTransform = a1;
    if (this->BitmapColorTransform.M_[0][1] <= 1.0f && this->BitmapColorTransform.M_[1][1] <= 1.0f && this->BitmapColorTransform.M_[2][1] <= 1.0f && this->BitmapColorTransform.M_[3][1] <= 1.0f) {
        this->HasNonzeroAdditiveCxform = false;
    } else {
        this->HasNonzeroAdditiveCxform = true;
    }
}
#endif

// 0x802C38FC, size 0xCC, line 915
// TODO: GTextureWii * GRendererWiiImpl::CreateTexture()

// 0x802C38BC, size 0x40, line 922
// TODO: bool GRendererWiiImpl::GetRenderCaps(GRenderer::RenderCaps *)

// 0x802C2F24, size 0x998, line 956
// TODO: void GRendererWiiImpl::BeginDisplay(GColor, const GViewport &, float, float, float, float)
//   locals: float dx; float dy; float clipX0; float clipX1; float clipY0; float clipY1; float idm[3][4]; _GXColor WHITE; f
//           loat nFar; float nNear; float oProjection[4][4]; int i

// 0x802C2EB4, size 0x70, line 1120
// TODO: void GRendererWiiImpl::EndDisplay()

// 0x802C2E80, size 0x34, line 1131
void GRendererWiiImpl::SetMatrix(const GMatrix2D &a0) {
    this->CurrentMatrix.M_[0][0] = a0.M_[0][0];
    this->CurrentMatrix.M_[0][1] = a0.M_[0][1];
    this->CurrentMatrix.M_[0][2] = a0.M_[0][2];
    this->CurrentMatrix.M_[1][0] = a0.M_[1][0];
    this->CurrentMatrix.M_[1][1] = a0.M_[1][1];
    this->CurrentMatrix.M_[1][2] = a0.M_[1][2];
}

// 0x802C2E4C, size 0x34, line 1136
void GRendererWiiImpl::SetUserMatrix(const GMatrix2D &a0) {
    this->UserMatrix.M_[0][0] = a0.M_[0][0];
    this->UserMatrix.M_[0][1] = a0.M_[0][1];
    this->UserMatrix.M_[0][2] = a0.M_[0][2];
    this->UserMatrix.M_[1][0] = a0.M_[1][0];
    this->UserMatrix.M_[1][1] = a0.M_[1][1];
    this->UserMatrix.M_[1][2] = a0.M_[1][2];
}

#ifdef NON_MATCHING
// 0x802C2E08, size 0x44, line 1142. Compiles, but does not match the original code.
void GRendererWiiImpl::SetCxform(const GRenderer::Cxform &a0) {
    this->CurrentCxform = a0;
}
#endif

// 0x802C2BE8, size 0x220, line 1212
// TODO: void GRendererWiiImpl::PushBlendMode(GRenderer::BlendType)

// 0x802C29AC, size 0x23C, line 1233
// TODO: void GRendererWiiImpl::PopBlendMode()
//   locals: GRenderer::BlendType newBlendMode; int i

// 0x802C076C, size 0xBC, line 1264
// TODO: void GRendererWiiImpl::ApplyMatrix(const GMatrix2D &)
//   locals: float modelViewMatrix[3][4]; GMatrix2D m

// 0x802C0698, size 0xD4, line 1286
// TODO: void GRendererWiiImpl::ApplyMatrix(const GMatrix2D &, float)
//   locals: float modelViewMatrix[3][4]; GMatrix2D m

// 0x802C299C, size 0x10, line 1325
void GRendererWiiImpl::FillStyleDisable() {
    this->CurrentStyles[0].Mode = (FillMode)0;
    this->CurrentStyles[0].Fill.pTexture = 0;
}

// 0x802C298C, size 0x10, line 1331
void GRendererWiiImpl::LineStyleDisable() {
    this->CurrentStyles[1].Mode = (FillMode)0;
    this->CurrentStyles[1].Fill.pTexture = 0;
}

// 0x802C293C, size 0x50, line 1339
// TODO: void GRendererWiiImpl::FillStyleColor(GColor)

// 0x802C28EC, size 0x50, line 1347
// TODO: void GRendererWiiImpl::LineStyleColor(GColor)

// 0x802C27EC, size 0x100, line 1352
// TODO: void GRendererWiiImpl::FillStyleBitmap(const GRenderer::FillTexture *)

// 0x802C25D4, size 0x218, line 1358
// TODO: void GRendererWiiImpl::FillStyleGouraud(GRenderer::GouraudFillType, const GRenderer::FillTexture *, const GRenderer::FillTexture *, const GRenderer::FillTexture *)

// 0x802C25C8, size 0xC, line 1366
void GRendererWiiImpl::SetVertexData(const void *a0, int a1, GRenderer::VertexFormat a2, GRenderer::CacheProvider *a3) {
    this->pVertexData = (void *)a0;
    this->VertexFmt = a2;
}

// 0x802C25BC, size 0xC, line 1377
void GRendererWiiImpl::SetIndexData(const void *a0, int a1, GRenderer::IndexFormat a2, GRenderer::CacheProvider *a3) {
    this->pIndexData = (void *)a0;
    this->IndexFmt = a2;
}

// 0x802C25B8, size 0x4, line 1388
void GRendererWiiImpl::ReleaseCachedData(GRenderer::CachedData *a0, GRenderer::CachedDataType a1) {
}

// 0x802C21CC, size 0x3DC, line 1397
// TODO: void GRendererWiiImpl::DrawIndexedTriList(int, int, int, int, int)
//   locals: unsigned short vertexStride; _GXVtxFmt vf; short *pVerts16; unsigned short *pindices16; unsigned short i; unsi
//           gned short index; GColor c; GColor c1

// 0x802C0880, size 0x194C, line 1527
// TODO: void GRendererWiiImpl::DrawLineStrip(int, int)
//   locals: short *pVerts16; unsigned short nIdx

// 0x802BEB78, size 0x344, line 1585
// TODO: void GRendererWiiImpl::DrawBitmaps(GRenderer::BitmapDesc *, int, int, int, const GTexture *, const GMatrix2D &, GRenderer::CacheProvider *)
//   locals: int ibitmap; GRenderer::BitmapDesc *bd

// 0x802BE98C, size 0x1E8, line 1675
// TODO: void GRendererWiiImpl::BeginSubmitMask(GRenderer::SubmitMaskMode)

// 0x802BE834, size 0x158, line 1779
// TODO: void GRendererWiiImpl::EndSubmitMask()

// 0x802BE7CC, size 0x68, line 1818
// TODO: void GRendererWiiImpl::DisableMask()

// 0x802BE768, size 0x64, line 1837
void GRendererWiiImpl::GetRenderStats(GRenderer::Stats *a0, bool a1) {
    if (a0) {
        memcpy(a0, &this->RenderStats, 12);
    }
    if (a1) {
        this->RenderStats.Triangles = 0;
        this->RenderStats.Lines = 0;
        this->RenderStats.Primitives = 0;
    }
}

// 0x802BE6B0, size 0xB8, line 1847
// TODO: bool GRendererWiiImpl::SetDependentVideoMode(_GXRenderModeObj *, int, int)
//   locals: unsigned int tsize

// 0x802BE650, size 0x60, line 1871
bool GRendererWiiImpl::ResetVideoMode() {
    bool v1;
    if (!this->ModeSet) {
        v1 = true;
    } else {
        this->pRmode = 0;
        this->ModeSet = false;
        GMemory::FreeAligned(this->AlphaBuffer);
        this->AlphaBuffer = 0;
        v1 = true;
    }
    return v1;
}

// 0x802BE640, size 0x10, line 1883
DisplayStatus GRendererWiiImpl::CheckDisplayStatus() const {
    return (DisplayStatus)(this->ModeSet == 0);
}

#ifdef NON_MATCHING
// 0x802AA95C, size 0x17C, line 1908. Compiles, but does not match the original code.
GTextureWiiImpl::~GTextureWiiImpl() {
}
#endif

// 0x802AAAD8, size 0x8, line 1914
GRenderer *GTextureWiiImpl::GetRenderer() const {
    return this->pRenderer;
}

// 0x802AAAE0, size 0x14, line 1918
bool GTextureWiiImpl::IsDataValid() const {
    return (unsigned int)(-this->Width | this->Width) >> 31;
}

// 0x802AAAF4, size 0x1B4, line 1949
// TODO: bool GTextureWiiImpl::InitTexture(_GXTexObj *, int, int, bool, _GXTexObj *)

// 0x802AACA8, size 0x248, line 1974
// TODO: unsigned char * LoadTextureTile(unsigned char *, const unsigned char *, unsigned int, unsigned int, int, int)
//   locals: int j; int i; int jt; int it

// 0x802AAEF0, size 0x1AC, line 2016
// TODO: unsigned char * LoadTextureDxt(unsigned char *, const unsigned char *, unsigned int, unsigned int)
//   locals: unsigned int sw; unsigned int sh; int j; int i; int jt; int it; unsigned int dst; unsigned int src; int c; int
//            v

// 0x802AB09C, size 0x1AFC, line 2065
// TODO: bool GTextureWiiImpl::InitTexture(GImageBase *, int, int)
//   locals: unsigned int bytesPerPixel; unsigned int destBpp; _GXTexFmt texfmt; unsigned int w; unsigned int h; unsigned l
//           ong tsize; unsigned int wtmp; unsigned int htmp; unsigned int levels; unsigned char *pdest; unsigned int mipH;
//            unsigned int mipW; int i; unsigned int level; unsigned char *pdata; unsigned int mipPitch

// 0x802ACB98, size 0x8, line 2228
bool GTextureWiiImpl::InitTextureFromFile(const char *a0, int a1, int a2) {
    return false;
}

// 0x802ACBA0, size 0x3FC, line 2244
// TODO: bool GTextureWiiImpl::InitTexture(int, int, GImageBase::ImageFormat, int, int, int)
//   locals: unsigned int destBpp; _GXTexFmt texfmt; unsigned long tsize; unsigned int wtmp; unsigned int htmp; int i

// 0x802ACF9C, size 0x4E8, line 2337
// TODO: void GTextureWiiImpl::Update(int, int, const GTexture::UpdateRect *, const GImageBase *)
//   locals: unsigned int bpp; unsigned char *plevel; int w; int h; int tw; int th; int i; int j; int k; int ofs; int y; in
//           t x
