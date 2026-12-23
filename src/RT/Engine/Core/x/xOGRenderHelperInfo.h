#ifdef UNIT_RTWAD00
#ifdef NON_MATCHING
// 0x80082150, size 0x4BC, line 103. Compiles, but does not match the original code.
static inline void SetPos_l1(xOGRenderHelper::ModelHelperInfo *self, const xMat4x3 &a0) {
    int v1 = 0;
    World::ModelInstanceArticle *t1 = self->modelArticle;
    int v2 = 0;
    int v3 = 0;
    ((xVec3 *)&t1->model)->assign(a0.right.x, a0.up.x, a0.at.x);
    ((xVec3 *)&t1->model.rootTransform.v[0].data.w)->assign(a0.pos.x, a0.right.y, a0.up.y);
    ((xVec3 *)&t1->model.rootTransform.v[1].data.z)->assign(a0.at.y, a0.pos.y, a0.right.z);
    ((xVec3 *)&t1->model.rootTransform.v[2].data.y)->assign(a0.up.z, a0.at.z, a0.pos.z);
    if (fabsf(t1->model.rootTransform.v[0].data.x - t1->model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(t1->model.rootTransform.v[0].data.y - t1->model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
        v3 = 1;
    }
    if (v3 && fabsf(t1->model.rootTransform.v[0].data.z - t1->model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
        v2 = 1;
    }
    if (v2 && fabsf(t1->model.rootTransform.v[0].data.w - t1->model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
        v1 = 1;
    }
    int v4 = 0;
    int v5 = 0;
    int v6 = 0;
    if (fabsf(t1->model.rootTransform.v[1].data.x - t1->model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(t1->model.rootTransform.v[1].data.y - t1->model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
        v6 = 1;
    }
    if (v6 && fabsf(t1->model.rootTransform.v[1].data.z - t1->model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
        v5 = 1;
    }
    if (v5 && fabsf(t1->model.rootTransform.v[1].data.w - t1->model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
        v4 = 1;
    }
    int v7 = 0;
    int v8 = 0;
    int v9 = 0;
    if (fabsf(t1->model.rootTransform.v[2].data.x - t1->model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(t1->model.rootTransform.v[2].data.y - t1->model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
        v9 = 1;
    }
    if (v9 && fabsf(t1->model.rootTransform.v[2].data.z - t1->model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
        v8 = 1;
    }
    if (v8 && fabsf(t1->model.rootTransform.v[2].data.w - t1->model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
        v7 = 1;
    }
    if (!(((((v1 != 0) & v4) != 0) & v7) != 0) || t1->model.childTransformDirty) {
        t1->model.childTransformDirty = false;
        Graphics::Renderable3DTransform *t2 = t1->model.xforms->data;
        t1->model.CalcWorldChildTransforms(t2);
        bool v10;
        if ((*(int *)((char *)t1 + 0x4c) | (*(int *)((char *)t1 + 0x34) | *(int *)((char *)t1 + 0x44))) | (*(int *)((char *)t1 + 0x48) | (*(int *)((char *)t1 + 0x30) | *(int *)((char *)t1 + 0x40)))) {
            v10 = false;
        } else if ((*(int *)((char *)t1 + 0x3c) ^ *(int *)((char *)t1 + 0x50)) | ((*(int *)((char *)t1 + 0x2c) | *(int *)((char *)t1 + 0x38)) | (*(int *)((char *)t1 + 0x54) | (*(int *)((char *)t1 + 0x28) ^ *(int *)((char *)t1 + 0x3c))))) {
            v10 = false;
        } else {
            v10 = *(int *)((char *)t1 + 0x28) == 0x3f800000;
        }
        unsigned short t3 = t1->model.renderableCount;
        int v11;
        Graphics::Renderable3DTransform *v12;
        for (v11 = 0; v11 != t3; v11++) {
            if (t1->model.renderableTransformMap[v11] | (v10 == 0)) {
                v12 = &t2[t1->model.renderableTransformMap[v11]];
            } else {
                v12 = &Graphics::Renderable3DTransform::g_identity;
            }
            void (Graphics::Renderable3D::*fn13)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
            (t1->model.renderables[v11]->*fn13)(v12);
        }
    }
}
void xOGRenderHelper::ModelHelperInfo::SetPos(const xMat4x3 &a0) {
    SetPos_l1(this, a0);
}
#endif

#endif

#ifdef UNIT_RTWAD02
// 0x800D00B0, size 0xA0, line 100
static inline void Show_inl1(Graphics::Scene *t1_h191, xOGRenderHelper::ModelHelperInfo *self_h191) {
    World::ModelInstanceArticle *t2_h191 = self_h191->modelArticle;
    int v1_h191;
    for (v1_h191 = 0; v1_h191 < t2_h191->model.renderableCount; v1_h191++) {
        if (t2_h191->model.renderables[v1_h191]->showScene != t1_h191) {
            t2_h191->model.renderables[v1_h191]->showScene = t1_h191;
            Graphics::Renderable3D *t3_h191 = t2_h191->model.renderables[v1_h191];
            void (Graphics::Scene::*fn2_h191)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t1_h191 ->* fn2_h191)(t3_h191);
        }
    }
}
static inline void Show_inl2(xOGRenderHelper::ModelHelperInfo *self_h192) {
    Graphics::Scene *t1_h192 = World::WorldPrivate::primaryScene;
    Show_inl1(t1_h192, self_h192);
}
void xOGRenderHelper::ModelHelperInfo::Show() {
    Show_inl2(this);
}

// 0x800D0160, size 0xA4, line 101
static inline void Hide_inl1(Graphics::Scene *t1_h189, xOGRenderHelper::ModelHelperInfo *self_h189) {
    World::ModelInstanceArticle *t2_h189 = self_h189->modelArticle;
    int v1_h189;
    for (v1_h189 = 0; v1_h189 < t2_h189->model.renderableCount; v1_h189++) {
        if (t2_h189->model.renderables[v1_h189]->showScene) {
            t2_h189->model.renderables[v1_h189]->showScene = 0;
            Graphics::Renderable3D *t3_h189 = t2_h189->model.renderables[v1_h189];
            void (Graphics::Scene::*fn2_h189)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1_h189 ->* fn2_h189)(t3_h189);
        }
    }
}
static inline void Hide_inl2(xOGRenderHelper::ModelHelperInfo *self_h190) {
    Graphics::Scene *t1_h190 = World::WorldPrivate::primaryScene;
    Hide_inl1(t1_h190, self_h190);
}
void xOGRenderHelper::ModelHelperInfo::Hide() {
    Hide_inl2(this);
}

#endif
