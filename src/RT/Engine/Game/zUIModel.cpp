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
    Sext::zUI *t1 = this->asset;
    xOGEntityModelContext context;
    if (!this->model) {
        this->atbl = 0;
        if (!(((Sext::UI_Model *)t1)->ModelInstance.modelPrototypeID != 0)) {
            this->model = 0;
            return;
        }
        xModelInstance *t2 = xModelInstanceAlloc(this, 0, 0, 0);
        this->model = t2;
        t2->modelID = ((Sext::UI_Model *)t1)->ModelInstance.modelPrototypeID;
        context.model = this->model;
        World::xOGEntity::RegisterContext(&context, this, this->asset->id);
        if (((Sext::UI_Model *)t1)->animationList.internalUid != 0) {
            if (zAnimListGetNumUsed(((Sext::UI_Model *)t1)->animationList.internalUid) > 0) {
                int idx;
                idx = -1;
                xAnimTable *t3 = zAnimListGetTable(((Sext::UI_Model *)t1)->animationList.internalUid, idx);
                this->atbl = t3;
                xAnimPoolAlloc(&globals.sceneCur->mempool, this, t3, this->model);
                xAnimState *state = xAnimTableGetState(this->atbl, "stop00");
                if (state) {
                    xAnimPlaySetState(this->model->Anim->Single, state, 0.0f);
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

#ifdef NON_MATCHING
// 0x801D0320, size 0x364, line 212. Compiles, but does not match the original code.
void zUIModel::DoRender() const {
    Math::Matrix43 transform;
    *((float *)&transform) = Math::vec4OneX.data.x * this->current.scale.data.x;
    *(float *)((char *)&transform + 0x4) = Math::vec4OneX.data.y * this->current.scale.data.x;
    *(float *)((char *)&transform + 0x8) = Math::vec4OneX.data.z * this->current.scale.data.x;
    *(float *)((char *)&transform + 0xc) = Math::vec4OneX.data.w * this->current.scale.data.x;
    *(float *)((char *)&transform + 0x10) = Math::vec4OneY.data.x * this->current.scale.data.y;
    *(float *)((char *)&transform + 0x14) = Math::vec4OneY.data.y * this->current.scale.data.y;
    *(float *)((char *)&transform + 0x18) = Math::vec4OneY.data.z * this->current.scale.data.y;
    *(float *)((char *)&transform + 0x1c) = Math::vec4OneY.data.w * this->current.scale.data.y;
    *(float *)((char *)&transform + 0x20) = Math::vec4OneZ.data.x * this->current.scale.data.z;
    *(float *)((char *)&transform + 0x24) = Math::vec4OneZ.data.y * this->current.scale.data.z;
    *(float *)((char *)&transform + 0x28) = Math::vec4OneZ.data.z * this->current.scale.data.z;
    *(float *)((char *)&transform + 0x2c) = Math::vec4OneZ.data.w * this->current.scale.data.z;
    Math::Matrix33 tmp2;
    tmp2.MakeEulerInternal(this->current.rotation.data.x, this->current.rotation.data.y, this->current.rotation.data.z);
    tmp2.v[0].data.w = Math::vec4Zero.data.x;
    tmp2.v[1].data.w = Math::vec4Zero.data.y;
    tmp2.v[2].data.w = Math::vec4Zero.data.z;
    PSMTXConcat(&tmp2, &transform, &transform);
    zUI *t1 = this->parent;
    transform.v[0].data.w = this->current.position.data.x;
    transform.v[1].data.w = this->current.position.data.y;
    transform.v[2].data.w = this->current.position.data.z;
    if (t1) {
        Math::Matrix33 tmp1;
        tmp1.MakeEulerInternal(t1->current.rotation.data.x, t1->current.rotation.data.y, t1->current.rotation.data.z);
        tmp1.v[0].data.w = Math::vec4Zero.data.x;
        tmp1.v[1].data.w = Math::vec4Zero.data.y;
        tmp1.v[2].data.w = Math::vec4Zero.data.z;
        tmp1.v[0].data.w = t1->current.position.data.x;
        tmp1.v[1].data.w = t1->current.position.data.y;
        tmp1.v[2].data.w = t1->current.position.data.z;
        zUI *t2 = t1->parent;
        if (t2) {
            Math::Matrix43 tmp6;
            MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp6, &t2->current.rotation);
            tmp6.v[0].data.w = t2->current.position.data.x;
            tmp6.v[1].data.w = t2->current.position.data.y;
            tmp6.v[2].data.w = t2->current.position.data.z;
            zUI *t3 = t2->parent;
            if (t3) {
                Math::Matrix43 tmp5;
                MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp5, &t3->current.rotation);
                tmp5.v[0].data.w = t3->current.position.data.x;
                tmp5.v[1].data.w = t3->current.position.data.y;
                tmp5.v[2].data.w = t3->current.position.data.z;
                zUI *t4 = t3->parent;
                if (t4) {
                    Math::Matrix43 tmp4;
                    MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp4, &t4->current.rotation);
                    tmp4.v[0].data.w = t4->current.position.data.x;
                    tmp4.v[1].data.w = t4->current.position.data.y;
                    tmp4.v[2].data.w = t4->current.position.data.z;
                    if (t4->parent) {
                        Math::Matrix43 tmp3;
                        t4->parent->GetNoScaleTransform(tmp3);
                        PSMTXConcat(&tmp3, &tmp4, &tmp4);
                    }
                    PSMTXConcat(&tmp4, &tmp5, &tmp5);
                }
                PSMTXConcat(&tmp5, &tmp6, &tmp6);
            }
            PSMTXConcat(&tmp6, &tmp1, &tmp1);
        }
        PSMTXConcat(&tmp1, &transform, &transform);
    }
    this->model->Mat.right.x = transform.v[0].data.x;
    this->model->Mat.right.y = transform.v[1].data.x;
    this->model->Mat.right.z = transform.v[2].data.x;
    this->model->Mat.up.x = transform.v[0].data.y;
    this->model->Mat.up.y = transform.v[1].data.y;
    this->model->Mat.up.z = transform.v[2].data.y;
    this->model->Mat.at.x = transform.v[0].data.z;
    this->model->Mat.at.y = transform.v[1].data.z;
    this->model->Mat.at.z = transform.v[2].data.z;
    this->model->Mat.pos.x = transform.v[0].data.w;
    this->model->Mat.pos.y = transform.v[1].data.w;
    this->model->Mat.pos.z = transform.v[2].data.w;
    xModelShow(this->model);
    xModelRender(this->model);
}
#endif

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
    switch ((int)a1) {
    case -1911867103:
    case -1083290833:
    case -577951712:
    case 692500014:
    case 1785127369:
    case 1792010755:
    case 1899064857:
    case 2078901313:
        zEntAnimEventCore(this->model, this->atbl, a1, a2, 0);
        return;
    case 2101218309:
        this->zUI::DoHandleEvent(a0, a1, a2);
        if (this->model->Anim && this->model->Anim->Single->State) {
            xAnimPlaySetState(this->model->Anim->Single, this->model->Anim->Single->State, 0.0f);
            return;
        }
        return;
    default:
        this->zUI::DoHandleEvent(a0, a1, a2);
        return;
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
