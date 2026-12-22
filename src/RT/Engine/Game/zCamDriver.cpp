// 0x800CC270, size 0x50, line 134
// TODO: void zCamDriverNS::zNearFarHitCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)

// 0x800976C0, size 0x44, line 206
// TODO: void zCamRayHelper::castRay(const xVec3 &, zCamRayHelper::rayInfo &)

// 0x80097710, size 0x558, line 235
// TODO: void zCamTargetHistory::add(const xVec3 &)
//   locals: int index; xVec3 v1; xVec3 previousPoint; float dist1; float dist2; xVec3 v2; float hitDist

#ifdef NON_MATCHING
// 0x80097D50, size 0x1DC, line 356. Compiles, but does not match the original code.
void zCamDriver::blend_targets(const zCamTarget **a0, int a1, xVec3 &a2, xVec3 &a3, xVec3 &a4) {
    const zCamTarget *t1 = *a0;
    a2.x = t1->loc.x;
    a2.y = t1->loc.y;
    a2.z = t1->loc.z;
    const zCamTarget *t2 = *a0;
    a3.x = t2->loc_unrooted.x;
    a3.y = t2->loc_unrooted.y;
    a3.z = t2->loc_unrooted.z;
    const zCamTarget *t3 = *a0;
    a4.x = t3->loc_motion.x;
    a4.y = t3->loc_motion.y;
    a4.z = t3->loc_motion.z;
    if (a1 > 1) {
        if (a1 > 1) {
            const zCamTarget **v1 = a0 + 1;
            for (int i4 = 0; i4 < a1 - 1; i4++) {
                const zCamTarget *t5 = *v1;
                float t6 = a2.y;
                float t7 = a2.z;
                a2.x = a2.x + t5->loc.x;
                a2.y = t6 + t5->loc.y;
                a2.z = t7 + t5->loc.z;
                const zCamTarget *t8 = *v1;
                float t9 = a3.y;
                float t10 = a3.z;
                a3.x = a3.x + t8->loc_unrooted.x;
                a3.y = t9 + t8->loc_unrooted.y;
                a3.z = t10 + t8->loc_unrooted.z;
                const zCamTarget *t11 = *v1;
                float t12 = a4.y;
                float t13 = a4.z;
                a4.x = a4.x + t11->loc_motion.x;
                a4.y = t12 + t11->loc_motion.y;
                a4.z = t13 + t11->loc_motion.z;
                v1 = v1 + 1;
            }
        }
        float t14 = a2.y;
        float t15 = 1.0f / (float)a1;
        float t16 = a2.z;
        a2.x = a2.x * t15;
        float t17 = t16 * t15;
        float t18 = 1.0f / (float)a1;
        a2.y = t14 * t15;
        a2.z = t17;
        float t19 = a3.y;
        float t20 = a3.z;
        a3.x = a3.x * t18;
        float t21 = t20 * t18;
        float t22 = 1.0f / (float)a1;
        a3.y = t19 * t18;
        a3.z = t21;
        float t23 = a4.y;
        float t24 = a4.z;
        float t25 = t23 * t22;
        float t26 = t24 * t22;
        a4.x = a4.x * t22;
        a4.y = t25;
        a4.z = t26;
    }
}
#endif

// 0x80097F30, size 0x54, line 378
void zCamDriver::create() {
    this->xCam::create();
    this->flags = this->flags | 258;
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
}

// 0x80097F90, size 0x190, line 418
// TODO: void zCamDriver::start()

// 0x80098120, size 0x2D8, line 426
// TODO: void zCamDriver::reset(xVec3 &, zCamBasis &, zCamRestConfig &)
//   locals: int ii

// 0x80098410, size 0x800, line 481
// TODO: void zCamDriver::update(xScene &, float)
//   locals: bool isCheating; bool teleported; bool noBlend; zCamRayHelper::rayInfo pivotRay; zCamBasis collisionBasis; zCa
//           mBasis collisionGoalBasis; zCamRayHelper::rayInfo centerRay; bool isOccluded; bool doJumpCut; int ii; xVec3 is
//           ectDir; xVec3 isectPoint; zCamRayHelper::rayInfo basisRay; xVec3 occludeTarget; zCamBasis occludeGoalBasis; zC
//           amBasis occludeBasis; float scale; float vmax

// 0x80099120, size 0x1E0, line 794
// TODO: void zCamDriver::update_input(float, const zCamBasis &, zCamRestConfig &, zCamVelocity &)
//   locals: float mag; zCamVelocity vel; float dist

// 0x80099300, size 0x230, line 833
// TODO: void zCamDriver::update_goal(float, const zCamBasis &, const zCamRestConfig &, const zCamTarget **, int, const xVec3 &, const xVec3 &, zCamVelocity &, zCamBasis &)

// 0x80099530, size 0x278, line 855
// TODO: void zCamDriver::apply_input(float, const zCamRestConfig &, zCamBasis &, zCamVelocity &)
//   locals: float goalTheta

// 0x800997B0, size 0x214, line 881
// TODO: void zCamDriver::apply_basis()
//   locals: xVec3 heading; float xzdist2; float pitch; float yaw

// 0x800999E0, size 0x238, line 969
// TODO: bool zCamDriver::CastCameraRay(const xVec3 *, const xVec3 *, float &, float)
//   locals: hkVector4 rayFrom; hkVector4 rayTo; hkVector4 ray; float rayLength; zCamDriverNS::zNearFarHitCollector nearFar
//           HitCollector; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
