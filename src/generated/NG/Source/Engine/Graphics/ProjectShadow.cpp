#ifdef NON_MATCHING
// 0x8025D8FC, size 0x638, line 197. Compiles, but does not match the original code.
namespace {
bool StaticReceiverRayCaster::LeafCapsule(Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data) {
    while (true) {
        Math::Vector3 *t1 = tri->v0;
        float t2 = *(int *)t1;
        Math::Vector v0;
        *(int *)((char *)&v0 + 0x4) = *(int *)((char *)t1 + 0x4);
        *((int *)&v0) = t2;
        *(int *)((char *)&v0 + 0x8) = *(int *)((char *)t1 + 0x8);
        float t3 = *(int *)&t1[tri->v1];
        Math::Vector v1;
        *(int *)((char *)&v1 + 0x4) = *(int *)((char *)&t1[tri->v1] + 0x4);
        *((int *)&v1) = t3;
        *(int *)((char *)&v1 + 0x8) = *(int *)((char *)&t1[tri->v1] + 0x8);
        float t4 = *(int *)&t1[tri->v2];
        Math::Vector v2;
        *(int *)((char *)&v2 + 0x4) = *(int *)((char *)&t1[tri->v2] + 0x4);
        *((int *)&v2) = t4;
        *(int *)((char *)&v2 + 0x8) = *(int *)((char *)&t1[tri->v2] + 0x8);
        PSMTXMultVec(data->xform, &v0, &v0);
        PSMTXMultVec(data->xform, &v1, &v1);
        PSMTXMultVec(data->xform, &v2, &v2);
        xVec3 tmp2;
        tmp2.y = v1.data.x - v0.data.x;
        xVec3 tmp4;
        tmp4.y = v2.data.z - v0.data.z;
        xVec3 tmp3;
        tmp3.x = v1.data.z - v0.data.z;
        tmp3.z = v2.data.x - v0.data.x;
        tmp4.x = v2.data.y - v0.data.y;
        tmp2.z = v1.data.y - v0.data.y;
        tmp3.y = v1.data.w - v0.data.w;
        tmp4.z = v2.data.w - v0.data.w;
        xVec3 tmp1;
        tmp1.x = *(int *)((char *)&tmp2 + 0x8) * *(int *)((char *)&tmp4 + 0x4) - *((int *)&tmp4) * *((int *)&tmp3);
        tmp1.y = *((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4);
        tmp1.z = *(int *)((char *)&tmp2 + 0x4) * *((int *)&tmp4) - *(int *)((char *)&tmp3 + 0x8) * *(int *)((char *)&tmp2 + 0x8);
        if (tmp1.z * tmp1.z + (tmp1.x * tmp1.x + (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4)) * (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4))) >= 1e-12f) {
            float t5 = xrsqrt(tmp1.z * tmp1.z + (tmp1.x * tmp1.x + (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4)) * (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4))));
            tmp1.y *= t5;
            tmp1.x *= t5;
            tmp1.z *= t5;
            tmp2.x *= t5;
            if (!(tmp1.y < 0.08716f) || tmp1.y <= -0.08716f) {
                float t6 = -tmp1.z / tmp1.y;
                float t7 = -tmp1.x / tmp1.y;
                float t8 = v0.data.y + (t7 * (this->capsuleStart.data.x - v0.data.x) + t6 * (this->capsuleStart.data.z - v0.data.z));
                float v13;
                float v5;
                float v6;
                float v7;
                float v8;
                float v9;
                float v10;
                float v11;
                float v12;
                if (tmp1.y < 0.0f) {
                    v5 = v0.data.x - v1.data.x;
                    v6 = v2.data.x - v0.data.x;
                    v7 = v1.data.z - v0.data.z;
                    v8 = v2.data.z - v1.data.z;
                    v9 = v1.data.x - v2.data.x;
                    v10 = v7 * (this->capsuleStart.data.x - v0.data.x) + v5 * (this->capsuleStart.data.z - v0.data.z);
                    v11 = v8 * (this->capsuleStart.data.x - v1.data.x) + v9 * (this->capsuleStart.data.z - v1.data.z);
                    v12 = (v0.data.z - v2.data.z) * (this->capsuleStart.data.x - v2.data.x) + v6 * (this->capsuleStart.data.z - v2.data.z);
                    v13 = v0.data.z - v2.data.z;
                } else {
                    v5 = v1.data.x - v0.data.x;
                    v9 = v2.data.x - v1.data.x;
                    v6 = v0.data.x - v2.data.x;
                    v7 = v0.data.z - v1.data.z;
                    v8 = v1.data.z - v2.data.z;
                    v10 = v7 * (this->capsuleStart.data.x - v0.data.x) + v5 * (this->capsuleStart.data.z - v0.data.z);
                    v11 = v8 * (this->capsuleStart.data.x - v1.data.x) + v9 * (this->capsuleStart.data.z - v1.data.z);
                    v12 = (v2.data.z - v0.data.z) * (this->capsuleStart.data.x - v2.data.x) + v6 * (this->capsuleStart.data.z - v2.data.z);
                    v13 = v2.data.z - v0.data.z;
                }
                if (v10 <= 1e-05f && v11 <= 1e-05f && v12 <= 1e-05f && t8 > this->bound.upper.data.y) {
                    this->hitFlags |= 1;
                    float v14;
                    if (this->minPolyDist < t8) {
                        v14 = this->minPolyDist;
                    } else {
                        v14 = t8;
                    }
                    this->minPolyDist = v14;
                }
                if (v5 * this->boundHalf.data.z + (v7 * this->boundHalf.data.x + v10) <= 1e-05f && v9 * this->boundHalf.data.z + (v8 * this->boundHalf.data.x + v11) <= 1e-05f && v6 * this->boundHalf.data.z + (v13 * this->boundHalf.data.x + v12) <= 1e-05f && t6 * this->boundHalf.data.z + (t7 * this->boundHalf.data.x + t8) > this->bound.upper.data.y) {
                    this->hitFlags |= 2;
                }
                if (v5 * this->boundHalf.data.z + (v10 - v7 * this->boundHalf.data.x) <= 1e-05f && v9 * this->boundHalf.data.z + (v11 - v8 * this->boundHalf.data.x) <= 1e-05f && v6 * this->boundHalf.data.z + (v12 - v13 * this->boundHalf.data.x) <= 1e-05f && t6 * this->boundHalf.data.z + (t8 - t7 * this->boundHalf.data.x) > this->bound.upper.data.y) {
                    this->hitFlags |= 4;
                }
                if (v7 * this->boundHalf.data.x + v10 - v5 * this->boundHalf.data.z <= 1e-05f && v8 * this->boundHalf.data.x + v11 - v9 * this->boundHalf.data.z <= 1e-05f && v13 * this->boundHalf.data.x + v12 - v6 * this->boundHalf.data.z <= 1e-05f && t7 * this->boundHalf.data.x + t8 - t6 * this->boundHalf.data.z > this->bound.upper.data.y) {
                    this->hitFlags |= 8;
                }
                if (v10 - v7 * this->boundHalf.data.x - v5 * this->boundHalf.data.z <= 1e-05f && v11 - v8 * this->boundHalf.data.x - v9 * this->boundHalf.data.z <= 1e-05f && v12 - v13 * this->boundHalf.data.x - v6 * this->boundHalf.data.z <= 1e-05f && t8 - t7 * this->boundHalf.data.x - t6 * this->boundHalf.data.z > this->bound.upper.data.y) {
                    this->hitFlags |= 16;
                }
            }
        }
        if (!(tri->flags & 1) || this->hitFlags == 31) {
            break;
        }
        tri = (Math::CollKDTree::Triangle *)((char *)tri + 0x10);
    }
    return true;
}
}
#endif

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

