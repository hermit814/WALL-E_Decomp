// 0x80038610, size 0x38, line 27
void xEntDriveInit(xEntDrive *a0, xEnt *a1) {
    a0->flags = 0;
    a0->driven = a1;
    a0->driver = 0;
    a0->influenceOfDriver = 0.0f;
    a0->introTime = 0.0f;
    a0->introTimer = 0.0f;
    a0->oldDriver = 0;
    a0->influenceOfOldDriver = 0.0f;
    a0->outroTime = 0.0f;
    a0->outroTimer = 0.0f;
}

// 0x80038650, size 0x34, line 43
void xEntDriveReset(xEntDrive *a0) {
    a0->flags = 0;
    a0->driver = 0;
    a0->influenceOfDriver = 0.0f;
    a0->introTime = 0.0f;
    a0->introTimer = 0.0f;
    a0->oldDriver = 0;
    a0->influenceOfOldDriver = 0.0f;
    a0->outroTime = 0.0f;
    a0->outroTimer = 0.0f;
}

// 0x80038690, size 0x654, line 58
// TODO: void xEntDriveMount(xEntDrive *, xEnt *, float)
//   locals: xMat3x3 a_descaled; xVec3 euler

#ifdef NON_MATCHING
// 0x80038D00, size 0x130, line 121. Compiles, but does not match the original code.
void xEntDriveDismount(xEntDrive *a0, float a1) {
    xEnt *t2 = a0->driver;
    if (!t2) {
        return;
    }
    t2->driving_count = t2->driving_count + 255;
    float t3 = a0->influenceOfDriver;
    unsigned int t4 = a0->flags;
    float t5 = a1 * t3;
    a0->oldDriver = t2;
    unsigned int t6 = t4 & -5;
    xEnt *t7 = a0->driven;
    a0->influenceOfOldDriver = t3;
    a0->outroTime = a1;
    a0->outroTimer = t5;
    a0->driver = 0;
    a0->influenceOfDriver = 0.0f;
    a0->introTime = 0.0f;
    a0->introTimer = 0.0f;
    a0->flags = t6;
    xEntFrame *t8 = t7->frame;
    float t9 = t8->mat.pos.z;
    float t10 = t8->mat.pos.y;
    float t11 = t8->mat.pos.x;
    a0->lastDrivenPos.x = t11;
    a0->lastDrivenPos.y = t10;
    a0->lastDrivenPos.z = t9;
    xModelInstance *t12 = t2->model;
    float t13 = t11 - t12->Mat.pos.x;
    a0->drivenPosInOldDriver.x = t13;
    float t14 = t10 - t12->Mat.pos.y;
    a0->drivenPosInOldDriver.y = t14;
    float t15 = t9 - t12->Mat.pos.z;
    a0->drivenPosInOldDriver.z = t15;
    float t16 = t12->Mat.up.y;
    float t17 = t12->Mat.at.y;
    float t18 = t16 * t16;
    float t19 = t17 * t17;
    float t20 = t12->Mat.up.x;
    float t21 = t12->Mat.at.x;
    float t22 = t20 * t20 + t18;
    float t23 = t12->Mat.up.z;
    float t24 = t16 * t14;
    float t25 = t17 * t14;
    float t26 = t20 * t13 + t24;
    float t27 = t21 * t21 + t19;
    float t28 = t12->Mat.at.z;
    float t29 = t21 * t13 + t25;
    float t30 = t23 * t23 + t22;
    float t31 = t23 * t15 + t26;
    a0->drivenPosInOldDriver.x = (t12->Mat.right.z * t15 + (t12->Mat.right.x * t13 + t12->Mat.right.y * t14)) / (t12->Mat.right.z * t12->Mat.right.z + (t12->Mat.right.x * t12->Mat.right.x + t12->Mat.right.y * t12->Mat.right.y));
    a0->drivenPosInOldDriver.y = t31 / t30;
    a0->drivenPosInOldDriver.z = (t28 * t15 + t29) / (t28 * t28 + t27);
}
#endif

// 0x80038E30, size 0x4E0, line 148
// TODO: void xEntDriveUpdate(xEntDrive *, xScene *, float)
//   locals: xVec3 newq; float dummy; xMat3x3 a_descaled; xMat3x3 rot; xVec3 euler; xMat4x3 oldmat; xVec3 new_loc; xVec3 wo
//           rld_loc; xModelInstance *m
