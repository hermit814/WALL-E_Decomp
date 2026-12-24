// 0x801617F0, size 0x98, line 24
zObjectSystem **zObjectSystemCreateAll() {
    void *t2;
    void *t1;
    t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 4, 0, (eMemMgrTag)45);
    t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 32, 0, (eMemMgrTag)45);
    if (t2) {
        *(int *)((char *)t2 + 0x1c) = (int)__vt__13zObjectSystem;
        *(int *)t2 = 0;
        *(int *)((char *)t2 + 0x4) = 16;
        ((zObjectSystem *)t2)->Init();
        *(int *)((char *)t2 + 0x1c) = (int)__vt__17zObjectSystemUber;
    }
    *(void **)t1 = t2;
    return (zObjectSystem **)t1;
}

// 0x80161890, size 0x10, line 109
void zObjectSystemsDestroy() {
    ObjectSystemUber::obj_systems_size = 0;
}

// 0x801618A0, size 0x1B0, line 138
static inline object_instance **Get__(zQueue__v6 *q, int i) { if (q->size <= 0) return 0; return &q->data[(q->first + i) % 256]; }
static inline void PopF__(zQueue__v6 *q) { if (q->size == 1) { q->size--; q->first = (q->first + 1) % 256; if (!q->size) q->first = 0; } }
static inline void PopB__(zQueue__v6 *q) { if (q->size > 0) { q->size--; if (!q->size) q->first = 0; } }
static inline void Swap__(object_instance *&a, object_instance *&b) { object_instance *t = a; a = b; b = t; }
static inline void SwapP__(object_instance **a, object_instance **b) { object_instance *t = *a; *a = *b; *b = t; }
static inline void Rem__(zQueue__v6 *q, int j) {
 if (q->size < 2) {
  PopF__(q);
 } else {
  int a = (q->first + j) % 256;
  int b = (q->first + q->size - 1) % 256;
  object_instance *&ra = q->data[a]; object_instance *&rb = q->data[b]; object_instance *t = ra; ra = rb; rb = t;
  PopB__(q);
 }
}
void zObjectSystemsRender() {
 float dt = xglobals->update_dt;
 for (int j = 0; j < ((const zQueue__v6 *)&ObjectSystemUber::objPool)->size; j++) {
  object_instance **v1 = Get__(&ObjectSystemUber::objPool, j);
  if ((*v1)->generatorSpawnPoint->removeObjects || !zObjectSystemUber::updateObjects((unsigned char *)*v1, 1, dt, (*v1)->generator)) {
   (*v1)->generator->modelHelperInfo->DeferDestroyModelArt((*v1)->modelArt);
   (*v1)->modelArt = 0;
   Rem__(&ObjectSystemUber::objPool, j);
   j--;
  }
 }
}

// 0x80161A50, size 0x2D8, line 164
// TODO: zObjectGenerator * zObjectSystemUber::create_generator(Sext::object_generator &)

// 0x80161D40, size 0x14, line 176
void zObjectSystemUber::destroy_generator(zObjectGenerator *a0) {
    ((VObj_24_1_663C *)*(int *)((char *)a0 + 0x30))->f1();
}

// 0x80161D60, size 0x4, line 183
void zObjectSystemUber::scene_enter() {
}

// 0x80161D70, size 0x4, line 189
void zObjectSystemUber::scene_exit() {
}

// 0x80161D80, size 0x4, line 193
void zObjectSystemUber::update(float a0) {
    this->update_spawns(a0);
}

// 0x80161D90, size 0x8, line 198
int zObjectSystemUber::get_asset_size() const {
    return 224;
}

