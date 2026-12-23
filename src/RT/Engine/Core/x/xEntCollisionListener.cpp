// 0x80035B00, size 0x9C, line 32
// TODO: void EntCollisionListener::HK_SetSurfaceVelocity(hkpDynamicsContactMgr *, hkpRigidBody *, xVec3, void *)
//   locals: hkVector4 vec4; hkpConstraintInstance *constraintInst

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

#ifdef NON_MATCHING
// 0x80037EA0, size 0xD0, line 520. Compiles, but does not match the original code.
void EntCollisionListener::PlayPhysicsSoundScrape() {
    if (this->m_processPlayData.m_pSounds && !this->m_processPlayData.m_pSounds->m_bScheduledForDelete) {
        if (this->m_processPlayData.m_pSounds->m_soundScrape.IsInitialized()) {
            zSoundSourcesPhysics *t1 = this->m_processPlayData.m_pSounds;
            float t2 = this->m_processPlayData.m_volume;
            FMOD_VECTOR *t3 = this->m_processPlayData.m_pSoundPos;
            Sext::SurfaceGamePlay *t4 = this->m_processPlayData.m_pSurfaceMakingSound;
            if (&t1->m_soundScrape) {
                unsigned int v1;
                if (t4) {
                    v1 = t4->SoundType;
                } else {
                    v1 = 0;
                }
                t1->m_soundScrape.Play(v1);
                if (t1->m_soundScrape.event) {
                    if (t3) {
                        t1->m_soundScrape.SetPosition(t3);
                    }
                    t1->m_soundScrape.event->setVolume(t2);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80037F70, size 0xD0, line 531. Compiles, but does not match the original code.
void EntCollisionListener::PlayPhysicsSoundRoll() {
    if (this->m_processPlayData.m_pSounds && !this->m_processPlayData.m_pSounds->m_bScheduledForDelete) {
        if (this->m_processPlayData.m_pSounds->m_soundRoll.IsInitialized()) {
            zSoundSourcesPhysics *t1 = this->m_processPlayData.m_pSounds;
            float t2 = this->m_processPlayData.m_volume;
            FMOD_VECTOR *t3 = this->m_processPlayData.m_pSoundPos;
            Sext::SurfaceGamePlay *t4 = this->m_processPlayData.m_pSurfaceMakingSound;
            if (&t1->m_soundRoll) {
                unsigned int v1;
                if (t4) {
                    v1 = t4->SoundType;
                } else {
                    v1 = 0;
                }
                t1->m_soundRoll.Play(v1);
                if (t1->m_soundRoll.event) {
                    if (t3) {
                        t1->m_soundRoll.SetPosition(t3);
                    }
                    t1->m_soundRoll.event->setVolume(t2);
                }
            }
        }
    }
}
#endif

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

// 0x800380B0, size 0x554, line 640
// TODO: bool EntCollisionListener::SoundPlayData::InitFromWidget(xBase *, Sext::SurfaceGamePlay *)
