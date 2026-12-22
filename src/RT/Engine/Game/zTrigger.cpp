// 0x801C5290, size 0x10, line 41
void World::_OGTriggerOGEntity::Deactivate() {
    this->Destroy();
}

// 0x801C52A0, size 0x50, line 41
void World::_OGTriggerOGEntity::Destroy() {
    this->~_OGTriggerOGEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C5350, size 0x8, line 41
void World::_OGTriggerOGSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C5360, size 0x4C, line 41
World::EntityStub *World::_OGTriggerOGSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C53B0, size 0x18, line 41
void World::_OGTriggerOGSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C53D0, size 0x64, line 41
World::Entity *World::_OGTriggerOGSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGTriggerOGEntity;
        *(int *)t1 = 0x498b0000;
    }
    return (World::Entity *)t1;
}

// 0x801C5480, size 0x4, line 66
void zTriggerInit(void *a0, void *a1) {
    zTriggerInit((zTrigger *)a0, (xEntAsset *)a1);
}

#ifdef NON_MATCHING
// 0x801C5490, size 0x124, line 73. Compiles, but does not match the original code.
namespace {
void zTriggerSetFrameFromTransform(zTrigger *a0) {
    Math::Vector4 row_3;
    Math::Vector4 row_2;
    Math::Vector4 row_1;
    float t2;
    float t22;
    float t3;
    float t23;
    float t4;
    float t13;
    xEntFrame *t17;
    xEntFrame *t21;
    float t5;
    xEntFrame *t14;
    xEntFrame *t15;
    xEntFrame *t16;
    xEntFrame *t19;
    xEntFrame *t20;
    float t6;
    xEntFrame *t18;
    xEntAsset *t1;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    t1 = a0->asset;
    if (!a0->subType) {
        t2 = *(float *)((char *)t1 + 0x11c);
        t3 = *(float *)((char *)t1 + 0x118);
        t4 = *(float *)((char *)t1 + 0x114);
        t5 = *(float *)((char *)t1 + 0x12c);
        t6 = *(float *)((char *)t1 + 0x128);
        t7 = *(float *)((char *)t1 + 0x124);
        t8 = *(float *)((char *)t1 + 0x120);
        t9 = *(float *)((char *)t1 + 0x13c);
        t10 = *(float *)((char *)t1 + 0x138);
        t11 = *(float *)((char *)t1 + 0x134);
        t12 = *(float *)((char *)t1 + 0x130);
        t13 = *(float *)((char *)t1 + 0x110);
        t14 = a0->frame;
        row_1.data.x = t13;
        t14->mat.right.x = t13;
        t14->mat.right.y = t8;
        t14->mat.right.z = t12;
        t15 = a0->frame;
        row_1.data.y = t4;
        t15->mat.up.x = t4;
        t15->mat.up.y = t7;
        t15->mat.up.z = t11;
        t16 = a0->frame;
        row_1.data.z = t3;
        t16->mat.at.x = t3;
        t16->mat.at.y = t6;
        t16->mat.at.z = t10;
        t17 = a0->frame;
        row_1.data.w = t2;
        t17->mat.pos.x = t2;
        t17->mat.pos.y = t5;
        row_2.data.x = t8;
        row_2.data.y = t7;
        row_2.data.z = t6;
        row_2.data.w = t5;
        row_3.data.x = t12;
        row_3.data.y = t11;
        row_3.data.z = t10;
        row_3.data.w = t9;
        t17->mat.pos.z = t9;
    } else {
        if (a0->subType == 1) {
            t18 = a0->frame;
            t18->mat.right.x = 1.0f;
            t18->mat.right.y = 0.0f;
            t18->mat.right.z = 0.0f;
            t19 = a0->frame;
            t19->mat.up.x = 0.0f;
            t19->mat.up.y = 1.0f;
            t19->mat.up.z = 0.0f;
            t20 = a0->frame;
            t20->mat.at.x = 0.0f;
            t20->mat.at.y = 0.0f;
            t20->mat.at.z = 1.0f;
            t21 = a0->frame;
            t22 = *(float *)((char *)t1 + 0x118);
            t23 = *(float *)((char *)t1 + 0x114);
            t21->mat.pos.x = *(float *)((char *)t1 + 0x110);
            t21->mat.pos.y = t23;
            t21->mat.pos.z = t22;
        }
    }
}
}
#endif

// 0x801C55C0, size 0xEC, line 105
// TODO: void zTriggerInit(zTrigger *, xEntAsset *)
//   locals: xMat3x3 mat

#ifdef NON_MATCHING
// 0x801C56B0, size 0x44, line 168. Compiles, but does not match the original code.
void zTriggerUpdate(zTrigger *a0, xScene *a1, float a2) {
    if (!a0->driver) {
        xEntDriveUpdate(&a0->drive, a1, a2);
    } else {
        xEntMove(a0, a1, a2);
    }
}
#endif

// 0x801C5700, size 0x244, line 289
// TODO: bool zTrigger::PointIntersects(const xVec3 &) const
//   locals: xIsect isect; xVec3 xformVec; xSphere sphere; xCylinder cylinder

// 0x801C5950, size 0x29C, line 369
// TODO: void zTriggerEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zTrigger *trig; xBase *toParamWidgetPtr; EventActionMount *params; float mt; float fadeTime; EventActionSetGlo
//           balReverb *params

