// 0x8009BF50, size 0x104, line 368
// TODO: void zCamFollowNS::adjustRestPosition(float, zCamRestConfig &)

#ifdef NON_MATCHING
// 0x8009F320, size 0x34, line 378. Compiles, but does not match the original code.
void zCamFollowNS::adjustRestMaxOffset(float a0, zCamRestConfig &a1) {
    float t1 = a1.vOffsetMax;
    a1.offsetReturnTimer = 0.0f;
    if (!(a0 < t1)) {
        return;
    }
    float t2 = a1.vOffsetMin;
    a1.vOffsetMax = a0;
    if (!((float)a0 < t2)) {
        return;
    }
    a1.vOffsetMin = a0;
}
#endif

#ifdef NON_MATCHING
// 0x8009F360, size 0x34, line 389. Compiles, but does not match the original code.
void zCamFollowNS::adjustRestMinOffset(float a0, zCamRestConfig &a1) {
    float t1 = a1.vOffsetMin;
    a1.offsetReturnTimer = 0.0f;
    if (!(a0 > t1)) {
        return;
    }
    float t2 = a1.vOffsetMax;
    a1.vOffsetMin = a0;
    if (!((float)a0 > t2)) {
        return;
    }
    a1.vOffsetMax = a0;
}
#endif

// 0x8009C060, size 0x1C0, line 401
// TODO: bool zCamFollowNS::castConeRay(float, float, const xVec3 &, const xVec3 &, float, const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &)
//   locals: xVec3 desty; xVec3 destx; float coneScale

#ifdef NON_MATCHING
// 0x8009F270, size 0xAC, line 419. Compiles, but does not match the original code.
void zCamFollowNS::combineApproach(const zCamRayHelper::rayInfo &a0, const xVec3 &a1, zCamRayHelper::rayInfo &a2, const xVec3 &a3, xVec3 &a4) {
    bool t1 = a0.hit;
    if (t1 && a2.hit) {
        if (a0.hitDist < a2.hitDist) {
            float t2 = a1.y;
            float t3 = a1.z;
            a4.x = a1.x;
            a4.y = t2;
            a4.z = t3;
            return;
        } else {
            float t4 = a3.y;
            float t5 = a3.z;
            a4.x = a3.x;
            a4.y = t4;
            a4.z = t5;
            return;
        }
    } else {
        if (t1) {
            float t6 = a1.y;
            float t7 = a1.z;
            a4.x = a1.x;
            a4.y = t6;
            a4.z = t7;
            return;
        } else {
            if (!a2.hit) {
                return;
            }
            float t8 = a3.y;
            float t9 = a3.z;
            a4.x = a3.x;
            a4.y = t8;
            a4.z = t9;
            return;
        }
    }
}
#endif

// 0x8009F1F0, size 0x78, line 456
// TODO: float zCamFollowNS::getCurrentDefaultDistance(const zCamRestConfig &, int)
//   locals: float dist

// 0x8009C220, size 0x9F8, line 528
// TODO: bool zCamFollowNS::tryCut(const zCamBasis &, float, zCamBasis &, zCamBasis &, zCamRestConfig &)
//   locals: float s; float distTweak; zCamRayHelper::rayInfo testRay; xVec3 viewNorm; xVec3 up; xVec3 right; bool isBlocke
//           d

// 0x8009CC20, size 0x18, line 616
// TODO: zCamFollowTarget::zCamFollowTarget()

// 0x8009CC40, size 0xA8, line 621
// TODO: void zCamFollowTarget::reset()

// 0x8009CCF0, size 0x4D0, line 647
// TODO: bool zCamFollowTarget::update(float, const zCamBlendValues *)
//   locals: xVec3 player_loc; float dfloor; float dmount; float prev_mount_height

// 0x8009D1D0, size 0x54, line 739
void zCamFollow::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
    this->flags = this->flags | 2306;
}

// 0x8009D230, size 0x88, line 745
// TODO: void zCamFollow::update_position(float, bool, xVec3 &, xVec3 &, xVec3 &)
//   locals: xVec3 pos

// 0x8009D2C0, size 0x150, line 757
// TODO: void zCamFollow::reset(xVec3 &, zCamBasis &, zCamRestConfig &)
//   locals: float cosangle; xVec3 point1

// 0x8009D410, size 0x70, line 794
// TODO: void zCamFollow::AddTarget(int)

// 0x8009D480, size 0x6C, line 800
// TODO: void zCamFollow::RemoveTarget(int)

