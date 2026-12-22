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
    float t1;
    int t2;
    t1 = (a2 - a1) * -this->kP;
    a0 = t1;
    if (this->kI > 0.0f && a3 + this->dtArray[0] + this->dtArray[1] + this->dtArray[2] + this->dtArray[3] + this->dtArray[4] + this->dtArray[5] + this->dtArray[6] + this->dtArray[7] + this->dtArray[8] + this->dtArray[9] + this->dtArray[10] + this->dtArray[11] + this->dtArray[12] + this->dtArray[13] + this->dtArray[14] + this->dtArray[15] > 1e-05f) {
        a0 = (float)t1 - 1.0f / (a3 + this->dtArray[0] + this->dtArray[1] + this->dtArray[2] + this->dtArray[3] + this->dtArray[4] + this->dtArray[5] + this->dtArray[6] + this->dtArray[7] + this->dtArray[8] + this->dtArray[9] + this->dtArray[10] + this->dtArray[11] + this->dtArray[12] + this->dtArray[13] + this->dtArray[14] + this->dtArray[15]) * ((this->errorsArray[15] * this->dtArray[15] + (this->errorsArray[14] * this->dtArray[14] + (this->errorsArray[13] * this->dtArray[13] + (this->errorsArray[12] * this->dtArray[12] + (this->errorsArray[11] * this->dtArray[11] + (this->errorsArray[10] * this->dtArray[10] + (this->errorsArray[9] * this->dtArray[9] + (this->errorsArray[8] * this->dtArray[8] + (this->errorsArray[7] * this->dtArray[7] + (this->errorsArray[6] * this->dtArray[6] + (this->errorsArray[5] * this->dtArray[5] + (this->errorsArray[4] * this->dtArray[4] + (this->errorsArray[3] * this->dtArray[3] + (this->errorsArray[2] * this->dtArray[2] + (this->errorsArray[1] * this->dtArray[1] + (this->errorsArray[0] * this->dtArray[0] + (a2 - a1) * a3)))))))))))))))) * this->kI);
    }
    if (this->kD > 0.0f && this->lastPos >= 0 && a3 > 1e-05f) {
        a0 = a0 - (a2 - a1 - this->errorsArray[this->lastPos]) / a3 * this->kD;
    }
    a0 = a0 + this->estimatedDestSpeed;
    t2 = this->lastPos + 1;
    this->lastPos = t2;
    if (t2 == 16) {
        this->lastPos = 0;
    }
    this->errorsArray[this->lastPos] = a2 - a1;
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
    float n1 = xVec3::m_Null.x;
    float n2 = xVec3::m_Null.y;
    float n3 = xVec3::m_Null.z;
    this->lastPos = -1;
    this->estimatedDestSpeed.x = n1;
    this->estimatedDestSpeed.y = n2;
    this->estimatedDestSpeed.z = n3;
}
#endif

