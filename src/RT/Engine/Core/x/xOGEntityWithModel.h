// 0x80082AD0, size 0x10, line 226
void World::xOGEntityWithModel::Deactivate() {
    this->DeferDestroy();
}

// 0x80082980, size 0x68, line 231
void World::xOGEntityWithModel::Destroy() {
    ((VObj_0_1_663C *)&this->mModelArt)->f1();
    this->~xOGEntityWithModel();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80082970, size 0x10, line 239
// World::xOGEntityWithModel::NonVirtualDestroy(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800828D0, size 0xA0, line 244
void World::xOGEntityWithModel::DeferDestroy() {
    if (this->modelHelperInfo) {
        this->modelHelperInfo->DeferDestroy();
        this->modelHelperInfo = 0;
    }
    this->UnregisterContext();
    this->mModelArt.Detach();
    this->mModelArt.Deactivate();
    void (World::xOGEntityWithModel::*fn1)() = &World::xOGEntityWithModel::NonVirtualDestroy;
    (this->*fn1)();
}

// 0x8001AB30, size 0x8, line 257
World::ModelInstanceArticle *World::xOGEntityWithModel::GetModelArticle() {
    return &this->mModelArt;
}

// 0x800828A0, size 0x28, line 262
void World::xOGEntityWithModel::RegisterContext(World::xOGEntityContext *a0) {
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (!t1) {
        return;
    }
    *(World::ModelInstanceArticle **)((char *)t1 + 0x7c) = &this->mModelArt;
    this->modelOG->renderCustomizerMask = -1;
}

// 0x800827E0, size 0xBC, line 275
void World::xOGEntityWithModel::UnregisterContext() {
    Graphics::Scene *t1;
    int v2;
    if (this->modelOG) {
        this->modelOG->ngModelArt = 0;
        t1 = World::WorldPrivate::primaryScene;
        Graphics::Model &t2 = this->mModelArt.model;
        for (int v1 = v2 = 0; v2 < t2.renderableCount; ++v2) {
            if (*(int *)((char *)*(int *)((char *)t2.renderables + v1) + 0xcc)) {
                *(int *)((char *)*(int *)(v1 + (char *)t2.renderables) + 0xcc) = 0;
                int t3 = *(int *)((char *)t2.renderables + v1);
                void (Graphics::Scene::*fn3)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                (t1 ->* fn3)((Graphics::Renderable *)t3);
            }
            v1 += 4;
        }
        this->modelOG = 0;
    }
}

#ifdef NON_MATCHING
// 0x80082660, size 0xF8, line 285. Compiles, but does not match the original code.
void World::xOGEntityWithModel::UpdateRender() {
    if (this->modelOG && !this->modelHelperInfo) {
        Math::Matrix43 ngMatrix;
        __ct__Q24Math8Matrix43Fv(&ngMatrix);
        xModelInstance *t1 = this->modelOG;
        xVec3 *t2 = &t1->Scale;
        if (0.0f != t1->Scale.x) {
            xMat4x3 *t3 = &t1->Mat;
            xMat4x3 scaledOGMatrix;
            xMat3x3MulScale(&scaledOGMatrix, t3, t2);
            xVec3 *t4 = &this->modelOG->Mat.pos;
            scaledOGMatrix.pos.operator=(this->modelOG->Mat.pos);
            xMat4x3ToNGMatrix(&ngMatrix, &scaledOGMatrix);
        } else {
            xMat4x3 *t5 = &t1->Mat;
            xMat4x3ToNGMatrix(&ngMatrix, t5);
        }
        World::ModelInstanceArticle *t6 = &this->mModelArt;
        ((VObj_0_4_CAE7 *)t6)->f4(this->modelOG->renderCustomizerMask);
        World::ModelInstanceArticle *t7 = &this->mModelArt;
        this->mModelArt.SetTransform(ngMatrix);
    } else if (this->modelHelperInfo) {
        ((VObj_4_12_663C *)this)->f12();
        xMat4x3 *t8 = &this->modelOG->Mat;
        this->modelHelperInfo->SetPos(this->modelOG->Mat);
    }
}
#endif

// 0x8001AA90, size 0xA0, line 322
static inline void Show_inl1(Graphics::Scene *t1_h4, World::xOGEntityWithModel *self_h4) {
    int v1_h4;
    for (v1_h4 = 0; v1_h4 < self_h4->mModelArt.model.renderableCount; v1_h4++) {
        if (self_h4->mModelArt.model.renderables[v1_h4]->showScene != t1_h4) {
            self_h4->mModelArt.model.renderables[v1_h4]->showScene = t1_h4;
            Graphics::Renderable3D *t2_h4 = self_h4->mModelArt.model.renderables[v1_h4];
            void (Graphics::Scene::*fn2_h4)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t1_h4 ->* fn2_h4)(t2_h4);
        }
    }
}
void World::xOGEntityWithModel::Show() {
    Show_inl1(World::WorldPrivate::primaryScene, this);
}

