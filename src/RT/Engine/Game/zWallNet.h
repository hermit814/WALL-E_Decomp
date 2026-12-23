#ifdef UNIT_RTWAD02
// 0x800E3D60, size 0x14, line 108
// zWallNet::GetTriangle(int) const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

#ifdef NON_MATCHING
// 0x800E3F40, size 0x1E8, line 110. Compiles, but does not match the original code.
bool zWallNet::IsInTriangleXZ(int a0, const xVec3 &a1) const {
    float t1 = (((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[0]].srcVertex].z - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[0]].dstVertex].z) * (a1.x - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[0]].srcVertex].x) + (((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[0]].dstVertex].x - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[0]].srcVertex].x) * (a1.z - ((const zWallNetAsset *)this->wallNetAsset)->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[0]].srcVertex].z);
    bool v1;
    if ((this->wallNetAsset->triangles[a0].flags & 1) > 0) {
        v1 = t1 >= 0.0f;
    } else {
        v1 = t1 <= 0.0f;
    }
    if (!v1) {
        return false;
    }
    float t2 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[1]].srcVertex].z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[1]].dstVertex].z) * (a1.x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[1]].srcVertex].x) + (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[1]].dstVertex].x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[1]].srcVertex].x) * (a1.z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[1]].srcVertex].z);
    bool v2;
    if ((this->wallNetAsset->triangles[a0].flags & 2) > 0) {
        v2 = t2 >= 0.0f;
    } else {
        v2 = t2 <= 0.0f;
    }
    if (!v2) {
        return false;
    }
    float t3 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[2]].srcVertex].z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[2]].dstVertex].z) * (a1.x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[2]].srcVertex].x) + (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[2]].dstVertex].x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[2]].srcVertex].x) * (a1.z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[2]].srcVertex].z);
    if ((this->wallNetAsset->triangles[a0].flags & 4) > 0) {
        return t3 >= 0.0f;
    }
    return t3 <= 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x800E4810, size 0xDC, line 130. Compiles, but does not match the original code.
void zWallNet::GetTriEdgeNormal(int a0, int a1, xVec3 &a2) const {
    float t1 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[a1]].dstVertex].x - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[a1]].srcVertex].x) * (1.0f / this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[a1]].lengthXZ);
    float t2 = (this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[a1]].dstVertex].z - this->wallNetAsset->vertices[this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[a1]].srcVertex].z) * (1.0f / this->wallNetAsset->edges[this->wallNetAsset->triangles[a0].edges[a1]].lengthXZ);
    if ((this->wallNetAsset->triangles[a0].flags & (1 << a1)) > 0) {
        a2.assign(-t2, 0.0f, t1);
        return;
    }
    a2.assign(t2, 0.0f, -t1);
}
#endif

