#ifdef NON_MATCHING
// 0x80133660, size 0x104, line 94. Compiles, but does not match the original code.
void zNPCSteeringVec::Set(const xVec3 &a0) {
    float t1 = a0.y;
    float t2 = a0.x;
    float t3 = a0.z;
    float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    float n2 = t1;
    float n1 = t2;
    float n3 = t3;
    this->dir.x = n1;
    this->dir.y = n2;
    this->dir.z = n3;
    float t5 = t4 * xrsqrt(t4);
    float t6 = 1.0f / t5;
    float n4 = t5;
    float n5 = this->dir.x * t6;
    float n6 = this->dir.y * t6;
    float n7 = this->dir.z * t6;
    this->mag = n4;
    this->dir.x = n5;
    this->dir.y = n6;
    this->dir.z = n7;
}
#endif

// 0x800F8370, size 0x18, line 116
void zNPCSteeringVecLimiter::Set(float a0, float a1, float a2) {
    this->limitV.x = a0;
    this->limitV.y = a1;
    this->limitV.z = a2;
    this->isSphere = 0;
}

// 0x80132230, size 0x4, line 164
void zNPCSteeringControl::Enter(const zNPCSteeringControl *a0) {
}

// 0x80132220, size 0x4, line 165
void zNPCSteeringControl::Exit() {
}

// 0x80132E30, size 0x4, line 168
void zNPCSteeringControl::CalculateAcc(xVec3 *a0, float a1) {
}

// 0x80132E40, size 0x8, line 172
bool zNPCSteeringControl::CalculateVelConstraints(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 *a3) {
    return false;
}

// 0x80134020, size 0xC, line 189
zNPCEntity *zNPCSteeringControl::NPCEntity() {
    return this->npcBase->npcEntity;
}

// 0x800F22F0, size 0x8, line 192
void zNPCSteeringControl::SetHeadingCalcType(eHeadingCalcType a0) {
    this->headingCalcType = a0;
}

#ifdef NON_MATCHING
// 0x80152240, size 0x28, line 248. Compiles, but does not match the original code.
bool zNPCSteeringNoMoveControl::CalculateVelConstraints(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 *a3) {
    float n1 = xVec3::m_Null.x;
    float n2 = xVec3::m_Null.y;
    float n3 = xVec3::m_Null.z;
    a3->x = n1;
    a3->y = n2;
    a3->z = n3;
    return true;
}
#endif

// 0x800F2CE0, size 0x8, line 333
zNPCSteeringVecLimiter *zNPCSteeringMoveToControl::MoveToAccLimiter() {
    return &this->moveToAccLimiter;
}

// 0x800F2CF0, size 0x8, line 335
void zNPCSteeringMoveToControl::SetMaxAcc(float a0) {
    this->maxAcc = a0;
}
