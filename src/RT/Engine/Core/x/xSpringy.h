#ifdef UNIT_RTWAD01
// 0x8008F640, size 0x1C, line 69
// xSpringyVec3::SetGoal(const xVec3 &): defined inline in a header, emitted at the end of WAD01.cpp

// 0x8008EA30, size 0x8, line 84
xVec3 *xSpringyVec3::Goal() const {
    return (xVec3 *)&this->mGoal;
}

// 0x80090340, size 0x8, line 94
xSpringyVec3::operator const xVec3 &() const {
    return *(const xVec3 *)((const char *)this + 0x1c);
}

// 0x8008DD50, size 0x8, line 114
void xSpringyF32::SetGoal(float a0) {
    this->mGoal = a0;
}

// 0x8008EA40, size 0x8, line 115
float xSpringyF32::Goal() const {
    return this->mGoal;
}

// 0x8008E6C0, size 0x100, line 125
void xSpringyF32::Update(float dt) {
    float t4;
    float t2 = this->mGoal - this->mCurrent;
    if (fabsf(this->mVelocity) > this->mVelocitySaveMax) {
        this->mVelocitySaveMax = fabsf(this->mVelocity);
    }
    if (!(this->mVelocityMax != 0.0f) == 0) {
        if (fabsf(this->mVelocity) > this->mVelocityMax) {
            if (this->mVelocity < 0.0f) {
                this->mVelocity = -(float)this->mVelocityMax;
            } else {
                this->mVelocity = this->mVelocityMax;
            }
        }
    }
    t4 = ((const xSpringyF32 *)this)->mResponse;
    float t6 = (float)exp(-t4 * dt);
    float t7 = t4 * t2 + this->mVelocity;
    float t8 = (t7 * dt + t2) * t6;
    t4 = t7 * t6 - t4 * t8;
    this->mCurrent = this->mGoal - t8;
    this->mVelocity = t4;
}

// 0x80090350, size 0x8, line 156
xSpringyF32::operator const float() const {
    return this->mCurrent;
}

#ifdef NON_MATCHING
// 0x8008E550, size 0x168, line 175. Compiles, but does not match the original code.
void xSpringyAngle::Update(float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    float t5;
    float t1;
    float v2;
    float t2;
    float v1;
    float t4;
    float t6;
    float t8;
    float t7;
    float t9;
    float t10;
    float v4;
    float t11;
    float v3;
    t1 = this->mGoal - this->mCurrent;
    if (t1 < -3.1415927f) {
        t2 = 6.2831855f + t1;
        v2 = t2;
    } else {
        if (t1 >= 3.1415927f) {
            v1 = t1 - 6.2831855f;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    if (fabsf(this->mVelocity) > this->mVelocitySaveMax) {
        this->mVelocitySaveMax = fabsf(this->mVelocity);
    }
    t4 = this->mVelocityMax;
    if (0.0f != t4 && fabsf(this->mVelocity) > t4) {
        if (this->mVelocity < 0.0f) {
            this->mVelocity = -t4;
        } else {
            this->mVelocity = t4;
        }
    }
    t5 = this->mResponse;
    t6 = -t5 * dt;
    t7 = (float)exp(t6);
    t8 = t5 * v2 + this->mVelocity;
    t9 = t7 * (t8 * dt + v2);
    t10 = this->mGoal - t9;
    this->mVelocity = t8 * t7 - t5 * t9;
    if (t10 < 0.0f) {
        t11 = 6.2831855f + t10;
        v4 = t11;
    } else {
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
