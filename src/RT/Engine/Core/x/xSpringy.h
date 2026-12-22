#ifdef UNIT_RTWAD01
// 0x8008F640, size 0x1C, line 69
void xSpringyVec3::SetGoal(const xVec3 &a0) {
    this->mGoal.x = a0.x;
    this->mGoal.y = a0.y;
    this->mGoal.z = a0.z;
}

// 0x8008EA30, size 0x8, line 84
xVec3 *xSpringyVec3::Goal() const {
    return (xVec3 *)&this->mGoal;
}

// 0x80090340, size 0x8, line 94
// TODO: xVec3 * xSpringyVec3::operator const xVec3 &() const

// 0x8008DD50, size 0x8, line 114
void xSpringyF32::SetGoal(float a0) {
    this->mGoal = a0;
}

// 0x8008EA40, size 0x8, line 115
float xSpringyF32::Goal() const {
    return this->mGoal;
}

#ifdef NON_MATCHING
// 0x8008E6C0, size 0x100, line 125. Compiles, but does not match the original code.
void xSpringyF32::Update(float dt) {
    float t1 = this->mGoal;
    float t2 = this->mCurrent;
    float t4 = t1 - t2;
    if ((float)__fabs(this->mVelocity) > this->mVelocitySaveMax) {
        this->mVelocitySaveMax = (float)__fabs(this->mVelocity);
    }
    float t5 = this->mVelocityMax;
    if (0.0f != t5 && (float)__fabs(this->mVelocity) > t5) {
        if (this->mVelocity < 0.0f) {
            this->mVelocity = -t5;
        } else {
            this->mVelocity = t5;
        }
    }
    float t6 = this->mResponse;
    float t7 = -t6 * dt;
    float t8 = (float)exp(t7);
    float t9 = t6 * t4 + this->mVelocity;
    float t10 = t8 * (t9 * dt + t4);
    float t11 = t6 * t10;
    float t12 = t9 * t8 - t11;
    this->mCurrent = this->mGoal - t10;
    this->mVelocity = t12;
}
#endif

// 0x80090350, size 0x8, line 156
xSpringyF32::operator const float() const {
    return this->mCurrent;
}

// 0x8008E550, size 0x168, line 175
// TODO: void xSpringyAngle::Update(float)
//   locals: float delta

// 0x8008EE30, size 0x8, line 195
void xSpringyAngle::operator=(float a0) {
    this->mGoal = a0;
}

#endif

#ifdef UNIT_RTWAD04
// 0x802008A0, size 0x8, line 145
float xSpringyF32::Sprung() const {
    return this->mCurrent;
}

#endif
