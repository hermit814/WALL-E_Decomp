#ifdef NON_MATCHING
// 0x80157CC0, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801583E0, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80158B00, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80159220, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80159940, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8015A060, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8015A780, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8015AEA0, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8015B5C0, size 0x5E4, line 108. Compiles, but does not match the original code.
void World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>::UpdateRender() {
    xMat4x3 *renderMat;
    xMat4x3 scaledMat;
    xMat4x3 modifiedRenderMat;
    Math::Matrix43 ngRenderMat;
    if (this->modelOG) {
        renderMat = &this->modelOG->Mat;
        if (this->modelOG->Scale.x > 0.0f) {
            float t1 = renderMat->right.z * this->modelOG->Scale.x;
            float t2 = renderMat->right.y * this->modelOG->Scale.x;
            float t3 = this->modelOG->Scale.z;
            float t4 = this->modelOG->Scale.y;
            scaledMat.right.x = renderMat->right.x * this->modelOG->Scale.x;
            scaledMat.right.y = t2;
            scaledMat.right.z = t1;
            float t5 = renderMat->up.y * t4;
            float t6 = renderMat->up.x * t4;
            scaledMat.up.z = renderMat->up.z * t4;
            scaledMat.up.x = t6;
            scaledMat.up.y = t5;
            float t7 = renderMat->at.y * t3;
            float t8 = renderMat->at.x * t3;
            scaledMat.at.z = renderMat->at.z * t3;
            scaledMat.at.x = t8;
            scaledMat.at.y = t7;
            scaledMat.pos.x = renderMat->pos.x;
            scaledMat.pos.y = renderMat->pos.y;
            float v1 = renderMat->pos.z;
            scaledMat.pos.z = v1;
            renderMat = &scaledMat;
        }
        if (this->npcOGEntity) {
            xMat3x3 *v2;
            if (this->npcOGEntity->modelOnlyMatSet) {
                v2 = &this->npcOGEntity->modelOnlyMat;
            } else {
                v2 = 0;
            }
            if (v2) {
                xMat3x3Mul(&modifiedRenderMat, v2, renderMat);
                modifiedRenderMat.pos.x = renderMat->pos.x;
                modifiedRenderMat.pos.y = renderMat->pos.y;
                float v3 = renderMat->pos.z;
                modifiedRenderMat.pos.z = v3;
                renderMat = &modifiedRenderMat;
            }
        }
        float t9 = renderMat->pos.z;
        float t10 = renderMat->pos.y;
        float t11 = renderMat->pos.x;
        float t12 = renderMat->at.z;
        float t13 = renderMat->at.y;
        float t14 = renderMat->at.x;
        float t15 = renderMat->up.z;
        float t16 = renderMat->up.y;
        float t17 = renderMat->up.x;
        float t18 = renderMat->right.z;
        float t19 = renderMat->right.y;
        ngRenderMat.v[0].data.x = renderMat->right.x;
        ngRenderMat.v[0].data.y = t17;
        ngRenderMat.v[0].data.z = t14;
        ngRenderMat.v[0].data.w = t11;
        ngRenderMat.v[1].data.x = t19;
        ngRenderMat.v[1].data.y = t16;
        ngRenderMat.v[1].data.z = t13;
        ngRenderMat.v[1].data.w = t10;
        ngRenderMat.v[2].data.x = t18;
        ngRenderMat.v[2].data.y = t15;
        ngRenderMat.v[2].data.z = t12;
        ngRenderMat.v[2].data.w = t9;
        unsigned int t20 = this->modelOG->renderCustomizerMask;
        ((VObj_0_4_CAE7 *)&this->mModelArt)->f4(t20);
        this->mModelArt.model.rootTransform = ngRenderMat;
        int v4 = 0;
        int v5 = 0;
        int v6 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[0].data.x - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[0].data.y - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
            v6 = 1;
        }
        if (v6 && fabsf(this->mModelArt.model.rootTransform.v[0].data.z - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
            v5 = 1;
        }
        if (v5 && fabsf(this->mModelArt.model.rootTransform.v[0].data.w - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
            v4 = 1;
        }
        int v7 = 0;
        int v8 = 0;
        int v9 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[1].data.x - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[1].data.y - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
            v9 = 1;
        }
        if (v9 && fabsf(this->mModelArt.model.rootTransform.v[1].data.z - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
            v8 = 1;
        }
        if (v8 && fabsf(this->mModelArt.model.rootTransform.v[1].data.w - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
            v7 = 1;
        }
        int v10 = 0;
        int v11 = 0;
        int v12 = 0;
        if (fabsf(this->mModelArt.model.rootTransform.v[2].data.x - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->mModelArt.model.rootTransform.v[2].data.y - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
            v12 = 1;
        }
        if (v12 && fabsf(this->mModelArt.model.rootTransform.v[2].data.z - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
            v11 = 1;
        }
        if (v11 && fabsf(this->mModelArt.model.rootTransform.v[2].data.w - ((const World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *)this)->mModelArt.model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
            v10 = 1;
        }
        if (!(((((v4 != 0) & v7) != 0) & v10) != 0) || this->mModelArt.model.childTransformDirty) {
            this->mModelArt.model.childTransformDirty = false;
            Graphics::Renderable3DTransform *t21 = this->mModelArt.model.xforms->data;
            this->mModelArt.model.CalcWorldChildTransforms(t21);
            bool v13;
            if ((*(int *)((char *)this + 0x6c) | (*(int *)((char *)this + 0x54) | *(int *)((char *)this + 0x64))) | (*(int *)((char *)this + 0x68) | (*(int *)((char *)this + 0x50) | *(int *)((char *)this + 0x60)))) {
                v13 = false;
            } else if ((*(int *)((char *)this + 0x5c) ^ *(int *)((char *)this + 0x70)) | ((*(int *)((char *)this + 0x4c) | *(int *)((char *)this + 0x58)) | (*(int *)((char *)this + 0x74) | (*(int *)((char *)this + 0x48) ^ *(int *)((char *)this + 0x5c))))) {
                v13 = false;
            } else {
                v13 = *(int *)((char *)this + 0x48) == 0x3f800000;
            }
            unsigned short t22 = this->mModelArt.model.renderableCount;
            int v14;
            Graphics::Renderable3DTransform *v15;
            for (renderMat = 0, v14 = 0; v14 != t22; renderMat = (xMat4x3 *)&renderMat->right.y, v14++) {
                if (this->mModelArt.model.renderableTransformMap[v14] | (v13 == 0)) {
                    v15 = &t21[this->mModelArt.model.renderableTransformMap[v14]];
                } else {
                    v15 = &Graphics::Renderable3DTransform::g_identity;
                }
                int t23 = *(int *)((char *)this->mModelArt.model.renderables + (int)renderMat);
                void (Graphics::Renderable3D::*fn16)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
                ((Graphics::Renderable3D *)t23->*fn16)(v15);
            }
        }
    }
}
#endif

// 0x801582B0, size 0x58, line 151
void World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x801589D0, size 0x58, line 151
void World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x801590F0, size 0x58, line 151
void World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x80159810, size 0x58, line 151
void World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x80159F30, size 0x58, line 151
void World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x8015A650, size 0x58, line 151
void World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x8015AD70, size 0x58, line 151
void World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x8015B490, size 0x58, line 151
void World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x8015BBB0, size 0x58, line 151
void World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>::RegisterContext(World::xOGEntityContext *a0) {
    this->npcOGEntity = ((NPCNGEntityContext *)a0)->npcOGEntity;
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (t1) {
        xModelSetArticle((xModelInstance *)t1, &this->mModelArt);
        this->modelOG->renderCustomizerMask = -1;
    }
}

// 0x80158310, size 0xC8, line 160
static inline void UnregisterContext_inl1(World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *t2) {
    Graphics::Scene *t1 = World::WorldPrivate::primaryScene;
    for (int v1 = 0; t2->mModelArt.model.renderableCount > v1; ++v1) {
        if (t2->mModelArt.model.renderables[v1]->showScene) {
            t2->mModelArt.model.renderables[v1]->showScene = 0;
            Graphics::Renderable3D **t3 = t2->mModelArt.model.renderables;
            Graphics::Renderable3D *t4 = t3[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1 ->* fn2)(t4);
        }
    }
    t2->modelOG = 0;
}
void World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>::UnregisterContext() {
    if (this->modelOG) {
        xModelRemoveArticle(this->modelOG);
        UnregisterContext_inl1(this);
    }
    this->npcOGEntity = 0;
}

// 0x80158A30, size 0xC8, line 160
static inline void UnregisterContext_inl1_2(Graphics::Scene *t1, World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *t2) {
    for (int v1 = 0; v1 < (&t2->mModelArt.model)->renderableCount; v1++) {
        if ((&t2->mModelArt.model)->renderables[v1]->showScene) {
            (&t2->mModelArt.model)->renderables[v1]->showScene = 0;
            Graphics::Renderable3D *t3 = (&t2->mModelArt.model)->renderables[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1 ->* fn2)(t3);
        }
    }
    t2->modelOG = 0;
}
static inline void UnregisterContext_inl2(xModelInstance *t4, World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *t5) {
    xModelRemoveArticle(t4);
    UnregisterContext_inl1_2(World::WorldPrivate::primaryScene, t5);
}
void World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>::UnregisterContext() {
    if (this->modelOG) {
        UnregisterContext_inl2(this->modelOG, this);
    }
    this->npcOGEntity = 0;
}

// 0x80159150, size 0xC8, line 160
static inline void UnregisterContext_inl1_3(World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *const t2) {
    Graphics::Scene *t1 = World::WorldPrivate::primaryScene;
    Graphics::Model *t3 = &t2->mModelArt.model;
    for (int v1 = 0; v1 < t3->renderableCount; ++v1) {
        if (t2->mModelArt.model.renderables[v1]->showScene) {
            void (Graphics::Scene::*fn2)(Graphics::Renderable *);
            t3->renderables[v1]->showScene = 0;
            Graphics::Renderable3D *t4 = t3->renderables[v1];
            fn2 = &Graphics::Scene::RemoveRenderable;
            (t1 ->* fn2)(t4);
        }
    }
    t2->modelOG = 0;
}
void World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>::UnregisterContext() {
    if (this->modelOG) {
        xModelRemoveArticle(this->modelOG);
        UnregisterContext_inl1_3(this);
    }
    this->npcOGEntity = 0;
}

// 0x80159870, size 0xC8, line 160
static inline void UnregisterContext_inl1_4(World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *const &t2) {
    int v1;
    xModelRemoveArticle(t2->modelOG);
    Graphics::Scene *t1 = World::WorldPrivate::primaryScene;
    for (v1 = 0; t2->mModelArt.model.renderableCount <= v1 == 0; v1++) {
        if (t2->mModelArt.model.renderables[v1]->showScene) {
            t2->mModelArt.model.renderables[v1]->showScene = 0;
            Graphics::Renderable3D *t3 = ((Graphics::Renderable3D **)t2->mModelArt.model.renderables)[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1 ->* fn2)(t3);
        }
    }
    t2->modelOG = 0;
}
static inline void UnregisterContext_inl2_2(World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *t4) {
    UnregisterContext_inl1_4(t4);
}
void World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>::UnregisterContext() {
    if (this->modelOG) {
        UnregisterContext_inl2_2(this);
    }
    this->npcOGEntity = 0;
}

// 0x80159F90, size 0xC8, line 160
static inline Graphics::Scene *UnregisterContext_inl1_5(xModelInstance *t2, Graphics::Scene *t3, World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *t4) {
    if (t2) {
        xModelRemoveArticle(t2);
        Graphics::Scene *t5 = World::WorldPrivate::primaryScene;
        int v1 = 0;
        for (; t4->mModelArt.model.renderableCount > v1; v1++) {
            if (t4->mModelArt.model.renderables[v1]->showScene) {
                t4->mModelArt.model.renderables[v1]->showScene = 0;
                Graphics::Renderable3D *t6 = ((Graphics::Renderable3D **)t4->mModelArt.model.renderables)[v1];
                void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                (t5 ->* fn2)(t6);
            } else {
                continue;
            }
        }
        t4->modelOG = 0;
    }
    t4->npcOGEntity = 0;
    return t3;
}
static inline Graphics::Scene *UnregisterContext_inl2_3() {
    Graphics::Scene *t1;
    return t1;
}
void World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>::UnregisterContext() {
    Graphics::Scene *t1 = UnregisterContext_inl2_3();
    t1 = UnregisterContext_inl1_5(this->modelOG, t1, this);
}

// 0x8015A6B0, size 0xC8, line 160
static inline void UnregisterContext_inl1_6(Graphics::Scene *t1, World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *t2) {
    for (int v1 = 0; t2->mModelArt.model.renderableCount > v1; v1++) {
        if (t2->mModelArt.model.renderables[v1]->showScene) {
            t2->mModelArt.model.renderables[v1]->showScene = 0;
            Graphics::Renderable3D *t3 = t2->mModelArt.model.renderables[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1 ->* fn2)(t3);
        }
    }
    t2->modelOG = 0;
}
static inline void UnregisterContext_inl2_4(World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *t4) {
    UnregisterContext_inl1_6(World::WorldPrivate::primaryScene, t4);
}
void World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>::UnregisterContext() {
    if (this->modelOG) {
        xModelRemoveArticle(this->modelOG);
        UnregisterContext_inl2_4(this);
    }
    this->npcOGEntity = 0;
}

// 0x8015ADD0, size 0xC8, line 160
static inline void UnregisterContext_inl1_7(Graphics::Scene *t1, World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *t2) {
    Graphics::Model &t3 = t2->mModelArt.model;
    for (int v1 = 0; v1 < t3.renderableCount; v1++) {
        if (t3.renderables[v1]->showScene) {
            t3.renderables[v1]->showScene = 0;
            Graphics::Renderable3D *t4 = t3.renderables[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1 ->* fn2)(t4);
        }
    }
    t2->modelOG = 0;
}
static inline void UnregisterContext_inl2_5(World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *t5) {
    UnregisterContext_inl1_7(World::WorldPrivate::primaryScene, t5);
}
void World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>::UnregisterContext() {
    if (this->modelOG) {
        xModelRemoveArticle(this->modelOG);
        UnregisterContext_inl2_5(this);
    }
    this->npcOGEntity = 0;
}

// 0x8015B4F0, size 0xC8, line 160
static inline void UnregisterContext_inl1_8(World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *t2) {
    if (t2->modelOG) {
        xModelRemoveArticle(t2->modelOG);
        Graphics::Scene *t1 = World::WorldPrivate::primaryScene;
        int v1 = 0;
        for (; v1 < t2->mModelArt.model.renderableCount; v1++) {
            if (t2->mModelArt.model.renderables[v1]->showScene) {
                t2->mModelArt.model.renderables[v1]->showScene = 0;
                Graphics::Renderable3D *t3 = t2->mModelArt.model.renderables[v1];
                void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                (t1 ->* fn2)(t3);
            }
        }
        t2->modelOG = 0;
    }
}
void World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>::UnregisterContext() {
    UnregisterContext_inl1_8(this);
    this->npcOGEntity = 0;
}

// 0x8015BC10, size 0xC8, line 160
static inline void UnregisterContext_inl1_9(World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *t2) {
    Graphics::Scene *t1 = World::WorldPrivate::primaryScene;
    for (int v1 = 0; v1 < t2->mModelArt.model.renderableCount; ++v1) {
        if (t2->mModelArt.model.renderables[v1]->showScene) {
            t2->mModelArt.model.renderables[v1]->showScene = 0;
            Graphics::Renderable3D *t3 = t2->mModelArt.model.renderables[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1 ->* fn2)(t3);
        }
    }
    t2->modelOG = 0;
}
void World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>::UnregisterContext() {
    if (this->modelOG) {
        xModelRemoveArticle(this->modelOG);
        UnregisterContext_inl1_9(this);
    }
    this->npcOGEntity = 0;
}
