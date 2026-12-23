// 0x801D35D0, size 0x14, line 37
zWallNetPosition::zWallNetPosition() {
    this->curWallNet = 0;
    this->curTriangleId = 255;
}

// 0x801D35F0, size 0x2C, line 47
zWallNetPosition::zWallNetPosition(const zWallNetPosition &a0) {
    this->curPos.x = a0.curPos.x;
    this->curPos.y = a0.curPos.y;
    this->curPos.z = a0.curPos.z;
    this->curWallNet = a0.curWallNet;
    this->curTriangleId = a0.curTriangleId;
}

// 0x801D3620, size 0x40, line 58
zWallNetPosition::~zWallNetPosition() {
}

#ifdef NON_MATCHING
// 0x801D3660, size 0x250, line 66. Compiles, but does not match the original code.
static inline int SetupPosition_1(const zWallNet *a1, const xVec3 &a0) {
    int v1;
    zWallNetAsset *t1;
    zWallNetEdge *t2;
    unsigned short t3;
    float t4;
    bool v2;
    bool v6;
    xVec3 *t5;
    float t6;
    bool v3;
    bool v5;
    float t7;
    bool v4;
    for (v1 = 0; v1 < a1->wallNetAsset->numTriangles; v1++) {
        t1 = a1->wallNetAsset;
        t2 = t1->edges;
        t3 = t1->triangles[v1].flags;
        t4 = (t1->vertices[t2[t1->triangles[v1].edges[0]].srcVertex].z - t1->vertices[t2[t1->triangles[v1].edges[0]].dstVertex].z) * (a0.x - t1->vertices[t2[t1->triangles[v1].edges[0]].srcVertex].x) + (t1->vertices[t2[t1->triangles[v1].edges[0]].dstVertex].x - t1->vertices[t2[t1->triangles[v1].edges[0]].srcVertex].x) * (a0.z - t1->vertices[t2[t1->triangles[v1].edges[0]].srcVertex].z);
        if ((t3 & 1) > 0) {
            v2 = t4 >= 0.0f;
        } else {
            v2 = t4 <= 0.0f;
        }
        if (!v2) {
            v6 = false;
        } else {
            t5 = t1->vertices;
            t6 = (t5[t2[t1->triangles[v1].edges[1]].srcVertex].z - t5[t2[t1->triangles[v1].edges[1]].dstVertex].z) * (a0.x - t5[t2[t1->triangles[v1].edges[1]].srcVertex].x) + (t5[t2[t1->triangles[v1].edges[1]].dstVertex].x - t5[t2[t1->triangles[v1].edges[1]].srcVertex].x) * (a0.z - t5[t2[t1->triangles[v1].edges[1]].srcVertex].z);
            if ((t3 & 2) > 0) {
                v3 = t6 >= 0.0f;
            } else {
                v3 = t6 <= 0.0f;
            }
            if (!v3) {
                v5 = false;
            } else {
                t7 = (t5[t2[t1->triangles[v1].edges[2]].srcVertex].z - t5[t2[t1->triangles[v1].edges[2]].dstVertex].z) * (a0.x - t5[t2[t1->triangles[v1].edges[2]].srcVertex].x) + (t5[t2[t1->triangles[v1].edges[2]].dstVertex].x - t5[t2[t1->triangles[v1].edges[2]].srcVertex].x) * (a0.z - t5[t2[t1->triangles[v1].edges[2]].srcVertex].z);
                if ((t3 & 4) > 0) {
                    v4 = t7 >= 0.0f;
                } else {
                    v4 = t7 <= 0.0f;
                }
                v5 = v4;
            }
            v6 = v5;
        }
        if (v6) {
            return v1;
        }
    }
    return 255;
}
bool zWallNetPosition::SetupPosition(const xVec3 &a0, const zWallNet *a1) {
    int v7;
    this->curWallNet = (zWallNet *)a1;
    this->curPos.assign(a0.x, a0.y, a0.z);
    v7 = SetupPosition_1(a1, a0);
    this->curTriangleId = v7;
    if (!this->curWallNet) {
        return false;
    }
    return v7 != 255;
}
#endif

