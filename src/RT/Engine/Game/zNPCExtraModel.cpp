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

// 0x80113590, size 0xE0, line 117
// TODO: void zNPCExtraModel::Render()
//   locals: xMat4x3 scaledMatrix