#ifdef NON_MATCHING
// 0x80259ADC, size 0x2D4, line 796. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::Create(Graphics::Scene *a0, int a1, Graphics::ProjectShadowView::Bucket *a2, unsigned int a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    Math::Matrix43 tempMat;
    Graphics::ProjectShadowView::g_current = this;
    this->renderTargetSize = a1;
    this->bucketList = a2;
    this->bucketCount = a3;
    this->hackRenderOrder = 0;
    this->parentScene = a0;
    this->spaces.Clear();
    this->viewports.Clear();
    this->mySpace.scene = a0;
    this->mySpace.parent = this;
    this->mySpace.spaceFilter = 2;
    this->myViewport.visibleMask = 1;
    memset(this->myViewport.absoluteCorner, 0, 16);
    this->myViewport.relativeCorner[0][0] = 0.0f;
    this->myViewport.relativeCorner[0][1] = 0.0f;
    this->myViewport.relativeCorner[1][0] = 1.0f;
    this->myViewport.relativeCorner[1][1] = 1.0f;
    this->myViewport.zmin = 0.0f;
    this->myViewport.zmax = 1.0f;
    this->myViewport.projMode = (Graphics::Viewport::ProjectionMode)1;
    this->myViewport.znear = 0.0f;
    float t1 = 2.0f * ((float)sin(0.7853981852531433) / (float)cos(0.7853981852531433));
    this->myViewport.zfar = 1.0f;
    this->myViewport.height = t1;
    this->myViewport.width = t1 * 1.0f;
    this->myViewport.cameraMat = Math::_matIdentity;
    this->myViewport.aspectMode = (Graphics::Viewport::AspectMode)1;
    this->myViewport.pixel_aspect = 1.0f;
    this->myViewport.isLodEnabled = true;
    this->myViewport.hackTransparentDepthWrite = false;
    this->myViewport.moBlurSettings.enabled = false;
    this->myViewport.moBlurSettings.blurAmt = 0.5f;
    this->myViewport.moBlurSettings.zoomAmt = 1.0f;
    this->myViewport.moBlurSettings.blurCenter.data.x = 0.0f;
    this->myViewport.moBlurSettings.blurCenter.data.y = 0.0f;
    this->myViewport.moBlurSettings.blurMaskScale = 1.0f;
    this->mySpace.target = &this->myRenderTarget;
    this->spaces.PushBack((Util::NodeListBase::NodeHeader *)&this->mySpace.listNode);
    this->myViewport.parent = this;
    this->viewports.PushBack((Util::NodeListBase::NodeHeader *)&this->myViewport.listNode);
    memset(&this->mySimpleShadows, 0, 24);
    Graphics::ProjectShadowView *v1 = this;
    unsigned int i = 0;
    do {
        v1->caches[0].inUse = 0;
        v1->caches[0].projectShadowCachePtr = 0;
        v1->caches[0].entCount = 0;
        Graphics::ProjectShadowView *v2 = v1;
        for (int i2 = 0; i2 < 4; i2++) {
            v2->caches[0].receiverLink[0].rend = 0;
            v2->caches[0].receiverLink[1].rend = 0;
            v2->caches[0].receiverLink[2].rend = 0;
            v2->caches[0].receiverLink[3].rend = 0;
            v2->caches[0].receiverLink[4].rend = 0;
            v2->caches[0].receiverLink[5].rend = 0;
            v2->caches[0].receiverLink[6].rend = 0;
            v2->caches[0].receiverLink[7].rend = 0;
            v2 = (Graphics::ProjectShadowView *)&v2->myRenderTarget.texture.width;
        }
        unsigned int t3 = i + 1;
        v1 = (Graphics::ProjectShadowView *)&v1->caches[0].poly[249].v1;
        i = t3;
    } while (i < 12);
    tempMat.v[0].data.x = 1.0f;
    tempMat.v[0].data.y = 0.0f;
    tempMat.v[0].data.z = 0.0f;
    tempMat.v[0].data.w = 0.0f;
    tempMat.v[1].data.x = 0.0f;
    tempMat.v[1].data.y = 1.0f;
    tempMat.v[1].data.z = 0.0f;
    tempMat.v[1].data.w = 0.0f;
    tempMat.v[2].data.x = 0.0f;
    tempMat.v[2].data.y = 0.0f;
    tempMat.v[2].data.z = 1.0f;
    tempMat.v[2].data.w = 0.0f;
    this->myViewport.projMode = (Graphics::Viewport::ProjectionMode)2;
    this->myViewport.width = 1.0f;
    this->myViewport.height = 1.0f;
    this->myViewport.znear = 0.0f;
    this->myViewport.zfar = 1.0f;
    *(int *)((char *)this + 0x27c) = *((int *)&tempMat);
    *(int *)((char *)this + 0x280) = *(int *)((char *)&tempMat + 0x4);
    *(int *)((char *)this + 0x284) = *(int *)((char *)&tempMat + 0x8);
    *(int *)((char *)this + 0x288) = *(int *)((char *)&tempMat + 0xc);
    *(int *)((char *)this + 0x28c) = *(int *)((char *)&tempMat + 0x10);
    *(int *)((char *)this + 0x290) = *(int *)((char *)&tempMat + 0x14);
    *(int *)((char *)this + 0x294) = *(int *)((char *)&tempMat + 0x18);
    *(int *)((char *)this + 0x298) = *(int *)((char *)&tempMat + 0x1c);
    *(int *)((char *)this + 0x29c) = *(int *)((char *)&tempMat + 0x20);
    *(int *)((char *)this + 0x2a0) = *(int *)((char *)&tempMat + 0x24);
    *(int *)((char *)this + 0x2a4) = *(int *)((char *)&tempMat + 0x28);
    *(int *)((char *)this + 0x2a8) = *(int *)((char *)&tempMat + 0x2c);
}
#endif

