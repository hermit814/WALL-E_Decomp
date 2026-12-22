#ifdef NON_MATCHING
// 0x80061BF0, size 0x110, line 8. Compiles, but does not match the original code.
void xSpringyVec3::Update(float dt) {
    xVec3 delta;
    float t1 = -this->mResponse * dt;
    float t2 = this->mGoal.x;
    float t3 = (float)exp(t1);
    float t4 = this->mGoal.y;
    float t5 = this->mCurrent.y;
    float t6 = t2 - this->mCurrent.x;
    float t7 = this->mGoal.z;
    float t9 = this->mCurrent.z;
    float t10 = t4 - t5;
    float t11 = this->mResponse;
    float t12 = t7 - t9;
    float t13 = this->mVelocity.y;
    float t14 = this->mVelocity.z;
    float t15 = t11 * t6 + this->mVelocity.x;
    float t16 = t11 * t10 + t13;
    float t17 = t11 * t12 + t14;
    float t18 = t16 * dt + t10;
    float t19 = t17 * dt + t12;
    float t20 = t3 * (t15 * dt + t6);
    float t21 = t3 * t18;
    float t22 = t3 * t19;
    delta.x = t20;
    float t23 = t11 * t20;
    float t24 = t11 * t21;
    delta.y = t21;
    float t25 = t11 * t22;
    float t26 = t15 * t3 - t23;
    delta.z = t22;
    float t27 = t16 * t3 - t24;
    float t28 = t17 * t3 - t25;
    this->mVelocity.x = t26;
    float t29 = t2 - t20;
    float t30 = t4 - t21;
    this->mVelocity.y = t27;
    float t31 = t7 - t22;
    this->mVelocity.z = t28;
    this->mCurrent.x = t29;
    this->mCurrent.y = t30;
    this->mCurrent.z = t31;
}
#endif
