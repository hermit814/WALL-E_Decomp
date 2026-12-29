// 0x80035B00, size 0x9C, line 32
extern "C" void setSurfaceVelocity__19hkpResponseModifierFP21hkpDynamicsContactMgrP12hkpRigidBodyR18hkpConstraintOwnerRC9hkVector4(hkpDynamicsContactMgr *, hkpRigidBody *, hkpConstraintOwner &, const hkVector4 &);
struct CMgr__ { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual hkpConstraintInstance *getConstraintInstance(); };
static inline hkVector4 HkV__(const xVec3 &v) { return hkVector4(v.x, v.y, v.z, 0.0f); }
static inline void HkS__(hkVector4 &o, const xVec3 &v) { o.set(v.x, v.y, v.z, 0.0f); }
void EntCollisionListener::HK_SetSurfaceVelocity(hkpDynamicsContactMgr *mgr, hkpRigidBody *body, xVec3 vel, void *a3) {
    hkVector4 v(vel.x, vel.y, vel.z, 0.0f);
    setSurfaceVelocity__19hkpResponseModifierFP21hkpDynamicsContactMgrP12hkpRigidBodyR18hkpConstraintOwnerRC9hkVector4(mgr, body, *(hkpConstraintOwner *)((CMgr__ *)mgr)->getConstraintInstance()->getSimulationIsland(), v);
}

#ifdef NON_MATCHING
// 0x80035BB0, size 0xE4, line 63. Compiles, but does not match the original code.
EntCollisionListener::EntCollisionListener(hkpRigidBody *rigidBody, float a1) {
    this->m_hitPlayData.m_pBaseMakingSound = 0;
    this->m_hitPlayData.m_pSurfaceMakingSound = 0;
    this->m_hitPlayData.m_volume = 0.0f;
    this->m_hitPlayData.m_pSoundPos = 0;
    this->m_hitPlayData.m_pSounds = 0;
    this->m_processPlayData.m_pBaseMakingSound = 0;
    this->m_processPlayData.m_pSurfaceMakingSound = 0;
    this->m_processPlayData.m_volume = 0.0f;
    this->m_processPlayData.m_pSoundPos = 0;
    this->m_processPlayData.m_pSounds = 0;
    this->m_timerHitSoundInterval = a1;
    this->m_timerHitSoundNextAllowed = this->m_timerHitSoundInterval + (float)(System::TimePrivate::secondsPerTick * (double)OSGetTime());
    rigidBody->m_numUserDatasInContactPointProperties = 3;
    rigidBody->addCollisionListener(this);
    EntCollisionListener *v1 = this;
    if (this) {
        v1 = (EntCollisionListener *)((char *)this + 0x4);
    }
    rigidBody->addEntityListener(v1);
}
#endif

// 0x80035D20, size 0xA20, line 73
// TODO: void EntCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &)
//   locals: hkpRigidBody *bodyA; hkpRigidBody *bodyB; float resultFriction; bool usingTriSurfaceB; bool usingTriSurfaceA; 
//           Sext::SurfaceGamePlay *surfaceB; Sext::SurfaceGamePlay *surfaceA; hkInplaceArray<unsigned int, 8> data; int nu
//           mDatas; unsigned int shapeKeyB; unsigned int shapeKeyA; int indexB; int indexA; float frictionB; float frictio
//           nA; hkVector4 linearVelB; hkVector4 linearVelA; xEnt *pEntB; xEnt *pEntA; hkpRigidBodyCinfo infoB; hkpRigidBod
//           yCinfo infoA; void *userDataB; void *userDataA

// 0x80036D10, size 0x78, line 134
void EntCollisionListener::entityDeletedCallback(hkpEntity *entity) {
    entity->removeCollisionListener(this);
    if (this) {
    }
    entity->removeEntityListener(static_cast<hkpEntityListener *>(this));
    delete this;
}

