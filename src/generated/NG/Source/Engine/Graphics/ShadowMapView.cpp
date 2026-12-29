#ifdef NON_MATCHING
// 0x8026C9A8, size 0x260, line 21. Compiles, but does not match the original code.
namespace {
BoundingBox::BoundingBox(const Math::Vector *a0, int a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    *(float *)this = 1e+33f;
    *(float *)((char *)this + 0x4) = 1e+33f;
    *(float *)((char *)this + 0x8) = 1e+33f;
    *(float *)((char *)this + 0x10) = -1e+33f;
    *(float *)((char *)this + 0x14) = -1e+33f;
    *(float *)((char *)this + 0x18) = -1e+33f;
    if (a1 > 0) {
        const Math::Vector *v1 = a0;
        for (int i1 = 0; i1 < a1; i1++) {
            int t2 = *(int *)v1;
            int t3 = *(int *)((char *)v1 + 0x4);
            int t4 = *(int *)((char *)v1 + 0x8);
            int t5 = *(int *)this;
            int t6 = *(int *)((char *)this + 0x4);
            int t7 = *(int *)((char *)this + 0x8);
            int v2;
            if (*(int *)((char *)this + 0xc) < *(int *)((char *)v1 + 0xc)) {
                v2 = *(int *)((char *)this + 0xc);
            } else {
                v2 = *(int *)((char *)v1 + 0xc);
            }
            int v3;
            if (t7 < t4) {
                v3 = t7;
            } else {
                v3 = t4;
            }
            int v4;
            if (t6 < t3) {
                v4 = t6;
            } else {
                v4 = t3;
            }
            int v5;
            if (t5 < t2) {
                v5 = t5;
            } else {
                v5 = t2;
            }
            int t8 = *(int *)((char *)v1 + 0xc);
            int t10 = *(int *)((char *)this + 0x1c);
            int t11 = *(int *)v1;
            int t12 = *(int *)((char *)v1 + 0x4);
            int t13 = *(int *)((char *)v1 + 0x8);
            int t14 = *(int *)((char *)this + 0x10);
            int t15 = *(int *)((char *)this + 0x14);
            int t16 = *(int *)((char *)this + 0x18);
            *(int *)this = v5;
            *(int *)((char *)this + 0x4) = v4;
            *(int *)((char *)this + 0x8) = v3;
            *(int *)((char *)this + 0xc) = v2;
            int v6;
            if (t10 > t8) {
                v6 = t10;
            } else {
                v6 = t8;
            }
            int v7;
            if (t16 > t13) {
                v7 = t16;
            } else {
                v7 = t13;
            }
            int v8;
            if (t15 > t12) {
                v8 = t15;
            } else {
                v8 = t12;
            }
            int v9;
            if (t14 > t11) {
                v9 = t14;
            } else {
                v9 = t11;
            }
            *(int *)((char *)this + 0x10) = v9;
            *(int *)((char *)this + 0x14) = v8;
            *(int *)((char *)this + 0x18) = v7;
            *(int *)((char *)this + 0x1c) = v6;
            v1 = (const Math::Vector *)((char *)v1 + 0x10);
        }
    }
}
}
#endif

// 0x80267978, size 0x4C, line 27
namespace {
Math::Vector BoundingBox::Point(int a0) const {
    float v1;
    if (a0 & 4) {
        v1 = this->lower.data.z;
    } else {
        v1 = this->upper.data.z;
    }
    float v2;
    if (a0 & 2) {
        v2 = this->lower.data.y;
    } else {
        v2 = this->upper.data.y;
    }
    float v3;
    if (a0 & 1) {
        v3 = this->lower.data.x;
    } else {
        v3 = this->upper.data.x;
    }
    Math::Vector ret_;
    ((xVec3 *)&ret_)->assign(v3, v2, v1);
    return ret_;
}
}

#ifdef NON_MATCHING
// 0x802675AC, size 0x84, line 141. Compiles, but does not match the original code.
namespace {
void MatrixOrthoOffCenter(Math::Matrix43 &a0, float a1, float a2, float a3, float a4, float a5, float a6) {
int d__ __attribute__((aligned(16))); (void)d__;
    a0.v[0].data.y = 0.0f;
    a0.v[0].data.z = 0.0f;
    a0.v[1].data.x = 0.0f;
    a0.v[1].data.z = 0.0f;
    a0.v[0].data.x = -2.0f / (a2 - a1);
    a0.v[2].data.x = 0.0f;
    a0.v[2].data.y = 0.0f;
    a0.v[2].data.w = a5 / (a5 - a6);
    a0.v[2].data.z = 1.0f / (a6 - a5);
    a0.v[0].data.w = (a1 + a2) / (a1 - a2);
    a0.v[1].data.y = 2.0f / (a4 - a3);
    a0.v[1].data.w = (a4 + a3) / (a3 - a4);
}
}
#endif

// 0x80267630, size 0x348, line 198
// TODO: void @unnamed@WAD01_cpp@::XFormBoundingBox(@unnamed@WAD01_cpp@::BoundingBox *, const @unnamed@WAD01_cpp@::BoundingBox *, const Math::Matrix43 &)
//   locals: Math::Vector pts[8]; int i; Math::Vector tmp

