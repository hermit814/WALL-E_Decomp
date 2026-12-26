// 0x8018BD60, size 0x68, line 41
eProjectileType zProjectileTypes_GetTypeFromTrajectory(eProjectileTrajectoryType a0) {
    switch (a0) {
    case (eProjectileTrajectoryType)1:
        return (eProjectileType)1;
    case (eProjectileTrajectoryType)2:
        return (eProjectileType)0;
    case (eProjectileTrajectoryType)3:
        return (eProjectileType)2;
    case (eProjectileTrajectoryType)4:
        return (eProjectileType)9;
    case (eProjectileTrajectoryType)5:
        return (eProjectileType)10;
    case (eProjectileTrajectoryType)6:
        return (eProjectileType)11;
    case (eProjectileTrajectoryType)7:
        return (eProjectileType)12;
    case (eProjectileTrajectoryType)8:
        return (eProjectileType)20;
    case (eProjectileTrajectoryType)0:
    default:
        return (eProjectileType)0;
    }
}

// 0x8018BDD0, size 0x78, line 76
eProjectileTrajectoryType zProjectileTrajectoryTypes_GetTrajectoryFromType(eProjectileType a0) {
    switch (a0) {
    case (eProjectileType)1:
    case (eProjectileType)3:
    case (eProjectileType)6:
    case (eProjectileType)7:
        return (eProjectileTrajectoryType)1;
    case (eProjectileType)0:
        return (eProjectileTrajectoryType)2;
    case (eProjectileType)2:
    case (eProjectileType)5:
        return (eProjectileTrajectoryType)3;
    case (eProjectileType)9:
    case (eProjectileType)14:
    case (eProjectileType)15:
    case (eProjectileType)16:
        return (eProjectileTrajectoryType)4;
    case (eProjectileType)19:
        return (eProjectileTrajectoryType)6;
    case (eProjectileType)13:
        return (eProjectileTrajectoryType)6;
    case (eProjectileType)10:
    case (eProjectileType)17:
        return (eProjectileTrajectoryType)5;
    case (eProjectileType)11:
    case (eProjectileType)18:
        return (eProjectileTrajectoryType)6;
    case (eProjectileType)12:
        return (eProjectileTrajectoryType)7;
    case (eProjectileType)20:
    case (eProjectileType)21:
    case (eProjectileType)22:
        return (eProjectileTrajectoryType)8;
    case (eProjectileType)4:
    case (eProjectileType)8:
    default:
        return (eProjectileTrajectoryType)0;
    }
}

// 0x8018BE50, size 0x84, line 154
void zProjectileTrajectory::Cleanup() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
    zProjectileManager::factory.DeallocMem(this->havokChild);
    this->havokChild = 0;
}

// 0x8018BEE0, size 0x2B0, line 164
void zProjectileTrajectory::Setup(zProjectile *owner, zProjectileLaunchData *launchData, unsigned long long id) {
    this->owner = owner;
    this->model = launchData->model;
    xEnt *t1 = launchData->attachedEnt;
    if (t1) {
        this->attachedEnt = t1;
        this->attachedEntBone = launchData->attachedEntBone;
        this->matrix = t1->model->Mat;
    } else {
        if (launchData->mat) {
            this->matrix = *launchData->mat;
        } else {
            this->matrix = g_I3;
        }
        this->matrix.pos = launchData->launchPos;
    }
    World::ModelInstanceAsset *t2 = launchData->model;
    if (t2 && t2->modelPrototypeID != 0) {
        hkpShape *t3 = xOGRenderHelper::GetModelPrototypeEntity(t2)->collmeshBlob->pBodyShape;
        void *t4 = zProjectileManager::factory.AllocMem(64, (eFactoryMemType)16);
        void *v1;
        if (!t4) {
            v1 = 0;
        } else {
            if (t4) {
                ((World::ModelPrototypeEntity *)t4)->modelProto.renderableGeomMap = (unsigned short *)__vt__16zProjectileHavok;
                ((World::ModelPrototypeEntity *)t4)->modelProto.childTransforms = 0;
            }
            v1 = t4;
        }
        this->havokChild = (zProjectileHavok *)v1;
        ((zProjectileHavok *)v1)->Setup(this, id, t3, owner->controller, launchData);
        this->ReapplyAllInputParameterForces();
    }
}

