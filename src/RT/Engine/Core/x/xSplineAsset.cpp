// 0x8005FC50, size 0x10, line 30
void World::_OGCurveEntity::Deactivate() {
    this->Destroy();
}

// 0x8005FC60, size 0x50, line 30
void World::_OGCurveEntity::Destroy() {
    this->~_OGCurveEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8005FD10, size 0x8, line 30
void World::_OGCurveSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8005FD20, size 0x4C, line 30
World::EntityStub *World::_OGCurveSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8005FD70, size 0x18, line 30
void World::_OGCurveSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8005FD90, size 0x64, line 30
World::Entity *World::_OGCurveSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGCurveEntity;
        *(int *)t1 = 0x49bb0000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x8005FE40, size 0x1E8, line 38. Compiles, but does not match the original code.
float xNurbs::approximate_length(int a0) const {
    xVec3 point;
    xVec3 last_point;
    float t2 = (this->knot[this->controlMaxIndex + 1] - this->knot[this->degree]) / (float)a0;
    this->evaluate(this->knot[this->degree], last_point);
    float t3 = t2 + this->knot[this->degree];
    float t = t3;
    float length = 0.0f;
    while (t <= (&this->knot[this->controlMaxIndex])[1]) {
        this->evaluate(t, point);
        float t4 = last_point.y - point.y;
        float t5 = last_point.x - point.x;
        float t6 = last_point.z - point.z;
        float t7 = t6 * t6 + (t5 * t5 + t4 * t4);
        float t8 = t + t2;
        float t9 = length + t7 * xrsqrt(t7);
        float n1 = point.x;
        float n2 = point.y;
        float n3 = point.z;
        last_point.x = n1;
        last_point.y = n2;
        last_point.z = n3;
        t = t8;
        length = t9;
    }
    return length;
}
#endif

// 0x80060030, size 0xA0, line 59
// TODO: int xNurbs::find_span(float) const
//   locals: int low; int high; int mid

#ifdef NON_MATCHING
// 0x800600D0, size 0x2C4, line 92. Compiles, but does not match the original code.
void xNurbs::find_basis_functions(float a0, int a1, float *a2) const {
    float right[5];
    float left[5];
    float *v4;
    float *v7;
    int j;
    int v11;
    int r;
    int v13;
    float *v1;
    int v2;
    float *v3;
    float t1;
    float v16;
    int t2;
    float v10;
    int v5;
    float v6;
    float t4;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float v12;
    float *v14;
    float t29;
    float t30;
    *a2 = 1.0f;
    v1 = left + 1;
    v2 = 4;
    v3 = right + 1;
    j = 1;
    v4 = a2 + 1;
    while (j <= this->degree) {
        t1 = *(float *)((char *)this->knot + (v2 + (a1 << 2))) - a0;
        *v1 = a0 - this->knot[a1 + 1 - j];
        *v3 = t1;
        v16 = 0.0f;
        if (j > 0) {
            t2 = j - 8;
            if (j > 8) {
                v5 = 0;
                if (j >= 0 && j <= 0x7ffffffe) {
                    v5 = 1;
                }
                if (v5 && t2 > 0) {
                    v6 = 0.0f;
                    r = 0;
                    v7 = a2;
                    for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                        t4 = left[j - r];
                        t6 = *v7 / (right[1] + t4);
                        t7 = left[j - (r + 1)];
                        *v7 = t6 * right[1] + v6;
                        t8 = left[j - (r + 2)];
                        t9 = left[j - (r + 3)];
                        t10 = v7[1] / (right[2] + t7);
                        t11 = left[j - (r + 4)];
                        t12 = left[j - (r + 5)];
                        t13 = left[j - (r + 6)];
                        t14 = left[j - (r + 7)];
                        t15 = t10 * t7;
                        v7[1] = t10 * right[2] + t6 * t4;
                        t16 = v7[2] / (right[3] + t8);
                        t17 = t16 * t8;
                        v7[2] = t16 * right[3] + t15;
                        t18 = v7[3] / (right[4] + t9);
                        t19 = t18 * t9;
                        v7[3] = t18 * right[4] + t17;
                        t20 = v7[4] / (right[5] + t11);
                        t21 = t20 * t11;
                        v7[4] = t20 * right[5] + t19;
                        t22 = v7[5] / (right[6] + t12);
                        t23 = t22 * t12;
                        v7[5] = t22 * right[6] + t21;
                        t24 = v7[6] / (right[7] + t13);
                        t25 = t24 * t13;
                        v7[6] = t24 * right[7] + t23;
                        t26 = v7[7] / (right[2] + t14);
                        t27 = t26 * t14;
                        v7[7] = t26 * right[2] + t25;
                        v6 = t27;
                        r += 8;
                        v7 += 8;
                    }
                    v10 = v6;
                    v11 = r;
                } else {
                    v10 = 0.0f;
                    v11 = 0;
                }
            } else {
                v10 = 0.0f;
                v11 = 0;
            }
            if (v11 < j) {
                v12 = v10;
                v13 = v11;
                v14 = &a2[v11];
                for (int i28 = 0; i28 < j - v11; i28++) {
                    t29 = *v14 / (*(float *)((char *)&right[v11] + 0x1) + left[j - v13]);
                    t30 = t29 * left[j - v13];
                    *v14 = t29 * *(float *)((char *)&right[v11] + 0x1) + v12;
                    v12 = t30;
                    v13++;
                    v14++;
                }
                v16 = v12;
            } else {
                v16 = v10;
            }
        }
        *v4 = v16;
        v1++;
        v2 += 4;
        v3++;
        j++;
        v4++;
    }
}
#endif

