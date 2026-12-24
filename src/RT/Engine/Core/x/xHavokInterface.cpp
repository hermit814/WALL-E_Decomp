// 0x800074C0, size 0x9C8, line 303
// TODO: bool HavokRayCastStopFilterCollide(const hkVector4 &, const hkVector4 &, hkVector4 &, float &, void **, const hkBaseObject **, int, unsigned int)
//   locals: hkpAllRayHitCollector collector; bool inFilterList; int i; hkpWorldRayCastOutput hit; int j; hkVector4 targetV
//           ector

// 0x80008330, size 0xECC, line 356
// TODO: bool HavokObjectLinearCastCollide(const hkpCollidable *, const hkVector4 &, const hkVector4 &, hkVector4 &, float &, void **, const hkBaseObject **, int)
//   locals: hkpAllCdPointCollector collector; hkpLinearCastInput castInput; bool inFilterList; hkpBoxShape pshape; hkpRigi
//           dBodyCinfo ci; hkpRigidBody b; int i; int j; hkVector4 targetVector

// 0x800093E0, size 0x870, line 549
// TODO: hkpRigidBody * _getEntityRigidBodyCreateInfo(xEnt *)
//   locals: hkVector4 pos; hkQuaternion rot; float mass; hkpShape *sourceShape; hkVector4 vScale; unsigned int filter; Wor
//           ld::ModelPrototypeEntity *modelProto; hkpShape *scaled_shape; hkpRigidBody *pRigidBody; World::CollisionMeshBl
//           obEntity *collMesh; xMat4x3 *pMat; xMat3x3 tempMat; xQuat quat

// 0x8000A2B0, size 0xC, line 655
void AddToHavokEntityWorld(hkpRigidBody *a0, xEnt *a1) {
    a0->m_userData = (unsigned long)a1;
    xHavok_AddToSimWorld(a0, (hkpEntityActivation)1);
}

