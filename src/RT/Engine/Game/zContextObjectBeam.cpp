// 0x800CB050, size 0xC, line 55
void World::BeamEntity::RegisterContext(World::xOGEntityContext *a0) {
    *(int *)((char *)this + 0x14) = *(int *)a0;
}

// 0x800CB040, size 0xC, line 62
void World::BeamEntity::UnregisterContext() {
    *(int *)((char *)this + 0x14) = 0;
}

#ifdef NON_MATCHING
// 0x800CAFB0, size 0x90, line 67. Compiles, but does not match the original code.
void World::BeamEntity::UpdateRender() {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = *(int *)((char *)this + 0x14);
    if (t1 && (*(unsigned char *)((char *)t1 + 0x20) >> 6) & 1 && !(*(unsigned char *)((char *)*(int *)((char *)t1 + 0x8c) + 0x31) & 1)) {
        int t2 = (int)(50.0f * 1.0f);
        int v2;
        if (t2 > 50) {
            v2 = 50;
        } else {
            int v1 = t2;
            if (v1 < 5) {
                v1 = 5;
            }
            v2 = v1;
        }
        ((xNurbs *)(t1 + 60))->DrawCrossSection(v2, 0.2f * 1.0f);
    }
}
#endif

// 0x800C52A0, size 0x1C, line 156
void BeamEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_7_7B53 *)a1)->f7(a0);
}

#ifdef NON_MATCHING
// 0x800C52C0, size 0x124, line 161. Compiles, but does not match the original code.
zContextObjectBeam::zContextObjectBeam(zContextObjectBeamAsset *theAsset) {
    this->collide = true;
    this->visible = true;
    this->asset = theAsset;
    xBaseInit(this, theAsset);
    this->eventFunc = BeamEventWrapper;
    this->curve.Create((Sext::Curve *)xSTFindAsset(this->asset->curveID, 0));
    this->curve.getBoundBox(this->bound);
    this->bound.lower.x -= 10.0f;
    this->bound.lower.y -= 10.0f;
    this->bound.lower.z -= 10.0f;
    this->bound.upper.x += 10.0f;
    this->bound.upper.y += 10.0f;
    this->bound.upper.z += 10.0f;
    BeamContext context;
    context.widget = this;
    World::xOGEntity::RegisterContext(&context, this, this->id);
    *(unsigned char *)((char *)this + 0x20) = ((__cntlzw(this->asset->flags & 1) << 1) & 64) | (*(unsigned char *)((char *)this + 0x20) & 0xffffffbf);
}
#endif

// 0x800C5430, size 0x10, line 195
void zContextObjectBeam::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    __ct__18zContextObjectBeamFP23zContextObjectBeamAsset(&a0, &a1);
}

// 0x800C5440, size 0x78, line 201
void zContextObjectBeam::SceneExit() {
    int tidx = GetAssetTypeIndex(0x49818800);
    zContextObjectBeam *current = (zContextObjectBeam *)globals.sceneCur->baseList[tidx];
    zContextObjectBeam *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        World::xOGEntity::UnregisterContext(current->id);
        current = (zContextObjectBeam *)((char *)current + 0x90);
    }
}

// 0x800C54C0, size 0x54, line 213
void zContextObjectBeam::Setup() {
    unsigned long long t1 = this->asset->objectID;
    if (t1 != 0) {
        this->object = (xEnt *)zSceneFindObject(t1);
    } else {
        this->object = 0;
    }
}

