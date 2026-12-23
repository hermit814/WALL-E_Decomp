// 0x801DA290, size 0x4, line 98
void zProjectileTrajectory::GetPosAtTime(xVec3 &a0, float a1) {
}

// 0x801DA280, size 0x4, line 99
void zProjectileTrajectory::GetMatrixAtTime(xMat3x3 &a0, float a1) {
}

// 0x801DA270, size 0x4, line 103
void zProjectileTrajectory::GetDirAtTime(xVec3 &a0, float a1) {
}

// 0x80184C20, size 0x4, line 107
void zProjectileTrajectory::GetTimeOfCollision(xVec3 &a0, float a1, float &a2) {
}

// 0x80185FF0, size 0x18, line 122
bool zProjectileTrajectory::IsTrajModeConstrained() {
    return this->havokChild->havokMode == 2;
}

// 0x80183F30, size 0x8, line 125
bool zProjectileTrajectory::ComputeTrajectory(const xVec3 &a0, const xVec3 &a1, xVec3 &a2, float a3, float a4, float a5) {
    return false;
}

// 0x80183640, size 0x4, line 131
void zProjectileTrajectory::Shift(xVec3 &a0) {
}

// 0x80183630, size 0x8, line 133
bool zProjectileTrajectory::IsKilled() {
    return false;
}

// 0x801DA3E0, size 0x8, line 200
bool zProjectileTrajEveLaser::IsKilled() {
    return this->killedByTrajectory;
}

// 0x801DA3A0, size 0x3C, line 216
void zProjectileTrajStraight::GetPosAtTime(xVec3 &a0, float a1) {
    float t1 = a1 * this->speed;
    a0.x = this->dir.x * t1 + this->start.x;
    a0.y = this->dir.y * t1 + this->start.y;
    a0.z = this->dir.z * t1 + this->start.z;
}

// 0x801DA360, size 0x40, line 219
// zProjectileTrajStraight::~zProjectileTrajStraight(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801DA320, size 0x40, line 235
// zProjectileTrajParabola::~zProjectileTrajParabola(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801DA2E0, size 0x40, line 251
// zProjectileTrajTrackTarget::~zProjectileTrajTrackTarget(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801DA2A0, size 0x40, line 269
// zProjectileTrajHover::~zProjectileTrajHover(): defined inline in walle/types.h, emitted at the end of WAD03.cpp
