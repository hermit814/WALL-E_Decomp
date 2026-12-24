#ifdef NON_MATCHING
// 0x8008AA70, size 0x1F8, line 126. Compiles, but does not match the original code.
xVec3 *zTargetBlender::Update(float dt) {
    if (this->mFirstTime) {
        this->mNumTargets = this->mNumTargetsIn;
        this->mFirstTime = false;
    }
    if (!this->mBlending && this->mBlendTime > 0.0f) {
        if (this->mNumTargetsIn != this->mNumTargets) {
            this->mNumTargets = this->mNumTargetsIn;
            this->mStartPos = this->mResult;
            this->mLastPos = this->mPositionIn;
            this->mBlending = true;
            this->mTime = 0.0f;
        } else {
            this->mResult = this->mPositionIn;
        }
    }
    if (this->mBlending) {
        if (this->mNumTargetsIn != this->mNumTargets) {
            this->mNumTargets = this->mNumTargetsIn;
            this->mStartPos = this->mResult;
            this->mLastPos = this->mPositionIn;
            this->mTime = 0.0f;
        }
        if (!this->mLazy || !xVec3Eq(this->mPositionIn, this->mLastPos, 0.01f)) {
            this->mLastPos = this->mPositionIn;
            float t1 = this->mTime;
            this->mTime += dt;
            float t;
            if (this->mTime < this->mBlendTime) {
                t = this->mTime / this->mBlendTime;
            } else {
                this->mBlending = false;
                t = 1.0f;
            }
            this->mResult.x = this->mStartPos.x * (1.0f - t) + this->mPositionIn.x * t;
            this->mResult.y = this->mStartPos.y * (1.0f - t) + this->mPositionIn.y * t;
            this->mResult.z = this->mStartPos.z * (1.0f - t) + this->mPositionIn.z * t;
        }
    }
    return &this->mResult;
}
#endif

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
    this->transTimeTypeIndex = GetAssetTypeIndex(0x49817e00);
    xCam::scene_enter();
    ((xCamGroup *)this)->create(0);
    ((xCamGroup *)this)->CreatePhantom();
    int t1 = this->camGroup.viewportIndex;
    this->follow_cam = &zCamNS::defaultCam[t1];
    zCamNS::defaultCam[t1].create();
    this->follow_cam->viewportIndex = t1;
    this->follow_cam->owner = 0x5a43414dULL;
    this->cameraLookAt = xVec3::m_Null;
    ((xCamGroup *)this)->reset();
    this->blendedLookat.mResult = this->blendedLookat.mLastPos;
    this->blendedLookat.mBlending = false;
    this->blendedLookat.mFirstTime = true;
    this->blendedMidPoint.mResult = this->blendedMidPoint.mLastPos;
    this->blendedMidPoint.mBlending = false;
    this->blendedMidPoint.mFirstTime = true;
    this->blendedFloorMount.mResult = this->blendedFloorMount.mLastPos;
    this->blendedFloorMount.mBlending = false;
    this->blendedFloorMount.mFirstTime = true;
    this->blendedLookat.mBlendTime = 1.0f;
    this->blendedLookat.mLazy = false;
    this->blendedMidPoint.mBlendTime = 1.0f;
    this->blendedMidPoint.mLazy = false;
    this->blendedFloorMount.mBlendTime = 1.0f;
    this->blendedFloorMount.mLazy = false;
    this->sYTrackingBelowFloorEnabled = false;
    float v1 = sCamTweakLerp - 0.0f / sCamTweakTime;
    sCamTweakLerp = v1;
    if (v1 < 0.0f) {
        v1 = 0.0f;
        sCamTweakLerp = 0.0f;
    }
    sCamTweakPitchCur = sCamTweakPitch[1] * (float)(double)v1 + sCamTweakPitch[0] * (1.0f - (float)(double)v1);
    sCamTweakPivotHeightCur = sCamTweakPivotHeight[1] * (float)(double)v1 + sCamTweakPivotHeight[0] * (1.0f - (float)(double)v1);
    sCamTweakFOVCur = sCamTweakFOV[1] * (float)(double)v1 + sCamTweakFOV[0] * (1.0f - (float)(double)v1);
    sCamTweakDistMultCur = sCamTweakDistMult[0];
}
#endif

