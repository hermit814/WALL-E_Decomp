// 0x8025D8FC, size 0x638, line 197
// TODO: bool @unnamed@WAD01_cpp@::StaticReceiverRayCaster::LeafCapsule(Math::CollKDTree::Triangle *, Graphics::Renderable3D *)
//   locals: Math::Vector v2; Math::Vector v1; Math::Vector v0

// 0x80256DB4, size 0x166C, line 251
// TODO: void Graphics::ProjectShadowSpace::GetBatches(Graphics::Viewport *, Util::PoolArray<Graphics::Space::RenderEntry> &, Util::PoolArray<Graphics::Renderable *> &, Graphics::RenderableSceneRef *, int, unsigned short, unsigned int)
//   locals: Graphics::ProjectShadowView *psview; unsigned int anyVisibleMask; unsigned int visibleMasks[4]; Graphics::Frus
//           tumPlanes *frustums[4]; Math::Vector positions[4]; bool lodEnabled[4]; unsigned int casterViewportCount; unsig
//           ned int visCount; unsigned int casterCount; unsigned int cacheCount; Graphics::ProjectShadowView::CacheSort ca
//           cheList[12]; unsigned int cvp; int i; float minDist; unsigned int visibleMaskBits; unsigned int curMask; Math:
//           :Vector boxHalf; Math::Vector boxCenter; float halfCastDepth; float castDepth; unsigned int refFlags; unsigned
//            int vvp; float alphaFade; float testDist; Graphics::Renderable3D *rend; unsigned int moreCache; unsigned int 
//           numCache; unsigned int freeCacheSearch; Graphics::ProjectShadowView::Bucket *curBucket; unsigned int castidx; 
//           unsigned int casterUsed; unsigned int bucketUsed; unsigned int i; Math::Vector4 shadowColor; unsigned int buck
//           etidx; unsigned int casterFirst; unsigned int casteridx; CasterSort *curCaster; unsigned int cacheIndex; float
//            addZ; float addY; float addX; float WPos; float ZPos; float YPos; float XPos; float rangePixelsF; float YRang

// 0x802595F0, size 0x3F8, line 789
// TODO: Graphics::ProjectShadowView::ProjectShadowView()

#ifdef NON_MATCHING
// 0x80259A9C, size 0x40, line 793. Compiles, but does not match the original code.
Graphics::ProjectShadowView::~ProjectShadowView() {
}
#endif

// 0x80259ADC, size 0x2D4, line 796
// TODO: void Graphics::ProjectShadowView::Create(Graphics::Scene *, int, Graphics::ProjectShadowView::Bucket *, unsigned int)
//   locals: Math::Matrix43 tempMat; int i; int j

// 0x80259F4C, size 0x94, line 835
// TODO: void Graphics::ProjectShadowView::Destroy()

#ifdef NON_MATCHING
// 0x80259FE0, size 0x44, line 847. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::AddCasterViewport(Graphics::Viewport *a0) {
    unsigned int t1 = this->casterViewportCount;
    if (t1 > 0) {
        Graphics::ProjectShadowView *v1 = this;
        for (int i2 = 0; i2 < t1; i2++) {
            if (v1->casterViewportList[0] == a0) {
                return;
            }
            v1 = (Graphics::ProjectShadowView *)&v1->type;
        }
        this->casterViewportList[t1] = a0;
        this->casterViewportCount = this->casterViewportCount + 1;
        return;
    } else {
        this->casterViewportList[t1] = a0;
        this->casterViewportCount = this->casterViewportCount + 1;
        return;
    }
}
#endif

// 0x8025A024, size 0x4F0, line 872
// TODO: void Graphics::ProjectShadowView::Start(Graphics::Scene &, Graphics::RenderTarget *)

// 0x8025A514, size 0x13C, line 963
// TODO: void Graphics::@unnamed@WAD01_cpp@::GetSampleOffsets_BlurrySomething(int, int, Math::Vector4 *, Math::Vector4 *, float)
//   locals: float tu; float tv; Math::Vector4 vWhite; float weightSum; float weight; int index; float curWeight; int i

