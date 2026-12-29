// 0x80023B90, size 0x10, line 33
void World::_OGtransition_timeEntity::Deactivate() {
    this->Destroy();
}

// 0x80023BA0, size 0x50, line 33
void World::_OGtransition_timeEntity::Destroy() {
    this->~_OGtransition_timeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80023C50, size 0x8, line 33
void World::_OGtransition_timeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80023C60, size 0x4C, line 33
World::EntityStub *World::_OGtransition_timeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80023CB0, size 0x18, line 33
void World::_OGtransition_timeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80023CD0, size 0x68, line 33
World::Entity *World::_OGtransition_timeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGtransition_timeEntity;
        *(int *)t1 = 0x49817e00;
    }
    return (World::Entity *)t1;
}

// 0x80023D80, size 0x98, line 110
void xCamTransition::Init(xBase &data, xDynAsset &a1, unsigned long a2) {
    data.id = a1.id;
    data.baseType = a1.baseType;
    int t1 = a1.baseFlags | 4;
    data.linkArray = 0;
    data.baseFlags = t1;
    ((xCamTransition *)&data)->mAsset = (xCamTransitionAsset *)&a1;
    ((xCamTransition *)&data)->mType = (unsigned int)((xCamBinaryAsset *)&a1)->mTargetID;
    data.eventFunc = zCamTransition_EventCB;
    data.linkArray = (LinkAsset *)((char *)&a1 + 0x20);
    ((xCamTransition *)&data)->mActive = false;
    ((xCamTransition *)&data)->mCamBlendBias = 0;
    ((xCamTransition *)&data)->mTransitionVolume = 0;
    if (((xCamTransition *)&data)->mType == 1) {
        ((xCamTransition *)&data)->mTransitionVolume = (zTrigger *)zSceneFindObject(*(unsigned long long *)((char *)&a1 + 0x58));
    }
}

