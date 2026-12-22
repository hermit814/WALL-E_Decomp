// 0x801D00C0, size 0xB0, line 77
// TODO: void zUIModel::DoInit()

// 0x801D0170, size 0x140, line 85
// TODO: void zUIModel::InitModel()
//   locals: Sext::UI_Model *asset; xOGEntityModelContext context; xAnimState *state; int idx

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
        if (a1 < 0x6a66e1c9) {
            if (a1 != 0xdd8d2820) {
                if (a1 < 0xdd8d2820) {
                    if (a1 != 0xbf6e4b2f) {
                        if (a1 < 0xbf6e4b2f) {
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
                if (a1 < 0x7be98441) {
                    if (a1 != 0x71316e19) {
                        if (a1 < 0x71316e19) {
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
// TODO: void zUIModel_Init(zUIModel *, Sext::UI_Model *)
