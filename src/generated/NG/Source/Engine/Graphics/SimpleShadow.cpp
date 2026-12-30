// 0x8026DB18, size 0x100, line 30
void Graphics::SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *cache, World::ModelInstanceArticle *article, float radius) {
    World::Entity *t3;
    World::EntityHandleBase *t2;
    unk::EntityHandle *v1;
    Overseer::ScadMgr *t1;
    Overseer::Goodie *t4;
    memset(cache, 0, 204);
    cache->shadowHeight = 1e+38f;
    cache->flags = 1;
    cache->radius = radius;
    if (Graphics::SimpleShadow::defaultShadowTexture) {
        v1 = Graphics::SimpleShadow::defaultShadowTexture;
    } else {
        t1 = Overseer::GetScadManager();
        t2 = t1->FindEntity(0x590000f774ULL);
        Graphics::SimpleShadow::defaultShadowTexture = (unk::EntityHandle *)t2;
        if (!t2->rc.count) {
            t3 = t2->entity;
            t4 = t2->goodie;
            t2->entity = t4->ActivateEntity(t2, (World::EntityStub *)t3);
            t2->goodie->DestroyStub(t2, (World::EntityStub *)t3);
        }
        t2->rc.count++;
        v1 = Graphics::SimpleShadow::defaultShadowTexture;
    }
    cache->textureHandle = v1;
    cache->castOnPtr = &article->simpleShadowCastOn;
}