#ifdef NON_MATCHING
// 0x80259F4C, size 0x94, line 835. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::Destroy() {
int d__ __attribute__((aligned(16))); (void)d__;
    this->myViewport.parent = 0;
    Util::NodeListBase::Unlink((Util::NodeListBase::NodeHeader *)&this->myViewport.listNode);
    Util::NodeListBase::Unlink((Util::NodeListBase::NodeHeader *)&this->mySpace.listNode);
    __dl__FPv(this->myRenderTarget.texture.tex);
    unsigned int t1 = this->myRenderTarget.numTextures;
    this->myRenderTarget.texData = 0;
    if (t1 == 4) {
        _GXTexObj *t2 = this->myRenderTarget.texture2.tex;
        this->myRenderTarget.texture.tex = t2;
        __dl__FPv(t2);
        _GXTexObj *t3 = this->myRenderTarget.texture3.tex;
        this->myRenderTarget.texData2 = 0;
        this->myRenderTarget.texture.tex = t3;
        __dl__FPv(t3);
        _GXTexObj *t4 = this->myRenderTarget.texture4.tex;
        this->myRenderTarget.texData3 = 0;
        this->myRenderTarget.texture.tex = t4;
        __dl__FPv(t4);
        this->myRenderTarget.texData4 = 0;
    }
}
#endif

