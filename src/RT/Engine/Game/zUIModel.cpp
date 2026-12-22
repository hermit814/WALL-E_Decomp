// 0x801D00C0, size 0xB0, line 77
void zUIModel::DoInit() {
    unsigned long long t1 = this->asset->selectedMotion.internalUid;
    void *v1;
    if (!(t1 != 0)) {
        v1 = 0;
    } else {
        void *t2 = xSTFindAsset(t1, 0);
        v1 = t2;
    }
    this->selectedMotion = (Sext::UI_Motion *)v1;
    unsigned long long t3 = this->asset->unselectedMotion.internalUid;
    void *v2;
    if (!(t3 != 0)) {
        v2 = 0;
    } else {
        void *t4 = xSTFindAsset(t3, 0);
        v2 = t4;
    }
    Sext::zUI *t5 = this->asset;
    this->unselectedMotion = (Sext::UI_Motion *)v2;
    this->hdrPass = false;
    this->locked = false;
    this->port = -1;
    this->restoreFocus = true;
    this->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
    this->linkArray = (LinkAsset *)((char *)t5 + 0x108);
    this->InitModel();
}

#ifdef NON_MATCHING
// 0x801D0170, size 0x140, line 85. Compiles, but does not match the original code.
void zUIModel::InitModel() {
    int idx;
    xOGEntityModelContext context;
    Sext::zUI *t1 = this->asset;
    if (!this->model) {
        this->atbl = 0;
        if (!(*(unsigned long long *)((char *)t1 + 0xc0) != 0)) {
            this->model = 0;
        } else {
            xModelInstance *t2 = xModelInstanceAllocReuse(this, 0, 0, 0, 0);
            this->model = t2;
            t2->modelID = *(unsigned long long *)((char *)t1 + 0xc0);
            context.model = this->model;
            World::xOGEntity::RegisterContext(&context, this, this->asset->id);
            if (*(unsigned long long *)((char *)t1 + 0x100) != 0) {
                if (zAnimListGetNumUsed(*(unsigned long long *)((char *)t1 + 0x100)) > 0) {
                    idx = -1;
                    xAnimTable *t3 = zAnimListGetTable(*(unsigned long long *)((char *)t1 + 0x100), idx);
                    this->atbl = t3;
                    xAnimPoolAlloc(&globals.sceneCur->mempool, this, t3, this->model);
                    xAnimTable *t4 = this->atbl;
                    xAnimState *t5 = xAnimTableGetState(t4, "stop00");
                    if (t5) {
                        xAnimPlaySetState(this->model->Anim->Single, t5, 0.0f);
                    }
                }
            }
        }
    }
}
#endif

// 0x801D02B0, size 0x6C, line 207
void zUIModel::DoReset() {
    this->DoResetMotion();
    Sext::zUI *t1 = this->asset;
    this->visible = t1->flags & 1;
    this->focus = (t1->flags >> 1) & 1;
    this->selected = (t1->flags >> 2) & 1;
    this->brighten = (t1->flags >> 9) & 1;
}

// 0x801D0320, size 0x364, line 212
// TODO: void zUIModel::DoRender() const
//   locals: Math::Matrix43 transform

// 0x801D0690, size 0x54, line 248
void zUIModel::DoUpdate(float dt) {
    this->zUI::DoUpdate(dt);
    if (this->model) {
        xModelUpdate(this->model, dt);
        xModelEval(this->model);
    }
}

#ifdef NON_MATCHING
// 0x801D06F0, size 0x60, line 261. Compiles, but does not match the original code.
void zUIModel::DoExit() {
    if (this->model) {
        xModelInstanceFree(this->model, true);
        this->model = 0;
        World::xOGEntity::UnregisterContext(this->asset->id);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801D0750, size 0x12C, line 280. Compiles, but does not match the original code.
void zUIModel::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 != 0x6a66e1c9) {
        if ((int)a1 < 0x6a66e1c9) {
            if (a1 != 0xdd8d2820) {
                if ((int)a1 < 0xdd8d2820) {
                    if (a1 != 0xbf6e4b2f) {
                        if ((int)a1 < 0xbf6e4b2f) {
                            if (a1 != 0x8e0b3921) {
                                this->zUI::DoHandleEvent(a0, a1, a2);
                            } else {
                                zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
                            }
                        } else {
                            this->zUI::DoHandleEvent(a0, a1, a2);
                        }
                    } else {
                        zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
                    }
                } else {
                    if (a1 != 0x2946b62e) {
                        this->zUI::DoHandleEvent(a0, a1, a2);
                    } else {
                        zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
                    }
                }
            } else {
                zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
            }
        } else {
            if (a1 != 0x7be98441) {
                if ((int)a1 < 0x7be98441) {
                    if (a1 != 0x71316e19) {
                        if ((int)a1 < 0x71316e19) {
                            if (a1 != 0x6acfea03) {
                                this->zUI::DoHandleEvent(a0, a1, a2);
                            } else {
                                zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
                            }
                        } else {
                            this->zUI::DoHandleEvent(a0, a1, a2);
                        }
                    } else {
                        zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
                    }
                } else {
                    if (a1 != 0x7d3e0c05) {
                        this->zUI::DoHandleEvent(a0, a1, a2);
                    } else {
                        this->zUI::DoHandleEvent(a0, a1, a2);
                        if (this->model->Anim && this->model->Anim->Single->State) {
                            xAnimPlaySetState(this->model->Anim->Single, this->model->Anim->Single->State, 0.0f);
                        }
                    }
                }
            } else {
                zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
            }
        }
    } else {
        zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
    }
}
#endif

// 0x801D0880, size 0x8C, line 319
// TODO: void zUIModel_Init(xBase &, xDynAsset &, unsigned long)

// 0x801D0910, size 0x8C, line 324
void zUIModel_Init(zUIModel *model, Sext::UI_Model *asset) {
    if (model) {
        *(int *)((char *)model + 0x1c) = (int)__vt__8zUIModel;
    }
    xBaseInit(model, asset);
    model->asset = asset;
    model->eventFunc = UIEventHandler;
    model->DoInit();
    model->DoReset();
}