#ifdef NON_MATCHING
// 0x801D38B0, size 0x140, line 80. Compiles, but does not match the original code.
bool zWallNetPosition::UpdatePosition(const xVec3 &newPos) {
    int curSearchTriangle;
    int t2;
    zWallNet *t1;
    if (!this->curWallNet) {
        return false;
    }
    if (__eq__5xVec3CFRC5xVec3(this, (void *)&newPos)) {
        return true;
    }
    if (!this->IsOnWallNet()) {
        ((xVec3 *)this)->operator=(newPos);
        this->curTriangleId = this->curWallNet->FindTriangleID(newPos);
        return this->IsOnWallNet();
    }
    if (this->curWallNet->IsInTriangleXZ(this->curTriangleId, newPos)) {
        ((xVec3 *)this)->operator=(newPos);
        return true;
    }
    curSearchTriangle = this->curTriangleId;
    do {
        t1 = this->curWallNet;
        t2 = t1->GetConnectedTriangleIDOnPathXZ(curSearchTriangle, *(const xVec3 *)this, newPos);
        curSearchTriangle = t2;
        if (t2 == 255) {
            goto lab12_1;
        }
    } while (!this->curWallNet->IsInTriangleXZ(curSearchTriangle, newPos));
    ((xVec3 *)this)->operator=(newPos);
    this->curTriangleId = curSearchTriangle;
    return true;
    lab12_1:;
    ((xVec3 *)this)->operator=(newPos);
    this->curTriangleId = this->curWallNet->FindTriangleID(newPos);
    return this->IsOnWallNet();
}
#endif

#ifdef NON_MATCHING
// 0x801D4010, size 0x230, line 146. Compiles, but does not match the original code.
bool zWallNetPosition::SwitchWallNet(const zWallNet *a0) {
    int v1;
    bool v2;
    bool v4;
    bool v3;
    int v5;
    float t1;
    float t2;
    float t3;
    this->curWallNet = (zWallNet *)a0;
    for (v1 = 0; v1 < a0->wallNetAsset->numTriangles; v1++) {
        t1 = (((const zWallNetAsset *)a0->wallNetAsset)->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[0]].srcVertex].z - ((const zWallNetAsset *)a0->wallNetAsset)->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[0]].dstVertex].z) * (((const zWallNetPosition *)this)->curPos.x - ((const zWallNetAsset *)a0->wallNetAsset)->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[0]].srcVertex].x) + (((const zWallNetAsset *)a0->wallNetAsset)->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[0]].dstVertex].x - ((const zWallNetAsset *)a0->wallNetAsset)->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[0]].srcVertex].x) * (((const zWallNetPosition *)this)->curPos.z - ((const zWallNetAsset *)a0->wallNetAsset)->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[0]].srcVertex].z);
        if ((a0->wallNetAsset->triangles[v1].flags & 1) > 0) {
            v2 = t1 >= 0.0f;
        } else {
            v2 = t1 <= 0.0f;
        }
        if (!v2) {
            v4 = false;
        } else {
            t2 = (a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[1]].srcVertex].z - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[1]].dstVertex].z) * (this->curPos.x - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[1]].srcVertex].x) + (a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[1]].dstVertex].x - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[1]].srcVertex].x) * (this->curPos.z - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[1]].srcVertex].z);
            if ((a0->wallNetAsset->triangles[v1].flags & 2) > 0) {
                v3 = t2 >= 0.0f;
            } else {
                v3 = t2 <= 0.0f;
            }
            if (!v3) {
                v4 = false;
            } else {
                t3 = (a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[2]].srcVertex].z - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[2]].dstVertex].z) * (this->curPos.x - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[2]].srcVertex].x) + (a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[2]].dstVertex].x - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[2]].srcVertex].x) * (this->curPos.z - a0->wallNetAsset->vertices[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[v1].edges[2]].srcVertex].z);
                if ((a0->wallNetAsset->triangles[v1].flags & 4) > 0) {
                    v4 = t3 >= 0.0f;
                } else {
                    v4 = t3 <= 0.0f;
                }
            }
        }
        if (v4) {
            v5 = v1;
            goto lab18_1;
        }
    }
    v5 = 255;
    lab18_1:;
    this->curTriangleId = v5;
    if (!this->curWallNet) {
        return false;
    }
    return v5 != 255;
}
#endif

