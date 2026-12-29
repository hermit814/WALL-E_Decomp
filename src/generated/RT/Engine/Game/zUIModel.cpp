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

// 0x801D0170, size 0x140, line 85
static inline void RegCtx__(World::xOGEntityContext *c, xBase *b, Sext::uid id) { World::xOGEntity::RegisterContext(c, b, id.internalUid); }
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
  RegCtx__(&context, this, *(Sext::uid *)&this->asset->id);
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
int d__ __attribute__((aligned(16))); (void)d__;
    Math::Matrix33 tmp1;
    Math::Matrix33 tmp2;
    Math::Matrix43 tmp3;
    Math::Matrix43 tmp4;
    Math::Matrix43 tmp5;
    Math::Matrix43 tmp6;
    Math::Matrix43 transform;
    zUI *t20;
    zUI *t25;
    zUI *t26;
    zUI *t27;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t21;
    float t22;
    float t23;
    float t24;
    zUI *t28;
    xModelInstance *t29;
    t1 = this->current.scale.data.z;
    t2 = this->current.scale.data.x;
    t3 = this->current.scale.data.y;
    t4 = Math::vec4OneZ.data.x * t1;
    t5 = Math::vec4OneZ.data.y * t1;
    t6 = Math::vec4OneZ.data.w * t1;
    t7 = Math::vec4OneZ.data.z * t1;
    t8 = Math::vec4OneX.data.y * t2;
    t9 = Math::vec4OneX.data.z * t2;
    t10 = Math::vec4OneX.data.w * t2;
    t11 = Math::vec4OneY.data.x * t3;
    t12 = Math::vec4OneY.data.y * t3;
    t13 = Math::vec4OneY.data.z * t3;
    t14 = Math::vec4OneY.data.w * t3;
    t15 = this->current.rotation.data.z;
    t16 = this->current.rotation.data.y;
    t17 = this->current.rotation.data.x;
    *((float *)&transform) = Math::vec4OneX.data.x * t2;
    *(float *)((char *)&transform + 0x4) = t8;
    *(float *)((char *)&transform + 0x8) = t9;
    *(float *)((char *)&transform + 0xc) = t10;
    *(float *)((char *)&transform + 0x10) = t11;
    *(float *)((char *)&transform + 0x14) = t12;
    *(float *)((char *)&transform + 0x18) = t13;
    *(float *)((char *)&transform + 0x1c) = t14;
    *(float *)((char *)&transform + 0x20) = t4;
    *(float *)((char *)&transform + 0x24) = t5;
    *(float *)((char *)&transform + 0x28) = t7;
    *(float *)((char *)&transform + 0x2c) = t6;
    tmp2.MakeEulerInternal(t17, t16, t15);
    t18 = Math::vec4Zero.data.y;
    t19 = Math::vec4Zero.data.z;
    tmp2.v[0].data.w = Math::vec4Zero.data.x;
    tmp2.v[1].data.w = t18;
    tmp2.v[2].data.w = t19;
    PSMTXConcat(&tmp2, &transform, &transform);
    t20 = this->parent;
    t21 = this->current.position.data.z;
    t22 = this->current.position.data.y;
    transform.v[0].data.w = this->current.position.data.x;
    transform.v[1].data.w = t22;
    transform.v[2].data.w = t21;
    if (t20) {
        tmp1.MakeEulerInternal(t20->current.rotation.data.x, t20->current.rotation.data.y, t20->current.rotation.data.z);
        t23 = Math::vec4Zero.data.y;
        t24 = Math::vec4Zero.data.z;
        tmp1.v[0].data.w = Math::vec4Zero.data.x;
        tmp1.v[1].data.w = t23;
        tmp1.v[2].data.w = t24;
        tmp1.v[0].data.w = t20->current.position.data.x;
        tmp1.v[1].data.w = t20->current.position.data.y;
        tmp1.v[2].data.w = t20->current.position.data.z;
        t25 = t20->parent;
        if (t25) {
            MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp6, &t25->current.rotation);
            tmp6.v[0].data.w = t25->current.position.data.x;
            tmp6.v[1].data.w = t25->current.position.data.y;
            tmp6.v[2].data.w = t25->current.position.data.z;
            t26 = t25->parent;
            if (t26) {
                MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp5, &t26->current.rotation);
                tmp5.v[0].data.w = t26->current.position.data.x;
                tmp5.v[1].data.w = t26->current.position.data.y;
                tmp5.v[2].data.w = t26->current.position.data.z;
                t27 = t26->parent;
                if (t27) {
                    MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp4, &t27->current.rotation);
                    tmp4.v[0].data.w = t27->current.position.data.x;
                    tmp4.v[1].data.w = t27->current.position.data.y;
                    tmp4.v[2].data.w = t27->current.position.data.z;
                    t28 = t27->parent;
                    if (t28) {
                        t28->GetNoScaleTransform(tmp3);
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
    t29 = this->model;
    t29->Mat.right.x = transform.v[0].data.x;
    t29->Mat.right.y = transform.v[1].data.x;
    t29->Mat.right.z = transform.v[2].data.x;
    t29->Mat.up.x = transform.v[0].data.y;
    t29->Mat.up.y = transform.v[1].data.y;
    t29->Mat.up.z = transform.v[2].data.y;
    t29->Mat.at.x = transform.v[0].data.z;
    t29->Mat.at.y = transform.v[1].data.z;
    t29->Mat.at.z = transform.v[2].data.z;
    t29->Mat.pos.x = transform.v[0].data.w;
    t29->Mat.pos.y = transform.v[1].data.w;
    t29->Mat.pos.z = transform.v[2].data.w;
    xModelShow(t29);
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

// 0x801D06F0, size 0x60, line 261
static inline void UnregCtx__(Sext::uid id) { World::xOGEntity::UnregisterContext(id.internalUid); }
void zUIModel::DoExit() {
    if (this->model) {
        xModelInstanceFree(this->model, true);
        this->model = 0;
        UnregCtx__(*(Sext::uid *)&this->asset->id);
    }
}

// 0x801D0750, size 0x12C, line 280
static inline void DoHandleEvent_inl1(xBase *t1, unsigned int t2, Sext::EventAny *t3, zUIModel *t4) {
    xModelInstance *t5;
    switch (t2) {
    case -1911867103:
    case -1083290833:
    case -577951712:
    case 692500014:
    case 1785127369:
    case 1792010755:
    case 1899064857:
    case 2078901313:
        zEntAnimEventCore(t4->model, t4->atbl, t2, t3, 0);
        return;
    case 2101218309:
        t4->zUI::DoHandleEvent(t1, t2, t3);
        if (t4->model->Anim && t4->model->Anim->Single->State) {
            t5 = t4->model;
            xAnimPlaySetState(t5->Anim->Single, t5->Anim->Single->State, 0.0f);
            return;
        }
        return;
    default:
        t4->zUI::DoHandleEvent(t1, t2, t3);
        return;
    }
}
void zUIModel::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    DoHandleEvent_inl1(a0, a1, a2, this);
}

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
