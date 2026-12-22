// 0x8008AA70, size 0x1F8, line 126
// TODO: xVec3 * zTargetBlender::Update(const float)
//   locals: float s; float t

// 0x8008AC70, size 0x2C, line 239
zCam::zCam() {
    this->camGroup.shake.isActive = false;
    this->transTimeTypeIndex = -1;
    this->sYTrackingBelowFloorEnabled = false;
    this->allow60fpsEmulation = false;
    this->enableFirstPersonCamera = true;
    this->enableAimingCamera = true;
    this->follow_cam = 0;
}

#ifdef NON_MATCHING
// 0x8008ACA0, size 0x204, line 359. Compiles, but does not match the original code.
void zCam::SceneEnter(zScene &a0) {
    int t1 = GetAssetTypeIndex(0x49817e00);
    this->transTimeTypeIndex = t1;
    ((xCam *)t1)->scene_enter();
    ((xCamGroup *)this)->create(0);
    ((xCamGroup *)this)->CreatePhantom();
    int t2 = this->camGroup.viewportIndex;
    this->follow_cam = &zCamNS::defaultCam[t2];
    zCamNS::defaultCam[t2].create();
    this->follow_cam->viewportIndex = t2;
    float t3 = xVec3::m_Null.x;
    float t4 = xVec3::m_Null.y;
    float t5 = xVec3::m_Null.z;
    this->follow_cam->owner = 0x5a43414dULL;
    this->cameraLookAt.x = t3;
    this->cameraLookAt.y = t4;
    this->cameraLookAt.z = t5;
    ((xCamGroup *)this)->reset();
    float t6 = this->blendedLookat.mLastPos.y;
    float t7 = this->blendedLookat.mLastPos.z;
    float t8 = this->blendedMidPoint.mLastPos.x;
    float t9 = this->blendedMidPoint.mLastPos.y;
    float t10 = this->blendedMidPoint.mLastPos.z;
    float t11 = this->blendedFloorMount.mLastPos.x;
    float t12 = this->blendedFloorMount.mLastPos.y;
    float t13 = this->blendedFloorMount.mLastPos.z;
    this->blendedLookat.mResult.x = this->blendedLookat.mLastPos.x;
    this->blendedLookat.mResult.y = t6;
    this->blendedLookat.mResult.z = t7;
    this->blendedLookat.mBlending = false;
    this->blendedLookat.mFirstTime = true;
    this->blendedMidPoint.mResult.x = t8;
    this->blendedMidPoint.mResult.y = t9;
    this->blendedMidPoint.mResult.z = t10;
    this->blendedMidPoint.mBlending = false;
    this->blendedMidPoint.mFirstTime = true;
    this->blendedFloorMount.mResult.x = t11;
    this->blendedFloorMount.mResult.y = t12;
    this->blendedFloorMount.mResult.z = t13;
    this->blendedFloorMount.mBlending = false;
    this->blendedFloorMount.mFirstTime = true;
    this->blendedLookat.mBlendTime = 1.0f;
    this->blendedLookat.mLazy = false;
    this->blendedMidPoint.mBlendTime = 1.0f;
    this->blendedMidPoint.mLazy = false;
    this->blendedFloorMount.mBlendTime = 1.0f;
    this->blendedFloorMount.mLazy = false;
    this->sYTrackingBelowFloorEnabled = false;
    float t14 = sCamTweakLerp - 0.0f / sCamTweakTime;
    sCamTweakLerp = t14;
    float v1;
    if (t14 < 0.0f) {
        sCamTweakLerp = 0.0f;
        v1 = 0.0f;
    } else {
        v1 = t14;
    }
    float t15 = (float)v1;
    float t16 = 1.0f - t15;
    float t17 = sCamTweakPivotHeight[0];
    float t18 = sCamTweakFOV[0];
    float t19 = t17 * t16;
    float t20 = sCamTweakPivotHeight[1];
    float t21 = t18 * t16;
    float t22 = sCamTweakFOV[1];
    float t23 = t20 * t15 + t19;
    float t24 = t22 * t15 + t21;
    float t25 = sCamTweakDistMult[0];
    sCamTweakPitchCur = sCamTweakPitch[1] * t15 + sCamTweakPitch[0] * t16;
    sCamTweakPivotHeightCur = t23;
    sCamTweakFOVCur = t24;
    sCamTweakDistMultCur = t25;
}
#endif

