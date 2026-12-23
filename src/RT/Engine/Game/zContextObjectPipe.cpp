// 0x8022A750, size 0xC, line 54
void World::PipeEntity::RegisterContext(World::xOGEntityContext *a0) {
    *(int *)((char *)this + 0x14) = *(int *)a0;
}

// 0x8022A740, size 0xC, line 61
void World::PipeEntity::UnregisterContext() {
    *(int *)((char *)this + 0x14) = 0;
}

#ifdef NON_MATCHING
// 0x8022A6B0, size 0x90, line 66. Compiles, but does not match the original code.
void World::PipeEntity::UpdateRender() {
    if (*(int *)((char *)this + 0x14) != 0 && ((*(unsigned char *)((char *)*(int *)((char *)this + 0x14) + 0x20) >> 6) & 1) != 0 && (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)this + 0x14) + 0x88) + 0x20) & 1) == 0) {
        int v1 = (int)(50.0f * 1.0f);
        if (v1 > 50) {
            v1 = 50;
        } else if (v1 < 5) {
            v1 = 5;
        }
        ((xNurbs *)(*(int *)((char *)this + 0x14) + 60))->DrawCrossSection(v1, 0.2f * 1.0f);
    }
}
#endif

// 0x801F7D20, size 0x74, line 178
void zContextObjectPipe_Init(void *ent, void *inAsset) {
    if (ent) {
        unsigned char t1 = *(unsigned char *)((char *)ent + 0x20);
        *(int *)((char *)ent + 0x1c) = (int)__vt__18zContextObjectPipe;
        *(unsigned char *)((char *)ent + 0x20) = t1 | 192;
        __ct__6xNurbsFv(((char *)ent + 0x3c));
    }
    ((VObj_1C_7_6D01 *)ent)->f7(inAsset);
}

// 0x801F7DA0, size 0x90, line 184
void zContextObjectPipe::SceneExit() {
    int tidx = GetAssetTypeIndex(0x499d0000);
    zContextObjectPipe *current = (zContextObjectPipe *)globals.sceneCur->baseList[tidx];
    zContextObjectPipe *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        Overseer::ScadMgr *t1 = Overseer::GetScadManager();
        unsigned long long t2 = current->id;
        ((VObj_4_7_663C *)t1->FindGoodie(t2, true)->entityHandle.entity)->f7();
        current = (zContextObjectPipe *)((char *)current + 0xa8);
    }
}

// 0x801F7E30, size 0x1C, line 196
void PipeEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_8_7B53 *)a1)->f8(a0);
}

#ifdef NON_MATCHING
// 0x801F7E50, size 0x194, line 202. Compiles, but does not match the original code.
void zContextObjectPipe::Init(Sext::zContextObjectPipeAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = PipeEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
    this->curve.Create((Sext::Curve *)xSTFindAsset(inAsset->CurveID.internalUid, 0));
    this->curve.getBoundBox(this->bound);
    this->bound.lower.x -= 10.0f;
    this->bound.lower.y -= 10.0f;
    this->bound.lower.z -= 10.0f;
    this->bound.upper.x += 10.0f;
    this->bound.upper.y += 10.0f;
    this->bound.upper.z += 10.0f;
    float u1 = 0.5f;
    float u2;
    this->curve.advance_u(u1, 2.2f, true, u2, -1.0f, -1.0f);
    float t1 = u2 - u1;
    this->lowerU = t1;
    this->upperU = 1.0f - t1;
    this->beadDirections = (xQuat *)xMemAlloc((Memory::GlobalHeapEnum)0, this->asset->OrientationBeads.count << 4, 0, (eMemMgrTag)6);
    PipeContext context;
    context.widget = this;
    Overseer::ScadMgr *t2 = Overseer::GetScadManager();
    World::Entity *t3 = t2->FindGoodie(this->id, true)->entityHandle.entity;
    ((VObj_4_6_56C9 *)t3)->f6(&context);
    this->worldEntity = (World::xOGEntity *)t3;
    *(unsigned char *)((char *)this + 0x20) = ((__cntlzw(this->asset->flags & 1) << 1) & 64) | (*(unsigned char *)((char *)this + 0x20) & 0xffffffbf);
}
#endif