// 0x8008AEB0, size 0x154, line 397
void zCam::SceneExit() {
    int v2;
    ((xCamGroup *)this)->destroy();
    zCamPool<zCamSpline> *v1 = &sCamCurveRailPool;
    for (v2 = 0; v2 < sCamCurveRailPool.mNumCameras; v2++) {
        v1->mCameras[0]->destroy();
        v1 = (zCamPool<zCamSpline> *)(v1->mCameras + 1);
    }
    sCamCurveRailPool.mNumCameras = 0;
    zCamPool<zCamTargetSpline> *v3 = &sCamCurvePOIPool;
    for (int v4 = 0; sCamCurvePOIPool.mNumCameras > v4; v4++) {
        v3->mCameras[0]->destroy();
        v3 = (zCamPool<zCamTargetSpline> *)(v3->mCameras + 1);
    }
    sCamCurvePOIPool.mNumCameras = 0;
    zCameraCurve::sLastAddedCam = 0;
    zCamPool<zCamPlayerPOI> *v5 = &POICamPool;
    int v6 = 0;
    while (v6 < POICamPool.mNumCameras) {
        v5->mCameras[0]->destroy();
        v5 = (zCamPool<zCamPlayerPOI> *)(v5->mCameras + 1);
        v6++;
    }
    POICamPool.mNumCameras = 0;
    unk::zCamPool *v7 = &FixedCamPool;
    for (v6 = 0; v6 < FixedCamPool.mNumCameras; v6++) {
        v7->mCameras[0]->destroy();
        v7 = (unk::zCamPool *)(v7->mCameras + 1);
    }
    FixedCamPool.mNumCameras = 0;
    xCam::scene_exit();
}

// 0x8008B020, size 0x3FC, line 438
// TODO: void zCam::zCamReset(bool)

// 0x8008B420, size 0x57C, line 474
// TODO: void zCam::zCamSetCamera(unsigned long long, bool)
//   locals: EventActionSwitch params

// 0x8008B9A0, size 0x2C4, line 504
// TODO: void zCam::zCamSceneSetup()

#ifdef NON_MATCHING
// 0x8008BC80, size 0x260, line 590. Compiles, but does not match the original code.
void zCam::UpdateBlendedTargets(xVec3 Pos0, xVec3 a1, float dt) {
    int t1 = this->camGroup.viewportIndex;
    int playerIndex;
    int t2 = zViewportGetNextPlayer(t1, -1);
    if (t2 >= 0 && xglobals->players.playerArray[t2]) {
        if (xglobals->players.playerArray[t2]->GetCameraFocus()) {
            xCam *t3 = this->camGroup.primary;
            int railLookCurve;
            railLookCurve = -1;
            int v1 = 0;
            if (t3) {
                int t4 = t3->IsRail();
                v1 = t4;
                if (t4) {
                    xCam *t5 = this->camGroup.primary;
                    railLookCurve = t5->get_common_mix()->mCurveInfo->mAsset->CurveRail.LookCurve;
                } else {
                    railLookCurve = -1;
                }
            }
            playerIndex = 0;
            if (v1 && !railLookCurve) {
                playerIndex = 1;
            }
            xVec3 floorMount;
            floorMount.x = 0.0f;
            floorMount.y = 0.0f;
            floorMount.z = 0.0f;
            float v2;
            if (playerIndex) {
                zPlayer *t6 = xglobals->players.playerArray[0];
                if (!t6) {
                    v2 = 0.0f;
                } else {
                    v2 = t6->GetFloorPosition()->y;
                    if (t6->frame->mat.pos.y - v2 > 3.5f) {
                        v2 = t6->frame->mat.pos.y;
                    } else if (t6->frame->mat.pos.y - v2 < 0.0f) {
                        if (this->sYTrackingBelowFloorEnabled || t6->cheatMode) {
                            v2 = t6->frame->mat.pos.y;
                        }
                    }
                }
            } else {
                v2 = Pos0.y;
            }
            floorMount.y = v2;
            railLookCurve = 1;
            this->blendedFloorMount.mPositionIn.x = floorMount.x;
            this->blendedFloorMount.mPositionIn.y = (float)(double)v2;
            this->blendedFloorMount.mPositionIn.z = floorMount.z;
            this->blendedFloorMount.mNumTargetsIn = railLookCurve;
            xVec3 pos = Pos0;
            pos.y = (float)(double)v2;
            this->blendedMidPoint.mPositionIn.x = pos.x;
            this->blendedMidPoint.mPositionIn.y = (float)(double)v2;
            this->blendedMidPoint.mPositionIn.z = pos.z;
            this->blendedMidPoint.mNumTargetsIn = railLookCurve;
            this->blendedLookat.mPositionIn.x = pos.x;
            this->blendedLookat.mPositionIn.y = (float)(double)v2;
            this->blendedLookat.mPositionIn.z = pos.z;
            this->blendedLookat.mNumTargetsIn = railLookCurve;
            this->cameraLookAt = *this->blendedLookat.Update(dt);
            this->cameraPlayersMidpoint = *this->blendedMidPoint.Update(dt);
            this->blendedFloorMount.Update(dt);
        }
    }
}
#endif

