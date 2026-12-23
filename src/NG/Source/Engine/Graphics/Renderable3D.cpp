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

// 0x80260360, size 0xE0, line 79
void Graphics::Renderable3D::ComputeBroadBound(Math::Vector &lower, Math::Vector &upper) const {
    Graphics::Renderable3DTransform *t1 = this->xform;
    Graphics::BroadBound bbound;
    if (this->geom->degenerateBound) {
        bbound = this->geom->bbound;
    } else {
        Math::ConvertOBBToAABB(*(Math::Vector *)&bbound, bbound.upper, *(const Math::Vector *)&this->geom->bbound, this->geom->bbound.upper, *(const Math::Matrix43 *)t1);
    }
    lower = bbound.lower;
    upper = bbound.upper;
}

#ifdef NON_MATCHING
// 0x80260440, size 0x52C, line 88. Compiles, but does not match the original code.
void Graphics::Renderable3D::RefreshLightState(const Math::Vector4 &bound, const Graphics::Viewport &a1) {
    this->lightState.pointSpotCount = 0;
    unsigned short lightMask = this->lightState.lightMask;
    int i_3;
    int end_3;
    unsigned int result_3[4];
    Graphics::Viewport::LightPointSoA *psoa_2;
    int i_4;
    int end_4;
    unsigned int result_4[4];
    Graphics::Viewport::LightSpotSoA *ssoa_2;
    if (this->lightState.lightSectorIndices) {
        unsigned int lightIdx;
        unsigned int lightSector = this->lightState.lightSector;
        lightIdx = (unsigned char)lightSector;
        if (lightIdx != 255) {
            unsigned char testIdx = this->lightState.lightSectorIndices[lightIdx];
            if (testIdx != 255 && lightMask & Graphics::Viewport::lightSceneMasks[testIdx & 255]) {
                this->lightState.pointSpotIdx[0] = testIdx;
                this->lightState.pointSpotCount = 1;
            }
            if ((unsigned int)((lightSector >> 8) & 255) != 255) {
                unsigned char testIdx_2 = this->lightState.lightSectorIndices[(lightSector >> 8) & 255];
                if (testIdx_2 != 255 && lightMask & Graphics::Viewport::lightSceneMasks[testIdx_2 & 255]) {
                    this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = testIdx_2;
                }
                if ((unsigned int)((lightSector >> 16) & 255) != 255) {
                    unsigned char testIdx_3 = this->lightState.lightSectorIndices[(lightSector >> 16) & 255];
                    if (testIdx_3 != 255 && lightMask & Graphics::Viewport::lightSceneMasks[testIdx_3 & 255]) {
                        this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = testIdx_3;
                    }
                    lightSector >>= 24;
                    if (lightSector != 255) {
                        unsigned char testIdx_4 = this->lightState.lightSectorIndices[lightSector];
                        if (testIdx_4 != 255 && lightMask & Graphics::Viewport::lightSceneMasks[testIdx_4 & 255]) {
                            this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = testIdx_4;
                        }
                    }
                }
            }
        }
        end_3 = Graphics::Viewport::pointDynCount;
        i_3 = 0;
        int v1;
        for (v1 = 0; i_3 < end_3; i_3 += 4, v1 += 80) {
            psoa_2 = (Graphics::Viewport::LightPointSoA *)((char *)Graphics::Viewport::lightPointDyn + v1);
            psoa_2->Overlap(result_3, &bound, lightMask);
            if ((int)result_3[0]) {
                if (this->lightState.pointSpotCount >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = psoa_2->sceneIdx[0];
            }
            if ((int)result_3[1]) {
                if (this->lightState.pointSpotCount >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = psoa_2->sceneIdx[1];
            }
            if ((int)result_3[2]) {
                if (this->lightState.pointSpotCount >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = psoa_2->sceneIdx[2];
            }
            if ((int)result_3[3]) {
                if (this->lightState.pointSpotCount >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = psoa_2->sceneIdx[3];
            }
        }
        end_4 = Graphics::Viewport::spotDynCount;
        i_4 = 0;
        int v2;
        for (v2 = 0; i_4 < end_4; i_4 += 4, v2 += 160) {
            ssoa_2 = (Graphics::Viewport::LightSpotSoA *)((char *)Graphics::Viewport::lightSpotDyn + v2);
            ssoa_2->Overlap(result_4, &bound, lightMask);
            if ((int)result_4[0]) {
                if (this->lightState.pointSpotCount >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = ssoa_2->sceneIdx[0];
            }
            if ((int)result_4[1]) {
                if (this->lightState.pointSpotCount >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = ssoa_2->sceneIdx[1];
            }
            if ((int)result_4[2]) {
                if (this->lightState.pointSpotCount >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = ssoa_2->sceneIdx[2];
            }
            if ((int)result_4[3]) {
                if (this->lightState.pointSpotCount >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[this->lightState.pointSpotCount++] = ssoa_2->sceneIdx[3];
            }
        }
    } else {
        int end = Graphics::Viewport::pointSecCount;
        int i = 0;
        unsigned int result[4];
        Graphics::Viewport::LightPointSoA *psoa;
        int v3;
        for (v3 = 0; i < end; i += 4, v3 += 80) {
            psoa = (Graphics::Viewport::LightPointSoA *)((char *)Graphics::Viewport::lightPointSec + v3);
            psoa->Overlap(result, &bound, lightMask);
            if ((int)result[0]) {
                unsigned char t1 = this->lightState.pointSpotCount;
                if (t1 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t1] = psoa->sceneIdx[0];
                this->lightState.pointSpotCount++;
            }
            if ((int)result[1]) {
                unsigned char t2 = this->lightState.pointSpotCount;
                if (t2 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t2] = psoa->sceneIdx[1];
                this->lightState.pointSpotCount++;
            }
            if ((int)result[2]) {
                unsigned char t3 = this->lightState.pointSpotCount;
                if (t3 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t3] = psoa->sceneIdx[2];
                this->lightState.pointSpotCount++;
            }
            if ((int)result[3]) {
                unsigned char t4 = this->lightState.pointSpotCount;
                if (t4 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t4] = psoa->sceneIdx[3];
                this->lightState.pointSpotCount++;
            }
        }
        int end_2 = Graphics::Viewport::spotSecCount;
        int i_2 = 0;
        unsigned int result_2[4];
        Graphics::Viewport::LightSpotSoA *ssoa;
        int v4;
        for (v4 = 0; i_2 < end_2; i_2 += 4, v4 += 160) {
            ssoa = (Graphics::Viewport::LightSpotSoA *)((char *)Graphics::Viewport::lightSpotSec + v4);
            ssoa->Overlap(result_2, &bound, lightMask);
            if ((int)result_2[0]) {
                unsigned char t5 = this->lightState.pointSpotCount;
                if (t5 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t5] = ssoa->sceneIdx[0];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_2[1]) {
                unsigned char t6 = this->lightState.pointSpotCount;
                if (t6 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t6] = ssoa->sceneIdx[1];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_2[2]) {
                unsigned char t7 = this->lightState.pointSpotCount;
                if (t7 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t7] = ssoa->sceneIdx[2];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_2[3]) {
                unsigned char t8 = this->lightState.pointSpotCount;
                if (t8 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t8] = ssoa->sceneIdx[3];
                this->lightState.pointSpotCount++;
            }
        }
        end_3 = Graphics::Viewport::pointDynCount;
        i_3 = 0;
        int v5;
        for (v5 = 0; i_3 < end_3; i_3 += 4, v5 += 80) {
            psoa_2 = (Graphics::Viewport::LightPointSoA *)((char *)Graphics::Viewport::lightPointDyn + v5);
            psoa_2->Overlap(result_3, &bound, lightMask);
            if ((int)result_3[0]) {
                unsigned char t9 = this->lightState.pointSpotCount;
                if (t9 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t9] = psoa_2->sceneIdx[0];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_3[1]) {
                unsigned char t10 = this->lightState.pointSpotCount;
                if (t10 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t10] = psoa_2->sceneIdx[1];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_3[2]) {
                unsigned char t11 = this->lightState.pointSpotCount;
                if (t11 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t11] = psoa_2->sceneIdx[2];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_3[3]) {
                unsigned char t12 = this->lightState.pointSpotCount;
                if (t12 >= 7) {
                    return;
                }
                this->lightState.pointSpotIdx[t12] = psoa_2->sceneIdx[3];
                this->lightState.pointSpotCount++;
            }
        }
        end_4 = Graphics::Viewport::spotDynCount;
        i_4 = 0;
        int v6;
        for (v6 = 0; i_4 < end_4; i_4 += 4, v6 += 160) {
            ssoa_2 = (Graphics::Viewport::LightSpotSoA *)((char *)Graphics::Viewport::lightSpotDyn + v6);
            ssoa_2->Overlap(result_4, &bound, lightMask);
            if ((int)result_4[0]) {
                unsigned char t13 = this->lightState.pointSpotCount;
                if (t13 >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[t13] = ssoa_2->sceneIdx[0];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_4[1]) {
                unsigned char t14 = this->lightState.pointSpotCount;
                if (t14 >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[t14] = ssoa_2->sceneIdx[1];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_4[2]) {
                unsigned char t15 = this->lightState.pointSpotCount;
                if (t15 >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[t15] = ssoa_2->sceneIdx[2];
                this->lightState.pointSpotCount++;
            }
            if ((int)result_4[3]) {
                unsigned char t16 = this->lightState.pointSpotCount;
                if (t16 >= 7) {
                    break;
                }
                this->lightState.pointSpotIdx[t16] = ssoa_2->sceneIdx[3];
                this->lightState.pointSpotCount++;
            }
        }
    }
}
#endif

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
