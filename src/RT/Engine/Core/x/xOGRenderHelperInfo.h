#ifdef UNIT_RTWAD00
// 0x80082150, size 0x4BC, line 103
// TODO: void xOGRenderHelper::ModelHelperInfo::SetPos(const xMat4x3 &)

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
