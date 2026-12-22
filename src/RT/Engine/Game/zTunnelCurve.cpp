// 0x801C7280, size 0x10, line 24
void World::_OGTunnelCurveEntity::Deactivate() {
    this->Destroy();
}

// 0x801C7290, size 0x50, line 24
void World::_OGTunnelCurveEntity::Destroy() {
    this->~_OGTunnelCurveEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C7340, size 0x8, line 24
void World::_OGTunnelCurveSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C7350, size 0x4C, line 24
World::EntityStub *World::_OGTunnelCurveSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C73A0, size 0x18, line 24
void World::_OGTunnelCurveSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C73C0, size 0x64, line 24
World::Entity *World::_OGTunnelCurveSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World20_OGTunnelCurveEntity;
        *(int *)t1 = 0x49d30000;
    }
    return (World::Entity *)t1;
}

// 0x801C7470, size 0x68, line 33
void zTunnelCurve::Init(void *ent, void *inAsset) {
    if (ent) {
        *(int *)((char *)ent + 0x1c) = (int)__vt__12zTunnelCurve;
        __ct__6xNurbsFv(((char *)ent + 0x24));
    }
    ((VObj_1C_2_6D01 *)ent)->f2(inAsset);
}

// 0x801C74E0, size 0x1C, line 39
void TunnelCurveEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_3_7B53 *)a1)->f3(a0);
}

// 0x801C7500, size 0xA4, line 44
void zTunnelCurve::Init(Sext::zTunnelCurveAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = TunnelCurveEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
    unsigned long long t1 = inAsset->CurveID.internalUid;
    this->curve.Create((Sext::Curve *)xSTFindAsset(t1, 0));
    Sext::zTunnelCurveAsset *t2 = this->asset;
    this->prevPlayerU = 1e+38f;
    this->prevCamU = 1e+38f;
    unsigned int t3 = t2->OrientationBeads.count << 4;
    this->beadDirections = (xQuat *)xMemAlloc((Memory::GlobalHeapEnum)0, t3, 0, (eMemMgrTag)6);
    this->CalculateBeadDirections();
}

// 0x801C75B0, size 0x49C, line 83
// TODO: void zTunnelCurve::CalculateBeadDirections()
//   locals: unsigned int i; xMat3x3 result; xMat3x3 rotMat; float alignment; xVec3 at; xVec3 right; xVec3 up

