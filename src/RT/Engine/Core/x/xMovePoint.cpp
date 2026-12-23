// 0x8004F3F0, size 0x10, line 26
void World::_OGMovePointEntity::Deactivate() {
    this->Destroy();
}

// 0x8004F400, size 0x50, line 26
void World::_OGMovePointEntity::Destroy() {
    this->~_OGMovePointEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8004F4B0, size 0x8, line 26
void World::_OGMovePointSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8004F4C0, size 0x4C, line 26
World::EntityStub *World::_OGMovePointSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8004F510, size 0x18, line 26
void World::_OGMovePointSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8004F530, size 0x64, line 26
World::Entity *World::_OGMovePointSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGMovePointEntity;
        *(int *)t1 = 0x49950000;
    }
    return (World::Entity *)t1;
}

// 0x8004F5E0, size 0x10, line 34
void xMovePointLifo::Push(xMovePoint *a0) {
    a0->lifoNext = (xMovePoint *)*(int *)this;
    *(xMovePoint **)this = a0;
}

// 0x8004F5F0, size 0x30, line 44
xMovePoint *xMovePointLifo::Pop() {
    int t1 = *(int *)this;
    if ((unsigned int)t1 == 0xccffccff) {
        return 0;
    } else {
        *(int *)this = *(int *)((char *)t1 + 0x40);
        *(int *)((char *)t1 + 0x40) = 0;
        return (xMovePoint *)t1;
    }
}

// 0x8004F620, size 0x74, line 62
void xMovePoint::Init(void *a0, void *a1) {
    int t1 = *(int *)a1;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)a0 = t1;
    ((xMovePoint *)a0)->baseType = ((xMovePoint *)a1)->baseType;
    unsigned short t2 = ((xMovePoint *)a1)->baseFlags;
    ((xMovePoint *)a0)->linkArray = 0;
    ((xMovePoint *)a0)->baseFlags = t2 | 4;
    ((xMovePoint *)a0)->asset = (Sext::xMovePointAsset *)a1;
    ((xMovePoint *)a0)->pos = (xVec3 *)((char *)a1 + 0x10);
    ((xMovePoint *)a0)->on = *(unsigned short *)((char *)(xMovePoint *)a1 + 0x1e) & 1;
    ((xMovePoint *)a0)->spl = 0;
    ((xMovePoint *)a0)->lifoNext = 0;
    ((xMovePoint *)a0)->children = 0;
    ((xMovePoint *)a0)->parents = 0;
    ((xMovePoint *)a0)->numParents = 0;
    ((xMovePoint *)a0)->eventFunc = xMovePoint::EventCB;
    ((xMovePoint *)a0)->linkArray = (LinkAsset *)((char *)a1 + 0x2c);
    ((xMovePoint *)a0)->visited = 0;
}