#ifdef NON_MATCHING
// 0x800C5520, size 0x5B4, line 233. Compiles, but does not match the original code.
bool zContextObjectBeam::CanMount(zCommonPlayer *player, zContextObject::MountData &mountData, zContextObjectPriority &priority) const {
    int v9;
    float timeAbove;
    float timeBelow;
    int v10;
    float checkTime;
    int v11;
    int v12;
    float v27;
    float v20;
    float v13;
    float v17;
    float v24;
    xVec3 *pos;
    float v30;
    float v23;
    float v15;
    float v19;
    float v26;
    bool validEstimate;
    xEntFrame *t1;
    unsigned int i;
    float v29;
    float v22;
    float v16;
    float v28;
    float v21;
    float v14;
    float v18;
    float v25;
    float t4;
    float t9;
    float dposLength2;
    float t2;
    float t3;
    float currDistance2;
    int t5;
    float t6;
    float t7;
    float t8;
    float currDistance2_2;
    int t10;
    float t11;
    float t12;
    float t13;
    t1 = player->frame;
    pos = &t1->mat.pos;
    if (t1->dpos.y > 0.0f || player->zPlayerFlags & 16) {
        return false;
    }
    xIsect intersectData;
    iBoxIsectVec(&this->bound, pos, &intersectData);
    if (-1.0f != intersectData.penned) {
        return false;
    }
    dposLength2 = t1->dpos.y;
    t2 = t1->dpos.z * t1->dpos.z + (t1->dpos.x * t1->dpos.x + dposLength2 * dposLength2);
    if (t2 >= -1e-05f && t2 <= 1e-05f) {
        return false;
    }
    float curvePosU;
    xVec3 curvePos;
    curvePos = this->curve.project_point(*pos, &curvePosU, 0, 1e+38f, -1.0f, -1.0f);
    t3 = pos->y;
    if (t3 < curvePos.y) {
        return false;
    }
    currDistance2 = pos->z;
    t4 = (curvePos.z - currDistance2) * (curvePos.z - currDistance2) + ((curvePos.x - pos->x) * (curvePos.x - pos->x) + (curvePos.y - t3) * (curvePos.y - t3));
    if (t4 > 100.0f) {
        return false;
    }
    zContextObjectPriority thisPriority;
    thisPriority.type = (zContextObjectType)0;
    ((xVec3 *)&thisPriority.distance2)->assign(0.0f);
    thisPriority.mountPoint.z = 0.0f;
    t5 = ((VObj_1C_4_005A *)this)->f4();
    t6 = *((int *)&curvePos);
    t7 = *(int *)((char *)&curvePos + 0x4);
    t8 = *(int *)((char *)&curvePos + 0x8);
    thisPriority.type = (zContextObjectType)t5;
    v9 = 0;
    v10 = 0;
    ((xVec3 *)&thisPriority.distance2)->assign(t4, t6, t7);
    *(int *)((char *)&thisPriority + 0x10) = t8;
    if (t4 < 2.25f) {
        int tmp3[3];
        tmp3[1] = *(int *)((char *)pos + 0x4);
        tmp3[0] = *(int *)pos;
        tmp3[2] = *(int *)((char *)pos + 0x8);
        int tmp8[5];
        tmp8[1] = *(int *)((char *)&priority + 0x4);
        tmp8[0] = priority.type;
        tmp8[3] = *(int *)((char *)&priority + 0xc);
        tmp8[2] = *(int *)((char *)&priority + 0x8);
        tmp8[4] = *(int *)((char *)&priority + 0x10);
        int tmp7[5];
        tmp7[0] = t5;
        tmp7[1] = *(int *)((char *)&thisPriority + 0x4);
        tmp7[2] = t6;
        tmp7[3] = t7;
        tmp7[4] = t8;
        if (((VObj_1C_6_2C85 *)this)->f6(tmp7, tmp8, tmp3)) {
            v10 = 1;
        }
    }
    if (v10 && player->frame->mat.pos.y - curvePos.y < 0.5f) {
        v9 = 1;
    }
    if (v9) {
        mountData.tightrope.u = curvePosU;
        priority.type = thisPriority.type;
        ((xVec3 *)&priority.distance2)->assign(thisPriority.distance2, *(int *)((char *)&thisPriority + 0x8), *(int *)((char *)&thisPriority + 0xc));
        *(int *)((char *)&priority + 0x10) = *(int *)((char *)&thisPriority + 0x10);
        return true;
    }
    validEstimate = false;
    timeAbove = 0.0f;
    timeBelow = -1.0f;
    checkTime = 0.5f;
    i = 0;
    xVec3 predictPos;
    zContextObjectPriority thisPriority_2;
    int tmp1[3];
    int tmp5[5];
    int tmp6[5];
    for (; i < 10; i++) {
        player->Predict(&predictPos, checkTime, 1.0f, true, true);
        xVec3 tmp2 = this->curve.project_point(predictPos, &curvePosU, 0, 1e+38f, -1.0f, -1.0f);
        curvePos.assign(tmp2.x, tmp2.y, tmp2.z);
        currDistance2_2 = (predictPos.x - tmp2.x) * (predictPos.x - tmp2.x) + (predictPos.y - tmp2.y) * (predictPos.y - tmp2.y);
        t9 = (predictPos.z - tmp2.z) * (predictPos.z - tmp2.z) + currDistance2_2;
        thisPriority_2.type = (zContextObjectType)0;
        ((xVec3 *)&thisPriority_2.distance2)->assign(0.0f);
        thisPriority_2.mountPoint.z = 0.0f;
        t10 = ((VObj_1C_4_005A *)this)->f4();
        t11 = *((int *)&curvePos);
        t12 = *(int *)((char *)&curvePos + 0x4);
        t13 = *(int *)((char *)&curvePos + 0x8);
        thisPriority_2.type = (zContextObjectType)t10;
        v11 = 0;
        v12 = 0;
        ((xVec3 *)&thisPriority_2.distance2)->assign(t9, t11, t12);
        *(int *)((char *)&thisPriority_2 + 0x10) = t13;
        if (t9 <= 2.25f) {
            tmp1[1] = *(int *)((char *)pos + 0x4);
            tmp1[0] = *(int *)pos;
            tmp1[2] = *(int *)((char *)pos + 0x8);
            tmp6[1] = *(int *)((char *)&priority + 0x4);
            tmp6[0] = priority.type;
            tmp6[3] = *(int *)((char *)&priority + 0xc);
            tmp6[2] = *(int *)((char *)&priority + 0x8);
            tmp6[4] = *(int *)((char *)&priority + 0x10);
            tmp5[0] = t10;
            tmp5[1] = *(int *)((char *)&thisPriority_2 + 0x4);
            tmp5[2] = t11;
            tmp5[3] = t12;
            tmp5[4] = t13;
            if (((VObj_1C_6_2C85 *)this)->f6(tmp5, tmp6, tmp1)) {
                v12 = 1;
            }
        }
        if (v12 && fabsf(predictPos.y - curvePos.y) <= checkTime) {
            v11 = 1;
        }
        if (v11) {
            validEstimate = true;
            mountData.tightrope.u = curvePosU;
            priority.type = thisPriority_2.type;
            ((xVec3 *)&priority.distance2)->assign(thisPriority_2.distance2, *(int *)((char *)&thisPriority_2 + 0x8), *(int *)((char *)&thisPriority_2 + 0xc));
            *(int *)((char *)&priority + 0x10) = *(int *)((char *)&thisPriority_2 + 0x10);
        }
        if (predictPos.y > curvePos.y) {
            if (timeBelow < timeAbove) {
                v20 = v13;
                v21 = v14;
                v22 = timeAbove;
                v23 = v15;
                v13 = checkTime;
                v14 = checkTime;
                v15 = checkTime;
                checkTime *= 2.0f;
            } else {
                v20 = v17;
                v21 = v18;
                v22 = v16;
                v23 = v19;
                v16 = timeAbove;
                timeAbove = checkTime;
                v17 = checkTime;
                v18 = checkTime;
                v19 = checkTime;
                checkTime = (checkTime + timeBelow) * checkTime;
            }
            v27 = v20;
            v28 = v21;
            v29 = v22;
            v30 = v23;
        } else {
            if (!(predictPos.y < curvePos.y)) {
                break;
            }
            v27 = v24;
            v28 = v25;
            v29 = timeAbove;
            v30 = v26;
            timeBelow = checkTime;
            v24 = checkTime;
            v25 = checkTime;
            v26 = checkTime;
            checkTime = (timeAbove + checkTime) * checkTime;
        }
    }
    return validEstimate;
}
#endif

// 0x800C5AF0, size 0x4C, line 378
bool zContextObjectBeam::Mount(zCommonPlayer *a0, zContextObject::MountData &a1, float a2) {
    xVec3 pos;
    this->curve.evaluate(a1.tightrope.u, pos);
    return zContextObject::MoveTowardsMountPoint(a0, pos, 10.0f);
}

// 0x800C5B40, size 0xEC, line 399
void zContextObjectBeam::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    default:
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
    }
}