#ifdef NON_MATCHING
// 0x8018C190, size 0x114, line 198. Compiles, but does not match the original code.
void zProjectileTrajectory::ReapplyAllInputParameterForces() {
    zProjectileHavok *t1 = this->havokChild;
    t1->permenantAcceleration.x = 0.0f;
    t1->permenantAcceleration.y = 0.0f;
    t1->permenantAcceleration.z = 0.0f;
    zProjectileHavok *t2 = this->havokChild;
    zProjectileTrajectory *t3 = t2->parentTrajectory;
    float t4 = *(int *)((char *)&xVec3::m_UnitAxisY + 0x4) * this->owner->m_dynamicData.antiGravity;
    xVec3 tmp2;
    *((int *)&tmp2) = *(int *)&xVec3::m_UnitAxisY;
    zProjectileController *t5 = t3->owner->controller;
    *(float *)((char *)&tmp2 + 0x4) = t4;
    float t6 = t5->mass;
    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&xVec3::m_UnitAxisY + 0x8);
    float t7 = tmp2.y;
    float t8 = tmp2.x * t6;
    float t9 = tmp2.z;
    t2->permenantAcceleration.x += t8;
    float t10 = t2->permenantAcceleration.y;
    tmp2.x = t8;
    tmp2.y *= t6;
    t2->permenantAcceleration.y += tmp2.y;
    float t11 = t2->permenantAcceleration.z;
    tmp2.z *= t6;
    t2->permenantAcceleration.z += tmp2.z;
}
#endif

// 0x8018C2B0, size 0xC8, line 205
void zProjectileTrajectory::GetCurrentPositionAndLinearVelocity(xVec3 &position, xVec3 &linearVelocity) {
    xMat4x3 transform;
    hkVector4 tmp2;
    hkVector4 tmp1;
    hkTransform tmp3;
    if (xHavok_GetRigidBodyDynamicData(this->havokChild->havokSimObj.pRigidBody, &tmp3, &tmp1, &tmp2)) {
        xMat3x3Init(&transform, (const xVec3 *)&tmp3, (const xVec3 *)&tmp3.m_rotation.m_col1, (const xVec3 *)&tmp3.m_rotation.m_col2);
        xVec3Copy(&transform.pos, (const xVec3 *)&tmp3.m_translation);
        if (&linearVelocity) {
            xVec3Copy(&linearVelocity, (const xVec3 *)&tmp1);
        }
    }
    position = transform.pos;
}

// 0x8018C380, size 0x94, line 219
void zProjectileTrajectory::Update(float a0) {
    this->prevMatrix = this->matrix;
}

