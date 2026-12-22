// 0x800B7870, size 0x50, line 58
void zPlayerAction::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800CB1B0, size 0x8, line 85
int zPlayerAction::IsPlayerContextAction() {
    return 0;
}

// 0x800CC930, size 0x4, line 94
void zPlayerAction::AddInternalTransitions(xAnimTable *a0) {
}

// 0x800CB1E0, size 0x4, line 97
void zPlayerAction::Reset() {
}

// 0x800CB1D0, size 0x4, line 107
void zPlayerAction::NotifyCollision(const xVec3 &a0, const SphereCollisionResults &a1) {
}

// 0x800CB1A0, size 0x4, line 112
void zPlayerAction::Setup() {
}

// 0x800CCA40, size 0x4, line 113
void zPlayerAction::Begin() {
}

// 0x800CB250, size 0x4, line 114
void zPlayerAction::End() {
}

// 0x800CB190, size 0x4, line 115
void zPlayerAction::Exit() {
}

// 0x800CB180, size 0x4, line 117
void zPlayerAction::Render() {
}

// 0x800CB1C0, size 0x4, line 121
void zPlayerAction::Timestep(float a0) {
}

// 0x800B3D40, size 0x4, line 124
void zPlayerAction::ApplyGust(xVec3 &a0) {
}

// 0x800B3DB0, size 0x4, line 125
void zPlayerAction::ApplyBasicPhysics(const xVec3 &a0) {
}
