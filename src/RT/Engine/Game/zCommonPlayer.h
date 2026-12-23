#ifdef UNIT_RTWAD01
// 0x800CD020, size 0x4, line 165
void zCommonPlayer::ResetActionFlags() {
}

// 0x800CD000, size 0x1C, line 200
bool zCommonPlayer::CanTakeDamage() const {
    return (-globals.settings.TakeDamage | globals.settings.TakeDamage) >> 31;
}

// 0x800CCFF0, size 0x8, line 218
bool zCommonPlayer::IsVisible() const {
    return true;
}

// 0x800CCFE0, size 0x4, line 220
void zCommonPlayer::BreakGrab() {
}

// 0x800CCFD0, size 0x4, line 231
void zCommonPlayer::UpgradeWeapon() {
}

// 0x800CCFC0, size 0x4, line 234
void zCommonPlayer::LoadCheckPoint() {
    this->zPlayer::LoadCheckPoint();
}

// 0x800CCF80, size 0x3C, line 235
void zCommonPlayer::LoadCheckPointB(xVec3 a0, float a1) {
    this->zPlayer::LoadCheckPointB(a0, a1);
}

// 0x800B0470, size 0x4, line 245
void zCommonPlayer::BeforeAnimMatrices(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
}

// 0x800B04F0, size 0x4, line 246
void zCommonPlayer::AfterAnimMatrices(xAnimPlay *a0, Math::Matrix43 *a1, xQuat *a2, xVec3 *a3, xVec3 *a4, int a5) {
}

// 0x800CCF70, size 0x4, line 386
void zCommonPlayer::SetPlayerTransform(const xMat4x3 *a0, const xVec3 *a1, const float *a2) {
}

// 0x800B4480, size 0x8, line 417
xHierarchyBoundInitData *zCommonPlayer::GetHierarchyBoundInitData() const {
    return 0;
}

// 0x800B4490, size 0xC, line 418
float zCommonPlayer::GetHierarchyMasterRadius() const {
    return 0.0f;
}

// 0x800B4680, size 0x4, line 478
void zCommonPlayer::TurnedOnCheatMode() {
}

// 0x800BC9F0, size 0x14, line 543
bool zCommonPlayer::IsInteractioning() {
    return (unsigned int)(-(*(int *)((char *)this + 0x10f0)) | *(int *)((char *)this + 0x10f0)) >> 31;
}

// 0x800B26E0, size 0x8, line 550
bool zCommonPlayer::AllowInteraction(zInteraction *a0) {
    return true;
}

// 0x800BBC80, size 0x4, line 908
void zCommonPlayer::HitLaunchOnGround() {
}

#endif

#ifdef UNIT_RTWAD02
// 0x80101F00, size 0xC, line 238
int zCommonPlayer::GetSpeed() const {
    return this->speed;
}

#endif

#ifdef UNIT_RTWAD03
// 0x80197540, size 0x8, line 343
bool zCommonPlayer::IsBoostChevron() {
    return this->gBoostChevron;
}

#endif