#ifdef NON_MATCHING
// 0x8000A2C0, size 0x780, line 661. Compiles, but does not match the original code.
void _ResetBody(xEnt *pEnt) {
    hkVector4 pos;
    pos.m_quad.m_a = *(__vec2x32float__ *)&hkQuadReal0000;
    pos.m_quad.m_b = *(__vec2x32float__ *)((char *)&hkQuadReal0000 + 0x8);
    hkQuaternion rot;
    rot.m_vec.m_quad.m_a = *(__vec2x32float__ *)&hkQuaternionIdentity;
    rot.m_vec.m_quad.m_b = *(__vec2x32float__ *)((char *)&hkQuaternionIdentity + 0x8);
    hkVector4 vScale;
    vScale.m_quad.m_a = (__vec2x32float__)1.0f;
    vScale.m_quad.m_b = ps_merge00(1.0f, 0.0f);
    unsigned int filter = 31;
    xEntFrame *v2;
    if (pEnt->frame) {
        v2 = pEnt->frame;
    } else {
        v2 = (xEntFrame *)&pEnt->model->Mat;
    }
    if (!pEnt->collisionOn) {
        xHavok_RemoveFromSimWorld(pEnt->pRigidBody);
        pEnt->pRigidBody = 0;
        return;
    }
    int tmp1[4];
    *(__vec2x32float__ *)tmp1 = ps_merge00(v2->mat.right.length(), v2->mat.up.length());
    *(__vec2x32float__ *)((char *)tmp1 + 0x8) = ps_merge00(v2->mat.at.length(), 0.0f);
    vScale.m_quad.m_a = *(__vec2x32float__ *)tmp1;
    vScale.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp1 + 0x8);
    if (ps_float(ps_sum0(vScale.m_quad.m_b * vScale.m_quad.m_b + vScale.m_quad.m_a * vScale.m_quad.m_a, vScale.m_quad.m_a * vScale.m_quad.m_a, vScale.m_quad.m_a * vScale.m_quad.m_a)) > 0.0f) {
        float t1 = *(int *)v2;
        xQuat quat;
        xMat3x3 tempMat;
        tempMat.right.assign(t1, *(int *)((char *)v2 + 0x4), *(int *)((char *)v2 + 0x8));
        int t2 = v2->mat.flags;
        float t3 = *(int *)((char *)v2 + 0x8);
        tempMat.flags = t2;
        float t4 = *(int *)((char *)v2 + 0x10);
        float t5 = tempMat.right.dot(tempMat.right);
        tempMat.up.assign(t4, *(int *)((char *)v2 + 0x14), *(int *)((char *)v2 + 0x18));
        float t6 = *(int *)((char *)v2 + 0x18);
        tempMat.pad1 = v2->mat.pad1;
        float t7 = *(int *)((char *)v2 + 0x20);
        tempMat.at.assign(t7, *(int *)((char *)v2 + 0x24), *(int *)((char *)v2 + 0x28));
        float t8 = *(int *)((char *)v2 + 0x28);
        tempMat.pad2 = v2->mat.pad2;
        if (fabsf(t5 - 1.0f) <= 1e-05f) {
            tempMat.right.assign(tempMat.right.x, tempMat.right.y, tempMat.right.z);
        } else if (fabsf(t5) <= 1e-05f) {
            tempMat.right.assign(0.0f, 1.0f, 0.0f);
        } else {
            tempMat.right.normalize();
        }
        float t9 = tempMat.up.dot(tempMat.up);
        if (fabsf(t9 - 1.0f) <= 1e-05f) {
            tempMat.up.assign(tempMat.up.x, tempMat.up.y, tempMat.up.z);
        } else if (fabsf(t9) <= 1e-05f) {
            tempMat.up.assign(0.0f, 1.0f, 0.0f);
        } else {
            tempMat.up.normalize();
        }
        float t10 = tempMat.at.dot(tempMat.at);
        if (fabsf(t10 - 1.0f) <= 1e-05f) {
            tempMat.at.assign(tempMat.at.x, tempMat.at.y, tempMat.at.z);
        } else if (fabsf(t10) <= 1e-05f) {
            tempMat.at.assign(0.0f, 1.0f, 0.0f);
        } else {
            tempMat.at.normalize();
        }
        xQuatFromMat(&quat, &tempMat);
        float t11 = quat.s;
        float t12 = t11 * t11 + quat.v.dot(quat.v);
        if (1.0f == t12) {
            if (&quat != &quat) {
                quat.s = t11;
                quat.v.assign(quat.v.x, quat.v.y, quat.v.z);
            }
        } else if (0.0f == t12) {
            if (&quat != &quat) {
                quat.s = g_IQ.s;
                quat.v.assign(g_IQ.v.x, g_IQ.v.y, g_IQ.v.z);
            }
        } else {
            float t13 = xinvsqrt(t12);
            quat.s *= t13;
            quat.v.Scale(t13);
        }
        float t14 = v2->mat.pos.z;
        pos.m_quad.m_a = ps_merge00(v2->mat.pos.x, v2->mat.pos.y);
        pos.m_quad.m_b = ps_merge00(t14, 0.0f);
        float t15 = quat.s;
        float t16 = quat.v.z;
        rot.m_vec.m_quad.m_a = ps_merge00(quat.v.x, quat.v.y);
        rot.m_vec.m_quad.m_b = ps_merge00(t16, t15);
    }
    if (pEnt->chkby) {
        if (0.0f != pEnt->asset->physicsData.mass) {
            filter = 4;
        } else {
            filter = 1;
        }
    }
    if (pEnt->baseType == 0x49880000) {
        filter = 3;
    }
    pEnt->pRigidBody->setPosition(pos);
    pEnt->pRigidBody->setRotation(rot);
    pEnt->pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = filter;
}
#endif

