#ifdef NON_MATCHING
// 0x80102620, size 0x270, line 137. Compiles, but does not match the original code.
void zNPCBound::GetCapsuleLocal(xVec3 &a0, xVec3 &a1, float &a2) {
    float t1 = this->extent.x;
    float t2 = this->extent.z;
    if (t1 < t2) {
        float t3 = this->extent.y;
        if (t2 < t3) {
            float v1;
            if (t1 > t2) {
                v1 = t1;
            } else {
                v1 = t2;
            }
            a2 = v1;
            a0.x = this->center.x;
            a0.y = this->center.y;
            a0.z = this->center.z;
            a1.x = this->center.x;
            a1.y = this->center.y;
            a1.z = this->center.z;
            a0.y = a0.y + (a2 - this->extent.y);
            float t4 = a1.y + (this->extent.y - a2);
            a1.y = t4;
            if (t4 != a0.y) {
                return;
            }
            a1.y = t4 + 1e-05f;
            return;
        } else {
            float v2;
            if (t1 > t3) {
                v2 = t1;
            } else {
                v2 = t3;
            }
            a2 = v2;
            a0.x = this->center.x;
            a0.y = this->center.y;
            a0.z = this->center.z;
            a1.x = this->center.x;
            a1.y = this->center.y;
            a1.z = this->center.z;
            a0.z = a0.z + (a2 - this->extent.z);
            float t5 = a1.z + (this->extent.z - a2);
            a1.z = t5;
            if (t5 != a0.z) {
                return;
            }
            a1.z = t5 + 1e-05f;
            return;
        }
    } else {
        float t6 = this->extent.y;
        if (t1 < t6) {
            float v3;
            if (t1 > t2) {
                v3 = t1;
            } else {
                v3 = t2;
            }
            a2 = v3;
            a0.x = this->center.x;
            a0.y = this->center.y;
            a0.z = this->center.z;
            a1.x = this->center.x;
            a1.y = this->center.y;
            a1.z = this->center.z;
            a0.y = a0.y + (a2 - this->extent.y);
            float t7 = a1.y + (this->extent.y - a2);
            a1.y = t7;
            if (t7 != a0.y) {
                return;
            }
            a1.y = t7 + 1e-05f;
            return;
        } else {
            float v4;
            if (t6 > t2) {
                v4 = t6;
            } else {
                v4 = t2;
            }
            a2 = v4;
            a0.x = this->center.x;
            a0.y = this->center.y;
            a0.z = this->center.z;
            a1.x = this->center.x;
            a1.y = this->center.y;
            a1.z = this->center.z;
            a0.x = a0.x + (a2 - this->extent.x);
            float t8 = a1.x + (this->extent.x - a2);
            a1.x = t8;
            if (t8 != a0.x) {
                return;
            }
            a1.x = t8 + 1e-05f;
            return;
        }
    }
}
#endif

// 0x80102890, size 0x1AC, line 228
// TODO: bool zNPCBound::GetModelBoundFromArticle(const xModelInstance *, xVec3 &, xVec3 &)
//   locals: Graphics::Model *model; unsigned int numberOfRenderables; Graphics::BroadBound mergedBound; Math::Vector *lowe
//           rNG; Math::Vector *upperNG; bool initialized; unsigned int i; Graphics::BroadBound *curBound

// 0x80102A40, size 0xD8, line 309
bool zNPCBound::GetModelBoundFromCollMesh(const xModelInstance *a0, xVec3 &a1, xVec3 &a2) {
    World::ModelInstanceArticle *t1 = a0->ngModelArt;
    World::ModelPrototypeEntity *v1;
    if (t1) {
        World::ModelPrototypeEntity *t2 = t1->protoEnt;
        v1 = t2;
    } else {
        World::ModelInstanceAsset *t3 = a0->modelInstanceAsset;
        World::ModelPrototypeEntity *t4 = xOGRenderHelper::GetModelPrototypeEntity(t3);
        v1 = t4;
    }
    bool v3;
    if (!v1) {
        v3 = false;
    } else {
        World::CollisionMeshBlobEntity *t5 = v1->collmeshBlob;
        bool v2;
        if (!t5) {
            v2 = false;
        } else {
            a1.x = t5->triMesh.AABBCenter[0] - t5->triMesh.AABBExtents[0];
            a1.y = t5->triMesh.AABBCenter[1] - t5->triMesh.AABBExtents[1];
            a1.z = t5->triMesh.AABBCenter[2] - t5->triMesh.AABBExtents[2];
            a2.x = t5->triMesh.AABBCenter[0] + t5->triMesh.AABBExtents[0];
            a2.y = t5->triMesh.AABBCenter[1] + t5->triMesh.AABBExtents[1];
            a2.z = t5->triMesh.AABBCenter[2] + t5->triMesh.AABBExtents[2];
            v2 = true;
        }
        v3 = v2;
    }
    return v3;
}