#ifdef NON_MATCHING
// 0x800E4150, size 0x6B4, line 420. Compiles, but does not match the original code.
int zWallNet::GetConnectedTriangleIDOnPathXZ(int a0, const xVec3 &a1, const xVec3 &a2, int &a3, xVec3 &a4) const {
    zWallNetAsset *t1 = this->wallNetAsset;
    float t2 = (t1->vertices[t1->edges[t1->triangles[a0].edges[0]].srcVertex].z - t1->vertices[t1->edges[t1->triangles[a0].edges[0]].dstVertex].z) * (a1.x - t1->vertices[t1->edges[t1->triangles[a0].edges[0]].srcVertex].x) + (t1->vertices[t1->edges[t1->triangles[a0].edges[0]].dstVertex].x - t1->vertices[t1->edges[t1->triangles[a0].edges[0]].srcVertex].x) * (a1.z - t1->vertices[t1->edges[t1->triangles[a0].edges[0]].srcVertex].z);
    bool v1;
    if ((t1->triangles[a0].flags & 1) > 0) {
        v1 = t2 >= 0.0f;
    } else {
        v1 = t2 <= 0.0f;
    }
    if (v1) {
        xVec3 *t3 = t1->vertices;
        float t4 = (t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].z - t3[t1->edges[t1->triangles[a0].edges[0]].dstVertex].z) * (a2.x - t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].x) + (t3[t1->edges[t1->triangles[a0].edges[0]].dstVertex].x - t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].x) * (a2.z - t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].z);
        bool v2;
        if (!((t1->triangles[a0].flags & 1) > 0)) {
            v2 = t4 >= 0.0f;
        } else {
            v2 = t4 <= 0.0f;
        }
        if (v2) {
            float t5 = t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].x;
            float t6 = t3[t1->edges[t1->triangles[a0].edges[0]].dstVertex].x - t5;
            float t7 = a2.z - a1.z;
            float t8 = a1.z - t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].z;
            float t9 = t3[t1->edges[t1->triangles[a0].edges[0]].dstVertex].z - t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].z;
            float t10 = a2.x - a1.x;
            float t11 = a1.x - t5;
            float t12 = t10 * t9 - t7 * t6;
            int v3;
            if (0.0f == t12) {
                v3 = 0;
            } else {
                float t13 = (t8 * t10 - t11 * t7) / t12;
                if (t13 >= 0.0f && t13 <= 1.0f && (t8 * t6 - t11 * t9) / t12 >= 0.0f && (t8 * t6 - t11 * t9) / t12 <= 1.0f) {
                    a4.y = 0.0f;
                    v3 = 1;
                    a4.x = t6 * t13 + t5;
                    a4.z = t9 * t13 + t3[t1->edges[t1->triangles[a0].edges[0]].srcVertex].z;
                } else {
                    v3 = 0;
                }
            }
            if (v3) {
                a3 = 0;
                return this->wallNetAsset->connections[a0].conx[0];
            }
        }
    }
    zWallNetAsset *t14 = this->wallNetAsset;
    float t15 = (t14->vertices[t14->edges[t1->triangles[a0].edges[1]].srcVertex].z - t14->vertices[t14->edges[t1->triangles[a0].edges[1]].dstVertex].z) * (a1.x - t14->vertices[t14->edges[t1->triangles[a0].edges[1]].srcVertex].x) + (t14->vertices[t14->edges[t1->triangles[a0].edges[1]].dstVertex].x - t14->vertices[t14->edges[t1->triangles[a0].edges[1]].srcVertex].x) * (a1.z - t14->vertices[t14->edges[t1->triangles[a0].edges[1]].srcVertex].z);
    bool v4;
    if ((t1->triangles[a0].flags & 2) > 0) {
        v4 = t15 >= 0.0f;
    } else {
        v4 = t15 <= 0.0f;
    }
    if (v4) {
        xVec3 *t16 = t14->vertices;
        float t17 = (t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].z - t16[t14->edges[t1->triangles[a0].edges[1]].dstVertex].z) * (a2.x - t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].x) + (t16[t14->edges[t1->triangles[a0].edges[1]].dstVertex].x - t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].x) * (a2.z - t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].z);
        bool v5;
        if (!((t1->triangles[a0].flags & 2) > 0)) {
            v5 = t17 >= 0.0f;
        } else {
            v5 = t17 <= 0.0f;
        }
        if (v5) {
            float t18 = t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].x;
            float t19 = t16[t14->edges[t1->triangles[a0].edges[1]].dstVertex].x - t18;
            float t20 = a2.z - a1.z;
            float t21 = a1.z - t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].z;
            float t22 = t16[t14->edges[t1->triangles[a0].edges[1]].dstVertex].z - t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].z;
            float t23 = a2.x - a1.x;
            float t24 = a1.x - t18;
            float t25 = t23 * t22 - t20 * t19;
            int v6;
            if (0.0f == t25) {
                v6 = 0;
            } else {
                float t26 = (t21 * t23 - t24 * t20) / t25;
                if (t26 >= 0.0f && t26 <= 1.0f && (t21 * t19 - t24 * t22) / t25 >= 0.0f && (t21 * t19 - t24 * t22) / t25 <= 1.0f) {
                    a4.y = 0.0f;
                    v6 = 1;
                    a4.x = t19 * t26 + t18;
                    a4.z = t22 * t26 + t16[t14->edges[t1->triangles[a0].edges[1]].srcVertex].z;
                } else {
                    v6 = 0;
                }
            }
            if (v6) {
                a3 = 1;
                return this->wallNetAsset->connections[a0].conx[1];
            }
        }
    }
    zWallNetAsset *t27 = this->wallNetAsset;
    float t28 = (t27->vertices[t27->edges[t1->triangles[a0].edges[2]].srcVertex].z - t27->vertices[t27->edges[t1->triangles[a0].edges[2]].dstVertex].z) * (a1.x - t27->vertices[t27->edges[t1->triangles[a0].edges[2]].srcVertex].x) + (t27->vertices[t27->edges[t1->triangles[a0].edges[2]].dstVertex].x - t27->vertices[t27->edges[t1->triangles[a0].edges[2]].srcVertex].x) * (a1.z - t27->vertices[t27->edges[t1->triangles[a0].edges[2]].srcVertex].z);
    bool v7;
    if ((t1->triangles[a0].flags & 4) > 0) {
        v7 = t28 >= 0.0f;
    } else {
        v7 = t28 <= 0.0f;
    }
    if (v7) {
        xVec3 *t29 = t27->vertices;
        float t30 = (t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].z - t29[t27->edges[t1->triangles[a0].edges[2]].dstVertex].z) * (a2.x - t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].x) + (t29[t27->edges[t1->triangles[a0].edges[2]].dstVertex].x - t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].x) * (a2.z - t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].z);
        bool v8;
        if (!((t1->triangles[a0].flags & 4) > 0)) {
            v8 = t30 >= 0.0f;
        } else {
            v8 = t30 <= 0.0f;
        }
        if (v8) {
            float t31 = t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].x;
            float t32 = t29[t27->edges[t1->triangles[a0].edges[2]].dstVertex].x - t31;
            float t33 = a2.z - a1.z;
            float t34 = a1.z - t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].z;
            float t35 = t29[t27->edges[t1->triangles[a0].edges[2]].dstVertex].z - t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].z;
            float t36 = a2.x - a1.x;
            float t37 = a1.x - t31;
            float t38 = t36 * t35 - t33 * t32;
            int v9;
            if (0.0f == t38) {
                v9 = 0;
            } else {
                float t39 = (t34 * t36 - t37 * t33) / t38;
                if (t39 >= 0.0f && t39 <= 1.0f && (t34 * t32 - t37 * t35) / t38 >= 0.0f && (t34 * t32 - t37 * t35) / t38 <= 1.0f) {
                    a4.y = 0.0f;
                    v9 = 1;
                    a4.x = t32 * t39 + t31;
                    a4.z = t35 * t39 + t29[t27->edges[t1->triangles[a0].edges[2]].srcVertex].z;
                } else {
                    v9 = 0;
                }
            }
            if (v9) {
                a3 = 2;
                return this->wallNetAsset->connections[a0].conx[2];
            }
        }
    }
    a3 = 3;
    return 255;
}
#endif

