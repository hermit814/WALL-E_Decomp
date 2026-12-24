#ifdef NON_MATCHING
// 0x8025C4C4, size 0x624, line 360. Compiles, but does not match the original code.
bool Graphics::ProjectShadowView::ShadowCache::LeafCapsule(Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data) {
    float curPolyDepth;
    float t1 = curPolyDepth;
    float v5 = t1;
    while (true) {
        Math::Vector3 *t2 = tri->v0;
        float t3 = *(int *)t2;
        Math::Vector v0;
        ((xVec3 *)&v0)->assign(t3, *(int *)((char *)t2 + 0x4), *(int *)((char *)t2 + 0x8));
        float t4 = *(int *)((char *)t2 + 0x8);
        float t5 = *(int *)&t2[tri->v1];
        Math::Vector v1;
        ((xVec3 *)&v1)->assign(t5, *(int *)((char *)&t2[tri->v1] + 0x4), *(int *)((char *)&t2[tri->v1] + 0x8));
        float t6 = *(int *)((char *)&t2[tri->v1] + 0x8);
        float t7 = *(int *)&t2[tri->v2];
        Math::Vector v2;
        ((xVec3 *)&v2)->assign(t7, *(int *)((char *)&t2[tri->v2] + 0x4), *(int *)((char *)&t2[tri->v2] + 0x8));
        float t8 = *(int *)((char *)&t2[tri->v2] + 0x8);
        PSMTXMultVec(data->xform, &v0, &v0);
        PSMTXMultVec(data->xform, &v1, &v1);
        PSMTXMultVec(data->xform, &v2, &v2);
        int v6;
        if (Math::TriBoxOverlap(this->boundCenter, this->boundHalf, v0, v1, v2)) {
            xVec3 tmp2;
            tmp2.y = v1.data.x - v0.data.x;
            xVec3 tmp4;
            tmp4.y = v2.data.z - v0.data.z;
            xVec3 tmp3;
            tmp3.x = v1.data.z - v0.data.z;
            tmp3.z = v2.data.x - v0.data.x;
            tmp4.x = v2.data.y - v0.data.y;
            tmp2.z = v1.data.y - v0.data.y;
            tmp3.y = v1.data.w - v0.data.w;
            tmp4.z = v2.data.w - v0.data.w;
            xVec3 tmp1;
            tmp1.assign(*(int *)((char *)&tmp2 + 0x8) * *(int *)((char *)&tmp4 + 0x4) - *((int *)&tmp4) * *((int *)&tmp3), *((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4), *(int *)((char *)&tmp2 + 0x4) * *((int *)&tmp4) - *(int *)((char *)&tmp3 + 0x8) * *(int *)((char *)&tmp2 + 0x8));
            float t9 = *(int *)((char *)&tmp2 + 0x4) * *((int *)&tmp4) - *(int *)((char *)&tmp3 + 0x8) * *(int *)((char *)&tmp2 + 0x8);
            if (tmp1.dot(tmp1) < 1e-12f) {
                v6 = 0;
            } else {
                float t10 = xrsqrt(tmp1.dot(tmp1));
                tmp1.Scale(t10);
                tmp2.x *= t10;
                if (tmp1.y < 0.08716f) {
                    v6 = 0;
                } else {
                    float t11 = -tmp1.z / tmp1.y;
                    float t12 = -tmp1.x / tmp1.y;
                    float t13 = v1.data.x - v0.data.x;
                    float t14 = v0.data.z - v1.data.z;
                    float t15 = v2.data.x - v1.data.x;
                    float t16 = t14 * (this->capsuleStart.data.x - v0.data.x) + t13 * (this->capsuleStart.data.z - v0.data.z);
                    float t17 = v0.data.x - v2.data.x;
                    float t18 = v1.data.z - v2.data.z;
                    curPolyDepth = v0.data.y + (t12 * (this->capsuleStart.data.x - v0.data.x) + t11 * (this->capsuleStart.data.z - v0.data.z));
                    float t19 = v2.data.z - v0.data.z;
                    float t20 = t18 * (this->capsuleStart.data.x - v1.data.x) + t15 * (this->capsuleStart.data.z - v1.data.z);
                    float t21 = t19 * (this->capsuleStart.data.x - v2.data.x) + t17 * (this->capsuleStart.data.z - v2.data.z);
                    if (t16 <= 1e-05f && t20 <= 1e-05f && t21 <= 1e-05f && curPolyDepth < this->bound.upper.data.y) {
                        float v7 = this->polyRayDepth[0];
                        if (curPolyDepth > v7) {
                            v7 = curPolyDepth;
                        }
                        this->polyRayDepth[0] = v7;
                    }
                    if (t14 * this->boundQuarter.data.x + t16 <= 1e-05f && t18 * this->boundQuarter.data.x + t20 <= 1e-05f && t19 * this->boundQuarter.data.x + t21 <= 1e-05f && t12 * this->boundQuarter.data.x + curPolyDepth < this->bound.upper.data.y) {
                        float v8 = xmax(t12 * this->boundQuarter.data.x + curPolyDepth, this->polyRayDepth[1]);
                        this->polyRayDepth[1] = v8;
                    }
                    if (t16 - t14 * this->boundQuarter.data.x <= 1e-05f && t20 - t18 * this->boundQuarter.data.x <= 1e-05f && t21 - t19 * this->boundQuarter.data.x <= 1e-05f && curPolyDepth - t12 * this->boundQuarter.data.x < this->bound.upper.data.y) {
                        float v9 = xmax(curPolyDepth - t12 * this->boundQuarter.data.x, this->polyRayDepth[2]);
                        this->polyRayDepth[2] = v9;
                    }
                    if (t13 * this->boundQuarter.data.z + t16 <= 1e-05f && t15 * this->boundQuarter.data.z + t20 <= 1e-05f && t17 * this->boundQuarter.data.z + t21 <= 1e-05f && t11 * this->boundQuarter.data.z + curPolyDepth < this->bound.upper.data.y) {
                        float v10 = xmax(t11 * this->boundQuarter.data.z + curPolyDepth, this->polyRayDepth[3]);
                        this->polyRayDepth[3] = v10;
                    }
                    if (t16 - t13 * this->boundQuarter.data.z <= 1e-05f && t20 - t15 * this->boundQuarter.data.z <= 1e-05f && t21 - t17 * this->boundQuarter.data.z <= 1e-05f && curPolyDepth - t11 * this->boundQuarter.data.z < this->bound.upper.data.y) {
                        float v11 = xmax(curPolyDepth - t11 * this->boundQuarter.data.z, this->polyRayDepth[4]);
                        this->polyRayDepth[4] = v11;
                    }
                    v6 = 1;
                    v5 = curPolyDepth;
                }
            }
        } else {
            v6 = 0;
        }
        if (v6) {
            unsigned short t22 = this->entLast;
            if (this->receiver[t22] != data) {
                if (this->entCount >= 32) {
                    return false;
                }
                this->receiver[this->entCount & 65535] = data;
                this->receiverDepth[this->entCount] = (float)(double)v5;
                this->entLast = this->entCount;
                this->entCount++;
            } else {
                float v12 = xmax(this->receiverDepth[t22], (float)(double)v5);
                this->receiverDepth[t22] = v12;
            }
        }
        if (!(tri->flags & 1)) {
            break;
        }
        tri = (Math::CollKDTree::Triangle *)((char *)tri + 0x10);
    }
    return true;
}
#endif
