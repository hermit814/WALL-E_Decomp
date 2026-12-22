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
    if (!this->refined) {
        float t1 = a0->y;
        float t2 = a0->z;
        a1.x = a0->x;
        a1.y = t1;
        a1.z = t2;
        return false;
    } else {
        xVec3 *t3 = this->origin;
        float t4 = a0->z;
        float t5 = t3->z;
        float t6 = a0->x;
        float t7 = t4 - t5;
        float t8 = t3->x;
        float t9 = this->leftNormal.z;
        float t10 = t6 - t8;
        float t11 = this->leftNormal.x;
        float t12 = t9 * t7;
        float t13 = a0->y;
        float t14 = t3->y;
        float t15 = t11 * t10 + t12;
        float t16 = t13 - t14;
        refineVertex.x = t10;
        refineVertex.y = t16;
        refineVertex.z = t7;
        if (t15 > 0.0f) {
            a1.x = this->curLeftLocal.x + t8;
            a1.y = this->curLeftLocal.y + t3->y;
            a1.z = this->curLeftLocal.z + t3->z;
        } else {
            if (this->rightNormal.x * t10 + this->rightNormal.z * t7 > 0.0f) {
                a1.x = this->curRightLocal.x + t8;
                a1.y = this->curRightLocal.y + t3->y;
                a1.z = this->curRightLocal.z + t3->z;
                return true;
            } else {
                a1.x = t6;
                a1.y = t13;
                a1.z = t4;
                return false;
            }
        }
        return true;
    }
}
#endif
