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
    float curError = a2 - a1;
    float t1 = curError * -this->kP;
    a0 = t1;
    float t2 = this->kI;
    if (t2 > 0.0f) {
        float errorIntegral;
        float totalTime;
        errorIntegral = curError * a3;
        errorIntegral = this->errorsArray[15] * this->dtArray[15] + (this->errorsArray[14] * this->dtArray[14] + (this->errorsArray[13] * this->dtArray[13] + (this->errorsArray[12] * this->dtArray[12] + (this->errorsArray[11] * this->dtArray[11] + (this->errorsArray[10] * this->dtArray[10] + (this->errorsArray[9] * this->dtArray[9] + (this->errorsArray[8] * this->dtArray[8] + (this->errorsArray[7] * this->dtArray[7] + (this->errorsArray[6] * this->dtArray[6] + (this->errorsArray[5] * this->dtArray[5] + (this->errorsArray[4] * this->dtArray[4] + (this->errorsArray[3] * this->dtArray[3] + (this->errorsArray[2] * this->dtArray[2] + (this->errorsArray[1] * this->dtArray[1] + (this->errorsArray[0] * this->dtArray[0] + errorIntegral)))))))))))))));
        totalTime = a3 + this->dtArray[0] + this->dtArray[1] + this->dtArray[2] + this->dtArray[3] + this->dtArray[4] + this->dtArray[5] + this->dtArray[6] + this->dtArray[7] + this->dtArray[8] + this->dtArray[9] + this->dtArray[10] + this->dtArray[11] + this->dtArray[12] + this->dtArray[13] + this->dtArray[14] + this->dtArray[15];
        if (totalTime > 1e-05f) {
            a0 = (float)t1 - 1.0f / totalTime * (errorIntegral * t2);
        }
    }
    float t3 = this->kD;
    if (t3 > 0.0f && this->lastPos >= 0 && a3 > 1e-05f) {
        float lastError = this->errorsArray[this->lastPos];
        float errorDerivative;
        errorDerivative = (curError - lastError) / a3;
        a0 = a0 - errorDerivative * t3;
    }
    a0 += this->estimatedDestSpeed;
    int t4 = this->lastPos;
    this->lastPos++;
    if (this->lastPos == 16) {
        this->lastPos = 0;
    }
    this->errorsArray[this->lastPos] = curError;
    this->dtArray[this->lastPos] = a3;
}
#endif

// 0x80166D30, size 0x78, line 86
void zPIDController3::Reset(float a0, float a1, float a2) {
    this->kP = a0;
    this->kI = a1;
    this->kD = a2;
    memset(this, 0, 192);
    memset(this->dtArray, 0, 64);
    this->lastPos = -1;
    this->estimatedDestSpeed = xVec3::m_Null;
}