#ifdef NON_MATCHING
// 0x8018C420, size 0x1A8, line 225. Compiles, but does not match the original code.
void zProjectileTrajectory::PostPlayerUpdate(float dt) {
    if (!((const zProjectileTrajectory *)this)->havokChild->havokMode && this->attachedEnt) {
        xModelGetBoneMat(this->matrix, *this->attachedEnt->model, this->attachedEntBone - 1);
        zProjectileHavok *t1 = this->havokChild;
        if (!t1->havokMode) {
            xQuat tmp2;
            xQuatFromMat(&tmp2, &this->matrix);
            xQuatNormalize(&tmp2, &tmp2);
            float t2 = this->matrix.pos.z;
            hkVector4 tmp3;
            tmp3.m_quad.m_a = ps_merge00(this->matrix.pos.x, this->matrix.pos.y);
            tmp3.m_quad.m_b = ps_merge00(t2, 0.0f);
            float t3 = tmp2.s;
            float t4 = tmp2.v.z;
            hkQuaternion tmp4;
            tmp4.m_vec.m_quad.m_a = ps_merge00(tmp2.v.x, tmp2.v.y);
            tmp4.m_vec.m_quad.m_b = ps_merge00(t4, t3);
            xHavok_UpdateRigidBodyMotion(t1->havokSimObj.pRigidBody, tmp3, tmp4, dt);
        }
    } else {
        switch (this->havokChild->havokMode) {
        case (zProjectileHavok::eHavok_Mode)1:
        case (zProjectileHavok::eHavok_Mode)2: {
            zProjectileHavok *t5 = this->havokChild;
            if (t5->havokMode == 1 && t5->permenantAcceleration.dot(t5->permenantAcceleration) > 0.0f) {
                float t6 = t5->permenantAcceleration.z;
                int tmp1;
                *((__vec2x32float__ *)&tmp1) = ps_merge00(t5->permenantAcceleration.x, t5->permenantAcceleration.y);
                *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t6, 0.0f);
                hkpRigidBody *t7 = t5->havokSimObj.pRigidBody;
                t7->activate();
                ((VObj_0_21_7513 *)&t7->m_motion)->f21(&tmp1, dt);
            }
            break;
        }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8018C5D0, size 0x9C, line 239. Compiles, but does not match the original code.
void zProjectileTrajectory::PostPhysicsUpdate(float a0) {
    switch (this->havokChild->havokMode) {
    case (zProjectileHavok::eHavok_Mode)1:
    case (zProjectileHavok::eHavok_Mode)2: {
        hkVector4 tmp1;
        hkVector4 tmp2;
        hkTransform tmp3;
        if (xHavok_GetRigidBodyDynamicData(this->havokChild->havokSimObj.pRigidBody, &tmp3, &tmp1, &tmp2) && &this->matrix) {
            xMat4x3Init(&this->matrix, (const xVec3 *)&tmp3, (const xVec3 *)&tmp3.m_rotation.m_col1, (const xVec3 *)&tmp3.m_rotation.m_col2, (const xVec3 *)&tmp3.m_translation);
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8018C670, size 0x120, line 248. Compiles, but does not match the original code.
void zProjectileTrajectory::ApplyForce(xVec3 &a0, float dt) {
    switch (((const zProjectileTrajectory *)this)->havokChild->havokMode) {
    case (zProjectileHavok::eHavok_Mode)1:
    case (zProjectileHavok::eHavok_Mode)2: {
        zProjectileHavok *t1 = this->havokChild;
        if (ps_float(ps_sum0(((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectileHavok *)t1)->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) > 0.05f && a0.z * a0.z + (a0.x * a0.x + a0.y * a0.y) > 0.0f) {
            int tmp1;
            *((__vec2x32float__ *)&tmp1) = ps_merge00(a0.x, a0.y);
            *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(a0.z, 0.0f);
            hkpRigidBody *t2 = t1->havokSimObj.pRigidBody;
            t2->activate();
            ((VObj_0_21_7513 *)&t2->m_motion)->f21(&tmp1, dt);
        }
        break;
    }
    }
}
#endif

// 0x8018C790, size 0x68, line 257
struct V4T__ : public hkVector4 {
 inline void s(float x, float y, float z, float w) { float *p = (float *)this; *(__vec2x32float__ *)p = psMerge00(x, y); p += 2; *(__vec2x32float__ *)p = psMerge00(z, w); }
 inline void s3(float x, float y, float z) { float *p = (float *)this; *(__vec2x32float__ *)p = psMerge00(x, y); p += 2; *(__vec2x32float__ *)p = psMerge00(z, 0.0f); }
 inline void sr(const float &x, const float &y, const float &z, const float &w) { float *p = (float *)this; *(__vec2x32float__ *)p = psMerge00(x, y); p += 2; *(__vec2x32float__ *)p = psMerge00(z, w); }
};
static inline void Hk__(V4T__ &o, const xVec3 &v) { o.s(v.x, v.y, v.z, 0.0f); }
void zProjectileTrajectory::ApplySoftKeyframe(const xVec3 &a0, float a1) {
    zProjectileHavok *h = this->havokChild; V4T__ pos; Hk__(pos, a0); hkpRigidBody *rb = h->havokSimObj.pRigidBody;
    xHavok_UpdateRigidBodyMotion(rb, pos, rb->m_motion.m_motionState.m_sweptTransform.m_rotation1, a1);
}

// 0x8018C800, size 0xCC, line 263
extern "C" void setAngularVelocityAsCriticalOperation__12hkpRigidBodyFRC9hkVector4(hkpRigidBody *, const hkVector4 &);
extern "C" void setLinearVelocityAsCriticalOperation__12hkpRigidBodyFRC9hkVector4(hkpRigidBody *, const hkVector4 &);
static inline void HkS__(hkVector4 &o, const xVec3 &v) { o.set(v.x, v.y, v.z, 0.0f); }
typedef zProjectileHavok::eHavok_Mode Mo__;
static inline bool Md__(const zProjectileTrajectory *t) { Mo__ m = t->havokChild->havokMode; return m == (Mo__)2 || m == (Mo__)1; }
void zProjectileTrajectory::ForceVelocities(const xVec3 &linearVelocity, const xVec3 &a1) {
    int m = ((const zProjectileTrajectory *)this)->havokChild->havokMode; if (m != 2) if (m != 1) return; {
        zProjectileHavok *h = this->havokChild;
        hkVector4 l, a; HkS__(a, a1); setAngularVelocityAsCriticalOperation__12hkpRigidBodyFRC9hkVector4(h->havokSimObj.pRigidBody, a); HkS__(l, linearVelocity); setLinearVelocityAsCriticalOperation__12hkpRigidBodyFRC9hkVector4(h->havokSimObj.pRigidBody, l);
    }
}

// 0x8018C8D0, size 0xD4, line 272
void zProjectileTrajectory::SwitchHavokMode(zProjectileHavok::eHavok_Mode a0, zProjectileLaunchData *a1, zProjectileController *a2) {
    if ((unsigned int)(a0 - 1) > 1) {
        if (!a0) {
            this->attachedEnt = a1->attachedEnt;
            this->attachedEntBone = a1->attachedEntBone;
            this->havokChild->SwitchHavokMode(a0, a1);
        }
    } else {
        this->attachedEnt = 0;
        this->attachedEntBone = -1;
        this->havokChild->SwitchHavokMode(a0, a1);
    }
    if (a2 && a0) {
        zProjectileHavok *t1 = this->havokChild;
        t1->havokSimObj.pRigidBody->setMass(a2->mass);
        t1->havokSimObj.pRigidBody->m_material.m_friction = a2->friction;
        t1->havokSimObj.pRigidBody->m_material.m_restitution = a2->elasticity;
        this->ReapplyAllInputParameterForces();
    }
}

// 0x8018C9B0, size 0xC4, line 302
hkpConstraintInstance *zProjectileTrajectory::CreateConstraint(zProjectileTrajectory *a0, void *userInfo, hkpRagdollConstraintData *rcd) {
    zProjectileHavok *t2;
    zProjectileHavok *t1;
    int t4;
    int v1;
    hkThreadMemory *t3;
    hkpRigidBody *t5;
    hkpRigidBody *t6;
    t1 = a0->havokChild;
    t2 = this->havokChild;
    t3 = hkThreadMemory__s_threadMemoryInstance;
    t4 = t3->allocateChunk(44, (HK_MEMORY_CLASS)44);
    *(unsigned short *)((char *)t4 + 0x4) = 44;
    v1 = t4;
    if (t4) {
        t5 = t2->havokSimObj.pRigidBody;
        t6 = t1->havokSimObj.pRigidBody;
        v1 = (int)__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority((void *)t4, t5, t6, rcd, 1);
    }
    *(void **)((char *)v1 + 0x24) = userInfo;
    xHavok_AddToSimWorldConstraint((hkpConstraintInstance *)v1);
    if (rcd->m_memSizeAndFlags) {
        rcd->m_referenceCount--;
        if (!rcd->m_referenceCount && rcd) {
            ((VObj_0_0_E8EA *)rcd)->f0(1);
        }
    }
    return (hkpConstraintInstance *)v1;
}

// 0x8018CA80, size 0xC, line 308
int zProjectileTrajectory::GetNumConstraints() {
    hkpRigidBody *t1 = this->havokChild->havokSimObj.pRigidBody;
    return t1->getNumConstraints();
}

// 0x8018CA90, size 0x3C, line 314
void zProjectileTrajectory::RemoveConstraint(hkpConstraintInstance *constraint) {
    this->havokChild->havokSimObj.pRigidBody->getNumConstraints();
    xHavok_RemoveFromSimWorldConstraint(constraint);
}

// 0x8018CAD0, size 0x60, line 320
void zProjectileTrajectory::RemoveFromHavok() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
}

// 0x8018CB30, size 0x78, line 326
bool zProjectileTrajectory::IsHittable(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 &a3) {
    float t1 = a1.x;
    float t2 = t1 * a2 + a0.x;
    float t3 = a1.y * a2 + a0.y;
    xVec3 targetPosition;
    targetPosition.x = t2;
    targetPosition.z = a1.z * a2 + a0.z;
    targetPosition.y = t3;
    return this->ComputeTrajectory(a0, targetPosition, a3, 0.7853982f, 1000.0f, 0.0f);
}

// 0x8018CBB0, size 0x28, line 334
bool zProjectileTrajectory::IsHittable(const xVec3 &a0, const xVec3 &a1, xVec3 &a2) {
    return this->ComputeTrajectory(a0, a1, a2, 0.7853982f, 1000.0f, 0.0f);
}

#ifdef NON_MATCHING
// 0x8018CBE0, size 0x150, line 365. Compiles, but does not match the original code.
void zProjectileTrajWALLECubeMagnetic::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->zProjectileTrajectory::Setup(a0, a1, a2);
    this->repels = false;
    this->phantomShereRadius = 8.0f;
    hkpRigidBody *childBody = this->havokChild->havokSimObj.pRigidBody;
    float t1 = *(float *)((char *)childBody + 0x110);
    float t2 = *(float *)((char *)childBody + 0x114);
    float t3 = *(float *)((char *)childBody + 0x118);
    xVec3 pos;
    pos.assign(t1, t2, t3);
    hkVector4 min;
    min.m_quad.m_a = ps_merge00(t1 - 8.0f, t2 - 8.0f);
    min.m_quad.m_b = ps_merge00(t3 - 8.0f, 0.0f);
    hkVector4 max;
    max.m_quad.m_a = ps_merge00(t1 + 8.0f, t2 + 8.0f);
    max.m_quad.m_b = ps_merge00(t3 + 8.0f, 0.0f);
    hkAabb newAabb;
    newAabb.m_min.operator=(min);
    newAabb.m_max.operator=(max);
    childBody = (hkpRigidBody *)hkThreadMemory__s_threadMemoryInstance->allocateChunk(208, (HK_MEMORY_CLASS)49);
    childBody->m_memSizeAndFlags = 208;
    if (childBody) {
        childBody = (hkpRigidBody *)__ct__14hkpAabbPhantomFRC6hkAabbUi(childBody, &newAabb, 13);
    }
    this->magnetPhantom = (hkpAabbPhantom *)childBody;
    hkpPropertyValue tmp1;
    childBody->addProperty(7777, tmp1);
    this->magnetPhantom->m_userData = (unsigned long)this->havokChild;
    xHavok_ImmediateAddToSimWorldPhantomObject(this->magnetPhantom);
}
#endif

// 0x8018CDA0, size 0x9C, line 407
void zProjectileTrajWALLECubeMagnetic::Cleanup() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
    zProjectileManager::factory.DeallocMem(this->havokChild);
    hkpAabbPhantom *t2 = this->magnetPhantom;
    this->havokChild = 0;
    if (t2) {
        xHavok_ImmediateRemoveFromSimWorldPhantomObject(t2);
    }
    this->magnetPhantom = 0;
}

// 0x8018CE40, size 0x84, line 417
void zProjectileTrajWALLECubeMagnetic::RemoveFromHavok() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
    if (this->magnetPhantom) {
        xHavok_ImmediateRemoveFromSimWorldPhantomObject(this->magnetPhantom);
    }
    this->magnetPhantom = 0;
}

#ifdef NON_MATCHING
// 0x8018CED0, size 0x154, line 427. Compiles, but does not match the original code.
void zProjectileTrajWALLECubeMagnetic::Update(float a0) {
    xMat4x3Copy(&this->prevMatrix, &this->matrix);
    float t1 = *(float *)((char *)this->havokChild->havokSimObj.pRigidBody + 0x114);
    float t2 = *(float *)((char *)this->havokChild->havokSimObj.pRigidBody + 0x110);
    float t3 = *(float *)((char *)this->havokChild->havokSimObj.pRigidBody + 0x118);
    float t4 = this->phantomShereRadius;
    xVec3 pos;
    pos.assign(t2, t1, t3);
    int tmp1[4];
    *(__vec2x32float__ *)tmp1 = ps_merge00(t2 - t4, t1 - t4);
    *(__vec2x32float__ *)((char *)tmp1 + 0x8) = ps_merge00(t3 - t4, 0.0f);
    int tmp2[4];
    *(__vec2x32float__ *)tmp2 = ps_merge00(t2 + t4, t1 + t4);
    *(__vec2x32float__ *)((char *)tmp2 + 0x8) = ps_merge00(t3 + t4, 0.0f);
    hkAabb tmp3;
    tmp3.m_min.m_quad.m_a = *(__vec2x32float__ *)tmp1;
    tmp3.m_min.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp1 + 0x8);
    tmp3.m_max.m_quad.m_a = *(__vec2x32float__ *)tmp2;
    tmp3.m_max.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp2 + 0x8);
    this->magnetPhantom->setAabb(tmp3);
}
#endif

// 0x8018D030, size 0x788, line 438
// TODO: void zProjectileTrajWALLECubeMagnetic::PostPlayerUpdate(float)
//   locals: xVec3 forceVec; hkVector4 *magnetPos; hkArray<hkpCollidable *> *overlaps; float phantomRad2; int c; hkpPhantom
//            *phantom; hkpRigidBody *rBody; hkVector4 objDist; xBase *bodyOwner; int prop; xVec3 vel; hkpCharacterProxyCin
//           fo info; hkpCharacterProxy *npcProxy; zNPCEntity *npcEnt; hkVector4 vel; hkpCharacterProxy *playerProxy

// 0x8018D9A0, size 0x1D4, line 554
static inline float ComputeTrajectory_inl1(const xVec3 &t2) {
    return t2.y;
}
static inline bool ComputeTrajectory_inl2(xVec3 &t3, float t4, float t6, zProjectileTrajLinear *t7) {
    if (t4 * xrsqrt(t4) > 0.0f) {
        t6 = t3.z * t3.z + (t3.x * t3.x + t3.y * t3.y);
        t3.Scale(t3, 1.0f / (t6 * xrsqrt(t6)));
    }
    v3smul(&t3, &t3, (&((zProjectile *)t7->owner)->m_dynamicData)->trajLaunchSpeed);
    return true;
}
static inline bool ComputeTrajectory_inl3(float t8, const xVec3 &t9, const xVec3 &t10, xVec3 &t11, float t12, zProjectileTrajLinear *t13) {
    float t14 = t10.z;
    float t15 = t8 - t9.x;
    float t1 = ComputeTrajectory_inl1(t10) - t9.y;
    t11 = t10;
    t11.assign(t15, t1, t14 - t9.z);
    return ComputeTrajectory_inl2(t11, (t14 - t9.z) * (t14 - t9.z) + (t15 * t15 + t1 * t1), t12, t13);
}
bool zProjectileTrajLinear::ComputeTrajectory(const xVec3 &a0, const xVec3 &a1, xVec3 &a2, float a3, float a4, float a5) {
    float t5;
    int d__ __attribute__((aligned(16)));
    return ComputeTrajectory_inl3((float)a1.x, a0, a1, a2, t5, this);
}

#ifdef NON_MATCHING
// 0x8018DB80, size 0x424, line 568. Compiles, but does not match the original code.
bool zProjectileTrajGravityParabola::ComputeTrajectory(const xVec3 &startPosition, const xVec3 &targetPosition, xVec3 &targetVector, float maxLaunchAngle, float maxAllowedLaunchSpeed, float gravityDelta) {
    float parabolaAngle;
    xParabola results;
    xVec3 xzProjectedUnitVector;
    xVec3 velocityDirection;
    xzProjectedUnitVector.x = targetPosition.x - startPosition.x;
    xzProjectedUnitVector.z = targetPosition.z - startPosition.z;
    xzProjectedUnitVector.y = 0.0f;
    if (xzProjectedUnitVector.z * xzProjectedUnitVector.z + (xzProjectedUnitVector.x * xzProjectedUnitVector.x + 0.0f * 0.0f) > 0.0f) {
        xzProjectedUnitVector.Scale(xinvsqrt(xzProjectedUnitVector.z * xzProjectedUnitVector.z + (xzProjectedUnitVector.x * xzProjectedUnitVector.x + 0.0f * 0.0f)));
    }
    if (xParabola::GenerateParabolaFromLaunchVelocity(results, &startPosition, &targetPosition, maxAllowedLaunchSpeed, -(-9.8f + gravityDelta), true, false)) {
        velocityDirection.assign(results.initVel.x, results.initVel.y, results.initVel.z);
        if (results.initVel.z * results.initVel.z + (velocityDirection.x * velocityDirection.x + results.initVel.y * results.initVel.y) > 0.0f) {
            velocityDirection.Scale(xinvsqrt(results.initVel.z * results.initVel.z + (velocityDirection.x * velocityDirection.x + results.initVel.y * results.initVel.y)));
        }
        float t1 = xzProjectedUnitVector.dot(velocityDirection);
        parabolaAngle = xacos(t1);
        if (parabolaAngle <= maxLaunchAngle) {
            targetVector.assign(results.initVel.x, results.initVel.y, results.initVel.z);
            float t2 = results.initVel.y;
            float t3 = results.initVel.z;
            return true;
        }
        float v1;
    }
    if (1.5707964f != maxLaunchAngle) {
        targetVector.AddScale(xzProjectedUnitVector, xVec3::m_UnitAxisY, xtan(maxLaunchAngle));
    } else {
        targetVector.AddScale(xzProjectedUnitVector, xVec3::m_UnitAxisY, 1.0f);
    }
    if (targetVector.dot(targetVector) > 0.0f) {
        targetVector.normalize();
    }
    targetVector.Scale(maxAllowedLaunchSpeed);
    return false;
}
#endif

// 0x8018DFB0, size 0x38, line 605
void zProjectileTrajEveLaser::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->zProjectileTrajectory::Setup(a0, a1, a2);
    this->targetedProjectileID = 0;
    this->killedByTrajectory = false;
}