#ifdef NON_MATCHING
// 0x80161DA0, size 0xAA4, line 204. Compiles, but does not match the original code.
int zObjectSystemUber::updateObjects(unsigned char *a0, int count, float dt, void *context) {
    UberStruct *uberAsset = ((zObjectGeneratorUber *)context)->uberAsset;
    Graphics::BroadBound bounds;
    bounds.lower.data.x = 1e+09f;
    xVec3 accelDir;
    float speedMin;
    float speedMax;
    float accelMax;
    float alphaMax;
    float omegaMax;
    float fps;
    object_instance *p;
    p = (object_instance *)a0;
    *((int *)&accelDir) = *(int *)((char *)(zObjectGeneratorUber *)context + 0x208);
    *(int *)((char *)&accelDir + 0x4) = *(int *)((char *)(zObjectGeneratorUber *)context + 0x20c);
    *(int *)((char *)&accelDir + 0x8) = *(int *)((char *)(zObjectGeneratorUber *)context + 0x210);
    GradientCurve::zGradientCurve *speedCurve = ((zObjectGeneratorUber *)context)->speedCurve;
    speedMin = uberAsset->velocity.minSpeed;
    speedMax = uberAsset->velocity.maxSpeed;
    GradientCurve::zGradientCurve *accelCurve = ((zObjectGeneratorUber *)context)->accelCurve;
    float accelMin = uberAsset->acceleration.minAccel;
    accelMax = uberAsset->acceleration.maxAccel;
    GradientCurve::zGradientCurve *colorCurve = ((zObjectGeneratorUber *)context)->colorCurve;
    GradientCurve::zGradientCurve *alphaCurve = ((zObjectGeneratorUber *)context)->alphaCurve;
    float alphaMin = uberAsset->alpha.minAlpha;
    alphaMax = uberAsset->alpha.maxAlpha;
    GradientCurve::zGradientCurve *widthCurve = ((zObjectGeneratorUber *)context)->widthCurve;
    float widthMin = uberAsset->scale.minWidth;
    float widthMax = uberAsset->scale.maxWidth;
    GradientCurve::zGradientCurve *heightCurve = ((zObjectGeneratorUber *)context)->heightCurve;
    float heightMin = uberAsset->scale.minHeight;
    float heightMax = uberAsset->scale.maxHeight;
    GradientCurve::zGradientCurve *depthCurve = ((zObjectGeneratorUber *)context)->depthCurve;
    float depthMin = uberAsset->scale.minDepth;
    float depthMax = uberAsset->scale.maxDepth;
    GradientCurve::zGradientCurve *omegaCurve = ((zObjectGeneratorUber *)context)->omegaCurve;
    float omegaMin = uberAsset->rotation.minOmega;
    omegaMax = uberAsset->rotation.maxOmega;
    unsigned char animRows = ((zObjectGeneratorUber *)context)->asset->anim_rows;
    unsigned char animCols = ((zObjectGeneratorUber *)context)->asset->anim_cols;
    float t1 = uberAsset->animation.fps;
    fps = t1;
    object_instance *end = (object_instance *)((char *)a0 + count * 88);
    bool drawOnly = false;
    if (zGameIsPaused() && !globals.runningCinematic) {
        drawOnly = true;
    }
    if (drawOnly) {
        drawOnly = false;
        if (count > 0) {
            float v1;
            unsigned int v2;
            unsigned int v3;
            for (; drawOnly < count; p = (object_instance *)((char *)p + 0x58)) {
                float t2 = p->age;
                if (widthCurve) {
                    v1 = widthCurve->Evaluate(t2, widthMin, widthMax);
                } else {
                    v1 = t2 * (widthMax - widthMin) + widthMin;
                }
                float t3 = p->age;
                if (heightCurve) {
                    omegaMin = heightCurve->Evaluate(t3, heightMin, heightMax);
                } else {
                    omegaMin = t3 * (heightMax - heightMin) + heightMin;
                }
                float t4 = p->age;
                if (depthCurve) {
                    depthCurve->Evaluate(t4, depthMin, depthMax);
                }
                if (v1 * v1 + omegaMin * omegaMin > 0.0f) {
                    __fpclassifyf(v1 * v1 + omegaMin * omegaMin);
                }
                xAngleClampFast((float)atan2(omegaMin, v1));
                xVec2 minUV;
                xVec2 maxUV;
                drawOnly++;
                v2 = (unsigned int)p->animCell;
                v3 = (unsigned int)p->animCell / (animRows * animCols);
                minUV.y = 1.0f / (float)animRows * (float)(animRows - (v2 - v3 * (animRows * animCols)) / animCols);
                minUV.x = 1.0f / (float)animCols * (float)((v2 - v3 * (animRows * animCols)) % animCols);
                maxUV.x = 1.0f / (float)animCols * (float)((v2 - v3 * (animRows * animCols)) % animCols) + 1.0f / (float)animCols;
            }
        }
    } else {
        int i_2 = 0;
        float t5 = accelDir.x;
        float t6 = accelDir.y;
        float t7 = accelDir.z;
        float alpha_;
        float width_2;
        float height_2;
        float depth_2;
        float v4;
        float v5;
        float v6;
        float v7;
        float v8;
        for (; i_2 < count; i_2++, p = (object_instance *)((char *)p + 0x58)) {
            alpha_ = 1.0f;
            if (p < end) {
                if (p->ageRate > 0.0f) {
                    float t8 = p->age;
                    p->age = p->ageRate * dt + t8;
                    if (p->ageRate * dt + t8 > alpha_) {
                        p->age = alpha_;
                        return 0;
                    }
                } else {
                    float t9 = p->age;
                    p->age = p->forcedAgeRate * dt + t9;
                    if (p->forcedAgeRate * dt + t9 > alpha_) {
                        p->age = alpha_;
                    }
                }
                float t10 = p->age;
                float t11 = speedMax + p->velModifier;
                if (speedCurve) {
                    v4 = speedCurve->Evaluate(t10, speedMin, t11);
                } else {
                    v4 = t10 * (t11 - speedMin) + speedMin;
                }
                if (accelCurve) {
                    float t12 = accelMax;
                    float t13 = accelCurve->Evaluate(t10, accelMin, t12);
                    v5 = t13;
                } else {
                    v5 = t10 * (accelMax - accelMin) + accelMin;
                }
                float t14 = p->accelVel.x;
                p->accelVel.x = t5 * (v5 * dt) + t14;
                float t15 = p->accelVel.y;
                p->accelVel.y = t6 * (v5 * dt) + t15;
                float t16 = p->accelVel.z;
                p->accelVel.z = t7 * (v5 * dt) + t16;
                p->loc.x = (t5 * (v5 * dt) + t14) * dt + (p->velDir.x * (v4 * dt) + p->loc.x);
                p->loc.y = (t6 * (v5 * dt) + t15) * dt + (p->velDir.y * (v4 * dt) + p->loc.y);
                p->loc.z = (t7 * (v5 * dt) + t16) * dt + (p->velDir.z * (v4 * dt) + p->loc.z);
                if (p->dLoc && p->dLocScale > 0.001f) {
                    xVec3 dpos = *p->dLoc;
                    float t17 = dpos.x;
                    float t18 = t17 * p->dLocScale;
                    float t19 = dpos.y;
                    float t20 = t19 * p->dLocScale;
                    float t21 = dpos.z;
                    float t22 = t21 * p->dLocScale;
                    dpos.x = t18;
                    dpos.y = t20;
                    dpos.z = t22;
                    float t23 = p->loc.x + t18;
                    p->loc.x = t23;
                    float t24 = p->loc.y;
                    p->loc.y += t20;
                    float t25 = p->loc.z;
                    p->loc.z += t22;
                }
                float t26 = *(int *)((char *)uberAsset + 0x70);
                float t27 = *(int *)((char *)uberAsset + 0x74);
                float t28 = *(int *)((char *)uberAsset + 0x78);
                float t29 = *(int *)((char *)uberAsset + 0x60);
                float t30 = *(int *)((char *)uberAsset + 0x64);
                float t31 = *(int *)((char *)uberAsset + 0x68);
                if (colorCurve) {
                    float t32 = colorCurve->Evaluate(t10);
                    drawOnly = (((((0 & 0xffffff) | (((unsigned int)(255.0f * (t32 * (t26 - t29) + t29)) & 0xff) << 24)) & 0xff00ffff) | ((unsigned int)(255.0f * (t32 * (t27 - t30) + t30)) << 16)) & 0xffff00ff) | ((unsigned int)(255.0f * (t32 * (t28 - t31) + t31)) << 8);
                } else {
                    drawOnly = (((((0 & 0xffffff) | (((unsigned int)(255.0f * (t10 * (t26 - t29) + t29)) & 0xff) << 24)) & 0xff00ffff) | ((unsigned int)(255.0f * (t10 * (t27 - t30) + t30)) << 16)) & 0xffff00ff) | ((unsigned int)(255.0f * (t10 * (t28 - t31) + t31)) << 8);
                }
                p->color.rgbaU32 = drawOnly;
                if (alphaCurve) {
                    float t33 = alphaMax;
                    float t34 = alphaCurve->Evaluate(t10, alphaMin, t33);
                    v6 = t34;
                } else {
                    v6 = t10 * (alphaMax - alphaMin) + alphaMin;
                }
                alpha_ = v6;
                if (uberAsset->rotation.rotationType <= 2) {
                    if (omegaCurve) {
                        float t35 = omegaMax;
                        float t36 = omegaCurve->Evaluate(t10, omegaMin, t35);
                        v7 = t36;
                    } else {
                        v7 = t10 * (omegaMax - omegaMin) + omegaMin;
                    }
                    p->rot = dt * v7 + p->rot;
                    while (p->rot > 4.0f) {
                        p->rot -= 4.0f;
                    }
                    while (p->rot < 0.0f) {
                        p->rot += 4.0f;
                    }
                }
                p->animCell = fps * dt + p->animCell;
            }
            float t37 = p->age;
            if (widthCurve) {
                width_2 = widthCurve->Evaluate(t37, widthMin, widthMax);
            } else {
                width_2 = t37 * (widthMax - widthMin) + widthMin;
            }
            float t38 = p->age;
            if (heightCurve) {
                height_2 = heightCurve->Evaluate(t38, heightMin, heightMax);
            } else {
                height_2 = t38 * (heightMax - heightMin) + heightMin;
            }
            float t39 = p->age;
            if (depthCurve) {
                v8 = depthCurve->Evaluate(t39, depthMin, depthMax);
            } else {
                depth_2 = depthMax - depthMin;
                v8 = t39 * depth_2 + depthMin;
            }
            if (width_2 * width_2 + height_2 * height_2 > 0.0f) {
                __fpclassifyf(width_2 * width_2 + height_2 * height_2);
            }
            xAngleClampFast((float)atan2(height_2, width_2));
            unsigned int t40 = (unsigned int)p->animCell;
            xVec2 minUV_2;
            xVec2 maxUV_2;
            minUV_2.x = 1.0f / (float)animCols * (float)(t40 % (animRows * animCols) % animCols);
            minUV_2.y = 1.0f / (float)animRows * (float)(animRows - t40 % (animRows * animCols) / animCols);
            maxUV_2.x = 1.0f / (float)animCols * (float)(t40 % (animRows * animCols) % animCols) + 1.0f / (float)animCols;
            xMat3x3 *t41 = p->mat;
            xMat4x3 renderMat;
            renderMat.right = t41->right;
            renderMat.flags = t41->flags;
            renderMat.up = t41->up;
            renderMat.pad1 = t41->pad1;
            renderMat.at = t41->at;
            renderMat.pad2 = t41->pad2;
            renderMat.right.x *= width_2;
            renderMat.right.y *= width_2;
            renderMat.right.z *= width_2;
            renderMat.up.x *= height_2;
            renderMat.up.y *= height_2;
            renderMat.up.z *= height_2;
            renderMat.at.x *= v8;
            renderMat.at.y *= v8;
            renderMat.at.z *= v8;
            renderMat.pos = p->loc;
            World::UVMovementInstanceData *iD;
            iD = (World::UVMovementInstanceData *)((char *)context + 0x34);
            World::ModelInstanceArticle *t42 = p->modelArt;
            ((zObjectGeneratorUber *)context)->modelHelperInfo->SetPos(t42, renderMat);
            ((zObjectGeneratorUber *)context)->modelHelperInfo->SetColor(p->modelArt, (float)(p->color.rgbaU32 >> 24) / 255.0f, (float)((p->color.rgbaU32 >> 16) & 255) / 255.0f, (float)((p->color.rgbaU32 >> 8) & 255) / 255.0f, alpha_, -1.0f);
            if (((zObjectGeneratorUber *)context)->firstTime) {
                ((zObjectGeneratorUber *)context)->firstTime = false;
                ((zObjectGeneratorUber *)context)->modelHelperInfo->GetRenderCustomizerData(p->modelArt, &iD);
            } else {
                ((zObjectGeneratorUber *)context)->modelHelperInfo->UpdateRenderCustomizerData(p->modelArt, &iD);
            }
        }
    }
    return count;
}
#endif