#ifdef NON_MATCHING
// 0x801D4240, size 0x588, line 160. Compiles, but does not match the original code.
bool zWallNetPosition::MakeValidByMovingInside(float moveInsideAmt) {
    float t1;
    float t2;
    int v1;
    bool v2;
    bool v4;
    bool v3;
    int v5;
    float t3;
    float t4;
    float t5;
    bool v6;
    float slideDistance;
    float t6;
    float toWallDistance;
    float dot_2;
    float slideDistance_2;
    xVec3 closestWallNetPos;
    xVec3 slideNormal;
    this->curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)this, closestWallNetPos, slideNormal);
    this->curPos.assign(closestWallNetPos.x, closestWallNetPos.y, closestWallNetPos.z);
    t1 = closestWallNetPos.y;
    t2 = closestWallNetPos.z;
    for (v1 = 0; v1 < ((const zWallNet *)this->curWallNet)->wallNetAsset->numTriangles; v1++) {
        t3 = (((const zWallNetAsset *)this->curWallNet->wallNetAsset)->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[0]].srcVertex].z - ((const zWallNetAsset *)this->curWallNet->wallNetAsset)->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[0]].dstVertex].z) * (((const zWallNetPosition *)this)->curPos.x - ((const zWallNetAsset *)this->curWallNet->wallNetAsset)->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[0]].srcVertex].x) + (((const zWallNetAsset *)this->curWallNet->wallNetAsset)->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[0]].dstVertex].x - ((const zWallNetAsset *)this->curWallNet->wallNetAsset)->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[0]].srcVertex].x) * (((const zWallNetPosition *)this)->curPos.z - ((const zWallNetAsset *)this->curWallNet->wallNetAsset)->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[0]].srcVertex].z);
        if ((this->curWallNet->wallNetAsset->triangles[v1].flags & 1) > 0) {
            v2 = t3 >= 0.0f;
        } else {
            v2 = t3 <= 0.0f;
        }
        if (!v2) {
            v4 = false;
        } else {
            t4 = (this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[1]].srcVertex].z - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[1]].dstVertex].z) * (this->curPos.x - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[1]].srcVertex].x) + (this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[1]].dstVertex].x - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[1]].srcVertex].x) * (this->curPos.z - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[1]].srcVertex].z);
            if ((this->curWallNet->wallNetAsset->triangles[v1].flags & 2) > 0) {
                v3 = t4 >= 0.0f;
            } else {
                v3 = t4 <= 0.0f;
            }
            if (!v3) {
                v4 = false;
            } else {
                t5 = (this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[2]].srcVertex].z - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[2]].dstVertex].z) * (this->curPos.x - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[2]].srcVertex].x) + (this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[2]].dstVertex].x - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[2]].srcVertex].x) * (this->curPos.z - this->curWallNet->wallNetAsset->vertices[this->curWallNet->wallNetAsset->edges[this->curWallNet->wallNetAsset->triangles[v1].edges[2]].srcVertex].z);
                if ((this->curWallNet->wallNetAsset->triangles[v1].flags & 4) > 0) {
                    v4 = t5 >= 0.0f;
                } else {
                    v4 = t5 <= 0.0f;
                }
            }
        }
        if (v4) {
            v5 = v1;
            goto lab18_1;
        }
    }
    v5 = 255;
    lab18_1:;
    this->curTriangleId = v5;
    xVec3 iterationPos;
    if (moveInsideAmt > 0.0f) {
        iterationPos.AddScale(closestWallNetPos, slideNormal, moveInsideAmt);
        this->UpdatePosition(iterationPos);
        if (!((const zWallNetPosition *)this)->curWallNet) {
            v6 = false;
        } else {
            v6 = this->curTriangleId != 255;
        }
        if (!v6) {
            xVec3 slideDir;
            slideDir.y = 0.0f;
            slideDir.x = -slideNormal.z;
            slideDir.z = slideNormal.x;
            xVec3 iteEdgeNormal;
            this->curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)this, closestWallNetPos, iteEdgeNormal);
            slideDistance = moveInsideAmt + closestWallNetPos.DistanceXZ(iterationPos);
            slideDistance *= 1.0f / iteEdgeNormal.dotXZ(slideDir);
            iterationPos.AddScale(slideDir, slideDistance);
            this->UpdatePosition(iterationPos);
        } else {
            xVec3 iteEdgeNormal_2;
            this->curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)this, closestWallNetPos, iteEdgeNormal_2);
            t6 = closestWallNetPos.Distance2XZ(iterationPos);
            toWallDistance = xrsqrt(t6);
            if (t6 * toWallDistance < 0.8f * moveInsideAmt) {
                xVec3 slideDir_2;
                dot_2 = iteEdgeNormal_2.x;
                slideDistance_2 = moveInsideAmt - t6 * toWallDistance;
                slideDir_2.assign(-slideNormal.z, 0.0f, slideNormal.x);
                slideDistance_2 *= 1.0f / (dot_2 * (float)-slideNormal.z + iteEdgeNormal_2.z * slideNormal.x);
                iterationPos.assign((float)-slideNormal.z * slideDistance_2 + iterationPos.x, 0.0f * slideDistance_2 + iterationPos.y, slideDir_2.z * slideDistance_2 + iterationPos.z);
                this->UpdatePosition(iterationPos);
            }
        }
    }
    if (!this->curWallNet) {
        return false;
    }
    return this->curTriangleId != 255;
}
#endif

