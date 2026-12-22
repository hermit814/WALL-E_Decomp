#ifdef UNIT_RTWAD00
// 0x80035180, size 0x1C, line 51
void zDirection::GetLocation(xVec3 *a0) {
    a0->x = this->location.x;
    a0->y = this->location.y;
    a0->z = this->location.z;
}

#endif

#ifdef UNIT_RTWAD01
// 0x800CB370, size 0x8, line 42
void zDirection::SetYaw(float a0) {
    this->rotation.yaw = a0;
}

// 0x800CB360, size 0x8, line 43
void zDirection::SetPitch(float a0) {
    this->rotation.pitch = a0;
}

// 0x800CB350, size 0x8, line 44
void zDirection::SetRoll(float a0) {
    this->rotation.roll = a0;
}

// 0x800CB320, size 0x1C, line 45
void zDirection::SetLocation(xVec3 *a0) {
    this->location.x = a0->x;
    this->location.y = a0->y;
    this->location.z = a0->z;
}

// 0x800CB340, size 0x10, line 46
void zDirection::SetLocation(float a0, float a1, float a2) {
    this->location.x = a0;
    this->location.y = a1;
    this->location.z = a2;
}

// 0x800CB300, size 0x1C, line 47
void zDirection::SetRotation(xVec3 *a0) {
    this->rotation.yaw = a0->x;
    this->rotation.pitch = a0->y;
    this->rotation.roll = a0->z;
}

// 0x800AE610, size 0x8, line 50
vec3 *zDirection::GetLocation() {
    return &this->location;
}

// 0x800CB2E0, size 0x1C, line 52
void zDirection::GetRotation(xVec3 *a0) {
    a0->x = this->rotation.yaw;
    a0->y = this->rotation.pitch;
    a0->z = this->rotation.roll;
}

// 0x800AE620, size 0x8, line 54
Rotation3 *zDirection::GetRotation() {
    return &this->rotation;
}

// 0x800CB2D0, size 0x8, line 55
float zDirection::GetYaw() {
    return this->rotation.yaw;
}

// 0x800CB2C0, size 0x8, line 56
float zDirection::GetPitch() {
    return this->rotation.pitch;
}

// 0x800CB2B0, size 0x8, line 57
float zDirection::GetRoll() {
    return this->rotation.roll;
}

#endif
