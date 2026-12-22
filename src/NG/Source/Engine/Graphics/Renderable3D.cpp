#ifdef NON_MATCHING
// 0x80260120, size 0x240, line 19. Compiles, but does not match the original code.
void Graphics::Renderable3D::Create(Graphics::Geometry *a0, Graphics::Effect::ParamData *a1, unsigned char *a2) {
    float t7;
    float t2;
    float v1;
    float t5;
    float t6;
    float t4;
    Graphics::Effect *t1;
    float t3;
    Graphics::Effect *t8;
    this->geom = a0;
    this->paramData = a1;
    this->activeTechIndex = 0;
    this->viewportVisibleMask = 1;
    this->scene = 0;
    this->sceneRef = 0;
    this->instRenderMode = 0;
    this->hackAlphaFade = 1.0f;
    this->hackVertLOD = 0;
    t1 = a0->effect;
    this->colorMulHandle = t1->colorMulHandle;
    this->outlineColorHandle = t1->outlineColorHandle;
    this->cameraRelativeFlags = 0;
    this->lightState.lightSector = a0->sectorLight;
    this->lightState.pointSpotCount = 0;
    this->lightState.lightMask = 0;
    this->lightState.includeAmbient = false;
    this->lightState.kit[1] = 0;
    this->lightState.kit[0] = 0;
    this->lightState.kitScale.val[1] = 0;
    this->lightState.kitScale.val[0] = 0;
    this->lightState.lightSectorIndices = a2;
    this->shadowCastDepth = 10.0f;
    t2 = a0->offDist;
    t3 = a0->vertLodDist;
    if (0.0f == t2) {
        this->lodData.data.w = 1e+38f;
        this->lodData.data.x = 0.0f;
        this->lodData.data.y = 1.0f;
    } else {
        if (t2 < 4.0f) {
            v1 = 4.1f;
        } else {
            v1 = t2;
        }
        t4 = v1 * v1;
        t5 = v1 - 4.0f;
        t6 = t5 * t5 - t4;
        t7 = 1.0f / t6;
        this->lodData.data.x = t7;
        this->lodData.data.w = 0.001953125f * t6 + t4;
        this->lodData.data.y = -t4 * t7;
    }
    this->lodData.data.z = t3 * t3;
    *(float *)((char *)this + 0x80) = 1.0f;
    *(float *)((char *)this + 0x84) = 1.0f;
    *(float *)((char *)this + 0x88) = 1.0f;
    *(float *)((char *)this + 0x8c) = 0.0f;
    this->lightState.includeAmbient = true;
    this->projectShadowCast = 0;
    this->projectShadowReceive = 0;
    this->projectShadowCache = -1;
    this->projectShadowCachePtr = &this->projectShadowCache;
    this->simpleShadowCachePtr = 0;
    this->parentInstance = 0;
    this->links.rend = 0;
    this->links.rendPrev = &this->links;
    this->links.rendNext = &this->links;
    this->projectShadowFlags = 0;
    t8 = a0->effect;
    if (t8->standardTechShaders[1] != 255) {
        this->projectShadowFlags = 7;
    }
    if (((!a0->material->renderMode || a0->material->renderMode->spaceLayer == -1) || a0->material->renderMode->spaceLayer == 2) || a0->material->renderMode->spaceLayer == 3) {
        if (a0->material->materialFlags & 2 && t8->standardTechShaders[2] != 255) {
            this->projectShadowFlags = this->projectShadowFlags | 16;
        }
    }
    *(float *)((char *)this + 0x90) = 0.0f;
    *(float *)((char *)this + 0x94) = 0.0f;
    *(float *)((char *)this + 0x98) = 0.0f;
    *(float *)((char *)this + 0x9c) = 1.0f;
    this->shadowCastStartDepth = 1.0f;
    this->shadowMinBlur = 256;
    this->shadowMaxBlur = 256;
    this->xform = &Graphics::Renderable3DTransform::g_identity;
}
#endif

