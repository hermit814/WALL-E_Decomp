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
    float t2 = this->mGoal - this->mCurrent;
    if ((float)__fabs(this->mVelocity) > this->mVelocitySaveMax) {
        this->mVelocitySaveMax = (float)__fabs(this->mVelocity);
    }
    float t3 = this->mVelocityMax;
    if (0.0f != t3 && (float)__fabs(this->mVelocity) > t3) {
        if (this->mVelocity < 0.0f) {
            this->mVelocity = -t3;
        } else {
            this->mVelocity = t3;
        }
    }
    float t4 = this->mResponse;
    float t5 = -t4 * dt;
    float t6 = (float)exp(t5);
    float t7 = t4 * t2 + this->mVelocity;
    float t8 = t6 * (t7 * dt + t2);
    float t9 = t7 * t6 - t4 * t8;
    this->mCurrent = this->mGoal - t8;
    this->mVelocity = t9;
}
#endif

// 0x80090350, size 0x8, line 156
xSpringyF32::operator const float() const {
    return this->mCurrent;
}

#ifdef NON_MATCHING
// 0x8008E550, size 0x168, line 175. Compiles, but does not match the original code.
void xSpringyAngle::Update(float dt) {
    float t1 = this->mGoal - this->mCurrent;
    float v2;
    if (t1 < -3.1415927f) {
        float t2 = 6.2831855f + t1;
        v2 = t2;
    } else {
        float v1;
        if (t1 >= 3.1415927f) {
            v1 = t1 - 6.2831855f;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    if ((float)__fabs(this->mVelocity) > this->mVelocitySaveMax) {
        this->mVelocitySaveMax = (float)__fabs(this->mVelocity);
    }
    float t4 = this->mVelocityMax;
    if (0.0f != t4 && (float)__fabs(this->mVelocity) > t4) {
        if (this->mVelocity < 0.0f) {
            this->mVelocity = -t4;
        } else {
            this->mVelocity = t4;
        }
    }
    float t5 = this->mResponse;
    float t6 = -t5 * dt;
    float t7 = (float)exp(t6);
    float t8 = t5 * v2 + this->mVelocity;
    float t9 = t7 * (t8 * dt + v2);
    float t10 = this->mGoal - t9;
    this->mVelocity = t8 * t7 - t5 * t9;
    float v4;
    if (t10 < 0.0f) {
        float t11 = 6.2831855f + t10;
        v4 = t11;
    } else {
        float v3;
        if (t10 >= 6.2831855f) {
            v3 = t10 - 6.2831855f;
        } else {
            v3 = t10;
        }
        v4 = v3;
    }
    this->mCurrent = v4;
}
#endif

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