#ifdef NON_MATCHING
// 0x801F7FF0, size 0x4C4, line 246. Compiles, but does not match the original code.
void zContextObjectPipe::CalculateBeadDirections() {
    unsigned int i = 0;
    for (; i < this->asset->OrientationBeads.count; i++) {
        xVec3 up;
        xVec3 right;
        xVec3 at;
        this->curve.evaluate(*(float *)((char *)this->asset->OrientationBeads.data._p + i * 8), 1, up);
        right.assign(1.0f, 0.0f, 0.0f);
        at.assign(0.0f * up.z - up.y * 0.0f, 0.0f * up.x - up.z * 1.0f, 1.0f * up.y - up.x * 0.0f);
        if ((1.0f * up.y - up.x * 0.0f) * (1.0f * up.y - up.x * 0.0f) + (at.x * at.x + (0.0f * up.x - up.z * 1.0f) * (0.0f * up.x - up.z * 1.0f)) >= -1e-05f && (1.0f * up.y - up.x * 0.0f) * (1.0f * up.y - up.x * 0.0f) + (at.x * at.x + (0.0f * up.x - up.z * 1.0f) * (0.0f * up.x - up.z * 1.0f)) <= 1e-05f) {
            right.assign(0.0f, 0.0f, 1.0f);
            at.assign(0.0f * up.z - up.y * 1.0f, 1.0f * up.x - up.z * 0.0f, 0.0f * up.y - up.x * 0.0f);
        }
        right.y = up.z * at.x - at.z * up.x;
        right.x = up.y * at.z - at.y * up.z;
        right.z = up.x * at.y - at.x * up.y;
        if (!(up.dot(up) < 9.9999994e-11f)) {
            up.normalize();
        }
        if (!(at.dot(at) < 9.9999994e-11f)) {
            at.normalize();
        }
        if (!(right.dot(right) < 9.9999994e-11f)) {
            right.normalize();
        }
        xMat3x3 rotMat;
        xMat3x3Rot(&rotMat, &up, 0.017453292f * *(float *)((char *)(this->asset->OrientationBeads.data._p + i * 8) + 0x4));
        xMat3x3 result;
        result.up.assign(up.x, up.y, up.z);
        xMat3x3RMulVec(&result.at, &rotMat, &at);
        xMat3x3RMulVec(&result.right, &rotMat, &right);
        right.assign(result.right.x, result.right.y, result.right.z);
        at.assign(result.at.x, result.at.y, result.at.z);
        xQuatFromMat(&this->beadDirections[i], &result);
        xQuatNormalize(&this->beadDirections[i], &this->beadDirections[i]);
    }
}
#endif

// 0x801F84C0, size 0x24, line 280
void zContextObjectPipe::Setup() {
    this->facingVec = g_X3;
    this->CalculateBeadDirections();
}

