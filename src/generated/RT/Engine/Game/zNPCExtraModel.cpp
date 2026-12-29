// 0x801131F0, size 0xDC, line 32
static inline void Attached_inl1(Graphics::Scene *t2_h205, World::ModelInstanceArticle *t3_h205) {
    int v1_h205;
    for (v1_h205 = 0; v1_h205 < t3_h205->model.renderableCount; v1_h205++) {
        if (t3_h205->model.renderables[v1_h205]->showScene != t2_h205) {
            t3_h205->model.renderables[v1_h205]->showScene = t2_h205;
            Graphics::Renderable3D *t4_h205 = t3_h205->model.renderables[v1_h205];
            void (Graphics::Scene::*fn2_h205)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t2_h205 ->* fn2_h205)(t4_h205);
        }
    }
}
static inline void Attached_inl2(World::ModelInstanceArticle *t3_h207, Graphics::Scene *t2_h207) {
    Attached_inl1(t2_h207, t3_h207);
}
void zNPCExtraModel::Attached(const zNPCStatus *a0) {
    xOGRenderHelper::ModelHelperInfo *t1 = xOGRenderHelper::ModelHelperInfo::Create();
    this->modelRenderInfo = t1;
    t1->Setup(this->modelInstanceAsset, (eShadow)0, 0);
    Attached_inl2(this->modelRenderInfo->modelArticle, World::WorldPrivate::primaryScene);
    this->enabled = true;
    this->paused = false;
}

// 0x801132D0, size 0x188, line 46
void zNPCExtraModel::AllAttached() {
    if (!this->matSet) {
        this->initialMatrix = this->owner->npcEntity->frame->mat;
    }
    if (!this->scaleSet) {
        this->initialScale = this->owner->npcEntity->modelScale;
    }
    this->curMatrix = this->initialMatrix;
    this->curScale = this->initialScale;
}

// 0x80113460, size 0x58, line 63
void zNPCExtraModel::Detached(zNPCStatus *a0) {
    this->modelRenderInfo->DeferDestroy();
    this->modelRenderInfo = 0;
    this->modelInstanceAsset = 0;
    this->matSet = false;
    this->scaleSet = false;
    this->enabled = false;
    this->paused = false;
}

// 0x801134C0, size 0xC4, line 75
void zNPCExtraModel::Reset(const zNPCStatus *a0) {
    this->curMatrix = this->initialMatrix;
    this->curScale = this->initialScale;
}

#ifdef NON_MATCHING
// 0x80113590, size 0xE0, line 117. Compiles, but does not match the original code.
void zNPCExtraModel::Render() {
int d__ __attribute__((aligned(16))); (void)d__;
    xMat4x3 scaledMatrix;
    if (*(unsigned char *)((char *)this + 0xaa) && !*(unsigned char *)((char *)this + 0xab)) {
        float t1 = *(float *)((char *)this + 0x10) * *(float *)((char *)this + 0x88);
        float t2 = *(float *)((char *)this + 0xc) * *(float *)((char *)this + 0x88);
        float t3 = *(float *)((char *)this + 0x90);
        float t4 = *(float *)((char *)this + 0x8c);
        scaledMatrix.right.x = *(float *)((char *)this + 0x8) * *(float *)((char *)this + 0x88);
        scaledMatrix.right.y = t2;
        scaledMatrix.right.z = t1;
        float t5 = *(float *)((char *)this + 0x1c) * t4;
        float t6 = *(float *)((char *)this + 0x18) * t4;
        scaledMatrix.up.z = *(float *)((char *)this + 0x20) * t4;
        scaledMatrix.up.x = t6;
        scaledMatrix.up.y = t5;
        float t7 = *(float *)((char *)this + 0x2c) * t3;
        float t8 = *(float *)((char *)this + 0x28) * t3;
        scaledMatrix.at.z = *(float *)((char *)this + 0x30) * t3;
        scaledMatrix.at.x = t8;
        scaledMatrix.at.y = t7;
        scaledMatrix.pos.x = *(float *)((char *)this + 0x38);
        scaledMatrix.pos.y = *(float *)((char *)this + 0x3c);
        scaledMatrix.pos.z = *(float *)((char *)this + 0x40);
        if (*(int *)*(int *)((char *)this + 0xa0)) {
            ((xOGRenderHelper::HelperInfo *)*(int *)((char *)this + 0xa0))->SetPos((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)this + 0xa0) + 0x28), scaledMatrix);
        }
    }
}
#endif
