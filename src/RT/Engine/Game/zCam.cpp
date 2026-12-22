#ifdef NON_MATCHING
// 0x8008AA70, size 0x1F8, line 126. Compiles, but does not match the original code.
xVec3 *zTargetBlender::Update(float dt) {
    if (this->mFirstTime) {
        this->mNumTargets = this->mNumTargetsIn;
        this->mFirstTime = false;
    }
    if (!this->mBlending && this->mBlendTime > 0.0f) {
        if (this->mNumTargetsIn != this->mNumTargets) {
            float n3 = this->mResult.x;
            float n4 = this->mResult.y;
            float n5 = this->mResult.z;
            float n6 = this->mPositionIn.x;
            float n7 = this->mPositionIn.y;
            float n8 = this->mPositionIn.z;
            int n2 = this->mNumTargetsIn;
            this->mNumTargets = n2;
            this->mStartPos.x = n3;
            this->mStartPos.y = n4;
            this->mStartPos.z = n5;
            this->mLastPos.x = n6;
            this->mLastPos.y = n7;
            this->mLastPos.z = n8;
            this->mBlending = true;
            this->mTime = 0.0f;
        } else {
            float n9 = this->mPositionIn.x;
            float n10 = this->mPositionIn.y;
            float n11 = this->mPositionIn.z;
            this->mResult.x = n9;
            this->mResult.y = n10;
            this->mResult.z = n11;
        }
    }
    if (this->mBlending) {
        if (this->mNumTargetsIn != this->mNumTargets) {
            float n13 = this->mResult.x;
            float n14 = this->mResult.y;
            float n15 = this->mResult.z;
            float n16 = this->mPositionIn.x;
            float n17 = this->mPositionIn.y;
            float n18 = this->mPositionIn.z;
            int n12 = this->mNumTargetsIn;
            this->mNumTargets = n12;
            this->mStartPos.x = n13;
            this->mStartPos.y = n14;
            this->mStartPos.z = n15;
            this->mLastPos.x = n16;
            this->mLastPos.y = n17;
            this->mLastPos.z = n18;
            this->mTime = 0.0f;
        }
        if (this->mLazy) {
            if (!xVec3Eq(this->mPositionIn, this->mLastPos, 0.01f)) {
                float t2 = this->mTime + dt;
                float t3 = this->mBlendTime;
                float n19 = this->mPositionIn.x;
                float n22 = t2;
                float n20 = this->mPositionIn.y;
                float n21 = this->mPositionIn.z;
                this->mLastPos.x = n19;
                this->mLastPos.y = n20;
                this->mLastPos.z = n21;
                this->mTime = n22;
                float t;
                if (t2 < t3) {
                    float t4 = t2 / t3;
                    t = t4;
                } else {
                    this->mBlending = false;
                    t = 1.0f;
                }
                float t5 = 1.0f - t;
                float n23 = this->mStartPos.x * t5 + this->mPositionIn.x * t;
                float n24 = this->mStartPos.y * t5 + this->mPositionIn.y * t;
                float n25 = this->mStartPos.z * t5 + this->mPositionIn.z * t;
                this->mResult.x = n23;
                this->mResult.y = n24;
                this->mResult.z = n25;
            }
        } else {
            float t6 = this->mTime + dt;
            float t7 = this->mBlendTime;
            float n26 = this->mPositionIn.x;
            float n29 = t6;
            float n27 = this->mPositionIn.y;
            float n28 = this->mPositionIn.z;
            this->mLastPos.x = n26;
            this->mLastPos.y = n27;
            this->mLastPos.z = n28;
            this->mTime = n29;
            float v1;
            if (t6 < t7) {
                float t8 = t6 / t7;
                v1 = t8;
            } else {
                this->mBlending = false;
                v1 = 1.0f;
            }
            float t9 = 1.0f - v1;
            float n30 = this->mStartPos.x * t9 + this->mPositionIn.x * v1;
            float n31 = this->mStartPos.y * t9 + this->mPositionIn.y * v1;
            float n32 = this->mStartPos.z * t9 + this->mPositionIn.z * v1;
            this->mResult.x = n30;
            this->mResult.y = n31;
            this->mResult.z = n32;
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
    float t2 = sCamTweakLerp - 0.0f / sCamTweakTime;
    sCamTweakLerp = t2;
    float v1;
    if (t2 < 0.0f) {
        sCamTweakLerp = 0.0f;
        v1 = 0.0f;
    } else {
        v1 = t2;
    }
    float t3 = (float)(double)v1;
    float t4 = 1.0f - t3;
    sCamTweakPitchCur = sCamTweakPitch[1] * t3 + sCamTweakPitch[0] * t4;
    sCamTweakPivotHeightCur = sCamTweakPivotHeight[1] * t3 + sCamTweakPivotHeight[0] * t4;
    sCamTweakFOVCur = sCamTweakFOV[1] * t3 + sCamTweakFOV[0] * t4;
    sCamTweakDistMultCur = sCamTweakDistMult[0];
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

#ifdef NON_MATCHING
// 0x8008BC80, size 0x260, line 590. Compiles, but does not match the original code.
inline bool inl051835_0(int v2, int v1) { return v2 && !v1; }
void zCam::UpdateBlendedTargets(xVec3 a0, xVec3 a1, float a2) {
    xVec3 pos;
    xVec3 floorMount;
    int t1 = this->camGroup.viewportIndex;
    int t2 = zViewportGetNextPlayer(t1, -1);
    if (t2 >= 0 && xglobals->players.playerArray[t2]) {
        if (xglobals->players.playerArray[t2]->GetCameraFocus()) {
            xCam *t3 = this->camGroup.primary;
            int v1;
            int v2;
            if (t3) {
                int t4 = t3->IsRail();
                if (t4) {
                    xCam *t5 = this->camGroup.primary;
                    int t6 = t5->get_common_mix()->mCurveInfo->mAsset->CurveRail.LookCurve;
                    v1 = t6;
                } else {
                    v1 = -1;
                }
                v2 = t4;
            } else {
                v1 = -1;
                v2 = 0;
            }
            floorMount.x = 0.0f;
            floorMount.y = 0.0f;
            floorMount.z = 0.0f;
            float v7;
            if (inl051835_0(v2, v1)) {
                zPlayer *t7 = xglobals->players.playerArray[0];
                if (!t7) {
                    v7 = 0.0f;
                } else {
                    float t8 = t7->GetFloorPosition()->y;
                    float t9 = t7->frame->mat.pos.y;
                    float t10 = t9 - t8;
                    if (t10 > 3.5f) {
                        v7 = t9;
                    } else {
                        if (t10 < 0.0f) {
                            if (!this->sYTrackingBelowFloorEnabled && !t7->cheatMode) {
                                v7 = t8;
                            } else {
                                v7 = t7->frame->mat.pos.y;
                            }
                        } else {
                            v7 = t8;
                        }
                    }
                }
            } else {
                float t11 = a0.y;
                v7 = t11;
            }
            float t12 = (float)(double)v7;
            *((int *)&pos) = *(int *)&a0;
            *(int *)((char *)&pos + 0x8) = *(int *)((char *)&a0 + 0x8);
            float t13 = pos.x;
            float t14 = pos.z;
            *(int *)((char *)&pos + 0x4) = *(int *)((char *)&a0 + 0x4);
            float t15 = floorMount.x;
            float t16 = floorMount.z;
            floorMount.y = v7;
            this->blendedFloorMount.mPositionIn.x = t15;
            this->blendedFloorMount.mPositionIn.y = t12;
            this->blendedFloorMount.mPositionIn.z = t16;
            this->blendedFloorMount.mNumTargetsIn = 1;
            pos.y = t12;
            this->blendedMidPoint.mPositionIn.x = t13;
            this->blendedMidPoint.mPositionIn.y = t12;
            this->blendedMidPoint.mPositionIn.z = t14;
            this->blendedMidPoint.mNumTargetsIn = 1;
            this->blendedLookat.mPositionIn.x = t13;
            this->blendedLookat.mPositionIn.y = t12;
            this->blendedLookat.mPositionIn.z = t14;
            this->blendedLookat.mNumTargetsIn = 1;
            this->cameraLookAt = *this->blendedLookat.Update(a2);
            this->cameraPlayersMidpoint = *this->blendedMidPoint.Update(a2);
            this->blendedFloorMount.Update(a2);
        }
    }
}
#endif

// 0x8008BEE0, size 0xFC4, line 678
// TODO: void zCam::DoAnalogInput()
//   locals: xVec2 input_data_off; xVec2 input_data_dir; float input_data_ang; float input_data_mag; int playerIndex; float
//            input_data_y; float input_data_x; xVec2 analog2; xMat4x3 frame; zCamFollow *followCam

#ifdef NON_MATCHING
// 0x8008CEB0, size 0x44, line 899. Compiles, but does not match the original code.
void zCam::AddPlayerTarget(int a0) {
    int t1 = *(int *)((char *)this + 0x130);
    if (!t1) {
        return;
    }
    int v1;
    if (*(int *)((char *)this + 0x130)) {
        v1 = *(int *)((char *)*(int *)((char *)this + 0x130) + 0x88);
    } else {
        v1 = 0;
    }
    if (!(v1 & 256)) {
        return;
    }
    ((VObj_0_16_663C *)t1)->f16();
}
#endif

// 0x8008CF00, size 0x1B4, line 917
// TODO: void zCam::zCamUpdate(float)
//   locals: xVec3 Pos0; xVec3 Pos1

#ifdef NON_MATCHING
// 0x8008D0C0, size 0x5C, line 989. Compiles, but does not match the original code.
void zCam::zCamSetStartOrientation(unsigned long long a0) {
    unsigned int size;
    void *t1 = xSTFindAsset(a0, &size);
    zCamFollow *t2 = this->follow_cam;
    t2->resetBasis.theta = 3.1415927f + ((pointer_asset *)t1)->yaw;
    t2->resetComponents = t2->resetComponents | 4;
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

#ifdef NON_MATCHING
// 0x8008D9F0, size 0xEC, line 1265. Compiles, but does not match the original code.
void zCamEnableFirstPersonCamera(int viewportIndex, bool enabled) {
    if (viewportIndex < 0) {
        int t1 = zViewportGetActiveCount() - 1;
        int v1 = t1;
        while (v1 > -1) {
            zViewportGetCamera(v1)->EnableFirstPersonCamera(enabled);
            v1--;
        }
    } else {
        zCam *t2 = zViewportGetCamera(viewportIndex);
        t2->enableFirstPersonCamera = enabled;
        if (!enabled) {
            int v2;
            if (t2->camGroup.primary) {
                v2 = t2->camGroup.primary->flags;
            } else {
                v2 = 0;
            }
            if (v2 & 512) {
                int t3 = t2->camGroup.viewportIndex;
                int t4 = zViewportGetNextPlayer(t3, -1);
                zPlayer *v3;
                if (t4 < 0) {
                    v3 = 0;
                } else {
                    v3 = xglobals->players.playerArray[t4];
                }
                if (v3) {
                    ((xCamGroup *)t2)->remove(v3->camFirstPerson, true);
                    World::ScaleformBlobEntity::SwitchFPCam(t2->camGroup.viewportIndex, false);
                }
            }
        }
    }
}
#endif

// 0x8008DAE0, size 0x26C, line 1278
// TODO: void zCamEnableAimingCamera(int, bool)
//   locals: zCam *zCam