// 0x801D47D0, size 0xC, line 252
void zWallNetPosition::SetOutOfWallNet() {
    this->curTriangleId = 255;
}

// 0x801D47E0, size 0x2C, line 294
bool zWallNetPosition::IsOnWallNet() const {
    if (!this->curWallNet) {
        return false;
    }
    return (unsigned int)((255 - this->curTriangleId) | (this->curTriangleId - 255)) >> 31;
}

#ifdef NON_MATCHING
// 0x801D4810, size 0x40C, line 374. Compiles, but does not match the original code.
static inline int SetupPosition_1_2(const zWallNet *a1, const xVec3 &a0) {
    zWallNetAsset *t1;
    zWallNetEdge *t2;
    unsigned short t3;
    float t4;
    bool v4;
    bool v8;
    xVec3 *t5;
    float t6;
    bool v5;
    bool v7;
    float t7;
    bool v6;
    int v3;
    for (v3 = 0; v3 < a1->wallNetAsset->numTriangles; v3++) {
        t1 = a1->wallNetAsset;
        t2 = t1->edges;
        t3 = t1->triangles[v3].flags;
        t4 = (t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].z - t1->vertices[t2[t1->triangles[v3].edges[0]].dstVertex].z) * (a0.x - t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].x) + (t1->vertices[t2[t1->triangles[v3].edges[0]].dstVertex].x - t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].x) * (a0.z - t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].z);
        if ((t3 & 1) <= 0) {
            v4 = t4 <= 0.0f;
        } else {
            v4 = t4 >= 0.0f;
        }
        if (!v4) {
            v8 = false;
        } else {
            t5 = t1->vertices;
            t6 = (t5[t2[t1->triangles[v3].edges[1]].srcVertex].z - t5[t2[t1->triangles[v3].edges[1]].dstVertex].z) * (a0.x - t5[t2[t1->triangles[v3].edges[1]].srcVertex].x) + (t5[t2[t1->triangles[v3].edges[1]].dstVertex].x - t5[t2[t1->triangles[v3].edges[1]].srcVertex].x) * (a0.z - t5[t2[t1->triangles[v3].edges[1]].srcVertex].z);
            if ((t3 & 2) <= 0) {
                v5 = t6 <= 0.0f;
            } else {
                v5 = t6 >= 0.0f;
            }
            if (!v5) {
                v7 = false;
            } else {
                t7 = (t5[t2[t1->triangles[v3].edges[2]].srcVertex].z - t5[t2[t1->triangles[v3].edges[2]].dstVertex].z) * (a0.x - t5[t2[t1->triangles[v3].edges[2]].srcVertex].x) + (t5[t2[t1->triangles[v3].edges[2]].dstVertex].x - t5[t2[t1->triangles[v3].edges[2]].srcVertex].x) * (a0.z - t5[t2[t1->triangles[v3].edges[2]].srcVertex].z);
                if ((t3 & 4) <= 0) {
                    v6 = t7 <= 0.0f;
                } else {
                    v6 = t7 >= 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        if (v8) {
            return v3;
        }
    }
    return 255;
}
bool zWallNetDestination::SetupPosition(const xVec3 &a0, const zWallNet *a1, float boundRadius) {
    bool v9;
    float t9;
    int v3;
    zWallNet *t8;
    bool v11;
    bool v10;
    this->isValid = true;
    this->wantedDestination.curWallNet = (zWallNet *)a1;
    xVec3Init(&this->wantedDestination.curPos, a0.x, a0.y, a0.z);
    v3 = SetupPosition_1_2(a1, a0);
    this->wantedDestination.curTriangleId = v3;
    if (this->wantedDestination.curWallNet == 0) {
        v9 = false;
    } else {
        v9 = v3 != 255;
    }
    t8 = this->wantedDestination.curWallNet;
    t9 = 0.8f * boundRadius;
    if (t8 == 0) {
        v11 = false;
    } else {
        if (this->wantedDestination.curTriangleId == 255) {
            v10 = false;
        } else {
            xVec3 tmp1;
            xVec3 tmp2;
            t8->FindClosestBoundEdgeID(*(const xVec3 *)this, tmp2, tmp1);
            v10 = tmp2.DistanceXZ(this->wantedDestination.curPos) > t9;
        }
        v11 = v10;
    }
    if (!v9 || !v11) {
        xVec3Init(&this->modifiedDestination.curPos, this->wantedDestination.curPos.x, this->wantedDestination.curPos.y, this->wantedDestination.curPos.z);
        this->modifiedDestination.curWallNet = this->wantedDestination.curWallNet;
        this->modifiedDestination.curTriangleId = this->wantedDestination.curTriangleId;
        this->modifiedDestination.MakeValidByMovingInside(0.01f + boundRadius);
        this->isWantedModified = true;
        this->isWantedReachable = v9;
    } else {
        this->isWantedModified = false;
        this->isWantedReachable = true;
    }
    return this->isWantedReachable;
}
#endif

#ifdef NON_MATCHING
// 0x801D4C20, size 0x21C, line 396. Compiles, but does not match the original code.
static inline bool UpdatePosition_l1(zWallNetDestination *self, bool isWantedInsideWallnet, float boundRadius) {
    float t2 = 0.8f * boundRadius;
    if (!self->wantedDestination.curWallNet) {
        isWantedInsideWallnet = false;
    } else if (self->wantedDestination.curTriangleId == 255) {
        isWantedInsideWallnet = false;
    } else {
        xVec3 tmp1;
        xVec3 tmp2;
        self->wantedDestination.curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)self, tmp2, tmp1);
        isWantedInsideWallnet = tmp2.DistanceXZ(self->wantedDestination.curPos) > t2;
    }
    return isWantedInsideWallnet;
}
bool zWallNetDestination::UpdatePosition(const xVec3 &a0, float boundRadius) {
    if (this->wantedDestination.curPos.operator==(a0)) {
        return this->isWantedReachable;
    }
    bool isWantedInsideWallnet;
    bool t1 = ((zWallNetPosition *)this)->UpdatePosition(a0);
    isWantedInsideWallnet = UpdatePosition_l1(this, isWantedInsideWallnet, boundRadius);
    if (t1 && isWantedInsideWallnet) {
        this->isWantedModified = false;
        this->isWantedReachable = true;
    } else {
        this->modifiedDestination.curPos.assign(this->wantedDestination.curPos.x, this->wantedDestination.curPos.y, this->wantedDestination.curPos.z);
        this->modifiedDestination.curWallNet = this->wantedDestination.curWallNet;
        this->modifiedDestination.curTriangleId = this->wantedDestination.curTriangleId;
        this->modifiedDestination.MakeValidByMovingInside(0.01f + boundRadius);
        this->isWantedModified = true;
        this->isWantedReachable = t1;
    }
    return this->isWantedReachable;
}
#endif