// 0x80259FE0, size 0x44, line 847
void Graphics::ProjectShadowView::AddCasterViewport(Graphics::Viewport *a0) {
    unsigned int i;
    for (i = 0; i < this->casterViewportCount; i++) {
        if (this->casterViewportList[i] == a0) {
            return;
        }
    }
    this->casterViewportList[this->casterViewportCount] = a0;
    this->casterViewportCount++;
}

#ifdef NON_MATCHING
// 0x8025A024, size 0x4F0, line 872. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::Start(Graphics::Scene &a0, Graphics::RenderTarget *a1) {
    this->target = a1;
    a1->Start();
    Graphics::RenderState::InvalidateCache(false);
    memset(Graphics::currentTextures, 0, 64);
    int v1 = Graphics::RenderState::stateStackSize + 1;
    Graphics::RenderState::stateStack[Graphics::RenderState::stateStackSize].id = 65535;
    Graphics::RenderState::stateStackSize = v1;
    if (Graphics::RenderState::stateNodes[0].dirtyIndex != -2) {
        short t1 = Graphics::RenderState::stateNodes[0].dirtyIndex;
        if (t1 == -1) {
            if (Graphics::RenderState::stateNodes[0].priority <= 255) {
                int t2 = Graphics::RenderState::stateDeltaSize;
                Graphics::RenderState::stateStack[v1].id = 0;
                Graphics::RenderState::stateDeltas[t2].id = 0;
                Graphics::RenderState::stateDeltas[t2].priority = 255;
                StateDelta *v2 = &Graphics::RenderState::stateStack[v1];
                v1++;
                unsigned int t3 = Graphics::RenderState::stateNodes[0].value.i;
                v2->priority = Graphics::RenderState::stateNodes[0].priority;
                v2->value.i = t3;
                Graphics::RenderState::stateStackSize = v1;
                Graphics::RenderState::stateDeltas[t2].value.i = 0;
                Graphics::RenderState::stateNodes[0].dirtyIndex = t2;
                Graphics::RenderState::stateDeltaSize++;
            }
        } else if (Graphics::RenderState::stateDeltas[t1].priority <= 255) {
            Graphics::RenderState::stateStack[v1].id = 0;
            unsigned int t4 = Graphics::RenderState::stateDeltas[t1].value.i;
            StateDelta *v3 = &Graphics::RenderState::stateStack[v1];
            v1++;
            v3->priority = Graphics::RenderState::stateDeltas[t1].priority;
            v3->value.i = t4;
            Graphics::RenderState::stateStackSize = v1;
            Graphics::RenderState::stateDeltas[t1].value.i = 0;
        }
    }
    short t5 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x40);
    switch (t5) {
    case -1: {
        if (*(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x42) <= 255) {
            int t6 = Graphics::RenderState::stateDeltaSize;
            Graphics::RenderState::stateStack[v1].id = 8;
            Graphics::RenderState::stateDeltas[t6].id = 8;
            Graphics::RenderState::stateStack[v1].priority = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x42);
            StateDelta *v4 = &Graphics::RenderState::stateStack[v1];
            v1++;
            Graphics::RenderState::stateDeltas[t6].priority = 255;
            v4->value.i = *(int *)((char *)Graphics::RenderState::stateNodes + 0x44);
            Graphics::RenderState::stateStackSize = v1;
            Graphics::RenderState::stateDeltas[t6].value.i = 0;
            *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x40) = t6;
            Graphics::RenderState::stateDeltaSize++;
        }
        break;
    }
    default: {
        if (Graphics::RenderState::stateDeltas[t5].priority <= 255) {
            Graphics::RenderState::stateStack[v1].id = 8;
            Graphics::RenderState::stateStack[v1].priority = Graphics::RenderState::stateDeltas[t5].priority;
            StateDelta *v5 = &Graphics::RenderState::stateStack[v1];
            v1++;
            v5->value.i = Graphics::RenderState::stateDeltas[t5].value.i;
            Graphics::RenderState::stateStackSize = v1;
            Graphics::RenderState::stateDeltas[t5].value.i = 0;
        }
        break;
    }
    }
    short t7 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x10);
    switch (t7) {
    case -1: {
        if (*(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x12) <= 255) {
            int t8 = Graphics::RenderState::stateDeltaSize;
            Graphics::RenderState::stateStack[v1].id = 2;
            Graphics::RenderState::stateDeltas[t8].id = 2;
            Graphics::RenderState::stateStack[v1].priority = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x12);
            StateDelta *v6 = &Graphics::RenderState::stateStack[v1];
            v1++;
            Graphics::RenderState::stateDeltas[t8].priority = 255;
            v6->value.i = *(int *)((char *)Graphics::RenderState::stateNodes + 0x14);
            Graphics::RenderState::stateStackSize = v1;
            Graphics::RenderState::stateDeltas[t8].value.i = 1;
            *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x10) = t8;
            Graphics::RenderState::stateDeltaSize++;
        }
        break;
    }
    default: {
        if (Graphics::RenderState::stateDeltas[t7].priority <= 255) {
            Graphics::RenderState::stateStack[v1].id = 2;
            Graphics::RenderState::stateStack[v1].priority = Graphics::RenderState::stateDeltas[t7].priority;
            StateDelta *v7 = &Graphics::RenderState::stateStack[v1];
            v1++;
            v7->value.i = Graphics::RenderState::stateDeltas[t7].value.i;
            Graphics::RenderState::stateStackSize = v1;
            Graphics::RenderState::stateDeltas[t7].value.i = 1;
        }
        break;
    }
    }
    short t9 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x18);
    switch (t9) {
    case -1: {
        if (*(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x1a) <= 255) {
            int t10 = Graphics::RenderState::stateDeltaSize;
            Graphics::RenderState::stateStack[v1].id = 3;
            Graphics::RenderState::stateDeltas[t10].id = 3;
            Graphics::RenderState::stateStack[v1].priority = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x1a);
            StateDelta *v8 = &Graphics::RenderState::stateStack[v1];
            v1++;
            Graphics::RenderState::stateDeltas[t10].priority = 255;
            v8->value.i = *(int *)((char *)Graphics::RenderState::stateNodes + 0x1c);
            Graphics::RenderState::stateStackSize = v1;
            Graphics::RenderState::stateDeltas[t10].value.i = 1;
            *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x18) = t10;
            Graphics::RenderState::stateDeltaSize++;
        }
        break;
    }
    default: {
        if (Graphics::RenderState::stateDeltas[t9].priority <= 255) {
            Graphics::RenderState::stateStack[v1].id = 3;
            Graphics::RenderState::stateStack[v1].priority = Graphics::RenderState::stateDeltas[t9].priority;
            StateDelta *v9 = &Graphics::RenderState::stateStack[v1];
            v1++;
            v9->value.i = Graphics::RenderState::stateDeltas[t9].value.i;
            Graphics::RenderState::stateStackSize = v1;
            Graphics::RenderState::stateDeltas[t9].value.i = 1;
        }
        break;
    }
    }
    short t11 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x20);
    switch (t11) {
    case -1:
        if (*(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x22) <= 255) {
            Graphics::RenderState::stateStack[v1].id = 4;
            Graphics::RenderState::stateDeltas[Graphics::RenderState::stateDeltaSize].id = 4;
            Graphics::RenderState::stateStack[v1].priority = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x22);
            Graphics::RenderState::stateDeltas[Graphics::RenderState::stateDeltaSize].priority = 255;
            Graphics::RenderState::stateStack[v1].value.i = *(int *)((char *)Graphics::RenderState::stateNodes + 0x24);
            Graphics::RenderState::stateStackSize = v1 + 1;
            Graphics::RenderState::stateDeltas[Graphics::RenderState::stateDeltaSize].value.i = 1;
            *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x20) = Graphics::RenderState::stateDeltaSize;
            Graphics::RenderState::stateDeltaSize++;
        }
        break;
    default:
        if (Graphics::RenderState::stateDeltas[t11].priority <= 255) {
            Graphics::RenderState::stateStack[v1].id = 4;
            Graphics::RenderState::stateStack[v1].priority = Graphics::RenderState::stateDeltas[t11].priority;
            Graphics::RenderState::stateStack[v1].value.i = Graphics::RenderState::stateDeltas[t11].value.i;
            Graphics::RenderState::stateStackSize = v1 + 1;
            Graphics::RenderState::stateDeltas[t11].value.i = 1;
        }
        break;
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