#endif

#ifdef UNIT_RTWAD03
#ifdef NON_MATCHING
// 0x801D39F0, size 0x61C, line 384. Compiles, but does not match the original code.
int zWallNet::GetConnectedTriangleIDOnPathXZ(int a0, const xVec3 &a1, const xVec3 &a2) const {
    zWallNetAsset *t1 = this->wallNetAsset;
    zWallNetEdge *t2 = t1->edges;
    unsigned short t3 = t1->triangles[a0].flags;
    float t4 = (t1->vertices[t2[t1->triangles[a0].edges[0]].srcVertex].z - t1->vertices[t2[t1->triangles[a0].edges[0]].dstVertex].z) * (a1.x - t1->vertices[t2[t1->triangles[a0].edges[0]].srcVertex].x) + (t1->vertices[t2[t1->triangles[a0].edges[0]].dstVertex].x - t1->vertices[t2[t1->triangles[a0].edges[0]].srcVertex].x) * (a1.z - t1->vertices[t2[t1->triangles[a0].edges[0]].srcVertex].z);
    bool v1;
    if ((t3 & 1) > 0) {
        v1 = t4 >= 0.0f;
    } else {
        v1 = t4 <= 0.0f;
    }
    if (v1) {
        xVec3 *t5 = t1->vertices;
        float t6 = (t5[t2[t1->triangles[a0].edges[0]].srcVertex].z - t5[t2[t1->triangles[a0].edges[0]].dstVertex].z) * (a2.x - t5[t2[t1->triangles[a0].edges[0]].srcVertex].x) + (t5[t2[t1->triangles[a0].edges[0]].dstVertex].x - t5[t2[t1->triangles[a0].edges[0]].srcVertex].x) * (a2.z - t5[t2[t1->triangles[a0].edges[0]].srcVertex].z);
        bool v2;
        if (!((t3 & 1) > 0)) {
            v2 = t6 >= 0.0f;
        } else {
            v2 = t6 <= 0.0f;
        }
        if (v2) {
            float t7 = t5[t2[t1->triangles[a0].edges[0]].dstVertex].x - t5[t2[t1->triangles[a0].edges[0]].srcVertex].x;
            float t8 = a2.z - a1.z;
            float t9 = a1.z - t5[t2[t1->triangles[a0].edges[0]].srcVertex].z;
            float t10 = t5[t2[t1->triangles[a0].edges[0]].dstVertex].z - t5[t2[t1->triangles[a0].edges[0]].srcVertex].z;
            float t11 = a2.x - a1.x;
            float t12 = a1.x - t5[t2[t1->triangles[a0].edges[0]].srcVertex].x;
            float t13 = t11 * t10 - t8 * t7;
            int v3;
            if (0.0f == t13) {
                v3 = 0;
            } else {
                float t14 = (t9 * t11 - t12 * t8) / t13;
                if (t14 >= 0.0f && t14 <= 1.0f && (t9 * t7 - t12 * t10) / t13 >= 0.0f && (t9 * t7 - t12 * t10) / t13 <= 1.0f) {
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            }
            if (v3) {
                return t1->connections[a0].conx[0];
            }
        }
    }
    xVec3 *t15 = t1->vertices;
    float t16 = (t15[t2[t1->triangles[a0].edges[1]].srcVertex].z - t15[t2[t1->triangles[a0].edges[1]].dstVertex].z) * (a1.x - t15[t2[t1->triangles[a0].edges[1]].srcVertex].x) + (t15[t2[t1->triangles[a0].edges[1]].dstVertex].x - t15[t2[t1->triangles[a0].edges[1]].srcVertex].x) * (a1.z - t15[t2[t1->triangles[a0].edges[1]].srcVertex].z);
    bool v4;
    if ((t3 & 2) > 0) {
        v4 = t16 >= 0.0f;
    } else {
        v4 = t16 <= 0.0f;
    }
    if (v4) {
        float t17 = (t15[t2[t1->triangles[a0].edges[1]].srcVertex].z - t15[t2[t1->triangles[a0].edges[1]].dstVertex].z) * (a2.x - t15[t2[t1->triangles[a0].edges[1]].srcVertex].x) + (t15[t2[t1->triangles[a0].edges[1]].dstVertex].x - t15[t2[t1->triangles[a0].edges[1]].srcVertex].x) * (a2.z - t15[t2[t1->triangles[a0].edges[1]].srcVertex].z);
        bool v5;
        if (!((t3 & 2) > 0)) {
            v5 = t17 >= 0.0f;
        } else {
            v5 = t17 <= 0.0f;
        }
        if (v5) {
            float t18 = t15[t2[t1->triangles[a0].edges[1]].dstVertex].x - t15[t2[t1->triangles[a0].edges[1]].srcVertex].x;
            float t19 = a2.z - a1.z;
            float t20 = a1.z - t15[t2[t1->triangles[a0].edges[1]].srcVertex].z;
            float t21 = t15[t2[t1->triangles[a0].edges[1]].dstVertex].z - t15[t2[t1->triangles[a0].edges[1]].srcVertex].z;
            float t22 = a2.x - a1.x;
            float t23 = a1.x - t15[t2[t1->triangles[a0].edges[1]].srcVertex].x;
            float t24 = t22 * t21 - t19 * t18;
            int v6;
            if (0.0f == t24) {
                v6 = 0;
            } else {
                float t25 = (t20 * t22 - t23 * t19) / t24;
                if (t25 >= 0.0f && t25 <= 1.0f && (t20 * t18 - t23 * t21) / t24 >= 0.0f && (t20 * t18 - t23 * t21) / t24 <= 1.0f) {
                    v6 = 1;
                } else {
                    v6 = 0;
                }
            }
            if (v6) {
                return t1->connections[a0].conx[1];
            }
        }
    }
    float t26 = (t15[t2[t1->triangles[a0].edges[2]].srcVertex].z - t15[t2[t1->triangles[a0].edges[2]].dstVertex].z) * (a1.x - t15[t2[t1->triangles[a0].edges[2]].srcVertex].x) + (t15[t2[t1->triangles[a0].edges[2]].dstVertex].x - t15[t2[t1->triangles[a0].edges[2]].srcVertex].x) * (a1.z - t15[t2[t1->triangles[a0].edges[2]].srcVertex].z);
    bool v7;
    if ((t3 & 4) > 0) {
        v7 = t26 >= 0.0f;
    } else {
        v7 = t26 <= 0.0f;
    }
    if (v7) {
        float t27 = (t15[t2[t1->triangles[a0].edges[2]].srcVertex].z - t15[t2[t1->triangles[a0].edges[2]].dstVertex].z) * (a2.x - t15[t2[t1->triangles[a0].edges[2]].srcVertex].x) + (t15[t2[t1->triangles[a0].edges[2]].dstVertex].x - t15[t2[t1->triangles[a0].edges[2]].srcVertex].x) * (a2.z - t15[t2[t1->triangles[a0].edges[2]].srcVertex].z);
        bool v8;
        if (!((t3 & 4) > 0)) {
            v8 = t27 >= 0.0f;
        } else {
            v8 = t27 <= 0.0f;
        }
        if (v8) {
            float t28 = t15[t2[t1->triangles[a0].edges[2]].dstVertex].x - t15[t2[t1->triangles[a0].edges[2]].srcVertex].x;
            float t29 = a2.z - a1.z;
            float t30 = a1.z - t15[t2[t1->triangles[a0].edges[2]].srcVertex].z;
            float t31 = t15[t2[t1->triangles[a0].edges[2]].dstVertex].z - t15[t2[t1->triangles[a0].edges[2]].srcVertex].z;
            float t32 = a2.x - a1.x;
            float t33 = a1.x - t15[t2[t1->triangles[a0].edges[2]].srcVertex].x;
            float t34 = t32 * t31 - t29 * t28;
            int v9;
            if (0.0f == t34) {
                v9 = 0;
            } else {
                float t35 = (t30 * t32 - t33 * t29) / t34;
                if (t35 >= 0.0f && t35 <= 1.0f && (t30 * t28 - t33 * t31) / t34 >= 0.0f && (t30 * t28 - t33 * t31) / t34 <= 1.0f) {
                    v9 = 1;
                } else {
                    v9 = 0;
                }
            }
            if (v9) {
                return t1->connections[a0].conx[2];
            }
        }
    }
    return 255;
}
#endif

#endif