#ifdef NON_MATCHING
// 0x8018DFF0, size 0x1DC, line 614. Compiles, but does not match the original code.
bool zProjectileTrajEveLaser::ComputeTrajectory(const xVec3 &a0, const xVec3 &a1, xVec3 &a2, float a3, float a4, float a5) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 distanceVector;
    *(int *)((char *)&distanceVector + 0x4) = *(int *)((char *)&a1 + 0x4);
    *((int *)&distanceVector) = *(int *)&a1;
    *(int *)((char *)&distanceVector + 0x8) = *(int *)((char *)&a1 + 0x8);
    float t1 = distanceVector.y - a0.y;
    float t2 = distanceVector.x - a0.x;
    float t3 = distanceVector.z - a0.z;
    distanceVector.x = t2;
    float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    distanceVector.y = t1;
    distanceVector.z = t3;
    a2.x = t2;
    a2.y = t1;
    a2.z = t3;
    float t5 = 1.0f / (t4 * xrsqrt(t4));
    float t6 = distanceVector.z * distanceVector.z + (distanceVector.x * distanceVector.x + distanceVector.y * distanceVector.y);
    a2.x = a2.x * t5 * 1.0f;
    a2.y = a2.y * t5 * 1.0f;
    a2.z = a2.z * t5 * 1.0f;
    return !(this->owner->timeSinceThrow < t6 * xrsqrt(t6));
}
#endif