// 0x8008BEE0, size 0xFC4, line 678
// TODO: void zCam::DoAnalogInput()
//   locals: xVec2 input_data_off; xVec2 input_data_dir; float input_data_ang; float input_data_mag; int playerIndex; float
//            input_data_y; float input_data_x; xVec2 analog2; xMat4x3 frame; zCamFollow *followCam

zCamPool<zCamSpline> sCamCurveRailPool;
xCam *zCameraCurve::sLastAddedCam;
char zz_bss_3acc[4];
namespace _OGCurveCameraNS { World::_OGCurveCameraSchema _OGCurveCameraschema; }
char zz_bss_3ae8[8];
namespace _OGFlythroughNS { World::_OGFlythroughSchema _OGFlythroughschema; }
char zz_bss_3b08[8];
namespace  { unsigned long long gCamFlySkipTable[16]; }
namespace  { bool hasMusic; }
char zz_bss_3b91;
char zz_bss_3b92;
char zz_bss_3b93;
char zz_bss_3b94[4];
namespace _OGCamera_TweakNS { World::_OGCamera_TweakSchema _OGCamera_Tweakschema; }
char zz_bss_3bb0[8];
int zcam_near;
int sCamTweakCount;
zCamTweak sCamTweakList[8];
float sCamTweakLerp;
float sCamTweakTime;

// 0x8008CEB0, size 0x44, line 899
void zCam::AddPlayerTarget(int a0) {
    if (!((const zCam *)this)->camGroup.primary) {
        return;
    }
    int v1;
    if (this->camGroup.primary) {
        v1 = this->camGroup.primary->flags;
    } else {
        v1 = 0;
    }
    if (!(v1 & 256)) {
        return;
    }
    ((VObj_0_16_E8EA *)((const zCam *)this)->camGroup.primary)->f16(a0);
}

// 0x8008CF00, size 0x1B4, line 917
void zCam::zCamUpdate(float dt) {
    this->DoAnalogInput();
    xVec3 Pos0;
    xVec3 Pos1;
    this->camGroup.primary->GetTargets(&Pos0, &Pos1);
    this->UpdateBlendedTargets(Pos0, Pos1, dt);
    ((xCamGroup *)this)->update(*globals.sceneCur, (float)dt);
    xCamGroup &t2 = this->camGroup;
    if (t2.fov != t2.iCam->fov) {
        t2.iCam->SetFOV(t2.fov);
    }
    if (t2.shake.isActive) {
        t2.iCam->SetMatrix(t2.shake.mat);
    } else {
        t2.iCam->SetMatrix(t2.mat);
    }
    ((xCamGroup *)this)->UpdatePhantom();
    float t1 = sCamTweakLerp;
    sCamTweakLerp = t1 = sCamTweakLerp - dt / sCamTweakTime;
    if (sCamTweakLerp < 0.0f) {
        sCamTweakLerp = 0.0f;
        float t3 = 0;
    } else {
        t1 = sCamTweakLerp;
    }
    sCamTweakPitchCur = sCamTweakPitch[1] * (float)(double)sCamTweakLerp + sCamTweakPitch[0] * (1.0f - (float)(double)sCamTweakLerp);
    float t4 = (float)(double)sCamTweakLerp;
    sCamTweakPivotHeightCur = sCamTweakPivotHeight[1] * t4 + *(sCamTweakPivotHeight + 0) * (1.0f - t4);
    t1 = t4;
    sCamTweakFOVCur = sCamTweakFOV[1] * t1 + (float)sCamTweakFOV[0] * (1.0f - t1);
    sCamTweakDistMultCur = sCamTweakDistMult[0];
}