// 0x8009D4F0, size 0x744, line 810
// TODO: void zCamFollow::update_goal(float, const zCamBasis &, const zCamRestConfig &, const zCamTarget **, int, const xVec3 &, const xVec3 &, zCamVelocity &, zCamBasis &)
//   locals: float length; float speed; xVec3 playerDir; xVec3 cameraDir; float cosAngle; float autoTheta; float relDir; fl
//           oat s; float diffAngle; float autoPhi

// 0x8009DC40, size 0x294, line 918
// TODO: void zCamFollow::apply_input(float, const zCamRestConfig &, zCamBasis &, zCamVelocity &)
//   locals: float theta; float goalTheta

// 0x8009DEE0, size 0x1304, line 950
// TODO: bool zCamFollow::update_collision(float, const zCamBasis &, const zCamRayHelper::rayInfo, zCamRestConfig &, zCamBasis &, zCamVelocity &, bool &)
//   locals: bool isOccluded; float minDist; float absMinDist; float maxDist; bool userPushIn; bool userPushOut; bool userP
//           ushUp; bool collidedBehind; xVec3 viewNorm; float minBehindDistance; zCamRayHelper::rayInfo backRay; xVec3 up;
//            xVec3 right; float deltaTheta; float deltaThetaLong; float deltaPhi; float deltaPhiLong; int deltaThetaCount;
//            int deltaThetaLongCount; int deltaPhiCount; int deltaPhiLongCount; xVec3 approachTheta; xVec3 approachPhi; fl
//           oat restDist; zCamRayHelper::rayInfo rayRight; zCamRayHelper::rayInfo rayLeft; zCamRayHelper::rayInfo rayUp; z
//           CamRayHelper::rayInfo rayDown; float coneRayLength; xVec3 coneEndpoint; float newDist; zCamRayHelper::rayInfo 
//           basisRay; int playerIdx; zCamRayHelper::rayInfo targetRay; xVec3 approachDown; xVec3 approachUp; xVec3 approac
//           hLeft; xVec3 approachRight; float phi; float theta; float endPointDist; bool phiPushOut; bool phiPushIn; bool 
//           thetaPushOut; bool thetaPushIn; float saveInputPhi; float saveInputTheta; float newPhiLong; float newPhi; floa
//           t newThetaLong; float newTheta; float alen; float z; float x; float dist; xVec3 isectDir; xVec3 isectPoint

// 0x8009F3A0, size 0xAB0, line 1457
// TODO: bool zCamFollow::update_occlude(float, const zCamBasis &, zCamRestConfig &, zCamBasis &, xVec3 &)
//   locals: float yLimit; xVec3 targetPoint; xVec3 historyPoint; int index; float prevYLimit; xVec3 goalPoint; float distT
//           weak; float dist; xVec3 oldPoint; float hitDist; float newDist; xVec3 newPoint

// 0x8009FE50, size 0x1EC, line 1594
// TODO: bool zCamFollow::performCut(const zCamBasis &, zCamBasis &, zCamRestConfig &)
//   locals: zCamBasis cutBasis; float deltaTheta

// 0x800A0040, size 0x980, line 1639
// TODO: void zCamFollow::update_rest(float, const zCamTarget **, int, const xVec3 &, const zCamBasis &, const zCamBasis &, const zCamVelocity &, zCamRestConfig &)
//   locals: bool inStorkJump; float phi; bool userPhi; bool userMove; float newDist; float distTweak; int ii; float restGo
//           al; float moveDist; xVec3 moveDir; float xzDist; float climbGoal; float ySpeed

// 0x800A09C0, size 0xA8, line 1794
// TODO: void zCamFollow::post_process(const zCamBasis &, const xVec3 &, const zCamRestConfig &)
//   locals: Graphics::Viewport::MoBlurSettings settings; float blur_factor; float blur_zoom; float blur_scale

#ifdef NON_MATCHING
// 0x800A0A70, size 0x18, line 1831. Compiles, but does not match the original code.
float zCamFollow::getCurrentDefaultHeight() {
    return 0.5f + sCamTweakPivotHeightCur;
}
#endif

// 0x800A0A90, size 0x78, line 1836
// TODO: float zCamFollow::getCurrentPitchOffset(const zCamRestConfig &)
//   locals: float pitch_offset

#ifdef NON_MATCHING
// 0x800A0B10, size 0x54, line 1848. Compiles, but does not match the original code.
float zCamFollow::getCurrentYawOffset(const zCamRestConfig &a0) {
    if (a0.doCloseup) {
        return a0.vOffset * 0.0f + 0.0f;
    } else {
        return a0.vOffset * 0.0f + 0.0f;
    }
}
#endif

// 0x800A0B70, size 0x1C, line 1896
// TODO: zCamFollow::zCamFollow()
