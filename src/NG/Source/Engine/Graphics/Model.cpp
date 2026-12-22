#ifdef NON_MATCHING
// 0x80254B6C, size 0x190, line 13. Compiles, but does not match the original code.
void Graphics::Model::Create(const Graphics::ModelPrototype *a0, Graphics::Geometry *const *a1, Graphics::Renderable3D *const *a2, const Math::Matrix43 &a3, Graphics::ModelXformBuffer *a4, Graphics::ModelJointBuffer *a5, Math::Matrix43 *a6) {
    unsigned short *t1;
    unsigned short *t2;
    unsigned short t3;
    Math::Matrix43 *v1;
    Graphics::Renderable3D *t8;
    Graphics::Renderable3D *t10;
    Graphics::Renderable3D *t12;
    Graphics::Renderable3D *t14;
    int t6;
    Graphics::Renderable3D *t9;
    Graphics::Renderable3D *t11;
    Graphics::Renderable3D *t13;
    int v2;
    Graphics::Renderable3D *const *v6;
    Graphics::Renderable3D *const *v3;
    int t15;
    int v5;
    int v4;
    int i;
    unsigned short t5;
    unsigned short t4;
    t1 = a0->childTransformParents;
    t2 = a0->renderableTransformMap;
    t3 = a0->renderableCount;
    t4 = a0->childTransformCount;
    t5 = a0->refRenderableCount;
    if (!a6) {
        v1 = a0->childTransforms;
    } else {
        v1 = a6;
    }
    if (t3 > 0) {
        t6 = t3 - 8;
        if ((int)t3 > 8) {
            if (t3 >= 0 && t3 <= 0x7ffffffe) {
                v2 = 1;
            } else {
                v2 = 0;
            }
            if (v2 && t6 > 0) {
                v3 = a2;
                i = 0;
                for (int i7 = 0; i7 < (unsigned int)(t6 + 7) >> 3; i7++) {
                    t8 = v3[1];
                    (*v3)->showScene = 0;
                    t9 = v3[2];
                    t8->showScene = 0;
                    t10 = v3[3];
                    t9->showScene = 0;
                    t11 = v3[4];
                    t10->showScene = 0;
                    t12 = v3[5];
                    t11->showScene = 0;
                    t13 = v3[6];
                    t12->showScene = 0;
                    t14 = v3[7];
                    t13->showScene = 0;
                    t14->showScene = 0;
                    v3 += 8;
                    i += 8;
                }
                v4 = i;
            } else {
                v4 = 0;
            }
            v5 = v4;
        } else {
            v5 = 0;
        }
        t15 = t3 - v5;
        if (v5 < t3) {
            v6 = &a2[v5];
            for (int i16 = 0; i16 < t15; i16++) {
                (*v6)->showScene = 0;
                v6++;
            }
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
void Graphics::Model::Destroy() {
    unsigned short t1;
    unsigned short t2;
    int t3;
    int v3;
    int t4;
    int v1;
    int i;
    int v2;
    t1 = *(unsigned short *)((char *)*(int *)((char *)this + 0x30) + 0x24);
    t2 = *(unsigned short *)((char *)*(int *)((char *)this + 0x30) + 0x26);
    t3 = *(int *)*(int *)((char *)this + 0x30);
    t4 = *(int *)((char *)*(int *)((char *)this + 0x30) + 0x4);
    i = 0;
    v1 = t4;
    while (i < t2) {
        ((VObj_0_18_E8EA *)*(int *)((char *)t3 + *(unsigned short *)v1 * 4))->f18(*(int *)((char *)*(int *)((char *)this + 0x38) + i * 4));
        i++;
        v1 += 2;
    }
    v2 = 0;
    v3 = t3;
    while (v2 != t1) {
        ((VObj_0_14_E8EA *)*(int *)v3)->f14(*(int *)((char *)*(int *)((char *)this + 0x34) + v2 * 4));
        v2++;
        v3 += 4;
    }
}
#endif

// 0x80254DB8, size 0x4, line 109
void Graphics::Model::DestroyTemporary() {
}

#ifdef NON_MATCHING
// 0x80254DBC, size 0x4B0, line 136. Compiles, but does not match the original code.
void Graphics::Model::CalcWorldChildTransforms(Graphics::Renderable3DTransform *out) const {
    float t2;
    float t4;
    float v3;
    float v4;
    float t7;
    float t8;
    float t9;
    float v5;
    float v6;
    float t3;
    int i;
    unsigned short t6;
    float t5;
    float t10;
    float t1;
    t1 = *(int *)((char *)this + 0x4) * *(int *)((char *)this + 0x4) + *(int *)((char *)this + 0x14) * *(int *)((char *)this + 0x14);
    t2 = *(int *)this * *(int *)this + *(int *)((char *)this + 0x10) * *(int *)((char *)this + 0x10) + *(int *)((char *)this + 0x20) * *(int *)((char *)this + 0x20);
    t3 = *(int *)((char *)this + 0x24) * *(int *)((char *)this + 0x24);
    t4 = *(int *)((char *)this + 0x8) * *(int *)((char *)this + 0x8) + *(int *)((char *)this + 0x18) * *(int *)((char *)this + 0x18) + *(int *)((char *)this + 0x28) * *(int *)((char *)this + 0x28);
    out->worldMat = this->rootTransform;
    if (t2 > t1 + t3) {
        v3 = t2;
    } else {
        v3 = t1 + t3;
    }
    if (v3 > t4) {
        v4 = v3;
    } else {
        v4 = t4;
    }
    t5 = v4 * xrsqrt(v4);
    Math::Vector tmp2 = ((Math::Matrix33 *)out)->GetRecipScale();
    *(float *)((char *)out + 0x30) = tmp2.data.x;
    t6 = *(unsigned short *)((char *)this + 0x4a);
    *(float *)((char *)out + 0x34) = tmp2.data.y;
    *(float *)((char *)out + 0x38) = tmp2.data.z;
    *(float *)((char *)out + 0x3c) = t5;
    i = 0;
    while (i != t6) {
        PSMTXConcat(&out[*(unsigned short *)((char *)*(int *)((char *)this + 0x40) + i * 2)], (void *)(*(int *)((char *)this + 0x3c) + i * 48), &out[i + 1]);
        t7 = *(int *)&out[i + 1] * *(int *)&out[i + 1] + *(int *)((char *)&out[i + 1] + 0x10) * *(int *)((char *)&out[i + 1] + 0x10) + *(int *)((char *)&out[i + 1] + 0x20) * *(int *)((char *)&out[i + 1] + 0x20);
        t8 = *(int *)((char *)&out[i + 1] + 0x4) * *(int *)((char *)&out[i + 1] + 0x4) + *(int *)((char *)&out[i + 1] + 0x14) * *(int *)((char *)&out[i + 1] + 0x14) + *(int *)((char *)&out[i + 1] + 0x24) * *(int *)((char *)&out[i + 1] + 0x24);
        t9 = *(int *)((char *)&out[i + 1] + 0x8) * *(int *)((char *)&out[i + 1] + 0x8) + *(int *)((char *)&out[i + 1] + 0x18) * *(int *)((char *)&out[i + 1] + 0x18) + *(int *)((char *)&out[i + 1] + 0x28) * *(int *)((char *)&out[i + 1] + 0x28);
        if (t7 > t8) {
            v5 = t7;
        } else {
            v5 = t8;
        }
        if (v5 > t9) {
            v6 = v5;
        } else {
            v6 = t9;
        }
        t10 = v6 * xrsqrt(v6);
        Math::Vector tmp1 = ((Math::Matrix33 *)&out[i + 1])->GetRecipScale();
        *(float *)((char *)&out[i + 1] + 0x30) = tmp1.data.x;
        *(float *)((char *)&out[i + 1] + 0x34) = tmp1.data.y;
        *(float *)((char *)&out[i + 1] + 0x38) = tmp1.data.z;
        *(float *)((char *)&out[i + 1] + 0x3c) = t10;
        i++;
    }
}
#endif

// 0x8025548C, size 0xC, line 154
unsigned short Graphics::Model::GetPartCount() const {
    return this->modelProto->modelPartCount;
}

// 0x80255498, size 0xF8, line 161
// TODO: void Graphics::Model::ShowPart(Graphics::Scene *, unsigned int)
//   locals: unsigned short modelPartCount; int i; int rendStartIndex; int j

// 0x80255590, size 0xFC, line 187
// TODO: void Graphics::Model::HidePart(Graphics::Scene *, unsigned int)
//   locals: unsigned short modelPartCount; int i; int rendStartIndex; int j

// 0x8025568C, size 0xBC, line 216
// TODO: void Graphics::Model::AmendLODScale(float)
//   locals: int i