// 0x8008AEB0, size 0x154, line 397
// TODO: void zCam::SceneExit()

// 0x8008B020, size 0x3FC, line 438
// TODO: void zCam::zCamReset(bool)

// 0x8008B420, size 0x57C, line 474
// TODO: void zCam::zCamSetCamera(unsigned long long, bool)
//   locals: EventActionSwitch params

// 0x8008B9A0, size 0x2C4, line 504
// TODO: void zCam::zCamSceneSetup()

// 0x8008BC80, size 0x260, line 590
// TODO: void zCam::UpdateBlendedTargets(xVec3, xVec3, float)
//   locals: int playerIndex; xVec3 pos; xVec3 floorMount; int railLookCurve

// 0x8008BEE0, size 0xFC4, line 678
// TODO: void zCam::DoAnalogInput()
//   locals: xVec2 input_data_off; xVec2 input_data_dir; float input_data_ang; float input_data_mag; int playerIndex; float
//            input_data_y; float input_data_x; xVec2 analog2; xMat4x3 frame; zCamFollow *followCam

// 0x8008CEB0, size 0x44, line 899
// TODO: void zCam::AddPlayerTarget(int)

// 0x8008CF00, size 0x1B4, line 917
// TODO: void zCam::zCamUpdate(float)
//   locals: xVec3 Pos0; xVec3 Pos1

#ifdef NON_MATCHING
// 0x8008D0C0, size 0x5C, line 989. Compiles, but does not match the original code.
void zCam::zCamSetStartOrientation(unsigned long long a0) {
    unsigned int size;
    zCamFollow *t1 = this->follow_cam;
    t1->resetBasis.theta = 3.1415927f + ((pointer_asset *)xSTFindAsset(a0, &size))->yaw;
    t1->resetComponents = t1->resetComponents | 4;
}
#endif

// 0x8008D120, size 0xB8, line 1054
// TODO: xCam * zCam::zCamGetDefault()
//   locals: int playerIndex

// 0x8008D1F0, size 0x2DC, line 1091
// TODO: void zCam::StartAimingCamera(zPlayer *)
//   locals: xCamTransitionParams transitionParams; zCamAiming *camAim

// 0x8008D4D0, size 0x1E4, line 1131
// TODO: void zCam::StopAimingCamera(zPlayer *, bool)
//   locals: xCamTransitionParams transitionParams

// 0x8008D6D0, size 0x40, line 1176
void zCam::StopFirstPersonCamera(zPlayer *a0) {
    ((xCamGroup *)this)->remove(a0->camFirstPerson, true);
    World::ScaleformBlobEntity::SwitchFPCam(this->camGroup.viewportIndex, false);
}

// 0x8008D710, size 0x230, line 1185
// TODO: void zCam::EnableAimingCamera(bool)
//   locals: int playerIndex

#ifdef NON_MATCHING
// 0x8008D940, size 0xA8, line 1199. Compiles, but does not match the original code.
void zCam::EnableFirstPersonCamera(bool a0) {
    this->enableFirstPersonCamera = a0;
    if (!a0) {
        int playerIndex;
        if (this->camGroup.primary) {
            playerIndex = this->camGroup.primary->flags;
        } else {
            playerIndex = 0;
        }
        if (playerIndex & 512) {
            int t1 = this->camGroup.viewportIndex;
            int t2 = zViewportGetNextPlayer(t1, -1);
            zPlayer *v1;
            if (t2 < 0) {
                v1 = 0;
            } else {
                v1 = xglobals->players.playerArray[t2];
            }
            if (v1) {
                ((xCamGroup *)this)->remove(v1->camFirstPerson, true);
                World::ScaleformBlobEntity::SwitchFPCam(this->camGroup.viewportIndex, false);
            }
        }
    }
}
#endif

// 0x8008D9F0, size 0xEC, line 1265
// TODO: void zCamEnableFirstPersonCamera(int, bool)
//   locals: zCam *zCam

// 0x8008DAE0, size 0x26C, line 1278
// TODO: void zCamEnableAimingCamera(int, bool)
//   locals: zCam *zCam