// 0x80102B20, size 0x290, line 341
// TODO: void zNPCBound::Init(const xModelInstance *, const zNPCEntityParams *, const xVec3 *)
//   locals: xVec3 lower; xVec3 upper

#ifdef NON_MATCHING
// 0x80102DB0, size 0xF4, line 463. Compiles, but does not match the original code.
void zNPCEntity::BupdateWrapper(xEnt *a0, xVec3 *a1) {
    if (!this->npcBound.isInit) {
        return;
    }
    xModelInstance *t1 = this->model;
    float v1;
    if (this->npcBound.extent.y > this->npcBound.extent.z) {
        v1 = this->npcBound.extent.y;
    } else {
        v1 = this->npcBound.extent.z;
    }
    float t2 = this->npcBound.extent.x;
    float v3;
    if (t2 > v1) {
        v3 = t2;
    } else {
        float v2;
        if (this->npcBound.extent.y > this->npcBound.extent.z) {
            v2 = this->npcBound.extent.y;
        } else {
            v2 = this->npcBound.extent.z;
        }
        v3 = v2;
    }
    float t3 = this->npcBound.extent.y;
    this->bound.type = 1;
    float t4 = this->npcBound.center.y;
    float t5 = v3 - t3;
    this->bound.sph.r = v3;
    float t6 = this->npcBound.center.x;
    float t7 = t1->Mat.up.y;
    float t8 = t1->Mat.up.z;
    float t9 = t7 * t4;
    float t10 = t8 * t4;
    float t11 = t1->Mat.right.y;
    float t12 = t1->Mat.right.z;
    float t13 = t11 * t6 + t9;
    float t14 = t12 * t6 + t10;
    float t15 = this->npcBound.center.z;
    float t16 = t1->Mat.at.y;
    float t17 = t1->Mat.at.z;
    float t18 = t1->Mat.at.x * t15 + (t1->Mat.right.x * t6 + t1->Mat.up.x * t4);
    float t19 = t16 * t15 + t13;
    float t20 = t17 * t15 + t14;
    this->bound.sph.center.x = t18;
    this->bound.sph.center.y = t19;
    this->bound.sph.center.z = t20;
    this->bound.sph.center.x = t18 + t1->Mat.pos.x;
    float t21 = t19 + t1->Mat.pos.y;
    this->bound.sph.center.y = t21;
    float t22 = t1->Mat.pos.z;
    float t23 = t20 + t22;
    this->bound.sph.center.y = t21 + t5;
    this->bound.sph.center.z = t23;
}
#endif

// 0x80102EB0, size 0x44, line 470
// TODO: void zNPCEntity::NPCBeforeAnimMatrices(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int)
//   locals: zNPCEntity *npcEntity

// 0x80102F00, size 0x30, line 485
// TODO: void zNPCEntity::EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x80102F30, size 0x14, line 516
void zNPCEntity::AnimationVFXCB(void *a0) {
    if (this->currVFX) {
        return;
    }
    this->currVFX = (xAnimVFX_Effect *)a0;
}

// 0x80102F50, size 0x14, line 538
void zNPCEntity::SetParameters(zNPCEntityParams *a0) {
    if (this->owner) {
        return;
    }
    this->parameters = a0;
}

// 0x80102F70, size 0x41C, line 549
// TODO: void zNPCEntity::Attached(const zNPCStatus *)
//   locals: NPCNGEntityContext context; xAnimTable *animTable

// 0x801033A0, size 0x384, line 720
// TODO: void zNPCEntity::Detached(zNPCStatus *)
//   locals: xVec3 orientation; unsigned int i

// 0x80103730, size 0x624, line 816
// TODO: void zNPCEntity::EnableCollision()
//   locals: hkpShape *collisionShape; float r; xVec3 top; xVec3 bottom; World::CollisionMeshBlobEntity *collMesh; World::M
//           odelPrototypeEntity *proto; hkpPropertyValue val; hkpCharacterProxyCinfo cpci; unsigned int i; xQuat quat; hkp
//           RigidBodyCinfo rbci

// 0x80103DA0, size 0xFC, line 985
// TODO: void zNPCEntity::RegisterCollisionListener(zNPCCollisionListener *)
//   locals: bool registered; unsigned int i

