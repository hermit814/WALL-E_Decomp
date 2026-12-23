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

#ifdef NON_MATCHING
// 0x801C75B0, size 0x49C, line 83. Compiles, but does not match the original code.
void zTunnelCurve::CalculateBeadDirections() {
    unsigned int i = 0;
    xVec3 up;
    xVec3 right;
    xVec3 at;
    float alignment;
    xMat3x3 rotMat;
    xMat3x3 result;
    for (; i < this->asset->OrientationBeads.count; i++) {
        this->curve.evaluate(*(float *)((char *)this->asset->OrientationBeads.data._p + i * 12), 1, at);
        if (!(at.dot(at) < 9.9999994e-11f)) {
            at.normalize();
        }
        up.assign(0.0f, 1.0f, 0.0f);
        alignment = 0.0f * at.z + (0.0f * at.x + 1.0f * at.y);
        if (alignment > 0.99f || alignment < -0.99f) {
            up.assign(0.0f, 0.0f, 1.0f);
        }
        float t1 = up.y;
        float t2 = up.z;
        float t3 = up.x;
        right.z = t3 * at.y - at.x * t1;
        right.x = t1 * at.z - at.y * t2;
        right.y = t2 * at.x - at.z * t3;
        up.y = at.z * (t1 * at.z - at.y * t2) - (t3 * at.y - at.x * t1) * at.x;
        up.z = at.x * (t2 * at.x - at.z * t3) - (t1 * at.z - at.y * t2) * at.y;
        up.x = at.y * (t3 * at.y - at.x * t1) - (t2 * at.x - at.z * t3) * at.z;
        up.operator/=(Math::sqrt((at.x * (t2 * at.x - at.z * t3) - (t1 * at.z - at.y * t2) * at.y) * (at.x * (t2 * at.x - at.z * t3) - (t1 * at.z - at.y * t2) * at.y) + ((at.y * (t3 * at.y - at.x * t1) - (t2 * at.x - at.z * t3) * at.z) * (at.y * (t3 * at.y - at.x * t1) - (t2 * at.x - at.z * t3) * at.z) + (at.z * (t1 * at.z - at.y * t2) - (t3 * at.y - at.x * t1) * at.x) * (at.z * (t1 * at.z - at.y * t2) - (t3 * at.y - at.x * t1) * at.x))));
        right.normalize();
        xMat3x3Rot(&rotMat, &at, 0.017453292f * *(float *)((char *)(this->asset->OrientationBeads.data._p + i * 12) + 0x4));
        result.at.assign(at.x, at.y, at.z);
        xMat3x3RMulVec(&result.up, &rotMat, &up);
        xMat3x3RMulVec(&result.right, &rotMat, &right);
        xMat3x3RMulVec(&right, &rotMat, &right);
        xMat3x3RMulVec(&up, &rotMat, &up);
        xQuatFromMat(&this->beadDirections[i], &result);
        xQuatNormalize(&this->beadDirections[i], &this->beadDirections[i]);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C7A50, size 0x40C, line 164. Compiles, but does not match the original code.
void zTunnelCurve::GetMatrixFromOffset(float u, xMat3x3 *mat) {
    int start = -1;
    int end = -1;
    unsigned int i = 0;
    for (; i < this->asset->OrientationBeads.count; i++) {
        if (u >= *(float *)((char *)this->asset->OrientationBeads.data._p + i * 12)) {
            start = i;
        }
        if (u < *(float *)((char *)this->asset->OrientationBeads.data._p + i * 12)) {
            if (end == -1) {
                end = i;
            } else if (*(float *)((char *)this->asset->OrientationBeads.data._p + i * 12) < *(float *)((char *)this->asset->OrientationBeads.data._p + end * 12)) {
                end = i;
            }
        }
    }
    if (start == -1 && end == -1) {
        start = 0;
        end = 0;
    } else if (start == -1) {
        start = end;
    } else if (end == -1) {
        end = start;
    }
    if (start == end) {
        xQuatToMat(&this->beadDirections[start], mat);
    } else {
        xQuat q;
        float t = (u - *(float *)((char *)this->asset->OrientationBeads.data._p + start * 12)) / (*(float *)((char *)this->asset->OrientationBeads.data._p + end * 12) - *(float *)((char *)this->asset->OrientationBeads.data._p + start * 12));
        xQuatSlerp(&q, &this->beadDirections[start], &this->beadDirections[end], t);
        xQuatNormalize(&q, &q);
        xQuatToMat(&q, mat);
    }
    this->curve.evaluate(u, 1, mat->at);
    u = mat->at.dot(mat->at);
    if (!(u < 9.9999994e-11f)) {
        mat->at.Scale(xinvsqrt(u));
    }
    float t1 = mat->up.y;
    float t2 = mat->up.z;
    float t3 = mat->up.x;
    mat->right.z = t3 * mat->at.y - mat->at.x * t1;
    float t4 = t2 * mat->at.x - mat->at.z * t3;
    mat->right.x = t1 * mat->at.z - t2 * mat->at.y;
    mat->right.y = t4;
    float t5 = (t1 * mat->at.z - t2 * mat->at.y) * mat->at.y;
    mat->up.y = mat->at.z * (t1 * mat->at.z - t2 * mat->at.y) - (t3 * mat->at.y - mat->at.x * t1) * mat->at.x;
    mat->up.x = mat->at.y * (t3 * mat->at.y - mat->at.x * t1) - t4 * mat->at.z;
    mat->up.z = mat->at.x * t4 - t5;
    u = (mat->at.x * t4 - t5) * (mat->at.x * t4 - t5) + ((mat->at.y * (t3 * mat->at.y - mat->at.x * t1) - t4 * mat->at.z) * (mat->at.y * (t3 * mat->at.y - mat->at.x * t1) - t4 * mat->at.z) + (mat->at.z * (t1 * mat->at.z - t2 * mat->at.y) - (t3 * mat->at.y - mat->at.x * t1) * mat->at.x) * (mat->at.z * (t1 * mat->at.z - t2 * mat->at.y) - (t3 * mat->at.y - mat->at.x * t1) * mat->at.x));
    if (!(u < 9.9999994e-11f)) {
        mat->up.Scale(xinvsqrt(u));
    }
    u = ((xVec3 *)mat)->dot(*(const xVec3 *)mat);
    if (!(u < 9.9999994e-11f)) {
        ((xVec3 *)mat)->Scale(xinvsqrt(u));
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C7E60, size 0x98, line 224. Compiles, but does not match the original code.
void zTunnelCurve::UpdatePlayer(const xVec3 &a0, bool a1) {
    float t1 = this->prevPlayerU;
    float u;
    xVec3 posOnCurve;
    posOnCurve = this->curve.project_point(a0, &u, &this->playerDistToCurve, t1, -1.0f, -1.0f);
    this->prevPlayerU = u;
    this->GetMatrixFromOffset(u, &this->playerMat);
    this->playerMat.pos = posOnCurve;
}
#endif

#ifdef NON_MATCHING
// 0x801C7F00, size 0x98, line 263. Compiles, but does not match the original code.
void zTunnelCurve::UpdateCamera(const xVec3 &a0) {
    float t1 = this->prevCamU;
    float dist;
    float u;
    xVec3 posOnCurve;
    posOnCurve = this->curve.project_point(a0, &u, &dist, t1, -1.0f, -1.0f);
    this->prevCamU = u;
    this->GetMatrixFromOffset(u, &this->cameraMat);
    this->cameraMat.pos = posOnCurve;
}
#endif

// 0x801C7FA0, size 0x14, line 278
void zTunnelCurve::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 != 0x389e01c0) {
        return;
    }
    this->CalculateBeadDirections();
}