// 0x800603A0, size 0x524, line 122
// TODO: void xNurbs::find_derivative_basis_functions(float, int, int, float (*)[5]) const
//   locals: float ndu[5][5]; float left[5]; float right[5]; int j; float a[2][5]; int r; float saved; float temp; int s2; 
//           int s1; int k; int temp; int j2; int j1; int pk; int rk; float d

// 0x800608D0, size 0x14, line 217
float xNurbs::start() const {
    return this->knot[this->degree];
}

// 0x800608F0, size 0x18, line 221
float xNurbs::end() const {
    return this->knot[this->controlMaxIndex + 1];
}

// 0x80060910, size 0x260, line 231
// TODO: void xNurbs::evaluate(float, xVec3 &) const
//   locals: float curStart; float curEnd; Math::Vector4 U; float N[5]; int span; int i

#ifdef NON_MATCHING
// 0x80060B70, size 0x50, line 289. Compiles, but does not match the original code.
xVec3 xNurbs::evaluate(float a0, int a1) const {
    xVec3 ret_;
    xVec3 point;
    this->evaluate(a0, a1, point);
    *(int *)((char *)&ret_ + 0x4) = *(int *)((char *)&point + 0x4);
    *((int *)&ret_) = *((int *)&point);
    *(int *)((char *)&ret_ + 0x8) = *(int *)((char *)&point + 0x8);
    return ret_;
}
#endif

// 0x80060BC0, size 0x244, line 304
// TODO: void xNurbs::evaluate(float, int, xVec3 &) const
//   locals: float ders[5][5]; int span; int j

// 0x80060E10, size 0x7B4, line 345
// TODO: xVec3 xNurbs::project_point(const xVec3 &, float *, float *, float, float, float) const
//   locals: float length2; xVec3 curve_point; float lower; float upper; float minLength2; float minU; xVec3 minPoint; floa
//           t interval_distance; float u; float test_length2; xVec3 test_point; int depth; float denom; float last_guess; 
//           xVec3 curve_2nd_derivative; xVec3 curve_tangent; xVec3 point_to_curve

#ifdef NON_MATCHING
// 0x800615D0, size 0x14, line 498. Compiles, but does not match the original code.
xNurbs::xNurbs() {
    this->degree = 0;
    this->control = 0;
    this->knot = 0;
}
#endif

