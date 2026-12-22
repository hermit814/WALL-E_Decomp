// 0x800CC260, size 0x4, line 15
void zCamWorldFixed::update(xScene &a0, float a1) {
}

// 0x800CC220, size 0x3C, line 20
void zCamWorldFixed::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)1;
}

// 0x800CC1D0, size 0x48, line 27
void zCamWorldFixed::start() {
    this->xCam::start();
    this->reset();
    this->refresh_mat();
}

// 0x800CC1C0, size 0x4, line 34
void zCamWorldFixed::stop() {
    this->xCam::stop();
}

// 0x800CC140, size 0x7C, line 39
void zCamWorldFixed::reset() {
    Sext::xCamAsset *t1 = this->mAsset;
    this->spatial.coord.cart.x = t1->pos.x;
    this->spatial.coord.cart.y = t1->pos.y;
    this->spatial.coord.cart.z = t1->pos.z;
    this->spatial.orient.quat.v.x = t1->editorYaw;
    this->spatial.orient.quat.v.y = t1->editorPitch;
    this->spatial.orient.quat.v.z = t1->editorRoll;
    this->fov = 0.017453292f * t1->fov;
    this->dofEnabled = t1->dofEnabled;
    this->dofBlur = t1->dofBlur;
    this->dofNearFocusPoint = t1->dofNearFocusPoint;
    this->dofNearFocusFalloff = t1->dofNearFocusFalloff;
    this->dofFarFocusPoint = t1->dofFarFocusPoint;
    this->dofFarFocusFalloff = t1->dofFarFocusFalloff;
}

// 0x800A13E0, size 0x1B4, line 78
// TODO: void zCamFixed::Init(xBase *, xBaseAsset *)

// 0x800A15A0, size 0x160, line 94
// TODO: bool zCamFixed::Activate(int, const xCamTransitionParams *, bool)

// 0x800A1700, size 0x19C, line 110
// TODO: void zCamFixed::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionSwitch *params; int viewportIndex