#ifdef NON_MATCHING
// 0x801C5BF0, size 0x7DC, line 879. Compiles, but does not match the original code.
bool xRayHitsTrigger(const xVec3 &a0, const xVec3 &a1, const xMat4x3 &a2, bool &a3) {
    xVec3 end;
    xVec3 start;
    float t1 = a1.y - a2.pos.y;
    float t2 = a0.y - a2.pos.y;
    float t3 = a1.x - a2.pos.x;
    float t4 = a0.x - a2.pos.x;
    float t5 = a2.up.z;
    float t6 = a2.at.x * a2.at.x + a2.at.y * a2.at.y;
    float t7 = a2.at.x * t3 + a2.at.y * t1;
    float t8 = sUnitBox.upper.x;
    float t9 = a0.z - a2.pos.z;
    float t10 = a2.up.x * t4 + a2.up.y * t2;
    float t11 = a2.at.x * t4 + a2.at.y * t2;
    float t12 = a1.z - a2.pos.z;
    float t13 = a2.up.x * a2.up.x + a2.up.y * a2.up.y;
    float t14 = a2.at.z;
    float t15 = a2.right.z * a2.right.z + (a2.right.x * a2.right.x + a2.right.y * a2.right.y);
    float t16 = t5 * t12 + (a2.up.x * t3 + a2.up.y * t1);
    float t17 = a2.right.z * t12 + (a2.right.x * t3 + a2.right.y * t1);
    start.x = (a2.right.z * t9 + (a2.right.x * t4 + a2.right.y * t2)) / t15;
    float t18 = t17 / t15;
    end.x = t18;
    float t19 = t5 * t5 + t13;
    float t20 = t5 * t9 + t10;
    float t21 = t14 * t12 + t7;
    float t22 = t16 / t19;
    end.y = t22;
    start.y = t20 / t19;
    float t23 = t14 * t14 + t6;
    float t24 = t14 * t9 + t11;
    float t25 = t21 / t23;
    end.z = t25;
    start.z = t24 / t23;
    bool v1;
    if (t18 <= t8 && t18 >= sUnitBox.lower.x && t22 <= sUnitBox.upper.y && t22 >= sUnitBox.lower.y && t25 <= sUnitBox.upper.z && t25 >= sUnitBox.lower.z) {
        v1 = true;
    } else {
        v1 = false;
    }
    a3 = v1;
    if (v1 != 1) {
        if (((((!(start.x <= sUnitBox.upper.x) || !(start.x >= sUnitBox.lower.x)) || !(start.y <= sUnitBox.upper.y)) || !(start.y >= sUnitBox.lower.y)) || !(start.z <= sUnitBox.upper.z)) || !(start.z >= sUnitBox.lower.z)) {
            if (!(start.x < sUnitBox.lower.x) || end.x >= sUnitBox.lower.x) {
                if (!(start.x > sUnitBox.upper.x) || end.x <= sUnitBox.upper.x) {
                    if (!(start.y < sUnitBox.lower.y) || end.y >= sUnitBox.lower.y) {
                        if (!(start.y > sUnitBox.upper.y) || end.y <= sUnitBox.upper.y) {
                            if (!(start.z < sUnitBox.lower.z) || end.z >= sUnitBox.lower.z) {
                                if (!(start.z > sUnitBox.upper.z) || !(end.z > sUnitBox.upper.z)) {
                                    if (start.x < sUnitBox.lower.x) {
                                        float t26 = end.x - start.x;
                                        float hit_y;
                                        float hit_z;
                                        bool v2;
                                        if (t26 < 1e-05f && t26 > -1e-05f) {
                                            hit_y = t25;
                                            hit_z = t23;
                                            v2 = false;
                                        } else {
                                            float t27 = (sUnitBox.lower.x - start.x) / t26;
                                            hit_y = t27 * (end.y - start.y) + start.y;
                                            hit_z = t27 * (end.z - start.z) + start.z;
                                            v2 = true;
                                        }
                                        if ((((!v2 || !(hit_y >= sUnitBox.lower.y)) || !(hit_y <= sUnitBox.upper.y)) || !(hit_z >= sUnitBox.lower.z)) || !(hit_z <= sUnitBox.upper.z)) {
                                            if (start.x > sUnitBox.upper.x) {
                                                float t28 = end.x - start.x;
                                                float v3;
                                                float v4;
                                                bool v5;
                                                if (t28 < 1e-05f && t28 > -1e-05f) {
                                                    v3 = hit_y;
                                                    v4 = hit_z;
                                                    v5 = false;
                                                } else {
                                                    float t29 = (sUnitBox.upper.x - start.x) / t28;
                                                    v3 = t29 * (end.y - start.y) + start.y;
                                                    v4 = t29 * (end.z - start.z) + start.z;
                                                    v5 = true;
                                                }
                                                if ((((!v5 || !(v3 >= sUnitBox.lower.y)) || !(v3 <= sUnitBox.upper.y)) || !(v4 >= sUnitBox.lower.z)) || !(v4 <= sUnitBox.upper.z)) {
                                                    if (start.y < sUnitBox.lower.y) {
                                                        float t30 = end.y - start.y;
                                                        float hit_x;
                                                        float v6;
                                                        bool v7;
                                                        if (t30 < 1e-05f && t30 > -1e-05f) {
                                                            hit_x = sUnitBox.lower.z;
                                                            v6 = v4;
                                                            v7 = false;
                                                        } else {
                                                            float t31 = (sUnitBox.lower.y - start.y) / t30;
                                                            hit_x = t31 * (end.x - start.x) + start.x;
                                                            v6 = t31 * (end.z - start.z) + start.z;
                                                            v7 = true;
                                                        }
                                                        if ((((!v7 || !(hit_x >= sUnitBox.lower.x)) || !(hit_x <= sUnitBox.upper.x)) || !(v6 >= sUnitBox.lower.z)) || !(v6 <= sUnitBox.upper.z)) {
                                                            if (start.y > sUnitBox.upper.y) {
                                                                float t32 = end.y - start.y;
                                                                float v8;
                                                                float v9;
                                                                bool v10;
                                                                if (t32 < 1e-05f && t32 > -1e-05f) {
                                                                    v8 = hit_x;
                                                                    v9 = v6;
                                                                    v10 = false;
                                                                } else {
                                                                    float t33 = (sUnitBox.upper.y - start.y) / t32;
                                                                    v8 = t33 * (end.x - start.x) + start.x;
                                                                    v9 = t33 * (end.z - start.z) + start.z;
                                                                    v10 = true;
                                                                }
                                                                if ((((!v10 || !(v8 >= sUnitBox.lower.x)) || !(v8 <= sUnitBox.upper.x)) || !(v9 >= sUnitBox.lower.z)) || !(v9 <= sUnitBox.upper.z)) {
                                                                    if (start.z < sUnitBox.lower.z) {
                                                                        float t34 = end.z - start.z;
                                                                        float v11;
                                                                        float v12;
                                                                        bool v13;
                                                                        if (t34 < 1e-05f && t34 > -1e-05f) {
                                                                            v11 = v3;
                                                                            v12 = v8;
                                                                            v13 = false;
                                                                        } else {
                                                                            float t35 = (sUnitBox.lower.z - start.z) / t34;
                                                                            v11 = t35 * (end.y - start.y) + start.y;
                                                                            v12 = t35 * (end.x - start.x) + start.x;
                                                                            v13 = true;
                                                                        }
                                                                        if ((((!v13 || !(v12 >= sUnitBox.lower.x)) || !(v12 <= sUnitBox.upper.x)) || !(v11 >= sUnitBox.lower.y)) || !(v11 <= sUnitBox.upper.y)) {
                                                                            if (start.z > sUnitBox.upper.z) {
                                                                                float t36 = end.z - start.z;
                                                                                float v14;
                                                                                float v15;
                                                                                bool v16;
                                                                                if (t36 < 1e-05f && t36 > -1e-05f) {
                                                                                    v14 = v11;
                                                                                    v15 = v12;
                                                                                    v16 = false;
                                                                                } else {
                                                                                    float t37 = (sUnitBox.upper.z - start.z) / t36;
                                                                                    v14 = t37 * (end.y - start.y) + start.y;
                                                                                    v15 = t37 * (end.x - start.x) + start.x;
                                                                                    v16 = true;
                                                                                }
                                                                                if ((((!v16 || !(v15 >= sUnitBox.lower.x)) || !(v15 <= sUnitBox.upper.x)) || !(v14 >= sUnitBox.lower.y)) || !(v14 <= sUnitBox.upper.y)) {
                                                                                    return false;
                                                                                }
                                                                                return true;
                                                                            }
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    } else {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t38 = end.z - start.z;
                                                                            float v17;
                                                                            float v18;
                                                                            bool v19;
                                                                            if (t38 < 1e-05f && t38 > -1e-05f) {
                                                                                v17 = v3;
                                                                                v18 = v8;
                                                                                v19 = false;
                                                                            } else {
                                                                                float t39 = (sUnitBox.upper.z - start.z) / t38;
                                                                                v17 = t39 * (end.y - start.y) + start.y;
                                                                                v18 = t39 * (end.x - start.x) + start.x;
                                                                                v19 = true;
                                                                            }
                                                                            if ((((!v19 || !(v18 >= sUnitBox.lower.x)) || !(v18 <= sUnitBox.upper.x)) || !(v17 >= sUnitBox.lower.y)) || !(v17 <= sUnitBox.upper.y)) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z < sUnitBox.lower.z) {
                                                                    float t40 = end.z - start.z;
                                                                    float v20;
                                                                    float v21;
                                                                    bool v22;
                                                                    if (t40 < 1e-05f && t40 > -1e-05f) {
                                                                        v20 = v3;
                                                                        v21 = hit_x;
                                                                        v22 = false;
                                                                    } else {
                                                                        float t41 = (sUnitBox.lower.z - start.z) / t40;
                                                                        v20 = t41 * (end.y - start.y) + start.y;
                                                                        v21 = t41 * (end.x - start.x) + start.x;
                                                                        v22 = true;
                                                                    }
                                                                    if ((((!v22 || !(v21 >= sUnitBox.lower.x)) || !(v21 <= sUnitBox.upper.x)) || !(v20 >= sUnitBox.lower.y)) || !(v20 <= sUnitBox.upper.y)) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t42 = end.z - start.z;
                                                                            float v23;
                                                                            float v24;
                                                                            bool v25;
                                                                            if (t42 < 1e-05f && t42 > -1e-05f) {
                                                                                v23 = v20;
                                                                                v24 = v21;
                                                                                v25 = false;
                                                                            } else {
                                                                                float t43 = (sUnitBox.upper.z - start.z) / t42;
                                                                                v23 = t43 * (end.y - start.y) + start.y;
                                                                                v24 = t43 * (end.x - start.x) + start.x;
                                                                                v25 = true;
                                                                            }
                                                                            if ((((!v25 || !(v24 >= sUnitBox.lower.x)) || !(v24 <= sUnitBox.upper.x)) || !(v23 >= sUnitBox.lower.y)) || !(v23 <= sUnitBox.upper.y)) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                } else {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t44 = end.z - start.z;
                                                                        float v26;
                                                                        float v27;
                                                                        bool v28;
                                                                        if (t44 < 1e-05f && t44 > -1e-05f) {
                                                                            v26 = v3;
                                                                            v27 = hit_x;
                                                                            v28 = false;
                                                                        } else {
                                                                            float t45 = (sUnitBox.upper.z - start.z) / t44;
                                                                            v26 = t45 * (end.y - start.y) + start.y;
                                                                            v27 = t45 * (end.x - start.x) + start.x;
                                                                            v28 = true;
                                                                        }
                                                                        if ((((!v28 || !(v27 >= sUnitBox.lower.x)) || !(v27 <= sUnitBox.upper.x)) || !(v26 >= sUnitBox.lower.y)) || !(v26 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                }
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    } else {
                                                        if (start.y > sUnitBox.upper.y) {
                                                            float t46 = end.y - start.y;
                                                            float v29;
                                                            float v30;
                                                            bool v31;
                                                            if (t46 < 1e-05f && t46 > -1e-05f) {
                                                                v29 = sUnitBox.lower.z;
                                                                v30 = v4;
                                                                v31 = false;
                                                            } else {
                                                                float t47 = (sUnitBox.upper.y - start.y) / t46;
                                                                v29 = t47 * (end.x - start.x) + start.x;
                                                                v30 = t47 * (end.z - start.z) + start.z;
                                                                v31 = true;
                                                            }
                                                            if ((((!v31 || !(v29 >= sUnitBox.lower.x)) || !(v29 <= sUnitBox.upper.x)) || !(v30 >= sUnitBox.lower.z)) || !(v30 <= sUnitBox.upper.z)) {
                                                                if (start.z < sUnitBox.lower.z) {
                                                                    float t48 = end.z - start.z;
                                                                    float v32;
                                                                    float v33;
                                                                    bool v34;
                                                                    if (t48 < 1e-05f && t48 > -1e-05f) {
                                                                        v32 = v3;
                                                                        v33 = v29;
                                                                        v34 = false;
                                                                    } else {
                                                                        float t49 = (sUnitBox.lower.z - start.z) / t48;
                                                                        v32 = t49 * (end.y - start.y) + start.y;
                                                                        v33 = t49 * (end.x - start.x) + start.x;
                                                                        v34 = true;
                                                                    }
                                                                    if ((((!v34 || !(v33 >= sUnitBox.lower.x)) || !(v33 <= sUnitBox.upper.x)) || !(v32 >= sUnitBox.lower.y)) || !(v32 <= sUnitBox.upper.y)) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t50 = end.z - start.z;
                                                                            float v35;
                                                                            float v36;
                                                                            bool v37;
                                                                            if (t50 < 1e-05f && t50 > -1e-05f) {
                                                                                v35 = v32;
                                                                                v36 = v33;
                                                                                v37 = false;
                                                                            } else {
                                                                                float t51 = (sUnitBox.upper.z - start.z) / t50;
                                                                                v35 = t51 * (end.y - start.y) + start.y;
                                                                                v36 = t51 * (end.x - start.x) + start.x;
                                                                                v37 = true;
                                                                            }
                                                                            if ((((!v37 || !(v36 >= sUnitBox.lower.x)) || !(v36 <= sUnitBox.upper.x)) || !(v35 >= sUnitBox.lower.y)) || !(v35 <= sUnitBox.upper.y)) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                } else {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t52 = end.z - start.z;
                                                                        float v38;
                                                                        float v39;
                                                                        bool v40;
                                                                        if (t52 < 1e-05f && t52 > -1e-05f) {
                                                                            v38 = v3;
                                                                            v39 = v29;
                                                                            v40 = false;
                                                                        } else {
                                                                            float t53 = (sUnitBox.upper.z - start.z) / t52;
                                                                            v38 = t53 * (end.y - start.y) + start.y;
                                                                            v39 = t53 * (end.x - start.x) + start.x;
                                                                            v40 = true;
                                                                        }
                                                                        if ((((!v40 || !(v39 >= sUnitBox.lower.x)) || !(v39 <= sUnitBox.upper.x)) || !(v38 >= sUnitBox.lower.y)) || !(v38 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t54 = end.z - start.z;
                                                                float v41;
                                                                float v42;
                                                                bool v43;
                                                                if (t54 < 1e-05f && t54 > -1e-05f) {
                                                                    v41 = v3;
                                                                    v42 = sUnitBox.lower.z;
                                                                    v43 = false;
                                                                } else {
                                                                    float t55 = (sUnitBox.lower.z - start.z) / t54;
                                                                    v41 = t55 * (end.y - start.y) + start.y;
                                                                    v42 = t55 * (end.x - start.x) + start.x;
                                                                    v43 = true;
                                                                }
                                                                if ((((!v43 || !(v42 >= sUnitBox.lower.x)) || !(v42 <= sUnitBox.upper.x)) || !(v41 >= sUnitBox.lower.y)) || !(v41 <= sUnitBox.upper.y)) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t56 = end.z - start.z;
                                                                        float v44;
                                                                        float v45;
                                                                        bool v46;
                                                                        if (t56 < 1e-05f && t56 > -1e-05f) {
                                                                            v44 = v41;
                                                                            v45 = v42;
                                                                            v46 = false;
                                                                        } else {
                                                                            float t57 = (sUnitBox.upper.z - start.z) / t56;
                                                                            v44 = t57 * (end.y - start.y) + start.y;
                                                                            v45 = t57 * (end.x - start.x) + start.x;
                                                                            v46 = true;
                                                                        }
                                                                        if ((((!v46 || !(v45 >= sUnitBox.lower.x)) || !(v45 <= sUnitBox.upper.x)) || !(v44 >= sUnitBox.lower.y)) || !(v44 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t58 = end.z - start.z;
                                                                    float v47;
                                                                    float v48;
                                                                    bool v49;
                                                                    if (t58 < 1e-05f && t58 > -1e-05f) {
                                                                        v47 = v3;
                                                                        v48 = sUnitBox.lower.z;
                                                                        v49 = false;
                                                                    } else {
                                                                        float t59 = (sUnitBox.upper.z - start.z) / t58;
                                                                        v47 = t59 * (end.y - start.y) + start.y;
                                                                        v48 = t59 * (end.x - start.x) + start.x;
                                                                        v49 = true;
                                                                    }
                                                                    if ((((!v49 || !(v48 >= sUnitBox.lower.x)) || !(v48 <= sUnitBox.upper.x)) || !(v47 >= sUnitBox.lower.y)) || !(v47 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (start.y < sUnitBox.lower.y) {
                                                    float t60 = end.y - start.y;
                                                    float v50;
                                                    float v51;
                                                    bool v52;
                                                    if (t60 < 1e-05f && t60 > -1e-05f) {
                                                        v50 = sUnitBox.lower.z;
                                                        v51 = hit_z;
                                                        v52 = false;
                                                    } else {
                                                        float t61 = (sUnitBox.lower.y - start.y) / t60;
                                                        v50 = t61 * (end.x - start.x) + start.x;
                                                        v51 = t61 * (end.z - start.z) + start.z;
                                                        v52 = true;
                                                    }
                                                    if ((((!v52 || !(v50 >= sUnitBox.lower.x)) || !(v50 <= sUnitBox.upper.x)) || !(v51 >= sUnitBox.lower.z)) || !(v51 <= sUnitBox.upper.z)) {
                                                        if (start.y > sUnitBox.upper.y) {
                                                            float t62 = end.y - start.y;
                                                            float v53;
                                                            float v54;
                                                            bool v55;
                                                            if (t62 < 1e-05f && t62 > -1e-05f) {
                                                                v53 = v50;
                                                                v54 = v51;
                                                                v55 = false;
                                                            } else {
                                                                float t63 = (sUnitBox.upper.y - start.y) / t62;
                                                                v53 = t63 * (end.x - start.x) + start.x;
                                                                v54 = t63 * (end.z - start.z) + start.z;
                                                                v55 = true;
                                                            }
                                                            if ((((!v55 || !(v53 >= sUnitBox.lower.x)) || !(v53 <= sUnitBox.upper.x)) || !(v54 >= sUnitBox.lower.z)) || !(v54 <= sUnitBox.upper.z)) {
                                                                if (start.z < sUnitBox.lower.z) {
                                                                    float t64 = end.z - start.z;
                                                                    float v56;
                                                                    float v57;
                                                                    bool v58;
                                                                    if (t64 < 1e-05f && t64 > -1e-05f) {
                                                                        v56 = hit_y;
                                                                        v57 = v53;
                                                                        v58 = false;
                                                                    } else {
                                                                        float t65 = (sUnitBox.lower.z - start.z) / t64;
                                                                        v56 = t65 * (end.y - start.y) + start.y;
                                                                        v57 = t65 * (end.x - start.x) + start.x;
                                                                        v58 = true;
                                                                    }
                                                                    if ((((!v58 || !(v57 >= sUnitBox.lower.x)) || !(v57 <= sUnitBox.upper.x)) || !(v56 >= sUnitBox.lower.y)) || !(v56 <= sUnitBox.upper.y)) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t66 = end.z - start.z;
                                                                            float v59;
                                                                            float v60;
                                                                            bool v61;
                                                                            if (t66 < 1e-05f && t66 > -1e-05f) {
                                                                                v59 = v56;
                                                                                v60 = v57;
                                                                                v61 = false;
                                                                            } else {
                                                                                float t67 = (sUnitBox.upper.z - start.z) / t66;
                                                                                v59 = t67 * (end.y - start.y) + start.y;
                                                                                v60 = t67 * (end.x - start.x) + start.x;
                                                                                v61 = true;
                                                                            }
                                                                            if ((((!v61 || !(v60 >= sUnitBox.lower.x)) || !(v60 <= sUnitBox.upper.x)) || !(v59 >= sUnitBox.lower.y)) || !(v59 <= sUnitBox.upper.y)) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                } else {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t68 = end.z - start.z;
                                                                        float v62;
                                                                        float v63;
                                                                        bool v64;
                                                                        if (t68 < 1e-05f && t68 > -1e-05f) {
                                                                            v62 = hit_y;
                                                                            v63 = v53;
                                                                            v64 = false;
                                                                        } else {
                                                                            float t69 = (sUnitBox.upper.z - start.z) / t68;
                                                                            v62 = t69 * (end.y - start.y) + start.y;
                                                                            v63 = t69 * (end.x - start.x) + start.x;
                                                                            v64 = true;
                                                                        }
                                                                        if ((((!v64 || !(v63 >= sUnitBox.lower.x)) || !(v63 <= sUnitBox.upper.x)) || !(v62 >= sUnitBox.lower.y)) || !(v62 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t70 = end.z - start.z;
                                                                float v65;
                                                                float v66;
                                                                bool v67;
                                                                if (t70 < 1e-05f && t70 > -1e-05f) {
                                                                    v65 = hit_y;
                                                                    v66 = v50;
                                                                    v67 = false;
                                                                } else {
                                                                    float t71 = (sUnitBox.lower.z - start.z) / t70;
                                                                    v65 = t71 * (end.y - start.y) + start.y;
                                                                    v66 = t71 * (end.x - start.x) + start.x;
                                                                    v67 = true;
                                                                }
                                                                if ((((!v67 || !(v66 >= sUnitBox.lower.x)) || !(v66 <= sUnitBox.upper.x)) || !(v65 >= sUnitBox.lower.y)) || !(v65 <= sUnitBox.upper.y)) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t72 = end.z - start.z;
                                                                        float v68;
                                                                        float v69;
                                                                        bool v70;
                                                                        if (t72 < 1e-05f && t72 > -1e-05f) {
                                                                            v68 = v65;
                                                                            v69 = v66;
                                                                            v70 = false;
                                                                        } else {
                                                                            float t73 = (sUnitBox.upper.z - start.z) / t72;
                                                                            v68 = t73 * (end.y - start.y) + start.y;
                                                                            v69 = t73 * (end.x - start.x) + start.x;
                                                                            v70 = true;
                                                                        }
                                                                        if ((((!v70 || !(v69 >= sUnitBox.lower.x)) || !(v69 <= sUnitBox.upper.x)) || !(v68 >= sUnitBox.lower.y)) || !(v68 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t74 = end.z - start.z;
                                                                    float v71;
                                                                    float v72;
                                                                    bool v73;
                                                                    if (t74 < 1e-05f && t74 > -1e-05f) {
                                                                        v71 = hit_y;
                                                                        v72 = v50;
                                                                        v73 = false;
                                                                    } else {
                                                                        float t75 = (sUnitBox.upper.z - start.z) / t74;
                                                                        v71 = t75 * (end.y - start.y) + start.y;
                                                                        v72 = t75 * (end.x - start.x) + start.x;
                                                                        v73 = true;
                                                                    }
                                                                    if ((((!v73 || !(v72 >= sUnitBox.lower.x)) || !(v72 <= sUnitBox.upper.x)) || !(v71 >= sUnitBox.lower.y)) || !(v71 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                            }
                                                        }
                                                        return false;
                                                    }
                                                    return true;
                                                } else {
                                                    if (start.y > sUnitBox.upper.y) {
                                                        float t76 = end.y - start.y;
                                                        float v74;
                                                        float v75;
                                                        bool v76;
                                                        if (t76 < 1e-05f && t76 > -1e-05f) {
                                                            v74 = sUnitBox.lower.z;
                                                            v75 = hit_z;
                                                            v76 = false;
                                                        } else {
                                                            float t77 = (sUnitBox.upper.y - start.y) / t76;
                                                            v74 = t77 * (end.x - start.x) + start.x;
                                                            v75 = t77 * (end.z - start.z) + start.z;
                                                            v76 = true;
                                                        }
                                                        if ((((!v76 || !(v74 >= sUnitBox.lower.x)) || !(v74 <= sUnitBox.upper.x)) || !(v75 >= sUnitBox.lower.z)) || !(v75 <= sUnitBox.upper.z)) {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t78 = end.z - start.z;
                                                                float v77;
                                                                float v78;
                                                                bool v79;
                                                                if (t78 < 1e-05f && t78 > -1e-05f) {
                                                                    v77 = hit_y;
                                                                    v78 = v74;
                                                                    v79 = false;
                                                                } else {
                                                                    float t79 = (sUnitBox.lower.z - start.z) / t78;
                                                                    v77 = t79 * (end.y - start.y) + start.y;
                                                                    v78 = t79 * (end.x - start.x) + start.x;
                                                                    v79 = true;
                                                                }
                                                                if ((((!v79 || !(v78 >= sUnitBox.lower.x)) || !(v78 <= sUnitBox.upper.x)) || !(v77 >= sUnitBox.lower.y)) || !(v77 <= sUnitBox.upper.y)) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t80 = end.z - start.z;
                                                                        float v80;
                                                                        float v81;
                                                                        bool v82;
                                                                        if (t80 < 1e-05f && t80 > -1e-05f) {
                                                                            v80 = v77;
                                                                            v81 = v78;
                                                                            v82 = false;
                                                                        } else {
                                                                            float t81 = (sUnitBox.upper.z - start.z) / t80;
                                                                            v80 = t81 * (end.y - start.y) + start.y;
                                                                            v81 = t81 * (end.x - start.x) + start.x;
                                                                            v82 = true;
                                                                        }
                                                                        if ((((!v82 || !(v81 >= sUnitBox.lower.x)) || !(v81 <= sUnitBox.upper.x)) || !(v80 >= sUnitBox.lower.y)) || !(v80 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t82 = end.z - start.z;
                                                                    float v83;
                                                                    float v84;
                                                                    bool v85;
                                                                    if (t82 < 1e-05f && t82 > -1e-05f) {
                                                                        v83 = hit_y;
                                                                        v84 = v74;
                                                                        v85 = false;
                                                                    } else {
                                                                        float t83 = (sUnitBox.upper.z - start.z) / t82;
                                                                        v83 = t83 * (end.y - start.y) + start.y;
                                                                        v84 = t83 * (end.x - start.x) + start.x;
                                                                        v85 = true;
                                                                    }
                                                                    if ((((!v85 || !(v84 >= sUnitBox.lower.x)) || !(v84 <= sUnitBox.upper.x)) || !(v83 >= sUnitBox.lower.y)) || !(v83 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    } else {
                                                        if (start.z < sUnitBox.lower.z) {
                                                            float t84 = end.z - start.z;
                                                            float v86;
                                                            float v87;
                                                            bool v88;
                                                            if (t84 < 1e-05f && t84 > -1e-05f) {
                                                                v86 = hit_y;
                                                                v87 = sUnitBox.lower.z;
                                                                v88 = false;
                                                            } else {
                                                                float t85 = (sUnitBox.lower.z - start.z) / t84;
                                                                v86 = t85 * (end.y - start.y) + start.y;
                                                                v87 = t85 * (end.x - start.x) + start.x;
                                                                v88 = true;
                                                            }
                                                            if ((((!v88 || !(v87 >= sUnitBox.lower.x)) || !(v87 <= sUnitBox.upper.x)) || !(v86 >= sUnitBox.lower.y)) || !(v86 <= sUnitBox.upper.y)) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t86 = end.z - start.z;
                                                                    float v89;
                                                                    float v90;
                                                                    bool v91;
                                                                    if (t86 < 1e-05f && t86 > -1e-05f) {
                                                                        v89 = v86;
                                                                        v90 = v87;
                                                                        v91 = false;
                                                                    } else {
                                                                        float t87 = (sUnitBox.upper.z - start.z) / t86;
                                                                        v89 = t87 * (end.y - start.y) + start.y;
                                                                        v90 = t87 * (end.x - start.x) + start.x;
                                                                        v91 = true;
                                                                    }
                                                                    if ((((!v91 || !(v90 >= sUnitBox.lower.x)) || !(v90 <= sUnitBox.upper.x)) || !(v89 >= sUnitBox.lower.y)) || !(v89 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t88 = end.z - start.z;
                                                                float v92;
                                                                float v93;
                                                                bool v94;
                                                                if (t88 < 1e-05f && t88 > -1e-05f) {
                                                                    v92 = hit_y;
                                                                    v93 = sUnitBox.lower.z;
                                                                    v94 = false;
                                                                } else {
                                                                    float t89 = (sUnitBox.upper.z - start.z) / t88;
                                                                    v92 = t89 * (end.y - start.y) + start.y;
                                                                    v93 = t89 * (end.x - start.x) + start.x;
                                                                    v94 = true;
                                                                }
                                                                if ((((!v94 || !(v93 >= sUnitBox.lower.x)) || !(v93 <= sUnitBox.upper.x)) || !(v92 >= sUnitBox.lower.y)) || !(v92 <= sUnitBox.upper.y)) {
                                                                    return false;
                                                                }
                                                                return true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        if (start.x > sUnitBox.upper.x) {
                                            float t90 = end.x - start.x;
                                            float v95;
                                            float v96;
                                            bool v97;
                                            if (t90 < 1e-05f && t90 > -1e-05f) {
                                                v95 = t25;
                                                v96 = t23;
                                                v97 = false;
                                            } else {
                                                float t91 = (sUnitBox.upper.x - start.x) / t90;
                                                v95 = t91 * (end.y - start.y) + start.y;
                                                v96 = t91 * (end.z - start.z) + start.z;
                                                v97 = true;
                                            }
                                            if ((((!v97 || !(v95 >= sUnitBox.lower.y)) || !(v95 <= sUnitBox.upper.y)) || !(v96 >= sUnitBox.lower.z)) || !(v96 <= sUnitBox.upper.z)) {
                                                if (start.y < sUnitBox.lower.y) {
                                                    float t92 = end.y - start.y;
                                                    float v98;
                                                    float v99;
                                                    bool v100;
                                                    if (t92 < 1e-05f && t92 > -1e-05f) {
                                                        v98 = sUnitBox.lower.z;
                                                        v99 = v96;
                                                        v100 = false;
                                                    } else {
                                                        float t93 = (sUnitBox.lower.y - start.y) / t92;
                                                        v98 = t93 * (end.x - start.x) + start.x;
                                                        v99 = t93 * (end.z - start.z) + start.z;
                                                        v100 = true;
                                                    }
                                                    if ((((!v100 || !(v98 >= sUnitBox.lower.x)) || !(v98 <= sUnitBox.upper.x)) || !(v99 >= sUnitBox.lower.z)) || !(v99 <= sUnitBox.upper.z)) {
                                                        if (start.y > sUnitBox.upper.y) {
                                                            float t94 = end.y - start.y;
                                                            float v101;
                                                            float v102;
                                                            bool v103;
                                                            if (t94 < 1e-05f && t94 > -1e-05f) {
                                                                v101 = v98;
                                                                v102 = v99;
                                                                v103 = false;
                                                            } else {
                                                                float t95 = (sUnitBox.upper.y - start.y) / t94;
                                                                v101 = t95 * (end.x - start.x) + start.x;
                                                                v102 = t95 * (end.z - start.z) + start.z;
                                                                v103 = true;
                                                            }
                                                            if ((((!v103 || !(v101 >= sUnitBox.lower.x)) || !(v101 <= sUnitBox.upper.x)) || !(v102 >= sUnitBox.lower.z)) || !(v102 <= sUnitBox.upper.z)) {
                                                                if (start.z < sUnitBox.lower.z) {
                                                                    float t96 = end.z - start.z;
                                                                    float v104;
                                                                    float v105;
                                                                    bool v106;
                                                                    if (t96 < 1e-05f && t96 > -1e-05f) {
                                                                        v104 = v95;
                                                                        v105 = v101;
                                                                        v106 = false;
                                                                    } else {
                                                                        float t97 = (sUnitBox.lower.z - start.z) / t96;
                                                                        v104 = t97 * (end.y - start.y) + start.y;
                                                                        v105 = t97 * (end.x - start.x) + start.x;
                                                                        v106 = true;
                                                                    }
                                                                    if ((((!v106 || !(v105 >= sUnitBox.lower.x)) || !(v105 <= sUnitBox.upper.x)) || !(v104 >= sUnitBox.lower.y)) || !(v104 <= sUnitBox.upper.y)) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t98 = end.z - start.z;
                                                                            float v107;
                                                                            float v108;
                                                                            bool v109;
                                                                            if (t98 < 1e-05f && t98 > -1e-05f) {
                                                                                v107 = v104;
                                                                                v108 = v105;
                                                                                v109 = false;
                                                                            } else {
                                                                                float t99 = (sUnitBox.upper.z - start.z) / t98;
                                                                                v107 = t99 * (end.y - start.y) + start.y;
                                                                                v108 = t99 * (end.x - start.x) + start.x;
                                                                                v109 = true;
                                                                            }
                                                                            if ((((!v109 || !(v108 >= sUnitBox.lower.x)) || !(v108 <= sUnitBox.upper.x)) || !(v107 >= sUnitBox.lower.y)) || !(v107 <= sUnitBox.upper.y)) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                } else {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t100 = end.z - start.z;
                                                                        float v110;
                                                                        float v111;
                                                                        bool v112;
                                                                        if (t100 < 1e-05f && t100 > -1e-05f) {
                                                                            v110 = v95;
                                                                            v111 = v101;
                                                                            v112 = false;
                                                                        } else {
                                                                            float t101 = (sUnitBox.upper.z - start.z) / t100;
                                                                            v110 = t101 * (end.y - start.y) + start.y;
                                                                            v111 = t101 * (end.x - start.x) + start.x;
                                                                            v112 = true;
                                                                        }
                                                                        if ((((!v112 || !(v111 >= sUnitBox.lower.x)) || !(v111 <= sUnitBox.upper.x)) || !(v110 >= sUnitBox.lower.y)) || !(v110 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t102 = end.z - start.z;
                                                                float v113;
                                                                float v114;
                                                                bool v115;
                                                                if (t102 < 1e-05f && t102 > -1e-05f) {
                                                                    v113 = v95;
                                                                    v114 = v98;
                                                                    v115 = false;
                                                                } else {
                                                                    float t103 = (sUnitBox.lower.z - start.z) / t102;
                                                                    v113 = t103 * (end.y - start.y) + start.y;
                                                                    v114 = t103 * (end.x - start.x) + start.x;
                                                                    v115 = true;
                                                                }
                                                                if ((((!v115 || !(v114 >= sUnitBox.lower.x)) || !(v114 <= sUnitBox.upper.x)) || !(v113 >= sUnitBox.lower.y)) || !(v113 <= sUnitBox.upper.y)) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t104 = end.z - start.z;
                                                                        float v116;
                                                                        float v117;
                                                                        bool v118;
                                                                        if (t104 < 1e-05f && t104 > -1e-05f) {
                                                                            v116 = v113;
                                                                            v117 = v114;
                                                                            v118 = false;
                                                                        } else {
                                                                            float t105 = (sUnitBox.upper.z - start.z) / t104;
                                                                            v116 = t105 * (end.y - start.y) + start.y;
                                                                            v117 = t105 * (end.x - start.x) + start.x;
                                                                            v118 = true;
                                                                        }
                                                                        if ((((!v118 || !(v117 >= sUnitBox.lower.x)) || !(v117 <= sUnitBox.upper.x)) || !(v116 >= sUnitBox.lower.y)) || !(v116 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t106 = end.z - start.z;
                                                                    float v119;
                                                                    float v120;
                                                                    bool v121;
                                                                    if (t106 < 1e-05f && t106 > -1e-05f) {
                                                                        v119 = v95;
                                                                        v120 = v98;
                                                                        v121 = false;
                                                                    } else {
                                                                        float t107 = (sUnitBox.upper.z - start.z) / t106;
                                                                        v119 = t107 * (end.y - start.y) + start.y;
                                                                        v120 = t107 * (end.x - start.x) + start.x;
                                                                        v121 = true;
                                                                    }
                                                                    if ((((!v121 || !(v120 >= sUnitBox.lower.x)) || !(v120 <= sUnitBox.upper.x)) || !(v119 >= sUnitBox.lower.y)) || !(v119 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                            }
                                                        }
                                                        return false;
                                                    }
                                                    return true;
                                                } else {
                                                    if (start.y > sUnitBox.upper.y) {
                                                        float t108 = end.y - start.y;
                                                        float v122;
                                                        float v123;
                                                        bool v124;
                                                        if (t108 < 1e-05f && t108 > -1e-05f) {
                                                            v122 = sUnitBox.lower.z;
                                                            v123 = v96;
                                                            v124 = false;
                                                        } else {
                                                            float t109 = (sUnitBox.upper.y - start.y) / t108;
                                                            v122 = t109 * (end.x - start.x) + start.x;
                                                            v123 = t109 * (end.z - start.z) + start.z;
                                                            v124 = true;
                                                        }
                                                        if ((((!v124 || !(v122 >= sUnitBox.lower.x)) || !(v122 <= sUnitBox.upper.x)) || !(v123 >= sUnitBox.lower.z)) || !(v123 <= sUnitBox.upper.z)) {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t110 = end.z - start.z;
                                                                float v125;
                                                                float v126;
                                                                bool v127;
                                                                if (t110 < 1e-05f && t110 > -1e-05f) {
                                                                    v125 = v95;
                                                                    v126 = v122;
                                                                    v127 = false;
                                                                } else {
                                                                    float t111 = (sUnitBox.lower.z - start.z) / t110;
                                                                    v125 = t111 * (end.y - start.y) + start.y;
                                                                    v126 = t111 * (end.x - start.x) + start.x;
                                                                    v127 = true;
                                                                }
                                                                if ((((!v127 || !(v126 >= sUnitBox.lower.x)) || !(v126 <= sUnitBox.upper.x)) || !(v125 >= sUnitBox.lower.y)) || !(v125 <= sUnitBox.upper.y)) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t112 = end.z - start.z;
                                                                        float v128;
                                                                        float v129;
                                                                        bool v130;
                                                                        if (t112 < 1e-05f && t112 > -1e-05f) {
                                                                            v128 = v125;
                                                                            v129 = v126;
                                                                            v130 = false;
                                                                        } else {
                                                                            float t113 = (sUnitBox.upper.z - start.z) / t112;
                                                                            v128 = t113 * (end.y - start.y) + start.y;
                                                                            v129 = t113 * (end.x - start.x) + start.x;
                                                                            v130 = true;
                                                                        }
                                                                        if ((((!v130 || !(v129 >= sUnitBox.lower.x)) || !(v129 <= sUnitBox.upper.x)) || !(v128 >= sUnitBox.lower.y)) || !(v128 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t114 = end.z - start.z;
                                                                    float v131;
                                                                    float v132;
                                                                    bool v133;
                                                                    if (t114 < 1e-05f && t114 > -1e-05f) {
                                                                        v131 = v95;
                                                                        v132 = v122;
                                                                        v133 = false;
                                                                    } else {
                                                                        float t115 = (sUnitBox.upper.z - start.z) / t114;
                                                                        v131 = t115 * (end.y - start.y) + start.y;
                                                                        v132 = t115 * (end.x - start.x) + start.x;
                                                                        v133 = true;
                                                                    }
                                                                    if ((((!v133 || !(v132 >= sUnitBox.lower.x)) || !(v132 <= sUnitBox.upper.x)) || !(v131 >= sUnitBox.lower.y)) || !(v131 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    } else {
                                                        if (start.z < sUnitBox.lower.z) {
                                                            float t116 = end.z - start.z;
                                                            float v134;
                                                            float v135;
                                                            bool v136;
                                                            if (t116 < 1e-05f && t116 > -1e-05f) {
                                                                v134 = v95;
                                                                v135 = sUnitBox.lower.z;
                                                                v136 = false;
                                                            } else {
                                                                float t117 = (sUnitBox.lower.z - start.z) / t116;
                                                                v134 = t117 * (end.y - start.y) + start.y;
                                                                v135 = t117 * (end.x - start.x) + start.x;
                                                                v136 = true;
                                                            }
                                                            if ((((!v136 || !(v135 >= sUnitBox.lower.x)) || !(v135 <= sUnitBox.upper.x)) || !(v134 >= sUnitBox.lower.y)) || !(v134 <= sUnitBox.upper.y)) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t118 = end.z - start.z;
                                                                    float v137;
                                                                    float v138;
                                                                    bool v139;
                                                                    if (t118 < 1e-05f && t118 > -1e-05f) {
                                                                        v137 = v134;
                                                                        v138 = v135;
                                                                        v139 = false;
                                                                    } else {
                                                                        float t119 = (sUnitBox.upper.z - start.z) / t118;
                                                                        v137 = t119 * (end.y - start.y) + start.y;
                                                                        v138 = t119 * (end.x - start.x) + start.x;
                                                                        v139 = true;
                                                                    }
                                                                    if ((((!v139 || !(v138 >= sUnitBox.lower.x)) || !(v138 <= sUnitBox.upper.x)) || !(v137 >= sUnitBox.lower.y)) || !(v137 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t120 = end.z - start.z;
                                                                float v140;
                                                                float v141;
                                                                bool v142;
                                                                if (t120 < 1e-05f && t120 > -1e-05f) {
                                                                    v140 = v95;
                                                                    v141 = sUnitBox.lower.z;
                                                                    v142 = false;
                                                                } else {
                                                                    float t121 = (sUnitBox.upper.z - start.z) / t120;
                                                                    v140 = t121 * (end.y - start.y) + start.y;
                                                                    v141 = t121 * (end.x - start.x) + start.x;
                                                                    v142 = true;
                                                                }
                                                                if ((((!v142 || !(v141 >= sUnitBox.lower.x)) || !(v141 <= sUnitBox.upper.x)) || !(v140 >= sUnitBox.lower.y)) || !(v140 <= sUnitBox.upper.y)) {
                                                                    return false;
                                                                }
                                                                return true;
                                                            }
                                                        }
                                                    }
                                                }
                                                return false;
                                            }
                                            return true;
                                        } else {
                                            if (start.y < sUnitBox.lower.y) {
                                                float t122 = end.y - start.y;
                                                float v143;
                                                float v144;
                                                bool v145;
                                                if (t122 < 1e-05f && t122 > -1e-05f) {
                                                    v143 = sUnitBox.lower.z;
                                                    v144 = t23;
                                                    v145 = false;
                                                } else {
                                                    float t123 = (sUnitBox.lower.y - start.y) / t122;
                                                    v143 = t123 * (end.x - start.x) + start.x;
                                                    v144 = t123 * (end.z - start.z) + start.z;
                                                    v145 = true;
                                                }
                                                if ((((!v145 || !(v143 >= sUnitBox.lower.x)) || !(v143 <= sUnitBox.upper.x)) || !(v144 >= sUnitBox.lower.z)) || !(v144 <= sUnitBox.upper.z)) {
                                                    if (start.y > sUnitBox.upper.y) {
                                                        float t124 = end.y - start.y;
                                                        float v146;
                                                        float v147;
                                                        bool v148;
                                                        if (t124 < 1e-05f && t124 > -1e-05f) {
                                                            v146 = v143;
                                                            v147 = v144;
                                                            v148 = false;
                                                        } else {
                                                            float t125 = (sUnitBox.upper.y - start.y) / t124;
                                                            v146 = t125 * (end.x - start.x) + start.x;
                                                            v147 = t125 * (end.z - start.z) + start.z;
                                                            v148 = true;
                                                        }
                                                        if ((((!v148 || !(v146 >= sUnitBox.lower.x)) || !(v146 <= sUnitBox.upper.x)) || !(v147 >= sUnitBox.lower.z)) || !(v147 <= sUnitBox.upper.z)) {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t126 = end.z - start.z;
                                                                float v149;
                                                                float v150;
                                                                bool v151;
                                                                if (t126 < 1e-05f && t126 > -1e-05f) {
                                                                    v149 = t25;
                                                                    v150 = v146;
                                                                    v151 = false;
                                                                } else {
                                                                    float t127 = (sUnitBox.lower.z - start.z) / t126;
                                                                    v149 = t127 * (end.y - start.y) + start.y;
                                                                    v150 = t127 * (end.x - start.x) + start.x;
                                                                    v151 = true;
                                                                }
                                                                if ((((!v151 || !(v150 >= sUnitBox.lower.x)) || !(v150 <= sUnitBox.upper.x)) || !(v149 >= sUnitBox.lower.y)) || !(v149 <= sUnitBox.upper.y)) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t128 = end.z - start.z;
                                                                        float v152;
                                                                        float v153;
                                                                        bool v154;
                                                                        if (t128 < 1e-05f && t128 > -1e-05f) {
                                                                            v152 = v149;
                                                                            v153 = v150;
                                                                            v154 = false;
                                                                        } else {
                                                                            float t129 = (sUnitBox.upper.z - start.z) / t128;
                                                                            v152 = t129 * (end.y - start.y) + start.y;
                                                                            v153 = t129 * (end.x - start.x) + start.x;
                                                                            v154 = true;
                                                                        }
                                                                        if ((((!v154 || !(v153 >= sUnitBox.lower.x)) || !(v153 <= sUnitBox.upper.x)) || !(v152 >= sUnitBox.lower.y)) || !(v152 <= sUnitBox.upper.y)) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t130 = end.z - start.z;
                                                                    float v155;
                                                                    float v156;
                                                                    bool v157;
                                                                    if (t130 < 1e-05f && t130 > -1e-05f) {
                                                                        v155 = t25;
                                                                        v156 = v146;
                                                                        v157 = false;
                                                                    } else {
                                                                        float t131 = (sUnitBox.upper.z - start.z) / t130;
                                                                        v155 = t131 * (end.y - start.y) + start.y;
                                                                        v156 = t131 * (end.x - start.x) + start.x;
                                                                        v157 = true;
                                                                    }
                                                                    if ((((!v157 || !(v156 >= sUnitBox.lower.x)) || !(v156 <= sUnitBox.upper.x)) || !(v155 >= sUnitBox.lower.y)) || !(v155 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    } else {
                                                        if (start.z < sUnitBox.lower.z) {
                                                            float t132 = end.z - start.z;
                                                            float v158;
                                                            float v159;
                                                            bool v160;
                                                            if (t132 < 1e-05f && t132 > -1e-05f) {
                                                                v158 = t25;
                                                                v159 = v143;
                                                                v160 = false;
                                                            } else {
                                                                float t133 = (sUnitBox.lower.z - start.z) / t132;
                                                                v158 = t133 * (end.y - start.y) + start.y;
                                                                v159 = t133 * (end.x - start.x) + start.x;
                                                                v160 = true;
                                                            }
                                                            if ((((!v160 || !(v159 >= sUnitBox.lower.x)) || !(v159 <= sUnitBox.upper.x)) || !(v158 >= sUnitBox.lower.y)) || !(v158 <= sUnitBox.upper.y)) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t134 = end.z - start.z;
                                                                    float v161;
                                                                    float v162;
                                                                    bool v163;
                                                                    if (t134 < 1e-05f && t134 > -1e-05f) {
                                                                        v161 = v158;
                                                                        v162 = v159;
                                                                        v163 = false;
                                                                    } else {
                                                                        float t135 = (sUnitBox.upper.z - start.z) / t134;
                                                                        v161 = t135 * (end.y - start.y) + start.y;
                                                                        v162 = t135 * (end.x - start.x) + start.x;
                                                                        v163 = true;
                                                                    }
                                                                    if ((((!v163 || !(v162 >= sUnitBox.lower.x)) || !(v162 <= sUnitBox.upper.x)) || !(v161 >= sUnitBox.lower.y)) || !(v161 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t136 = end.z - start.z;
                                                                float v164;
                                                                float v165;
                                                                bool v166;
                                                                if (t136 < 1e-05f && t136 > -1e-05f) {
                                                                    v164 = t25;
                                                                    v165 = v143;
                                                                    v166 = false;
                                                                } else {
                                                                    float t137 = (sUnitBox.upper.z - start.z) / t136;
                                                                    v164 = t137 * (end.y - start.y) + start.y;
                                                                    v165 = t137 * (end.x - start.x) + start.x;
                                                                    v166 = true;
                                                                }
                                                                if ((((!v166 || !(v165 >= sUnitBox.lower.x)) || !(v165 <= sUnitBox.upper.x)) || !(v164 >= sUnitBox.lower.y)) || !(v164 <= sUnitBox.upper.y)) {
                                                                    return false;
                                                                }
                                                                return true;
                                                            }
                                                        }
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (start.y > sUnitBox.upper.y) {
                                                    float t138 = end.y - start.y;
                                                    float v167;
                                                    float v168;
                                                    bool v169;
                                                    if (t138 < 1e-05f && t138 > -1e-05f) {
                                                        v167 = sUnitBox.lower.z;
                                                        v168 = t23;
                                                        v169 = false;
                                                    } else {
                                                        float t139 = (sUnitBox.upper.y - start.y) / t138;
                                                        v167 = t139 * (end.x - start.x) + start.x;
                                                        v168 = t139 * (end.z - start.z) + start.z;
                                                        v169 = true;
                                                    }
                                                    if ((((!v169 || !(v167 >= sUnitBox.lower.x)) || !(v167 <= sUnitBox.upper.x)) || !(v168 >= sUnitBox.lower.z)) || !(v168 <= sUnitBox.upper.z)) {
                                                        if (start.z < sUnitBox.lower.z) {
                                                            float t140 = end.z - start.z;
                                                            float v170;
                                                            float v171;
                                                            bool v172;
                                                            if (t140 < 1e-05f && t140 > -1e-05f) {
                                                                v170 = t25;
                                                                v171 = v167;
                                                                v172 = false;
                                                            } else {
                                                                float t141 = (sUnitBox.lower.z - start.z) / t140;
                                                                v170 = t141 * (end.y - start.y) + start.y;
                                                                v171 = t141 * (end.x - start.x) + start.x;
                                                                v172 = true;
                                                            }
                                                            if ((((!v172 || !(v171 >= sUnitBox.lower.x)) || !(v171 <= sUnitBox.upper.x)) || !(v170 >= sUnitBox.lower.y)) || !(v170 <= sUnitBox.upper.y)) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t142 = end.z - start.z;
                                                                    float v173;
                                                                    float v174;
                                                                    bool v175;
                                                                    if (t142 < 1e-05f && t142 > -1e-05f) {
                                                                        v173 = v170;
                                                                        v174 = v171;
                                                                        v175 = false;
                                                                    } else {
                                                                        float t143 = (sUnitBox.upper.z - start.z) / t142;
                                                                        v173 = t143 * (end.y - start.y) + start.y;
                                                                        v174 = t143 * (end.x - start.x) + start.x;
                                                                        v175 = true;
                                                                    }
                                                                    if ((((!v175 || !(v174 >= sUnitBox.lower.x)) || !(v174 <= sUnitBox.upper.x)) || !(v173 >= sUnitBox.lower.y)) || !(v173 <= sUnitBox.upper.y)) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t144 = end.z - start.z;
                                                                float v176;
                                                                float v177;
                                                                bool v178;
                                                                if (t144 < 1e-05f && t144 > -1e-05f) {
                                                                    v176 = t25;
                                                                    v177 = v167;
                                                                    v178 = false;
                                                                } else {
                                                                    float t145 = (sUnitBox.upper.z - start.z) / t144;
                                                                    v176 = t145 * (end.y - start.y) + start.y;
                                                                    v177 = t145 * (end.x - start.x) + start.x;
                                                                    v178 = true;
                                                                }
                                                                if ((((!v178 || !(v177 >= sUnitBox.lower.x)) || !(v177 <= sUnitBox.upper.x)) || !(v176 >= sUnitBox.lower.y)) || !(v176 <= sUnitBox.upper.y)) {
                                                                    return false;
                                                                }
                                                                return true;
                                                            }
                                                        }
                                                        return false;
                                                    }
                                                    return true;
                                                } else {
                                                    if (start.z < sUnitBox.lower.z) {
                                                        float t146 = end.z - start.z;
                                                        float v179;
                                                        float v180;
                                                        bool v181;
                                                        if (t146 < 1e-05f && t146 > -1e-05f) {
                                                            v179 = t25;
                                                            v180 = sUnitBox.lower.z;
                                                            v181 = false;
                                                        } else {
                                                            float t147 = (sUnitBox.lower.z - start.z) / t146;
                                                            v179 = t147 * (end.y - start.y) + start.y;
                                                            v180 = t147 * (end.x - start.x) + start.x;
                                                            v181 = true;
                                                        }
                                                        if ((((!v181 || !(v180 >= sUnitBox.lower.x)) || !(v180 <= sUnitBox.upper.x)) || !(v179 >= sUnitBox.lower.y)) || !(v179 <= sUnitBox.upper.y)) {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t148 = end.z - start.z;
                                                                float v182;
                                                                float v183;
                                                                bool v184;
                                                                if (t148 < 1e-05f && t148 > -1e-05f) {
                                                                    v182 = v179;
                                                                    v183 = v180;
                                                                    v184 = false;
                                                                } else {
                                                                    float t149 = (sUnitBox.upper.z - start.z) / t148;
                                                                    v182 = t149 * (end.y - start.y) + start.y;
                                                                    v183 = t149 * (end.x - start.x) + start.x;
                                                                    v184 = true;
                                                                }
                                                                if ((((!v184 || !(v183 >= sUnitBox.lower.x)) || !(v183 <= sUnitBox.upper.x)) || !(v182 >= sUnitBox.lower.y)) || !(v182 <= sUnitBox.upper.y)) {
                                                                    return false;
                                                                }
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    } else {
                                                        if (start.z > sUnitBox.upper.z) {
                                                            float t150 = end.z - start.z;
                                                            float v185;
                                                            float v186;
                                                            bool v187;
                                                            if (t150 < 1e-05f && t150 > -1e-05f) {
                                                                v185 = t25;
                                                                v186 = sUnitBox.lower.z;
                                                                v187 = false;
                                                            } else {
                                                                float t151 = (sUnitBox.upper.z - start.z) / t150;
                                                                v185 = t151 * (end.y - start.y) + start.y;
                                                                v186 = t151 * (end.x - start.x) + start.x;
                                                                v187 = true;
                                                            }
                                                            if ((((!v187 || !(v186 >= sUnitBox.lower.x)) || !(v186 <= sUnitBox.upper.x)) || !(v185 >= sUnitBox.lower.y)) || !(v185 <= sUnitBox.upper.y)) {
                                                                return false;
                                                            }
                                                            return true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    return false;
                                }
                                return false;
                            }
                            return false;
                        }
                        return false;
                    }
                    return false;
                }
                return false;
            }
            return false;
        }
        return true;
    }
    return true;
}
#endif
