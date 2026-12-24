// 0x80157CC0, size 0x5E4, line 108
void World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x801583E0, size 0x5E4, line 108
void World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x80158B00, size 0x5E4, line 108
void World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x80159220, size 0x5E4, line 108
void World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x80159940, size 0x5E4, line 108
void World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x8015A060, size 0x5E4, line 108
void World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x8015A780, size 0x5E4, line 108
void World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x8015AEA0, size 0x5E4, line 108
void World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

// 0x8015B5C0, size 0x5E4, line 108
void World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>::UpdateRender() {
    xModelInstance *model = modelOG;
    if (model) {
        xMat4x3 *mat = &model->Mat;
        xMat4x3 scaled, combined;
        Math::Matrix43 ng;
        if (model->Scale.x > 0.0f) {
            xMat3x3MulScale(&scaled, mat, &model->Scale);
            scaled.pos = mat->pos;
            mat = &scaled;
        }
        if (npcOGEntity) {
            const xMat3x3 *only = npcOGEntity->GetModelOnlyMat();
            if (only) {
                xMat3x3Mul(&combined, only, mat);
                combined.pos = mat->pos;
                mat = &combined;
            }
        }
        xMat4x3ToNGMatrix(&ng, mat);
        mModelArt.ApplyRenderCustomizers(modelOG->renderCustomizerMask);
        mModelArt.SetTransform(ng);
    }
}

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
