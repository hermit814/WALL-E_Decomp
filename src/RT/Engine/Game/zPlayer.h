#ifdef UNIT_RTWAD00
// 0x80057520, size 0x20, line 333
bool zPlayer::IsFloorColliding() const {
    return this->zPlayerFlags & 2 && this->zPlayerFlags & 8;
}

#endif

#ifdef UNIT_RTWAD01
// 0x800B03A0, size 0x4, line 196
void zPlayer::AttackHit(const xVec3 &a0, bool a1) {
}

// 0x800BA960, size 0x4, line 204
void zPlayer::DefaultMove(xScene *a0, float a1, xEntFrame *a2) {
}

// 0x800CCF20, size 0xC, line 206
bool zPlayer::WasRendered() const {
    return (this->zPlayerFlags >> 9) & 1;
}

// 0x800CCF10, size 0x8, line 232
bool zPlayer::HasOwnEntDrive() const {
    return true;
}

// 0x800CCF00, size 0x8, line 236
xEnt *zPlayer::GetCarriedEntity() {
    return 0;
}

// 0x800CCEF0, size 0x8, line 246
int *zPlayer::GetHeadBones() {
    return 0;
}

// 0x8008D1E0, size 0x8, line 267
xCam *zPlayer::GetDefaultCamera() {
    return 0;
}

// 0x8008D6C0, size 0x4, line 313
void zPlayer::SetupFirstPersonCam() {
}

// 0x800A13D0, size 0x8, line 314
bool zPlayer::FirstPersonCamZoomAllowed() {
    return true;
}

// 0x800C6120, size 0x8, line 327
bool zPlayer::NeedsHealth() const {
    return false;
}

// 0x800C93E0, size 0x8, line 330
xVec3 *zPlayer::GetFloorNormal() const {
    return (xVec3 *)&this->floor_normal;
}

// 0x800CCEE0, size 0x8, line 331
xVec3 *zPlayer::GetFloorNormalPtr() {
    return &this->floor_normal;
}

// 0x800B3C20, size 0x8, line 338
xVec3 *zPlayer::GetFloorPosition() const {
    return (xVec3 *)&this->floor_pos;
}

// 0x800CCED0, size 0x8, line 346
zNPCBase *zPlayer::GetSlaveNPC() {
    return 0;
}

// 0x800B44A0, size 0x8, line 379
char **zPlayer::GetBoneNames() const {
    return 0;
}

// 0x800CCEC0, size 0xC, line 457
float zPlayer::GetScreenFadeTime() {
    return 0.5f;
}

// 0x800CCEB0, size 0xC, line 458
float zPlayer::StartScreenFadeAt() {
    return 0.0f;
}

// 0x800AAFF0, size 0xC, line 538
bool zPlayer::Get_defeated() const {
    return (this->zPlayerFlags >> 15) & 1;
}

// 0x8008BC70, size 0x8, line 655
bool zPlayer::IsCheating() const {
    return this->cheatMode;
}

// 0x8009D1C0, size 0x8, line 665
bool zPlayer::IsUnmounted() const {
    return this->unmounted;
}

// 0x800CCEA0, size 0x8, line 808
bool zPlayer::CollideWithNPC() {
    return true;
}

// 0x800CCE90, size 0x4, line 813
void zPlayer::ReactiveAnimationCollided() {
}

// 0x800CCE80, size 0x4, line 898
void zPlayer::NotifyExitedPhantomTrig(TriggerPhantom *a0) {
}

#ifdef NON_MATCHING
// 0x800B38E0, size 0x34, line 909. Compiles, but does not match the original code.
void zPlayer::ImpartVelocity(xVec3 a0) {
    float t1 = this->impartedVel.y;
    float t2 = a0.y;
    float t3 = this->impartedVel.z;
    float t4 = a0.z;
    float t5 = t1 + t2;
    this->impartedVel.x = this->impartedVel.x + a0.x;
    float t6 = t3 + t4;
    this->impartedVel.y = t5;
    this->impartedVel.z = t6;
}
#endif

#ifdef NON_MATCHING
// 0x800CCE20, size 0x58, line 910. Compiles, but does not match the original code.
void zPlayer::ImpartCharacterVelocity(xVec3 a0) {
    float t1 = a0.x;
    float t2 = this->groundCharacterGenVel.x;
    float t3 = this->characterGenVel.y;
    float t4 = t2 + t1;
    float t5 = a0.y;
    float t6 = this->groundCharacterGenVel.y;
    float t7 = t3 + t5;
    float t8 = t6 + t5;
    float t9 = this->characterGenVel.z;
    float t10 = a0.z;
    float t11 = this->groundCharacterGenVel.z;
    float t12 = t9 + t10;
    this->characterGenVel.x = this->characterGenVel.x + t1;
    float t13 = t11 + t10;
    this->characterGenVel.y = t7;
    this->characterGenVel.z = t12;
    this->groundCharacterGenVel.x = t4;
    this->groundCharacterGenVel.y = t8;
    this->groundCharacterGenVel.z = t13;
}
#endif