// 0x8025AAC8, size 0xDC, line 1173
void Graphics::ProjectShadowView::RenderAttach() {
    if (Graphics::ProjectShadowView::tileCount == 2) {
        this->myRenderTarget.width = this->renderTargetSize;
        this->myRenderTarget.height = this->renderTargetSize;
        this->myRenderTarget.format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->myRenderTarget.depth = false;
        this->myRenderTarget.msaa = false;
        this->myRenderTarget.numTextures = 4;
    } else {
        this->myRenderTarget.width = this->renderTargetSize;
        this->myRenderTarget.height = this->renderTargetSize;
        this->myRenderTarget.format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->myRenderTarget.depth = false;
        this->myRenderTarget.msaa = false;
        this->myRenderTarget.numTextures = 1;
    }
    this->myRenderTarget.attached = true;
    ((VObj_0_1_663C *)&this->myRenderTarget)->f1();
    this->mySpace.attached = true;
    ((VObj_0_1_663C *)&this->mySpace)->f1();
    this->myViewport.attached = true;
    ((VObj_0_1_663C *)&this->myViewport)->f1();
    this->ready = true;
}

// 0x8025ABA4, size 0x88, line 1197
void Graphics::ProjectShadowView::RenderDetach() {
    this->ready = false;
    this->myViewport.attached = false;
    this->myViewport.detachPending = false;
    ((VObj_0_2_663C *)&this->myViewport)->f2();
    this->mySpace.attached = false;
    this->mySpace.detachPending = false;
    ((VObj_0_2_663C *)&this->mySpace)->f2();
    this->myRenderTarget.attached = false;
    this->myRenderTarget.detachPending = false;
    ((VObj_0_2_663C *)&this->myRenderTarget)->f2();
}

