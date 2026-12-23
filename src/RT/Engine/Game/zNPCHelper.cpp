// 0x8011DF10, size 0xE4, line 40
float zNPCHelper::GetTanTheta2(const xVec3 *a0, const xVec3 *a1, const xVec3 *a2) {
    xVec3 diffVector;
    diffVector.x = a2->x - a0->x;
    diffVector.y = a2->y - a0->y;
    diffVector.z = a2->z - a0->z;
    xVec3 diffLocal;
    diffLocal.x = a1->z * diffVector.x - a1->x * (a2->z - a0->z);
    diffLocal.y = diffVector.y;
    diffLocal.z = a1->x * (a2->x - a0->x) + a1->z * (a2->z - a0->z);
    float oneOverZ;
    float tanTheta2_2;
    if (a1->x * (a2->x - a0->x) + a1->z * (a2->z - a0->z) >= 0.0f) {
        if (diffLocal.z < 1e-05f) {
            oneOverZ = 100000.0f;
        } else {
            oneOverZ = 1.0f / diffLocal.z;
        }
        float tanThetaXZ = diffLocal.x * oneOverZ;
        float tanThetaYZ = diffLocal.y * oneOverZ;
        tanTheta2_2 = tanThetaXZ * tanThetaXZ + tanThetaYZ * tanThetaYZ;
        return tanTheta2_2;
    }
    if (diffLocal.z > -1e-05f) {
        oneOverZ = -100000.0f;
    } else {
        oneOverZ = 1.0f / diffLocal.z;
    }
    float tanThetaXZ_2 = diffLocal.x * oneOverZ;
    float tanThetaYZ_2 = diffLocal.y * oneOverZ;
    tanTheta2_2 = -(tanThetaXZ_2 * tanThetaXZ_2 + tanThetaYZ_2 * tanThetaYZ_2);
    return tanTheta2_2;
}

// 0x8011E000, size 0xEC, line 81
float zNPCHelper::GetTanThetaXZ(const xVec3 *a0, const xVec3 *a1, const xVec3 *a2) {
    xVec3 diffVector;
    diffVector.x = a2->x - a0->x;
    diffVector.y = a2->y - a0->y;
    diffVector.z = a2->z - a0->z;
    xVec3 diffLocal;
    diffLocal.x = a1->z * diffVector.x - a1->x * (a2->z - a0->z);
    diffLocal.y = diffVector.y;
    diffLocal.z = a1->x * (a2->x - a0->x) + a1->z * (a2->z - a0->z);
    float oneOverZ;
    float tanThetaXZ_2;
    if (a1->x * (a2->x - a0->x) + a1->z * (a2->z - a0->z) >= 0.0f) {
        if (diffLocal.z < 1e-05f) {
            oneOverZ = 100000.0f;
        } else {
            oneOverZ = 1.0f / diffLocal.z;
        }
        tanThetaXZ_2 = diffLocal.x * oneOverZ;
        if (tanThetaXZ_2 < 0.0f) {
            tanThetaXZ_2 *= -1.0f;
        }
    } else {
        if (diffLocal.z > -1e-05f) {
            oneOverZ = -100000.0f;
        } else {
            oneOverZ = 1.0f / diffLocal.z;
        }
        tanThetaXZ_2 = diffLocal.x;
        tanThetaXZ_2 *= oneOverZ;
        if (tanThetaXZ_2 > 0.0f) {
            tanThetaXZ_2 *= -1.0f;
        }
    }
    return tanThetaXZ_2;
}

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

// 0x8011E140, size 0xD8, line 346
eDistanceLinguistic zNPCHelper::FindDistanceLinguistic3(float a0, eDistanceLinguistic a1, float *a2) {
    switch (a1) {
    default:
        return a1;
    case (eDistanceLinguistic)0:
    case (eDistanceLinguistic)1:
        if (a0 < a2[1] * a2[1]) {
            return (eDistanceLinguistic)1;
        }
        if (a0 < a2[2] * a2[2]) {
            return (eDistanceLinguistic)2;
        }
        return (eDistanceLinguistic)3;
    case (eDistanceLinguistic)-1:
    case (eDistanceLinguistic)2:
        if (a0 < *a2 * *a2) {
            return (eDistanceLinguistic)1;
        }
        if (a0 < a2[2] * a2[2]) {
            return (eDistanceLinguistic)2;
        }
        return (eDistanceLinguistic)3;
    case (eDistanceLinguistic)3:
    case (eDistanceLinguistic)4:
        if (a0 >= a2[1] * a2[1]) {
            return (eDistanceLinguistic)3;
        }
        if (a0 >= *a2 * *a2) {
            return (eDistanceLinguistic)2;
        }
        return (eDistanceLinguistic)1;
    }
}
