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
int d__ __attribute__((aligned(16))); (void)d__;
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
    if ((int)t2 && (unsigned int)*(int *)((char *)t2 + 0x8) == 0x49840000) {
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
void zCatapult::Init(const xDynAsset &dynAsset, unsigned long a1) {
    xBaseInit(this, &dynAsset);
    this->asset = (Sext::Catapult *)&dynAsset;
    this->qB = 0.0f;
    this->qA = 0.0f;
    this->startPoint.x = 0.0f;
    this->startPoint.y = 0.0f;
    this->startPoint.z = 0.0f;
    this->body = 0;
    this->collisionListener = 0;
    this->horizontalDisplacement.x = 0.0f;
    this->horizontalDisplacement.y = 0.0f;
    this->horizontalDisplacement.z = 0.0f;
    this->totalTime = 0.0f;
    this->airTime = 0.0f;
    this->eventFunc = zCatapult::StaticHandleEvent;
}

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

#ifdef NON_MATCHING
// 0x800AC060, size 0x1B8, line 129. Compiles, but does not match the original code.
void zCatapult::Update(float a0) {
    hkpRigidBody *t1 = this->body;
    float fraction;
    if (t1) {
        float t2 = this->airTime;
        this->airTime += a0;
        fraction = this->airTime / this->totalTime;
        if (fraction > 1.0f) {
            if (t1) {
                t1->removeCollisionListener(this->collisionListener);
                delete this->collisionListener;
                this->qB = 0.0f;
                this->qA = 0.0f;
                this->startPoint.x = 0.0f;
                this->startPoint.y = 0.0f;
                this->startPoint.z = 0.0f;
                this->body = 0;
                this->collisionListener = 0;
                this->horizontalDisplacement.x = 0.0f;
                this->horizontalDisplacement.y = 0.0f;
                this->horizontalDisplacement.z = 0.0f;
                this->totalTime = 0.0f;
                this->airTime = 0.0f;
                Sext::EventAny tmp1;
                *((float *)&tmp1) = 0.0f;
                zEntEvent(this, 0, this, 0xdc5763d9, &tmp1, (ForceEvent)1);
            }
        } else {
            xVec3 targetPosition = this->startPoint;
            xVec3 displacement = this->horizontalDisplacement;
            float t3 = displacement.x;
            float v2 = fraction * (this->qA * fraction) + this->qB * fraction;
            float v3 = t3 * fraction;
            displacement.x = v3;
            float v4 = displacement.z * fraction;
            displacement.z = v4;
            displacement.y = v2;
            fraction = targetPosition.x + t3 * fraction;
            float t4 = targetPosition.y;
            float t5 = targetPosition.z;
            targetPosition.x = fraction;
            targetPosition.y += v2;
            targetPosition.z += v4;
            hkVector4 targetHavokPosition;
            targetHavokPosition.m_quad.m_a = ps_merge00(fraction, targetPosition.y);
            targetHavokPosition.m_quad.m_b = ps_merge00(targetPosition.z, 1.0f);
            hkpKeyFrameUtility::applyHardKeyFrame(targetHavokPosition, t1->m_motion.m_motionState.m_sweptTransform.m_rotation1, 1.0f / a0, t1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AC220, size 0x2A4, line 163. Compiles, but does not match the original code.
void zCatapult::Fire(xEnt *entity, const xVec3 &adjustment) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 drift;
    xVec3 targetDirection;
    float t27;
    float t28;
    float v1;
    float t3;
    float t5;
    float t31;
    void *t1;
    float n2;
    float n3;
    float n4;
    float t2;
    float t6;
    float t8;
    float t10;
    float n9;
    float n17;
    float n5;
    float n18;
    float n10;
    float n19;
    float n14;
    float n15;
    float n16;
    float n7;
    float n11;
    float n20;
    float n6;
    float n8;
    float n13;
    float n12;
    float n21;
    float t11;
    float t12;
    float t14;
    float t17;
    float t18;
    float t19;
    float t22;
    float t24;
    float t25;
    float t30;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float t40;
    float n22;
    float n23;
    float n24;
    float n25;
    this->body = entity->pRigidBody;
    t1 = __nw__FUl(8);
    if (t1) {
        *(int *)t1 = (int)__vt__26zCatapultCollisionListener;
        *(zCatapult **)((char *)t1 + 0x4) = this;
    }
    this->collisionListener = (zCatapultCollisionListener *)t1;
    this->body->addCollisionListener((hkpCollisionListener *)t1);
    if (this->drivenBy) {
        n2 = this->drivenBy->model->Mat.at.x;
        n3 = this->drivenBy->model->Mat.at.y;
        n4 = this->drivenBy->model->Mat.at.z;
        targetDirection.x = n2;
        targetDirection.y = n3;
        targetDirection.z = n4;
    } else {
        targetDirection.x = 0.0f;
        targetDirection.y = 0.0f;
        targetDirection.z = 1.0f;
    }
    t2 = targetDirection.z * xVec3::m_UnitAxisY.x - xVec3::m_UnitAxisY.z * targetDirection.x;
    t3 = this->targetDistance + adjustment.z;
    t5 = this->targetDrift + adjustment.x;
    t6 = targetDirection.y * t3;
    t8 = this->targetHeight;
    t10 = t2 * t5;
    n9 = targetDirection.y * xVec3::m_UnitAxisY.z - xVec3::m_UnitAxisY.y * targetDirection.z;
    n17 = (targetDirection.y * xVec3::m_UnitAxisY.z - xVec3::m_UnitAxisY.y * targetDirection.z) * t5;
    n5 = t2;
    n18 = t10;
    n10 = targetDirection.x * xVec3::m_UnitAxisY.y - xVec3::m_UnitAxisY.x * targetDirection.y;
    n19 = (targetDirection.x * xVec3::m_UnitAxisY.y - xVec3::m_UnitAxisY.x * targetDirection.y) * t5;
    n14 = *(float *)((char *)entity->pRigidBody + 0x110);
    n15 = *(float *)((char *)entity->pRigidBody + 0x114);
    n16 = *(float *)((char *)entity->pRigidBody + 0x118);
    n7 = targetDirection.x;
    n11 = targetDirection.x * t3;
    n20 = targetDirection.x * t3 + (targetDirection.y * xVec3::m_UnitAxisY.z - xVec3::m_UnitAxisY.y * targetDirection.z) * t5;
    n6 = targetDirection.y;
    n8 = t6;
    n13 = t6 + t10;
    n12 = targetDirection.z * t3;
    n21 = targetDirection.z * t3 + (targetDirection.x * xVec3::m_UnitAxisY.y - xVec3::m_UnitAxisY.x * targetDirection.y) * t5;
    drift.y = n5;
    t11 = targetDirection.y * xVec3::m_UnitAxisY.z - xVec3::m_UnitAxisY.y * targetDirection.z;
    t12 = targetDirection.x * xVec3::m_UnitAxisY.y - xVec3::m_UnitAxisY.x * targetDirection.y;
    t14 = targetDirection.z;
    t17 = t6 + t10;
    t18 = targetDirection.x * t3;
    t19 = t17 + t8;
    t22 = adjustment.y;
    this->horizontalDisplacement.y = n6;
    t24 = t11 * t5;
    t25 = t14 * t3;
    this->horizontalDisplacement.x = n7;
    t27 = t22 + t19;
    t28 = this->arcHeight;
    this->horizontalDisplacement.z = t14;
    t30 = t12 * t5;
    this->horizontalDisplacement.y = n8;
    drift.x = n9;
    drift.z = n10;
    this->horizontalDisplacement.x = n11;
    this->horizontalDisplacement.z = n12;
    this->horizontalDisplacement.y = n13;
    this->startPoint.x = n14;
    this->startPoint.y = n15;
    this->startPoint.z = n16;
    drift.x = n17;
    drift.y = n18;
    drift.z = n19;
    this->horizontalDisplacement.x = n20;
    this->horizontalDisplacement.z = n21;
    this->horizontalDisplacement.y = 0.0f;
    if (t28 < t27) {
        v1 = t28;
    } else {
        v1 = t27;
    }
    t31 = 2.0f * this->arcHeight;
    t32 = this->arcHeight * this->arcHeight - this->arcHeight * v1;
    t33 = 2.0f * (float)sqrt(t32);
    t34 = t31 + t33;
    t35 = t31 - t33;
    t36 = -4.9f * (this->throwTime * this->throwTime);
    t37 = v1 - t34;
    t38 = v1 - t35;
    t39 = t36 - t37;
    t40 = t36 - t38;
    if (t39 * t39 < t40 * t40) {
        n22 = t37;
        n23 = t34;
        this->qA = n22;
        this->qB = n23;
    } else {
        n24 = t38;
        n25 = t35;
        this->qA = n24;
        this->qB = n25;
    }
    this->totalTime = this->throwTime;
}
#endif

// 0x800AC510, size 0x1F8, line 318
void zCatapult::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *genericParams) {
    switch ((int)a1) {
    case -1464258489:
    case 949879232:
        {
            unsigned long long t1 = this->asset->DrivenBy.internalUid;
            if (t1 != 0) {
                this->drivenBy = (xEnt *)zSceneFindObject(t1);
            } else {
                this->drivenBy = 0;
            }
            *(xVec3 *)&this->targetDistance = *(const xVec3 *)&this->asset->TargetDistance;
            this->arcHeight = this->asset->ArcHeight;
            this->throwTime = this->asset->ThrowTime;
            break;
        }
    case 1435085447:
        {
            xBase *toParamWidgetPtr = 0;
            if (genericParams && ((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid != 0) {
                toParamWidgetPtr = zSceneFindObject(((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid);
            }
            xVec3 adjustment;
            xVec3Init(&adjustment, *(float *)genericParams, ((EventActionLegacy *)genericParams)->param1, ((EventActionLegacy *)genericParams)->param2);
            this->Fire((xEnt *)toParamWidgetPtr, adjustment);
            break;
        }
    case 1051851267:
        this->targetDistance = *(float *)genericParams;
        break;
    case -282666835:
        this->targetHeight = *(float *)genericParams;
        break;
    case 1996524567:
        this->targetDrift = *(float *)genericParams;
        break;
    case 748813139:
        this->arcHeight = *(float *)genericParams;
        break;
    case 326535073:
        this->throwTime = *(float *)genericParams;
        break;
    case 1071983379:
        {
            xBase *toParamWidgetPtr_2 = 0;
            if (genericParams && *(unsigned long long *)((char *)genericParams + 0x8) != 0) {
                toParamWidgetPtr_2 = zSceneFindObject(*(unsigned long long *)((char *)genericParams + 0x8));
            }
            this->drivenBy = (xEnt *)toParamWidgetPtr_2;
            break;
        }
    }
}
