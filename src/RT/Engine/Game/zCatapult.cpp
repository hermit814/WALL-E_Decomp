// 0x800ABD50, size 0x10, line 40
void World::_OGCatapultEntity::Deactivate() {
    this->Destroy();
}

// 0x800ABD60, size 0x50, line 40
void World::_OGCatapultEntity::Destroy() {
    this->~_OGCatapultEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ABE10, size 0x8, line 40
void World::_OGCatapultSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800ABE20, size 0x4C, line 40
World::EntityStub *World::_OGCatapultSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800ABE70, size 0x18, line 40
void World::_OGCatapultSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800ABE90, size 0x68, line 40
World::Entity *World::_OGCatapultSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGCatapultEntity;
        *(int *)t1 = 0x4981b000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800CB3A0, size 0x120, line 50. Compiles, but does not match the original code.
void zCatapultCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &a0) {
    Sext::EventAny tmp1;
    zCatapult *t1 = this->owner;
    unsigned long t2 = t1->body->m_userData;
    if (t1->body) {
        t1->body->removeCollisionListener(t1->collisionListener);
        delete t1->collisionListener;
        t1->qB = 0.0f;
        t1->qA = 0.0f;
        t1->startPoint.x = 0.0f;
        t1->startPoint.y = 0.0f;
        t1->startPoint.z = 0.0f;
        t1->body = 0;
        t1->collisionListener = 0;
        t1->horizontalDisplacement.x = 0.0f;
        t1->horizontalDisplacement.y = 0.0f;
        t1->horizontalDisplacement.z = 0.0f;
        t1->totalTime = 0.0f;
        t1->airTime = 0.0f;
        *((float *)&tmp1) = 0.0f;
        zEntEvent(t1, 0, t1, 0xdc5763d9, &tmp1, (ForceEvent)1);
    }
    if (t2 && (unsigned int)*(int *)((char *)t2 + 0x8) == 0x49840000) {
        zEntEvent(this->owner, 0, (xBase *)t2, 0xa20012a, 0, (ForceEvent)1);
    }
}
#endif

// 0x800CB390, size 0x4, line 69
void zCatapultCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent &a0) {
}

// 0x800CB380, size 0x4, line 71
void zCatapultCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent &a0) {
}

// 0x800ABF40, size 0x84, line 80
// TODO: void zCatapult::Init(const xDynAsset &, unsigned long)

// 0x800ABFE0, size 0x80, line 97
void zCatapult::Setup() {
    xBaseSetup(this);
    unsigned long long t1 = this->asset->DrivenBy.internalUid;
    if (t1 != 0) {
        this->drivenBy = (xEnt *)zSceneFindObject(t1);
    } else {
        this->drivenBy = 0;
    }
    Sext::Catapult *t2 = this->asset;
    this->targetDistance = t2->TargetDistance;
    this->targetHeight = t2->TargetHeight;
    this->targetDrift = t2->TargetDrift;
    this->arcHeight = t2->ArcHeight;
    this->throwTime = t2->ThrowTime;
}

// 0x800AC060, size 0x1B8, line 129
// TODO: void zCatapult::Update(float)
//   locals: float fraction; hkQuaternion *targetHavokOrientation; hkVector4 targetHavokPosition; xVec3 displacement; xVec3
//            targetPosition

#ifdef NON_MATCHING
// 0x800AC220, size 0x2A4, line 163. Compiles, but does not match the original code.
void zCatapult::Fire(xEnt *entity, const xVec3 &adjustment) {
    xVec3 drift;
    xVec3 targetDirection;
    this->body = entity->pRigidBody;
    void *t1 = __nw__FUl(8);
    if (t1) {
        *(int *)t1 = (int)__vt__26zCatapultCollisionListener;
        *(zCatapult **)((char *)t1 + 0x4) = this;
    }
    this->collisionListener = (zCatapultCollisionListener *)t1;
    this->body->addCollisionListener((hkpCollisionListener *)t1);
    if (this->drivenBy) {
        float t3 = this->drivenBy->model->Mat.at.y;
        float t6 = this->drivenBy->model->Mat.at.z;
        targetDirection.x = this->drivenBy->model->Mat.at.x;
        targetDirection.y = t3;
        targetDirection.z = t6;
    } else {
        targetDirection.x = 0.0f;
        targetDirection.y = 0.0f;
        targetDirection.z = 1.0f;
    }
    hkpRigidBody *t7 = entity->pRigidBody;
    float t9 = targetDirection.x;
    float t10 = xVec3::m_UnitAxisY.z;
    float t11 = targetDirection.z * xVec3::m_UnitAxisY.x - t10 * t9;
    float t12 = this->targetDistance + adjustment.z;
    float t14 = targetDirection.y;
    float t16 = this->targetDrift + adjustment.x;
    float t17 = xVec3::m_UnitAxisY.y;
    float t18 = t14 * t12;
    float t21 = targetDirection.y;
    float t22 = targetDirection.x;
    float t24 = t11 * t16;
    drift.y = t11;
    float t25 = t21 * t10 - t17 * targetDirection.z;
    float t26 = t9 * t17 - xVec3::m_UnitAxisY.x * t21;
    float t28 = targetDirection.z;
    float t29 = t18 + t24;
    float t30 = t22 * t12;
    this->horizontalDisplacement.y = t14;
    float t31 = t25 * t16;
    float t32 = t28 * t12;
    this->horizontalDisplacement.x = t22;
    float t33 = adjustment.y + (t29 + this->targetHeight);
    float t34 = this->arcHeight;
    this->horizontalDisplacement.z = t28;
    float t36 = t26 * t16;
    this->horizontalDisplacement.y = t18;
    drift.x = t25;
    drift.z = t26;
    this->horizontalDisplacement.x = t30;
    this->horizontalDisplacement.z = t32;
    this->horizontalDisplacement.y = t29;
    this->startPoint.x = *(float *)((char *)t7 + 0x110);
    this->startPoint.y = *(float *)((char *)t7 + 0x114);
    this->startPoint.z = *(float *)((char *)t7 + 0x118);
    drift.x = t31;
    drift.y = t24;
    drift.z = t36;
    this->horizontalDisplacement.x = t30 + t31;
    this->horizontalDisplacement.z = t32 + t36;
    this->horizontalDisplacement.y = 0.0f;
    float v1;
    if (t34 < t33) {
        v1 = t34;
    } else {
        v1 = t33;
    }
    float t37 = 2.0f * this->arcHeight;
    float t38 = this->arcHeight * this->arcHeight - this->arcHeight * v1;
    float t39 = 2.0f * (float)sqrt(t38);
    float t40 = t37 + t39;
    float t41 = t37 - t39;
    float t42 = -4.9f * (this->throwTime * this->throwTime);
    float t43 = v1 - t40;
    float t44 = v1 - t41;
    float t45 = t42 - t43;
    float t46 = t42 - t44;
    if (t45 * t45 < t46 * t46) {
        this->qA = t43;
        this->qB = t40;
    } else {
        this->qA = t44;
        this->qB = t41;
    }
    this->totalTime = this->throwTime;
}
#endif