#ifdef NON_MATCHING
// 0x8004F6A0, size 0x598, line 105. Compiles, but does not match the original code.
static inline void xSceneMovePointSetup_l1(int numberOfSceneMovePoints, xMovePoint *sceneMovePoints, zScene *sc) {
    int i;
    int t1;
    void *t2;
    unsigned int v6;
    xBase *t3;
    xBase *v7;
    for (i = 0; i < numberOfSceneMovePoints; i++) {
        if ((unsigned short)sceneMovePoints[i].asset->Connections.count) {
            t1 = (sceneMovePoints[i].asset->Connections.count & 65535) << 2;
            t2 = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)38);
            sceneMovePoints[i].children = (xMovePoint **)t2;
        }
        for (v6 = 0; v6 < (unsigned short)sceneMovePoints[i].asset->Connections.count; v6++) {
            if (sc->resolvID) {
                t3 = sc->resolvID(*(unsigned long long *)((char *)sceneMovePoints[i].asset->Connections.data._p + v6 * 8));
                v7 = t3;
            } else {
                v7 = 0;
            }
            sceneMovePoints[i].children[v6] = (xMovePoint *)v7;
            sceneMovePoints[i].children[v6]->numParents++;
        }
    }
}
static inline xMovePoint *xSceneMovePointSetup_l2(xMovePoint *sceneMovePoints, int numberOfSceneMovePoints) {
    int v8;
    unsigned int v9;
    xMovePoint *t4;
    unsigned int t5;
    void *t6;
    unsigned int t7;
    int v10;
    for (v8 = 0; v8 < numberOfSceneMovePoints; v8++) {
        for (v9 = 0; v9 < (unsigned short)sceneMovePoints[v8].asset->Connections.count; v9++) {
            t4 = sceneMovePoints[v8].children[v9];
            if (!t4->parents && (int)t4->numParents) {
                t5 = t4->numParents << 2;
                t6 = xMemAlloc((Memory::GlobalHeapEnum)0, t5, 0, (eMemMgrTag)38);
                t4->parents = (xMovePoint **)t6;
                memset(t6, 0, t4->numParents << 2);
            }
            t7 = t4->numParents;
            for (v10 = 0; v10 < (int)t7; v10++) {
                if (!t4->parents[v10]) {
                    t4->parents[v10] = &sceneMovePoints[v8];
                    break;
                }
            }
        }
    }
    return sceneMovePoints;
}
static inline void xSceneMovePointSetup_l3(int numberOfSceneMovePoints, xMovePoint *sceneMovePoints) {
    int i_3;
    unsigned int v11;
    for (i_3 = 0; i_3 < numberOfSceneMovePoints; i_3++) {
        sceneMovePoints[i_3].nodeWeightSum = 0;
        for (v11 = 0; v11 < (unsigned short)sceneMovePoints[i_3].asset->Connections.count; v11++) {
            sceneMovePoints[i_3].nodeWeightSum += sceneMovePoints[i_3].children[v11]->asset->Weight;
        }
    }
}
static inline void xSceneMovePointSetup_l4(int i_4, int numberOfSceneMovePoints, xMovePoint *sceneMovePoints) {
    for (; i_4 < numberOfSceneMovePoints; i_4++) {
        sceneMovePoints[i_4].SplinePreSetup();
    }
}
static inline void xSceneMovePointSetup_l5(int i_5, int numberOfSceneMovePoints, xMovePoint *sceneMovePoints) {
    for (; i_5 < numberOfSceneMovePoints; sceneMovePoints = (xMovePoint *)((char *)sceneMovePoints + 0x48), i_5++) {
        sceneMovePoints->SplineSetup();
    }
}
void xSceneMovePointSetup(zScene *sc) {
    int numberOfSceneMovePoints;
    xMovePoint *sceneMovePoints;
    int i_4;
    int i_5;
    int v1;
    int v2;
    int v3;
    int v4;
    unsigned int v5;
    v1 = 0;
    v2 = 248;
    while (v1 < v2) {
        if (typeList[v1 + (v2 - v1) / 2].type == 0x49950000) {
            v3 = v1 + (v2 - v1) / 2;
            goto lab9_1;
        }
        if (typeList[v1 + (v2 - v1) / 2].type < 0x49950000) {
            v4 = v1 + (v2 - v1) / 2;
            v5 = typeList[v1 + (v2 - v1) / 2].type;
            v1 = v1 + (v2 - v1) / 2 + 1;
        } else {
            v4 = v1 + (v2 - v1) / 2;
            v5 = typeList[v1 + (v2 - v1) / 2].type;
        }
        if (v5 >= 0x49950000) {
            v2 = v4;
        }
    }
    v3 = -1;
    lab9_1:;
    numberOfSceneMovePoints = sc->baseCount[v3];
    sceneMovePoints = (xMovePoint *)sc->baseList[v3];
    xSceneMovePointSetup_l1(numberOfSceneMovePoints, sceneMovePoints, sc);
    sceneMovePoints = xSceneMovePointSetup_l2(sceneMovePoints, numberOfSceneMovePoints);
    xSceneMovePointSetup_l3(numberOfSceneMovePoints, sceneMovePoints);
    i_4 = 0;
    xSceneMovePointSetup_l4(i_4, numberOfSceneMovePoints, sceneMovePoints);
    i_5 = 0;
    xSceneMovePointSetup_l5(i_5, numberOfSceneMovePoints, sceneMovePoints);
}
#endif

// 0x8004FC40, size 0x128, line 222
// TODO: void xMovePoint::SplinePreSetup()
//   locals: xMovePoint *mptr