// 0x800820A0, size 0xA4, line 327
static inline void Hide_inl1(Graphics::Scene *t1_h4, World::xOGEntityWithModel *self_h4) {
    int v1_h4;
    for (v1_h4 = 0; v1_h4 < self_h4->mModelArt.model.renderableCount; v1_h4++) {
        if (self_h4->mModelArt.model.renderables[v1_h4]->showScene) {
            self_h4->mModelArt.model.renderables[v1_h4]->showScene = 0;
            Graphics::Renderable3D *t2_h4 = self_h4->mModelArt.model.renderables[v1_h4];
            void (Graphics::Scene::*fn2_h4)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1_h4 ->* fn2_h4)(t2_h4);
        }
    }
}
void World::xOGEntityWithModel::Hide() {
    Hide_inl1(World::WorldPrivate::primaryScene, this);
}

// 0x80082640, size 0x14, line 332
void World::xOGEntityWithModel::ShowPart(int a0) {
    this->mModelArt.model.ShowPart(World::WorldPrivate::primaryScene, a0);
}

// 0x80082620, size 0x14, line 337
void World::xOGEntityWithModel::HidePart(int a0) {
    this->mModelArt.model.HidePart(World::WorldPrivate::primaryScene, a0);
}

// 0x80082610, size 0x8, line 341
unsigned short World::xOGEntityWithModel::GetPartCount() {
    return this->mModelArt.model.GetPartCount();
}