// 0x8018E1D0, size 0xCC, line 634
void zProjectileTrajEveLaser::SwitchHavokMode(zProjectileHavok::eHavok_Mode a0, zProjectileLaunchData *a1, zProjectileController *a2) {
    if (a0 == 1) {
        this->attachedEnt = 0;
        this->attachedEntBone = -1;
        this->havokChild->SwitchHavokMode((zProjectileHavok::eHavok_Mode)1, a1);
        if (a2) {
            zProjectileHavok *t1 = this->havokChild;
            t1->havokSimObj.pRigidBody->setMass(a2->mass);
            t1->havokSimObj.pRigidBody->m_material.m_friction = a2->friction;
            t1->havokSimObj.pRigidBody->m_material.m_restitution = a2->elasticity;
            this->ReapplyAllInputParameterForces();
        }
        if (*(unsigned char *)((char *)xglobals->players.playerArray[0] + 0x15a1) && *(int *)((char *)xglobals->players.playerArray[0] + 0x1598)) {
            this->targetedProjectileID = *(int *)((char *)xglobals->players.playerArray[0] + 0x1598);
        }
    }
}

// 0x8018E2A0, size 0x12C, line 651
void zProjectileTrajEveLaser::ProcessProjectileProjectileCollision(zProjectile *a0) {
    xMat4x3Copy(&this->prevMatrix, &this->matrix);
    hkTransform tempXform;
    if (xHavok_GetRigidBodyDynamicData(this->havokChild->havokSimObj.pRigidBody, &tempXform, 0, 0)) {
        xMat4x3Init(&this->matrix, (const xVec3 *)&tempXform, (const xVec3 *)&tempXform.m_rotation.m_col1, (const xVec3 *)&tempXform.m_rotation.m_col2, (const xVec3 *)&tempXform.m_translation);
    }
    ((zEvePlayer *)xglobals->players.playerArray[0])->laser[0].laserBase.next = 0;
    this->killedByTrajectory = true;
    this->targetedProjectileID = 0;
}

