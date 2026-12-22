// 0x80166AC0, size 0x64, line 21
void zPIDController::Reset(float a0, float a1, float a2) {
    this->kP = a0;
    this->kI = a1;
    this->kD = a2;
    memset(this, 0, 64);
    memset(this->dtArray, 0, 64);
    this->lastPos = -1;
    this->estimatedDestSpeed = 0.0f;
}

// 0x80166B30, size 0x8, line 32
void zPIDController::SetEstimatedDestSpeed(float a0) {
    this->estimatedDestSpeed = a0;
}

#ifdef NON_MATCHING
// 0x80166B40, size 0x1F0, line 37. Compiles, but does not match the original code.
void zPIDController::Update(float &a0, float a1, float a2, float a3) {
    float t2 = a2 - a1;
    float t3 = t2 * -this->kP;
    a0 = t3;
    if (this->kI > 0.0f && a3 + this->dtArray[0] + this->dtArray[1] + this->dtArray[2] + this->dtArray[3] + this->dtArray[4] + this->dtArray[5] + this->dtArray[6] + this->dtArray[7] + this->dtArray[8] + this->dtArray[9] + this->dtArray[10] + this->dtArray[11] + this->dtArray[12] + this->dtArray[13] + this->dtArray[14] + this->dtArray[15] > 1e-05f) {
        a0 = (float)t3 - 1.0f / (a3 + this->dtArray[0] + this->dtArray[1] + this->dtArray[2] + this->dtArray[3] + this->dtArray[4] + this->dtArray[5] + this->dtArray[6] + this->dtArray[7] + this->dtArray[8] + this->dtArray[9] + this->dtArray[10] + this->dtArray[11] + this->dtArray[12] + this->dtArray[13] + this->dtArray[14] + this->dtArray[15]) * ((this->errorsArray[15] * this->dtArray[15] + (this->errorsArray[14] * this->dtArray[14] + (this->errorsArray[13] * this->dtArray[13] + (this->errorsArray[12] * this->dtArray[12] + (this->errorsArray[11] * this->dtArray[11] + (this->errorsArray[10] * this->dtArray[10] + (this->errorsArray[9] * this->dtArray[9] + (this->errorsArray[8] * this->dtArray[8] + (this->errorsArray[7] * this->dtArray[7] + (this->errorsArray[6] * this->dtArray[6] + (this->errorsArray[5] * this->dtArray[5] + (this->errorsArray[4] * this->dtArray[4] + (this->errorsArray[3] * this->dtArray[3] + (this->errorsArray[2] * this->dtArray[2] + (this->errorsArray[1] * this->dtArray[1] + (this->errorsArray[0] * this->dtArray[0] + t2 * a3)))))))))))))))) * this->kI);
    }
    if (this->kD > 0.0f && this->lastPos >= 0 && a3 > 1e-05f) {
        a0 = a0 - (t2 - this->errorsArray[this->lastPos]) / a3 * this->kD;
    }
    a0 = a0 + this->estimatedDestSpeed;
    int t4 = this->lastPos + 1;
    this->lastPos = t4;
    if (t4 == 16) {
        this->lastPos = 0;
    }
    this->errorsArray[this->lastPos] = t2;
    this->dtArray[this->lastPos] = a3;
}
#endif

#ifdef NON_MATCHING
// 0x80166D30, size 0x78, line 86. Compiles, but does not match the original code.
void zPIDController3::Reset(float a0, float a1, float a2) {
    this->kP = a0;
    this->kI = a1;
    this->kD = a2;
    memset(this, 0, 192);
    memset(this->dtArray, 0, 64);
    float t1 = xVec3::m_Null.x;
    float t2 = xVec3::m_Null.y;
    float t3 = xVec3::m_Null.z;
    this->lastPos = -1;
    this->estimatedDestSpeed.x = t1;
    this->estimatedDestSpeed.y = t2;
    this->estimatedDestSpeed.z = t3;
}
#endif

// 0x80166DB0, size 0x398, line 102
// TODO: void zPIDController3::Update(xVec3 &, const xVec3 *, const xVec3 *, float)
//   locals: xVec3 curError; float totalTime; xVec3 errorIntegral; unsigned int i; xVec3 errorDerivative; xVec3 *lastError