// 0x801F84F0, size 0x168, line 300
void zContextObjectPipe::UpdateFacingVec(float a0) {
    int start = -1;
    int end = -1;
    unsigned int i = 0;
    for (; i < this->asset->OrientationBeads.count; i++) {
        if (a0 >= *(float *)((char *)this->asset->OrientationBeads.data._p + i * 8)) {
            start = i;
        }
        if (a0 < *(float *)((char *)this->asset->OrientationBeads.data._p + i * 8)) {
            if (end == -1) {
                end = i;
            } else if (*(float *)((char *)this->asset->OrientationBeads.data._p + i * 8) < *(float *)((char *)this->asset->OrientationBeads.data._p + end * 8)) {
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
    xMat3x3 mat;
    if (start == end) {
        xQuatToMat(&this->beadDirections[start], &mat);
    } else {
        xQuat q;
        float t = (a0 - *(float *)((char *)this->asset->OrientationBeads.data._p + start * 8)) / (*(float *)((char *)this->asset->OrientationBeads.data._p + end * 8) - *(float *)((char *)this->asset->OrientationBeads.data._p + start * 8));
        xQuatSlerp(&q, &this->beadDirections[start], &this->beadDirections[end], t);
        xQuatNormalize(&q, &q);
        xQuatToMat(&q, &mat);
    }
    xVec3Copy(&this->facingVec, &mat.at);
}

// 0x801F8660, size 0xD0, line 347
bool zContextObjectPipe::Advance(float a0, float &a1, bool a2, bool a3) {
    bool v1;
    if (a3) {
        float t1 = this->curve.start();
        float t2 = a1;
        float t3 = this->upperU;
        bool t4 = this->curve.advance_u(t2, a0, a2, a1, t1, t3) == 0;
        v1 = t4;
    } else {
        float t5 = this->curve.end();
        float t6 = a1;
        float t7 = this->lowerU;
        bool t8 = this->curve.advance_u(t6, a0, a2, a1, t7, t5) == 0;
        v1 = t8;
    }
    this->UpdateFacingVec(a1);
    return v1;
}

#ifdef NON_MATCHING
// 0x801F8730, size 0x3F0, line 361. Compiles, but does not match the original code.
bool zContextObjectPipe::CanMount(zCommonPlayer *player, zContextObject::MountData &mountData, zContextObjectPriority &priority) const {
    xVec3 *pos = &player->frame->mat.pos;
    xIsect intersectData;
    iBoxIsectVec(&this->bound, pos, &intersectData);
    if (-1.0f != intersectData.penned) {
        return false;
    }
    xVec3 splineDir;
    splineDir = this->curve.evaluate(0.5f, 1);
    float t1 = splineDir.y;
    float t2 = splineDir.x;
    float t3 = (splineDir.z * splineDir.z + (t2 * t2 + t1 * t1)) * xrsqrt(splineDir.z * splineDir.z + (t2 * t2 + t1 * t1));
    if (!(t3 < 1e-05f)) {
        splineDir.x *= 1.0f / t3;
        splineDir.y *= 1.0f / t3;
        splineDir.z *= 1.0f / t3;
    }
    float curvePosU;
    xVec3 curvePos;
    if (player->frame->mat.up.z * splineDir.z + (player->frame->mat.up.x * splineDir.x + player->frame->mat.up.y * splineDir.y) > 0.0f) {
        float t4 = this->curve.start();
        float t5 = this->upperU;
        curvePos = this->curve.project_point(*pos, &curvePosU, 0, 1e+38f, t4, t5);
    } else {
        float t6 = this->curve.end();
        float t7 = this->lowerU;
        curvePos = this->curve.project_point(*pos, &curvePosU, 0, 1e+38f, t7, t6);
    }
    if (0.2f + pos->y < curvePos.y) {
        return false;
    }
    float currDistance2 = pos->z;
    float t8 = (curvePos.z - currDistance2) * (curvePos.z - currDistance2) + ((curvePos.x - pos->x) * (curvePos.x - pos->x) + (curvePos.y - pos->y) * (curvePos.y - pos->y));
    if (t8 > 100.0f) {
        return false;
    }
    zContextObjectPriority thisPriority;
    thisPriority.type = (zContextObjectType)0;
    thisPriority.distance2 = 0.0f;
    thisPriority.mountPoint.x = 0.0f;
    thisPriority.mountPoint.y = 0.0f;
    thisPriority.mountPoint.z = 0.0f;
    zContextObjectType t9 = this->GetType();
    thisPriority.type = t9;
    thisPriority.distance2 = t8;
    thisPriority.mountPoint = curvePos;
    int v7 = 0;
    int v8 = 0;
    if (t8 < 2.25f) {
        zContextObjectPriority loc_60;
        loc_60.type = t9;
        *(int *)((char *)&loc_60 + 0x4) = *(int *)((char *)&thisPriority + 0x4);
        loc_60.mountPoint = curvePos;
        if (this->ComparePriority(loc_60, priority, *pos)) {
            v8 = 1;
        }
    }
    if (v8 && player->frame->mat.pos.y - curvePos.y < 0.5f) {
        v7 = 1;
    }
    if (v7) {
        mountData.tightrope.u = curvePosU;
        priority = thisPriority;
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x801F8B30, size 0x2C8, line 431. Compiles, but does not match the original code.
bool zContextObjectPipe::Mount(zCommonPlayer *player, zContextObject::MountData &mountData, float dt) {
    xVec3 pos;
    this->curve.evaluate(mountData.tightrope.u, pos);
    this->UpdateFacingVec(mountData.tightrope.u);
    if (player->frame->dpos.y < 0.0f) {
        player->frame->dpos.y *= 0.1f;
    }
    float t1 = mountData.tightrope.u;
    xVec3 splineDir;
    splineDir = this->curve.evaluate(t1, 1);
    if (!(splineDir.normalize() < 1e-05f)) {
    }
    xVec3 splineDirN = splineDir;
    if (!(splineDirN.normalize() < 1e-05f)) {
    }
    xVec3 tmp1;
    tmp1.assign(*((int *)&splineDirN), *(int *)((char *)&splineDirN + 0x4), *(int *)((char *)&splineDirN + 0x8));
    bool match = *(int *)((char *)this + 0x94);
    xEntFrame *t2 = player->frame;
    bool t3 = zContextObject::MatchOrientation(t2, xVec3Make(*(int *)((char *)this + 0x8c), *(int *)((char *)this + 0x90), match), 11.0f, tmp1, 5.0f, dt);
    int v4 = 0;
    if (zContextObject::MoveTowardsMountPoint(player, pos, 8.0f) && t3) {
        v4 = 1;
    }
    return v4;
}
#endif

// 0x801F8E00, size 0x8, line 454
unsigned char zContextObjectPipe::ClearChkby() const {
    return 0;
}

// 0x801F8E10, size 0x4, line 471
void zContextObjectPipe::RestoreChkby(unsigned char a0) const {
}

#ifdef NON_MATCHING
// 0x801F8E20, size 0x16C, line 481. Compiles, but does not match the original code.
void zContextObjectPipe::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch ((int)a1) {
    case -1464258489:
        *(unsigned char *)((char *)this + 0x20) = (((__cntlzw(this->asset->flags & 1) << 1) & 64) | (*(unsigned char *)((char *)this + 0x20) & 0xffffffbf)) | 128;
        return;
    case 663063458:
        this->visible = true;
        this->asset->flags &= 254;
        return;
    case -1368200731:
        this->visible = false;
        this->asset->flags |= 1;
        return;
    case 1260065897:
        this->collide = true;
        return;
    case 1859874281:
        this->collide = false;
        return;
    case 879847977:
        this->collide = true;
        this->visible = true;
        this->asset->flags &= 254;
        return;
    case -704032983:
        this->collide = false;
        this->visible = false;
        this->asset->flags |= 1;
        return;
    case 949879232:
        this->CalculateBeadDirections();
        return;
    default:
        return;
    }
}
#endif
