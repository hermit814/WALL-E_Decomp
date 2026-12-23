// 0x80133660, size 0x104, line 94
void zNPCSteeringVec::Set(const xVec3 &a0) {
    float t4;
    float t3;
    float t1;
    float t6;
    float t2;
    float t5;
    t1 = a0.y;
    t2 = a0.x;
    t3 = a0.z;
    t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    this->dir = a0;
    t5 = t4 * xrsqrt(t4);
    t6 = 1.0f / t5;
    this->mag = t5;
    this->dir.x = this->dir.x * t6;
    this->dir.y = this->dir.y * t6;
    this->dir.z = this->dir.z * t6;
}

// 0x800F8370, size 0x18, line 116
// zNPCSteeringVecLimiter::Set(float, float, float): defined inline in walle/types.h, emitted at the end of WAD02.cpp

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
// zNPCSteeringControl::NPCEntity(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F22F0, size 0x8, line 192
void zNPCSteeringControl::SetHeadingCalcType(eHeadingCalcType a0) {
    this->headingCalcType = a0;
}

// 0x80152240, size 0x28, line 248
bool zNPCSteeringNoMoveControl::CalculateVelConstraints(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 *a3) {
    *a3 = xVec3::m_Null;
    return true;
}

// 0x800F2CE0, size 0x8, line 333
zNPCSteeringVecLimiter *zNPCSteeringMoveToControl::MoveToAccLimiter() {
    return &this->moveToAccLimiter;
}

// 0x800F2CF0, size 0x8, line 335
void zNPCSteeringMoveToControl::SetMaxAcc(float a0) {
    this->maxAcc = a0;
}