#ifdef NON_MATCHING
// 0x800CCDE0, size 0x34, line 911. Compiles, but does not match the original code.
void zPlayer::ImpartImpulse(xVec3 a0) {
    float t1 = this->impartedImpulse.y;
    float t2 = a0.y;
    float t3 = this->impartedImpulse.z;
    float t4 = a0.z;
    float t5 = t1 + t2;
    this->impartedImpulse.x = this->impartedImpulse.x + a0.x;
    float t6 = t3 + t4;
    this->impartedImpulse.y = t5;
    this->impartedImpulse.z = t6;
}
#endif

#ifdef NON_MATCHING
// 0x800CCDA0, size 0x34, line 912. Compiles, but does not match the original code.
void zPlayer::ImpartForce(xVec3 a0) {
    float t1 = this->impartedForce.y;
    float t2 = a0.y;
    float t3 = this->impartedForce.z;
    float t4 = a0.z;
    float t5 = t1 + t2;
    this->impartedForce.x = this->impartedForce.x + a0.x;
    float t6 = t3 + t4;
    this->impartedForce.y = t5;
    this->impartedForce.z = t6;
}
#endif

#endif

#ifdef UNIT_RTWAD02
// 0x800E5190, size 0x10, line 356
bool zPlayer::IsWallePlayer() {
    return this->eName == 0;
}

#endif

#ifdef UNIT_RTWAD03
// 0x801DA480, size 0x8, line 195
bool zPlayer::AllowInteraction(zInteraction *a0) {
    return true;
}

// 0x801B61A0, size 0x4, line 212
void zPlayer::Save(xSerial *a0) {
}

// 0x801B7190, size 0x4, line 213
void zPlayer::Load(xSerial *a0) {
}

// 0x801DA470, size 0x8, line 242
bool zPlayer::ShouldDepenObject(xBase *a0) {
    return true;
}

// 0x801DA460, size 0x4, line 249
void zPlayer::PostRenderCleanup() {
}

// 0x801DA450, size 0x4, line 250
void zPlayer::RenderCustomUI() {
}

// 0x801DA440, size 0x8, line 251
bool zPlayer::CanTakeDamage() const {
    return false;
}

// 0x801DA430, size 0x4, line 325
void zPlayer::GiveHealth(float a0, bool a1) {
}

// 0x8016F5A0, size 0x4, line 326
void zPlayer::ResetHealth() {
}

// 0x80174580, size 0x8, line 337
void zPlayer::SetFloorEntity(xEnt *a0) {
    this->floor_entity = a0;
}

// 0x8018D910, size 0x8, line 342
hkpCharacterProxy *zPlayer::GetCharacterProxy() {
    return this->pCharacterProxy;
}

// 0x801DA420, size 0x8, line 384
bool zPlayer::IsVisible() const {
    return true;
}

// 0x801DA410, size 0x8, line 465
bool zPlayer::IsInteractioning() {
    return false;
}

// 0x8016ED70, size 0x10, line 502
void zPlayer::Set_floor_collision() {
    this->zPlayerFlags = this->zPlayerFlags | 2;
}

// 0x801940B0, size 0x28, line 509
void zPlayer::Set_context_state(bool a0) {
    if (a0) {
        this->zPlayerFlags = this->zPlayerFlags | 0x2000000;
        return;
    } else {
        this->zPlayerFlags = this->zPlayerFlags & 0xfdffffff;
        return;
    }
}

// 0x80174590, size 0xC, line 529
bool zPlayer::Get_context_state() const {
    return (this->zPlayerFlags >> 25) & 1;
}

// 0x8016F590, size 0x10, line 551
void zPlayer::Clear_floor_collision() {
    this->zPlayerFlags = this->zPlayerFlags & -3;
}

// 0x80170680, size 0xC, line 559
bool zPlayer::Get_floor_collision() const {
    return (this->zPlayerFlags >> 1) & 1;
}

// 0x80197530, size 0x8, line 706
zMGAwardState zPlayer::GetAwardState() {
    return this->awardState;
}

// 0x801DA400, size 0x4, line 762
void zPlayer::AddTransitions(xAnimTable *a0) {
}

// 0x801DA3F0, size 0x4, line 806
void zPlayer::RegisterCollision(const SphereCollisionResults &a0) {
}

// 0x80198640, size 0x1C, line 937
// TODO: xVec3 zPlayer::GetImpartedVelocity()

// 0x80197550, size 0x8, line 939
float zPlayer::GetMomentum() {
    return this->characterMomentum;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801EE410, size 0x8, line 341
hkpRigidBody *zPlayer::GetRigidBody() {
    return this->pRigidBody;
}

// 0x801EE4E0, size 0x8, line 343
hkpShapePhantom *zPlayer::GetPhantomObject() {
    return this->pPhantomObject;
}

// 0x801F7C30, size 0x8, line 420
zPlayerInput *zPlayer::GetPlayerInput() {
    return this->playerInput;
}

#ifdef NON_MATCHING
// 0x801EC6C0, size 0x24, line 918. Compiles, but does not match the original code.
void zPlayer::ClearImpartedForce() {
    float t1 = xVec3::m_Null.y;
    float t2 = xVec3::m_Null.z;
    this->impartedForce.x = xVec3::m_Null.x;
    this->impartedForce.y = t1;
    this->impartedForce.z = t2;
}
#endif

#endif