#ifdef NON_MATCHING
// 0x8000ACE0, size 0x3EC, line 778. Compiles, but does not match the original code.
void AddToHavokSimWorld(xEnt *pEnt) {
    switch (pEnt->baseType) {
    default: {
        xEnt *v1;
        if (pEnt->pRigidBody) {
            _ResetBody(pEnt);
        } else {
            v1 = pEnt;
        }
        v1->pRigidBody = 0;
        if (v1 && v1->collType && v1->model && v1->model->ngModelArt && v1->collisionOn && v1->model->ngModelArt->protoEnt) {
            World::CollisionMeshBlobEntity *collMesh = v1->model->ngModelArt->protoEnt->collmeshBlob;
            if (collMesh) {
                xEntFrame *v2;
                if (v1->frame) {
                    v2 = v1->frame;
                } else {
                    v2 = (xEntFrame *)&v1->model->Mat;
                }
                hkVector4 vScale;
                vScale.m_quad.m_a = ps_merge00(v2->mat.right.length(), v2->mat.up.length());
                vScale.m_quad.m_b = ps_merge00(v2->mat.at.length(), 0.0f);
                if (ps_float(ps_sum0(vScale.m_quad.m_b * vScale.m_quad.m_b + vScale.m_quad.m_a * vScale.m_quad.m_a, vScale.m_quad.m_a * vScale.m_quad.m_a, vScale.m_quad.m_a * vScale.m_quad.m_a)) > 0.0f) {
                    hkpRigidBody *t1 = _getEntityRigidBodyCreateInfo(pEnt);
                    pEnt->pRigidBody = t1;
                    if (!t1) {
                        pEnt->collisionOn = 0;
                    }
                    xVec3Copy(&pEnt->pRigidBodyPostScale, (const xVec3 *)&vScale);
                    if (pEnt->asset->physicsData.mass != 0.0f) {
                        void *t2 = Memory::AllocGlobalHeap(56, (Memory::GlobalHeapEnum)0, (eMemMgrTag)71, false);
                        if (t2) {
                            hkpRigidBody *t3 = pEnt->pRigidBody;
                            ((World::ModelPrototypeEntity *)t2)->typeID = (unsigned int)__vt__20EntCollisionListener;
                            *(int *)((char *)t2 + 0x4) = (int)(__vt__20EntCollisionListener + 7);
                            ((World::ModelPrototypeEntity *)t2)->hackOwner = 0;
                            ((World::ModelPrototypeEntity *)t2)->handle = 0;
                            *(float *)((char *)(World::ModelPrototypeEntity *)t2 + 0x10) = 0.0f;
                            ((World::ModelPrototypeEntity *)t2)->refModelActivated = 0;
                            ((World::ModelPrototypeEntity *)t2)->modelProto.builders = 0;
                            ((World::ModelPrototypeEntity *)t2)->modelProto.renderableGeomMap = 0;
                            ((World::ModelPrototypeEntity *)t2)->modelProto.childTransforms = 0;
                            *(float *)((char *)(World::ModelPrototypeEntity *)t2 + 0x24) = 0.0f;
                            ((World::ModelPrototypeEntity *)t2)->modelProto.renderableTransformMap = 0;
                            ((World::ModelPrototypeEntity *)t2)->modelProto.instanceParamCount = 0;
                            *(float *)((char *)(World::ModelPrototypeEntity *)t2 + 0x30) = 0.25f;
                            *(float *)((char *)(World::ModelPrototypeEntity *)t2 + 0x34) = (int)*(int *)((char *)(World::ModelPrototypeEntity *)t2 + 0x30) + (float)(System::TimePrivate::secondsPerTick * (double)OSGetTime());
                            t3->m_numUserDatasInContactPointProperties = 3;
                            t3->addCollisionListener((hkpCollisionListener *)t2);
                            void *v3 = t2;
                            if (t2) {
                                v3 = (void *)((char *)t2 + 0x4);
                            }
                            t3->addEntityListener((hkpEntityListener *)v3);
                        }
                    }
                    hkpRigidBody *t4 = pEnt->pRigidBody;
                    t4->m_userData = (unsigned long)pEnt;
                    xHavok_AddToSimWorld(t4, (hkpEntityActivation)1);
                }
            }
        }
        break;
    }
    }
}
#endif

// 0x8000B0D0, size 0x180, line 836
// TODO: bool xHavok_SetEvePlayerFromCharacterProxyMotion(zPlayer *, hkpCharacterProxy *)
//   locals: hkpSurfaceInfo ground; xEntFrame *frame; hkpShapePhantom *m_phantom; hkTransform *proxyTransform; xVec3 proxyU
//           p; xVec3 proxyPos

// 0x8000B250, size 0x9C4, line 887
// TODO: bool xHavok_SetWallePlayerFromCharacterProxyMotion(zWallePlayer *, hkpCharacterProxy *, float)
//   locals: xEntFrame *frame; hkVector4 *proxy_pos; hkpShapePhantom *m_phantom; hkTransform *proxy_transform; hkpSurfaceIn
//           fo ground; xVec3 up; hkVector4 down; zPlayerInput *pad; xVec3 oldPos; xVec3 adjustVec; xVec3 deltaPos; float y
//           Diff; xVec3 *surfaceNorm; float tiltedCosAngle; float tiltedAngle; Math::Quaternion oldOrientationQuat; Math::
//           Quaternion surfaceNormalQuat; Math::Quaternion targetOrientationQuat; float diffBlendAngle; float blendAmount;
//            xVec3 targetMovementSurfaceNormal; Math::Quaternion moveNormQuat; Math::Quaternion targetNormQuat; Math::Quat
//           ernion blendedQuat; hkRotation rotation; hkVector4 *col0; hkVector4 *col1; hkVector4 *col2; hkVector4 playerRi
//           ght; Math::Quaternion cappedQuat; Math::Quaternion upQuat; float capFraction

// 0x8000BCC0, size 0x174, line 1093
// TODO: bool xHavok_SetNPCFromCharacterProxyMotion(zNPCEntity *, hkpCharacterProxy *)
//   locals: xEntFrame *frame; hkVector4 *proxy_pos; hkVector4 *proxy_vel; hkpShapePhantom *m_phantom; hkpSurfaceInfo groun
//           d; hkVector4 up; hkVector4 down