#ifdef NON_MATCHING
// 0x80260360, size 0xE0, line 79. Compiles, but does not match the original code.
void Graphics::Renderable3D::ComputeBroadBound(Math::Vector &lower, Math::Vector &upper) const {
    Graphics::BroadBound bbound;
    Graphics::Geometry *t1 = this->geom;
    if (t1->degenerateBound) {
        float t2 = *(int *)((char *)t1 + 0x10);
        *(int *)((char *)&bbound + 0x4) = *(int *)((char *)t1 + 0x14);
        *((int *)&bbound) = t2;
        float t3 = *(int *)((char *)t1 + 0x18);
        *(int *)((char *)&bbound + 0xc) = *(int *)((char *)t1 + 0x1c);
        *(int *)((char *)&bbound + 0x8) = t3;
        float t4 = *(int *)((char *)t1 + 0x20);
        *(int *)((char *)&bbound + 0x14) = *(int *)((char *)t1 + 0x24);
        *(int *)((char *)&bbound + 0x10) = t4;
        float t5 = *(int *)((char *)t1 + 0x28);
        *(int *)((char *)&bbound + 0x1c) = *(int *)((char *)t1 + 0x2c);
        *(int *)((char *)&bbound + 0x18) = t5;
    } else {
        Math::ConvertOBBToAABB(*(Math::Vector *)&bbound, bbound.upper, *(const Math::Vector *)&t1->bbound, t1->bbound.upper, *(const Math::Matrix43 *)this->xform);
    }
    *(int *)((char *)&lower + 0x4) = *(int *)((char *)&bbound + 0x4);
    *(int *)&lower = *((int *)&bbound);
    *(int *)((char *)&lower + 0xc) = *(int *)((char *)&bbound + 0xc);
    *(int *)((char *)&lower + 0x8) = *(int *)((char *)&bbound + 0x8);
    *(int *)((char *)&upper + 0x4) = *(int *)((char *)&bbound + 0x14);
    *(int *)&upper = *(int *)((char *)&bbound + 0x10);
    *(int *)((char *)&upper + 0xc) = *(int *)((char *)&bbound + 0x1c);
    *(int *)((char *)&upper + 0x8) = *(int *)((char *)&bbound + 0x18);
}
#endif

// 0x80260440, size 0x52C, line 88
// TODO: void Graphics::Renderable3D::RefreshLightState(const Math::Vector4 &, const Graphics::Viewport &)
//   locals: unsigned short lightMask; unsigned int lightSector; unsigned int lightIdx; unsigned char testIdx; int end; int
//            i; Graphics::Viewport::LightPointSoA *psoa; unsigned int result[4]; int idx; Graphics::Viewport::LightSpotSoA
//            *ssoa

#ifdef NON_MATCHING
// 0x80261160, size 0xAC, line 197. Compiles, but does not match the original code.
void Graphics::Renderable3D::SetLOD(float a0, float a1) {
    float v1;
    float t4;
    float t2;
    float t3;
    float t1;
    Graphics::RenderableSceneRef *t5;
    if (0.0f == a0) {
        this->lodData.data.w = 1e+38f;
        this->lodData.data.x = 0.0f;
        this->lodData.data.y = 1.0f;
    } else {
        if (a0 < 4.0f) {
            v1 = 4.1f;
        } else {
            v1 = a0;
        }
        t1 = v1 * v1;
        t2 = v1 - 4.0f;
        t3 = t2 * t2 - t1;
        t4 = 1.0f / t3;
        this->lodData.data.x = t4;
        this->lodData.data.w = 0.001953125f * t3 + t1;
        this->lodData.data.y = -t1 * t4;
    }
    t5 = this->sceneRef;
    this->lodData.data.z = a1 * a1;
    if (!t5) {
        return;
    }
    t5->lodData = this->lodData;
}
#endif
