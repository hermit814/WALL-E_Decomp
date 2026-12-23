// 0x800314A0, size 0x8, line 166
xVec3 *xEntFrame::getDpos() const {
    return (xVec3 *)&this->dpos;
}

// 0x80030140, size 0x8, line 176
xVec3 *xEntFrame::setDpos() {
    return &this->dpos;
}

// 0x80015280, size 0x4, line 335
void xEnt::AnimationSoundCB(void *a0) {
}

// 0x80015D40, size 0x4, line 336
void xEnt::AnimationVFXCB(void *a0) {
}

// 0x800319F0, size 0x8, line 338
bool xEnt::HasOwnEntDrive() const {
    return false;
}

// 0x80030100, size 0x8, line 342
xEnt *xEnt::GetDriver() {
    return this->driver;
}

// 0x800380A0, size 0xC, line 349
xMat4x3 *xEnt::GetMat() {
    return &this->model->Mat;
}

// 0x80080E20, size 0x8, line 350
xVec3 *xEnt::GetDPos() {
    return 0;
}

// 0x8002F550, size 0x8, line 412
// xEntGetCenter(const xEnt *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80015270, size 0xC, line 418
// xEntGetPos(const xEnt *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800242B0, size 0xC, line 442
// xEntGetFrame(const xEnt *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80033250, size 0xC, line 459
// xEntIsEnabled(const xEnt *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800443D0, size 0x2C, line 463
// xEntVisibilityCullOn(xEnt *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80044400, size 0x2C, line 471
// xEntVisibilityCullOff(xEnt *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80019870, size 0xF0, line 479
static inline void xEntShow_inl1(World::ModelInstanceArticle *t1_h3) {
    if (t1_h3) {
        Graphics::Scene *t2_h3 = World::WorldPrivate::primaryScene;
        int v1_h3;
        for (v1_h3 = 0; v1_h3 < t1_h3->model.renderableCount; v1_h3++) {
            if (t1_h3->model.renderables[v1_h3]->showScene != t2_h3) {
                t1_h3->model.renderables[v1_h3]->showScene = t2_h3;
                Graphics::Renderable3D *t3_h3 = t1_h3->model.renderables[v1_h3];
                void (Graphics::Scene::*fn2_h3)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                (t2_h3 ->* fn2_h3)(t3_h3);
            }
        }
    }
}
void xEntShow(xEnt *ent) {
    ent->flags |= 1;
    if (!(ent->baseFlags & 512)) {
        if (ent->model) {
            World::ModelInstanceArticle *t1 = ent->model->ngModelArt;
            xEntShow_inl1(t1);
        }
        if (ent->visUpdate) {
            ent->visUpdate(ent);
        }
    }
}

// 0x80019960, size 0xE4, line 496
static inline void xEntHide_inl1(World::ModelInstanceArticle *t1_h3) {
    if (t1_h3) {
        Graphics::Scene *t2_h3 = World::WorldPrivate::primaryScene;
        int v1_h3;
        for (v1_h3 = 0; v1_h3 < t1_h3->model.renderableCount; v1_h3++) {
            if (t1_h3->model.renderables[v1_h3]->showScene) {
                t1_h3->model.renderables[v1_h3]->showScene = 0;
                Graphics::Renderable3D *t3_h3 = t1_h3->model.renderables[v1_h3];
                void (Graphics::Scene::*fn2_h3)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                (t2_h3 ->* fn2_h3)(t3_h3);
            }
        }
    }
}
void xEntHide(xEnt *ent) {
    ent->flags = *(unsigned int *)((char *)ent + 0x2c) >> 24 & 254;
    if (ent->model) {
        World::ModelInstanceArticle *t1 = ent->model->ngModelArt;
        xEntHide_inl1(t1);
    }
    if (ent->visUpdate) {
        ent->visUpdate(ent);
    }
}

// 0x80019DA0, size 0x1C, line 536
// xEntIsVisible(const xEnt *): defined inline in walle/types.h, emitted at the end of WAD00.cpp
