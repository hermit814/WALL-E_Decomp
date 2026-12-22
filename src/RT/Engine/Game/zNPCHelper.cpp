// 0x8011DF10, size 0xE4, line 40
// TODO: float zNPCHelper::GetTanTheta2(const xVec3 *, const xVec3 *, const xVec3 *)
//   locals: xVec3 diffVector; xVec3 diffLocal; float oneOverZ; float tanTheta2; float tanThetaYZ; float tanThetaXZ

// 0x8011E000, size 0xEC, line 81
// TODO: float zNPCHelper::GetTanThetaXZ(const xVec3 *, const xVec3 *, const xVec3 *)
//   locals: xVec3 diffVector; xVec3 diffLocal; float oneOverZ; float tanThetaXZ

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
    if (a1 > 1) {
        if (a1 - 3 > 1) {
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
