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
    Graphics::ProjectShadowView *v1;
    unsigned int t1;
    t1 = this->casterViewportCount;
    if (t1 > 0) {
        v1 = this;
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

#ifdef NON_MATCHING
// 0x8025A024, size 0x4F0, line 872. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::Start(Graphics::Scene &a0, Graphics::RenderTarget *a1) {
    int t5;
    int t14;
    int t23;
    int t32;
    int t41;
    short t1;
    short t3;
    int t8;
    short t12;
    int t17;
    short t21;
    int t26;
    short t30;
    int t35;
    short t39;
    int t43;
    int t2;
    int v4;
    int v3;
    int v1;
    int t6;
    int v2;
    int t11;
    int v8;
    int v7;
    int v5;
    int t16;
    int v6;
    int t20;
    int v12;
    int v11;
    int v9;
    int t25;
    int v10;
    int t29;
    int v16;
    int v15;
    int v13;
    int t34;
    int v14;
    int t38;
    unsigned short t18;
    unsigned short t27;
    unsigned short t36;
    unsigned short t44;
    unsigned int t10;
    unsigned int t19;
    unsigned int t28;
    unsigned int t37;
    unsigned int t45;
    unsigned short t9;
    unsigned int t7;
    int t15;
    int t24;
    int t33;
    int t42;
    unsigned short t4;
    unsigned short t13;
    unsigned short t22;
    unsigned short t31;
    unsigned short t40;
    this->target = a1;
    a1->Start();
    Graphics::RenderState::InvalidateCache(false);
    memset(Graphics::currentTextures, 0, 64);
    t1 = Graphics::RenderState::stateNodes[0].dirtyIndex;
    t2 = Graphics::RenderState::stateStackSize + 1;
    Graphics::RenderState::stateStack[Graphics::RenderState::stateStackSize].id = 65535;
    Graphics::RenderState::stateStackSize = t2;
    if (t1 != -2) {
        t3 = Graphics::RenderState::stateNodes[0].dirtyIndex;
        if (t3 == -1) {
            t4 = Graphics::RenderState::stateNodes[0].priority;
            if (t4 <= 255) {
                t5 = Graphics::RenderState::stateDeltaSize;
                Graphics::RenderState::stateStack[t2].id = 0;
                Graphics::RenderState::stateDeltas[t5].id = 0;
                Graphics::RenderState::stateDeltas[t5].priority = 255;
                t6 = t2 + 1;
                t7 = Graphics::RenderState::stateNodes[0].value.i;
                t8 = t5 + 1;
                Graphics::RenderState::stateStack[t2].priority = t4;
                Graphics::RenderState::stateStack[t2].value.i = t7;
                Graphics::RenderState::stateStackSize = t6;
                Graphics::RenderState::stateDeltas[t5].value.i = 0;
                Graphics::RenderState::stateNodes[0].dirtyIndex = t5;
                Graphics::RenderState::stateDeltaSize = t8;
                v1 = t6;
            } else {
                v1 = t2;
            }
            v3 = v1;
        } else {
            t9 = Graphics::RenderState::stateDeltas[t3].priority;
            if (t9 <= 255) {
                Graphics::RenderState::stateStack[t2].id = 0;
                t10 = Graphics::RenderState::stateDeltas[t3].value.i;
                t11 = t2 + 1;
                Graphics::RenderState::stateStack[t2].priority = t9;
                Graphics::RenderState::stateStack[t2].value.i = t10;
                Graphics::RenderState::stateStackSize = t11;
                Graphics::RenderState::stateDeltas[t3].value.i = 0;
                v2 = t11;
            } else {
                v2 = t2;
            }
            v3 = v2;
        }
        v4 = v3;
    } else {
        v4 = t2;
    }
    t12 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x40);
    if (t12 != -2) {
        if (t12 == -1) {
            t13 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x42);
            if (t13 <= 255) {
                t14 = Graphics::RenderState::stateDeltaSize;
                Graphics::RenderState::stateStack[v4].id = 8;
                Graphics::RenderState::stateDeltas[t14].id = 8;
                t15 = *(int *)((char *)Graphics::RenderState::stateNodes + 0x44);
                Graphics::RenderState::stateStack[v4].priority = t13;
                t16 = v4 + 1;
                t17 = t14 + 1;
                Graphics::RenderState::stateDeltas[t14].priority = 255;
                Graphics::RenderState::stateStack[v4].value.i = t15;
                Graphics::RenderState::stateStackSize = t16;
                Graphics::RenderState::stateDeltas[t14].value.i = 0;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x40) = t14;
                Graphics::RenderState::stateDeltaSize = t17;
                v5 = t16;
            } else {
                v5 = v4;
            }
            v7 = v5;
        } else {
            t18 = Graphics::RenderState::stateDeltas[t12].priority;
            if (t18 <= 255) {
                Graphics::RenderState::stateStack[v4].id = 8;
                t19 = Graphics::RenderState::stateDeltas[t12].value.i;
                Graphics::RenderState::stateStack[v4].priority = t18;
                t20 = v4 + 1;
                Graphics::RenderState::stateStack[v4].value.i = t19;
                Graphics::RenderState::stateStackSize = t20;
                Graphics::RenderState::stateDeltas[t12].value.i = 0;
                v6 = t20;
            } else {
                v6 = v4;
            }
            v7 = v6;
        }
        v8 = v7;
    } else {
        v8 = v4;
    }
    t21 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x10);
    if (t21 != -2) {
        if (t21 == -1) {
            t22 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x12);
            if (t22 <= 255) {
                t23 = Graphics::RenderState::stateDeltaSize;
                Graphics::RenderState::stateStack[v8].id = 2;
                Graphics::RenderState::stateDeltas[t23].id = 2;
                t24 = *(int *)((char *)Graphics::RenderState::stateNodes + 0x14);
                Graphics::RenderState::stateStack[v8].priority = t22;
                t25 = v8 + 1;
                t26 = t23 + 1;
                Graphics::RenderState::stateDeltas[t23].priority = 255;
                Graphics::RenderState::stateStack[v8].value.i = t24;
                Graphics::RenderState::stateStackSize = t25;
                Graphics::RenderState::stateDeltas[t23].value.i = 1;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x10) = t23;
                Graphics::RenderState::stateDeltaSize = t26;
                v9 = t25;
            } else {
                v9 = v8;
            }
            v11 = v9;
        } else {
            t27 = Graphics::RenderState::stateDeltas[t21].priority;
            if (t27 <= 255) {
                Graphics::RenderState::stateStack[v8].id = 2;
                t28 = Graphics::RenderState::stateDeltas[t21].value.i;
                Graphics::RenderState::stateStack[v8].priority = t27;
                t29 = v8 + 1;
                Graphics::RenderState::stateStack[v8].value.i = t28;
                Graphics::RenderState::stateStackSize = t29;
                Graphics::RenderState::stateDeltas[t21].value.i = 1;
                v10 = t29;
            } else {
                v10 = v8;
            }
            v11 = v10;
        }
        v12 = v11;
    } else {
        v12 = v8;
    }
    t30 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x18);
    if (t30 != -2) {
        if (t30 == -1) {
            t31 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x1a);
            if (t31 <= 255) {
                t32 = Graphics::RenderState::stateDeltaSize;
                Graphics::RenderState::stateStack[v12].id = 3;
                Graphics::RenderState::stateDeltas[t32].id = 3;
                t33 = *(int *)((char *)Graphics::RenderState::stateNodes + 0x1c);
                Graphics::RenderState::stateStack[v12].priority = t31;
                t34 = v12 + 1;
                t35 = t32 + 1;
                Graphics::RenderState::stateDeltas[t32].priority = 255;
                Graphics::RenderState::stateStack[v12].value.i = t33;
                Graphics::RenderState::stateStackSize = t34;
                Graphics::RenderState::stateDeltas[t32].value.i = 1;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x18) = t32;
                Graphics::RenderState::stateDeltaSize = t35;
                v13 = t34;
            } else {
                v13 = v12;
            }
            v15 = v13;
        } else {
            t36 = Graphics::RenderState::stateDeltas[t30].priority;
            if (t36 <= 255) {
                Graphics::RenderState::stateStack[v12].id = 3;
                t37 = Graphics::RenderState::stateDeltas[t30].value.i;
                Graphics::RenderState::stateStack[v12].priority = t36;
                t38 = v12 + 1;
                Graphics::RenderState::stateStack[v12].value.i = t37;
                Graphics::RenderState::stateStackSize = t38;
                Graphics::RenderState::stateDeltas[t30].value.i = 1;
                v14 = t38;
            } else {
                v14 = v12;
            }
            v15 = v14;
        }
        v16 = v15;
    } else {
        v16 = v12;
    }
    t39 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x20);
    if (t39 != -2) {
        if (t39 == -1) {
            t40 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x22);
            if (t40 <= 255) {
                t41 = Graphics::RenderState::stateDeltaSize;
                Graphics::RenderState::stateStack[v16].id = 4;
                Graphics::RenderState::stateDeltas[t41].id = 4;
                t42 = *(int *)((char *)Graphics::RenderState::stateNodes + 0x24);
                Graphics::RenderState::stateStack[v16].priority = t40;
                t43 = t41 + 1;
                Graphics::RenderState::stateDeltas[t41].priority = 255;
                Graphics::RenderState::stateStack[v16].value.i = t42;
                Graphics::RenderState::stateStackSize = v16 + 1;
                Graphics::RenderState::stateDeltas[t41].value.i = 1;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x20) = t41;
                Graphics::RenderState::stateDeltaSize = t43;
            }
        } else {
            t44 = Graphics::RenderState::stateDeltas[t39].priority;
            if (t44 <= 255) {
                Graphics::RenderState::stateStack[v16].id = 4;
                t45 = Graphics::RenderState::stateDeltas[t39].value.i;
                Graphics::RenderState::stateStack[v16].priority = t44;
                Graphics::RenderState::stateStack[v16].value.i = t45;
                Graphics::RenderState::stateStackSize = v16 + 1;
                Graphics::RenderState::stateDeltas[t39].value.i = 1;
            }
        }
    }
    Graphics::RenderState::Flush();
}
#endif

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