// 0x80036DD0, size 0x914, line 141
// TODO: void EntCollisionListener::contactProcessCallback(hkpContactProcessEvent &)
//   locals: hkpRigidBody *pBodyA; hkpRigidBody *pBodyB; hkpProcessCollisionData *pCollisionData; bool usingTriSurfaceB; bo
//           ol usingTriSurfaceA; Sext::SurfaceGamePlay *surfaceB; Sext::SurfaceGamePlay *surfaceA; hkInplaceArray<unsigned
//            int, 8> data; int numDatas; unsigned int shapeKeyB; unsigned int shapeKeyA; hkVector4 linearVelB; hkVector4 l
//           inearVelA; xEnt *pEntB; xEnt *pEntA; hkpRigidBodyCinfo infoB; hkpRigidBodyCinfo infoA; void *userDataB; void *
//           userDataA; hkpDynamicsContactMgr *cm; hkVector4 surfaceVelocityHavok; hkVector4 *normalHavok; xVec3 surfaceVel
//           ocityEngine; xMat4x3 *engineTransform; xVec3 materialModifier; xVec3 binormal; xVec3 normalEngine; xVec3 forwa
//           rd; TriangleInfo *pTriInfo; bool bRollingSoundPlaying; bool bSlidingSoundPlaying; FMOD_VECTOR soundPosition; f
//           loat deltaRunInv; float deltaRun; SoundPhysicsData *soundPhysicsData; int i; float velocityOffNormal; hkVector
//           4 offNormalVelocityVector; float velocityInNormalDir; hkVector4 worldRelativeVelocity; hkVector4 velPointOnB; 
//           hkVector4 velPointOnA; hkVector4 normal; hkVector4 *start; hkContactPoint *contactPoint; hkVector4 velCOMNotIn

#ifdef NON_MATCHING
// 0x80037B90, size 0x308, line 428. Compiles, but does not match the original code.
static inline void contactPointConfirmedCallback_Audio_l1(EntCollisionListener *self) {
    float t2 = (float)(System::TimePrivate::secondsPerTick * (double)OSGetTime());
    if (t2 >= self->m_timerHitSoundNextAllowed) {
        zSoundSourcesPhysics *t3 = self->m_hitPlayData.m_pSounds;
        if (t3 && !t3->m_bScheduledForDelete) {
            float t4 = self->m_hitPlayData.m_volume;
            FMOD_VECTOR *t5 = self->m_hitPlayData.m_pSoundPos;
            Sext::SurfaceGamePlay *t6 = self->m_hitPlayData.m_pSurfaceMakingSound;
            if (t3) {
                unsigned int v5;
                if (t6) {
                    v5 = t6->SoundType;
                } else {
                    v5 = 0;
                }
                ((zSoundAsset *)t3)->Play(v5);
                if (t3->m_soundHit.event) {
                    if (t5) {
                        ((zSoundAsset *)t3)->SetPosition(t5);
                    }
                    t3->m_soundHit.event->setVolume(t4);
                }
            }
            self->m_timerHitSoundNextAllowed = t2 + self->m_timerHitSoundInterval;
        }
    }
}
void EntCollisionListener::contactPointConfirmedCallback_Audio(hkpContactPointConfirmedEvent &event, Sext::SurfaceGamePlay *pSurfaceA, Sext::SurfaceGamePlay *pSurfaceB) {
    hkpRigidBody *v1 = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *v2 = hkGetRigidBody(event.m_collidableB);
    xBase *pBaseA = (xBase *)*(int *)((char *)v1 + 0xc);
    xBase *pBaseB = (xBase *)*(int *)((char *)v2 + 0xc);
    xBase *pBaseMakingSound = 0;
    if (this->m_hitPlayData.InitFromWidget(pBaseA, pSurfaceB)) {
        pBaseMakingSound = pBaseA;
    } else if (this->m_hitPlayData.InitFromWidget(pBaseB, pSurfaceA)) {
        pBaseMakingSound = pBaseB;
    }
    zSoundSourcesPhysics *t1 = this->m_hitPlayData.m_pSounds;
    if (t1) {
        int v3 = 0;
        if (!((zSoundAsset *)t1)->IsInitialized()) {
            if (t1->m_soundScrape.IsInitialized() || t1->m_soundRoll.IsInitialized()) {
                v3 = 1;
            }
        } else {
            v3 = 1;
        }
        if (v3) {
            float deltaVel = this->m_hitPlayData.m_pSounds->m_soundPhysicsData.MaxVelocity - this->m_hitPlayData.m_pSounds->m_soundPhysicsData.MinVelocity;
            float invDeltaVel = 1.0f / deltaVel;
            float v4;
            if (fabsf(event.m_projectedVelocity) > this->m_hitPlayData.m_pSounds->m_soundPhysicsData.MinVelocity) {
                if (fabsf(event.m_projectedVelocity) > this->m_hitPlayData.m_pSounds->m_soundPhysicsData.MaxVelocity) {
                    v4 = 1.0f;
                } else {
                    float volume = fabsf(event.m_projectedVelocity) - this->m_hitPlayData.m_pSounds->m_soundPhysicsData.MinVelocity;
                    v4 = invDeltaVel * volume;
                }
            } else {
                v4 = 0.0f;
            }
            if (0.0f != v4) {
                this->m_hitPlayData.m_volume = v4;
                contactPointConfirmedCallback_Audio_l1(this);
            }
        }
    }
    if (pBaseMakingSound) {
        hkpEntity *pHavokEntity = 0;
        if (this->m_processPlayData.InitFromWidget(pBaseA, pSurfaceB) && this->m_processPlayData.m_pSounds) {
            if (!this->m_processPlayData.m_pSounds->m_soundScrape.IsInitialized() && !this->m_processPlayData.m_pSounds->m_soundRoll.IsInitialized()) {
                if (this->m_processPlayData.InitFromWidget(pBaseB, pSurfaceA) && this->m_processPlayData.m_pSounds) {
                    if (this->m_processPlayData.m_pSounds->m_soundScrape.IsInitialized() || this->m_processPlayData.m_pSounds->m_soundRoll.IsInitialized()) {
                        pHavokEntity = (hkpEntity *)v2;
                    }
                }
            } else {
                pHavokEntity = (hkpEntity *)v1;
            }
        } else if (this->m_processPlayData.InitFromWidget(pBaseB, pSurfaceA) && this->m_processPlayData.m_pSounds) {
            if (this->m_processPlayData.m_pSounds->m_soundScrape.IsInitialized() || this->m_processPlayData.m_pSounds->m_soundRoll.IsInitialized()) {
                pHavokEntity = (hkpEntity *)v2;
            }
        }
        if (pHavokEntity) {
            pHavokEntity->m_processContactCallbackDelay = 0;
        }
    }
}
#endif