#ifdef NON_MATCHING
// 0x8004FD70, size 0x3EC, line 283. Compiles, but does not match the original code.
void xMovePoint::SplineSetup() {
    xVec3 p2;
    xVec3 p1;
    xVec3 points[2];
    if (this->bezIndex == 1 && !this->spl) {
        xMovePoint *t1 = *this->parents;
        xMovePoint *t2 = *this->children;
        *points = *t1->pos;
        if (t2->bezIndex) {
            xMovePoint *t3 = *t2->children;
            p1 = *this->pos;
            p2 = *t2->pos;
            xVec3 *t4 = t3->pos;
            *(float *)((char *)points + 0xc) = t4->x;
            *(float *)((char *)points + 0x10) = t4->y;
            *(float *)((char *)points + 0x14) = t4->z;
        } else {
            p1.x = 0.33333334f * t1->pos->x + 0.6666667f * this->pos->x;
            p1.y = 0.33333334f * t1->pos->y + 0.6666667f * this->pos->y;
            p1.z = 0.33333334f * t1->pos->z + 0.6666667f * this->pos->z;
            p2.x = 0.6666667f * this->pos->x + 0.33333334f * t2->pos->x;
            p2.y = 0.6666667f * this->pos->y + 0.33333334f * t2->pos->y;
            p2.z = 0.6666667f * this->pos->z + 0.33333334f * t2->pos->z;
            xVec3 *t5 = t2->pos;
            *(float *)((char *)points + 0xc) = t5->x;
            *(float *)((char *)points + 0x10) = t5->y;
            *(float *)((char *)points + 0x14) = t5->z;
        }
        xSpline3 *t6 = AllocSpline3(points, 0, 2, 0, 0, 3);
        unsigned int t7 = (t6->allocN << 1) * 12;
        void *t8 = Memory::AllocGlobalHeap(t7, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
                eMemMgrTag t10 = memWatermark.allocList.memTag;
                void *t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
                if (t11) {
                    *(int *)((char *)t11 + 0x4) = 0;
                    *(int *)((char *)t11 + 0x8) = 0;
                    *(int *)((char *)t11 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t11;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
                eMemMgrTag t13 = memWatermark.allocList.memTag;
                void *t14 = Memory::AllocGlobalHeap(16, t12, t13, false);
                if (t14) {
                    *(int *)((char *)t14 + 0x4) = 0;
                    *(int *)((char *)t14 + 0x8) = 0;
                    *(int *)((char *)t14 + 0xc) = -1;
                }
                memWatermark.allocList.blockPool = (Block *)t14;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount++;
        }
        int t15 = memWatermark.allocList.size;
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t8;
        memset(t8, 0, t7);
        t6->p12 = (xVec3 *)t8;
        unsigned int v1;
        for (v1 = 0; v1 < t6->N; v1++) {
            xVec3 *t16 = t6->p12;
            *(float *)((char *)t16 + v1 * 24) = (&p1)[v1].x;
            *(float *)((char *)t16 + v1 * 24 + 0x4) = (&p1)[v1].y;
            *(float *)((char *)t16 + v1 * 24 + 0x8) = (&p1)[v1].z;
            xVec3 *t17 = t6->p12;
            *(float *)((char *)t17 + (v1 * 24 + 12)) = (&p2)[v1].x;
            *(float *)((char *)t17 + (v1 * 24 + 12) + 0x4) = (&p2)[v1].y;
            *(float *)((char *)t17 + (v1 * 24 + 12) + 0x8) = (&p2)[v1].z;
        }
        this->spl = t6;
        xSpline3_ArcInit(t6, 20);
    }
}
#endif

// 0x80050160, size 0x64, line 362
void xMovePoint::Save(xSerial *a0) {
    xBaseSave(this, a0);
}

// 0x800501D0, size 0x74, line 369
void xMovePoint::Load(xSerial *a0) {
    char tmp1;
    *((int *)&tmp1) = 0;
    a0->Read(&tmp1, 4, -1);
    if (this) {
        if (*((int *)&tmp1)) {
            this->baseFlags = this->baseFlags | 1;
        } else {
            this->baseFlags = this->baseFlags & 65534;
        }
    }
}

#ifdef NON_MATCHING
// 0x80050250, size 0x408, line 407. Compiles, but does not match the original code.
float xMovePoint::GetRandomChildren(xMovePoint **a0, const xMovePoint *a1, xVec3 *hdng) {
    float t6;
    float t5;
    float t7;
    int rnd;
    unsigned short idx;
    xMovePoint *previousOption;
    int t1;
    unsigned int *t2;
    xMovePoint *v1;
    xMovePoint *v4;
    xMovePoint *v3;
    xMovePoint *v2;
    xMovePoint *t3;
    xMovePoint **t4;
    float v5;
    if ((unsigned short)this->asset->Connections.count < 1) {
        *a0 = 0;
        return 0.0f;
    }
    previousOption = 0;
    t1 = xRandNS::left;
    xRandNS::left--;
    if (xRandNS::left == 0) {
        idx = (unsigned short)state;
        xRandNS::left = 624;
        rnd = 228;
        next = (unsigned int *)idx;
        while ((rnd = rnd - 1) - 1 != 0) {
            *(int *)idx = *(int *)((char *)idx + 0x634) ^ ((((*(int *)idx & 0x80000000) | ((*(int *)((char *)idx + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)idx + 0x4) & 1)));
            idx += 4;
        }
        rnd = 397;
        while ((rnd = rnd - 1) - 1 != 0) {
            *(int *)idx = *(int *)((char *)idx - 0x38c) ^ ((((*(int *)idx & 0x80000000) | ((*(int *)((char *)idx + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)idx + 0x4) & 1)));
            idx += 4;
        }
        *(int *)idx = *(int *)((char *)idx - 0x38c) ^ ((((*(int *)idx & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
    }
    t2 = next;
    next++;
    rnd = ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)) % this->nodeWeightSum;
    idx = 0;
    for (v1 = previousOption; idx < (unsigned short)this->asset->Connections.count; idx++, v1 = v4) {
        t3 = this->children[idx & 65535];
        *a0 = t3;
        rnd -= t3->asset->Weight;
        if (t3->on == 0) {
            v4 = v1;
            *a0 = 0;
        } else {
            if (t3 == this) {
                v3 = v1;
                *a0 = 0;
            } else {
                if (t3 == a1) {
                    v2 = v1;
                    *a0 = 0;
                } else {
                    t4 = this->parents;
                    if (t4 != 0 && t3 == *t4 && (unsigned short)this->asset->Connections.count > 1) {
                        previousOption = t3;
                        *a0 = 0;
                    } else {
                        previousOption = t3;
                        if (rnd < 0) {
                            v1 = previousOption;
                            break;
                        }
                    }
                    v2 = previousOption;
                }
                v3 = v2;
            }
            v4 = v3;
        }
    }
    if (*a0 == 0) {
        if (v1 == 0) {
            return 0.0f;
        }
        *a0 = v1;
    }
    if (hdng != 0) {
        t5 = (*a0)->pos->y - this->pos->y;
        t6 = (*a0)->pos->x - this->pos->x;
        t7 = (*a0)->pos->z - this->pos->z;
        if (fabsf(xVec3Dist2(this->pos, (*a0)->pos) - 1.0f) <= 1e-05f) {
            v5 = 1.0f;
            xVec3Init(hdng, t6, t5, t7);
        } else if (fabsf(xVec3Dist2(this->pos, (*a0)->pos)) <= 1e-05f) {
            v5 = 0.0f;
            xVec3Init(hdng, v5, 1.0f, v5);
        } else {
            v5 = Math::sqrt(xVec3Dist2(this->pos, (*a0)->pos));
            xVec3Init(hdng, t6 * (1.0f / v5), t5 * (1.0f / v5), t7 * (1.0f / v5));
        }
        return (float)(double)v5;
    }
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80050660, size 0x74, line 515. Compiles, but does not match the original code.
void xMovePoint::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    default:
        return;
    case 10427:
        ((xMovePoint *)a1)->on = 1;
        return;
    case 1364959:
        ((xMovePoint *)a1)->on = 0;
        return;
    case -1464258489:
    case 949879232:
        a1->baseFlags = ((a1->baseFlags & 16) | ((((xMovePoint *)a1)->asset->baseFlags & -17) & 0xffffffef)) | 4;
        ((xMovePoint *)a1)->on = ((xMovePoint *)a1)->asset->flags & 1;
        return;
    }
}
#endif

// 0x800506E0, size 0x54, line 547
xMovePoint *xMovePoint::GetNextNotVisitedChild() {
    int numberOfChildren = (unsigned short)this->asset->Connections.count;
    int i = 0;
    for (; i < numberOfChildren; i++) {
        if (!this->children[i]->visited) {
            return this->children[i];
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80050740, size 0x390, line 680. Compiles, but does not match the original code.
xMovePoint *xMovePoint::NetworkGetClosestPathXZ(const xVec3 &a0) {
    xMovePoint **t9;
    xMovePoint *v1;
    unsigned int i;
    float v2;
    float v3;
    float v4;
    int v5;
    xMovePoint *t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    xMovePoint *v6;
    int v7;
    xMovePoint *v8;
    xMovePoint *v9;
    int v10;
    int v15;
    unsigned int i1;
    float v11;
    float v12;
    float v13;
    xMovePoint *v14;
    xMovePoint *t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    xMovePoint *v16;
    xMovePoint *t18;
    CBNetworkClosestPath cbNetworkClosestPath;
    cbNetworkClosestPath.minDistPathToMP = 0;
    cbNetworkClosestPath.toPos = (xVec3 *)&a0;
    cbNetworkClosestPath.minPathDistance2 = 3.4028235e+38f;
    v1 = (xMovePoint *)0xccffccff;
    for (i = 0; i < (unsigned short)this->asset->Connections.count; i++) {
        t1 = this->children[i];
        v2 = this->pos->z;
        t2 = t1->pos->z;
        t3 = t2 - v2;
        t4 = t1->pos->x;
        v3 = this->pos->x;
        t5 = t4 - v3;
        t6 = t5 * (cbNetworkClosestPath.toPos->x - v3) + t3 * (cbNetworkClosestPath.toPos->z - v2);
        if (t6 <= 0.0f) {
            v4 = 0.0f;
        } else {
            t7 = t5 * t5 + t3 * t3;
            if (t6 >= t7) {
                v3 = t4;
                v4 = 1.0f;
                v2 = t2;
            } else {
                v4 = t6 / t7;
                v3 = t5 * v4 + v3;
                v2 = t3 * v4 + v2;
            }
        }
        if (1.0f == v4 && (unsigned short)t1->asset->Connections.count) {
            v5 = 0;
            goto lab13_1;
        }
        t8 = (cbNetworkClosestPath.toPos->x - v3) * (cbNetworkClosestPath.toPos->x - v3) + (cbNetworkClosestPath.toPos->z - v2) * (cbNetworkClosestPath.toPos->z - v2);
        if (t8 < cbNetworkClosestPath.minPathDistance2) {
            cbNetworkClosestPath.minPathDistance2 = t8;
            cbNetworkClosestPath.minDistPathToMP = t1;
            cbNetworkClosestPath.minDistPathFromMP = this;
        }
    }
    v5 = 0;
    lab13_1:;
    if (!v5) {
        this->visited = 1;
        v6 = this;
        this->lifoNext = (xMovePoint *)0xccffccff;
        for (v7 = v5; (unsigned int)(int)v6 != 0xccffccff; v7 = v15) {
            if ((unsigned int)(int)v6 == 0xccffccff) {
                v8 = 0;
            } else {
                v8 = v6;
            }
            if (v7) {
                v9 = 0;
            } else {
                for (v10 = 0; v10 < (unsigned short)v8->asset->Connections.count; v10++) {
                    t9 = v8->children;
                    if (!t9[v10]->visited) {
                        v9 = t9[v10];
                        goto lab25_3;
                    }
                }
                v9 = 0;
                lab25_3:;
            }
            if (v9) {
                v9->visited = 1;
                for (i1 = 0; i1 < (unsigned short)v9->asset->Connections.count; i1++) {
                    t10 = v9->children[i1];
                    v11 = v9->pos->z;
                    t11 = t10->pos->z;
                    t12 = t11 - v11;
                    t13 = t10->pos->x;
                    v12 = v9->pos->x;
                    t14 = t13 - v12;
                    t15 = t14 * (cbNetworkClosestPath.toPos->x - v12) + t12 * (cbNetworkClosestPath.toPos->z - v11);
                    if (t15 <= 0.0f) {
                        v13 = 0.0f;
                    } else {
                        t16 = t14 * t14 + t12 * t12;
                        if (t15 >= t16) {
                            v12 = t13;
                            v13 = 1.0f;
                            v11 = t11;
                        } else {
                            v13 = t15 / t16;
                            v12 = t14 * v13 + v12;
                            v11 = t12 * v13 + v11;
                        }
                    }
                    if (1.0f == v13 && (unsigned short)t10->asset->Connections.count) {
                        v5 = 0;
                        goto lab39_4;
                    }
                    t17 = (cbNetworkClosestPath.toPos->x - v12) * (cbNetworkClosestPath.toPos->x - v12) + (cbNetworkClosestPath.toPos->z - v11) * (cbNetworkClosestPath.toPos->z - v11);
                    if (t17 < cbNetworkClosestPath.minPathDistance2) {
                        cbNetworkClosestPath.minPathDistance2 = t17;
                        cbNetworkClosestPath.minDistPathToMP = t10;
                        cbNetworkClosestPath.minDistPathFromMP = v9;
                    }
                }
                v5 = 0;
                lab39_4:;
                v9->lifoNext = v6;
                v6 = v9;
                v15 = v5;
            } else {
                if ((unsigned int)(int)v6 == 0xccffccff) {
                    v14 = 0;
                } else {
                    v14 = v6;
                    v6 = v6->lifoNext;
                    v14->lifoNext = 0;
                }
                v14->lifoNext = v1;
                v1 = v14;
                v15 = v7;
            }
        }
        while ((unsigned int)(int)v1 != 0xccffccff) {
            if ((unsigned int)(int)v1 == 0xccffccff) {
                v16 = 0;
            } else {
                v16 = v1;
                v1 = v1->lifoNext;
                v16->lifoNext = 0;
            }
            v16->visited = 0;
        }
    }
    t18 = cbNetworkClosestPath.minDistPathToMP;
    if (t18) {
        return t18;
    }
    return this;
}
#endif

#ifdef NON_MATCHING
// 0x80050AD0, size 0x544, line 1071. Compiles, but does not match the original code.
void xMovePointPathPoint::SetClosestToXZ(xMovePoint *toMP, const xVec3 *point) {
    xVec3 tmp2;
    xVec3 tmp1;
    float maxParentDistance;
    float t16;
    float maxChildDistance;
    float v4;
    float t41;
    float v9;
    float t26;
    float t40;
    float t51;
    unsigned short t2;
    float t15;
    int v7;
    unsigned int t1;
    int v3;
    int childIndex;
    unsigned int i;
    unsigned int v6;
    unsigned int parentIndex;
    int v5;
    unsigned int v8;
    float n12;
    float n13;
    float n14;
    xVec3 *t3;
    float t4;
    int t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t12;
    float t13;
    float t14;
    xVec3 *t17;
    xVec3 *t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t27;
    float n15;
    float n16;
    float n17;
    float t28;
    float n18;
    float n19;
    float n20;
    xVec3 *t29;
    float t30;
    int t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    xVec3 *t42;
    xVec3 *t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    float t52;
    float n21;
    float n22;
    float n23;
    float t53;
    float n24;
    float n25;
    float n26;
    xMovePoint *t54;
    float n27;
    float n28;
    float n29;
    float t55;
    float t56;
    xVec3 *t57;
    xVec3 *t58;
    float t59;
    float t60;
    float t61;
    float t62;
    float t63;
    float v11;
    float t64;
    float v10;
    t1 = toMP->numParents;
    t2 = (unsigned short)toMP->asset->Connections.count;
    if (!(int)t1) {
        if (!t2) {
            n12 = xVec3::m_UnitAxisZ.x;
            n13 = xVec3::m_UnitAxisZ.y;
            n14 = xVec3::m_UnitAxisZ.z;
            this->from = toMP;
            this->dir.x = n12;
            this->dir.y = n13;
            this->dir.z = n14;
            this->t = 0.0f;
        } else {
            maxParentDistance = 3.4028235e+38f;
            parentIndex = 0;
            childIndex = 0;
            v3 = 0;
            while (parentIndex < t2) {
                t3 = toMP->pos;
                t4 = t3->z;
                t5 = *(int *)((char *)*(int *)((char *)toMP->children + v3) + 0x24);
                t6 = point->z;
                t7 = *(float *)((char *)t5 + 0x8) - t4;
                t8 = t3->x;
                t9 = point->x;
                t10 = *(float *)t5 - t8;
                t12 = (t10 * (t9 - t8) + t7 * (t6 - t4)) / (t10 * t10 + t7 * t7);
                t13 = t7 * t12 + t4 - t6;
                t14 = t10 * t12 + t8 - t9;
                t15 = t14 * t14 + t13 * t13;
                t16 = t15 * xrsqrt(t15);
                if (t16 < maxParentDistance) {
                    i = parentIndex;
                    maxChildDistance = t16;
                } else {
                    i = childIndex;
                    maxChildDistance = maxParentDistance;
                }
                maxParentDistance = maxChildDistance;
                parentIndex++;
                childIndex = i;
                v3 += 4;
            }
            this->from = toMP;
            t17 = toMP->pos;
            t18 = toMP->children[childIndex]->pos;
            t19 = t18->y - t17->y;
            t20 = t18->z;
            t21 = t18->x - t17->x;
            t22 = t17->z;
            tmp2.y = t19;
            t23 = t19 * t19;
            t24 = t20 - t22;
            tmp2.x = t21;
            t25 = t21 * t21 + t23;
            tmp2.z = t24;
            t26 = t24 * t24 + t25;
            t27 = t26 * xrsqrt(t26);
            if (t27 < 1e-05f) {
                n15 = xVec3::m_NegUnitAxisZ.x;
                n16 = xVec3::m_NegUnitAxisZ.y;
                n17 = xVec3::m_NegUnitAxisZ.z;
                this->dir.x = n15;
                this->dir.y = n16;
                this->dir.z = n17;
            } else {
                t28 = 1.0f / t27;
                n18 = tmp2.x * t28;
                n19 = tmp2.y * t28;
                n20 = tmp2.z * t28;
                this->dir.x = n18;
                this->dir.y = n19;
                this->dir.z = n20;
            }
            this->t = 0.0f;
        }
    } else {
        v4 = 3.4028235e+38f;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        while (v6 < t1) {
            t29 = toMP->pos;
            t30 = t29->z;
            t31 = *(int *)((char *)*(int *)((char *)toMP->parents + v7) + 0x24);
            t32 = point->z;
            t33 = *(float *)((char *)t31 + 0x8) - t30;
            t34 = t29->x;
            t35 = point->x;
            t36 = *(float *)t31 - t34;
            t37 = (t36 * (t35 - t34) + t33 * (t32 - t30)) / (t36 * t36 + t33 * t33);
            t38 = t33 * t37 + t30 - t32;
            t39 = t36 * t37 + t34 - t35;
            t40 = t39 * t39 + t38 * t38;
            t41 = t40 * xrsqrt(t40);
            if (t41 < v4) {
                v8 = v6;
                v9 = t41;
            } else {
                v8 = v5;
                v9 = v4;
            }
            v4 = v9;
            v5 = v8;
            v6++;
            v7 += 4;
        }
        this->from = toMP->parents[v5];
        t42 = toMP->pos;
        t43 = toMP->parents[v5]->pos;
        t44 = t42->y - t43->y;
        t45 = t42->z;
        t46 = t42->x - t43->x;
        t47 = t43->z;
        tmp1.y = t44;
        t48 = t44 * t44;
        t49 = t45 - t47;
        tmp1.x = t46;
        t50 = t46 * t46 + t48;
        tmp1.z = t49;
        t51 = t49 * t49 + t50;
        t52 = t51 * xrsqrt(t51);
        if (t52 < 1e-05f) {
            n21 = xVec3::m_NegUnitAxisZ.x;
            n22 = xVec3::m_NegUnitAxisZ.y;
            n23 = xVec3::m_NegUnitAxisZ.z;
            this->dir.x = n21;
            this->dir.y = n22;
            this->dir.z = n23;
        } else {
            t53 = 1.0f / t52;
            n24 = tmp1.x * t53;
            n25 = tmp1.y * t53;
            n26 = tmp1.z * t53;
            this->dir.x = n24;
            this->dir.y = n25;
            this->dir.z = n26;
        }
        t54 = this->from;
        n27 = -this->dir.x;
        n28 = -this->dir.y;
        n29 = -this->dir.z;
        this->dir.x = n27;
        t55 = point->z;
        this->dir.y = n28;
        t56 = point->x;
        this->dir.z = n29;
        t57 = toMP->pos;
        t58 = t54->pos;
        t59 = t58->z;
        t60 = t58->x;
        t61 = t57->z - t59;
        t62 = t57->x - t60;
        t63 = t62 * (t56 - t60) + t61 * (t55 - t59);
        if (t63 <= 0.0f) {
            v11 = 0.0f;
        } else {
            t64 = t62 * t62 + t61 * t61;
            if (t63 >= t64) {
                v10 = 1.0f;
            } else {
                v10 = t63 / t64;
            }
            v11 = v10;
        }
        this->t = (float)(double)v11 * t52;
    }
}
#endif