#ifdef NON_MATCHING
// 0x8026DC18, size 0x328, line 134. Compiles, but does not match the original code.
bool Graphics::SimpleShadow::CalcCorners(Graphics::ShadowSimpleCache *cache, const Math::Matrix43 *mat) {
    float ecc = 1.0f;
    if (1e+38f == cache->shadowHeight) {
        return false;
    }
    if (!cache->castOnPtr->rend) {
        return false;
    }
    Math::Vector tempnorm;
    PSMTXMultVecSR(cache->castOnPtr->rend->xform, &cache->poly.norm, &tempnorm);
    float lenSqr = tempnorm.data.y;
    if (tempnorm.data.z * tempnorm.data.z + (tempnorm.data.x * tempnorm.data.x + lenSqr * lenSqr) >= 9.9999994e-11f) {
        float t1 = xrsqrt(tempnorm.data.z * tempnorm.data.z + (tempnorm.data.x * tempnorm.data.x + lenSqr * lenSqr));
        ((xVec3 *)&tempnorm)->Scale(t1);
        tempnorm.data.w *= t1;
    }
    float t2 = tempnorm.data.y;
    if (t2 < 1e-05f) {
        cache->dydx = -tempnorm.data.x;
        cache->dydz = -tempnorm.data.z;
    } else {
        cache->dydx = -tempnorm.data.x / t2;
        cache->dydz = -tempnorm.data.z / tempnorm.data.y;
    }
    Math::Vector shadowRight;
    Math::Vector shadowAt;
    if (cache->flags & 2) {
        shadowRight.data.x = ecc * (cache->radius * mat->v[0].data.x);
        shadowRight.data.z = ecc * (cache->radius * mat->v[2].data.x);
        lenSqr = cache->dydz;
        shadowRight.data.y = cache->dydx * (ecc * (cache->radius * mat->v[0].data.x)) + lenSqr * (ecc * (cache->radius * mat->v[2].data.x));
        shadowAt.data.x = cache->radius * mat->v[0].data.z;
        shadowAt.data.z = cache->radius * mat->v[2].data.z;
        shadowAt.data.y = cache->dydx * (cache->radius * mat->v[0].data.z) + lenSqr * (cache->radius * mat->v[2].data.z);
    } else {
        shadowRight.data.x = cache->radius * ecc;
        shadowRight.data.z = 0.0f;
        shadowRight.data.y = cache->dydx * (cache->radius * ecc);
        shadowAt.data.x = 0.0f;
        shadowAt.data.z = cache->radius;
        shadowAt.data.y = cache->dydz * cache->radius;
    }
    ecc = cache->boundCenter.data.x;
    float t3 = shadowRight.data.x;
    cache->corner[0].data.x = ecc + t3;
    cache->corner[0].data.y = 0.02f + (cache->shadowHeight + shadowRight.data.y);
    float t4 = shadowRight.data.z;
    cache->corner[0].data.z = cache->boundCenter.data.z + t4;
    float t5 = shadowAt.data.x;
    cache->corner[1].data.x = ecc + t5;
    lenSqr = shadowAt.data.y;
    cache->corner[1].data.y = 0.02f + (cache->shadowHeight + lenSqr);
    float t6 = shadowAt.data.z;
    cache->corner[1].data.z = cache->boundCenter.data.z + t6;
    cache->corner[2].data.x = ecc - t5;
    cache->corner[2].data.y = 0.02f + (cache->shadowHeight - lenSqr);
    cache->corner[2].data.z = cache->boundCenter.data.z - t6;
    cache->corner[3].data.x = ecc - t3;
    float t7 = cache->shadowHeight - shadowRight.data.y;
    cache->corner[3].data.y = 0.02f + t7;
    cache->corner[3].data.z = cache->boundCenter.data.z - t4;
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x8026DF40, size 0x5E4, line 208. Compiles, but does not match the original code.
void Graphics::SimpleShadow::UpdateSimpleShadow(Graphics::Renderable3D *castRend, Graphics::Scene *a1, unsigned int a2) {
    int v3;
    Graphics::ShadowSimpleCache *t1;
    Graphics::Renderable3DTransform *t2;
    unsigned int ownerMoved;
    int t3;
    int t4;
    float t5;
    float t6;
    float t7;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    Graphics::SimpleShadow *v12;
    int i;
    char *v13;
    int i1;
    Graphics::ShadowSimpleCache *t8;
    int t9;
    int t10;
    int t11;
    t1 = castRend->simpleShadowCachePtr;
    t2 = castRend->xform;
    Math::Vector ownerPos;
    if (t1->flags & 1) {
        t1->flags &= 65534;
        t1->poly.vert[0].data.x = 1e+38f;
        this->SceneCollide(castRend, a1, a2);
        if (this->CalcCorners(t1, (const Math::Matrix43 *)t2) && this->nextDrawIdx < 200) {
            t3 = this->nextDrawIdx + 1;
            this->sDrawQueue[this->nextDrawIdx] = t1;
            this->nextDrawIdx = t3;
        }
    } else {
        if (!t1->castOnPtr->rend) {
            t1->castOnEnt = 0;
        }
        ownerPos.data.x = castRend->worldBound.lower.data.x * 0.5f + castRend->worldBound.upper.data.x * 0.5f;
        ownerPos.data.y = castRend->worldBound.lower.data.y * 0.5f + castRend->worldBound.upper.data.y * 0.5f;
        ownerPos.data.z = castRend->worldBound.lower.data.z * 0.5f + castRend->worldBound.upper.data.z * 0.5f;
        ownerPos.data.w = castRend->worldBound.lower.data.w * 0.5f + castRend->worldBound.upper.data.w * 0.5f;
        t4 = ((const Graphics::ShadowSimpleCache *)t1)->flags & 8;
        if (t4) {
            t5 = t1->boundCenter.data.y - ownerPos.data.y;
            t6 = t1->boundCenter.data.w;
            t7 = t1->boundCenter.data.z - ownerPos.data.z;
            Math::Vector delta;
            delta.data.x = t1->boundCenter.data.x - ownerPos.data.x;
            delta.data.y = t5;
            delta.data.z = t7;
            delta.data.w = t6 - ownerPos.data.w;
            ownerMoved = (delta.data.x * delta.data.x + t5 * t5) * xrsqrt(delta.data.x * delta.data.x + t5 * t5) > t1->tol_movement * t1->tol_movement;
        } else {
            ownerMoved = 0;
            if (t1->boundCenter.data.x != ownerPos.data.x || t1->boundCenter.data.z != ownerPos.data.z) {
                ownerMoved = 1;
            }
        }
        t1->boundCenter = ownerPos;
        Math::Vector tmp1;
        if (t1->flags & 8) {
            if (!ownerMoved && !t1->castOnEnt) {
                if (1e+38f != t1->shadowHeight) {
                    if (ownerMoved || t1->castOnEnt) {
                        tmp1 = ownerPos;
                        this->NudgeIt(t1, tmp1);
                    }
                }
            } else {
                this->NudgeIt(t1, ownerPos);
            }
        } else if (1e+38f != t1->shadowHeight) {
            if (ownerMoved || t1->castOnEnt) {
                tmp1 = ownerPos;
                this->NudgeIt(t1, tmp1);
            }
        }
        if (ownerMoved) {
            t1->collPriority += 6;
        } else if (t1->castOnEnt) {
            t1->collPriority += 3;
        } else {
            t1->collPriority += 2;
        }
        for (v3 = 0; v3 < 2; v3++) {
            t8 = this->sCollQueue[v3].cache;
            if (!t8) {
                v4 = 1;
                this->sCollQueue[v3].cache = t1;
                this->sCollQueue[v3].priority = t1->collPriority;
                this->sCollQueue[v3].castRend = castRend;
                goto lab60_1;
            }
            if (t1->collPriority > t8->collPriority) {
                if (this->sCollQueue[1].cache) {
                    if (this->CalcCorners(this->sCollQueue[1].cache, (const Math::Matrix43 *)t2) && this->nextDrawIdx < 200) {
                        t9 = this->nextDrawIdx + 1;
                        this->sDrawQueue[this->nextDrawIdx] = this->sCollQueue[1].cache;
                        this->nextDrawIdx = t9;
                    }
                }
                if (v3 <= 0) {
                    t10 = v3 + 8;
                    if (1 - v3 > 8) {
                        v5 = 0;
                        v6 = 0;
                        v7 = 0;
                        v8 = 0;
                        if (v3 <= 0 && v3 >= 0x80000001) {
                            v8 = 1;
                        }
                        if (v8 && (unsigned int)v3 != 0x80000000) {
                            v7 = 1;
                        }
                        if (v7) {
                            v9 = 1;
                            if (!(-v3 & 0x80000000) && -v3 & 0x80000000) {
                                v9 = 0;
                            }
                            if (v9) {
                                v6 = 1;
                            }
                        }
                        if (v6) {
                            v10 = 1;
                            if (!(-v3 & 0x80000000) && (1 - v3) & 0x80000000) {
                                v10 = 0;
                            }
                            if (v10) {
                                v5 = 1;
                            }
                        }
                        if (v5 && t10 <= 0) {
                            v11 = 0;
                            v12 = this;
                            for (i = 0; i < (int)((unsigned int)(8 - t10) >> 3); i++) {
                                v12->sCollQueue[1] = v12->sCollQueue[0];
                                v12->sCollQueue[0].cache = (Graphics::ShadowSimpleCache *)*(int *)((char *)v12 - 0xc);
                                v12->sCollQueue[0].priority = *(int *)((char *)v12 - 0x8);
                                v12->sCollQueue[0].castRend = (Graphics::Renderable3D *)*(int *)((char *)v12 - 0x4);
                                *(int *)((char *)v12 - 0xc) = *(int *)((char *)v12 - 0x18);
                                *(int *)((char *)v12 - 0x8) = *(int *)((char *)v12 - 0x14);
                                *(int *)((char *)v12 - 0x4) = *(int *)((char *)v12 - 0x10);
                                *(int *)((char *)v12 - 0x18) = *(int *)((char *)v12 - 0x24);
                                *(int *)((char *)v12 - 0x14) = *(int *)((char *)v12 - 0x20);
                                *(int *)((char *)v12 - 0x10) = *(int *)((char *)v12 - 0x1c);
                                *(int *)((char *)v12 - 0x24) = *(int *)((char *)v12 - 0x30);
                                *(int *)((char *)v12 - 0x20) = *(int *)((char *)v12 - 0x2c);
                                *(int *)((char *)v12 - 0x1c) = *(int *)((char *)v12 - 0x28);
                                *(int *)((char *)v12 - 0x30) = *(int *)((char *)v12 - 0x3c);
                                *(int *)((char *)v12 - 0x2c) = *(int *)((char *)v12 - 0x38);
                                *(int *)((char *)v12 - 0x28) = *(int *)((char *)v12 - 0x34);
                                *(int *)((char *)v12 - 0x3c) = *(int *)((char *)v12 - 0x48);
                                *(int *)((char *)v12 - 0x38) = *(int *)((char *)v12 - 0x44);
                                *(int *)((char *)v12 - 0x34) = *(int *)((char *)v12 - 0x40);
                                *(int *)((char *)v12 - 0x48) = *(int *)((char *)v12 - 0x54);
                                *(int *)((char *)v12 - 0x44) = *(int *)((char *)v12 - 0x50);
                                *(int *)((char *)v12 - 0x40) = *(int *)((char *)v12 - 0x4c);
                                v11 -= 8;
                                v12 = (Graphics::SimpleShadow *)((char *)v12 + -0x60);
                            }
                        } else {
                            v11 = 0;
                        }
                    } else {
                        v11 = 0;
                    }
                    v13 = ((char *)this + v11 * 12);
                    for (i1 = 0; i1 < v11 + 1 - v3; i1++) {
                        *(int *)((char *)v13 + 0xc) = *(int *)v13;
                        *(int *)((char *)v13 + 0x10) = *(int *)((char *)v13 + 0x4);
                        *(int *)((char *)v13 + 0x14) = *(int *)((char *)v13 + 0x8);
                        v13 += -12;
                    }
                }
                v4 = 1;
                this->sCollQueue[v3].cache = t1;
                this->sCollQueue[v3].priority = t1->collPriority;
                this->sCollQueue[v3].castRend = castRend;
                goto lab60_1;
            }
        }
        v4 = 0;
        lab60_1:;
        if (!v4) {
            if (this->CalcCorners(t1, (const Math::Matrix43 *)castRend->xform) && this->nextDrawIdx < 200) {
                t11 = this->nextDrawIdx + 1;
                this->sDrawQueue[this->nextDrawIdx] = t1;
                this->nextDrawIdx = t11;
            }
        }
    }
}
#endif

// 0x8026E524, size 0x710, line 337
// TODO: void Graphics::SimpleShadow::SceneCollide(Graphics::Renderable3D *, Graphics::Scene *, unsigned int)
//   locals: float depth; Graphics::BroadBound bound; Math::CollKDTree::LineGradient grad; Graphics::RenderableSceneRef *in
//           ; int insize; int i; unsigned int refFlags; Math::CollKDTree::LineGradient xformGrad; Math::Matrix43 invMat; M
//           ath::Vector xformLineEnd; Math::Vector xformLineStart

// 0x8026FAD4, size 0x2F8, line 453
// TODO: void Graphics::SimpleShadow::NudgeIt(Graphics::ShadowSimpleCache *, const Math::Vector)
//   locals: Math::Vector *vert; Math::Vector xformvert[3]; Math::Vector xformnorm; float nx; float nz; float pdot; float p
//           oo; int i; Math::Vector *v1

#ifdef NON_MATCHING
// 0x8026FDCC, size 0x448, line 538. Compiles, but does not match the original code.
void Graphics::SimpleShadow::Draw(Graphics::Viewport *a0, _GXTexObj *a1) {
    _GXColor shadowColor_;
    if (this->nextDrawIdx > 0) {
        *(int *)((char *)Graphics::RenderState::stateNodes + 0x74) = 0;
        dirtyCompoundFlags = *(int *)((char *)stateHandlerTable + 0x38);
        if (!*(int *)((char *)stateHandlerTable + 0x38)) {
            xVec3 tmp2;
            GXGetViewportv(&tmp2);
            float loc_1c[1];
            GXSetScissor((unsigned int)tmp2.x, (unsigned int)tmp2.y, (unsigned int)tmp2.z, (unsigned int)loc_1c[0]);
        }
        int t1 = dirtyCompoundFlags;
        if (t1 & 7) {
            GXSetZMode((unsigned char)*(int *)((char *)Graphics::RenderState::stateNodes + 0x44), *(int *)((char *)Graphics::RenderState::stateNodes + 0xd4), (unsigned char)Graphics::RenderState::stateNodes[0].value.i);
        }
        if (t1 & 56) {
            GXSetBlendMode(*(int *)((char *)Graphics::RenderState::stateNodes + 0x14), *(int *)((char *)"" + *(int *)((char *)Graphics::RenderState::stateNodes + 0x1c) * 4), *(int *)((char *)"" + *(int *)((char *)Graphics::RenderState::stateNodes + 0x24) * 4), 5);
        }
        if (t1 & 448) {
            if (*(int *)((char *)Graphics::RenderState::stateNodes + 0xc)) {
                GXSetAlphaCompare(*(int *)((char *)Graphics::RenderState::stateNodes + 0x34), (unsigned char)*(int *)((char *)Graphics::RenderState::stateNodes + 0x3c), 0, 7, 0);
                GXSetZCompLoc(0);
            } else {
                GXSetAlphaCompare(7, 0, 1, 7, 0);
                GXSetZCompLoc(1);
            }
        }
        if (t1 & 1536) {
            int t2 = *(int *)((char *)Graphics::RenderState::stateNodes + 0xac);
            int t3 = *(int *)((char *)Graphics::RenderState::stateNodes + 0x13c);
            GXSetColorUpdate(t2 & 1);
            if (t2 & 8) {
                if (!t3) {
                    GXSetAlphaUpdate(1);
                    GXSetDstAlpha(1, 0);
                } else if (t3 == 1) {
                    GXSetAlphaUpdate(0);
                } else if (t3 == 5) {
                    GXSetAlphaUpdate(1);
                    GXSetDstAlpha(0, 0);
                }
            } else {
                GXSetAlphaUpdate(0);
            }
        }
        GXSetNumChans(0);
        GXSetNumTexGens(1);
        GXSetTevSwapModeTable(0, 0, 1, 2, 0);
        GXSetTevSwapMode(0, 0, 0);
        GXSetNumTevStages(1);
        GXSetTevOrder(0, 0, 0, 255);
        GXSetTevColorIn(0, 15, 15, 15, 14);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 4, 6, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 13, 1, 4, 0);
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(13, 2);
        GXSetArray(13, Graphics::gFloatTex, 8);
        shadowColor_.r = 0;
        shadowColor_.g = 0;
        shadowColor_.b = 0;
        shadowColor_.a = 96;
        GXSetTevKColor(0, shadowColor_);
        GXSetTevKColorSel(0, 12);
        GXSetTevKAlphaSel(0, 28);
        GXLoadPosMtxImm(&Graphics::Display::activeViewport->invCameraMat, 0);
        GXInvalidateTexAll();
        GXLoadTexObj((const void *)*(int *)((char *)*(int *)((char *)(World::SimpleObjectEntity *)this->sDrawQueue[0]->textureHandle->entity + 0x10) + 0x10), 0);
        GXBegin(128, 0, (this->nextDrawIdx & 16383) << 2);
        int i = 0;
        char *v3;
        for (; i < this->nextDrawIdx; i++) {
            float t4 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x88);
            float t5 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x84);
            v3 = ((char *)this + i * 4);
            *(float *)((char *)0xcc010000 - 0x8000) = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x80);
            *(float *)((char *)0xcc010000 - 0x8000) = t5;
            *(float *)((char *)0xcc010000 - 0x8000) = t4;
            *(unsigned char *)((char *)0xcc010000 - 0x8000) = 0;
            float t6 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x94);
            float t7 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x90);
            *(float *)((char *)0xcc010000 - 0x8000) = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x8c);
            *(float *)((char *)0xcc010000 - 0x8000) = t7;
            *(float *)((char *)0xcc010000 - 0x8000) = t6;
            *(unsigned char *)((char *)0xcc010000 - 0x8000) = 1;
            float t8 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x7c);
            float t9 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x78);
            *(float *)((char *)0xcc010000 - 0x8000) = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x74);
            *(float *)((char *)0xcc010000 - 0x8000) = t9;
            *(float *)((char *)0xcc010000 - 0x8000) = t8;
            *(unsigned char *)((char *)0xcc010000 - 0x8000) = 2;
            float t10 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x70);
            float t11 = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x6c);
            *(float *)((char *)0xcc010000 - 0x8000) = *(float *)((char *)*(int *)((char *)v3 + 0x18) + 0x68);
            *(float *)((char *)0xcc010000 - 0x8000) = t11;
            *(float *)((char *)0xcc010000 - 0x8000) = t10;
            *(unsigned char *)((char *)0xcc010000 - 0x8000) = 3;
        }
    }
}
#endif