#ifdef NON_MATCHING
// 0x801C7A50, size 0x40C, line 164. Compiles, but does not match the original code.
void zTunnelCurve::GetMatrixFromOffset(float u, xMat3x3 *mat) {
    xQuat q;
    Sext::zTunnelCurveAsset *t1 = this->asset;
    unsigned int t2 = t1->OrientationBeads.count;
    int v5;
    int v6;
    if (t2 > 0) {
        int end = -1;
        unsigned int i = 0;
        int start = -1;
        for (int i3 = 0; i3 < t2; i3++) {
            unsigned int t4 = t1->OrientationBeads.data._p;
            unsigned int v1;
            if (u >= *(float *)((char *)t4 + i * 12)) {
                v1 = i;
            } else {
                v1 = start;
            }
            float t5 = *(float *)((char *)t4 + i * 12);
            unsigned int v4;
            if (u < t5) {
                unsigned int v3;
                if (end == -1) {
                    v3 = i;
                } else {
                    unsigned int v2;
                    if (t5 < *(float *)((char *)t1->OrientationBeads.data._p + end * 12)) {
                        v2 = i;
                    } else {
                        v2 = end;
                    }
                    v3 = v2;
                }
                v4 = v3;
            } else {
                v4 = end;
            }
            end = v4;
            i++;
            start = v1;
        }
        v5 = end;
        v6 = start;
    } else {
        v5 = -1;
        v6 = -1;
    }
    int v10;
    int v11;
    if (v6 == -1 && v5 == -1) {
        v10 = 0;
        v11 = 0;
    } else {
        int v8;
        int v9;
        if (v6 == -1) {
            v8 = v5;
            v9 = v5;
        } else {
            int v7;
            if (v5 == -1) {
                v7 = v6;
            } else {
                v7 = v5;
            }
            v8 = v7;
            v9 = v6;
        }
        v10 = v8;
        v11 = v9;
    }
    if (v11 == v10) {
        xQuatToMat(&this->beadDirections[v11], mat);
    } else {
        unsigned int t6 = t1->OrientationBeads.data._p;
        xQuat *t7 = this->beadDirections;
        float t8 = *(float *)((char *)t6 + v11 * 12);
        xQuatSlerp(&q, &t7[v11], &t7[v10], (u - t8) / (*(float *)((char *)t6 + v10 * 12) - t8));
        xQuatNormalize(&q, &q);
        xQuatToMat(&q, mat);
    }
    this->curve.evaluate(u, 1, mat->at);
    float t9 = mat->at.y;
    float t10 = mat->at.x;
    float t12 = mat->at.z;
    float t13 = t12 * t12 + (t10 * t10 + t9 * t9);
    if (!(t13 < 9.9999994e-11f)) {
        float t14 = 1.0f / (t13 * xrsqrt(t13));
        float n12 = mat->at.x * t14;
        float n13 = mat->at.y * t14;
        float n14 = mat->at.z * t14;
        mat->at.x = n12;
        mat->at.y = n13;
        mat->at.z = n14;
    }
    float t15 = mat->up.y;
    float t16 = mat->at.x;
    float t17 = mat->at.y;
    float t18 = mat->up.z;
    float t19 = mat->up.x;
    float t20 = mat->at.z;
    float t21 = t19 * t17 - t16 * t15;
    float t22 = t15 * t20 - t17 * t18;
    float n15 = t21;
    float n16 = t22;
    float n17 = t18 * t16 - t20 * t19;
    float n18 = t20 * t22 - t21 * t16;
    float n19 = t16 * (t18 * t16 - t20 * t19) - t22 * t17;
    float n20 = t17 * t21 - (t18 * t16 - t20 * t19) * t20;
    mat->right.z = n15;
    float t23 = t18 * t16 - t20 * t19;
    mat->right.x = n16;
    float t24 = t20 * t22 - t21 * t16;
    mat->right.y = n17;
    float t25 = t16 * t23 - t22 * t17;
    mat->up.y = n18;
    float t26 = t24 * t24;
    float t27 = t17 * t21 - t23 * t20;
    mat->up.z = n19;
    mat->up.x = n20;
    float t28 = t25 * t25 + (t27 * t27 + t26);
    if (!(t28 < 9.9999994e-11f)) {
        float t29 = 1.0f / (t28 * xrsqrt(t28));
        float n21 = mat->up.x * t29;
        float n22 = mat->up.y * t29;
        float n23 = mat->up.z * t29;
        mat->up.x = n21;
        mat->up.y = n22;
        mat->up.z = n23;
    }
    float t30 = mat->right.y;
    float t31 = mat->right.x;
    float t32 = mat->right.z;
    float t33 = t32 * t32 + (t31 * t31 + t30 * t30);
    if (!(t33 < 9.9999994e-11f)) {
        float t34 = 1.0f / (t33 * xrsqrt(t33));
        float n24 = mat->right.x * t34;
        float n25 = mat->right.y * t34;
        float n26 = mat->right.z * t34;
        mat->right.x = n24;
        mat->right.y = n25;
        mat->right.z = n26;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C7E60, size 0x98, line 224. Compiles, but does not match the original code.
void zTunnelCurve::UpdatePlayer(const xVec3 &a0, bool a1) {
    float u;
    xVec3 posOnCurve;
    xVec3 tmp1 = this->curve.project_point(a0, &u, &this->playerDistToCurve, this->prevPlayerU, -1.0f, -1.0f);
    this->prevPlayerU = u;
    *((int *)&posOnCurve) = *((int *)&tmp1);
    *(int *)((char *)&posOnCurve + 0x4) = *(int *)((char *)&tmp1 + 0x4);
    *(int *)((char *)&posOnCurve + 0x8) = *(int *)((char *)&tmp1 + 0x8);
    this->GetMatrixFromOffset(u, &this->playerMat);
    this->playerMat.pos.x = posOnCurve.x;
    this->playerMat.pos.y = posOnCurve.y;
    this->playerMat.pos.z = posOnCurve.z;
}
#endif

#ifdef NON_MATCHING
// 0x801C7F00, size 0x98, line 263. Compiles, but does not match the original code.
void zTunnelCurve::UpdateCamera(const xVec3 &a0) {
    float dist;
    float u;
    xVec3 posOnCurve;
    xVec3 tmp1 = this->curve.project_point(a0, &u, &dist, this->prevCamU, -1.0f, -1.0f);
    this->prevCamU = u;
    *((int *)&posOnCurve) = *((int *)&tmp1);
    *(int *)((char *)&posOnCurve + 0x4) = *(int *)((char *)&tmp1 + 0x4);
    *(int *)((char *)&posOnCurve + 0x8) = *(int *)((char *)&tmp1 + 0x8);
    this->GetMatrixFromOffset(u, &this->cameraMat);
    this->cameraMat.pos.x = posOnCurve.x;
    this->cameraMat.pos.y = posOnCurve.y;
    this->cameraMat.pos.z = posOnCurve.z;
}
#endif

// 0x801C7FA0, size 0x14, line 278
void zTunnelCurve::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 != 0x389e01c0) {
        return;
    }
    this->CalculateBeadDirections();
}
