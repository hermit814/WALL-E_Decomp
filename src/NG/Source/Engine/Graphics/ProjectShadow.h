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
        *(int *)((char *)&v0 + 0x4) = *(int *)((char *)t2 + 0x4);
        *((int *)&v0) = t3;
        *(int *)((char *)&v0 + 0x8) = *(int *)((char *)t2 + 0x8);
        float t4 = *(int *)&t2[tri->v1];
        Math::Vector v1;
        *(int *)((char *)&v1 + 0x4) = *(int *)((char *)&t2[tri->v1] + 0x4);
        *((int *)&v1) = t4;
        *(int *)((char *)&v1 + 0x8) = *(int *)((char *)&t2[tri->v1] + 0x8);
        float t5 = *(int *)&t2[tri->v2];
        Math::Vector v2;
        *(int *)((char *)&v2 + 0x4) = *(int *)((char *)&t2[tri->v2] + 0x4);
        *((int *)&v2) = t5;
        *(int *)((char *)&v2 + 0x8) = *(int *)((char *)&t2[tri->v2] + 0x8);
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
            float t6 = *(int *)((char *)&tmp2 + 0x4) * *((int *)&tmp4) - *(int *)((char *)&tmp3 + 0x8) * *(int *)((char *)&tmp2 + 0x8);
            if (t6 * t6 + ((*(int *)((char *)&tmp2 + 0x8) * *(int *)((char *)&tmp4 + 0x4) - *((int *)&tmp4) * *((int *)&tmp3)) * (*(int *)((char *)&tmp2 + 0x8) * *(int *)((char *)&tmp4 + 0x4) - *((int *)&tmp4) * *((int *)&tmp3)) + (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4)) * (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4))) < 1e-12f) {
                v6 = 0;
            } else {
                float t7 = xrsqrt(t6 * t6 + ((*(int *)((char *)&tmp2 + 0x8) * *(int *)((char *)&tmp4 + 0x4) - *((int *)&tmp4) * *((int *)&tmp3)) * (*(int *)((char *)&tmp2 + 0x8) * *(int *)((char *)&tmp4 + 0x4) - *((int *)&tmp4) * *((int *)&tmp3)) + (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4)) * (*((int *)&tmp3) * *(int *)((char *)&tmp3 + 0x8) - *(int *)((char *)&tmp4 + 0x4) * *(int *)((char *)&tmp2 + 0x4))));
                float t8 = tmp1.y;
                float t9 = tmp1.x;
                float t10 = tmp1.z;
                tmp1.y *= t7;
                tmp1.x *= t7;
                tmp1.z *= t7;
                tmp2.x *= t7;
                if (tmp1.y < 0.08716f) {
                    v6 = 0;
                } else {
                    float t11 = v1.data.x - v0.data.x;
                    float t12 = v0.data.z - v1.data.z;
                    float t13 = v2.data.x - v1.data.x;
                    float t14 = t12 * (this->capsuleStart.data.x - v0.data.x) + t11 * (this->capsuleStart.data.z - v0.data.z);
                    float t15 = v0.data.y + (-tmp1.x / tmp1.y * (this->capsuleStart.data.x - v0.data.x) + -tmp1.z / tmp1.y * (this->capsuleStart.data.z - v0.data.z));
                    float t16 = v0.data.x - v2.data.x;
                    float t17 = v1.data.z - v2.data.z;
                    curPolyDepth = t15;
                    float t18 = v2.data.z - v0.data.z;
                    float t19 = t17 * (this->capsuleStart.data.x - v1.data.x) + t13 * (this->capsuleStart.data.z - v1.data.z);
                    float t20 = t18 * (this->capsuleStart.data.x - v2.data.x) + t16 * (this->capsuleStart.data.z - v2.data.z);
                    if (t14 <= 1e-05f && t19 <= 1e-05f && t20 <= 1e-05f && t15 < this->bound.upper.data.y) {
                        float v7 = this->polyRayDepth[0];
                        if (t15 > v7) {
                            v7 = t15;
                        }
                        this->polyRayDepth[0] = v7;
                    }
                    if (t12 * this->boundQuarter.data.x + t14 <= 1e-05f && t17 * this->boundQuarter.data.x + t19 <= 1e-05f && t18 * this->boundQuarter.data.x + t20 <= 1e-05f && -tmp1.x / tmp1.y * this->boundQuarter.data.x + t15 < this->bound.upper.data.y) {
                        float v8 = xmax(-tmp1.x / tmp1.y * this->boundQuarter.data.x + t15, this->polyRayDepth[1]);
                        this->polyRayDepth[1] = v8;
                    }
                    if (t14 - t12 * this->boundQuarter.data.x <= 1e-05f && t19 - t17 * this->boundQuarter.data.x <= 1e-05f && t20 - t18 * this->boundQuarter.data.x <= 1e-05f && t15 - -tmp1.x / tmp1.y * this->boundQuarter.data.x < this->bound.upper.data.y) {
                        float v9 = xmax(t15 - -tmp1.x / tmp1.y * this->boundQuarter.data.x, this->polyRayDepth[2]);
                        this->polyRayDepth[2] = v9;
                    }
                    if (t11 * this->boundQuarter.data.z + t14 <= 1e-05f && t13 * this->boundQuarter.data.z + t19 <= 1e-05f && t16 * this->boundQuarter.data.z + t20 <= 1e-05f && -tmp1.z / tmp1.y * this->boundQuarter.data.z + t15 < this->bound.upper.data.y) {
                        float v10 = xmax(-tmp1.z / tmp1.y * this->boundQuarter.data.z + t15, this->polyRayDepth[3]);
                        this->polyRayDepth[3] = v10;
                    }
                    if (t14 - t11 * this->boundQuarter.data.z <= 1e-05f && t19 - t13 * this->boundQuarter.data.z <= 1e-05f && t20 - t16 * this->boundQuarter.data.z <= 1e-05f && t15 - -tmp1.z / tmp1.y * this->boundQuarter.data.z < this->bound.upper.data.y) {
                        float v11 = xmax(t15 - -tmp1.z / tmp1.y * this->boundQuarter.data.z, this->polyRayDepth[4]);
                        this->polyRayDepth[4] = v11;
                    }
                    v6 = 1;
                    v5 = t15;
                }
            }
        } else {
            v6 = 0;
        }
        if (v6) {
            unsigned short t21 = this->entLast;
            if (this->receiver[t21] != data) {
                if (this->entCount >= 32) {
                    return false;
                }
                this->receiver[this->entCount & 65535] = data;
                this->receiverDepth[this->entCount] = (float)(double)v5;
                this->entLast = this->entCount;
                this->entCount++;
            } else {
                float v12 = xmax(this->receiverDepth[t21], (float)(double)v5);
                this->receiverDepth[t21] = v12;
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
