// 0x801D22F0, size 0x10, line 30
void World::_OGWallNetEntity::Deactivate() {
    this->Destroy();
}

// 0x801D2300, size 0x50, line 30
void World::_OGWallNetEntity::Destroy() {
    this->~_OGWallNetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801D23B0, size 0x8, line 30
void World::_OGWallNetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801D23C0, size 0x4C, line 30
World::EntityStub *World::_OGWallNetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801D2410, size 0x18, line 30
void World::_OGWallNetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801D2430, size 0x64, line 30
World::Entity *World::_OGWallNetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGWallNetEntity;
        *(int *)t1 = 0x49c50000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x801D24E0, size 0x114, line 69. Compiles, but does not match the original code.
void zWallNet::Init(void *ent, void *asset) {
    if (ent) {
        *(int *)((char *)ent + 0x1c) = (int)__vt__8zWallNet;
    }
    int t1 = *(int *)((char *)asset + 0x14);
    *(unsigned short *)((char *)asset + 0xe) = 141;
    void *v1 = (void *)((char *)asset + 0x48);
    if (t1 > 0) {
        *(void **)((char *)asset + 0x28) = v1;
        v1 = (void *)((char *)v1 + t1 * 4);
    } else {
        *(int *)((char *)asset + 0x28) = 0;
    }
    int t2 = *(int *)((char *)asset + 0x18);
    if (t2 > 0) {
        *(void **)((char *)asset + 0x2c) = v1;
        v1 = (void *)((char *)v1 + t2 * 12);
    } else {
        *(int *)((char *)asset + 0x2c) = 0;
    }
    int t3 = *(int *)((char *)asset + 0x1c);
    if (t3 > 0) {
        *(void **)((char *)asset + 0x30) = v1;
        v1 = (void *)((char *)v1 + t3 * 8);
    } else {
        *(int *)((char *)asset + 0x30) = 0;
    }
    int t4 = *(int *)((char *)asset + 0x24);
    if (t4 > 0) {
        *(void **)((char *)asset + 0x34) = v1;
        *(int *)((char *)asset + 0x38) = (int)((char *)v1 + t4 * 8);
        *(int *)((char *)asset + 0x40) = (int)((char *)v1 + t4 * 8) + (t4 << 2);
    } else {
        *(int *)((char *)asset + 0x34) = 0;
        *(int *)((char *)asset + 0x38) = 0;
        *(int *)((char *)asset + 0x40) = 0;
    }
    xBaseInit((xBase *)ent, (const xBaseAsset *)asset);
    *(void **)((char *)ent + 0x20) = asset;
    *(int *)((char *)ent + 0x18) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D2600, size 0x2B0, line 304. Compiles, but does not match the original code.
int zWallNet::FindClosestBoundEdgeID(const xVec3 &a0, xVec3 &a1, xVec3 &a2) const {
    int v1;
    char *v2;
    unsigned short t1;
    int numberOfBoundEdges;
    int numberOfTriangles;
    float curClosestDist2;
    int curClosestEdgeId;
    int curClosestEdgeTriId;
    int curClosestEdgeSPTIndex;
    int i;
    int j;
    float dist2;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    numberOfBoundEdges = this->wallNetAsset->numBoundEdges;
    numberOfTriangles = this->wallNetAsset->numTriangles;
    xVec3 curEdgeClosestPos;
    curClosestDist2 = 3.4028235e+38f;
    curClosestEdgeId = 4097;
    curClosestEdgeTriId = 255;
    curClosestEdgeSPTIndex = 3;
    i = 0;
    for (v1 = 0; i < numberOfTriangles; i++, v1 += 8) {
        j = 0;
        for (v2 = ((char *)this->wallNetAsset->triangles + v1); j < 3; j++, v2 += 2) {
            t1 = *(unsigned short *)v2;
            if (t1 < numberOfBoundEdges) {
                curEdgeClosestPos.y = 0.0f;
                t2 = this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].srcVertex].z;
                t3 = this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].srcVertex].x;
                t4 = this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].dstVertex].x;
                t5 = this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].dstVertex].z;
                t6 = t4 - t3;
                t7 = t5 - t2;
                t8 = t6 * (a0.x - t3) + t7 * (a0.z - t2);
                if (t8 <= 0.0f) {
                    curEdgeClosestPos.x = t3;
                    curEdgeClosestPos.z = t2;
                } else if (t8 >= this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].srcVertex].Distance2XZ(this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].dstVertex])) {
                    curEdgeClosestPos.x = t4;
                    curEdgeClosestPos.z = t5;
                } else {
                    curEdgeClosestPos.x = t6 * (t8 / this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].srcVertex].Distance2XZ(this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].dstVertex])) + t3;
                    curEdgeClosestPos.z = t7 * (t8 / this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].srcVertex].Distance2XZ(this->wallNetAsset->vertices[this->wallNetAsset->edges[t1 & 65535].dstVertex])) + t2;
                }
                t9 = curEdgeClosestPos.z;
                t10 = curEdgeClosestPos.x;
                dist2 = (a0.z - t9) * (a0.z - t9);
                t11 = (a0.x - t10) * (a0.x - t10) + dist2;
                if (t11 < curClosestDist2) {
                    curClosestDist2 = t11;
                    xVec3Copy(&a1, &curEdgeClosestPos);
                    curClosestEdgeId = t1;
                    curClosestEdgeTriId = i;
                    curClosestEdgeSPTIndex = j;
                }
            }
        }
    }
    t12 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[curClosestEdgeTriId].edges[curClosestEdgeSPTIndex]].dstVertex].x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[curClosestEdgeTriId].edges[curClosestEdgeSPTIndex]].srcVertex].x) * (1.0f / this->wallNetAsset->edges[this->wallNetAsset->triangles[curClosestEdgeTriId].edges[curClosestEdgeSPTIndex]].lengthXZ);
    t13 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[curClosestEdgeTriId].edges[curClosestEdgeSPTIndex]].dstVertex].z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[curClosestEdgeTriId].edges[curClosestEdgeSPTIndex]].srcVertex].z) * (1.0f / this->wallNetAsset->edges[this->wallNetAsset->triangles[curClosestEdgeTriId].edges[curClosestEdgeSPTIndex]].lengthXZ);
    if ((this->wallNetAsset->triangles[curClosestEdgeTriId].flags & (1 << curClosestEdgeSPTIndex)) > 0) {
        a2.assign(-t13, 0.0f, t12);
    } else {
        a2.assign(t13, 0.0f, -t12);
    }
    a1.AddScale(a2, 0.0001f);
    return curClosestEdgeId;
}
#endif

