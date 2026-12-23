// 0x801D3080, size 0x14, line 23
zWallNetFrustumXZ::zWallNetFrustumXZ(const xVec3 *a0, float a1) {
    this->origin = (xVec3 *)a0;
    this->boundRadius = a1;
    this->refined = false;
}

#ifdef NON_MATCHING
// 0x801D30A0, size 0x404, line 31. Compiles, but does not match the original code.
bool zWallNetFrustumXZ::Refine(const zWallNet *a0, int a1, int a2, xVec3 &a3) {
    float edgeLengthXZ = a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].lengthXZ;
    xVec3 refineLeftVertex;
    xVec3 refineRightVertex;
    if ((a0->wallNetAsset->triangles[a1].flags & (1 << a2)) > 0) {
        unsigned char t1 = a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].dstVertex;
        xVec3 *t2 = a0->wallNetAsset->vertices;
        refineRightVertex.assign(t2[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].x, t2[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].y, t2[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].z);
        float t3 = t2[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].y;
        float t4 = t2[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].z;
        float t5 = t2[t1].x;
        float t6 = t2[t1].y;
        float t7 = t2[t1].z;
        refineLeftVertex.assign(t5, t6, t7);
    } else {
        unsigned char t8 = a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].dstVertex;
        xVec3 *t9 = a0->wallNetAsset->vertices;
        refineLeftVertex.assign(t9[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].x, t9[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].y, t9[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].z);
        float t10 = t9[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].y;
        float t11 = t9[a0->wallNetAsset->edges[a0->wallNetAsset->triangles[a1].edges[a2]].srcVertex].z;
        float t12 = t9[t8].x;
        float t13 = t9[t8].y;
        float t14 = t9[t8].z;
        refineRightVertex.assign(t12, t13, t14);
    }
    float t15 = this->boundRadius;
    xVec3 edgeDirection;
    edgeDirection.ScaleDiff(refineLeftVertex, refineRightVertex, 1.0f / edgeLengthXZ);
    if (t15 > edgeLengthXZ) {
        refineRightVertex.AddScale(edgeDirection, 0.5f * edgeLengthXZ);
        refineLeftVertex.AddScale(edgeDirection, 0.5f * -edgeLengthXZ);
        a3.assign(refineRightVertex.x, refineRightVertex.y, refineRightVertex.z);
        return true;
    }
    xVec3 *t16 = this->origin;
    float t17 = t16->x;
    float t18 = t16->z;
    float t19 = edgeDirection.y * -t15 + refineLeftVertex.y - t16->y;
    refineRightVertex.assign(edgeDirection.x * t15 + refineRightVertex.x - t17, edgeDirection.y * t15 + refineRightVertex.y - t16->y, edgeDirection.z * t15 + refineRightVertex.z - t18);
    refineLeftVertex.assign(edgeDirection.x * -t15 + refineLeftVertex.x - t17, t19, edgeDirection.z * -t15 + refineLeftVertex.z - t18);
    if (!this->refined) {
        float t20 = *((int *)&refineLeftVertex);
        float t21 = -(*(int *)((char *)&refineLeftVertex + 0x8));
        this->rightNormal.assign(*(int *)((char *)&refineRightVertex + 0x8), 0.0f, -(*((int *)&refineRightVertex)));
        this->curRightLocal.assign(refineRightVertex.x, refineRightVertex.y, refineRightVertex.z);
        this->leftNormal.assign(t21, 0.0f, t20);
        this->curLeftLocal.assign(refineLeftVertex.x, refineLeftVertex.y, refineLeftVertex.z);
        this->refined = true;
    } else {
        if (this->leftNormal.dotXZ(refineRightVertex) > 0.0f) {
            a3.Add(this->curLeftLocal, *t16);
            return true;
        }
        if (this->rightNormal.dotXZ(refineLeftVertex) > 0.0f) {
            a3.Add(this->curRightLocal, *t16);
            return true;
        }
        if (this->rightNormal.dotXZ(refineRightVertex) < 0.0f) {
            this->rightNormal.assign(*(int *)((char *)&refineRightVertex + 0x8), 0.0f, -(*((int *)&refineRightVertex)));
            this->curRightLocal.assign(refineRightVertex.x, refineRightVertex.y, refineRightVertex.z);
        }
        if (this->leftNormal.dotXZ(refineLeftVertex) < 0.0f) {
            this->leftNormal.assign(-(*(int *)((char *)&refineLeftVertex + 0x8)), 0.0f, *((int *)&refineLeftVertex));
            xVec3Copy(&this->curLeftLocal, &refineLeftVertex);
        }
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x801D34B0, size 0x11C, line 136. Compiles, but does not match the original code.
bool zWallNetFrustumXZ::ForceInside(const xVec3 *a0, xVec3 &a1) {
    if (!this->refined) {
        a1 = *a0;
        return false;
    }
    xVec3 *t1 = this->origin;
    float t2 = a0->z - t1->z;
    float t3 = t1->x;
    float t4 = a0->y - t1->y;
    xVec3 refineVertex;
    refineVertex.x = a0->x - t3;
    refineVertex.y = t4;
    refineVertex.z = t2;
    if (this->leftNormal.x * (a0->x - t3) + this->leftNormal.z * t2 > 0.0f) {
        a1.x = this->curLeftLocal.x + t3;
        a1.y = this->curLeftLocal.y + t1->y;
        a1.z = this->curLeftLocal.z + t1->z;
        return true;
    }
    if (this->rightNormal.x * refineVertex.x + this->rightNormal.z * refineVertex.z > 0.0f) {
        a1.x = this->curRightLocal.x + t3;
        a1.y = this->curRightLocal.y + t1->y;
        a1.z = this->curRightLocal.z + t1->z;
        return true;
    }
    a1 = *a0;
    return false;
}
#endif