#ifdef NON_MATCHING
// 0x800AC510, size 0x1F8, line 318. Compiles, but does not match the original code.
void zCatapult::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    xVec3 adjustment;
    float t6;
    float t5;
    Sext::Catapult *t2;
    Sext::Catapult *t8;
    xBase *toParamWidgetPtr;
    xBase *v1;
    unsigned long long t1;
    xBase *t3;
    xBase *t4;
    unsigned long long t7;
    if (a1 != 0x389e01c0) {
        if ((int)a1 < 0x389e01c0) {
            if (a1 != 0x137687a1) {
                if ((int)a1 < 0x137687a1) {
                    if (a1 != 0xef26d8ad) {
                        if ((int)a1 < 0xef26d8ad) {
                            if (a1 == 0xa8b93047) {
                                t1 = this->asset->DrivenBy.internalUid;
                                if (t1 != 0) {
                                    this->drivenBy = (xEnt *)zSceneFindObject(t1);
                                } else {
                                    this->drivenBy = 0;
                                }
                                t2 = this->asset;
                                this->targetDistance = t2->TargetDistance;
                                this->targetHeight = t2->TargetHeight;
                                this->targetDrift = t2->TargetDrift;
                                this->arcHeight = t2->ArcHeight;
                                this->throwTime = t2->ThrowTime;
                            }
                        }
                    } else {
                        this->targetHeight = *(float *)a2;
                    }
                } else {
                    if (a1 == 0x2ca1fb53) {
                        this->arcHeight = *(float *)a2;
                    }
                }
            } else {
                this->throwTime = *(float *)a2;
            }
        } else {
            if (a1 != 0x5589aa87) {
                if ((int)a1 < 0x5589aa87) {
                    if (a1 != 0x3fe52b13) {
                        if ((int)a1 < 0x3fe52b13) {
                            if (a1 == 0x3eb1fa03) {
                                this->targetDistance = *(float *)a2;
                            }
                        }
                    } else {
                        toParamWidgetPtr = 0;
                        if (a2 && *(unsigned long long *)((char *)a2 + 0x8) != 0) {
                            t3 = zSceneFindObject(*(unsigned long long *)((char *)a2 + 0x8));
                            toParamWidgetPtr = t3;
                        }
                        this->drivenBy = (xEnt *)toParamWidgetPtr;
                    }
                } else {
                    if (a1 == 0x77008c17) {
                        this->targetDrift = *(float *)a2;
                    }
                }
            } else {
                v1 = 0;
                if (a2 && *(unsigned long long *)((char *)a2 + 0x10) != 0) {
                    t4 = zSceneFindObject(*(unsigned long long *)((char *)a2 + 0x10));
                    v1 = t4;
                }
                t5 = *(float *)((char *)a2 + 0x8);
                t6 = *(float *)((char *)a2 + 0x4);
                adjustment.x = *(float *)a2;
                adjustment.y = t6;
                adjustment.z = t5;
                this->Fire((xEnt *)v1, adjustment);
            }
        }
    } else {
        t7 = this->asset->DrivenBy.internalUid;
        if (t7 != 0) {
            this->drivenBy = (xEnt *)zSceneFindObject(t7);
        } else {
            this->drivenBy = 0;
        }
        t8 = this->asset;
        this->targetDistance = t8->TargetDistance;
        this->targetHeight = t8->TargetHeight;
        this->targetDrift = t8->TargetDrift;
        this->arcHeight = t8->ArcHeight;
        this->throwTime = t8->ThrowTime;
    }
}
#endif
