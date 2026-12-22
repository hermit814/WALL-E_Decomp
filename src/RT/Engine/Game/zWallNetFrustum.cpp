// 0x801D3080, size 0x14, line 23
zWallNetFrustumXZ::zWallNetFrustumXZ(const xVec3 *a0, float a1) {
    this->origin = (xVec3 *)a0;
    this->boundRadius = a1;
    this->refined = false;
}

// 0x801D30A0, size 0x404, line 31
// TODO: bool zWallNetFrustumXZ::Refine(const zWallNet *, int, int, xVec3 &)
//   locals: float edgeLengthXZ; xVec3 refineRightVertex; xVec3 refineLeftVertex; xVec3 edgeDirection

#ifdef NON_MATCHING
// 0x801D34B0, size 0x11C, line 136. Compiles, but does not match the original code.
bool zWallNetFrustumXZ::ForceInside(const xVec3 *a0, xVec3 &a1) {
    xVec3 refineVertex;
    float t6;
    float t5;
    float t2;
    xVec3 *t1;
    float t4;
    float t3;
    if (!this->refined) {
        a1 = *a0;
        return false;
    } else {
        t1 = this->origin;
        t2 = a0->z - t1->z;
        t3 = t1->x;
        t4 = a0->x - t3;
        t5 = this->leftNormal.x * t4 + this->leftNormal.z * t2;
        t6 = a0->y - t1->y;
        refineVertex.x = t4;
        refineVertex.y = t6;
        refineVertex.z = t2;
        if (t5 > 0.0f) {
            a1.x = this->curLeftLocal.x + t3;
            a1.y = this->curLeftLocal.y + t1->y;
            a1.z = this->curLeftLocal.z + t1->z;
        } else {
            if (this->rightNormal.x * t4 + this->rightNormal.z * t2 > 0.0f) {
                a1.x = this->curRightLocal.x + t3;
                a1.y = this->curRightLocal.y + t1->y;
                a1.z = this->curRightLocal.z + t1->z;
                return true;
            } else {
                a1 = *a0;
                return false;
            }
        }
        return true;
    }
}
#endif
