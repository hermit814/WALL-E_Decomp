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

// 0x800C43F0, size 0x264, line 995
// TODO: void zCompLogicAnimViewer::AllAttached()
//   locals: xEnt *ent

// 0x800C46A0, size 0x558, line 1025
// TODO: void zCompLogicAnimViewer::Update(float)
//   locals: bool transition; float stepped_dt