#ifdef NON_MATCHING
// 0x80166DB0, size 0x398, line 102. Compiles, but does not match the original code.
void zPIDController3::Update(xVec3 &a0, const xVec3 *a1, const xVec3 *a2, float a3) {
    xVec3 errorDerivative;
    xVec3 errorIntegral;
    xVec3 curError;
    float t27;
    float t17;
    float t24;
    float t1;
    float t2;
    float t3;
    float t4;
    float n8;
    float n9;
    float n5;
    float n10;
    float n6;
    float n7;
    float t5;
    float n11;
    float n12;
    float n13;
    float totalTime;
    float v1;
    float v2;
    float v3;
    xVec3 *lastError;
    zPIDController3 *v4;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float n14;
    float n17;
    float n15;
    float n20;
    float n16;
    float n18;
    float n22;
    float n21;
    float n19;
    float n23;
    float n24;
    float n27;
    float n25;
    float n26;
    float n28;
    float n29;
    float n30;
    float t14;
    float t15;
    float t16;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t25;
    float t26;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    float n31;
    float n32;
    float n33;
    float t38;
    float t39;
    float t40;
    float t41;
    float n34;
    float n36;
    float n35;
    float n37;
    float n39;
    float n38;
    float n40;
    float n41;
    float n42;
    int t42;
    int t43;
    float n43;
    float n44;
    float n45;
    t1 = -this->kP;
    t2 = a2->x - a1->x;
    t3 = a2->y - a1->y;
    t4 = a2->z - a1->z;
    n8 = t2;
    n9 = t3;
    n5 = t2 * t1;
    n10 = t4;
    n6 = t3 * t1;
    n7 = t4 * t1;
    a0.x = n5;
    a0.y = n6;
    a0.z = n7;
    curError.x = n8;
    curError.y = n9;
    curError.z = n10;
    if (this->kI > 0.0f) {
        t5 = t2 * a3;
        n11 = t5;
        n12 = t3 * a3;
        n13 = t4 * a3;
        errorIntegral.x = n11;
        errorIntegral.y = n12;
        errorIntegral.z = n13;
        totalTime = a3;
        v1 = t5;
        v2 = t2;
        v3 = t1;
        lastError = (xVec3 *)this;
        v4 = this;
        for (int i6 = 0; i6 < 2; i6++) {
            t7 = v4->errorsArray[0].x * *(float *)((char *)lastError + 0xc0) + errorIntegral.x;
            t8 = totalTime + *(float *)((char *)lastError + 0xc0) + *(float *)((char *)lastError + 0xc4);
            t9 = v4->errorsArray[1].x * *(float *)((char *)lastError + 0xc4) + t7;
            t10 = v4->errorsArray[0].y * *(float *)((char *)lastError + 0xc0) + errorIntegral.y;
            t11 = *(float *)((char *)lastError + 0xc8);
            t12 = v4->errorsArray[1].y * *(float *)((char *)lastError + 0xc4) + t10;
            t13 = v4->errorsArray[0].z * *(float *)((char *)lastError + 0xc0) + errorIntegral.z;
            n14 = t7;
            n17 = t9;
            n15 = t10;
            n20 = t12;
            n16 = t13;
            n18 = v4->errorsArray[1].z * *(float *)((char *)lastError + 0xc4) + t13;
            n22 = v4->errorsArray[2].x * t11 + t9;
            n21 = v4->errorsArray[2].y * t11 + t12;
            n19 = v4->errorsArray[2].z * t11 + (v4->errorsArray[1].z * *(float *)((char *)lastError + 0xc4) + t13);
            n23 = v4->errorsArray[3].x * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].x * t11 + t9);
            n24 = v4->errorsArray[3].y * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].y * t11 + t12);
            n27 = v4->errorsArray[3].z * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].z * t11 + (v4->errorsArray[1].z * *(float *)((char *)lastError + 0xc4) + t13));
            n25 = v4->errorsArray[4].x * *(float *)((char *)lastError + 0xd0) + (v4->errorsArray[3].x * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].x * t11 + t9));
            n26 = v4->errorsArray[4].y * *(float *)((char *)lastError + 0xd0) + (v4->errorsArray[3].y * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].y * t11 + t12));
            n28 = v4->errorsArray[7].x * *(float *)((char *)lastError + 0xdc) + (v4->errorsArray[6].x * *(float *)((char *)lastError + 0xd8) + (v4->errorsArray[5].x * *(float *)((char *)lastError + 0xd4) + (v4->errorsArray[4].x * *(float *)((char *)lastError + 0xd0) + (v4->errorsArray[3].x * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].x * t11 + t9)))));
            n29 = v4->errorsArray[7].y * *(float *)((char *)lastError + 0xdc) + (v4->errorsArray[6].y * *(float *)((char *)lastError + 0xd8) + (v4->errorsArray[5].y * *(float *)((char *)lastError + 0xd4) + (v4->errorsArray[4].y * *(float *)((char *)lastError + 0xd0) + (v4->errorsArray[3].y * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].y * t11 + t12)))));
            n30 = v4->errorsArray[7].z * *(float *)((char *)lastError + 0xdc) + (v4->errorsArray[6].z * *(float *)((char *)lastError + 0xd8) + (v4->errorsArray[5].z * *(float *)((char *)lastError + 0xd4) + (v4->errorsArray[4].z * *(float *)((char *)lastError + 0xd0) + (v4->errorsArray[3].z * *(float *)((char *)lastError + 0xcc) + (v4->errorsArray[2].z * t11 + (v4->errorsArray[1].z * *(float *)((char *)lastError + 0xc4) + t13))))));
            errorIntegral.x = n14;
            t14 = t8 + t11;
            t15 = v4->errorsArray[1].z * *(float *)((char *)lastError + 0xc4) + t13;
            t16 = v4->errorsArray[2].x * t11 + t9;
            t17 = *(float *)((char *)lastError + 0xcc);
            t18 = v4->errorsArray[2].y * t11 + t12;
            errorIntegral.y = n15;
            t19 = v4->errorsArray[2].z * t11 + t15;
            t20 = t14 + t17;
            t21 = v4->errorsArray[3].x * t17 + t16;
            errorIntegral.z = n16;
            t22 = v4->errorsArray[3].y * t17 + t18;
            errorIntegral.x = n17;
            t23 = v4->errorsArray[3].z * t17 + t19;
            t24 = *(float *)((char *)lastError + 0xd0);
            errorIntegral.z = n18;
            t25 = t20 + t24;
            errorIntegral.z = n19;
            t26 = v4->errorsArray[4].x * t24 + t21;
            t27 = *(float *)((char *)lastError + 0xd4);
            errorIntegral.y = n20;
            t28 = t25 + t27;
            t29 = v4->errorsArray[4].y * t24 + t22;
            t30 = *(float *)((char *)lastError + 0xd8);
            errorIntegral.y = n21;
            t31 = t28 + t30;
            errorIntegral.x = n22;
            errorIntegral.x = n23;
            t32 = *(float *)((char *)lastError + 0xdc);
            errorIntegral.y = n24;
            t33 = v4->errorsArray[7].x * t32 + (v4->errorsArray[6].x * t30 + (v4->errorsArray[5].x * t27 + t26));
            errorIntegral.x = n25;
            t34 = v4->errorsArray[7].y * t32 + (v4->errorsArray[6].y * t30 + (v4->errorsArray[5].y * t27 + t29));
            t35 = t31 + t32;
            errorIntegral.y = n26;
            t36 = v4->errorsArray[7].z * t32 + (v4->errorsArray[6].z * t30 + (v4->errorsArray[5].z * t27 + (v4->errorsArray[4].z * t24 + t23)));
            errorIntegral.z = n27;
            errorIntegral.x = n28;
            errorIntegral.y = n29;
            errorIntegral.z = n30;
            totalTime = t35;
            v1 = t33;
            v2 = t36;
            v3 = t34;
            lastError = (xVec3 *)((char *)lastError + 0x20);
            v4 = (zPIDController3 *)&v4->errorsArray[8];
        }
        if (totalTime > 1e-05f) {
            t37 = -this->kI * (1.0f / totalTime);
            n31 = (float)(double)v1 * t37 + a0.x;
            n32 = (float)(double)v3 * t37 + a0.y;
            n33 = (float)(double)v2 * t37 + a0.z;
            a0.x = n31;
            a0.y = n32;
            a0.z = n33;
        }
    }
    if (this->kD > 0.0f && this->lastPos >= 0 && a3 > 1e-05f) {
        t38 = 1.0f / a3;
        t39 = (curError.x - this->errorsArray[this->lastPos].x) * t38;
        t40 = (curError.z - this->errorsArray[this->lastPos].z) * t38;
        t41 = (curError.y - this->errorsArray[this->lastPos].y) * t38;
        n34 = t39;
        n36 = t40;
        n35 = t41;
        n37 = t39 * -this->kD + a0.x;
        n39 = t40 * -this->kD + a0.z;
        n38 = t41 * -this->kD + a0.y;
        errorDerivative.x = n34;
        errorDerivative.y = n35;
        errorDerivative.z = n36;
        a0.x = n37;
        a0.y = n38;
        a0.z = n39;
    }
    n40 = a0.x + this->estimatedDestSpeed.x;
    n41 = a0.y + this->estimatedDestSpeed.y;
    n42 = a0.z + this->estimatedDestSpeed.z;
    a0.x = n40;
    a0.y = n41;
    a0.z = n42;
    t42 = this->lastPos + 1;
    this->lastPos = t42;
    if (t42 == 16) {
        this->lastPos = 0;
    }
    t43 = this->lastPos;
    n43 = curError.x;
    n44 = curError.y;
    n45 = curError.z;
    this->errorsArray[t43].x = n43;
    this->errorsArray[t43].y = n44;
    this->errorsArray[t43].z = n45;
    this->dtArray[this->lastPos] = a3;
}
#endif