// 0x8018E3D0, size 0x44, line 678
void zProjectileTrajStraight::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->start.x = a1->launchPos.x;
    this->start.y = a1->launchPos.y;
    this->start.z = a1->launchPos.z;
    this->dir.x = a1->launchDir.x;
    this->dir.y = a1->launchDir.y;
    this->dir.z = a1->launchDir.z;
    this->speed = 1.0f;
}

// 0x8018E420, size 0x7C, line 694
void zProjectileTrajParabola::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    float t7;
    float t2;
    float t6;
    float t1;
    float t5;
    float t3;
    float t4;
    this->owner = a0;
    this->parabola.initPos.x = a1->launchPos.x;
    this->parabola.initPos.y = a1->launchPos.y;
    this->parabola.initPos.z = a1->launchPos.z;
    t1 = a1->launchDir.x;
    this->parabola.initVel.x = t1;
    t2 = a1->launchDir.y;
    this->parabola.initVel.y = t2;
    t3 = a1->launchDir.z;
    this->parabola.initVel.z = t3;
    t4 = a1->parabolaSpeed;
    t5 = t1 * t4;
    this->parabola.gravity = 9.81f;
    t6 = t2 * t4;
    t7 = t3 * t4;
    this->parabola.initVel.x = t5;
    this->parabola.initVel.y = t6;
    this->parabola.initVel.z = t7;
    this->parabola.maxTime = a1->parabolaDuration;
    this->parabola.minTime = 0.0f;
    this->speed = a1->parabolaSpeed;
}