#ifdef NON_MATCHING
// 0x80166DB0, size 0x398, line 102. Compiles, but does not match the original code.
void zPIDController3::Update(xVec3 &a0, const xVec3 *a1, const xVec3 *a2, float a3) {
    xVec3 errorDerivative;
    xVec3 errorIntegral;
    xVec3 curError;
    float t39;
    float t25;
    float t34;
    float totalTime;
    float t14;
    float t21;
    float t29;
    float t36;
    float t42;
    float t48;
    float t61;
    float t65;
    float t70;
    float t75;
    int t79;
    int t80;
    float t82;
    float t6;
    float t7;
    float t10;
    float t23;
    float t31;
    float t37;
    float t41;
    float t47;
    float t52;
    float t55;
    float t60;
    float t69;
    float t76;
    float t78;
    float t81;
    float t5;
    float t9;
    float t28;
    float t49;
    float t58;
    float t64;
    float t68;
    float t74;
    float t77;
    float t8;
    float v1;
    float t20;
    float t35;
    float t43;
    float t50;
    float t57;
    float t72;
    float t4;
    xVec3 *lastError;
    float t13;
    float t22;
    float t40;
    float t46;
    float t56;
    float t67;
    float t73;
    float t3;
    zPIDController3 *v4;
    float t26;
    float t51;
    float t54;
    float t71;
    float t2;
    float v2;
    float t18;
    float t44;
    float t62;
    float t1;
    float v3;
    float t15;
    float t38;
    float t59;
    float t19;
    float t33;
    float t63;
    float t66;
    float t16;
    float t32;
    float t17;
    float t30;
    float t53;
    float t12;
    float t27;
    float t45;
    float t24;
    t1 = -this->kP;
    t2 = a2->x - a1->x;
    t3 = a2->y - a1->y;
    t4 = a2->z - a1->z;
    t5 = t3 * t1;
    a0.x = t2 * t1;
    t6 = t4 * t1;
    a0.y = t5;
    a0.z = t6;
    t7 = this->kI;
    curError.x = t2;
    curError.y = t3;
    curError.z = t4;
    if (t7 > 0.0f) {
        t8 = t2 * a3;
        t9 = t3 * a3;
        t10 = t4 * a3;
        errorIntegral.x = t8;
        errorIntegral.y = t9;
        errorIntegral.z = t10;
        totalTime = a3;
        v1 = t8;
        v2 = t2;
        v3 = t1;
        lastError = (xVec3 *)this;
        v4 = this;
        for (int i11 = 0; i11 < 2; i11++) {
            t12 = *(float *)((char *)lastError + 0xc4);
            t13 = v4->errorsArray[0].x * *(float *)((char *)lastError + 0xc0) + errorIntegral.x;
            t14 = totalTime + *(float *)((char *)lastError + 0xc0) + t12;
            t15 = v4->errorsArray[1].x * t12 + t13;
            t16 = v4->errorsArray[0].y * *(float *)((char *)lastError + 0xc0) + errorIntegral.y;
            t17 = *(float *)((char *)lastError + 0xc8);
            t18 = v4->errorsArray[1].y * t12 + t16;
            t19 = v4->errorsArray[0].z * *(float *)((char *)lastError + 0xc0) + errorIntegral.z;
            t20 = v4->errorsArray[2].x;
            errorIntegral.x = t13;
            t21 = t14 + t17;
            t22 = v4->errorsArray[1].z * t12 + t19;
            t23 = v4->errorsArray[2].z;
            t24 = t20 * t17 + t15;
            t25 = *(float *)((char *)lastError + 0xcc);
            t26 = v4->errorsArray[2].y * t17 + t18;
            errorIntegral.y = t16;
            t27 = t23 * t17 + t22;
            t28 = v4->errorsArray[3].y;
            t29 = t21 + t25;
            t30 = v4->errorsArray[3].x * t25 + t24;
            errorIntegral.z = t19;
            t31 = v4->errorsArray[3].z;
            t32 = t28 * t25 + t26;
            errorIntegral.x = t15;
            t33 = t31 * t25 + t27;
            t34 = *(float *)((char *)lastError + 0xd0);
            t35 = v4->errorsArray[4].x;
            errorIntegral.z = t22;
            t36 = t29 + t34;
            t37 = v4->errorsArray[4].z;
            errorIntegral.z = t27;
            t38 = t35 * t34 + t30;
            t39 = *(float *)((char *)lastError + 0xd4);
            t40 = t37 * t34 + t33;
            t41 = v4->errorsArray[5].x;
            errorIntegral.y = t18;
            t42 = t36 + t39;
            t43 = t41 * t39 + t38;
            t44 = v4->errorsArray[4].y * t34 + t32;
            t45 = *(float *)((char *)lastError + 0xd8);
            t46 = v4->errorsArray[5].z * t39 + t40;
            t47 = v4->errorsArray[6].x;
            errorIntegral.y = t26;
            t48 = t42 + t45;
            t49 = v4->errorsArray[5].y;
            t50 = t47 * t45 + t43;
            errorIntegral.x = t24;
            t51 = t49 * t39 + t44;
            t52 = v4->errorsArray[6].y;
            errorIntegral.x = t30;
            t53 = *(float *)((char *)lastError + 0xdc);
            t54 = t52 * t45 + t51;
            t55 = v4->errorsArray[7].x;
            t56 = v4->errorsArray[6].z * t45 + t46;
            errorIntegral.y = t32;
            t57 = t55 * t53 + t50;
            t58 = v4->errorsArray[7].y;
            errorIntegral.x = t38;
            t59 = t58 * t53 + t54;
            t60 = v4->errorsArray[7].z;
            t61 = t48 + t53;
            errorIntegral.y = t44;
            t62 = t60 * t53 + t56;
            errorIntegral.z = t33;
            errorIntegral.x = t57;
            errorIntegral.y = t59;
            errorIntegral.z = t62;
            totalTime = t61;
            v1 = t57;
            v2 = t62;
            v3 = t59;
            lastError = (xVec3 *)((char *)lastError + 0x20);
            v4 = (zPIDController3 *)&v4->errorsArray[8];
        }
        if (totalTime > 1e-05f) {
            t63 = -this->kI * (1.0f / totalTime);
            t64 = (float)(double)v3 * t63 + a0.y;
            t65 = (float)(double)v2 * t63 + a0.z;
            a0.x = (float)(double)v1 * t63 + a0.x;
            a0.y = t64;
            a0.z = t65;
        }
    }
    if (this->kD > 0.0f && this->lastPos >= 0 && a3 > 1e-05f) {
        t66 = -this->kD;
        t67 = 1.0f / a3;
        t68 = a0.x;
        t69 = a0.y;
        t70 = a0.z;
        t71 = (curError.x - this->errorsArray[this->lastPos].x) * t67;
        t72 = (curError.z - this->errorsArray[this->lastPos].z) * t67;
        t73 = (curError.y - this->errorsArray[this->lastPos].y) * t67;
        errorDerivative.x = t71;
        t74 = t71 * t66 + t68;
        t75 = t72 * t66 + t70;
        errorDerivative.y = t73;
        t76 = t73 * t66 + t69;
        errorDerivative.z = t72;
        a0.x = t74;
        a0.y = t76;
        a0.z = t75;
    }
    t77 = a0.y;
    t78 = a0.z;
    a0.x = a0.x + this->estimatedDestSpeed.x;
    a0.y = t77 + this->estimatedDestSpeed.y;
    a0.z = t78 + this->estimatedDestSpeed.z;
    t79 = this->lastPos + 1;
    this->lastPos = t79;
    if (t79 == 16) {
        this->lastPos = 0;
    }
    t80 = this->lastPos;
    t81 = curError.y;
    t82 = curError.z;
    this->errorsArray[t80].x = curError.x;
    this->errorsArray[t80].y = t81;
    this->errorsArray[t80].z = t82;
    this->dtArray[this->lastPos] = a3;
}
#endif
