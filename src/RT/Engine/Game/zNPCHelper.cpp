#ifdef NON_MATCHING
// 0x8011DF10, size 0xE4, line 40. Compiles, but does not match the original code.
float zNPCHelper::GetTanTheta2(const xVec3 *a0, const xVec3 *a1, const xVec3 *a2) {
    xVec3 diffLocal;
    xVec3 diffVector;
    float t1;
    float t2;
    float t3;
    float t4;
    float t7;
    float t8;
    float t9;
    float oneOverZ;
    float t10;
    float v1;
    float t11;
    t1 = a2->z - a0->z;
    t2 = a1->z;
    t3 = a2->x - a0->x;
    t4 = a1->x * t1;
    t7 = a1->x * t3 + t2 * t1;
    t8 = a2->y - a0->y;
    diffVector.x = t3;
    t9 = t2 * t3 - t4;
    diffVector.y = t8;
    diffVector.z = t1;
    diffLocal.x = t9;
    diffLocal.y = t8;
    diffLocal.z = t7;
    if (t7 >= 0.0f) {
        if (t7 < 1e-05f) {
            oneOverZ = 100000.0f;
        } else {
            oneOverZ = 1.0f / t7;
        }
        t10 = diffLocal.x * oneOverZ * (diffLocal.x * oneOverZ) + diffLocal.y * oneOverZ * (diffLocal.y * oneOverZ);
        return t10;
    } else {
        if (t7 > -1e-05f) {
            v1 = -100000.0f;
        } else {
            v1 = 1.0f / t7;
        }
        t11 = -(diffLocal.x * v1 * (diffLocal.x * v1) + diffLocal.y * v1 * (diffLocal.y * v1));
        return t11;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011E000, size 0xEC, line 81. Compiles, but does not match the original code.
float zNPCHelper::GetTanThetaXZ(const xVec3 *a0, const xVec3 *a1, const xVec3 *a2) {
    xVec3 diffLocal;
    xVec3 diffVector;
    float t1 = a2->z - a0->z;
    float t2 = a1->z;
    float t3 = a2->x - a0->x;
    float t4 = a1->x * t1;
    float t5 = a1->x * t3 + t2 * t1;
    float t6 = a2->y - a0->y;
    diffVector.x = t3;
    float t7 = t2 * t3 - t4;
    diffVector.y = t6;
    diffVector.z = t1;
    diffLocal.x = t7;
    diffLocal.y = t6;
    diffLocal.z = t5;
    float v3;
    if (t5 >= 0.0f) {
        float oneOverZ;
        if (t5 < 1e-05f) {
            oneOverZ = 100000.0f;
        } else {
            oneOverZ = 1.0f / t5;
        }
        float t8 = diffLocal.x * oneOverZ;
        float tanThetaXZ;
        if (t8 < 0.0f) {
            tanThetaXZ = t8 * -1.0f;
        } else {
            tanThetaXZ = t8;
        }
        v3 = tanThetaXZ;
    } else {
        float v1;
        if (t5 > -1e-05f) {
            v1 = -100000.0f;
        } else {
            v1 = 1.0f / t5;
        }
        float t9 = diffLocal.x * v1;
        float v2;
        if (t9 > 0.0f) {
            v2 = t9 * -1.0f;
        } else {
            v2 = t9;
        }
        v3 = v2;
    }
    return v3;
}
#endif

// 0x8011E0F0, size 0x4C, line 122
bool zNPCHelper::CollisLineYRange(const xVec3 *a0, const xVec3 *a1, float a2, float a3, float a4) {
    float t2 = a0->y;
    float t4 = a1->y * a2 + t2;
    if (t2 <= a3 && t4 > a3) {
        return true;
    } else {
        if (t2 >= a4 && t4 < a4) {
            return true;
        } else {
            return false;
        }
    }
}

#ifdef NON_MATCHING
// 0x8011E140, size 0xD8, line 346. Compiles, but does not match the original code.
eDistanceLinguistic zNPCHelper::FindDistanceLinguistic3(float a0, eDistanceLinguistic a1, float *a2) {
    if ((unsigned int)a1 > 1) {
        if ((unsigned int)(a1 - 3) > 1) {
            if (a1 != -1 && a1 != 2) {
                return a1;
            } else {
                if (a0 < *a2 * *a2) {
                    return (eDistanceLinguistic)1;
                } else {
                    if (a0 < a2[2] * a2[2]) {
                        return (eDistanceLinguistic)2;
                    } else {
                        return (eDistanceLinguistic)3;
                    }
                }
            }
        } else {
            if (a0 >= a2[1] * a2[1]) {
                return (eDistanceLinguistic)3;
            } else {
                if (a0 >= *a2 * *a2) {
                    return (eDistanceLinguistic)2;
                } else {
                    return (eDistanceLinguistic)1;
                }
            }
        }
    } else {
        if (a0 < a2[1] * a2[1]) {
            return (eDistanceLinguistic)1;
        } else {
            if (a0 < a2[2] * a2[2]) {
                return (eDistanceLinguistic)2;
            } else {
                return (eDistanceLinguistic)3;
            }
        }
    }
}
#endif