#ifdef NON_MATCHING
// 0x8025AAC8, size 0xDC, line 1173. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::RenderAttach() {
    if (Graphics::ProjectShadowView::tileCount == 2) {
        int t1 = this->renderTargetSize;
        this->myRenderTarget.width = t1;
        this->myRenderTarget.height = t1;
        this->myRenderTarget.format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->myRenderTarget.depth = false;
        this->myRenderTarget.msaa = false;
        this->myRenderTarget.numTextures = 4;
    } else {
        int t2 = this->renderTargetSize;
        this->myRenderTarget.width = t2;
        this->myRenderTarget.height = t2;
        this->myRenderTarget.format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->myRenderTarget.depth = false;
        this->myRenderTarget.msaa = false;
        this->myRenderTarget.numTextures = 1;
    }
    this->myRenderTarget.attached = true;
    ((void (*)())*(int *)((char *)*(int *)((char *)this + 0x34) + 0xc))();
    this->mySpace.attached = true;
    ((VObj_1CC_1_663C *)&this->mySpace)->f1();
    this->myViewport.attached = true;
    ((VObj_1F0_1_663C *)&this->myViewport)->f1();
    this->ready = true;
}
#endif

#ifdef NON_MATCHING
// 0x8025ABA4, size 0x88, line 1197. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::RenderDetach() {
    this->ready = false;
    this->myViewport.attached = false;
    this->myViewport.detachPending = false;
    ((void (*)())*(int *)((char *)*(int *)((char *)this + 0x1f0) + 0x10))();
    this->mySpace.attached = false;
    this->mySpace.detachPending = false;
    ((VObj_1CC_2_663C *)&this->mySpace)->f2();
    this->myRenderTarget.attached = false;
    this->myRenderTarget.detachPending = false;
    ((VObj_34_2_663C *)&this->myRenderTarget)->f2();
}
#endif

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