#ifdef NON_MATCHING
// 0x802679C4, size 0x818, line 260. Compiles, but does not match the original code.
namespace {
Frustum::Frustum(const Graphics::ViewMatrix &a0) {
    Math::Vector4 column1;
    column1 = a0.mat.v[0];
    Math::Vector4 column2;
    column2 = a0.mat.v[1];
    Math::Vector4 column3;
    column3 = a0.mat.v[2];
    Math::Vector4 column4;
    column4 = a0.col3;
    Math::Vector4 planes[6];
    float loc_8[64];
    loc_8[62] = a0.col3.data.z - a0.mat.v[0].data.z;
    loc_8[61] = a0.col3.data.y - a0.mat.v[0].data.y;
    loc_8[60] = a0.col3.data.x - a0.mat.v[0].data.x;
    loc_8[63] = a0.col3.data.w - a0.mat.v[0].data.w;
    *(int *)planes = *(int *)((char *)loc_8 + 0xf0);
    *(int *)((char *)planes + 0x4) = *(int *)((char *)loc_8 + 0xf4);
    *(int *)((char *)planes + 0x8) = *(int *)((char *)loc_8 + 0xf8);
    *(int *)((char *)planes + 0xc) = *(int *)((char *)loc_8 + 0xfc);
    loc_8[56] = a0.col3.data.x + a0.mat.v[0].data.x;
    loc_8[57] = a0.col3.data.y + a0.mat.v[0].data.y;
    loc_8[58] = a0.col3.data.z + a0.mat.v[0].data.z;
    loc_8[59] = column4.data.w + column1.data.w;
    *(int *)((char *)planes + 0x10) = *(int *)((char *)loc_8 + 0xe0);
    *(int *)((char *)planes + 0x14) = *(int *)((char *)loc_8 + 0xe4);
    *(int *)((char *)planes + 0x18) = *(int *)((char *)loc_8 + 0xe8);
    *(int *)((char *)planes + 0x1c) = *(int *)((char *)loc_8 + 0xec);
    loc_8[52] = column4.data.x - column2.data.x;
    loc_8[53] = column4.data.y - column2.data.y;
    loc_8[54] = column4.data.z - column2.data.z;
    loc_8[55] = column4.data.w - column2.data.w;
    *(int *)((char *)planes + 0x20) = *(int *)((char *)loc_8 + 0xd0);
    *(int *)((char *)planes + 0x24) = *(int *)((char *)loc_8 + 0xd4);
    *(int *)((char *)planes + 0x28) = *(int *)((char *)loc_8 + 0xd8);
    *(int *)((char *)planes + 0x2c) = *(int *)((char *)loc_8 + 0xdc);
    loc_8[48] = column4.data.x + column2.data.x;
    loc_8[49] = column4.data.y + column2.data.y;
    loc_8[50] = column4.data.z + column2.data.z;
    loc_8[51] = column4.data.w + column2.data.w;
    *(int *)((char *)planes + 0x30) = *(int *)((char *)loc_8 + 0xc0);
    *(int *)((char *)planes + 0x34) = *(int *)((char *)loc_8 + 0xc4);
    *(int *)((char *)planes + 0x38) = *(int *)((char *)loc_8 + 0xc8);
    *(int *)((char *)planes + 0x3c) = *(int *)((char *)loc_8 + 0xcc);
    loc_8[44] = column4.data.x - column3.data.x;
    loc_8[45] = column4.data.y - column3.data.y;
    loc_8[46] = column4.data.z - column3.data.z;
    loc_8[47] = column4.data.w - column3.data.w;
    *(int *)((char *)planes + 0x40) = *(int *)((char *)loc_8 + 0xb0);
    *(int *)((char *)planes + 0x44) = *(int *)((char *)loc_8 + 0xb4);
    *(int *)((char *)planes + 0x48) = *(int *)((char *)loc_8 + 0xb8);
    *(int *)((char *)planes + 0x4c) = *(int *)((char *)loc_8 + 0xbc);
    loc_8[40] = column4.data.x + column3.data.x;
    loc_8[41] = column4.data.y + column3.data.y;
    loc_8[42] = column4.data.z + column3.data.z;
    loc_8[43] = column4.data.w + column3.data.w;
    *(int *)((char *)planes + 0x50) = *(int *)((char *)loc_8 + 0xa0);
    *(int *)((char *)planes + 0x54) = *(int *)((char *)loc_8 + 0xa4);
    *(int *)((char *)planes + 0x58) = *(int *)((char *)loc_8 + 0xa8);
    *(int *)((char *)planes + 0x5c) = *(int *)((char *)loc_8 + 0xac);
    int p;
    p = 0;
    do {
        float v1 = xrsqrt(planes[p].data.z * planes[p].data.z + (planes[p].data.x * planes[p].data.x + planes[p].data.y * planes[p].data.y));
        float v2 = planes[p].data.x;
        p++;
        planes[p].data.x = v2 * v1;
        planes[p].data.y *= v1;
        planes[p].data.z *= v1;
        planes[p].data.w *= v1;
    } while (p < 6);
    int t1 = *(int *)((char *)planes + 0x10);
    int t2 = *(int *)((char *)planes + 0x14);
    int t3 = *(int *)((char *)planes + 0x18);
    int t4 = *(int *)((char *)planes + 0x1c);
    int t5 = *(int *)((char *)planes + 0x20);
    int t6 = *(int *)((char *)planes + 0x24);
    int t7 = *(int *)((char *)planes + 0x28);
    int t8 = *(int *)((char *)planes + 0x2c);
    int t9 = *(int *)((char *)planes + 0x30);
    int t10 = *(int *)((char *)planes + 0x34);
    int t11 = *(int *)((char *)planes + 0x38);
    int t12 = *(int *)((char *)planes + 0x3c);
    int t13 = *(int *)((char *)planes + 0x40);
    int t14 = *(int *)((char *)planes + 0x44);
    int t15 = *(int *)((char *)planes + 0x48);
    int t16 = *(int *)((char *)planes + 0x4c);
    int t17 = *(int *)((char *)planes + 0x50);
    int t18 = *(int *)((char *)planes + 0x54);
    int t19 = *(int *)((char *)planes + 0x5c);
    *(int *)((char *)this + 0x58) = *(int *)((char *)planes + 0x58);
    this->camPlanes[0] = *planes;
    *(int *)((char *)this + 0x10) = t1;
    *(int *)((char *)this + 0x14) = t2;
    *(int *)((char *)this + 0x18) = t3;
    *(int *)((char *)this + 0x1c) = t4;
    *(int *)((char *)this + 0x20) = t5;
    *(int *)((char *)this + 0x24) = t6;
    *(int *)((char *)this + 0x28) = t7;
    *(int *)((char *)this + 0x2c) = t8;
    *(int *)((char *)this + 0x30) = t9;
    *(int *)((char *)this + 0x34) = t10;
    *(int *)((char *)this + 0x38) = t11;
    *(int *)((char *)this + 0x3c) = t12;
    *(int *)((char *)this + 0x40) = t13;
    *(int *)((char *)this + 0x44) = t14;
    *(int *)((char *)this + 0x48) = t15;
    *(int *)((char *)this + 0x4c) = t16;
    *(int *)((char *)this + 0x50) = t17;
    *(int *)((char *)this + 0x54) = t18;
    *(int *)((char *)this + 0x5c) = t19;
    int i = 0;
    int i1;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    for (i1 = 0; i1 < 2; i1++) {
        if (*(float *)((char *)planes + i1 * 48 + 0x4) < 0.0f) {
            v3 = 2;
        } else {
            v3 = 0;
        }
        if (*(float *)((char *)planes + i1 * 48 + 0x8) < 0.0f) {
            v4 = 4;
        } else {
            v4 = 0;
        }
        float t20 = *(float *)((char *)planes + i1 * 48 + 0x14);
        *(int *)((char *)this + i1 * 12 + 0x60) = v4 | ((*(float *)((char *)planes + i1 * 48) < 0.0f) | v3);
        if (t20 < 0.0f) {
            v5 = 2;
        } else {
            v5 = 0;
        }
        if (*(float *)((char *)planes + i1 * 48 + 0x18) < 0.0f) {
            v6 = 4;
        } else {
            v6 = 0;
        }
        float t21 = *(float *)((char *)planes + i1 * 48 + 0x24);
        *(int *)((char *)this + i1 * 12 + 0x64) = v6 | ((*(float *)((char *)planes + i1 * 48 + 0x10) < 0.0f) | v5);
        if (t21 < 0.0f) {
            v7 = 2;
        } else {
            v7 = 0;
        }
        if (*(float *)((char *)planes + i1 * 48 + 0x28) < 0.0f) {
            v8 = 4;
        } else {
            v8 = 0;
        }
        i += 2;
        *(int *)((char *)this + i1 * 12 + 0x68) = v8 | ((*(float *)((char *)planes + i1 * 48 + 0x20) < 0.0f) | v7);
    }
    int i_2 = 0;
    Math::Vector4 *v9;
    Math::Vector4 *v10;
    Frustum *v11;
    for (; i_2 < 8; i_2++) {
        if (i_2 & 1) {
            v9 = &this->camPlanes[4];
        } else {
            v9 = &this->camPlanes[5];
        }
        if (i_2 & 2) {
            v10 = &this->camPlanes[3];
        } else {
            v10 = &this->camPlanes[2];
        }
        if (i_2 & 4) {
            v11 = this;
        } else {
            v11 = (Frustum *)&this->camPlanes[1];
        }
        float t22 = v11->camPlanes[0].data.z;
        float t23 = v10->data.x;
        float t24 = v9->data.y;
        float t25 = v11->camPlanes[0].data.y;
        float t26 = v10->data.z;
        float t27 = v11->camPlanes[0].data.x;
        float t28 = v10->data.y;
        float t29 = v9->data.z;
        float t30 = v9->data.x;
        loc_8[1] = t26 * t27 - t22 * t23;
        loc_8[0] = t28 * t22 - t25 * t26;
        loc_8[2] = t23 * t25 - t27 * t28;
        loc_8[4] = t25 * t29 - t24 * t22;
        loc_8[5] = t22 * t30 - t29 * t27;
        loc_8[6] = t27 * t24 - t30 * t25;
        loc_8[8] = t24 * t26 - t28 * t29;
        loc_8[9] = t29 * t23 - t26 * t30;
        loc_8[10] = t30 * t28 - t23 * t24;
        if (!(fabsf(t29 * loc_8[2] + (t30 * loc_8[0] + t24 * loc_8[1]) - 0.0f) <= 0.0001f)) {
            float t31 = v9->data.w;
            float t32 = 1.0f / (t29 * loc_8[2] + (t30 * loc_8[0] + t24 * loc_8[1]));
            float t33 = v10->data.w;
            float t34 = v11->camPlanes[0].data.w;
            loc_8[16] = loc_8[4] * t33;
            loc_8[12] = loc_8[0] * t31;
            loc_8[13] = loc_8[1] * t31;
            loc_8[14] = loc_8[2] * t31;
            loc_8[17] = loc_8[5] * t33;
            *(int *)loc_8 = *(int *)((char *)loc_8 + 0x30);
            *(int *)((char *)loc_8 + 0x10) = *(int *)((char *)loc_8 + 0x40);
            loc_8[15] = loc_8[3] * t31;
            loc_8[19] = loc_8[7] * t33;
            *(int *)((char *)loc_8 + 0x14) = *(int *)((char *)loc_8 + 0x44);
            loc_8[20] = loc_8[8] * t34;
            loc_8[18] = loc_8[6] * t33;
            *(int *)((char *)loc_8 + 0x4) = *(int *)((char *)loc_8 + 0x34);
            *(int *)((char *)loc_8 + 0xc) = *(int *)((char *)loc_8 + 0x3c);
            *(int *)((char *)loc_8 + 0x1c) = *(int *)((char *)loc_8 + 0x4c);
            *(int *)((char *)loc_8 + 0x8) = *(int *)((char *)loc_8 + 0x38);
            loc_8[22] = loc_8[10] * t34;
            *(int *)((char *)loc_8 + 0x20) = *(int *)((char *)loc_8 + 0x50);
            *(int *)((char *)loc_8 + 0x18) = *(int *)((char *)loc_8 + 0x48);
            loc_8[23] = loc_8[11] * t34;
            loc_8[21] = loc_8[9] * t34;
            *(int *)((char *)loc_8 + 0x24) = *(int *)((char *)loc_8 + 0x54);
            *(int *)((char *)loc_8 + 0x28) = *(int *)((char *)loc_8 + 0x58);
            *(int *)((char *)loc_8 + 0x2c) = *(int *)((char *)loc_8 + 0x5c);
            loc_8[36] = loc_8[0] + loc_8[4];
            loc_8[37] = loc_8[1] + loc_8[5];
            loc_8[38] = loc_8[2] + loc_8[6];
            loc_8[39] = loc_8[3] + loc_8[7];
            loc_8[32] = loc_8[0] + loc_8[4] + loc_8[8];
            loc_8[33] = loc_8[1] + loc_8[5] + loc_8[9];
            loc_8[34] = loc_8[2] + loc_8[6] + loc_8[10];
            loc_8[35] = loc_8[3] + loc_8[7] + loc_8[11];
            loc_8[28] = -(loc_8[0] + loc_8[4] + loc_8[8]);
            loc_8[29] = -loc_8[33];
            float t35 = -loc_8[35];
            loc_8[30] = -loc_8[34];
            loc_8[24] = (float)loc_8[28] * t32;
            float t36 = (float)loc_8[30] * t32;
            float t37 = (float)loc_8[29] * t32;
            *(int *)&this->pntList[i_2] = *(int *)((char *)loc_8 + 0x60);
            loc_8[25] = t37;
            loc_8[26] = t36;
            *(int *)((char *)&this->pntList[i_2] + 0x4) = *(int *)((char *)loc_8 + 0x64);
            loc_8[27] = (float)t35 * t32;
            *(int *)((char *)&this->pntList[i_2] + 0x8) = *(int *)((char *)loc_8 + 0x68);
            loc_8[31] = t35;
            *(int *)((char *)&this->pntList[i_2] + 0xc) = *(int *)((char *)loc_8 + 0x6c);
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x802681DC, size 0x134, line 312. Compiles, but does not match the original code.
namespace {
int Frustum::TestBox(const BoundingBox *a0) const {
    bool intersect = false;
    int i;
    int nV;
    i = 6;
    int i1;
    for (i1 = 0; i1 < i; i1++) {
        nV = this->nVertexLUT[i1];
        Math::Vector nVertex;
        Math::Vector pVertex;
        if (nV & 1) {
            nVertex.data.x = a0->lower.data.x;
            pVertex.data.x = a0->upper.data.x;
        } else {
            nVertex.data.x = a0->upper.data.x;
            pVertex.data.x = a0->lower.data.x;
        }
        if (nV & 2) {
            nVertex.data.y = a0->lower.data.y;
            pVertex.data.y = a0->upper.data.y;
        } else {
            nVertex.data.y = a0->upper.data.y;
            pVertex.data.y = a0->lower.data.y;
        }
        if (nV & 4) {
            nVertex.data.z = a0->lower.data.z;
            pVertex.data.z = a0->upper.data.z;
        } else {
            nVertex.data.z = a0->upper.data.z;
            pVertex.data.z = a0->lower.data.z;
        }
        if (((xVec3 *)&this->camPlanes[i1])->dot(*(const xVec3 *)&nVertex) + this->camPlanes[i1].data.w < 0.0f) {
            return 0;
        }
        if (((xVec3 *)&this->camPlanes[i1])->dot(*(const xVec3 *)&pVertex) + this->camPlanes[i1].data.w < 0.0f) {
            intersect = true;
        }
    }
    return (intersect != 0) + 1;
}
}
#endif

// 0x80268310, size 0xD0, line 364
namespace {
static inline float SweptSpherePlaneIntersect_inl1(const Math::Vector4 &t2) {
    return t2.data.w;
}
bool SweptSpherePlaneIntersect(float &a0, float &a1, const Math::Vector4 &a2, const BoundingSphere *a3, const Math::Vector *a4) {
    float t3 = a2.data.z * a3->centerVec.data.z + (a2.data.x * a3->centerVec.data.x + a2.data.y * a3->centerVec.data.y) + SweptSpherePlaneIntersect_inl1(a2);
    float t1 = a2.data.z * a4->data.z + (a2.data.x * a4->data.x + a2.data.y * a4->data.y);
    if (t1 == 0.0f) {
        if (t3 <= a3->radius) {
            a0 = 0.0f;
            a1 = 1e+32f;
            return true;
        } else {
            return false;
        }
    } else {
        float t4 = (a3->radius - t3) / t1;
        float t5 = (-a3->radius - t3) / t1;
        a0 = t3 = xmin(t4, t5);
        a1 = t3 = xmax(t4, t5);
        return true;
    }
}
}

#ifdef NON_MATCHING
// 0x802683E0, size 0x21C, line 391. Compiles, but does not match the original code.
namespace {
bool Frustum::TestSweptSphere(const BoundingSphere *sphere, const Math::Vector *sweepDir) const {
    bool inFrustum;
    int v1;
    int v4;
    int v2;
    int v3;
    int cnt;
    int i;
    int i_2;
    bool v5;
    int v6;
    float t1;
    float t2;
    float t3;
    float displacements[12];
    cnt = 0;
    float b;
    float a;
    inFrustum = false;
    i = 0;
    for (v1 = 0; i < 6; i++, v1 = v4) {
        if (SweptSpherePlaneIntersect(a, b, *(const Math::Vector4 *)((char *)this + i * 16), sphere, sweepDir)) {
            if (a >= 0.0f) {
                v2 = v1 + 4;
                *(float *)((char *)displacements + v1) = a;
                cnt++;
            } else {
                v2 = v1;
            }
            if (b >= 0.0f) {
                v3 = v2 + 4;
                *(float *)((char *)displacements + v2) = b;
                cnt++;
            } else {
                v3 = v2;
            }
            v4 = v3;
        } else {
            v4 = v1;
        }
    }
    BoundingSphere displacedSphere;
    for (i_2 = 0; i_2 < cnt; i_2++) {
        displacedSphere.centerVec = sphere->centerVec;
        t1 = displacedSphere.centerVec.data.x;
        t2 = displacedSphere.centerVec.data.z;
        t3 = displacedSphere.centerVec.data.y;
        displacedSphere.centerVec.data.x += sweepDir->data.x * displacements[i_2];
        displacedSphere.centerVec.data.y += sweepDir->data.y * displacements[i_2];
        displacedSphere.centerVec.data.z += sweepDir->data.z * displacements[i_2];
        displacedSphere.centerVec.data.w += sweepDir->data.w * displacements[i_2];
        displacedSphere.radius = sphere->radius * 1.1f;
        for (v5 = true, v6 = 0; v6 < 6 && v5; v5 = (v5 & (sphere->radius * 1.1f + (this->camPlanes[v6].data.z * (float)displacedSphere.centerVec.data.z + (this->camPlanes[v6].data.x * (float)displacedSphere.centerVec.data.x + this->camPlanes[v6].data.y * (float)displacedSphere.centerVec.data.y) + this->camPlanes[v6].data.w) >= 0.0f)) != 0, v6++) {
        }
        inFrustum = (inFrustum | v5) != 0;
    }
    return inFrustum;
}
}
#endif

// 0x80268640, size 0xD98, line 422
// TODO: void @unnamed@WAD01_cpp@::GetTerrainBoundingBox(Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> *, const Math::Matrix43 *, const @unnamed@WAD01_cpp@::Frustum *)
//   locals: Math::Vector smq_start; Math::Vector smq_width; Math::Vector smq_height; int k; int hugeResult; BoundingBox hu
//           geBox; float ky; float kx; int j; int bigResult; BoundingBox bigBox; float jy; float jx; int q; int stack; flo
//           at iy; int r; BoundingBox smallBox; float ix; BoundingBox coalescedBox; int i; float lastX; float firstX

// 0x8026941C, size 0xB30, line 602
// TODO: void @unnamed@WAD01_cpp@::ComputeVirtualCameraParameters(Math::Matrix43 &, Graphics::ViewMatrix &, float &, Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> &, Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> &, Graphics::Viewport *, const Math::Vector &, const Graphics::RenderableSceneRef *, int)
//   locals: Math::Matrix43 modelView; Graphics::ViewMatrix modelViewProjection; Math::Vector sweepDir; Frustum sceneFrustu
//           m; unsigned int shiftViewportVisible; int i; int inFrustum; BoundingBox instanceBox; float sizeSqr; Math::Vect
//           or upper; Math::Vector lower; Graphics::Renderable3D *rend; unsigned int isCaster; BoundingSphere instanceSphe
//           re

// 0x8026A61C, size 0x40, line 727
Graphics::ShadowMapView::~ShadowMapView() {
}

// 0x8026A65C, size 0x4, line 741
void Graphics::ShadowMapView::Refresh() {
}

// 0x8026A660, size 0x50, line 746
void Graphics::ShadowMapView::Start(Graphics::Scene &scene, Graphics::RenderTarget *a1) {
    this->target = a1;
    a1->Start();
    this->forScene = &scene;
}

#ifdef NON_MATCHING
// 0x8026A6B0, size 0x484, line 757. Compiles, but does not match the original code.
void Graphics::ShadowMapView::SetViewport(Graphics::Viewport *viewport) {
    this->target->SetViewport(viewport);
    Graphics::Display::activeViewport = viewport;
    this->BuildTSMProjectionMatrix((const Graphics::RenderableSceneRef *)this->forScene->renderables.pool, this->forScene->renderables.size);
    Math::Vector lightDir = this->light->dir;
    Math::Matrix43 lightProj;
    Math::Matrix43 lightView;
    float loc_48[8];
    ((xVec3 *)(loc_48 + 4))->Scale(*(const xVec3 *)&lightDir, -hackLightDist);
    loc_48[7] = lightDir.data.w * -hackLightDist;
    float t1 = xrsqrt((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * (lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) + ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * (lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) + (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y)));
    ((xVec3 *)loc_48)->assign(Math::vec4OneY.data.y * ((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1) - (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1 * Math::vec4OneY.data.z, Math::vec4OneY.data.z * ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1) - (lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1 * Math::vec4OneY.data.x, Math::vec4OneY.data.x * ((lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1) - (lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1 * Math::vec4OneY.data.y);
    float t2 = xrsqrt((Math::vec4OneY.data.x * ((lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1) - (lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1 * Math::vec4OneY.data.y) * (Math::vec4OneY.data.x * ((lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1) - (lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1 * Math::vec4OneY.data.y) + ((Math::vec4OneY.data.y * ((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1) - (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1 * Math::vec4OneY.data.z) * (Math::vec4OneY.data.y * ((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1) - (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1 * Math::vec4OneY.data.z) + (Math::vec4OneY.data.z * ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1) - (lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1 * Math::vec4OneY.data.x) * (Math::vec4OneY.data.z * ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1) - (lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1 * Math::vec4OneY.data.x)));
    float t3 = loc_48[2] * t2;
    float t4 = loc_48[0] * t2;
    float t5 = loc_48[1] * t2;
    ((xVec3 *)loc_48)->assign(t4, t5, t3);
    loc_48[3] *= t2;
    *(int *)((char *)&lightView + 0xc) = *(int *)((char *)loc_48 + 0xc);
    ((xVec3 *)&lightView)->assign(*(int *)loc_48, *(int *)((char *)loc_48 + 0x4), *(int *)((char *)loc_48 + 0x8));
    ((xVec3 *)&lightView.v[1])->assign((lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1 * t3 - t5 * ((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1), (lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1 * t4 - t3 * ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1), (lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1 * t5 - t4 * ((lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1));
    int loc_44[1];
    *(int *)((char *)&lightView + 0x1c) = loc_44[0];
    lightView.v[2].Assign((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1, (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1, (lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1, (lightDir.data.w * -hackLightDist - Math::vec4Zero.data.w) * t1);
    lightView.SetPos((float)-(t3 * Math::vec4Zero.data.z + (t4 * Math::vec4Zero.data.x + t5 * Math::vec4Zero.data.y)), (float)-(((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1 * t5 - t4 * ((lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1)) * Math::vec4Zero.data.z + (((lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1 * t3 - t5 * ((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1)) * Math::vec4Zero.data.x + ((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1 * t4 - t3 * ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1)) * Math::vec4Zero.data.y)), (float)-((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1 * Math::vec4Zero.data.z + ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1 * Math::vec4Zero.data.x + (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1 * Math::vec4Zero.data.y)));
    float t6 = (float)-((lightDir.data.z * -hackLightDist - Math::vec4Zero.data.z) * t1 * Math::vec4Zero.data.z + ((lightDir.data.x * -hackLightDist - Math::vec4Zero.data.x) * t1 * Math::vec4Zero.data.x + (lightDir.data.y * -hackLightDist - Math::vec4Zero.data.y) * t1 * Math::vec4Zero.data.y));
    lightProj.v[0].data.y = 0.0f;
    lightProj.v[0].data.z = 0.0f;
    lightProj.v[1].data.x = 0.0f;
    lightProj.v[1].data.z = 0.0f;
    lightProj.v[2].data.x = 0.0f;
    lightProj.v[2].data.z = 1.0f / (hackBoxScale - -hackBoxScale);
    lightProj.v[2].data.y = 0.0f;
    lightProj.v[0].data.w = (-hackBoxScale + hackBoxScale) / (-hackBoxScale - hackBoxScale);
    lightProj.v[1].data.w = (-hackBoxScale + hackBoxScale) / (-hackBoxScale - hackBoxScale);
    lightProj.v[0].data.x = -2.0f / (hackBoxScale - -hackBoxScale);
    lightProj.v[1].data.y = 2.0f / (hackBoxScale - -hackBoxScale);
    lightProj.v[2].data.w = -hackBoxScale / (-hackBoxScale - hackBoxScale);
    PSMTXConcat(&lightProj, &lightView, &this->pplsMat);
    viewport->viewMat[0] = this->lightViewProjMat;
}
#endif

#ifdef NON_MATCHING
// 0x8026AB44, size 0x6AC, line 791. Compiles, but does not match the original code.
void Graphics::ShadowMapView::Finish() {
    static float fOffsetX;
    static float fOffsetY;
    static Math::Matrix43 texScaleBiasMat;
    ((VObj_0_6_663C *)this->target)->f6();
    Graphics::RenderTarget *t1 = this->target;
    Graphics::Display::activeViewport = 0;
    if (!(signed char)*(unsigned char *)((char *)&Debug::quaternionFormatter + 0x2744)) {
        *(unsigned char *)((char *)&Debug::quaternionFormatter + 0x2744) = 1;
        fOffsetX = 0.5f + 0.5f / (float)t1->width;
    }
    if (!(signed char)*(unsigned char *)((char *)&Debug::quaternionFormatter + 0x274c)) {
        *(unsigned char *)((char *)&Debug::quaternionFormatter + 0x274c) = 1;
        fOffsetY = 0.5f + 0.5f / (float)this->target->height;
    }
    if (!(signed char)*(unsigned char *)((char *)&Debug::quaternionFormatter + 0x274d)) {
        texScaleBiasMat.v[0].data.x = 0.5f;
        texScaleBiasMat.v[0].data.y = 0.0f;
        texScaleBiasMat.v[0].data.z = 0.0f;
        texScaleBiasMat.v[0].data.w = fOffsetX;
        texScaleBiasMat.v[1].data.x = 0.0f;
        texScaleBiasMat.v[1].data.y = -0.5f;
        texScaleBiasMat.v[1].data.z = 0.0f;
        texScaleBiasMat.v[1].data.w = fOffsetY;
        texScaleBiasMat.v[2].data.x = 0.0f;
        texScaleBiasMat.v[2].data.y = 0.0f;
        texScaleBiasMat.v[2].data.z = (float)1;
        texScaleBiasMat.v[2].data.w = 0.0f;
        *(unsigned char *)((char *)&Debug::quaternionFormatter + 0x274d) = 1;
    }
    Graphics::ViewMatrix m_LightViewProj;
    m_LightViewProj.mat.v[0].data.x = this->lightViewProjMat.mat.v[2].data.x * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.x * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.x * texScaleBiasMat.v[0].data.y);
    m_LightViewProj.mat.v[0].data.y = this->lightViewProjMat.mat.v[2].data.y * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.y * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.y * texScaleBiasMat.v[0].data.y);
    m_LightViewProj.mat.v[0].data.z = this->lightViewProjMat.mat.v[2].data.z * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.z * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.z * texScaleBiasMat.v[0].data.y);
    m_LightViewProj.mat.v[0].data.w = this->lightViewProjMat.mat.v[2].data.w * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.w * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.w * texScaleBiasMat.v[0].data.y);
    m_LightViewProj.mat.v[1].data.x = this->lightViewProjMat.mat.v[2].data.x * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.x * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.x * texScaleBiasMat.v[1].data.y);
    m_LightViewProj.mat.v[1].data.y = this->lightViewProjMat.mat.v[2].data.y * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.y * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.y * texScaleBiasMat.v[1].data.y);
    m_LightViewProj.mat.v[1].data.z = this->lightViewProjMat.mat.v[2].data.z * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.z * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.z * texScaleBiasMat.v[1].data.y);
    m_LightViewProj.mat.v[1].data.w = this->lightViewProjMat.mat.v[2].data.w * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.w * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.w * texScaleBiasMat.v[1].data.y);
    m_LightViewProj.mat.v[2].data.x = this->lightViewProjMat.mat.v[2].data.x * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.x * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.x * texScaleBiasMat.v[2].data.y);
    m_LightViewProj.mat.v[2].data.y = this->lightViewProjMat.mat.v[2].data.y * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.y * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.y * texScaleBiasMat.v[2].data.y);
    m_LightViewProj.mat.v[2].data.z = this->lightViewProjMat.mat.v[2].data.z * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.z * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.z * texScaleBiasMat.v[2].data.y);
    m_LightViewProj.mat.v[2].data.w = this->lightViewProjMat.mat.v[2].data.w * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.w * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.w * texScaleBiasMat.v[2].data.y);
    *((float *)&m_LightViewProj) = this->lightViewProjMat.mat.v[2].data.x * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.x * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.x * texScaleBiasMat.v[0].data.y) + this->lightViewProjMat.col3.data.x * texScaleBiasMat.v[0].data.w;
    *(float *)((char *)&m_LightViewProj + 0x4) = this->lightViewProjMat.mat.v[2].data.y * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.y * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.y * texScaleBiasMat.v[0].data.y) + this->lightViewProjMat.col3.data.y * texScaleBiasMat.v[0].data.w;
    *(float *)((char *)&m_LightViewProj + 0x8) = this->lightViewProjMat.mat.v[2].data.z * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.z * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.z * texScaleBiasMat.v[0].data.y) + this->lightViewProjMat.col3.data.z * texScaleBiasMat.v[0].data.w;
    *(float *)((char *)&m_LightViewProj + 0xc) = this->lightViewProjMat.mat.v[2].data.w * texScaleBiasMat.v[0].data.z + (this->lightViewProjMat.mat.v[0].data.w * texScaleBiasMat.v[0].data.x + this->lightViewProjMat.mat.v[1].data.w * texScaleBiasMat.v[0].data.y) + this->lightViewProjMat.col3.data.w * texScaleBiasMat.v[0].data.w;
    *(float *)((char *)&m_LightViewProj + 0x10) = this->lightViewProjMat.mat.v[2].data.x * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.x * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.x * texScaleBiasMat.v[1].data.y) + this->lightViewProjMat.col3.data.x * texScaleBiasMat.v[1].data.w;
    *(float *)((char *)&m_LightViewProj + 0x14) = this->lightViewProjMat.mat.v[2].data.y * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.y * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.y * texScaleBiasMat.v[1].data.y) + this->lightViewProjMat.col3.data.y * texScaleBiasMat.v[1].data.w;
    *(float *)((char *)&m_LightViewProj + 0x18) = this->lightViewProjMat.mat.v[2].data.z * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.z * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.z * texScaleBiasMat.v[1].data.y) + this->lightViewProjMat.col3.data.z * texScaleBiasMat.v[1].data.w;
    *(float *)((char *)&m_LightViewProj + 0x1c) = this->lightViewProjMat.mat.v[2].data.w * texScaleBiasMat.v[1].data.z + (this->lightViewProjMat.mat.v[0].data.w * texScaleBiasMat.v[1].data.x + this->lightViewProjMat.mat.v[1].data.w * texScaleBiasMat.v[1].data.y) + this->lightViewProjMat.col3.data.w * texScaleBiasMat.v[1].data.w;
    *(float *)((char *)&m_LightViewProj + 0x20) = this->lightViewProjMat.mat.v[2].data.x * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.x * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.x * texScaleBiasMat.v[2].data.y) + this->lightViewProjMat.col3.data.x * texScaleBiasMat.v[2].data.w;
    *(float *)((char *)&m_LightViewProj + 0x24) = this->lightViewProjMat.mat.v[2].data.y * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.y * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.y * texScaleBiasMat.v[2].data.y) + this->lightViewProjMat.col3.data.y * texScaleBiasMat.v[2].data.w;
    *(float *)((char *)&m_LightViewProj + 0x28) = this->lightViewProjMat.mat.v[2].data.z * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.z * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.z * texScaleBiasMat.v[2].data.y) + this->lightViewProjMat.col3.data.z * texScaleBiasMat.v[2].data.w;
    *(float *)((char *)&m_LightViewProj + 0x2c) = this->lightViewProjMat.mat.v[2].data.w * texScaleBiasMat.v[2].data.z + (this->lightViewProjMat.mat.v[0].data.w * texScaleBiasMat.v[2].data.x + this->lightViewProjMat.mat.v[1].data.w * texScaleBiasMat.v[2].data.y) + this->lightViewProjMat.col3.data.w * texScaleBiasMat.v[2].data.w;
    m_LightViewProj.col3 = this->lightViewProjMat.col3;
    Math::Matrix43 pplsMat;
    PSMTXConcat(&texScaleBiasMat, &this->pplsMat, &pplsMat);
    this->light->worldToTexMat = m_LightViewProj;
    Graphics::ViewMatrix worldToDepthMat;
    worldToDepthMat.mat = pplsMat;
    worldToDepthMat.col3 = Math::vec4OneW;
    this->light->worldToDepthMat.mat = pplsMat;
    this->light->worldToDepthMat.col3 = Math::vec4OneW;
    Graphics::Sampler smapSampler;
    smapSampler.context.wad = 0x80a92;
    smapSampler.context.mipmaplodbias.i = 0.0f;
    smapSampler.texture = (Graphics::Texture *)*(int *)((char *)(Graphics::ScreenRenderTarget *)t1 + 0x18);
    if (*(int *)((char *)(Graphics::ScreenRenderTarget *)t1 + 0x18) != 0) {
        smapSampler.context.wad = (((((signed char)*(unsigned char *)((char *)*(int *)((char *)(Graphics::ScreenRenderTarget *)t1 + 0x18) + 0x21) | (0x80a92 & 0xfffffff8)) & -57) | ((signed char)*(unsigned char *)((char *)*(int *)((char *)(Graphics::ScreenRenderTarget *)t1 + 0x18) + 0x22) << 3)) & -449) | ((signed char)*(unsigned char *)((char *)*(int *)((char *)(Graphics::ScreenRenderTarget *)t1 + 0x18) + 0x23) << 6);
    }
    this->light->smapSampler = smapSampler;
    this->target = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8026B73C, size 0x3D4, line 841. Compiles, but does not match the original code.
void Graphics::ShadowMapView::BuildStaticShadowProjectionMatrix() {
    Math::Matrix43 lightProj;
    Math::Matrix43 lightView;
    Math::Vector yAxis;
    yAxis.data.x = 0.0f;
    yAxis.data.y = 1.0f;
    yAxis.data.z = 0.0f;
    Math::Vector zero;
    zero.data.x = 0.0f;
    zero.data.y = 0.0f;
    zero.data.z = 0.0f;
    float t1 = this->light->dir.data.w;
    float t2 = this->light->dir.data.x * -hackLightDist;
    float t3 = this->light->dir.data.y * -hackLightDist;
    float t4 = this->light->dir.data.z * -hackLightDist;
    Math::Vector lightPt;
    lightPt.data.x = t2;
    lightPt.data.y = t3;
    lightPt.data.z = t4;
    lightPt.data.w = t1 * -hackLightDist;
    float t5 = xrsqrt((t4 - 0.0f) * (t4 - 0.0f) + ((t2 - 0.0f) * (t2 - 0.0f) + (t3 - 0.0f) * (t3 - 0.0f)));
    float loc_48[4];
    loc_48[0] = yAxis.data.y * ((t4 - 0.0f) * t5) - (t3 - 0.0f) * t5 * yAxis.data.z;
    loc_48[1] = yAxis.data.z * ((t2 - 0.0f) * t5) - (t4 - 0.0f) * t5 * yAxis.data.x;
    loc_48[2] = yAxis.data.x * ((t3 - 0.0f) * t5) - (t2 - 0.0f) * t5 * yAxis.data.y;
    float t6 = xrsqrt((yAxis.data.x * ((t3 - 0.0f) * t5) - (t2 - 0.0f) * t5 * yAxis.data.y) * (yAxis.data.x * ((t3 - 0.0f) * t5) - (t2 - 0.0f) * t5 * yAxis.data.y) + ((yAxis.data.y * ((t4 - 0.0f) * t5) - (t3 - 0.0f) * t5 * yAxis.data.z) * (yAxis.data.y * ((t4 - 0.0f) * t5) - (t3 - 0.0f) * t5 * yAxis.data.z) + (yAxis.data.z * ((t2 - 0.0f) * t5) - (t4 - 0.0f) * t5 * yAxis.data.x) * (yAxis.data.z * ((t2 - 0.0f) * t5) - (t4 - 0.0f) * t5 * yAxis.data.x)));
    float t7 = loc_48[2];
    float t8 = loc_48[0];
    float t9 = loc_48[1];
    loc_48[0] *= t6;
    loc_48[1] *= t6;
    loc_48[2] *= t6;
    loc_48[3] *= t6;
    *(int *)((char *)&lightView + 0xc) = *(int *)((char *)loc_48 + 0xc);
    *((int *)&lightView) = *(int *)loc_48;
    *(int *)((char *)&lightView + 0x4) = *(int *)((char *)loc_48 + 0x4);
    *(int *)((char *)&lightView + 0x8) = *(int *)((char *)loc_48 + 0x8);
    *(float *)((char *)&lightView + 0x10) = (t3 - 0.0f) * t5 * loc_48[2] - loc_48[1] * ((t4 - 0.0f) * t5);
    *(float *)((char *)&lightView + 0x14) = (t4 - 0.0f) * t5 * loc_48[0] - loc_48[2] * ((t2 - 0.0f) * t5);
    *(float *)((char *)&lightView + 0x18) = (t2 - 0.0f) * t5 * loc_48[1] - loc_48[0] * ((t3 - 0.0f) * t5);
    int loc_44[1];
    *(int *)((char *)&lightView + 0x1c) = loc_44[0];
    *(float *)((char *)&lightView + 0x20) = (t2 - 0.0f) * t5;
    *(float *)((char *)&lightView + 0x24) = (t3 - 0.0f) * t5;
    *(float *)((char *)&lightView + 0x28) = (t4 - 0.0f) * t5;
    *(float *)((char *)&lightView + 0x2c) = (t1 * -hackLightDist - zero.data.w) * t5;
    lightView.v[0].data.w = (float)-(loc_48[2] * zero.data.z + (loc_48[0] * zero.data.x + loc_48[1] * zero.data.y));
    lightView.v[1].data.w = (float)-(((t2 - 0.0f) * t5 * loc_48[1] - loc_48[0] * ((t3 - 0.0f) * t5)) * zero.data.z + (((t3 - 0.0f) * t5 * loc_48[2] - loc_48[1] * ((t4 - 0.0f) * t5)) * zero.data.x + ((t4 - 0.0f) * t5 * loc_48[0] - loc_48[2] * ((t2 - 0.0f) * t5)) * zero.data.y));
    lightView.v[2].data.w = (float)-((t4 - 0.0f) * t5 * zero.data.z + ((t2 - 0.0f) * t5 * zero.data.x + (t3 - 0.0f) * t5 * zero.data.y));
    lightProj.v[0].data.y = 0.0f;
    lightProj.v[0].data.z = 0.0f;
    lightProj.v[1].data.x = 0.0f;
    lightProj.v[1].data.z = 0.0f;
    lightProj.v[2].data.x = 0.0f;
    lightProj.v[2].data.z = 1.0f / (hackBoxScale - -hackBoxScale);
    lightProj.v[2].data.y = 0.0f;
    lightProj.v[0].data.w = (-hackBoxScale + hackBoxScale) / (-hackBoxScale - hackBoxScale);
    lightProj.v[1].data.w = (-hackBoxScale + hackBoxScale) / (-hackBoxScale - hackBoxScale);
    lightProj.v[0].data.x = -2.0f / (hackBoxScale - -hackBoxScale);
    lightProj.v[1].data.y = 2.0f / (hackBoxScale - -hackBoxScale);
    lightProj.v[2].data.w = -hackBoxScale / (-hackBoxScale - hackBoxScale);
    PSMTXConcat(&lightProj, &lightView, &this->lightViewProjMat);
    this->lightViewProjMat.col3 = Math::vec4OneW;
}
#endif

// 0x8026BB10, size 0xE8C, line 857
// TODO: void Graphics::ShadowMapView::BuildTSMProjectionMatrix(const Graphics::RenderableSceneRef *, int)
//   locals: Util::StackPoolArray<BoundingBox> casterPoints; Util::StackPoolArray<BoundingBox> receiverPoints; Math::Matrix
//           43 biasedScaleX; Graphics::ViewMatrix trapezoid_projection; float z_aspect; Math::Matrix33 trapezoid_shear; fl
//           oat shear_amt; Math::Matrix43 ptQ_xlate; float xf; float xn; float min_slope; float max_slope; Math::Vector2 p
//           rojectionPtQ; float eta; float delta_proj; float lambda; Math::Matrix33 scale_center; float y_scale; float x_s
//           cale; BoundingBox frustumAABB2D; Math::Matrix33 rot_center; float sin_theta; float cos_theta; float y_len; flo
//           at x_len; float half_center_len; Math::Vector2 centerPtsMinusCenterOrig; Math::Matrix43 xlate_center; Graphics
//           ::ViewMatrix trapezoid_space; Math::Vector2 centerOrig; Math::Vector2 centerPts[2]; Math::Matrix43 lightSpaceO
//           rtho; float max_z; float min_z; BoundingBox casterBox; Math::Vector *shadowCasterPnts; BoundingBox frustumBox;
//            Math::Matrix43 lightSpaceBasis; Math::Vector eyeVector; Math::Vector viewVector; Math::Vector upVector; Math:
//           :Vector leftVector; Frustum eyeFrustum; Math::Vector frustumPnts[8]; int i; int j; Math::Vector trans; float x

#ifdef NON_MATCHING
// 0x8026D728, size 0x298, line 1148. Compiles, but does not match the original code.
void Graphics::ShadowMap::HackShadowMapCreate(Graphics::Scene *a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1 = ((char *)&hackDirSMapLight + 0xac);
    ((Graphics::MaterialSpace *)&Graphics::ShadowMap::LightSpace)->Create(a0);
    Graphics::ShadowMap::LightSpace[0].target = (Graphics::RenderTarget *)&Graphics::ShadowMap::texTarget;
    void *t2 = ((char *)&Graphics::ShadowMap::SMapView + 0x10);
    Graphics::ShadowMap::LightSpace[0].spaceFilter = 1 << 1;
    ((Util::NodeListBase *)t2)->Clear();
    void *t3 = ((char *)&Graphics::ShadowMap::SMapView + 0x18);
    ((Util::NodeListBase *)t3)->Clear();
    Graphics::ShadowMap::SMapView[0].hackRenderOrder = 0;
    void *t4 = ((char *)&Graphics::ShadowMap::LightSpace + 0x18);
    void *t5 = ((char *)&Graphics::ShadowMap::SMapView + 0x10);
    ((Util::NodeListBase *)t5)->PushBack((Util::NodeListBase::NodeHeader *)t4);
    Graphics::ShadowMap::SMapView[0].ready = true;
    Graphics::ShadowMap::SMapView[0].light = (Graphics::DirSmapLight *)t1;
    Graphics::Viewport *t6 = Graphics::ShadowMap::shadowMapViewPorts[0];
    t6->visibleMask = 1;
    float (*t7)[2] = t6->absoluteCorner;
    memset(t7, 0, 16);
    t6->relativeCorner[0][0] = 0.0f;
    t6->relativeCorner[0][1] = 0.0f;
    t6->relativeCorner[1][0] = 1.0f;
    t6->relativeCorner[1][1] = 1.0f;
    t6->zmin = 0.0f;
    t6->zmax = 1.0f;
    float t8 = (float)sin(0.7853981852531433);
    float t9 = (float)cos(0.7853981852531433);
    t6->projMode = (Graphics::Viewport::ProjectionMode)1;
    float t10 = 0.5f * 0.7853982f;
    float t11 = 2.0f * (t8 / t9);
    t6->width = t11 * 1.0f;
    t6->height = t11;
    t6->znear = 0.0f;
    t6->zfar = 1.0f;
    t6->cameraMat = Math::_matIdentity;
    t6->aspectMode = (Graphics::Viewport::AspectMode)1;
    t6->pixel_aspect = 1.0f;
    t6->isLodEnabled = true;
    t6->hackTransparentDepthWrite = false;
    t6->moBlurSettings.enabled = false;
    t6->moBlurSettings.blurAmt = 0.5f;
    t6->moBlurSettings.zoomAmt = 1.0f;
    t6->moBlurSettings.blurCenter.data.x = 0.0f;
    t6->moBlurSettings.blurCenter.data.y = 0.0f;
    t6->moBlurSettings.blurMaskScale = 1.0f;
    Graphics::ShadowMap::shadowMapViewPorts[0]->visibleMask = 4;
    Graphics::Viewport *t12 = Graphics::ShadowMap::shadowMapViewPorts[0];
    float t13 = (float)sin(t10);
    float t14 = 0.5f * 0.7853982f;
    float t15 = (float)cos(t14);
    t12->projMode = (Graphics::Viewport::ProjectionMode)1;
    void *t16 = ((char *)&Graphics::ShadowMap::SMapView + 0x18);
    float t17 = 2.0f * (t13 / t15);
    t12->width = t17 * 1.3333334f;
    t12->height = t17;
    t12->znear = 1.0f;
    t12->zfar = 200.0f;
    Graphics::Viewport *t18 = Graphics::ShadowMap::shadowMapViewPorts[0];
    t18->parent = (Graphics::View *)&Graphics::ShadowMap::SMapView;
    NodeType__v7 *t19 = &t18->listNode;
    ((Util::NodeListBase *)t16)->PushBack((Util::NodeListBase::NodeHeader *)t19);
    Graphics::ShadowMap::SMapView[0].forViewport = Graphics::ShadowMap::shadowMapViewPorts[0];
}
#endif

// 0x8026D9C8, size 0x150, line 1249
// TODO: void Graphics::ShadowMap::InitRender(Graphics::Scene *)