#ifdef NON_MATCHING
// 0x800615F0, size 0x2A0, line 511. Compiles, but does not match the original code.
void xNurbs::Create(Sext::Curve *a0) {
    Math::Vector4 pz;
    Math::Vector4 py;
    Math::Vector4 px;
    float t17;
    float t23;
    float t27;
    float t31;
    float t16;
    float t20;
    float t24;
    float t4;
    float t3;
    float t33;
    float t5;
    float t6;
    float t10;
    float t9;
    unsigned int t1;
    float t8;
    float t7;
    unsigned int t2;
    float t15;
    float t14;
    float t13;
    float t12;
    float t11;
    float t19;
    float t22;
    float t26;
    float t29;
    float t32;
    float t18;
    float t21;
    float t25;
    float t28;
    float t30;
    this->curve = a0;
    this->degree = 3;
    t1 = a0->Knots.count - 1;
    this->knotMaxIndex = t1;
    this->controlMaxIndex = t1 - 4;
    t2 = a0->ControlPoints.data._p;
    this->control = (xVec3 *)t2;
    this->knot = (float *)a0->Knots.data._p;
    this->isBezier = false;
    if (t1 == 7) {
        this->isBezier = true;
        t3 = *(float *)((char *)t2 + 0xc);
        t4 = *(float *)t2;
        t5 = *(float *)((char *)t2 + 0x18);
        t6 = *(float *)((char *)t2 + 0x24);
        t7 = *(float *)((char *)t2 + 0x28);
        t8 = *(float *)((char *)t2 + 0x1c);
        t9 = *(float *)((char *)t2 + 0x10);
        t10 = *(float *)((char *)t2 + 0x4);
        t11 = BezierBasisRow0.data.w * t6 + (BezierBasisRow0.data.z * t5 + (BezierBasisRow0.data.x * t4 + BezierBasisRow0.data.y * t3));
        t12 = *(float *)((char *)t2 + 0x2c);
        t13 = *(float *)((char *)t2 + 0x20);
        t14 = *(float *)((char *)t2 + 0x14);
        t15 = *(float *)((char *)t2 + 0x8);
        px.data.x = t4;
        this->BPx.data.x = t11;
        t16 = BezierBasisRow1.data.x;
        t17 = BezierBasisRow1.data.y * t3;
        t18 = BezierBasisRow1.data.z;
        t19 = BezierBasisRow1.data.w;
        px.data.y = t3;
        t20 = t16 * t4 + t17;
        px.data.w = t6;
        t21 = t18 * t5 + t20;
        px.data.z = t5;
        py.data.x = t10;
        t22 = t19 * t6 + t21;
        py.data.y = t9;
        this->BPx.data.y = t22;
        t23 = BezierBasisRow2.data.x;
        t24 = BezierBasisRow2.data.y * t3;
        t25 = BezierBasisRow2.data.z;
        t26 = BezierBasisRow2.data.w;
        py.data.z = t8;
        t27 = t23 * t4 + t24;
        py.data.w = t7;
        t28 = t25 * t5 + t27;
        pz.data.x = t15;
        pz.data.y = t14;
        t29 = t26 * t6 + t28;
        pz.data.z = t13;
        this->BPx.data.z = t29;
        t30 = BezierBasisRow3.data.x;
        t31 = BezierBasisRow3.data.y * t3;
        t32 = BezierBasisRow3.data.z;
        t33 = BezierBasisRow3.data.w;
        pz.data.w = t12;
        this->BPx.data.w = t33 * t6 + (t32 * t5 + (t30 * t4 + t31));
        this->BPy.data.x = BezierBasisRow0.data.w * t7 + (BezierBasisRow0.data.z * t8 + (BezierBasisRow0.data.x * t10 + BezierBasisRow0.data.y * t9));
        this->BPy.data.y = BezierBasisRow1.data.w * t7 + (BezierBasisRow1.data.z * t8 + (BezierBasisRow1.data.x * t10 + BezierBasisRow1.data.y * t9));
        this->BPy.data.z = BezierBasisRow2.data.w * t7 + (BezierBasisRow2.data.z * t8 + (BezierBasisRow2.data.x * t10 + BezierBasisRow2.data.y * t9));
        this->BPy.data.w = BezierBasisRow3.data.w * t7 + (BezierBasisRow3.data.z * t8 + (BezierBasisRow3.data.x * t10 + BezierBasisRow3.data.y * t9));
        this->BPz.data.x = BezierBasisRow0.data.w * t12 + (BezierBasisRow0.data.z * t13 + (BezierBasisRow0.data.x * t15 + BezierBasisRow0.data.y * t14));
        this->BPz.data.y = BezierBasisRow1.data.w * t12 + (BezierBasisRow1.data.z * t13 + (BezierBasisRow1.data.x * t15 + BezierBasisRow1.data.y * t14));
        this->BPz.data.z = BezierBasisRow2.data.w * t12 + (BezierBasisRow2.data.z * t13 + (BezierBasisRow2.data.x * t15 + BezierBasisRow2.data.y * t14));
        this->BPz.data.w = BezierBasisRow3.data.w * t12 + (BezierBasisRow3.data.z * t13 + (BezierBasisRow3.data.x * t15 + BezierBasisRow3.data.y * t14));
    }
}
#endif