// 0x80037EA0, size 0xD0, line 520
static inline void PlaySnd__(zSoundAsset *s, Sext::SurfaceGamePlay *surf, FMOD_VECTOR *pos, float vol) {
 if (s) {
  s->Play(surf ? surf->SoundType : 0);
  if (s->event) {
   if (pos) s->SetPosition(pos);
   s->event->setVolume(vol);
  }
 }
}
void EntCollisionListener::PlayPhysicsSoundScrape() {
 if (this->m_processPlayData.m_pSounds && !this->m_processPlayData.m_pSounds->m_bScheduledForDelete) {
  if (this->m_processPlayData.m_pSounds->m_soundScrape.IsInitialized()) {
   PlaySnd__(&this->m_processPlayData.m_pSounds->m_soundScrape, this->m_processPlayData.m_pSurfaceMakingSound, this->m_processPlayData.m_pSoundPos, this->m_processPlayData.m_volume);
  }
 }
}

// 0x80037F70, size 0xD0, line 531
void EntCollisionListener::PlayPhysicsSoundRoll() {
 if (this->m_processPlayData.m_pSounds && !this->m_processPlayData.m_pSounds->m_bScheduledForDelete) {
  if (this->m_processPlayData.m_pSounds->m_soundRoll.IsInitialized()) {
   PlaySnd__(&this->m_processPlayData.m_pSounds->m_soundRoll, this->m_processPlayData.m_pSurfaceMakingSound, this->m_processPlayData.m_pSoundPos, this->m_processPlayData.m_volume);
  }
 }
}

