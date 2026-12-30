#ifdef NON_MATCHING
// 0x80053460, size 0x608, line 231. Compiles, but does not match the original code.
bool xParabola::GenerateParabolaFromLaunchVelocity(xParabola &parabola, const xVec3 *initPos, const xVec3 *a2, float launchVel, float gravity, bool useLowerAngleSolution, bool a6) {
    float dx = a2->x - initPos->x;
    float dx2 = dx * dx;
    float dy = a2->y - initPos->y;
    float dy2 = dy * dy;
    float dz = a2->z - initPos->z;
    float dz2 = dz * dz;
    float dw2 = dx2 + dz2;
    float quadraticA = 0.25f * (gravity * gravity);
    float quadraticB = dy * gravity - launchVel * launchVel;
    float quadraticC = dy2 + dw2;
    float quadraticInsideSQRT = quadraticB * quadraticB - 4.0f * quadraticA * quadraticC;
    float dm1;
    float dm2;
    float dt1;
    float dt2;
    bool solution1Valid;
    bool solution2Valid;
    xVec3 wDir;
    if (!(quadraticInsideSQRT < 0.0f) || a6) {
        if (quadraticInsideSQRT < 0.0f) {
            xParabola::GenerateMinVelocityParabola(parabola, initPos, a2, gravity);
            float minVelocityParabolaSpeed = xrsqrt(parabola.initVel.dot(parabola.initVel));
            quadraticC = parabola.initVel.dot(parabola.initVel) * minVelocityParabolaSpeed;
            parabola.initVel.Scale(launchVel / quadraticC);
            return true;
        }
        dm1 = 0.5f;
        float v2;
        if (quadraticInsideSQRT > 0.0f) {
            float v1;
            if (__fpclassifyf(quadraticInsideSQRT) == 2) {
                v1 = quadraticInsideSQRT;
            } else {
                v1 = (3.0f - __frsqrte(quadraticInsideSQRT) * __frsqrte(quadraticInsideSQRT) * quadraticInsideSQRT) * (__frsqrte(quadraticInsideSQRT) * dm1);
            }
            v2 = v1;
        } else {
            v2 = quadraticInsideSQRT;
        }
        dm1 = (-quadraticB + quadraticInsideSQRT * v2) / (2.0f * quadraticA);
        dm2 = (-quadraticB - Math::sqrt(quadraticInsideSQRT)) / (2.0f * quadraticA);
        solution1Valid = true;
        solution2Valid = true;
        float v3;
        if (dm1 >= 0.0f) {
            dt1 = Math::sqrt(dm1);
            solution1Valid = true;
            if (dt1 < 1e-05f) {
                quadraticB = launchVel;
            } else {
                quadraticB = 0.5f * (gravity * dt1) + dy / dt1;
            }
            v3 = dt1;
        }
        float v4;
        if (dm2 >= 0.0f) {
            dt2 = Math::sqrt(dm2);
            solution2Valid = true;
            if (dt2 < 1e-05f) {
                quadraticA = launchVel;
            } else {
                quadraticA = 0.5f * (gravity * dt2) + dy / dt2;
            }
            v4 = dt2;
        }
        if (solution1Valid && solution2Valid) {
            if (quadraticB < quadraticA) {
                solution1Valid = useLowerAngleSolution;
                solution2Valid = useLowerAngleSolution == 0;
            } else {
                solution1Valid = useLowerAngleSolution == 0;
                solution2Valid = useLowerAngleSolution;
            }
        }
        wDir.x = dx;
        wDir.y = 0.0f;
        wDir.z = dz;
        if (!(dz * dz + (dx * dx + 0.0f * 0.0f) < 9.9999994e-11f)) {
            wDir.Scale(xinvsqrt(dz * dz + (dx * dx + 0.0f * 0.0f)));
        }
        if (solution1Valid) {
            launchVel = launchVel * launchVel - quadraticB * quadraticB;
            float Vox = wDir.x * Math::sqrt(launchVel);
            float Voz = wDir.z * Math::sqrt(launchVel);
            parabola.initPos.assign(initPos->x, initPos->y, initPos->z);
            parabola.initVel.x = Vox;
            parabola.initVel.y = quadraticB;
            parabola.initVel.z = Voz;
            parabola.gravity = gravity;
            parabola.minTime = 0.0f;
            parabola.maxTime = v3;
        } else {
            if (solution2Valid) {
                launchVel = launchVel * launchVel - quadraticA * quadraticA;
                float Vox_2 = wDir.x * Math::sqrt(launchVel);
                float Voz_2 = wDir.z * Math::sqrt(launchVel);
                parabola.initPos.assign(initPos->x, initPos->y, initPos->z);
                parabola.initVel.x = Vox_2;
                parabola.initVel.y = quadraticA;
                parabola.initVel.z = Voz_2;
                parabola.gravity = gravity;
                parabola.minTime = 0.0f;
                parabola.maxTime = v4;
                return true;
            }
            return false;
        }
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x80053A70, size 0x3F8, line 381. Compiles, but does not match the original code.
void xParabola::GenerateMinVelocityParabola(xParabola &a0, const xVec3 *a1, const xVec3 *a2, float a3) {
    xVec3 wDir;
    float t5;
    float t12;
    float t7;
    float t25;
    void *t26;
    float t4;
    float t2;
    float t11;
    float t23;
    float t22;
    float t32;
    float t14;
    float t16;
    float dw2;
    float t19;
    float t36;
    float t8;
    float t20;
    float n1;
    float n2;
    float n3;
    float t24;
    float n4;
    float n5;
    float t31;
    float t33;
    float t34;
    float n6;
    float n7;
    float n8;
    float t35;
    float n9;
    float n10;
    float n11;
    float t37;
    float n12;
    float n13;
    float n14;
    float n15;
    float n16;
    float n17;
    float n18;
    t2 = a2->z - a1->z;
    t4 = a2->x - a1->x;
    t5 = t4 * t4 + t2 * t2;
    t7 = a2->y - a1->y;
    t8 = xrsqrt(t5);
    t11 = a3 * a3;
    t12 = t5 * t8;
    t14 = t7 * t7;
    t16 = t12 * t12;
    t19 = 4.0f / t11 * (t14 + t16);
    t20 = xrsqrt(t19);
    t22 = t19 * t20;
    if (t22 < 1e-05f) {
        n1 = a1->x;
        n2 = a1->y;
        n3 = a1->z;
        a0.initPos.x = n1;
        a0.initPos.y = n2;
        a0.initPos.z = n3;
        a0.initVel.x = 0.0f;
        a0.initVel.y = 0.0f;
        a0.initVel.z = 0.0f;
        a0.gravity = a3;
        a0.minTime = 0.0f;
        a0.maxTime = 0.0f;
    } else {
        t23 = 0.25f * (t11 * t22) + (t7 * a3 + (t14 + t16) / t22);
        if (t23 > 0.0f) {
            __fpclassifyf(t23);
        }
        t24 = xrsqrt(t22);
        t25 = t22 * t24;
        n4 = t4;
        n5 = t2;
        wDir.x = n4;
        wDir.y = 0.0f;
        t26 = (void *)&xVec3::m_UnitAxisY;
        t31 = t4 * t4 + 0.0f * 0.0f;
        wDir.z = n5;
        t32 = t2 * t2 + t31;
        t33 = xrsqrt(t32);
        t34 = t32 * t33;
        if (t34 < 1e-05f) {
            n6 = *(float *)t26;
            n7 = *(float *)((char *)t26 + 0x4);
            n8 = *(float *)((char *)t26 + 0x8);
            wDir.x = n6;
            wDir.y = n7;
            wDir.z = n8;
        } else {
            t35 = 1.0f / t34;
            n9 = wDir.x * t35;
            n10 = wDir.y * t35;
            n11 = wDir.z * t35;
            wDir.x = n9;
            wDir.y = n10;
            wDir.z = n11;
        }
        t36 = t12 / t25;
        dw2 = t23 - t36 * t36;
        if (dw2 < 0.0f) {
            dw2 = 0.0f;
        }
        t37 = xrsqrt(dw2);
        n12 = a1->x;
        n13 = a1->y;
        n14 = a1->z;
        n15 = t36 * wDir.x;
        n16 = dw2 * t37;
        n17 = t36 * wDir.z;
        n18 = t25;
        a0.initPos.x = n12;
        a0.initPos.y = n13;
        a0.initPos.z = n14;
        a0.initVel.x = n15;
        a0.initVel.y = n16;
        a0.initVel.z = n17;
        a0.gravity = a3;
        a0.minTime = 0.0f;
        a0.maxTime = n18;
    }
}
#endif
