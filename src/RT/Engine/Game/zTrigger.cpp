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
int d__ __attribute__((aligned(16))); (void)d__;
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
void zTriggerInit(zTrigger *ent, xEntAsset *a1) {
    a1->baseFlags |= 32;
    zEntInit(ent, a1, 0x498b0000);
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 292, 0, (eMemMgrTag)66);
    ent->frame = (xEntFrame *)t1;
    memset(t1, 0, 292);
    xEntAsset *t2 = ent->asset;
    zTriggerSetFrameFromTransform(ent);
    ent->move = 0;
    ent->update = (void (*)(xEnt *, xScene *, float))zTriggerUpdate;
    ent->eventFunc = zTriggerEventCB;
    ent->linkArray = (LinkAsset *)((char *)t2 + 0xfc);
    ent->entered = 0;
    xEntDriveInit(&ent->drive, ent);
    ent->drive.flags = 2;
    if ((unsigned int)*(int *)((char *)t2 + 0x14c) == 1) {
        xMat3x3 mat;
        xMat3x3Euler(&mat, *(float *)((char *)t2 + 0x140), *(float *)((char *)t2 + 0x144), *(float *)((char *)t2 + 0x148));
        xVec3Copy(&ent->trigDir, &mat.at);
    }
}

#ifdef NON_MATCHING
// 0x801C56B0, size 0x44, line 168. Compiles, but does not match the original code.
void zTriggerUpdate(zTrigger *a0, xScene *a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (!a0->driver) {
        xEntDriveUpdate(&a0->drive, a1, a2);
    } else {
        xEntMove(a0, a1, a2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C5700, size 0x244, line 289. Compiles, but does not match the original code.
bool zTrigger::PointIntersects(const xVec3 &a0) const {
    if (!this->subType) {
        xVec3 xformVec;
        xIsect isect;
        xformVec.x = a0.x - this->frame->mat.pos.x;
        xformVec.y = a0.y - this->frame->mat.pos.y;
        xformVec.z = a0.z - this->frame->mat.pos.z;
        float t1 = this->frame->mat.at.x * this->frame->mat.at.x + this->frame->mat.at.y * this->frame->mat.at.y;
        float t2 = this->frame->mat.at.z;
        float t3 = this->frame->mat.at.x * xformVec.x + this->frame->mat.at.y * xformVec.y;
        float t4 = this->frame->mat.up.z * this->frame->mat.up.z + (this->frame->mat.up.x * this->frame->mat.up.x + this->frame->mat.up.y * this->frame->mat.up.y);
        float t5 = this->frame->mat.up.z * xformVec.z + (this->frame->mat.up.x * xformVec.x + this->frame->mat.up.y * xformVec.y);
        xformVec.x = (this->frame->mat.right.z * xformVec.z + (this->frame->mat.right.x * xformVec.x + this->frame->mat.right.y * xformVec.y)) / (this->frame->mat.right.z * this->frame->mat.right.z + (this->frame->mat.right.x * this->frame->mat.right.x + this->frame->mat.right.y * this->frame->mat.right.y));
        xformVec.y = t5 / t4;
        xformVec.z = (t2 * xformVec.z + t3) / (t2 * t2 + t1);
        iBoxIsectVec(&sUnitBox, &xformVec, &isect);
        return isect.penned <= 0.0f;
    }
    switch (this->subType) {
    case 1: {
        xSphere sphere;
        xIsect isect_2;
        sphere.center = this->frame->mat.pos;
        sphere.r = *(float *)((char *)this->asset + 0x11c);
        iSphereIsectVec(&sphere, &a0, &isect_2);
        return isect_2.penned <= 0.0f;
    }
    case 2: {
        xCylinder cylinder;
        xIsect isect_3;
        cylinder.center.x = *(float *)((char *)this->asset + 0x110);
        cylinder.center.y = *(float *)((char *)this->asset + 0x114);
        cylinder.center.z = *(float *)((char *)this->asset + 0x118);
        cylinder.r = *(float *)((char *)this->asset + 0x11c);
        cylinder.h = *(float *)((char *)this->asset + 0x120);
        iCylinderIsectVec(&cylinder, &a0, &isect_3);
        return isect_3.penned <= 0.0f;
    }
    case 3: {
        xSphere sphere_2;
        xIsect isect_4;
        sphere_2.center.x = *(float *)((char *)this->asset + 0x110);
        sphere_2.center.y = *(float *)((char *)this->asset + 0x114);
        sphere_2.center.z = *(float *)((char *)this->asset + 0x118);
        sphere_2.r = *(float *)((char *)this->asset + 0x11c);
        iSphereIsectVec(&sphere_2, &a0, &isect_4);
        return isect_4.penned <= 0.0f;
    }
    case 4:
        return this->polygonBounds->IsPointInVolume(&a0);
    default:
        return false;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C5950, size 0x29C, line 369. Compiles, but does not match the original code.
void zTriggerEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *genericParams) {
    xBase *toParamWidgetPtr;
    int t1;
    IDBasePair *t2;
    int v1;
    int i;
    int v2;
    xBase *t3;
    int t4;
    float mt;
    xBase *toParamWidgetPtr_2;
    int t5;
    IDBasePair *t6;
    int v3;
    int i1;
    int v4;
    xBase *t7;
    int t8;
    float mt_2;
    float t9;
    float fadeTime;
    switch (a2) {
    case -1464258489:
    case 949879232: {
        ((zTrigger *)a1)->entered = 0;
        zEntReset((zEnt *)a1);
        if (((zTrigger *)a1)->subType) {
            switch (((zTrigger *)a1)->subType) {
            case 4:
                ((VObj_1C_4_663C *)((zTrigger *)a1)->polygonBounds)->f4();
                break;
            case 1:
                zTriggerSetFrameFromTransform((zTrigger *)a1);
                break;
            }
        } else {
            zTriggerSetFrameFromTransform((zTrigger *)a1);
        }
        break;
    }
    case 1380725613: {
        toParamWidgetPtr = 0;
        if (genericParams && ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            t1 = scobj_size;
            t2 = scobj_idbps;
            v1 = (unsigned int)((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid & (t1 - 1);
            for (i = 0; i < t1; i++) {
                t3 = t2[v1].base;
                if (!t3) {
                    toParamWidgetPtr = 0;
                    goto lab24_1;
                }
                if (!(t3->id != ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid)) {
                    toParamWidgetPtr = t3;
                    goto lab24_1;
                }
                t4 = v1 + 1;
                v2 = 0;
                if (t4 != t1) {
                    v2 = t4;
                }
                v1 = v2;
            }
            toParamWidgetPtr = 0;
            lab24_1:;
        }
        if (!((zTrigger *)a1)->driver && toParamWidgetPtr) {
            mt = 1e-05f;
            if (genericParams && *(float *)genericParams != 0.0f) {
                mt = *(float *)genericParams;
            }
            xEntDriveMount((xEntDrive *)((char *)a1 + 0xc0), (xEnt *)toParamWidgetPtr, mt);
        }
        break;
    }
    case 472259971: {
        toParamWidgetPtr_2 = 0;
        if (genericParams && ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            t5 = scobj_size;
            t6 = scobj_idbps;
            v3 = (unsigned int)((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid & (t5 - 1);
            for (i1 = 0; i1 < t5; i1++) {
                t7 = t6[v3].base;
                if (!t7) {
                    toParamWidgetPtr_2 = 0;
                    goto lab41_2;
                }
                if (!(t7->id != ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid)) {
                    toParamWidgetPtr_2 = t7;
                    goto lab41_2;
                }
                t8 = v3 + 1;
                v4 = 0;
                if (t8 != t5) {
                    v4 = t8;
                }
                v3 = v4;
            }
            toParamWidgetPtr_2 = 0;
            lab41_2:;
            if (!toParamWidgetPtr_2) {
                toParamWidgetPtr_2 = (xBase *)xSTFindAsset(((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid, 0);
            }
        }
        if (toParamWidgetPtr_2) {
            mt_2 = 1e-05f;
            t9 = *(float *)genericParams;
            if (t9 != 0.0f) {
                mt_2 = t9;
            }
            xEntDriveDismount((xEntDrive *)((char *)a1 + 0xc0), mt_2);
        }
        break;
    }
    case 757863071: {
        if (genericParams) {
            fadeTime = 0.0f;
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C5BF0, size 0x7DC, line 879. Compiles, but does not match the original code.
bool xRayHitsTrigger(const xVec3 &a0, const xVec3 &a1, const xMat4x3 &a2, bool &a3) {
    xBox *b = &sUnitBox;
    float t1 = (a2.right.z * (a1.z - a2.pos.z) + (a2.right.x * (a1.x - a2.pos.x) + a2.right.y * (a1.y - a2.pos.y))) / (a2.right.z * a2.right.z + (a2.right.x * a2.right.x + a2.right.y * a2.right.y));
    xVec3 start;
    xVec3 end;
    end.x = t1;
    float t2 = (a2.up.z * (a1.z - a2.pos.z) + (a2.up.x * (a1.x - a2.pos.x) + a2.up.y * (a1.y - a2.pos.y))) / (a2.up.z * a2.up.z + (a2.up.x * a2.up.x + a2.up.y * a2.up.y));
    end.y = t2;
    float hit_x;
    float hit_y;
    float hit_z;
    hit_z = a2.at.z * a2.at.z + (a2.at.x * a2.at.x + a2.at.y * a2.at.y);
    hit_y = (a2.at.z * (a1.z - a2.pos.z) + (a2.at.x * (a1.x - a2.pos.x) + a2.at.y * (a1.y - a2.pos.y))) / hit_z;
    end.z = hit_y;
    start.x = (a2.right.z * (a0.z - a2.pos.z) + (a2.right.x * (a0.x - a2.pos.x) + a2.right.y * (a0.y - a2.pos.y))) / (a2.right.z * a2.right.z + (a2.right.x * a2.right.x + a2.right.y * a2.right.y));
    start.y = (a2.up.z * (a0.z - a2.pos.z) + (a2.up.x * (a0.x - a2.pos.x) + a2.up.y * (a0.y - a2.pos.y))) / (a2.up.z * a2.up.z + (a2.up.x * a2.up.x + a2.up.y * a2.up.y));
    hit_x = (a2.at.z * (a0.z - a2.pos.z) + (a2.at.x * (a0.x - a2.pos.x) + a2.at.y * (a0.y - a2.pos.y))) / hit_z;
    start.z = hit_x;
    int v1 = 0;
    if (t1 <= sUnitBox.upper.x) {
        hit_x = b->lower.x;
        if (t1 >= hit_x) {
            hit_x = b->upper.y;
            if (t2 <= hit_x) {
                hit_x = b->lower.y;
                if (t2 >= hit_x) {
                    hit_x = b->upper.z;
                    if (hit_y <= hit_x) {
                        hit_x = b->lower.z;
                        if (hit_y >= hit_x) {
                            v1 = 1;
                        }
                    }
                }
            }
        }
    }
    a3 = v1;
    if ((unsigned int)v1 == 1) {
        return true;
    }
    float t3 = start.x;
    if (t3 <= b->upper.x && t3 >= b->lower.x && start.y <= b->upper.y && start.y >= b->lower.y && start.z <= b->upper.z && start.z >= b->lower.z) {
        return true;
    }
    float t4 = b->lower.x;
    if (start.x < t4 && end.x < t4) {
        return false;
    }
    float t5 = b->upper.x;
    if (start.x > t5 && end.x > t5) {
        return false;
    }
    float t6 = b->lower.y;
    if (start.y < t6 && end.y < t6) {
        return false;
    }
    float t7 = b->upper.y;
    if (start.y > t7 && end.y > t7) {
        return false;
    }
    float t8 = b->lower.z;
    if (start.z < t8 && end.z < t8) {
        return false;
    }
    float t9 = b->upper.z;
    if (start.z > t9 && end.z > t9) {
        return false;
    }
    float t10 = b->lower.x;
    if (start.x < t10) {
        float t11 = end.x - start.x;
        int v2;
        if (t11 < 1e-05f && t11 > -1e-05f) {
            v2 = 0;
        } else {
            v2 = 1;
            hit_y = (t10 - start.x) / t11 * (end.y - start.y) + start.y;
            hit_z = (t10 - start.x) / t11 * (end.z - start.z) + start.z;
        }
        if (v2 && hit_y >= b->lower.y && hit_y <= b->upper.y && hit_z >= b->lower.z && hit_z <= b->upper.z) {
            return true;
        }
    }
    float t12 = b->upper.x;
    if (start.x > t12) {
        float t13 = end.x - start.x;
        int v3;
        if (t13 < 1e-05f && t13 > -1e-05f) {
            v3 = 0;
        } else {
            v3 = 1;
            hit_y = (t12 - start.x) / t13 * (end.y - start.y) + start.y;
            hit_z = (t12 - start.x) / t13 * (end.z - start.z) + start.z;
        }
        if (v3 && hit_y >= b->lower.y && hit_y <= b->upper.y && hit_z >= b->lower.z && hit_z <= b->upper.z) {
            return true;
        }
    }
    float t14 = b->lower.y;
    if (start.y < t14) {
        float t15 = end.y - start.y;
        int v4;
        if (t15 < 1e-05f && t15 > -1e-05f) {
            v4 = 0;
        } else {
            v4 = 1;
            hit_x = (t14 - start.y) / t15 * (end.x - start.x) + start.x;
            hit_z = (t14 - start.y) / t15 * (end.z - start.z) + start.z;
        }
        if (v4 && hit_x >= b->lower.x && hit_x <= b->upper.x && hit_z >= b->lower.z && hit_z <= b->upper.z) {
            return true;
        }
    }
    float t16 = b->upper.y;
    if (start.y > t16) {
        float t17 = end.y - start.y;
        int v5;
        if (t17 < 1e-05f && t17 > -1e-05f) {
            v5 = 0;
        } else {
            v5 = 1;
            hit_x = (t16 - start.y) / t17 * (end.x - start.x) + start.x;
            hit_z = (t16 - start.y) / t17 * (end.z - start.z) + start.z;
        }
        if (v5 && hit_x >= b->lower.x && hit_x <= b->upper.x && hit_z >= b->lower.z && hit_z <= b->upper.z) {
            return true;
        }
    }
    float t18 = b->lower.z;
    if (start.z < t18) {
        float t19 = end.z - start.z;
        int v6;
        if (t19 < 1e-05f && t19 > -1e-05f) {
            v6 = 0;
        } else {
            v6 = 1;
            hit_x = (t18 - start.z) / t19 * (end.x - start.x) + start.x;
            hit_y = (t18 - start.z) / t19 * (end.y - start.y) + start.y;
        }
        if (v6 && hit_x >= b->lower.x && hit_x <= b->upper.x && hit_y >= b->lower.y && hit_y <= b->upper.y) {
            return true;
        }
    }
    float t20 = b->upper.z;
    if (start.z > t20) {
        float t21 = end.z - start.z;
        int v7;
        if (t21 < 1e-05f && t21 > -1e-05f) {
            v7 = 0;
        } else {
            v7 = 1;
            hit_x = (t20 - start.z) / t21 * (end.x - start.x) + start.x;
            hit_y = (t20 - start.z) / t21 * (end.y - start.y) + start.y;
        }
        if (v7 && hit_x >= b->lower.x && hit_x <= b->upper.x && hit_y >= b->lower.y && hit_y <= b->upper.y) {
            return true;
        }
    }
    return false;
}
#endif