#ifdef NON_MATCHING
// 0x801D4E40, size 0x3E4, line 428. Compiles, but does not match the original code.
static inline int SwitchWallNet_1(zWallNetDestination *self, const zWallNet *a0) {
    int v3;
    zWallNetAsset *t1;
    zWallNetEdge *t2;
    unsigned short t3;
    float t4;
    bool v4;
    bool v8;
    xVec3 *t5;
    float t6;
    bool v5;
    bool v7;
    float t7;
    bool v6;
    for (v3 = 0; v3 < a0->wallNetAsset->numTriangles; v3++) {
        t1 = a0->wallNetAsset;
        t2 = t1->edges;
        t3 = t1->triangles[v3].flags;
        t4 = (t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].z - t1->vertices[t2[t1->triangles[v3].edges[0]].dstVertex].z) * (self->wantedDestination.curPos.x - t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].x) + (t1->vertices[t2[t1->triangles[v3].edges[0]].dstVertex].x - t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].x) * (self->wantedDestination.curPos.z - t1->vertices[t2[t1->triangles[v3].edges[0]].srcVertex].z);
        if ((t3 & 1) > 0) {
            v4 = t4 >= 0.0f;
        } else {
            v4 = t4 <= 0.0f;
        }
        if (!v4) {
            v8 = false;
        } else {
            t5 = t1->vertices;
            t6 = (t5[t2[t1->triangles[v3].edges[1]].srcVertex].z - t5[t2[t1->triangles[v3].edges[1]].dstVertex].z) * (self->wantedDestination.curPos.x - t5[t2[t1->triangles[v3].edges[1]].srcVertex].x) + (t5[t2[t1->triangles[v3].edges[1]].dstVertex].x - t5[t2[t1->triangles[v3].edges[1]].srcVertex].x) * (self->wantedDestination.curPos.z - t5[t2[t1->triangles[v3].edges[1]].srcVertex].z);
            if ((t3 & 2) > 0) {
                v5 = t6 >= 0.0f;
            } else {
                v5 = t6 <= 0.0f;
            }
            if (!v5) {
                v7 = false;
            } else {
                t7 = (t5[t2[t1->triangles[v3].edges[2]].srcVertex].z - t5[t2[t1->triangles[v3].edges[2]].dstVertex].z) * (self->wantedDestination.curPos.x - t5[t2[t1->triangles[v3].edges[2]].srcVertex].x) + (t5[t2[t1->triangles[v3].edges[2]].dstVertex].x - t5[t2[t1->triangles[v3].edges[2]].srcVertex].x) * (self->wantedDestination.curPos.z - t5[t2[t1->triangles[v3].edges[2]].srcVertex].z);
                if ((t3 & 4) > 0) {
                    v6 = t7 >= 0.0f;
                } else {
                    v6 = t7 <= 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        if (v8) {
            return v3;
        }
    }
    return 255;
}
bool zWallNetDestination::SwitchWallNet(const zWallNet *a0, float boundRadius) {
    bool v10;
    float t9;
    int v9;
    zWallNet *t8;
    bool v12;
    bool v11;
    this->wantedDestination.curWallNet = (zWallNet *)a0;
    v9 = SwitchWallNet_1(this, a0);
    this->wantedDestination.curTriangleId = v9;
    if (this->wantedDestination.curWallNet == 0) {
        v10 = false;
    } else {
        v10 = v9 != 255;
    }
    t8 = this->wantedDestination.curWallNet;
    t9 = 0.8f * boundRadius;
    if (t8 == 0) {
        v12 = false;
    } else {
        if (this->wantedDestination.curTriangleId == 255) {
            v11 = false;
        } else {
            xVec3 tmp1;
            xVec3 tmp2;
            t8->FindClosestBoundEdgeID(*(const xVec3 *)this, tmp2, tmp1);
            v11 = tmp2.DistanceXZ(this->wantedDestination.curPos) > t9;
        }
        v12 = v11;
    }
    if (v10 && v12) {
        this->isWantedModified = false;
        this->isWantedReachable = true;
    } else {
        xVec3Init(&this->modifiedDestination.curPos, this->wantedDestination.curPos.x, this->wantedDestination.curPos.y, this->wantedDestination.curPos.z);
        this->modifiedDestination.curWallNet = this->wantedDestination.curWallNet;
        this->modifiedDestination.curTriangleId = this->wantedDestination.curTriangleId;
        this->modifiedDestination.MakeValidByMovingInside(0.01f + boundRadius);
        this->isWantedModified = true;
        this->isWantedReachable = v10;
    }
    return this->isWantedReachable;
}
#endif