// 0x80038040, size 0x2C, line 542
void EntCollisionListener::StopPhysicsSoundScrape() {
    if (!*(int *)((char *)this + 0x2c)) {
        return;
    }
    int t1 = *(int *)((char *)this + 0x2c) + 116;
    if (!t1) {
        return;
    }
    if (!*(int *)((char *)t1 + 0x14)) {
        return;
    }
    ((zSoundAsset *)t1)->Stop(false);
}

// 0x80038070, size 0x2C, line 553
void EntCollisionListener::StopPhysicsSoundRoll() {
    if (!*(int *)((char *)this + 0x2c)) {
        return;
    }
    int t1 = *(int *)((char *)this + 0x2c) + 232;
    if (!t1) {
        return;
    }
    if (!*(int *)((char *)t1 + 0x14)) {
        return;
    }
    ((zSoundAsset *)t1)->Stop(false);
}

#ifdef NON_MATCHING
// 0x800380B0, size 0x554, line 640. Compiles, but does not match the original code.
bool EntCollisionListener::SoundPlayData::InitFromWidget(xBase *a0, Sext::SurfaceGamePlay *a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    *(xBase **)this = a0;
    *(Sext::SurfaceGamePlay **)((char *)this + 0x4) = a1;
    *(int *)((char *)this + 0x10) = 0;
    *(int *)((char *)this + 0xc) = 0;
    bool v6 = false;
    if (a0 && (unsigned int)*(int *)((char *)a0 + 0x8) == 0x49850000) {
        *(int *)((char *)this + 0xc) = ((VObj_1C_5_005A *)a0)->f5() + 48;
        int t1 = *(int *)((char *)a0 + 0xd8);
        if ((unsigned int)t1 != *(int *)((char *)this + 0x10) && *(int *)((char *)this + 0x10)) {
            ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->Stop();
            ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->DeInit();
        }
        *(int *)((char *)this + 0x10) = t1;
        if (t1) {
            bool v3 = false;
            if (((zSoundAsset *)t1)->IsInitialized() || (((zSoundAsset *)(t1 + 116))->IsInitialized() || ((zSoundAsset *)(t1 + 232))->IsInitialized())) {
                v3 = true;
            }
            if (v3) {
                v6 = true;
            }
        }
    }
    if (!v6) {
        int t2 = *(int *)this;
        bool v12 = false;
        if (t2 && (unsigned int)*(int *)((char *)t2 + 0x8) == 0x49d40000) {
            *(int *)((char *)this + 0xc) = ((VObj_1C_5_005A *)t2)->f5() + 48;
            int t3 = *(int *)((char *)t2 + 0xd8);
            if ((unsigned int)t3 != *(int *)((char *)this + 0x10) && *(int *)((char *)this + 0x10)) {
                ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->Stop();
                ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->DeInit();
            }
            *(int *)((char *)this + 0x10) = t3;
            if (t3) {
                bool v9 = false;
                if (((zSoundAsset *)t3)->IsInitialized() || (((zSoundAsset *)(t3 + 116))->IsInitialized() || ((zSoundAsset *)(t3 + 232))->IsInitialized())) {
                    v9 = true;
                }
                if (v9) {
                    v12 = true;
                }
            }
        }
        if (!v12) {
            int t4 = *(int *)this;
            bool v18 = false;
            if (t4 && (unsigned int)*(int *)((char *)t4 + 0x8) == 0x49bd0000) {
                *(int *)((char *)this + 0xc) = *(int *)((char *)((zProjectileHavok *)t4)->GetOwnerProjectile() + 0x70) + 56;
                int t5 = *(int *)((char *)((zProjectileHavok *)t4)->GetOwnerProjectile() + 0xe0);
                if ((unsigned int)t5 != *(int *)((char *)this + 0x10) && *(int *)((char *)this + 0x10)) {
                    ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->Stop();
                    ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->DeInit();
                }
                *(int *)((char *)this + 0x10) = t5;
                if (t5) {
                    bool v15 = false;
                    if (((zSoundAsset *)t5)->IsInitialized() || (((zSoundAsset *)(t5 + 116))->IsInitialized() || ((zSoundAsset *)(t5 + 232))->IsInitialized())) {
                        v15 = true;
                    }
                    if (v15) {
                        v18 = true;
                    }
                }
            }
            if (!v18) {
                int t6 = *(int *)this;
                bool v27 = false;
                if (t6 && (unsigned int)*(int *)((char *)t6 + 0x8) == 0x49840000) {
                    xVec3 *t7 = ((zCommonPlayer *)t6)->GetSafePos();
                    if (t7) {
                        float v19 = 0.0f;
                        if (fabsf(*(float *)t7) >= 0.001f) {
                            v19 = *(float *)t7;
                        }
                        *(float *)t7 = v19;
                        float v20 = 0.0f;
                        if (fabsf(*(float *)((char *)t7 + 0x4)) >= 0.001f) {
                            v20 = *(float *)((char *)t7 + 0x4);
                        }
                        *(float *)((char *)t7 + 0x4) = v20;
                        float v21 = 0.0f;
                        if (fabsf(*(float *)((char *)t7 + 0x8)) >= 0.001f) {
                            v21 = *(float *)((char *)t7 + 0x8);
                        }
                        *(float *)((char *)t7 + 0x8) = v21;
                    }
                    *(xVec3 **)((char *)this + 0xc) = t7;
                    int t8 = *(int *)((char *)t6 + 0x10c4);
                    if ((unsigned int)t8 != *(int *)((char *)this + 0x10) && *(int *)((char *)this + 0x10)) {
                        ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->Stop();
                        ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->DeInit();
                    }
                    *(int *)((char *)this + 0x10) = t8;
                    if (t8) {
                        bool v24 = false;
                        if (((zSoundAsset *)t8)->IsInitialized() || (((zSoundAsset *)(t8 + 116))->IsInitialized() || ((zSoundAsset *)(t8 + 232))->IsInitialized())) {
                            v24 = true;
                        }
                        if (v24) {
                            v27 = true;
                        }
                    }
                }
                if (!v27) {
                    int t9 = *(int *)this;
                    bool v33 = false;
                    if (t9 && (unsigned int)*(int *)((char *)t9 + 0x8) == 0x49c80000) {
                        *(int *)((char *)this + 0xc) = t9 + 72;
                        int t10 = *(int *)((char *)t9 + 0x34);
                        if ((unsigned int)t10 != *(int *)((char *)this + 0x10) && *(int *)((char *)this + 0x10)) {
                            ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->Stop();
                            ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->DeInit();
                        }
                        *(int *)((char *)this + 0x10) = t10;
                        if (t10) {
                            bool v30 = false;
                            if (((zSoundAsset *)t10)->IsInitialized() || (((zSoundAsset *)(t10 + 116))->IsInitialized() || ((zSoundAsset *)(t10 + 232))->IsInitialized())) {
                                v30 = true;
                            }
                            if (v30) {
                                v33 = true;
                            }
                        }
                    }
                    if (!v33) {
                        int t11 = *(int *)this;
                        bool v39 = false;
                        if (t11 && (unsigned int)*(int *)((char *)t11 + 0x8) == 0x49b80000) {
                            *(xVec3 **)((char *)this + 0xc) = ((zPhysicsObject *)t11)->GetPos();
                            int t12 = *(int *)((char *)t11 + 0x44);
                            if ((unsigned int)t12 != *(int *)((char *)this + 0x10) && *(int *)((char *)this + 0x10)) {
                                ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->Stop();
                                ((zSoundSourcesPhysics *)*(int *)((char *)this + 0x10))->DeInit();
                            }
                            *(int *)((char *)this + 0x10) = t12;
                            if (t12) {
                                bool v36 = false;
                                if (((zSoundAsset *)t12)->IsInitialized() || (((zSoundAsset *)(t12 + 116))->IsInitialized() || ((zSoundAsset *)(t12 + 232))->IsInitialized())) {
                                    v36 = true;
                                }
                                if (v36) {
                                    v39 = true;
                                }
                            }
                        }
                        if (!v39) {
                            return false;
                        }
                        return true;
                    }
                    return true;
                }
                return true;
            }
            return true;
        }
        return true;
    }
    return true;
}
#endif