#ifdef NON_MATCHING
// 0x80023E20, size 0x484, line 145. Compiles, but does not match the original code.
void xCamTransition::Start(int viewportIndex) {
int d__ __attribute__((aligned(16))); (void)d__;
    float tmp1;
    xCamTransitionParams params;
    xMat4x3 frame;
    zCam *t1;
    xCam *t10;
    xCam *t34;
    int t13;
    int t37;
    xBase *t4;
    xBase *cameraB;
    int t12;
    int t36;
    int t6;
    xBase *v2;
    xBase *t3;
    int t11;
    int t35;
    int t2;
    int t5;
    int t7;
    bool t8;
    zCam *t9;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    int t19;
    int t20;
    int t21;
    int t22;
    int t23;
    int t24;
    float t25;
    float t26;
    float t27;
    float v4;
    float t28;
    float v3;
    float t29;
    float v6;
    float v5;
    int t30;
    int v7;
    int v8;
    xCamTransition *t31;
    xBase *destCamera;
    xBase *t32;
    zCam *t33;
    int t38;
    int t39;
    int t40;
    int t41;
    int t42;
    int t43;
    int t44;
    int t45;
    int t46;
    int t47;
    int t48;
    float t49;
    float t50;
    float t51;
    float v10;
    float t52;
    float v9;
    float t53;
    float v12;
    float v11;
    int t54;
    int v13;
    int v14;
    xCamTransition *t55;
    t1 = zViewportGetCamera(viewportIndex);
    t2 = *(int *)((char *)this + 0x28);
    *(zCam **)((char *)this + 0x34) = t1;
    if (t2) {
        if (t2 == 1) {
            if (!*(int *)((char *)*(int *)((char *)this + 0x20) + 0x40)) {
                t3 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x38));
                v2 = t3;
            } else {
                v2 = 0;
            }
            t4 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x48));
            if (v2) {
                if (t4) {
                    t5 = *(int *)((char *)this + 0x24);
                    if (((zTrigger *)t5)->PointIntersects(zViewportGetCamera(viewportIndex)->cameraLookAt)) {
                        t6 = *(int *)((char *)this + 0x30);
                        t7 = *(int *)((char *)t6 + 0xa8);
                        ((xCamPathBias *)t6)->CurveIntersectPlane(zViewportGetCamera(t7)->cameraLookAt, tmp1, 1e+38f);
                        t8 = tmp1 < 0.5f;
                        *(int *)((char *)*(int *)((char *)this + 0x30) + 0xa0) = t8 == 0;
                        if (t8) {
                            cameraB = t4;
                        } else {
                            cameraB = v2;
                        }
                        if (!*(int *)((char *)*(int *)((char *)this + 0x34) + 0x130) || *(unsigned long long *)cameraB != *(unsigned long long *)((char *)*(int *)((char *)*(int *)((char *)this + 0x34) + 0x130) + 0x90)) {
                            if (*(int *)((char *)this + 0x28)) {
                                if (*(int *)((char *)this + 0x28) == 1) {
                                    params.blend_time = 0.0f;
                                }
                            } else {
                                params.blend_time = *(float *)((char *)*(int *)((char *)this + 0x20) + 0x48);
                            }
                            params.priority = 129;
                            params.mTransitionObject = this;
                            if (cameraB) {
                                if ((unsigned int)*(int *)((char *)cameraB + 0x8) != 0x49980000) {
                                    if ((unsigned int)*(int *)((char *)cameraB + 0x8) != 0x49813400) {
                                        if ((unsigned int)*(int *)((char *)cameraB + 0x8) != 0x498a0000) {
                                            if ((unsigned int)*(int *)((char *)cameraB + 0x8) == 0x49900000) {
                                                *(unsigned char *)((char *)this + 0x2c) = ((zCamMG2PWidget *)cameraB)->Activate(viewportIndex, &params, false);
                                            }
                                        } else {
                                            *(unsigned char *)((char *)this + 0x2c) = ((zCamFixed *)cameraB)->Activate(viewportIndex, &params, false);
                                        }
                                    } else {
                                        *(unsigned char *)((char *)this + 0x2c) = ((zCamBinaryPOI *)cameraB)->Activate(viewportIndex, &params, false);
                                    }
                                } else {
                                    *(unsigned char *)((char *)this + 0x2c) = ((zCameraCurve *)cameraB)->Activate(viewportIndex, &params, false);
                                }
                            } else {
                                t9 = zViewportGetCamera(viewportIndex);
                                t10 = t9->zCamGetDefault();
                                if (*(int *)((char *)t10 + 0x88) & 2048 && !*(int *)((char *)this + 0x28) && 0.0f == params.blend_time) {
                                    t11 = *(int *)((char *)*(int *)((char *)xglobals + 0x408) + 0x3c);
                                    *(int *)((char *)&frame + 0x20) = *(int *)((char *)t11 + 0x40);
                                    *(int *)((char *)&frame + 0x28) = *(int *)((char *)t11 + 0x48);
                                    t12 = *(int *)((char *)t11 + 0x24);
                                    t13 = *(int *)((char *)t11 + 0x28);
                                    t14 = *(int *)((char *)t11 + 0x2c);
                                    t15 = *(int *)((char *)t11 + 0x30);
                                    t16 = *(int *)((char *)t11 + 0x34);
                                    t17 = *(int *)((char *)t11 + 0x38);
                                    t18 = *(int *)((char *)t11 + 0x3c);
                                    t19 = *(int *)((char *)t11 + 0x44);
                                    t20 = *(int *)((char *)t11 + 0x4c);
                                    t21 = *(int *)((char *)t11 + 0x50);
                                    t22 = *(int *)((char *)t11 + 0x54);
                                    t23 = *(int *)((char *)t11 + 0x58);
                                    t24 = *(int *)((char *)t11 + 0x5c);
                                    t25 = frame.at.x;
                                    t26 = frame.at.z;
                                    *((int *)&frame) = *(int *)((char *)t11 + 0x20);
                                    *(int *)((char *)&frame + 0x4) = t12;
                                    *(int *)((char *)&frame + 0x8) = t13;
                                    frame.flags = t14;
                                    *(int *)((char *)&frame + 0x10) = t15;
                                    *(int *)((char *)&frame + 0x14) = t16;
                                    *(int *)((char *)&frame + 0x18) = t17;
                                    frame.pad1 = t18;
                                    *(int *)((char *)&frame + 0x24) = t19;
                                    frame.pad2 = t20;
                                    *(int *)((char *)&frame + 0x30) = t21;
                                    *(int *)((char *)&frame + 0x34) = t22;
                                    *(int *)((char *)&frame + 0x38) = t23;
                                    frame.pad3 = t24;
                                    t27 = (float)atan2(t25, t26);
                                    if (t27 < 0.0f) {
                                        t28 = t27 + 6.2831855f;
                                        v4 = t28;
                                    } else {
                                        if (t27 >= 6.2831855f) {
                                            v3 = t27 - 6.2831855f;
                                        } else {
                                            v3 = t27;
                                        }
                                        v4 = v3;
                                    }
                                    t29 = 3.1415927f + v4;
                                    if (t29 < 0.0f) {
                                        v6 = 6.2831855f + t29;
                                    } else {
                                        if (t29 >= 6.2831855f) {
                                            v5 = t29 - 6.2831855f;
                                        } else {
                                            v5 = t29;
                                        }
                                        v6 = v5;
                                    }
                                    *(float *)((char *)t10 + 0x15c) = v6;
                                    *(int *)((char *)t10 + 0x180) = *(int *)((char *)t10 + 0x180) | 4;
                                }
                                t30 = *(int *)((char *)t1 + 0x130);
                                if (t30) {
                                    v7 = *(int *)((char *)t30 + 0x88);
                                } else {
                                    v7 = 0;
                                }
                                if (v7 & 4096) {
                                    World::ScaleformBlobEntity::SwitchAimingCam(*(int *)((char *)t1 + 0x8), false);
                                } else {
                                    if (t30) {
                                        v8 = *(int *)((char *)t30 + 0x88);
                                    } else {
                                        v8 = 0;
                                    }
                                    if (v8 & 512) {
                                        World::ScaleformBlobEntity::SwitchFPCam(*(int *)((char *)t1 + 0x8), false);
                                    }
                                }
                                if (*(int *)((char *)t1 + 0x8) != *(int *)((char *)t10 + 0x8c)) {
                                    *(int *)((char *)t10 + 0x8c) = *(int *)((char *)t1 + 0x8);
                                }
                                if (!*(int *)((char *)t1 + 0x130) || *(unsigned long long *)((char *)*(int *)((char *)t1 + 0x130) + 0x90) != *(unsigned long long *)((char *)t10 + 0x90)) {
                                    if (!&params) {
                                        ((xCamGroup *)t1)->set_primary(t10, false);
                                    } else {
                                        t31 = params.mTransitionObject;
                                        ((xCamGroup *)t1)->set_primary(((xCamGroup *)t1)->get_blend(t31, *t10), false);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (!*(int *)((char *)*(int *)((char *)this + 0x20) + 0x40)) {
            t32 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x38));
            destCamera = t32;
        } else {
            destCamera = 0;
        }
        if (*(int *)((char *)this + 0x28)) {
            if (*(int *)((char *)this + 0x28) == 1) {
                params.blend_time = 0.0f;
            }
        } else {
            params.blend_time = *(float *)((char *)*(int *)((char *)this + 0x20) + 0x48);
        }
        params.priority = 129;
        params.mTransitionObject = this;
        if (destCamera) {
            if ((unsigned int)*(int *)((char *)destCamera + 0x8) != 0x49980000) {
                if ((unsigned int)*(int *)((char *)destCamera + 0x8) != 0x49813400) {
                    if ((unsigned int)*(int *)((char *)destCamera + 0x8) != 0x498a0000) {
                        if ((unsigned int)*(int *)((char *)destCamera + 0x8) == 0x49900000) {
                            *(unsigned char *)((char *)this + 0x2c) = ((zCamMG2PWidget *)destCamera)->Activate(viewportIndex, &params, false);
                        }
                    } else {
                        *(unsigned char *)((char *)this + 0x2c) = ((zCamFixed *)destCamera)->Activate(viewportIndex, &params, false);
                    }
                } else {
                    *(unsigned char *)((char *)this + 0x2c) = ((zCamBinaryPOI *)destCamera)->Activate(viewportIndex, &params, false);
                }
            } else {
                *(unsigned char *)((char *)this + 0x2c) = ((zCameraCurve *)destCamera)->Activate(viewportIndex, &params, false);
            }
        } else {
            t33 = zViewportGetCamera(viewportIndex);
            t34 = t33->zCamGetDefault();
            if (*(int *)((char *)t34 + 0x88) & 2048 && !*(int *)((char *)this + 0x28) && 0.0f == params.blend_time) {
                t35 = *(int *)((char *)*(int *)((char *)xglobals + 0x408) + 0x3c);
                *(int *)((char *)&frame + 0x20) = *(int *)((char *)t35 + 0x40);
                *(int *)((char *)&frame + 0x28) = *(int *)((char *)t35 + 0x48);
                t36 = *(int *)((char *)t35 + 0x24);
                t37 = *(int *)((char *)t35 + 0x28);
                t38 = *(int *)((char *)t35 + 0x2c);
                t39 = *(int *)((char *)t35 + 0x30);
                t40 = *(int *)((char *)t35 + 0x34);
                t41 = *(int *)((char *)t35 + 0x38);
                t42 = *(int *)((char *)t35 + 0x3c);
                t43 = *(int *)((char *)t35 + 0x44);
                t44 = *(int *)((char *)t35 + 0x4c);
                t45 = *(int *)((char *)t35 + 0x50);
                t46 = *(int *)((char *)t35 + 0x54);
                t47 = *(int *)((char *)t35 + 0x58);
                t48 = *(int *)((char *)t35 + 0x5c);
                t49 = frame.at.x;
                t50 = frame.at.z;
                *((int *)&frame) = *(int *)((char *)t35 + 0x20);
                *(int *)((char *)&frame + 0x4) = t36;
                *(int *)((char *)&frame + 0x8) = t37;
                frame.flags = t38;
                *(int *)((char *)&frame + 0x10) = t39;
                *(int *)((char *)&frame + 0x14) = t40;
                *(int *)((char *)&frame + 0x18) = t41;
                frame.pad1 = t42;
                *(int *)((char *)&frame + 0x24) = t43;
                frame.pad2 = t44;
                *(int *)((char *)&frame + 0x30) = t45;
                *(int *)((char *)&frame + 0x34) = t46;
                *(int *)((char *)&frame + 0x38) = t47;
                frame.pad3 = t48;
                t51 = (float)atan2(t49, t50);
                if (t51 < 0.0f) {
                    t52 = t51 + 6.2831855f;
                    v10 = t52;
                } else {
                    if (t51 >= 6.2831855f) {
                        v9 = t51 - 6.2831855f;
                    } else {
                        v9 = t51;
                    }
                    v10 = v9;
                }
                t53 = 3.1415927f + v10;
                if (t53 < 0.0f) {
                    v12 = 6.2831855f + t53;
                } else {
                    if (t53 >= 6.2831855f) {
                        v11 = t53 - 6.2831855f;
                    } else {
                        v11 = t53;
                    }
                    v12 = v11;
                }
                *(float *)((char *)t34 + 0x15c) = v12;
                *(int *)((char *)t34 + 0x180) = *(int *)((char *)t34 + 0x180) | 4;
            }
            t54 = *(int *)((char *)t1 + 0x130);
            if (t54) {
                v13 = *(int *)((char *)t54 + 0x88);
            } else {
                v13 = 0;
            }
            if (v13 & 4096) {
                World::ScaleformBlobEntity::SwitchAimingCam(*(int *)((char *)t1 + 0x8), false);
            } else {
                if (t54) {
                    v14 = *(int *)((char *)t54 + 0x88);
                } else {
                    v14 = 0;
                }
                if (v14 & 512) {
                    World::ScaleformBlobEntity::SwitchFPCam(*(int *)((char *)t1 + 0x8), false);
                }
            }
            if (*(int *)((char *)t1 + 0x8) != *(int *)((char *)t34 + 0x8c)) {
                *(int *)((char *)t34 + 0x8c) = *(int *)((char *)t1 + 0x8);
            }
            if (!*(int *)((char *)t1 + 0x130) || *(unsigned long long *)((char *)*(int *)((char *)t1 + 0x130) + 0x90) != *(unsigned long long *)((char *)t34 + 0x90)) {
                if (!&params) {
                    ((xCamGroup *)t1)->set_primary(t34, false);
                } else {
                    t55 = params.mTransitionObject;
                    ((xCamGroup *)t1)->set_primary(((xCamGroup *)t1)->get_blend(t55, *t34), false);
                }
            }
        }
    }
}
#endif

// 0x800242E0, size 0x2C, line 248
void zCamTransition_EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 != 0x7c2b3753) {
        return;
    }
    int viewportIndex = *(int *)a3 - 1;
    if (viewportIndex < 0) {
        viewportIndex = 0;
    }
    ((xCamTransition *)a1)->Start(viewportIndex);
}

// 0x80024310, size 0x80, line 387
void xCamPathBias::Start(int a0) {
    this->viewportIndex = a0;
    this->mReversed = 0;
    this->mLastU = 1e+38f;
    this->CurveIntersectPlane(zViewportGetCamera(a0)->cameraLookAt, this->mLastU, this->mLastU);
    float t1 = this->mLastU;
    this->mBias.mGoal = t1;
    this->mBias.mCurrent = t1;
    this->mBias.mVelocity = 0.0f;
    this->mIsActive = true;
}

#ifdef NON_MATCHING
// 0x80024390, size 0x188, line 397. Compiles, but does not match the original code.
void xCamPathBias::Update(float dt) {
    int v1;
    float t7;
    float t5;
    int t1;
    zCam *t2;
    float t3;
    float t4;
    float t6;
    float t8;
    double t9;
    float t10;
    float t11;
    float t12;
    float t13;
    zTrigger *t14;
    bool t15;
    t1 = this->viewportIndex;
    t2 = zViewportGetCamera(t1);
    if (this->mIsActive) {
        this->CurveIntersectPlane(t2->cameraLookAt, this->mLastU, this->mLastU);
        t3 = this->mBias.mVelocity;
        t4 = this->mBias.mVelocitySaveMax;
        t5 = this->mLastU - this->mBias.mCurrent;
        this->mBias.mGoal = this->mLastU;
        if (fabsf(t3) > t4) {
            this->mBias.mVelocitySaveMax = fabsf(t3);
        }
        t6 = this->mBias.mVelocityMax;
        if (0.0f != t6 && fabsf(this->mBias.mVelocity) > t6) {
            if (this->mBias.mVelocity < 0.0f) {
                this->mBias.mVelocity = -t6;
            } else {
                this->mBias.mVelocity = t6;
            }
        }
        t7 = this->mBias.mResponse;
        t8 = -t7 * dt;
        t9 = exp(t8);
        t10 = (float)t9;
        t11 = t7 * t5 + this->mBias.mVelocity;
        t12 = t10 * (t11 * dt + t5);
        t13 = t11 * t10 - t7 * t12;
        this->mBias.mCurrent = this->mBias.mGoal - t12;
        this->mBias.mVelocity = t13;
    }
    t14 = this->mTrans->mTransitionVolume;
    t15 = t14->PointIntersects(t2->cameraLookAt);
    v1 = 1;
    if (!t15 && !(fabsf(this->mBias.mGoal - this->mBias.mCurrent) > 1e-05f)) {
        v1 = 0;
    }
    this->mIsActive = v1;
}
#endif

// 0x80024520, size 0x10, line 447
void xCamPathBias::Reverse() {
    this->mReversed = this->mReversed ^ 1;
}

// 0x80024530, size 0x2C, line 465
float xCamPathBias::GetBias() {
    if (this->mReversed ^ this->mDirection) {
    float x971;
        x971 = this->mBias.mCurrent;
        return 1.0f - x971;
    }
    return this->mBias.mCurrent;
}

// 0x80024560, size 0x8, line 470
bool xCamPathBias::IsActive() {
    return this->mIsActive;
}

#ifdef NON_MATCHING
// 0x80024570, size 0x28, line 475. Compiles, but does not match the original code.
bool xCamPathBias::DidComplete() {
int d__ __attribute__((aligned(16))); (void)d__;
    if (!this->mIsActive) {
    }
    return this->mIsActive == 0;
}
#endif

#ifdef NON_MATCHING
// 0x800245A0, size 0x460, line 491. Compiles, but does not match the original code.
float xCamPathBias::CurveIntersectPlane(const xVec3 &a0, float &u, float guess) {
    float loU;
    float hiU;
    float distLo;
    float distHi;
    float t;
    float v1;
    float segmentLen2;
    float guessDist;
    xPlane plane;
    plane.norm = this->mMappingPlaneNormal;
    plane.d = this->mMappingPlaneNormal.z * a0.z + (this->mMappingPlaneNormal.x * a0.x + this->mMappingPlaneNormal.y * a0.y);
    distLo = this->mMappingPlaneNormal.z * this->mCurveEnd0.z + (this->mMappingPlaneNormal.x * this->mCurveEnd0.x + this->mMappingPlaneNormal.y * this->mCurveEnd0.y) - (this->mMappingPlaneNormal.z * a0.z + (this->mMappingPlaneNormal.x * a0.x + this->mMappingPlaneNormal.y * a0.y));
    distHi = this->mMappingPlaneNormal.x * this->mCurveEnd1.x + this->mMappingPlaneNormal.y * this->mCurveEnd1.y;
    xVec3 hiPt;
    xVec3 loPt;
    loU = 0.0f;
    xVec3 segmentV;
    if (distLo < loU == this->mMappingPlaneNormal.z * this->mCurveEnd1.z + distHi - (this->mMappingPlaneNormal.z * a0.z + (this->mMappingPlaneNormal.x * a0.x + this->mMappingPlaneNormal.y * a0.y)) < loU) {
        if (distLo < loU) {
            u = 1.0f;
        } else {
            u = loU;
        }
        t = u;
        return t;
    }
    if (guess > 5e+37f) {
        loPt = this->mCurveEnd0;
        hiPt = this->mCurveEnd1;
        hiU = 1.0f;
    } else {
        if (!(guess - this->mGuessSpanU <= loU)) {
            if (guess - this->mGuessSpanU >= 1.0f) {
                loU = 1.0f;
            } else {
                loU = guess - this->mGuessSpanU;
            }
        }
        hiU = 0.0f;
        if (!(guess + this->mGuessSpanU <= hiU)) {
            if (guess + this->mGuessSpanU >= 1.0f) {
                hiU = 1.0f;
            } else {
                hiU = guess + this->mGuessSpanU;
            }
        }
        this->mCurve.evaluate(loU, loPt);
        this->mCurve.evaluate(hiU, hiPt);
        distHi = plane.d;
        v1 = plane.norm.z * hiPt.z + (plane.norm.x * hiPt.x + plane.norm.y * hiPt.y) - distHi;
        distHi = plane.norm.z * loPt.z + (plane.norm.x * loPt.x + plane.norm.y * loPt.y) - distHi;
        if (distHi < 0.0f == v1 < 0.0f && 0.0f != distHi && 0.0f != v1) {
            loPt = this->mCurveEnd0;
            hiPt = this->mCurveEnd1;
            loU = 0.0f;
            hiU = 1.0f;
        }
    }
    segmentV.x = hiPt.x - loPt.x;
    segmentV.y = hiPt.y - loPt.y;
    segmentV.z = hiPt.z - loPt.z;
    segmentLen2 = (hiPt.z - loPt.z) * (hiPt.z - loPt.z) + ((hiPt.x - loPt.x) * (hiPt.x - loPt.x) + (hiPt.y - loPt.y) * (hiPt.y - loPt.y));
    guessDist = segmentLen2;
    while (guessDist > 0.0625f) {
        guess = 0.5f * (loU + hiU);
        xVec3 guessPt;
        this->mCurve.evaluate(guess, guessPt);
        segmentLen2 = guessPt.z;
        if (plane.norm.z * segmentLen2 + (plane.norm.x * guessPt.x + plane.norm.y * guessPt.y) - plane.d < 0.0f) {
            loU = guess;
            loPt.x = guessPt.x;
            loPt.y = guessPt.y;
            loPt.z = segmentLen2;
        } else {
            if (!(plane.norm.z * segmentLen2 + (plane.norm.x * guessPt.x + plane.norm.y * guessPt.y) - plane.d > 0.0f)) {
                u = guess;
                t = guess;
                return t;
            }
            hiU = guess;
            hiPt.x = guessPt.x;
            hiPt.y = guessPt.y;
            hiPt.z = segmentLen2;
        }
        segmentV.x = hiPt.x - loPt.x;
        segmentV.y = hiPt.y - loPt.y;
        segmentV.z = hiPt.z - loPt.z;
        segmentLen2 = (hiPt.z - loPt.z) * (hiPt.z - loPt.z) + ((hiPt.x - loPt.x) * (hiPt.x - loPt.x) + (hiPt.y - loPt.y) * (hiPt.y - loPt.y));
        guessDist = segmentLen2;
    }
    t = -(plane.norm.z * loPt.z + (plane.norm.x * loPt.x + plane.norm.y * loPt.y) - plane.d) / (plane.norm.z * segmentV.z + (plane.norm.x * segmentV.x + plane.norm.y * segmentV.y));
    t = t * (hiU - loU) + loU;
    u = t;
    return t;
}
#endif
