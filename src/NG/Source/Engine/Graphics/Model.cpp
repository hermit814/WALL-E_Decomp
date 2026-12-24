#ifdef NON_MATCHING
// 0x80254B6C, size 0x190, line 13. Compiles, but does not match the original code.
void Graphics::Model::Create(const Graphics::ModelPrototype *a0, Graphics::Geometry *const *a1, Graphics::Renderable3D *const *a2, const Math::Matrix43 &a3, Graphics::ModelXformBuffer *a4, Graphics::ModelJointBuffer *a5, Math::Matrix43 *a6) {
    unsigned short *t1 = a0->childTransformParents;
    unsigned short *t2 = a0->renderableTransformMap;
    unsigned short t3 = a0->renderableCount;
    unsigned short t4 = a0->childTransformCount;
    unsigned short t5 = a0->refRenderableCount;
    Math::Matrix43 *v1;
    if (!a6) {
        v1 = a0->childTransforms;
    } else {
        v1 = a6;
    }
    if (t3 > 0) {
        int i;
        for (i = 0; i < t3; i++) {
            (&a2[0])[i]->showScene = 0;
        }
    }
    this->modelProto = (Graphics::ModelPrototype *)a0;
    this->geoms = (Graphics::Geometry **)a1;
    this->renderables = (Graphics::Renderable3D **)a2;
    this->rootTransform = a3;
    this->childTransforms = v1;
    this->childTransformParents = t1;
    this->renderableTransformMap = t2;
    this->renderableCount = t3;
    this->childTransformCount = t4;
    this->refRenderableCount = t5;
    this->xforms = a4;
    this->joints = a5;
}
#endif

#ifdef NON_MATCHING
// 0x80254CFC, size 0xBC, line 74. Compiles, but does not match the original code.
static inline void Destroy_l1(Graphics::Model *self, int i_2, unsigned short t1, Graphics::Builder **t3) {
    for (; i_2 != t1; i_2++) {
        t3[i_2]->DestroyGeometry(self->geoms[i_2]);
    }
}
void Graphics::Model::Destroy() {
    unsigned short t1 = this->modelProto->geomCount;
    unsigned short t2 = this->modelProto->renderableCount;
    Graphics::Builder **t3 = this->modelProto->builders;
    unsigned short *t4 = this->modelProto->renderableGeomMap;
    int i = 0;
    for (; i < t2; i++) {
        ((VObj_0_18_F26B *)t3[t4[i]])->f18(this->renderables[i]);
    }
    int i_2 = 0;
    Destroy_l1(this, i_2, t1, t3);
}
#endif

// 0x80254DB8, size 0x4, line 109
void Graphics::Model::DestroyTemporary() {
}

#ifdef NON_MATCHING
// 0x80254DBC, size 0x4B0, line 136. Compiles, but does not match the original code.
void Graphics::Model::CalcWorldChildTransforms(Graphics::Renderable3DTransform *out) const {
    float t1 = *(int *)this;
    float t2 = *(int *)((char *)this + 0x8);
    float t3 = *(int *)((char *)this + 0x14);
    float t4 = *(int *)((char *)this + 0x18);
    float t5 = *(int *)((char *)this + 0x4);
    float t6 = *(int *)((char *)this + 0x10);
    float t7 = *(int *)((char *)this + 0x20);
    float t8 = *(int *)((char *)this + 0x24);
    float t9 = *(int *)((char *)this + 0x28);
    float t10 = t5 * t5 + t3 * t3;
    float t11 = t1 * t1 + t6 * t6 + t7 * t7;
    float t12 = t8 * t8;
    float t13 = t2 * t2 + t4 * t4 + t9 * t9;
    out->worldMat = this->rootTransform;
    float v3;
    if (t11 > t10 + t12) {
        v3 = t11;
    } else {
        v3 = t10 + t12;
    }
    float v4;
    if (v3 > t13) {
        v4 = v3;
    } else {
        v4 = t13;
    }
    float t14 = v4 * xrsqrt(v4);
    Math::Vector tmp2 = ((Math::Matrix33 *)out)->GetRecipScale();
    out->recipScale.data.x = tmp2.data.x;
    unsigned short t15 = this->childTransformCount;
    out->recipScale.data.y = tmp2.data.y;
    out->recipScale.data.z = tmp2.data.z;
    out->recipScale.data.w = t14;
    int i = 0;
    while (i != t15) {
        PSMTXConcat(&out[this->childTransformParents[i]], &this->childTransforms[i], &out[i + 1]);
        float t16 = *(int *)((char *)&out[i + 1] + 0x14);
        float t17 = *(int *)&out[i + 1];
        float t18 = *(int *)((char *)&out[i + 1] + 0x10);
        float t19 = *(int *)((char *)&out[i + 1] + 0x8);
        float t20 = *(int *)((char *)&out[i + 1] + 0x4);
        float t21 = *(int *)((char *)&out[i + 1] + 0x20);
        float t22 = *(int *)((char *)&out[i + 1] + 0x18);
        float t23 = *(int *)((char *)&out[i + 1] + 0x24);
        float t24 = *(int *)((char *)&out[i + 1] + 0x28);
        float t25 = t17 * t17 + t18 * t18 + t21 * t21;
        float t26 = t20 * t20 + t16 * t16 + t23 * t23;
        float t27 = t19 * t19 + t22 * t22 + t24 * t24;
        float v5;
        if (t25 > t26) {
            v5 = t25;
        } else {
            v5 = t26;
        }
        float v6;
        if (v5 > t27) {
            v6 = v5;
        } else {
            v6 = t27;
        }
        float t28 = v6 * xrsqrt(v6);
        Math::Vector tmp1 = ((Math::Matrix33 *)&out[i + 1])->GetRecipScale();
        out[i + 1].recipScale.data.x = tmp1.data.x;
        out[i + 1].recipScale.data.y = tmp1.data.y;
        out[i + 1].recipScale.data.z = tmp1.data.z;
        out[i + 1].recipScale.data.w = t28;
        i++;
    }
}
#endif