#ifdef NON_MATCHING
// 0x80162910, size 0x6EC, line 433. Compiles, but does not match the original code.
unsigned int zObjectGeneratorUber::emit(int a0, const xMat4x3 *mat, xVec3 *dLoc, float dLocScale, zObjectGeneratorSpawnPt *owner) {
    xMat4x3Copy(&this->worldMat, mat);
    this->locator.set_frame(this->worldMat);
    if (this->locator.ent) {
        this->locator.update(0.0f);
        xMat4x3Mul(&this->worldMat, &this->worldMat, (const xMat4x3 *)this->locator.ent->frame);
    }
    xVec3Copy(&this->accelDir, (const xVec3 *)&this->uberAsset->acceleration);
    if (!this->uberAsset->acceleration.accelWrldSpc) {
        xMat3x3RMulVec(&this->accelDir, &this->worldMat, &this->accelDir);
    }
    float t1 = this->accelDir.dot(this->accelDir);
    if (fabsf(t1 - 1.0f) <= 1e-05f) {
        this->accelDir.assign(this->accelDir.x, this->accelDir.y, this->accelDir.z);
    } else if (fabsf(t1) <= 1e-05f) {
        this->accelDir.assign(0.0f, 1.0f, 0.0f);
    } else {
        this->accelDir.normalize();
    }
    xVec3Copy(&this->velDir, (const xVec3 *)&this->uberAsset->velocity);
    if (!this->uberAsset->velocity.velWrldSpc) {
        xMat3x3RMulVec(&this->velDir, &this->worldMat, &this->velDir);
    }
    float t2 = this->velDir.dot(this->velDir);
    if (fabsf(t2 - 1.0f) <= 1e-05f) {
        this->velDir.assign(this->velDir.x, this->velDir.y, this->velDir.z);
    } else if (fabsf(t2) <= 1e-05f) {
        this->velDir.assign(0.0f, 1.0f, 0.0f);
    } else {
        this->velDir.normalize();
    }
    if (ObjectSystemUber::objPool.size == 256) {
        return 0;
    }
    int t3 = ObjectSystemUber::objPool.size;
    int t4 = ObjectSystemUber::objPool.first;
    int t5 = (t4 + t3) % 256;
    if (t3 >= 256) {
        ObjectSystemUber::objPool.first = (t4 + 1) % 256;
    } else {
        ObjectSystemUber::objPool.size++;
    }
    object_instance *p = ObjectSystemUber::objPool.data[t5];
    p->generator = this;
    p->generatorSpawnPoint = owner;
    this->locator.make_locations(p, 88, 1, 0);
    p->accelVel.assign(0.0f);
    p->velDir.assign(this->velDir.x, this->velDir.y, this->velDir.z);
    float t6 = this->velDir.y;
    float t7 = this->velDir.z;
    p->velModifier = this->uberAsset->velocity.speedDelta * xrand_RandomBipolarUnitFloat();
    float t8 = this->uberAsset->life_var;
    float lifeDelta = t8 * xrand_RandomBipolarUnitFloat();
    p->age = 0.0f;
    p->ageRate = 1.0f / (this->uberAsset->life + lifeDelta);
    p->forcedAgeRate = 1.0f / owner->forcedAgeRate;
    p->dLoc = dLoc;
    p->dLocScale = dLocScale;
    p->mat = (xMat3x3 *)mat;
    switch (this->uberAsset->rotation.rotationType) {
    case 0:
        p->rot = 4.0f * (2.3283064e-10f * (float)xrand_GenRandInt32());
        break;
    case 1:
        p->rot = 0.0f;
        break;
    }
    if (this->uberAsset->animation.startRnd) {
        p->animCell = (float)this->asset->anim_cols * ((float)this->asset->anim_rows * (2.3283064e-10f * (float)xrand_GenRandInt32()));
    } else {
        p->animCell = 0.0f;
    }
    p->modelArt = this->modelHelperInfo->CreateModelArt();
    Graphics::Scene *t9 = World::WorldPrivate::primaryScene;
    int v1;
    Graphics::Scene *v3;
    for (v1 = 0; v1 < p->modelArt->model.renderableCount; v1++) {
        Graphics::Renderable3D *t10 = p->modelArt->model.renderables[v1];
        if (t10->showScene != t9) {
            t10->showScene = t9;
            Graphics::Renderable3D *t11 = p->modelArt->model.renderables[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t10->showScene->*fn2)(t11);
            v3 = t10->showScene;
        } else {
            v3 = t9;
        }
    }
    this->modelHelperInfo->SetPos(p->modelArt, *mat);
    return 1;
}
#endif

// 0x80163040, size 0x94, line 557
void zObjectGeneratorUber::reset(zObjectGeneratorSpawnPt &spt) {
    if (!(unsigned char)spt.state) {
        spt.SetState(1);
    }
    this->zObjectGenerator::reset(spt);
    spt.emitted = 0.0f;
    this->locator.restart();
    this->locator.deactivate();
    this->locator.activate(*this->asset, spt, 0);
    spt.SetState(0);
}

// 0x801630E0, size 0x58, line 573
void zObjectGeneratorUber::activate(zObjectGeneratorSpawnPt &spt, xEnt *ent) {
    this->zObjectGenerator::activate(spt, ent);
    this->locator.activate(*this->asset, spt, ent);
}

// 0x80163140, size 0x34, line 579
void zObjectGeneratorUber::deactivate(xEnt *a0) {
    this->zObjectGenerator::deactivate(a0);
    this->locator.deactivate();
}
