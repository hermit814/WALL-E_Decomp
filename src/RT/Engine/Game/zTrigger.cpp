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
// TODO: World::EntityStub * World::_OGTriggerOGSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C53B0, size 0x18, line 41
void World::_OGTriggerOGSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C53D0, size 0x64, line 41
// TODO: World::Entity * World::_OGTriggerOGSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C5480, size 0x4, line 66
void zTriggerInit(void *a0, void *a1) {
    zTriggerInit((zTrigger *)a0, (xEntAsset *)a1);
}

// 0x801C5490, size 0x124, line 73
// TODO: void @unnamed@WAD03_cpp@::zTriggerSetFrameFromTransform(zTrigger *)
//   locals: Math::Vector4 row_3; Math::Vector4 row_2; Math::Vector4 row_1

// 0x801C55C0, size 0xEC, line 105
// TODO: void zTriggerInit(zTrigger *, xEntAsset *)
//   locals: xMat3x3 mat

#ifdef NON_MATCHING
// 0x801C56B0, size 0x44, line 168. Compiles, but does not match the original code.
void zTriggerUpdate(zTrigger *a0, xScene *a1, float a2) {
    if (a0->driver) {
        xEntMove(a0, a1, a2);
    } else {
        xEntDriveUpdate(&a0->drive, a1, a2);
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
    float t1 = a1.y;
    float t2 = a2.pos.y;
    float t3 = a2.right.y;
    float t4 = t1 - t2;
    float t5 = a2.up.y;
    float t6 = a0.y - t2;
    float t7 = a2.at.y;
    float t8 = a2.right.x;
    float t9 = t7 * t7;
    float t10 = a1.x;
    float t11 = t5 * t5;
    float t12 = a2.pos.x;
    float t13 = t10 - t12;
    float t14 = a2.up.x;
    float t15 = t3 * t4;
    float t16 = a2.pos.z;
    float t17 = a0.x - t12;
    float t18 = t5 * t4;
    float t19 = a2.at.x;
    float t20 = t7 * t4;
    float t21 = a2.right.z;
    float t22 = t8 * t13 + t15;
    float t23 = a1.z;
    float t24 = t7 * t6;
    float t25 = a2.up.z;
    float t26 = t19 * t19 + t9;
    float t27 = t19 * t13 + t20;
    float t28 = t14 * t13 + t18;
    float t29 = t5 * t6;
    float t30 = sUnitBox.upper.x;
    float t31 = a0.z - t16;
    float t32 = t14 * t17 + t29;
    float t33 = t19 * t17 + t24;
    float t34 = t23 - t16;
    float t35 = t14 * t14 + t11;
    float t36 = a2.at.z;
    float t37 = t21 * t21 + (t8 * t8 + t3 * t3);
    float t38 = t25 * t34 + t28;
    float t39 = t21 * t34 + t22;
    start.x = (t21 * t31 + (t8 * t17 + t3 * t6)) / t37;
    float t40 = t39 / t37;
    end.x = t40;
    float t41 = t25 * t25 + t35;
    float t42 = t25 * t31 + t32;
    float t43 = t36 * t34 + t27;
    float t44 = t38 / t41;
    end.y = t44;
    start.y = t42 / t41;
    float t45 = t36 * t36 + t26;
    float t46 = t36 * t31 + t33;
    float t47 = t43 / t45;
    end.z = t47;
    start.z = t46 / t45;
    int v1;
    if (t40 <= t30 && t40 >= sUnitBox.lower.x && t44 <= sUnitBox.upper.y && t44 >= sUnitBox.lower.y && t47 <= sUnitBox.upper.z && t47 >= sUnitBox.lower.z) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    a3 = v1;
    if (v1 != 1) {
        if (((((start.x > sUnitBox.upper.x || start.x < sUnitBox.lower.x) || start.y > sUnitBox.upper.y) || start.y < sUnitBox.lower.y) || start.z > sUnitBox.upper.z) || start.z < sUnitBox.lower.z) {
            if (!(start.x < sUnitBox.lower.x) || end.x >= sUnitBox.lower.x) {
                if (!(start.x > sUnitBox.upper.x) || end.x <= sUnitBox.upper.x) {
                    if (!(start.y < sUnitBox.lower.y) || end.y >= sUnitBox.lower.y) {
                        if (!(start.y > sUnitBox.upper.y) || end.y <= sUnitBox.upper.y) {
                            if (!(start.z < sUnitBox.lower.z) || end.z >= sUnitBox.lower.z) {
                                if (!(start.z > sUnitBox.upper.z) || !(end.z > sUnitBox.upper.z)) {
                                    if (start.x < sUnitBox.lower.x) {
                                        float t48 = end.x - start.x;
                                        float hit_y;
                                        int v2;
                                        float hit_z;
                                        if (t48 < 1e-05f && t48 > -1e-05f) {
                                            hit_y = t47;
                                            v2 = 0;
                                            hit_z = t45;
                                        } else {
                                            float t49 = (sUnitBox.lower.x - start.x) / t48;
                                            hit_y = t49 * (end.y - start.y) + start.y;
                                            v2 = 1;
                                            hit_z = t49 * (end.z - start.z) + start.z;
                                        }
                                        if ((((!v2 || hit_y < sUnitBox.lower.y) || hit_y > sUnitBox.upper.y) || hit_z < sUnitBox.lower.z) || hit_z > sUnitBox.upper.z) {
                                            if (start.x > sUnitBox.upper.x) {
                                                float t50 = end.x - start.x;
                                                float v3;
                                                int v4;
                                                float v5;
                                                if (t50 < 1e-05f && t50 > -1e-05f) {
                                                    v3 = hit_y;
                                                    v4 = 0;
                                                    v5 = hit_z;
                                                } else {
                                                    float t51 = (sUnitBox.upper.x - start.x) / t50;
                                                    v3 = t51 * (end.y - start.y) + start.y;
                                                    v4 = 1;
                                                    v5 = t51 * (end.z - start.z) + start.z;
                                                }
                                                if ((((!v4 || v3 < sUnitBox.lower.y) || v3 > sUnitBox.upper.y) || v5 < sUnitBox.lower.z) || v5 > sUnitBox.upper.z) {
                                                    if (start.y < sUnitBox.lower.y) {
                                                        float t52 = end.y - start.y;
                                                        int v6;
                                                        float v7;
                                                        float hit_x;
                                                        if (t52 < 1e-05f && t52 > -1e-05f) {
                                                            v6 = 0;
                                                            v7 = v5;
                                                            hit_x = sUnitBox.lower.z;
                                                        } else {
                                                            float t53 = (sUnitBox.lower.y - start.y) / t52;
                                                            v6 = 1;
                                                            v7 = t53 * (end.z - start.z) + start.z;
                                                            hit_x = t53 * (end.x - start.x) + start.x;
                                                        }
                                                        if ((((!v6 || hit_x < sUnitBox.lower.x) || hit_x > sUnitBox.upper.x) || v7 < sUnitBox.lower.z) || v7 > sUnitBox.upper.z) {
                                                            if (start.y > sUnitBox.upper.y) {
                                                                float t54 = end.y - start.y;
                                                                int v8;
                                                                float v9;
                                                                float v10;
                                                                if (t54 < 1e-05f && t54 > -1e-05f) {
                                                                    v8 = 0;
                                                                    v9 = v7;
                                                                    v10 = hit_x;
                                                                } else {
                                                                    float t55 = (sUnitBox.upper.y - start.y) / t54;
                                                                    v8 = 1;
                                                                    v9 = t55 * (end.z - start.z) + start.z;
                                                                    v10 = t55 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v8 || v10 < sUnitBox.lower.x) || v10 > sUnitBox.upper.x) || v9 < sUnitBox.lower.z) || v9 > sUnitBox.upper.z) {
                                                                    if (start.z < sUnitBox.lower.z) {
                                                                        float t56 = end.z - start.z;
                                                                        float v11;
                                                                        int v12;
                                                                        float v13;
                                                                        if (t56 < 1e-05f && t56 > -1e-05f) {
                                                                            v11 = v3;
                                                                            v12 = 0;
                                                                            v13 = v10;
                                                                        } else {
                                                                            float t57 = (sUnitBox.lower.z - start.z) / t56;
                                                                            v11 = t57 * (end.y - start.y) + start.y;
                                                                            v12 = 1;
                                                                            v13 = t57 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v12 || v13 < sUnitBox.lower.x) || v13 > sUnitBox.upper.x) || v11 < sUnitBox.lower.y) || v11 > sUnitBox.upper.y) {
                                                                            if (start.z > sUnitBox.upper.z) {
                                                                                float t58 = end.z - start.z;
                                                                                float v14;
                                                                                int v15;
                                                                                float v16;
                                                                                if (t58 < 1e-05f && t58 > -1e-05f) {
                                                                                    v14 = v11;
                                                                                    v15 = 0;
                                                                                    v16 = v13;
                                                                                } else {
                                                                                    float t59 = (sUnitBox.upper.z - start.z) / t58;
                                                                                    v14 = t59 * (end.y - start.y) + start.y;
                                                                                    v15 = 1;
                                                                                    v16 = t59 * (end.x - start.x) + start.x;
                                                                                }
                                                                                if ((((!v15 || v16 < sUnitBox.lower.x) || v16 > sUnitBox.upper.x) || v14 < sUnitBox.lower.y) || v14 > sUnitBox.upper.y) {
                                                                                    return false;
                                                                                }
                                                                                return true;
                                                                            }
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    } else {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t60 = end.z - start.z;
                                                                            float v17;
                                                                            int v18;
                                                                            float v19;
                                                                            if (t60 < 1e-05f && t60 > -1e-05f) {
                                                                                v17 = v3;
                                                                                v18 = 0;
                                                                                v19 = v10;
                                                                            } else {
                                                                                float t61 = (sUnitBox.upper.z - start.z) / t60;
                                                                                v17 = t61 * (end.y - start.y) + start.y;
                                                                                v18 = 1;
                                                                                v19 = t61 * (end.x - start.x) + start.x;
                                                                            }
                                                                            if ((((!v18 || v19 < sUnitBox.lower.x) || v19 > sUnitBox.upper.x) || v17 < sUnitBox.lower.y) || v17 > sUnitBox.upper.y) {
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
                                                                    float t62 = end.z - start.z;
                                                                    float v20;
                                                                    int v21;
                                                                    float v22;
                                                                    if (t62 < 1e-05f && t62 > -1e-05f) {
                                                                        v20 = v3;
                                                                        v21 = 0;
                                                                        v22 = hit_x;
                                                                    } else {
                                                                        float t63 = (sUnitBox.lower.z - start.z) / t62;
                                                                        v20 = t63 * (end.y - start.y) + start.y;
                                                                        v21 = 1;
                                                                        v22 = t63 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v21 || v22 < sUnitBox.lower.x) || v22 > sUnitBox.upper.x) || v20 < sUnitBox.lower.y) || v20 > sUnitBox.upper.y) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t64 = end.z - start.z;
                                                                            float v23;
                                                                            int v24;
                                                                            float v25;
                                                                            if (t64 < 1e-05f && t64 > -1e-05f) {
                                                                                v23 = v20;
                                                                                v24 = 0;
                                                                                v25 = v22;
                                                                            } else {
                                                                                float t65 = (sUnitBox.upper.z - start.z) / t64;
                                                                                v23 = t65 * (end.y - start.y) + start.y;
                                                                                v24 = 1;
                                                                                v25 = t65 * (end.x - start.x) + start.x;
                                                                            }
                                                                            if ((((!v24 || v25 < sUnitBox.lower.x) || v25 > sUnitBox.upper.x) || v23 < sUnitBox.lower.y) || v23 > sUnitBox.upper.y) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                } else {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t66 = end.z - start.z;
                                                                        float v26;
                                                                        int v27;
                                                                        float v28;
                                                                        if (t66 < 1e-05f && t66 > -1e-05f) {
                                                                            v26 = v3;
                                                                            v27 = 0;
                                                                            v28 = hit_x;
                                                                        } else {
                                                                            float t67 = (sUnitBox.upper.z - start.z) / t66;
                                                                            v26 = t67 * (end.y - start.y) + start.y;
                                                                            v27 = 1;
                                                                            v28 = t67 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v27 || v28 < sUnitBox.lower.x) || v28 > sUnitBox.upper.x) || v26 < sUnitBox.lower.y) || v26 > sUnitBox.upper.y) {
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
                                                            float t68 = end.y - start.y;
                                                            int v29;
                                                            float v30;
                                                            float v31;
                                                            if (t68 < 1e-05f && t68 > -1e-05f) {
                                                                v29 = 0;
                                                                v30 = v5;
                                                                v31 = sUnitBox.lower.z;
                                                            } else {
                                                                float t69 = (sUnitBox.upper.y - start.y) / t68;
                                                                v29 = 1;
                                                                v30 = t69 * (end.z - start.z) + start.z;
                                                                v31 = t69 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v29 || v31 < sUnitBox.lower.x) || v31 > sUnitBox.upper.x) || v30 < sUnitBox.lower.z) || v30 > sUnitBox.upper.z) {
                                                                if (start.z < sUnitBox.lower.z) {
                                                                    float t70 = end.z - start.z;
                                                                    float v32;
                                                                    int v33;
                                                                    float v34;
                                                                    if (t70 < 1e-05f && t70 > -1e-05f) {
                                                                        v32 = v3;
                                                                        v33 = 0;
                                                                        v34 = v31;
                                                                    } else {
                                                                        float t71 = (sUnitBox.lower.z - start.z) / t70;
                                                                        v32 = t71 * (end.y - start.y) + start.y;
                                                                        v33 = 1;
                                                                        v34 = t71 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v33 || v34 < sUnitBox.lower.x) || v34 > sUnitBox.upper.x) || v32 < sUnitBox.lower.y) || v32 > sUnitBox.upper.y) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t72 = end.z - start.z;
                                                                            float v35;
                                                                            int v36;
                                                                            float v37;
                                                                            if (t72 < 1e-05f && t72 > -1e-05f) {
                                                                                v35 = v32;
                                                                                v36 = 0;
                                                                                v37 = v34;
                                                                            } else {
                                                                                float t73 = (sUnitBox.upper.z - start.z) / t72;
                                                                                v35 = t73 * (end.y - start.y) + start.y;
                                                                                v36 = 1;
                                                                                v37 = t73 * (end.x - start.x) + start.x;
                                                                            }
                                                                            if ((((!v36 || v37 < sUnitBox.lower.x) || v37 > sUnitBox.upper.x) || v35 < sUnitBox.lower.y) || v35 > sUnitBox.upper.y) {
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
                                                                        float v38;
                                                                        int v39;
                                                                        float v40;
                                                                        if (t74 < 1e-05f && t74 > -1e-05f) {
                                                                            v38 = v3;
                                                                            v39 = 0;
                                                                            v40 = v31;
                                                                        } else {
                                                                            float t75 = (sUnitBox.upper.z - start.z) / t74;
                                                                            v38 = t75 * (end.y - start.y) + start.y;
                                                                            v39 = 1;
                                                                            v40 = t75 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v39 || v40 < sUnitBox.lower.x) || v40 > sUnitBox.upper.x) || v38 < sUnitBox.lower.y) || v38 > sUnitBox.upper.y) {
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
                                                                float t76 = end.z - start.z;
                                                                float v41;
                                                                int v42;
                                                                float v43;
                                                                if (t76 < 1e-05f && t76 > -1e-05f) {
                                                                    v41 = v3;
                                                                    v42 = 0;
                                                                    v43 = sUnitBox.lower.z;
                                                                } else {
                                                                    float t77 = (sUnitBox.lower.z - start.z) / t76;
                                                                    v41 = t77 * (end.y - start.y) + start.y;
                                                                    v42 = 1;
                                                                    v43 = t77 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v42 || v43 < sUnitBox.lower.x) || v43 > sUnitBox.upper.x) || v41 < sUnitBox.lower.y) || v41 > sUnitBox.upper.y) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t78 = end.z - start.z;
                                                                        float v44;
                                                                        int v45;
                                                                        float v46;
                                                                        if (t78 < 1e-05f && t78 > -1e-05f) {
                                                                            v44 = v41;
                                                                            v45 = 0;
                                                                            v46 = v43;
                                                                        } else {
                                                                            float t79 = (sUnitBox.upper.z - start.z) / t78;
                                                                            v44 = t79 * (end.y - start.y) + start.y;
                                                                            v45 = 1;
                                                                            v46 = t79 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v45 || v46 < sUnitBox.lower.x) || v46 > sUnitBox.upper.x) || v44 < sUnitBox.lower.y) || v44 > sUnitBox.upper.y) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t80 = end.z - start.z;
                                                                    float v47;
                                                                    int v48;
                                                                    float v49;
                                                                    if (t80 < 1e-05f && t80 > -1e-05f) {
                                                                        v47 = v3;
                                                                        v48 = 0;
                                                                        v49 = sUnitBox.lower.z;
                                                                    } else {
                                                                        float t81 = (sUnitBox.upper.z - start.z) / t80;
                                                                        v47 = t81 * (end.y - start.y) + start.y;
                                                                        v48 = 1;
                                                                        v49 = t81 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v48 || v49 < sUnitBox.lower.x) || v49 > sUnitBox.upper.x) || v47 < sUnitBox.lower.y) || v47 > sUnitBox.upper.y) {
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
                                                    float t82 = end.y - start.y;
                                                    int v50;
                                                    float v51;
                                                    float v52;
                                                    if (t82 < 1e-05f && t82 > -1e-05f) {
                                                        v50 = 0;
                                                        v51 = hit_z;
                                                        v52 = sUnitBox.lower.z;
                                                    } else {
                                                        float t83 = (sUnitBox.lower.y - start.y) / t82;
                                                        v50 = 1;
                                                        v51 = t83 * (end.z - start.z) + start.z;
                                                        v52 = t83 * (end.x - start.x) + start.x;
                                                    }
                                                    if ((((!v50 || v52 < sUnitBox.lower.x) || v52 > sUnitBox.upper.x) || v51 < sUnitBox.lower.z) || v51 > sUnitBox.upper.z) {
                                                        if (start.y > sUnitBox.upper.y) {
                                                            float t84 = end.y - start.y;
                                                            int v53;
                                                            float v54;
                                                            float v55;
                                                            if (t84 < 1e-05f && t84 > -1e-05f) {
                                                                v53 = 0;
                                                                v54 = v51;
                                                                v55 = v52;
                                                            } else {
                                                                float t85 = (sUnitBox.upper.y - start.y) / t84;
                                                                v53 = 1;
                                                                v54 = t85 * (end.z - start.z) + start.z;
                                                                v55 = t85 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v53 || v55 < sUnitBox.lower.x) || v55 > sUnitBox.upper.x) || v54 < sUnitBox.lower.z) || v54 > sUnitBox.upper.z) {
                                                                if (start.z < sUnitBox.lower.z) {
                                                                    float t86 = end.z - start.z;
                                                                    float v56;
                                                                    int v57;
                                                                    float v58;
                                                                    if (t86 < 1e-05f && t86 > -1e-05f) {
                                                                        v56 = hit_y;
                                                                        v57 = 0;
                                                                        v58 = v55;
                                                                    } else {
                                                                        float t87 = (sUnitBox.lower.z - start.z) / t86;
                                                                        v56 = t87 * (end.y - start.y) + start.y;
                                                                        v57 = 1;
                                                                        v58 = t87 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v57 || v58 < sUnitBox.lower.x) || v58 > sUnitBox.upper.x) || v56 < sUnitBox.lower.y) || v56 > sUnitBox.upper.y) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t88 = end.z - start.z;
                                                                            float v59;
                                                                            int v60;
                                                                            float v61;
                                                                            if (t88 < 1e-05f && t88 > -1e-05f) {
                                                                                v59 = v56;
                                                                                v60 = 0;
                                                                                v61 = v58;
                                                                            } else {
                                                                                float t89 = (sUnitBox.upper.z - start.z) / t88;
                                                                                v59 = t89 * (end.y - start.y) + start.y;
                                                                                v60 = 1;
                                                                                v61 = t89 * (end.x - start.x) + start.x;
                                                                            }
                                                                            if ((((!v60 || v61 < sUnitBox.lower.x) || v61 > sUnitBox.upper.x) || v59 < sUnitBox.lower.y) || v59 > sUnitBox.upper.y) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                } else {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t90 = end.z - start.z;
                                                                        float v62;
                                                                        int v63;
                                                                        float v64;
                                                                        if (t90 < 1e-05f && t90 > -1e-05f) {
                                                                            v62 = hit_y;
                                                                            v63 = 0;
                                                                            v64 = v55;
                                                                        } else {
                                                                            float t91 = (sUnitBox.upper.z - start.z) / t90;
                                                                            v62 = t91 * (end.y - start.y) + start.y;
                                                                            v63 = 1;
                                                                            v64 = t91 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v63 || v64 < sUnitBox.lower.x) || v64 > sUnitBox.upper.x) || v62 < sUnitBox.lower.y) || v62 > sUnitBox.upper.y) {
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
                                                                float t92 = end.z - start.z;
                                                                float v65;
                                                                int v66;
                                                                float v67;
                                                                if (t92 < 1e-05f && t92 > -1e-05f) {
                                                                    v65 = hit_y;
                                                                    v66 = 0;
                                                                    v67 = v52;
                                                                } else {
                                                                    float t93 = (sUnitBox.lower.z - start.z) / t92;
                                                                    v65 = t93 * (end.y - start.y) + start.y;
                                                                    v66 = 1;
                                                                    v67 = t93 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v66 || v67 < sUnitBox.lower.x) || v67 > sUnitBox.upper.x) || v65 < sUnitBox.lower.y) || v65 > sUnitBox.upper.y) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t94 = end.z - start.z;
                                                                        float v68;
                                                                        int v69;
                                                                        float v70;
                                                                        if (t94 < 1e-05f && t94 > -1e-05f) {
                                                                            v68 = v65;
                                                                            v69 = 0;
                                                                            v70 = v67;
                                                                        } else {
                                                                            float t95 = (sUnitBox.upper.z - start.z) / t94;
                                                                            v68 = t95 * (end.y - start.y) + start.y;
                                                                            v69 = 1;
                                                                            v70 = t95 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v69 || v70 < sUnitBox.lower.x) || v70 > sUnitBox.upper.x) || v68 < sUnitBox.lower.y) || v68 > sUnitBox.upper.y) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t96 = end.z - start.z;
                                                                    float v71;
                                                                    int v72;
                                                                    float v73;
                                                                    if (t96 < 1e-05f && t96 > -1e-05f) {
                                                                        v71 = hit_y;
                                                                        v72 = 0;
                                                                        v73 = v52;
                                                                    } else {
                                                                        float t97 = (sUnitBox.upper.z - start.z) / t96;
                                                                        v71 = t97 * (end.y - start.y) + start.y;
                                                                        v72 = 1;
                                                                        v73 = t97 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v72 || v73 < sUnitBox.lower.x) || v73 > sUnitBox.upper.x) || v71 < sUnitBox.lower.y) || v71 > sUnitBox.upper.y) {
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
                                                        float t98 = end.y - start.y;
                                                        int v74;
                                                        float v75;
                                                        float v76;
                                                        if (t98 < 1e-05f && t98 > -1e-05f) {
                                                            v74 = 0;
                                                            v75 = hit_z;
                                                            v76 = sUnitBox.lower.z;
                                                        } else {
                                                            float t99 = (sUnitBox.upper.y - start.y) / t98;
                                                            v74 = 1;
                                                            v75 = t99 * (end.z - start.z) + start.z;
                                                            v76 = t99 * (end.x - start.x) + start.x;
                                                        }
                                                        if ((((!v74 || v76 < sUnitBox.lower.x) || v76 > sUnitBox.upper.x) || v75 < sUnitBox.lower.z) || v75 > sUnitBox.upper.z) {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t100 = end.z - start.z;
                                                                float v77;
                                                                int v78;
                                                                float v79;
                                                                if (t100 < 1e-05f && t100 > -1e-05f) {
                                                                    v77 = hit_y;
                                                                    v78 = 0;
                                                                    v79 = v76;
                                                                } else {
                                                                    float t101 = (sUnitBox.lower.z - start.z) / t100;
                                                                    v77 = t101 * (end.y - start.y) + start.y;
                                                                    v78 = 1;
                                                                    v79 = t101 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v78 || v79 < sUnitBox.lower.x) || v79 > sUnitBox.upper.x) || v77 < sUnitBox.lower.y) || v77 > sUnitBox.upper.y) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t102 = end.z - start.z;
                                                                        float v80;
                                                                        int v81;
                                                                        float v82;
                                                                        if (t102 < 1e-05f && t102 > -1e-05f) {
                                                                            v80 = v77;
                                                                            v81 = 0;
                                                                            v82 = v79;
                                                                        } else {
                                                                            float t103 = (sUnitBox.upper.z - start.z) / t102;
                                                                            v80 = t103 * (end.y - start.y) + start.y;
                                                                            v81 = 1;
                                                                            v82 = t103 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v81 || v82 < sUnitBox.lower.x) || v82 > sUnitBox.upper.x) || v80 < sUnitBox.lower.y) || v80 > sUnitBox.upper.y) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t104 = end.z - start.z;
                                                                    float v83;
                                                                    int v84;
                                                                    float v85;
                                                                    if (t104 < 1e-05f && t104 > -1e-05f) {
                                                                        v83 = hit_y;
                                                                        v84 = 0;
                                                                        v85 = v76;
                                                                    } else {
                                                                        float t105 = (sUnitBox.upper.z - start.z) / t104;
                                                                        v83 = t105 * (end.y - start.y) + start.y;
                                                                        v84 = 1;
                                                                        v85 = t105 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v84 || v85 < sUnitBox.lower.x) || v85 > sUnitBox.upper.x) || v83 < sUnitBox.lower.y) || v83 > sUnitBox.upper.y) {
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
                                                            float t106 = end.z - start.z;
                                                            float v86;
                                                            int v87;
                                                            float v88;
                                                            if (t106 < 1e-05f && t106 > -1e-05f) {
                                                                v86 = hit_y;
                                                                v87 = 0;
                                                                v88 = sUnitBox.lower.z;
                                                            } else {
                                                                float t107 = (sUnitBox.lower.z - start.z) / t106;
                                                                v86 = t107 * (end.y - start.y) + start.y;
                                                                v87 = 1;
                                                                v88 = t107 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v87 || v88 < sUnitBox.lower.x) || v88 > sUnitBox.upper.x) || v86 < sUnitBox.lower.y) || v86 > sUnitBox.upper.y) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t108 = end.z - start.z;
                                                                    float v89;
                                                                    int v90;
                                                                    float v91;
                                                                    if (t108 < 1e-05f && t108 > -1e-05f) {
                                                                        v89 = v86;
                                                                        v90 = 0;
                                                                        v91 = v88;
                                                                    } else {
                                                                        float t109 = (sUnitBox.upper.z - start.z) / t108;
                                                                        v89 = t109 * (end.y - start.y) + start.y;
                                                                        v90 = 1;
                                                                        v91 = t109 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v90 || v91 < sUnitBox.lower.x) || v91 > sUnitBox.upper.x) || v89 < sUnitBox.lower.y) || v89 > sUnitBox.upper.y) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t110 = end.z - start.z;
                                                                float v92;
                                                                int v93;
                                                                float v94;
                                                                if (t110 < 1e-05f && t110 > -1e-05f) {
                                                                    v92 = hit_y;
                                                                    v93 = 0;
                                                                    v94 = sUnitBox.lower.z;
                                                                } else {
                                                                    float t111 = (sUnitBox.upper.z - start.z) / t110;
                                                                    v92 = t111 * (end.y - start.y) + start.y;
                                                                    v93 = 1;
                                                                    v94 = t111 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v93 || v94 < sUnitBox.lower.x) || v94 > sUnitBox.upper.x) || v92 < sUnitBox.lower.y) || v92 > sUnitBox.upper.y) {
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
                                            float t112 = end.x - start.x;
                                            float v95;
                                            int v96;
                                            float v97;
                                            if (t112 < 1e-05f && t112 > -1e-05f) {
                                                v95 = t47;
                                                v96 = 0;
                                                v97 = t45;
                                            } else {
                                                float t113 = (sUnitBox.upper.x - start.x) / t112;
                                                v95 = t113 * (end.y - start.y) + start.y;
                                                v96 = 1;
                                                v97 = t113 * (end.z - start.z) + start.z;
                                            }
                                            if ((((!v96 || v95 < sUnitBox.lower.y) || v95 > sUnitBox.upper.y) || v97 < sUnitBox.lower.z) || v97 > sUnitBox.upper.z) {
                                                if (start.y < sUnitBox.lower.y) {
                                                    float t114 = end.y - start.y;
                                                    int v98;
                                                    float v99;
                                                    float v100;
                                                    if (t114 < 1e-05f && t114 > -1e-05f) {
                                                        v98 = 0;
                                                        v99 = v97;
                                                        v100 = sUnitBox.lower.z;
                                                    } else {
                                                        float t115 = (sUnitBox.lower.y - start.y) / t114;
                                                        v98 = 1;
                                                        v99 = t115 * (end.z - start.z) + start.z;
                                                        v100 = t115 * (end.x - start.x) + start.x;
                                                    }
                                                    if ((((!v98 || v100 < sUnitBox.lower.x) || v100 > sUnitBox.upper.x) || v99 < sUnitBox.lower.z) || v99 > sUnitBox.upper.z) {
                                                        if (start.y > sUnitBox.upper.y) {
                                                            float t116 = end.y - start.y;
                                                            int v101;
                                                            float v102;
                                                            float v103;
                                                            if (t116 < 1e-05f && t116 > -1e-05f) {
                                                                v101 = 0;
                                                                v102 = v99;
                                                                v103 = v100;
                                                            } else {
                                                                float t117 = (sUnitBox.upper.y - start.y) / t116;
                                                                v101 = 1;
                                                                v102 = t117 * (end.z - start.z) + start.z;
                                                                v103 = t117 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v101 || v103 < sUnitBox.lower.x) || v103 > sUnitBox.upper.x) || v102 < sUnitBox.lower.z) || v102 > sUnitBox.upper.z) {
                                                                if (start.z < sUnitBox.lower.z) {
                                                                    float t118 = end.z - start.z;
                                                                    float v104;
                                                                    int v105;
                                                                    float v106;
                                                                    if (t118 < 1e-05f && t118 > -1e-05f) {
                                                                        v104 = v95;
                                                                        v105 = 0;
                                                                        v106 = v103;
                                                                    } else {
                                                                        float t119 = (sUnitBox.lower.z - start.z) / t118;
                                                                        v104 = t119 * (end.y - start.y) + start.y;
                                                                        v105 = 1;
                                                                        v106 = t119 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v105 || v106 < sUnitBox.lower.x) || v106 > sUnitBox.upper.x) || v104 < sUnitBox.lower.y) || v104 > sUnitBox.upper.y) {
                                                                        if (start.z > sUnitBox.upper.z) {
                                                                            float t120 = end.z - start.z;
                                                                            float v107;
                                                                            int v108;
                                                                            float v109;
                                                                            if (t120 < 1e-05f && t120 > -1e-05f) {
                                                                                v107 = v104;
                                                                                v108 = 0;
                                                                                v109 = v106;
                                                                            } else {
                                                                                float t121 = (sUnitBox.upper.z - start.z) / t120;
                                                                                v107 = t121 * (end.y - start.y) + start.y;
                                                                                v108 = 1;
                                                                                v109 = t121 * (end.x - start.x) + start.x;
                                                                            }
                                                                            if ((((!v108 || v109 < sUnitBox.lower.x) || v109 > sUnitBox.upper.x) || v107 < sUnitBox.lower.y) || v107 > sUnitBox.upper.y) {
                                                                                return false;
                                                                            }
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                } else {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t122 = end.z - start.z;
                                                                        float v110;
                                                                        int v111;
                                                                        float v112;
                                                                        if (t122 < 1e-05f && t122 > -1e-05f) {
                                                                            v110 = v95;
                                                                            v111 = 0;
                                                                            v112 = v103;
                                                                        } else {
                                                                            float t123 = (sUnitBox.upper.z - start.z) / t122;
                                                                            v110 = t123 * (end.y - start.y) + start.y;
                                                                            v111 = 1;
                                                                            v112 = t123 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v111 || v112 < sUnitBox.lower.x) || v112 > sUnitBox.upper.x) || v110 < sUnitBox.lower.y) || v110 > sUnitBox.upper.y) {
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
                                                                float t124 = end.z - start.z;
                                                                float v113;
                                                                int v114;
                                                                float v115;
                                                                if (t124 < 1e-05f && t124 > -1e-05f) {
                                                                    v113 = v95;
                                                                    v114 = 0;
                                                                    v115 = v100;
                                                                } else {
                                                                    float t125 = (sUnitBox.lower.z - start.z) / t124;
                                                                    v113 = t125 * (end.y - start.y) + start.y;
                                                                    v114 = 1;
                                                                    v115 = t125 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v114 || v115 < sUnitBox.lower.x) || v115 > sUnitBox.upper.x) || v113 < sUnitBox.lower.y) || v113 > sUnitBox.upper.y) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t126 = end.z - start.z;
                                                                        float v116;
                                                                        int v117;
                                                                        float v118;
                                                                        if (t126 < 1e-05f && t126 > -1e-05f) {
                                                                            v116 = v113;
                                                                            v117 = 0;
                                                                            v118 = v115;
                                                                        } else {
                                                                            float t127 = (sUnitBox.upper.z - start.z) / t126;
                                                                            v116 = t127 * (end.y - start.y) + start.y;
                                                                            v117 = 1;
                                                                            v118 = t127 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v117 || v118 < sUnitBox.lower.x) || v118 > sUnitBox.upper.x) || v116 < sUnitBox.lower.y) || v116 > sUnitBox.upper.y) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t128 = end.z - start.z;
                                                                    float v119;
                                                                    int v120;
                                                                    float v121;
                                                                    if (t128 < 1e-05f && t128 > -1e-05f) {
                                                                        v119 = v95;
                                                                        v120 = 0;
                                                                        v121 = v100;
                                                                    } else {
                                                                        float t129 = (sUnitBox.upper.z - start.z) / t128;
                                                                        v119 = t129 * (end.y - start.y) + start.y;
                                                                        v120 = 1;
                                                                        v121 = t129 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v120 || v121 < sUnitBox.lower.x) || v121 > sUnitBox.upper.x) || v119 < sUnitBox.lower.y) || v119 > sUnitBox.upper.y) {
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
                                                        float t130 = end.y - start.y;
                                                        int v122;
                                                        float v123;
                                                        float v124;
                                                        if (t130 < 1e-05f && t130 > -1e-05f) {
                                                            v122 = 0;
                                                            v123 = v97;
                                                            v124 = sUnitBox.lower.z;
                                                        } else {
                                                            float t131 = (sUnitBox.upper.y - start.y) / t130;
                                                            v122 = 1;
                                                            v123 = t131 * (end.z - start.z) + start.z;
                                                            v124 = t131 * (end.x - start.x) + start.x;
                                                        }
                                                        if ((((!v122 || v124 < sUnitBox.lower.x) || v124 > sUnitBox.upper.x) || v123 < sUnitBox.lower.z) || v123 > sUnitBox.upper.z) {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t132 = end.z - start.z;
                                                                float v125;
                                                                int v126;
                                                                float v127;
                                                                if (t132 < 1e-05f && t132 > -1e-05f) {
                                                                    v125 = v95;
                                                                    v126 = 0;
                                                                    v127 = v124;
                                                                } else {
                                                                    float t133 = (sUnitBox.lower.z - start.z) / t132;
                                                                    v125 = t133 * (end.y - start.y) + start.y;
                                                                    v126 = 1;
                                                                    v127 = t133 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v126 || v127 < sUnitBox.lower.x) || v127 > sUnitBox.upper.x) || v125 < sUnitBox.lower.y) || v125 > sUnitBox.upper.y) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t134 = end.z - start.z;
                                                                        float v128;
                                                                        int v129;
                                                                        float v130;
                                                                        if (t134 < 1e-05f && t134 > -1e-05f) {
                                                                            v128 = v125;
                                                                            v129 = 0;
                                                                            v130 = v127;
                                                                        } else {
                                                                            float t135 = (sUnitBox.upper.z - start.z) / t134;
                                                                            v128 = t135 * (end.y - start.y) + start.y;
                                                                            v129 = 1;
                                                                            v130 = t135 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v129 || v130 < sUnitBox.lower.x) || v130 > sUnitBox.upper.x) || v128 < sUnitBox.lower.y) || v128 > sUnitBox.upper.y) {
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
                                                                    float v131;
                                                                    int v132;
                                                                    float v133;
                                                                    if (t136 < 1e-05f && t136 > -1e-05f) {
                                                                        v131 = v95;
                                                                        v132 = 0;
                                                                        v133 = v124;
                                                                    } else {
                                                                        float t137 = (sUnitBox.upper.z - start.z) / t136;
                                                                        v131 = t137 * (end.y - start.y) + start.y;
                                                                        v132 = 1;
                                                                        v133 = t137 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v132 || v133 < sUnitBox.lower.x) || v133 > sUnitBox.upper.x) || v131 < sUnitBox.lower.y) || v131 > sUnitBox.upper.y) {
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
                                                            float t138 = end.z - start.z;
                                                            float v134;
                                                            int v135;
                                                            float v136;
                                                            if (t138 < 1e-05f && t138 > -1e-05f) {
                                                                v134 = v95;
                                                                v135 = 0;
                                                                v136 = sUnitBox.lower.z;
                                                            } else {
                                                                float t139 = (sUnitBox.lower.z - start.z) / t138;
                                                                v134 = t139 * (end.y - start.y) + start.y;
                                                                v135 = 1;
                                                                v136 = t139 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v135 || v136 < sUnitBox.lower.x) || v136 > sUnitBox.upper.x) || v134 < sUnitBox.lower.y) || v134 > sUnitBox.upper.y) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t140 = end.z - start.z;
                                                                    float v137;
                                                                    int v138;
                                                                    float v139;
                                                                    if (t140 < 1e-05f && t140 > -1e-05f) {
                                                                        v137 = v134;
                                                                        v138 = 0;
                                                                        v139 = v136;
                                                                    } else {
                                                                        float t141 = (sUnitBox.upper.z - start.z) / t140;
                                                                        v137 = t141 * (end.y - start.y) + start.y;
                                                                        v138 = 1;
                                                                        v139 = t141 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v138 || v139 < sUnitBox.lower.x) || v139 > sUnitBox.upper.x) || v137 < sUnitBox.lower.y) || v137 > sUnitBox.upper.y) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t142 = end.z - start.z;
                                                                float v140;
                                                                int v141;
                                                                float v142;
                                                                if (t142 < 1e-05f && t142 > -1e-05f) {
                                                                    v140 = v95;
                                                                    v141 = 0;
                                                                    v142 = sUnitBox.lower.z;
                                                                } else {
                                                                    float t143 = (sUnitBox.upper.z - start.z) / t142;
                                                                    v140 = t143 * (end.y - start.y) + start.y;
                                                                    v141 = 1;
                                                                    v142 = t143 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v141 || v142 < sUnitBox.lower.x) || v142 > sUnitBox.upper.x) || v140 < sUnitBox.lower.y) || v140 > sUnitBox.upper.y) {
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
                                                float t144 = end.y - start.y;
                                                int v143;
                                                float v144;
                                                float v145;
                                                if (t144 < 1e-05f && t144 > -1e-05f) {
                                                    v143 = 0;
                                                    v144 = t45;
                                                    v145 = sUnitBox.lower.z;
                                                } else {
                                                    float t145 = (sUnitBox.lower.y - start.y) / t144;
                                                    v143 = 1;
                                                    v144 = t145 * (end.z - start.z) + start.z;
                                                    v145 = t145 * (end.x - start.x) + start.x;
                                                }
                                                if ((((!v143 || v145 < sUnitBox.lower.x) || v145 > sUnitBox.upper.x) || v144 < sUnitBox.lower.z) || v144 > sUnitBox.upper.z) {
                                                    if (start.y > sUnitBox.upper.y) {
                                                        float t146 = end.y - start.y;
                                                        int v146;
                                                        float v147;
                                                        float v148;
                                                        if (t146 < 1e-05f && t146 > -1e-05f) {
                                                            v146 = 0;
                                                            v147 = v144;
                                                            v148 = v145;
                                                        } else {
                                                            float t147 = (sUnitBox.upper.y - start.y) / t146;
                                                            v146 = 1;
                                                            v147 = t147 * (end.z - start.z) + start.z;
                                                            v148 = t147 * (end.x - start.x) + start.x;
                                                        }
                                                        if ((((!v146 || v148 < sUnitBox.lower.x) || v148 > sUnitBox.upper.x) || v147 < sUnitBox.lower.z) || v147 > sUnitBox.upper.z) {
                                                            if (start.z < sUnitBox.lower.z) {
                                                                float t148 = end.z - start.z;
                                                                float v149;
                                                                int v150;
                                                                float v151;
                                                                if (t148 < 1e-05f && t148 > -1e-05f) {
                                                                    v149 = t47;
                                                                    v150 = 0;
                                                                    v151 = v148;
                                                                } else {
                                                                    float t149 = (sUnitBox.lower.z - start.z) / t148;
                                                                    v149 = t149 * (end.y - start.y) + start.y;
                                                                    v150 = 1;
                                                                    v151 = t149 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v150 || v151 < sUnitBox.lower.x) || v151 > sUnitBox.upper.x) || v149 < sUnitBox.lower.y) || v149 > sUnitBox.upper.y) {
                                                                    if (start.z > sUnitBox.upper.z) {
                                                                        float t150 = end.z - start.z;
                                                                        float v152;
                                                                        int v153;
                                                                        float v154;
                                                                        if (t150 < 1e-05f && t150 > -1e-05f) {
                                                                            v152 = v149;
                                                                            v153 = 0;
                                                                            v154 = v151;
                                                                        } else {
                                                                            float t151 = (sUnitBox.upper.z - start.z) / t150;
                                                                            v152 = t151 * (end.y - start.y) + start.y;
                                                                            v153 = 1;
                                                                            v154 = t151 * (end.x - start.x) + start.x;
                                                                        }
                                                                        if ((((!v153 || v154 < sUnitBox.lower.x) || v154 > sUnitBox.upper.x) || v152 < sUnitBox.lower.y) || v152 > sUnitBox.upper.y) {
                                                                            return false;
                                                                        }
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return true;
                                                            } else {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t152 = end.z - start.z;
                                                                    float v155;
                                                                    int v156;
                                                                    float v157;
                                                                    if (t152 < 1e-05f && t152 > -1e-05f) {
                                                                        v155 = t47;
                                                                        v156 = 0;
                                                                        v157 = v148;
                                                                    } else {
                                                                        float t153 = (sUnitBox.upper.z - start.z) / t152;
                                                                        v155 = t153 * (end.y - start.y) + start.y;
                                                                        v156 = 1;
                                                                        v157 = t153 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v156 || v157 < sUnitBox.lower.x) || v157 > sUnitBox.upper.x) || v155 < sUnitBox.lower.y) || v155 > sUnitBox.upper.y) {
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
                                                            float t154 = end.z - start.z;
                                                            float v158;
                                                            int v159;
                                                            float v160;
                                                            if (t154 < 1e-05f && t154 > -1e-05f) {
                                                                v158 = t47;
                                                                v159 = 0;
                                                                v160 = v145;
                                                            } else {
                                                                float t155 = (sUnitBox.lower.z - start.z) / t154;
                                                                v158 = t155 * (end.y - start.y) + start.y;
                                                                v159 = 1;
                                                                v160 = t155 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v159 || v160 < sUnitBox.lower.x) || v160 > sUnitBox.upper.x) || v158 < sUnitBox.lower.y) || v158 > sUnitBox.upper.y) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t156 = end.z - start.z;
                                                                    float v161;
                                                                    int v162;
                                                                    float v163;
                                                                    if (t156 < 1e-05f && t156 > -1e-05f) {
                                                                        v161 = v158;
                                                                        v162 = 0;
                                                                        v163 = v160;
                                                                    } else {
                                                                        float t157 = (sUnitBox.upper.z - start.z) / t156;
                                                                        v161 = t157 * (end.y - start.y) + start.y;
                                                                        v162 = 1;
                                                                        v163 = t157 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v162 || v163 < sUnitBox.lower.x) || v163 > sUnitBox.upper.x) || v161 < sUnitBox.lower.y) || v161 > sUnitBox.upper.y) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t158 = end.z - start.z;
                                                                float v164;
                                                                int v165;
                                                                float v166;
                                                                if (t158 < 1e-05f && t158 > -1e-05f) {
                                                                    v164 = t47;
                                                                    v165 = 0;
                                                                    v166 = v145;
                                                                } else {
                                                                    float t159 = (sUnitBox.upper.z - start.z) / t158;
                                                                    v164 = t159 * (end.y - start.y) + start.y;
                                                                    v165 = 1;
                                                                    v166 = t159 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v165 || v166 < sUnitBox.lower.x) || v166 > sUnitBox.upper.x) || v164 < sUnitBox.lower.y) || v164 > sUnitBox.upper.y) {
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
                                                    float t160 = end.y - start.y;
                                                    int v167;
                                                    float v168;
                                                    float v169;
                                                    if (t160 < 1e-05f && t160 > -1e-05f) {
                                                        v167 = 0;
                                                        v168 = t45;
                                                        v169 = sUnitBox.lower.z;
                                                    } else {
                                                        float t161 = (sUnitBox.upper.y - start.y) / t160;
                                                        v167 = 1;
                                                        v168 = t161 * (end.z - start.z) + start.z;
                                                        v169 = t161 * (end.x - start.x) + start.x;
                                                    }
                                                    if ((((!v167 || v169 < sUnitBox.lower.x) || v169 > sUnitBox.upper.x) || v168 < sUnitBox.lower.z) || v168 > sUnitBox.upper.z) {
                                                        if (start.z < sUnitBox.lower.z) {
                                                            float t162 = end.z - start.z;
                                                            float v170;
                                                            int v171;
                                                            float v172;
                                                            if (t162 < 1e-05f && t162 > -1e-05f) {
                                                                v170 = t47;
                                                                v171 = 0;
                                                                v172 = v169;
                                                            } else {
                                                                float t163 = (sUnitBox.lower.z - start.z) / t162;
                                                                v170 = t163 * (end.y - start.y) + start.y;
                                                                v171 = 1;
                                                                v172 = t163 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v171 || v172 < sUnitBox.lower.x) || v172 > sUnitBox.upper.x) || v170 < sUnitBox.lower.y) || v170 > sUnitBox.upper.y) {
                                                                if (start.z > sUnitBox.upper.z) {
                                                                    float t164 = end.z - start.z;
                                                                    float v173;
                                                                    int v174;
                                                                    float v175;
                                                                    if (t164 < 1e-05f && t164 > -1e-05f) {
                                                                        v173 = v170;
                                                                        v174 = 0;
                                                                        v175 = v172;
                                                                    } else {
                                                                        float t165 = (sUnitBox.upper.z - start.z) / t164;
                                                                        v173 = t165 * (end.y - start.y) + start.y;
                                                                        v174 = 1;
                                                                        v175 = t165 * (end.x - start.x) + start.x;
                                                                    }
                                                                    if ((((!v174 || v175 < sUnitBox.lower.x) || v175 > sUnitBox.upper.x) || v173 < sUnitBox.lower.y) || v173 > sUnitBox.upper.y) {
                                                                        return false;
                                                                    }
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return true;
                                                        } else {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t166 = end.z - start.z;
                                                                float v176;
                                                                int v177;
                                                                float v178;
                                                                if (t166 < 1e-05f && t166 > -1e-05f) {
                                                                    v176 = t47;
                                                                    v177 = 0;
                                                                    v178 = v169;
                                                                } else {
                                                                    float t167 = (sUnitBox.upper.z - start.z) / t166;
                                                                    v176 = t167 * (end.y - start.y) + start.y;
                                                                    v177 = 1;
                                                                    v178 = t167 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v177 || v178 < sUnitBox.lower.x) || v178 > sUnitBox.upper.x) || v176 < sUnitBox.lower.y) || v176 > sUnitBox.upper.y) {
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
                                                        float t168 = end.z - start.z;
                                                        float v179;
                                                        int v180;
                                                        float v181;
                                                        if (t168 < 1e-05f && t168 > -1e-05f) {
                                                            v179 = t47;
                                                            v180 = 0;
                                                            v181 = sUnitBox.lower.z;
                                                        } else {
                                                            float t169 = (sUnitBox.lower.z - start.z) / t168;
                                                            v179 = t169 * (end.y - start.y) + start.y;
                                                            v180 = 1;
                                                            v181 = t169 * (end.x - start.x) + start.x;
                                                        }
                                                        if ((((!v180 || v181 < sUnitBox.lower.x) || v181 > sUnitBox.upper.x) || v179 < sUnitBox.lower.y) || v179 > sUnitBox.upper.y) {
                                                            if (start.z > sUnitBox.upper.z) {
                                                                float t170 = end.z - start.z;
                                                                float v182;
                                                                int v183;
                                                                float v184;
                                                                if (t170 < 1e-05f && t170 > -1e-05f) {
                                                                    v182 = v179;
                                                                    v183 = 0;
                                                                    v184 = v181;
                                                                } else {
                                                                    float t171 = (sUnitBox.upper.z - start.z) / t170;
                                                                    v182 = t171 * (end.y - start.y) + start.y;
                                                                    v183 = 1;
                                                                    v184 = t171 * (end.x - start.x) + start.x;
                                                                }
                                                                if ((((!v183 || v184 < sUnitBox.lower.x) || v184 > sUnitBox.upper.x) || v182 < sUnitBox.lower.y) || v182 > sUnitBox.upper.y) {
                                                                    return false;
                                                                }
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    } else {
                                                        if (start.z > sUnitBox.upper.z) {
                                                            float t172 = end.z - start.z;
                                                            float v185;
                                                            int v186;
                                                            float v187;
                                                            if (t172 < 1e-05f && t172 > -1e-05f) {
                                                                v185 = t47;
                                                                v186 = 0;
                                                                v187 = sUnitBox.lower.z;
                                                            } else {
                                                                float t173 = (sUnitBox.upper.z - start.z) / t172;
                                                                v185 = t173 * (end.y - start.y) + start.y;
                                                                v186 = 1;
                                                                v187 = t173 * (end.x - start.x) + start.x;
                                                            }
                                                            if ((((!v186 || v187 < sUnitBox.lower.x) || v187 > sUnitBox.upper.x) || v185 < sUnitBox.lower.y) || v185 > sUnitBox.upper.y) {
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