// 0x8025548C, size 0xC, line 154
unsigned short Graphics::Model::GetPartCount() const {
    return this->modelProto->modelPartCount;
}

#ifdef NON_MATCHING
// 0x80255498, size 0xF8, line 161. Compiles, but does not match the original code.
void Graphics::Model::ShowPart(Graphics::Scene *scene, unsigned int a1) {
    World::ModelPartDefinition *t1 = this->modelProto->modelPartDefinitions;
    unsigned short modelPartCount = this->modelProto->modelPartCount;
    if (a1 < modelPartCount) {
        int i;
        i = 0;
        int j;
        int rendStartIndex;
        for (; i < modelPartCount; i++) {
            if (a1 == t1[i].partIndex) {
                modelPartCount = i;
                rendStartIndex = t1[modelPartCount].rendStartIndex;
                j = 0;
                for (; j < t1[modelPartCount].rendCount; j++) {
                    if ((&this->renderables[rendStartIndex])[j]->showScene != scene) {
                        (&this->renderables[rendStartIndex])[j]->showScene = scene;
                        int t2 = *(int *)((char *)this->renderables + (j * 4 + (rendStartIndex << 2)));
                        void (Graphics::Scene::*fn1)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                        (scene->*fn1)((Graphics::Renderable *)t2);
                    }
                }
                break;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80255590, size 0xFC, line 187. Compiles, but does not match the original code.
void Graphics::Model::HidePart(Graphics::Scene *scene, unsigned int a1) {
    World::ModelPartDefinition *t1 = this->modelProto->modelPartDefinitions;
    unsigned short modelPartCount = this->modelProto->modelPartCount;
    if (a1 < modelPartCount) {
        int i;
        i = 0;
        int j;
        int rendStartIndex;
        for (; i < modelPartCount; i++) {
            if (a1 == t1[i].partIndex) {
                modelPartCount = i;
                rendStartIndex = t1[modelPartCount].rendStartIndex;
                j = 0;
                for (; j < t1[modelPartCount].rendCount; j++) {
                    if ((&this->renderables[rendStartIndex])[j]->showScene) {
                        (&this->renderables[rendStartIndex])[j]->showScene = 0;
                        int t2 = *(int *)((char *)this->renderables + (j * 4 + (rendStartIndex << 2)));
                        void (Graphics::Scene::*fn1)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                        (scene->*fn1)((Graphics::Renderable *)t2);
                    }
                }
                break;
            }
        }
    }
}
#endif

char zz_data_18[220] = { 1 };

// 0x8025568C, size 0xBC, line 216
void Graphics::Model::AmendLODScale(float lodScale) {
    int i = this->renderableCount - 1;
    for (; i >= 0; i--) {
        Graphics::Renderable3D *t1 = this->renderables[i];
        void (Graphics::Renderable3D::*fn1)(float, float);
        float t2 = t1->geom->offDist;
        float t3 = lodScale * t1->geom->vertLodDist;
        fn1 = &Graphics::Renderable3D::SetLOD;
        (t1 ->* fn1)(lodScale * t2, t3);
    }
}
