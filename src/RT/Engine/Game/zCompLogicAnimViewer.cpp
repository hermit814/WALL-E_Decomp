// 0x800C4000, size 0x1F4, line 615
// TODO: bool AnimSequence::Init(const char *, AnimViewerStates &)
//   locals: unsigned int frames; bool inTime; int prevAnim; int i; int index

// 0x800C4660, size 0x3C, line 706
void zAnimViewerCamera::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)1;
}

// 0x800CEFA0, size 0x26C, line 712
// TODO: void zAnimViewerCamera::update(xScene &, float)

// 0x800C4240, size 0x18, line 797
zCompLogicAnimViewer::zCompLogicAnimViewer() {
    *(int *)this = 0;
    *(int *)((char *)this + 0x4) = (int)__vt__20zCompLogicAnimViewer;
}

// 0x800C4260, size 0x8, line 803
bool zCompLogicAnimViewer::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    return false;
}

// 0x800C4270, size 0xC, line 817
unsigned long long zCompLogicAnimViewer::FindCharacterAssetID() {
    unsigned int t1 = zCompLogicAnimViewer::mModelNameHash;
    return xUIDMgrFindUID(t1);
}

// 0x800C4280, size 0x60, line 822
void zCompLogicAnimViewer::ReadINI(bool a0) {
    void *t1 = xMemPushTemp(20480);
    sAnimSequence.Init("a", sAnimViewerStates);
    if (t1) {
        xMemPopTemp(t1);
    }
}

// 0x800C42E0, size 0xDC, line 881
// TODO: void zCompLogicAnimViewer::CreateAnimTable(xAnimTable *)

// 0x800C43C0, size 0xC, line 889
void zCompLogicAnimViewer::Attached(const zNPCStatus *a0) {
    viewer = this;
}

// 0x800C43D0, size 0x10, line 895
void zCompLogicAnimViewer::Detached(zNPCStatus *a0) {
    viewer = 0;
}

// 0x800C43E0, size 0x4, line 901
void zCompLogicAnimViewer::Reset(const zNPCStatus *a0) {
}

#ifdef NON_MATCHING
// 0x800C43F0, size 0x264, line 995. Compiles, but does not match the original code.
void zCompLogicAnimViewer::AllAttached() {
    zCompLogicAnimViewer::mNeedTweaks = 2;
    zNPCEntity *t1 = this->owner->npcEntity;
    if (t1) {
        int t2 = sAnimSequence.mCurStep;
        xAnimTransition *t3 = xAnimTempTransitionAlloc(0);
        t3->Dest = sAnimSequence.mSteps[t2].stateCfg->mAnimState;
        t3->SrcTime = 0.0f;
        t3->DestTime = 0.0f;
        t3->BlendRecip = 30.0f / (float)sAnimSequence.mSteps[t2].blendFrames;
        t3->Flags = t3->Flags | 1;
        xAnimPlayStartTransition(t1->model->Anim, t3);
        this->mCurAnimCycleDuration = sAnimSequence.mSteps[t2].stateCfg->mAnimState->Data->Duration;
    } else {
        this->mCurAnimCycleDuration = 0.0f;
    }
    if (!sAnimSequence.mSteps[sAnimSequence.mCurStep].numRepeats) {
        this->mTimer = 0.0f;
    } else {
        this->mTimer = this->mCurAnimCycleDuration;
    }
    this->mAutoActionTimer = 0.0f;
    this->mAutoActionCount = 0;
    zPlayer *t4 = xglobals->players.playerArray[0];
    t4->flags = (*(unsigned int *)((char *)t4 + 0x2c) >> 24) & 254;
    if (t4->model) {
        xModelHide(t4->model);
    }
    if (t4->visUpdate) {
        t4->visUpdate(t4);
    }
    zNPCEntity *t5 = this->owner->npcEntity;
    sAnimSequence.mModel = t5->model;
    xModelInstance *t6 = t5->model;
    sAnimFrameStepper.model = t6;
    t6->Flags = t6->Flags & 65531;
    sAnimFrameStepper.paused = false;
    sAnimFrameStepper.pendingStep = false;
    sAnimFrameStepper.timer = 0.033333335f;
    sAnimFrameStepper.stepFPS = 30;
    sAnimFrameStepper.needsAligning = true;
    sAnimFrameStepper.timeScale = 1.0f;
    float t7 = 0.5f + 30.0f * t6->Anim->Single->Time;
    sAnimFrameStepper.frame = (unsigned int)(float)floor(t7) + 1;
    sAnimViewerCamera.xCam::create();
    sAnimViewerCamera.coord_type = (xCamCoordType)0;
    sAnimViewerCamera.orient_type = (xCamOrientType)1;
    sAnimViewerCamera.target = t5->bound.sph.center;
    xModelInstance *t8 = t5->model;
    sAnimViewerCamera.distance = zAnimViewerCamera::START_DISTANCE;
    float t9 = t8->Mat.right.z;
    float t10 = t8->Mat.right.x;
    float t11 = (float)atan2(t10, t9);
    sAnimViewerCamera.spatial.orient.quat.v.x = xAngleClampFast(t11);
    sAnimViewerCamera.spatial.orient.quat.v.y = 0.017453292f * zAnimViewerCamera::START_PITCH;
    sAnimViewerCamera.spatial.orient.quat.v.z = 0.0f;
}
#endif

// 0x800C46A0, size 0x558, line 1025
// TODO: void zCompLogicAnimViewer::Update(float)
//   locals: bool transition; float stepped_dt
