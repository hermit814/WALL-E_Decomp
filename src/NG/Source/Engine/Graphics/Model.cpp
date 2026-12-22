#ifdef NON_MATCHING
// 0x80254B6C, size 0x190, line 13. Compiles, but does not match the original code.
void Graphics::Model::Create(const Graphics::ModelPrototype *a0, Graphics::Geometry *const *a1, Graphics::Renderable3D *const *a2, const Math::Matrix43 &a3, Graphics::ModelXformBuffer *a4, Graphics::ModelJointBuffer *a5, Math::Matrix43 *a6) {
    unsigned short t1 = a0->renderableCount;
    Math::Matrix43 *v1;
    if (!a6) {
        v1 = a0->childTransforms;
    } else {
        v1 = a6;
    }
    if (t1 > 0) {
        int t2 = t1 - 8;
        int v5;
        if (t1 > 8) {
            int v2;
            if (t1 >= 0 && t1 <= 0x7ffffffe) {
                v2 = 1;
            } else {
                v2 = 0;
            }
            int v4;
            if (v2 && t2 > 0) {
                Graphics::Renderable3D *const *v3 = a2;
                int i = 0;
                for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                    Graphics::Renderable3D *t4 = v3[1];
                    (*v3)->showScene = 0;
                    Graphics::Renderable3D *t5 = v3[2];
                    t4->showScene = 0;
                    Graphics::Renderable3D *t6 = v3[3];
                    t5->showScene = 0;
                    Graphics::Renderable3D *t7 = v3[4];
                    t6->showScene = 0;
                    Graphics::Renderable3D *t8 = v3[5];
                    t7->showScene = 0;
                    Graphics::Renderable3D *t9 = v3[6];
                    t8->showScene = 0;
                    Graphics::Renderable3D *t10 = v3[7];
                    t9->showScene = 0;
                    t10->showScene = 0;
                    v3 = v3 + 8;
                    i = i + 8;
                }
                v4 = i;
            } else {
                v4 = 0;
            }
            v5 = v4;
        } else {
            v5 = 0;
        }
        int t11 = t1 - v5;
        if (v5 < t1) {
            Graphics::Renderable3D *const *v6 = &a2[v5];
            for (int i12 = 0; i12 < t11; i12++) {
                (*v6)->showScene = 0;
                v6 = v6 + 1;
            }
        }
    }
    this->modelProto = (Graphics::ModelPrototype *)a0;
    this->geoms = (Graphics::Geometry **)a1;
    this->renderables = (Graphics::Renderable3D **)a2;
    this->rootTransform = a3;
    this->childTransforms = v1;
    this->childTransformParents = a0->childTransformParents;
    this->renderableTransformMap = a0->renderableTransformMap;
    this->renderableCount = t1;
    this->childTransformCount = a0->childTransformCount;
    this->refRenderableCount = a0->refRenderableCount;
    this->xforms = a4;
    this->joints = a5;
}
#endif

// 0x80254CFC, size 0xBC, line 74
// TODO: void Graphics::Model::Destroy()
//   locals: int rendCount; Graphics::Builder **builders; int i; int end

// 0x80254DB8, size 0x4, line 109
void Graphics::Model::DestroyTemporary() {
}

// 0x80254DBC, size 0x4B0, line 136
// TODO: void Graphics::Model::CalcWorldChildTransforms(Graphics::Renderable3DTransform *) const
//   locals: int end; int i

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