// 0x8025A650, size 0x4, line 1009
void Graphics::SetSampler(const Graphics::Effect *a0, const Graphics::Effect::ParamData *a1, const char *a2, Graphics::Texture *a3, Graphics::Renderable3D *a4) {
}

// 0x8025A654, size 0x3E4, line 1033
// TODO: void Graphics::ProjectShadowView::Finish()
//   locals: Graphics::TextureRenderTarget *texTarget; int techniqueIndex; Graphics::Shader *shader; unsigned char shaderHa
//           ndle; Graphics::Effect::ParamData *rendParamData; Graphics::Effect *effectPostProcess; Math::Vector4 *mPostPro
//           cessAvgSampleWeights; Math::Vector4 *mPostProcessAvgSampleOffsets; unsigned short paramHandle2; unsigned short
//            paramHandle1; World::ImmediateContext<Sext::VertexUV> immPostProcessGeom; Graphics::Renderable3D *mPostProces
//           sRenderable

// 0x8025AAC8, size 0xDC, line 1173
// TODO: void Graphics::ProjectShadowView::RenderAttach()

// 0x8025ABA4, size 0x88, line 1197
// TODO: void Graphics::ProjectShadowView::RenderDetach()

// 0x8025AC2C, size 0x2A4, line 1209
// TODO: void Graphics::ProjectShadowView::TileBuckets(Graphics::ProjectShadowView::Bucket *, int, int, int)
//   locals: unsigned int fbMask; Math::Vector4 compVec; int j; int i; Graphics::ProjectShadowView::Bucket *cur

// 0x8025AED0, size 0x924, line 1263
// TODO: void Graphics::ProjectShadowView::FillCache(Graphics::ProjectShadowView::CacheSort *, unsigned int)
//   locals: Graphics::BroadBound allBound; unsigned int anyVisibleMask; unsigned int visibleMasks[4]; Graphics::Renderable
//           SceneRef *in; int insize; unsigned int cacheidx; Graphics::ProjectShadowView::ShadowCache *cache; int entidx; 
//           unsigned int cvp; int i; Graphics::Renderable3D *rend3D; unsigned int refFlags; float distToLargeCaster; Graph
//           ics::Geometry *geom; Graphics::ProjectShadowView::Bucket *curBucket; StaticReceiverRayCaster rayCaster; unsign
//           ed int casterIdx; Graphics::Renderable3D *casterRend3D; Math::CollKDTree *colltree; Graphics::StaticBuilder *b
//           uilder; float maxScale; Math::Matrix43 invMat; Math::Vector xformCapsuleEnd; Math::Vector4 xformCapsuleStart; 
//           Math::Vector4 postColor; float maxCastDepth; float sortRayDepth[5]; int j; float tmpswap

// 0x8025DFA8, size 0x208, line 1622
// TODO: void Graphics::ApplyMaterialForReceivedShadow()

// 0x8025E1B0, size 0x21C, line 1688
// TODO: void Graphics::ApplyMaterialForReceivedShadowWithNormals(_GXColor)
//   locals: _GXColor ambColor; _GXLightObj dirLight; _GXColor c0; Math::Matrix33 m; Math::Vector dir0; Math::Vector tDir0

// 0x8025E3D4, size 0x19C4, line 1747
// TODO: void Graphics::ProjectShadowView::DrawReceivers(Graphics::Viewport *)
//   locals: unsigned int cvp; Graphics::FrustumPlanes *frustPlanes; Math::Vector frustCorners[8]; _GXTexObj *lastTex; Grap
//           hics::Renderable *shadowImmRend[12]; unsigned int shadowImmCount; unsigned int cacheidx; unk::ImmediateContext
//            shadowImm; Graphics::ProjectShadowView::Bucket *bucket; _GXColor shadowColor; _GXTexObj *currTex; long ipoly;
//            int entidx; Graphics::ViewMatrix objectToWorldMat; Graphics::Renderable *rend; int vertLOD; float alphaFade