#ifdef NON_MATCHING
// 0x8025AC2C, size 0x2A4, line 1209. Compiles, but does not match the original code.
void Graphics::ProjectShadowView::TileBuckets(Graphics::ProjectShadowView::Bucket *buckets, int numTiles, int a2, int a3) {
    unsigned int fbMask = 1 << a3;
    Math::Vector4 compVec;
    compVec.data.x = 0.0f;
    compVec.data.y = 0.0f;
    compVec.data.z = 0.0f;
    compVec.data.w = 0.0f;
    *(float *)((char *)&compVec + a3 * 4) = 1.0f;
    int j = 0;
    int i;
    Graphics::ProjectShadowView::Bucket *cur;
    int v1;
    for (v1 = 0; j < numTiles; v1 += numTiles, j++) {
        i = 0;
        for (; i < numTiles; i++) {
            cur = &buckets[i + v1];
            buckets[i + v1].fbMask = fbMask;
            cur->component = compVec;
            cur->receiveRangeBase.data.x = 0.0f;
            cur->receiveRangeBase.data.y = 0.0f;
            cur->receiveRangeBase.data.z = 1.0f;
            cur->receiveRangeBase.data.w = 1.0f;
            cur->castRange.data.x = 0.5f - (float)ceil((float)i * (float)a2 / (float)numTiles) / (float)a2;
            cur->castRange.data.y = 0.5f - (float)ceil((float)j * (float)a2 / (float)numTiles) / (float)a2;
            cur->castRange.data.z = 0.5f - (float)floor((float)(i + 1) * (float)a2 / (float)numTiles) / (float)a2;
            cur->castRange.data.w = 0.5f - (float)floor((float)(j + 1) * (float)a2 / (float)numTiles) / (float)a2;
            Graphics::ProjectShadowView::tileCount = numTiles;
            cur->receiveRange = cur->receiveRangeBase;
        }
    }
}
#endif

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
void Graphics::ApplyMaterialForReceivedShadow() {
    GXSetZScaleOffset(1.0f, -0.00015f);
    GXSetBlendMode(1, 0, 2, 5);
    GXSetTevSwapModeTable(1, 0, 0, 0, 0);
    GXSetTevSwapModeTable(2, 1, 1, 1, 1);
    GXSetTevSwapModeTable(3, 2, 2, 2, 2);
    GXSetNumTevStages(2);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTevColorIn(0, 12, 10, 8, 15);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 4);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetNumTexGens(2);
    GXSetTexCoordGen2(0, 1, 0, 30, 0, 125);
    GXSetTevOrder(1, 1, 1, 4);
    GXSetTevColorOp(1, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
    GXSetTevColorIn(1, 12, 0, 8, 15);
    GXSetTevAlphaIn(1, 7, 0, 4, 7);
    GXSetTexCoordGen2(1, 1, 0, 32, 0, 125);
    GXLoadTexObj(Graphics::StateOpTable::wiiPipeState.stepLookup, 1);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 2, 2);
}