#ifdef NON_MATCHING
// 0x801D28B0, size 0x194, line 349. Compiles, but does not match the original code.
bool zWallNet::TriEdgeIntersectsCircle(const zWallNetTriangle *a0, int a1, const xVec3 &a2, float a3, xVec3 &a4) const {
    bool v1;
    float t8;
    float t16;
    float t17;
    float t6;
    float t19;
    unsigned char t3;
    float t14;
    bool t20;
    float t4;
    float t12;
    float t18;
    float t15;
    float t5;
    float t10;
    float t13;
    xVec3 *t2;
    float t9;
    zWallNetAsset *t1;
    float t11;
    float n2;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    t1 = this->wallNetAsset;
    t2 = t1->vertices;
    t3 = t1->edges[a0->edges[a1]].dstVertex;
    t4 = t2[t1->edges[a0->edges[a1]].srcVertex].x;
    t5 = t2[t1->edges[a0->edges[a1]].srcVertex].z;
    t6 = (t5 - t2[t3].z) * (a2.x - t4) + (t2[t3].x - t4) * (a2.z - t5);
    if ((a0->flags & (1 << a1)) > 0) {
        v1 = t6 >= 0.0f;
    } else {
        v1 = t6 <= 0.0f;
    }
    if (!v1) {
        return false;
    }
    t8 = a2.z;
    a4.y = 0.0f;
    t9 = t2[t1->edges[a0->edges[a1]].srcVertex].z;
    t10 = t2[t3].z;
    t11 = t2[t1->edges[a0->edges[a1]].srcVertex].x;
    t12 = t10 - t9;
    t13 = t2[t3].x;
    t14 = t13 - t11;
    t15 = t14 * (a2.x - t11) + t12 * (t8 - t9);
    if (t15 <= 0.0f) {
        n2 = t11;
        n3 = t9;
        a4.x = n2;
        a4.z = n3;
    } else {
        t16 = t14 * t14 + t12 * t12;
        if (t15 >= t16) {
            n4 = t13;
            n5 = t10;
            a4.x = n4;
            a4.z = n5;
        } else {
            t17 = t15 / t16;
            n6 = t14 * t17 + t11;
            n7 = t12 * t17 + t9;
            a4.x = n6;
            a4.z = n7;
        }
    }
    t18 = a2.z - a4.z;
    t19 = a2.x - a4.x;
    t20 = t19 * t19 + t18 * t18 < a3 * a3;
    return t20;
}
#endif