// 0x80103EA0, size 0x868, line 1064
// TODO: void zNPCEntity::Reset(const zNPCStatus *)
//   locals: float yaw

// 0x80104710, size 0xDC, line 1223
// TODO: void zNPCEntity::SetAnimState(const unsigned int, float, xModelInstance *, const char *)
//   locals: xAnimTransition *transition

// 0x801047F0, size 0xF4, line 1294
// TODO: void zNPCEntity::SetAnimState(const unsigned int, float, float, xModelInstance *, const char *)
//   locals: xAnimTransition *transition

// 0x801048F0, size 0x4, line 1512
void zNPCEntity::_ApplyAnimPhysics() {
}

// 0x80104900, size 0x198, line 1612
// TODO: void zNPCEntity::PreUpdate(float)

// 0x80104AA0, size 0x254, line 1633
// TODO: void zNPCEntity::UpdateWithVelocity(float)
//   locals: hkVector4 vel; NPCChargerPointCollector startPointCollector; NPCChargerPointCollector castPointCollector; NPCE
//           vePointCollector startPointCollector; NPCEvePointCollector castPointCollector

// 0x80106300, size 0x254, line 1774
// TODO: void zNPCEntity::UpdateWithPos(float)
//   locals: hkVector4 velHk; xVec3 vel; NPCChargerPointCollector startPointCollector; NPCChargerPointCollector castPointCo
//           llector; NPCEvePointCollector startPointCollector; NPCEvePointCollector castPointCollector

// 0x80106570, size 0x100, line 1852
// TODO: void zNPCEntity::UpdateWithTeleport(float)
//   locals: hkVector4 posHk; xVec3 *pos

// 0x80106670, size 0x6C, line 1942
void zNPCEntity::PostUpdate(float dt) {
    if (this->owner->present) {
        if (this->model) {
            xModelUpdate(this->model, dt);
        }
        xEntEndUpdate(this, xglobals->sceneCur, dt);
    }
}

// 0x801066E0, size 0x98, line 1966
// TODO: void zNPCEntity::Paused()

#ifdef NON_MATCHING
// 0x80106780, size 0x90, line 1980. Compiles, but does not match the original code.
void zNPCEntity::Resumed() {
    if (this->visible && (this->flags & 5) != 1) {
        unsigned short t1 = this->baseFlags;
        int t2 = t1 & 512;
        this->flags = this->flags | 1;
        if (!t2) {
            if (this->model) {
                xModelShow(this->model);
            }
            if (this->visUpdate) {
                this->visUpdate(this);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80106810, size 0x60, line 2061. Compiles, but does not match the original code.
void zNPCEntity::SetFrameFromHeading(xVec3 &a0) {
    xEntFrame *t1 = this->frame;
    t1->mat.at.x = a0.x;
    float t2 = xVec3::m_UnitAxisY.x;
    t1->mat.at.y = a0.y;
    float t3 = xVec3::m_UnitAxisY.y;
    t1->mat.at.z = a0.z;
    float t4 = xVec3::m_UnitAxisY.z;
    t1->mat.up.x = t2;
    t1->mat.up.y = t3;
    t1->mat.up.z = t4;
    t1->mat.right.x = a0.z;
    t1->mat.right.y = 0.0f;
    t1->mat.right.z = -a0.x;
}
#endif

#ifdef NON_MATCHING
// 0x80106870, size 0xBC, line 2076. Compiles, but does not match the original code.
void zNPCEntity::SetFrameFromYaw(float yaw) {
    xVec3 heading;
    heading.x = (float)sin(yaw);
    heading.y = 0.0f;
    double t1 = cos(yaw);
    xEntFrame *t2 = this->frame;
    float t3 = (float)t1;
    t2->mat.at.x = heading.x;
    t2->mat.at.y = heading.y;
    float t4 = heading.x;
    t2->mat.at.z = t3;
    float t5 = -t4;
    t2->mat.up.x = xVec3::m_UnitAxisY.x;
    t2->mat.up.y = xVec3::m_UnitAxisY.y;
    t2->mat.up.z = xVec3::m_UnitAxisY.z;
    t2->mat.right.x = t3;
    t2->mat.right.y = 0.0f;
    t2->mat.right.z = t5;
    heading.z = t3;
}
#endif

// 0x80106930, size 0x154, line 2118
// TODO: void zNPCEntity::GetAABBCenter(xVec3 &) const
//   locals: hkVector4 aabbCenter; hkAabb aabb; hkTransform xform
