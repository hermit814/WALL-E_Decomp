// 0x801F66C0, size 0x2DC, line 62
// TODO: bool zContextObject::MoveTowardsMountPoint(zEnt *, const xVec3 &, float)
//   locals: float dr; float minDr; xVec3 toMountPt; xVec3 mountToStart; xVec3 mountToEnd

// 0x801F69A0, size 0xAC, line 128
// TODO: bool zContextObject::MatchOrientation(xEntFrame *, float, float)
//   locals: float diffAngle; float max

// 0x801F6A50, size 0x120, line 137
// TODO: bool zContextObject::MatchOrientation(xEntFrame *, const xVec3 &, float, bool)
//   locals: float targetAngle

// 0x801F6B70, size 0x8A0, line 147
// TODO: bool zContextObject::MatchOrientation(xEntFrame *, xVec3, float, xVec3, float, float)
//   locals: bool atDone; bool upDone; xVec3 newAt; xVec3 differenceTotalVecAt; xVec3 differenceVecAt; float differenceTota
//           lVecLengthAt; float speed; float differenceVecLengthAt; xVec3 newUp; xVec3 differenceTotalVecUp; xVec3 differe
//           nceVecUp; float differenceVecLengthUp; float differenceTotalVecLengthUp; xMat3x3 lookMat

// 0x801F7410, size 0xC0, line 240
// TODO: int zContextObject::ComparePriority(zContextObjectPriority, zContextObjectPriority, xVec3) const
//   locals: float testDistance; float currentDistance

// 0x801F74D0, size 0x84, line 294
// TODO: void zContextObject::MountEnd(zCommonPlayer *)

// 0x801F7560, size 0x84, line 361
// TODO: void zContextObjectManager::Init()

// 0x801F75F0, size 0x10C, line 371
// TODO: void zContextObjectManager::Setup()
//   locals: int count; int i

// 0x801F7700, size 0xC0, line 383
// TODO: void zContextObjectManager::Dismount(zCommonPlayer *)

// 0x801F77C0, size 0x28, line 402
void zContextObjectManager::BeginUpdate(zCommonPlayer *a0, float a1) {
    this->animStateID = a0->model->Anim->Single->State->ID;
    memset(&this->transition, 0, 1);
}

// 0x801F77F0, size 0x14, line 415
void zContextObjectManager::Reset() {
    this->mounted = false;
    this->currentObject = 0;
    this->attemptContextMove = false;
}

// 0x801F7810, size 0x414, line 449
// TODO: void zContextObjectManager::Update(zCommonPlayer *, float)
//   locals: zContextObjectPriority priority

// 0x801F7C40, size 0x98, line 538
// TODO: bool zContextObjectManager::CheckObjectType(zContextObjectType)