#ifdef NON_MATCHING
// 0x801D2A50, size 0x414, line 405. Compiles, but does not match the original code.
bool zWallNet::TriEdgeIntersectsSweptCircle(const zWallNetTriangle *a0, int a1, zSweptCircle &swc) const {
    float t1 = this->wallNetAsset->vertices[this->wallNetAsset->edges[a0->edges[a1]].srcVertex].x;
    float t2 = this->wallNetAsset->vertices[this->wallNetAsset->edges[a0->edges[a1]].srcVertex].z;
    xVec2 normal;
    xVec2 dir;
    xVec2 end;
    xVec2 start;
    start.y = t2;
    start.x = t1;
    float t3 = this->wallNetAsset->vertices[this->wallNetAsset->edges[a0->edges[a1]].dstVertex].z;
    float t4 = this->wallNetAsset->vertices[this->wallNetAsset->edges[a0->edges[a1]].dstVertex].x;
    end.x = t4;
    end.y = t3;
    float t5 = (t3 - start.y) * (1.0f / ((const zWallNetEdge &)this->wallNetAsset->edges[a0->edges[a1]]).lengthXZ);
    dir.x = (end.x - start.x) * (1.0f / ((const zWallNetEdge &)this->wallNetAsset->edges[a0->edges[a1]]).lengthXZ);
    dir.y = t5;
    if ((a0->flags & (1 << a1)) > 0) {
        normal.y = dir.x;
        normal.x = -dir.y;
    } else {
        normal.x = dir.y;
        normal.y = -dir.x;
    }
    float edgeLength = this->wallNetAsset->edges[a0->edges[a1]].lengthXZ;
    float R = ((const zSweptCircle &)swc).radius;
    float t6 = ((const zSweptCircle &)swc).start.y;
    float t7 = ((const zSweptCircle &)swc).start.x;
    xVec2 circleStartToWallStart;
    circleStartToWallStart.y = t6 - start.y;
    circleStartToWallStart.x = t7 - start.x;
    xVec2 circleEndToWallStart;
    circleEndToWallStart.x = swc.curEnd.x - start.x;
    circleEndToWallStart.y = swc.curEnd.y - start.y;
    float t8 = normal.y;
    float t9 = normal.x;
    if (circleStartToWallStart.x * t9 + circleStartToWallStart.y * t8 <= circleEndToWallStart.x * t9 + (swc.curEnd.y - start.y) * t8) {
        return false;
    }
    if (circleStartToWallStart.x * t9 + circleStartToWallStart.y * t8 < 0.0f || circleEndToWallStart.x * t9 + (swc.curEnd.y - start.y) * t8 >= R) {
        return false;
    }
    if (circleStartToWallStart.x * t9 + circleStartToWallStart.y * t8 <= R) {
        float t10 = dir.y;
        float t11 = dir.x;
        float t12 = circleStartToWallStart.x * t11 + circleStartToWallStart.y * t10;
        if (t12 < 0.0f) {
            return swc.SweptCircleToPoint(start);
        }
        if (t12 > edgeLength) {
            return swc.SweptCircleToPoint(end);
        }
        swc.hitSomething = true;
        swc.curDist = 0.0f;
        swc.curEnd = swc.start;
        swc.contactPoint.x = t11 * t12 + start.x;
        swc.contactPoint.y = t10 * t12 + start.y;
        return true;
    }
    xVec2 LineSweepStart;
    LineSweepStart.x = t9 * -R + t7;
    LineSweepStart.y = t8 * -R + t6;
    float t13 = t9 * -R + t7 - start.x;
    float t14 = t8 * -R + t6 - start.y;
    float v1;
    if (((const zSweptCircle &)swc).dir.x * (end.y - start.y) - ((const zSweptCircle &)swc).dir.y * (end.x - start.x) < 1e-05f && ((const zSweptCircle &)swc).dir.x * (end.y - start.y) - ((const zSweptCircle &)swc).dir.y * (end.x - start.x) > -1e-05f) {
        if (((const zSweptCircle &)swc).dir.x * (end.y - start.y) - ((const zSweptCircle &)swc).dir.y * (end.x - start.x) > 0.0f) {
            v1 = 3.4028235e+38f;
        } else {
            v1 = -3.4028235e+38f;
        }
    } else {
        v1 = (t14 * ((const zSweptCircle &)swc).dir.x - t13 * ((const zSweptCircle &)swc).dir.y) / (((const zSweptCircle &)swc).dir.x * (end.y - start.y) - ((const zSweptCircle &)swc).dir.y * (end.x - start.x));
    }
    if (v1 > 1.0f) {
        return swc.SweptCircleToPoint(end);
    }
    if (v1 < 0.0f) {
        return swc.SweptCircleToPoint(start);
    }
    swc.hitSomething = true;
    float t15 = dir.y;
    swc.contactPoint.x = dir.x * (edgeLength * v1) + start.x;
    swc.contactPoint.y = t15 * (edgeLength * v1) + start.y;
    float t16 = swc.start.y - (t15 * (edgeLength * v1) + start.y);
    xVec2 toStart;
    toStart.x = swc.start.x - swc.contactPoint.x;
    toStart.y = t16;
    float distAway;
    float startAlong = -(swc.dir.x * toStart.x + swc.dir.y * t16);
    float backDist;
    float backDist2 = swc.radius * swc.radius - (swc.left.x * toStart.x + swc.left.y * t16) * (swc.left.x * toStart.x + swc.left.y * t16);
    if (backDist2 < 1e-05f) {
        backDist = 0.0f;
    } else {
        backDist = Math::sqrt(backDist2);
    }
    distAway = startAlong - backDist;
    swc.curDist = distAway;
    float v2 = xmax(0.0f, distAway);
    swc.curDist = v2;
    swc.curEnd.x = swc.dir.x * (float)(double)v2 + swc.start.x;
    swc.curEnd.y = swc.dir.y * (float)(double)v2 + swc.start.y;
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x801D2E70, size 0x208, line 546. Compiles, but does not match the original code.
int zWallNet::FindTriangleID(const xVec3 &a0) const {
    int numberOfTriangles = this->wallNetAsset->numTriangles;
    int i = 0;
    bool v1;
    bool v2;
    for (; i < numberOfTriangles; i++) {
        float t1 = (((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[0]].srcVertex].z - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[0]].dstVertex].z) * (a0.x - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[0]].srcVertex].x) + (((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[0]].dstVertex].x - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[0]].srcVertex].x) * (a0.z - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[0]].srcVertex].z);
        if ((this->wallNetAsset->triangles[i].flags & 1) > 0) {
            v1 = t1 >= 0.0f;
        } else {
            v1 = t1 <= 0.0f;
        }
        if (!v1) {
            numberOfTriangles = 0;
        } else {
            float t2 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[1]].srcVertex].z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[1]].dstVertex].z) * (a0.x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[1]].srcVertex].x) + (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[1]].dstVertex].x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[1]].srcVertex].x) * (a0.z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[1]].srcVertex].z);
            if ((this->wallNetAsset->triangles[i].flags & 2) > 0) {
                v2 = t2 >= 0.0f;
            } else {
                v2 = t2 <= 0.0f;
            }
            if (!v2) {
                numberOfTriangles = 0;
            } else {
                float t3 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[2]].srcVertex].z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[2]].dstVertex].z) * (a0.x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[2]].srcVertex].x) + (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[2]].dstVertex].x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[2]].srcVertex].x) * (a0.z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[i].edges[2]].srcVertex].z);
                if ((this->wallNetAsset->triangles[i].flags & 4) > 0) {
                    numberOfTriangles = t3 >= 0.0f;
                } else {
                    numberOfTriangles = t3 <= 0.0f;
                }
            }
        }
        if (numberOfTriangles) {
            return i;
        }
    }
    return 255;
}
#endif