// 0x80061890, size 0x100, line 557
void xNurbs::getBoundBox(xBox &a0) const {
    float t4;
    xVec3 *t5;
    float t6;
    float t3;
    float v2;
    float v5;
    float t2;
    float v3;
    float v6;
    float v4;
    float v7;
    xVec3 *t1;
    int v1;
    int i;
    t1 = this->control;
    t2 = t1->x;
    a0.lower.x = t2;
    t3 = t1->y;
    a0.lower.y = t3;
    t4 = t1->z;
    a0.lower.z = t4;
    a0.upper.x = t2;
    a0.upper.y = t3;
    a0.upper.z = t4;
    i = 1;
    v1 = 12;
    while (i <= this->controlMaxIndex) {
        t5 = this->control;
        if (*(float *)((char *)t5 + v1 + 0x8) < a0.lower.z) {
            v2 = *(float *)((char *)t5 + v1 + 0x8);
        } else {
            v2 = a0.lower.z;
        }
        if (*(float *)((char *)t5 + v1 + 0x4) < a0.lower.y) {
            v3 = *(float *)((char *)t5 + v1 + 0x4);
        } else {
            v3 = a0.lower.y;
        }
        if (*(float *)((char *)t5 + v1) < a0.lower.x) {
            v4 = *(float *)((char *)t5 + v1);
        } else {
            v4 = a0.lower.x;
        }
        a0.lower.x = v4;
        t6 = a0.upper.z;
        a0.lower.y = v3;
        a0.lower.z = v2;
        if (*(float *)((char *)t5 + v1 + 0x8) > t6) {
            v5 = *(float *)((char *)t5 + v1 + 0x8);
        } else {
            v5 = t6;
        }
        if (*(float *)((char *)t5 + v1 + 0x4) > a0.upper.y) {
            v6 = *(float *)((char *)t5 + v1 + 0x4);
        } else {
            v6 = a0.upper.y;
        }
        if (*(float *)((char *)t5 + v1) > a0.upper.x) {
            v7 = *(float *)((char *)t5 + v1);
        } else {
            v7 = a0.upper.x;
        }
        a0.upper.x = v7;
        a0.upper.y = v6;
        a0.upper.z = v5;
        v1 += 12;
        i++;
    }
}

// 0x80061990, size 0x4, line 714
void xNurbs::DrawCrossSection(int a0, float a1) const {
}

#ifdef NON_MATCHING
// 0x800619A0, size 0x24C, line 1086. Compiles, but does not match the original code.
bool xNurbs::advance_u(float a0, float a1, bool a2, float &a3, float a4, float a5) const {
    xVec3 velocity_vec;
    float *t1 = this->knot;
    float t2 = t1[this->degree];
    float t3 = t1[this->controlMaxIndex + 1];
    float spline_start;
    if (a4 >= t2 && a4 <= t3) {
        spline_start = a4;
    } else {
        spline_start = t2;
    }
    float spline_end;
    if (a5 >= spline_start && a5 <= t3) {
        spline_end = a5;
    } else {
        spline_end = t3;
    }
    float v2;
    if (a0 < spline_start) {
        v2 = spline_start;
    } else {
        float v1;
        if (a0 > spline_end) {
            v1 = spline_end;
        } else {
            v1 = a0;
        }
        v2 = v1;
    }
    a3 = v2;
    this->evaluate(v2, 1, velocity_vec);
    float t5 = velocity_vec.y;
    float t6 = velocity_vec.x;
    float t7 = velocity_vec.z;
    float t8 = t7 * t7 + (t6 * t6 + t5 * t5);
    float v3;
    if (t8 < 9.9999994e-11f) {
        v3 = 0.0f;
    } else {
        float t9 = t8 * xrsqrt(t8);
        float t10 = 1.0f / t9;
        float n4 = velocity_vec.x * t10;
        float n5 = velocity_vec.y * t10;
        float n6 = velocity_vec.z * t10;
        velocity_vec.x = n4;
        velocity_vec.y = n5;
        velocity_vec.z = n6;
        v3 = t9;
    }
    if (0.0f != v3) {
        if (a2 == 1) {
            a3 = v2 + a1 / v3;
        } else {
            a3 = v2 - a1 / v3;
        }
        float t11 = a3;
        if (t11 > spline_end) {
            a3 = spline_end;
        } else {
            if (t11 < spline_start) {
                a3 = spline_start;
                return false;
            }
            return true;
        }
        return false;
    }
    return false;
}
#endif