#ifdef NON_MATCHING
// 0x8025E1B0, size 0x21C, line 1688. Compiles, but does not match the original code.
void Graphics::ApplyMaterialForReceivedShadowWithNormals(_GXColor shadowColor) {
    GXSetNumChans(1);
    GXSetChanCtrl(0, 1, 0, 0, 1, 2, 2);
    GXSetChanCtrl(2, 0, 0, 0, 1, 2, 2);
    _GXColor loc_10;
    loc_10.r = "\377\377\377\377"[0];
    loc_10.g = "\377\377\377\377"[1];
    loc_10.b = "\377\377\377\377"[2];
    loc_10.a = "\377\377\377\377"[3];
    GXSetChanMatColor(0, loc_10);
    _GXColor ambColor;
    ambColor.a = "\377"[0];
    ambColor.r = shadowColor.r;
    ambColor.g = shadowColor.g;
    ambColor.b = shadowColor.b;
    GXSetChanAmbColor(0, ambColor);
    _GXLightObj dirLight;
    _GXColor c0;
    c0.r = "\377\377\377\377"[0];
    c0.g = "\377\377\377\377"[1];
    c0.b = "\377\377\377\377"[2];
    c0.a = "\377\377\377\377"[3];
    Math::Matrix33 m;
    m.v[0] = Graphics::Display::activeViewport->invCameraMat.v[0];
    m.v[1] = Graphics::Display::activeViewport->invCameraMat.v[1];
    m.v[2] = Graphics::Display::activeViewport->invCameraMat.v[2];
    Math::Vector dir0;
    ((xVec3 *)&dir0)->assign(0.0f, -1.0f, 0.0f);
    Math::Vector tDir0;
    PSMTXMultVecSR(&m, &dir0, &tDir0);
    GXInitLightColor(&dirLight, c0);
    GXInitLightPos(&dirLight, 1e+18f * tDir0.data.x, 1e+18f * tDir0.data.y, 1e+18f * tDir0.data.z);
    GXLoadLightObjImm(&dirLight, 1);
    GXSetNumTexGens(2);
    GXSetTexCoordGen2(0, 1, 0, 30, 0, 125);
    GXSetTexCoordGen2(1, 1, 0, 32, 0, 125);
}
#endif

// 0x8025E3D4, size 0x19C4, line 1747
// TODO: void Graphics::ProjectShadowView::DrawReceivers(Graphics::Viewport *)
//   locals: unsigned int cvp; Graphics::FrustumPlanes *frustPlanes; Math::Vector frustCorners[8]; _GXTexObj *lastTex; Grap
//           hics::Renderable *shadowImmRend[12]; unsigned int shadowImmCount; unsigned int cacheidx; unk::ImmediateContext
//            shadowImm; Graphics::ProjectShadowView::Bucket *bucket; _GXColor shadowColor; _GXTexObj *currTex; long ipoly;
//            int entidx; Graphics::ViewMatrix objectToWorldMat; Graphics::Renderable *rend; int vertLOD; float alphaFade