#ifdef NON_MATCHING
// 0x80081A70, size 0x624, line 346. Compiles, but does not match the original code.
void World::xOGEntityWithModel::SwapRenderModel(World::ModelInstanceAsset *modelInstanceSwap, eShadow castShadow) {
    if (this->modelHelperInfo) {
        this->modelHelperInfo->DeferDestroy();
        this->modelHelperInfo = 0;
    }
    if (modelInstanceSwap) {
        void *t1 = Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
        if (t1) {
            *(int *)((char *)t1 + 0x24) = (int)__vt__Q215xOGRenderHelper10HelperInfo;
            *(int *)t1 = 0;
            *(int *)((char *)t1 + 0x4) = 0;
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0xc) = 0;
            *(int *)((char *)t1 + 0x10) = -1;
            *(float *)((char *)t1 + 0x14) = 1.0f;
            *(float *)((char *)t1 + 0x18) = 1.0f;
            *(float *)((char *)t1 + 0x1c) = 1.0f;
            *(float *)((char *)t1 + 0x20) = 1.0f;
            *(int *)((char *)t1 + 0x24) = (int)__vt__Q215xOGRenderHelper15ModelHelperInfo;
            *(int *)((char *)t1 + 0x28) = 0;
        }
        this->modelHelperInfo = (xOGRenderHelper::ModelHelperInfo *)t1;
        ((VObj_24_0_48D5 *)t1)->f0(modelInstanceSwap, castShadow, 0);
        this->Hide();
        int v1 = 0;
        int v2 = 0;
        int v3 = 0;
        World::ModelInstanceArticle *t2 = this->modelHelperInfo->modelArticle;
        float t3 = this->modelOG->Mat.pos.z;
        float t4 = this->modelOG->Mat.pos.y;
        float t5 = this->modelOG->Mat.pos.x;
        float t6 = this->modelOG->Mat.at.z;
        float t7 = this->modelOG->Mat.at.y;
        float t8 = this->modelOG->Mat.at.x;
        float t9 = this->modelOG->Mat.up.z;
        float t10 = this->modelOG->Mat.up.y;
        float t11 = this->modelOG->Mat.up.x;
        float t12 = this->modelOG->Mat.right.z;
        float t13 = this->modelOG->Mat.right.y;
        *(float *)((char *)t2 + 0x28) = this->modelOG->Mat.right.x;
        *(float *)((char *)t2 + 0x2c) = t11;
        *(float *)((char *)t2 + 0x30) = t8;
        *(float *)((char *)t2 + 0x34) = t5;
        *(float *)((char *)t2 + 0x38) = t13;
        *(float *)((char *)t2 + 0x3c) = t10;
        *(float *)((char *)t2 + 0x40) = t7;
        *(float *)((char *)t2 + 0x44) = t4;
        *(float *)((char *)t2 + 0x48) = t12;
        *(float *)((char *)t2 + 0x4c) = t9;
        *(float *)((char *)t2 + 0x50) = t6;
        *(float *)((char *)t2 + 0x54) = t3;
        if (fabsf(t2->model.rootTransform.v[0].data.x - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(t2->model.rootTransform.v[0].data.y - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v3 = 1;
        }
        if (v3 && fabsf(t2->model.rootTransform.v[0].data.z - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v2 = 1;
        }
        if (v2 && fabsf(t2->model.rootTransform.v[0].data.w - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v1 = 1;
        }
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(t2->model.rootTransform.v[1].data.x - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(t2->model.rootTransform.v[1].data.y - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(t2->model.rootTransform.v[1].data.z - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(t2->model.rootTransform.v[1].data.w - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(t2->model.rootTransform.v[2].data.x - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(t2->model.rootTransform.v[2].data.y - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(t2->model.rootTransform.v[2].data.z - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(t2->model.rootTransform.v[2].data.w - ((const World::ModelInstanceArticle *)t2)->model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v7 = 1;
        }
        if (!(((((v1 != 0) & v4) != 0) & v7) != 0) || t2->model.childTransformDirty) {
            t2->model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t14 = t2->model.xforms->data;
            t2->model.CalcWorldChildTransforms(t14);
            bool v10;
            if ((*(int *)((char *)t2 + 0x4c) | (*(int *)((char *)t2 + 0x34) | *(int *)((char *)t2 + 0x44))) | (*(int *)((char *)t2 + 0x48) | (*(int *)((char *)t2 + 0x30) | *(int *)((char *)t2 + 0x40)))) {
                v10 = false;
            } else if ((*(int *)((char *)t2 + 0x3c) ^ *(int *)((char *)t2 + 0x50)) | ((*(int *)((char *)t2 + 0x2c) | *(int *)((char *)t2 + 0x38)) | (*(int *)((char *)t2 + 0x54) | (*(int *)((char *)t2 + 0x28) ^ *(int *)((char *)t2 + 0x3c))))) {
                v10 = false;
            } else {
                v10 = *(int *)((char *)t2 + 0x28) == 0x3f800000;
            }
            unsigned short t15 = t2->model.renderableCount;
            int v11;
            Graphics::Renderable3DTransform *v12;
            for (v11 = 0; v11 != t15; v11++) {
                if (t2->model.renderableTransformMap[v11] | (v10 == 0)) {
                    v12 = &t14[t2->model.renderableTransformMap[v11]];
                } else {
                    v12 = &Graphics::Renderable3DTransform::g_identity;
                }
                Graphics::Renderable3D *t16 = t2->model.renderables[v11];
                void (Graphics::Renderable3D::*fn13)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                (t16->*fn13)(v12);
            }
        }
        Graphics::Scene *t17 = World::WorldPrivate::primaryScene;
        World::ModelInstanceArticle *t18 = this->modelHelperInfo->modelArticle;
        int v14;
        for (v14 = 0; v14 < t18->model.renderableCount; v14++) {
            if (t18->model.renderables[v14]->showScene != t17) {
                t18->model.renderables[v14]->showScene = t17;
                Graphics::Renderable3D *t19 = t18->model.renderables[v14];
                void (Graphics::Scene::*fn15)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                (t17->*fn15)(t19);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800815B0, size 0x4BC, line 364. Compiles, but does not match the original code.
void World::xOGEntityWithModel::SetTransform(const xMat4x3 &a0) {
    Math::Matrix43 ngMatrix;
    ngMatrix.v[2].data.w = a0.pos.z;
    ngMatrix.v[0].data.x = a0.right.x;
    ngMatrix.v[0].data.y = a0.up.x;
    ngMatrix.v[0].data.z = a0.at.x;
    ngMatrix.v[0].data.w = a0.pos.x;
    ngMatrix.v[1].data.x = a0.right.y;
    ngMatrix.v[1].data.y = a0.up.y;
    ngMatrix.v[1].data.z = a0.at.y;
    ngMatrix.v[1].data.w = a0.pos.y;
    ngMatrix.v[2].data.x = a0.right.z;
    ngMatrix.v[2].data.y = a0.up.z;
    ngMatrix.v[2].data.z = a0.at.z;
    int v1 = 0;
    int v2 = 0;
    int v3 = 0;
    this->mModelArt.model.rootTransform = ngMatrix;
    if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
        v3 = 1;
    }
    if (v3 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
        v2 = 1;
    }
    if (v2 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
        v1 = 1;
    }
    int v4 = 0;
    int v5 = 0;
    int v6 = 0;
    if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
        v6 = 1;
    }
    if (v6 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
        v5 = 1;
    }
    if (v5 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
        v4 = 1;
    }
    int v7 = 0;
    int v8 = 0;
    int v9 = 0;
    if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
        v9 = 1;
    }
    if (v9 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
        v8 = 1;
    }
    if (v8 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::xOGEntityWithModel *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
        v7 = 1;
    }
    if (!(((((v1 != 0) & v4) != 0) & v7) != 0) || this->mModelArt.model.childTransformDirty) {
        this->mModelArt.model.childTransformDirty = false;
        Graphics::Renderable3DTransform *t1 = this->mModelArt.model.xforms->data;
        this->mModelArt.model.CalcWorldChildTransforms(t1);
        bool v10;
        if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
            v10 = false;
        } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
            v10 = false;
        } else {
            v10 = *(int *)((char *)this + 0x48) == 0x3f800000;
        }
        unsigned short t2 = this->mModelArt.model.renderableCount;
        int v11;
        Graphics::Renderable3DTransform *v12;
        for (v11 = 0; v11 != t2; v11++) {
            if (this->mModelArt.model.renderableTransformMap[v11] | (v10 == 0)) {
                v12 = &t1[this->mModelArt.model.renderableTransformMap[v11]];
            } else {
                v12 = &Graphics::Renderable3DTransform::g_identity;
            }
            Graphics::Renderable3D *t3 = this->mModelArt.model.renderables[v11];
            void (Graphics::Renderable3D::*fn13)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
            (t3->*fn13)(v12);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80081430, size 0x17C, line 371. Compiles, but does not match the original code.
void World::xOGEntityWithModel::SetColorMutiplier(float a0, float a1, float a2, float a3) {
    float v2;
    if (a0 >= 0.0f && a0 <= 1.0f) {
        v2 = a0;
    } else {
        v2 = this->colorMultiplier.data.x;
    }
    float v3;
    if (a1 >= 0.0f && a1 <= 1.0f) {
        v3 = a1;
    } else {
        v3 = this->colorMultiplier.data.y;
    }
    float v4;
    if (a2 >= 0.0f && a2 <= 1.0f) {
        v4 = a2;
    } else {
        v4 = this->colorMultiplier.data.z;
    }
    float v5;
    if (a3 >= 0.0f && a3 <= 1.0f) {
        v5 = a3;
    } else {
        v5 = this->colorMultiplier.data.w;
    }
    this->colorMultiplier.data.x = v2;
    this->colorMultiplier.data.y = v3;
    this->colorMultiplier.data.z = v4;
    this->colorMultiplier.data.w = v5;
    int i;
    World::ModelInstanceArticle *t1 = this->GetModelArticle();
    i = 0;
    for (; i < t1->model.renderableCount; i++) {
        Graphics::Renderable3D *t2 = t1->model.renderables[i];
        if (t2->colorMulHandle != 65535) {
            void (Graphics::Renderable::*fn6)(Math::Vector4) = &Graphics::Renderable::SetColorMultiplier;
            (t2->*fn6)(this->colorMultiplier);
        }
    }
}
#endif

// 0x80081370, size 0xC0, line 395
void World::xOGEntityWithModel::SetColorMulAlpha(float alpha) {
    int i;
    World::ModelInstanceArticle *t1 = this->GetModelArticle();
    i = 0;
    for (; i < t1->model.renderableCount; i++) {
        Graphics::Renderable3D *t2 = t1->model.renderables[i];
        if (t2->colorMulHandle != 65535) {
            void (Graphics::Renderable::*fn1)(float) = &Graphics::Renderable::SetColorMulAlpha;
            (t2->*fn1)(alpha);
        }
    }
}

// 0x80081020, size 0x2F4, line 417
// TODO: void World::xOGEntityWithModel::ResetColorMultiplier(bool)
//   locals: bool hasColorMul; int i; unsigned long long *curInstParam; unsigned int i; unsigned int dwordSize; int paramCo
//           unt; World::ModelInstanceParamData *result; float *colorMulSource; Math::Vector4 newColor

// 0x80080F40, size 0xD8, line 484
// TODO: void World::xOGEntityWithModel::SetOutlineAlpha(float)
//   locals: Graphics::Model *model; int i