// 0x8018E4A0, size 0x34, line 707
void zProjectileTrajTrackTarget::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->pos.x = a1->launchPos.x;
    this->pos.y = a1->launchPos.y;
    this->pos.z = a1->launchPos.z;
    this->target = a1->target;
    this->speed = 1.4f;
}

#ifdef NON_MATCHING
// 0x8018E4E0, size 0x1A4, line 716. Compiles, but does not match the original code.
void zProjectileTrajTrackTarget::Update(float dt) {
    this->prevPos.assign(this->pos.x, this->pos.y, this->pos.z);
    float t1 = this->target->frame->mat.pos.z;
    float t2 = this->target->frame->mat.pos.x - this->pos.x;
    xVec3 targetPos;
    targetPos.assign(this->target->frame->mat.pos.x, 1.0f + this->target->frame->mat.pos.y, t1);
    this->dir.assign(t2, targetPos.y - this->pos.y, t1 - this->pos.z);
    if (!(this->dir.dot(this->dir) < 9.9999994e-11f)) {
        this->dir.normalize();
    }
    this->pos.AddScale(this->dir, dt * this->speed);
}
#endif

// 0x8018E690, size 0x5C, line 729
void zProjectileTrajHover::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->pos = a1->launchPos;
    this->speed = 1.0f;
    float t1 = 1.0f;
    this->fullHeight = t1 * a0->controller->timeToTarget;
    this->minY = this->pos.y - this->fullHeight * 0.5f;
    this->maxY = this->fullHeight * 0.5f + this->pos.y;
    this->flip = false;
}

// 0x8018E6F0, size 0x9C, line 741
void zProjectileTrajHover::Update(float a0) {
    bool t1 = this->flip;
    this->prevPos = this->pos;
    float v1;
    if (t1) {
        v1 = -1.0f * this->speed;
    } else {
        v1 = this->speed;
    }
    float t3 = v1 * a0 + this->pos.y;
    if (t3 >= this->maxY) {
        bool t4 = this->flip;
        this->pos.y = this->maxY;
        this->flip = t4 == 0;
        return;
    } else {
        if (t3 <= this->minY) {
            bool t5 = this->flip;
            this->pos.y = this->minY;
            this->flip = t5 == 0;
            return;
        } else {
            this->pos.y = t3;
            return;
        }
    }
}

// 0x8018E790, size 0xAC, line 766
void zProjectileTrajHover::Shift(xVec3 &a0) {
    if (!(a0.length2() > 0.0f)) {
        return;
    }
    this->pos.x += a0.x;
    this->pos.y += a0.y;
    this->pos.z += a0.z;
    this->prevPos.x += a0.x;
    this->prevPos.y += a0.y;
    this->prevPos.z += a0.z;
    this->maxY += a0.y;
    this->minY += a0.y;
}