float sCamTweakPitch[2];
float sCamTweakDistMult[2];
float sCamTweakPivotHeight[2];
float sCamTweakFOV[2];
float sCamTweakPitchCur;
float sCamTweakDistMultCur;
float sCamTweakPivotHeightCur;
float sCamTweakFOVCur;

// 0x8008D0C0, size 0x5C, line 989
void zCam::zCamSetStartOrientation(unsigned long long a0) {
    unsigned int size;
    float t1 = ((pointer_asset *)xSTFindAsset(a0, &size))->yaw;
    zCamFollow *t2 = this->follow_cam;
    t2->resetBasis.theta = 3.1415927f + t1;
    unsigned int t3 = t2->resetComponents;
    t2->resetComponents = t3 | 4;
}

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

// 0x8008D940, size 0xA8, line 1199
void zCam::EnableFirstPersonCamera(bool a0) {
    this->enableFirstPersonCamera = a0;
    if (!this->enableFirstPersonCamera) {
        int v1;
        if (this->camGroup.primary) {
            v1 = this->camGroup.primary->flags;
        } else {
            v1 = 0;
        }
        if (v1 & 512) {
            int t1 = this->camGroup.viewportIndex;
            int t2 = zViewportGetNextPlayer(t1, -1);
            zPlayer *v2;
            if (t2 < 0) {
                v2 = 0;
            } else {
                v2 = xglobals->players.playerArray[t2];
            }
            if (v2) {
                ((xCamGroup *)this)->remove(v2->camFirstPerson, true);
                World::ScaleformBlobEntity::SwitchFPCam(this->camGroup.viewportIndex, false);
            }
        }
    }
}

// 0x8008D9F0, size 0xEC, line 1265
void zCamEnableFirstPersonCamera(int viewportIndex, bool enabled) {
    zCam *zCam_;
    if (viewportIndex < 0) {
        viewportIndex = zViewportGetActiveCount() - 1;
        for (; viewportIndex > -1; viewportIndex--) {
            zViewportGetCamera(viewportIndex)->EnableFirstPersonCamera(enabled);
        }
    } else {
        zCam *t1 = zViewportGetCamera(viewportIndex);
        zCam_ = t1;
        t1->enableFirstPersonCamera = enabled;
        if (!t1->enableFirstPersonCamera) {
            int v1;
            if (t1->camGroup.primary) {
                v1 = t1->camGroup.primary->flags;
            } else {
                v1 = 0;
            }
            if (v1 & 512) {
                int t2 = t1->camGroup.viewportIndex;
                int t3 = zViewportGetNextPlayer(t2, -1);
                zPlayer *v2;
                if (t3 < 0) {
                    v2 = 0;
                } else {
                    v2 = xglobals->players.playerArray[t3];
                }
                if (v2) {
                    ((xCamGroup *)zCam_)->remove(v2->camFirstPerson, true);
                    World::ScaleformBlobEntity::SwitchFPCam(zCam_->camGroup.viewportIndex, false);
                }
            }
        }
    }
}

// 0x8008DAE0, size 0x26C, line 1278
// TODO: void zCamEnableAimingCamera(int, bool)
//   locals: zCam *zCam
