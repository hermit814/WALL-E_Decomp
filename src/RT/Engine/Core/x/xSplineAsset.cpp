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

// 0x8005FE40, size 0x1E8, line 38
float xNurbs::approximate_length(int a0) const {
    float division_size = (this->knot[this->controlMaxIndex + 1] - this->knot[this->degree]) / (float)a0;
    float length = 0.0f;
    xVec3 last_point;
    this->evaluate(this->knot[this->degree], last_point);
    float t = division_size + this->knot[this->degree];
    xVec3 point;
    for (; t <= (&this->knot[this->controlMaxIndex])[1]; t += division_size) {
        this->evaluate(t, point);
        length += point.Distance(last_point);
        last_point = point;
    }
    return length;
}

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
    int v10;
    int v8;
    int r;
    int v13;
    float *v1;
    int v2;
    float *v3;
    float t1;
    float v16;
    int t2;
    float v11;
    int v5;
    float v9;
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
            v10 = 0;
            v11 = 0.0f;
            if (j > 8) {
                v5 = 0;
                if (j >= 0 && j <= 0x7ffffffe) {
                    v5 = 1;
                }
                v8 = 0;
                v9 = 0.0f;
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
                    v8 = r;
                    v9 = v6;
                }
                v10 = v8;
                v11 = v9;
            }
            if (v10 < j) {
                v12 = v11;
                v13 = v10;
                v14 = &a2[v10];
                for (int i28 = 0; i28 < j - v10; i28++) {
                    t29 = *v14 / (*(float *)((char *)&right[v10] + 0x1) + left[j - v13]);
                    t30 = t29 * left[j - v13];
                    *v14 = t29 * *(float *)((char *)&right[v10] + 0x1) + v12;
                    v12 = t30;
                    v13++;
                    v14++;
                }
                v16 = v12;
            } else {
                v16 = v11;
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

#ifdef NON_MATCHING
// 0x80060910, size 0x260, line 231. Compiles, but does not match the original code.
void xNurbs::evaluate(float u, xVec3 &point) const {
    int t1 = this->controlMaxIndex + 1;
    float curEnd = this->knot[t1];
    if (u >= ((const float *)this->knot)[this->degree] - 1e-05f && u < ((const float *)this->knot)[this->degree]) {
        u = ((const float *)this->knot)[this->degree];
    } else if (u <= 1e-05f + curEnd && u > curEnd) {
        u = curEnd;
    }
    if (u == this->knot[this->degree]) {
        point = *this->control;
        return;
    }
    if (u == this->knot[t1]) {
        point = this->control[this->controlMaxIndex];
        return;
    }
    if (this->isBezier) {
        Math::Vector4 U;
        U.data.w = 1.0f;
        U.data.z = u;
        U.data.y = u * (float)(double)u;
        U.data.x = u * (u * (float)(double)u);
        point.x = 1.0f * this->BPx.data.w + ((float)(double)u * this->BPx.data.z + (u * (u * (float)(double)u) * this->BPx.data.x + u * (float)(double)u * this->BPx.data.y));
        point.y = 1.0f * this->BPy.data.w + ((float)(double)u * this->BPy.data.z + (U.data.x * this->BPy.data.x + U.data.y * this->BPy.data.y));
        point.z = 1.0f * this->BPz.data.w + ((float)(double)u * this->BPz.data.z + (U.data.x * this->BPz.data.x + U.data.y * this->BPz.data.y));
        return;
    }
    int span = this->find_span(u);
    float N[5];
    this->find_basis_functions(u, span, N);
    point = xVec3::m_Null;
    int i = 0;
    int v1;
    float v2;
    for (; i <= this->degree; i++) {
        float t2 = N[i];
        v1 = (i + (span - this->degree)) * 12;
        v2 = t2;
        point.x = *(float *)((char *)this->control + v1) * v2 + point.x;
        point.y = *(float *)((char *)this->control + v1 + 0x4) * v2 + point.y;
        point.z = *(float *)((char *)this->control + v1 + 0x8) * v2 + point.z;
    }
}
#endif

// 0x80060B70, size 0x50, line 289
xVec3 xNurbs::evaluate(float a0, int a1) const {
    xVec3 point;
    this->evaluate(a0, a1, point);
    xVec3 ret_ = point;
    return ret_;
}

#ifdef NON_MATCHING
// 0x80060BC0, size 0x244, line 304. Compiles, but does not match the original code.
void xNurbs::evaluate(float u, int d, xVec3 &point) const {
    float v1 = this->knot[this->controlMaxIndex + 1];
    if (u < v1) {
        v1 = u;
    }
    float v2;
    if (this->knot[this->degree] > v1) {
        v2 = this->knot[this->degree];
    } else {
        u = u < this->knot[this->controlMaxIndex + 1] ? u : this->knot[this->controlMaxIndex + 1];
        v2 = u;
    }
    u = v2;
    if (d <= this->degree) {
        if (this->isBezier) {
            if (0.0f == v2 || 1.0f == v2) {
                if (0.0f == v2) {
                    xVec3 *t1 = this->control;
                    float t2 = *(float *)((char *)t1 + 0xc) - t1->x;
                    point.x = t2;
                    float t3 = *(float *)((char *)t1 + 0x10) - t1->y;
                    point.y = t3;
                    float t4 = *(float *)((char *)t1 + 0x14) - t1->z;
                    point.x = t2 * 3.0f;
                    point.y = t3 * 3.0f;
                    point.z = t4 * 3.0f;
                    return;
                }
                xVec3 *t5 = this->control;
                float t6 = *(float *)((char *)t5 + 0x24) - *(float *)((char *)t5 + 0x18);
                point.x = t6;
                float t7 = *(float *)((char *)t5 + 0x28) - *(float *)((char *)t5 + 0x1c);
                point.y = t7;
                float t8 = *(float *)((char *)t5 + 0x2c) - *(float *)((char *)t5 + 0x20);
                point.x = t6 * 3.0f;
                point.y = t7 * 3.0f;
                point.z = t8 * 3.0f;
                return;
            }
        }
        point = xVec3::m_Null;
        int span = this->find_span(u);
        float ders[5][5];
        this->find_derivative_basis_functions(u, span, d, ders);
        int j = 0;
        int v3;
        float v4;
        for (; j <= this->degree; j++) {
            xVec3 *t9 = this->control;
            v3 = (j + (span - this->degree)) * 12;
            v4 = *(float *)((char *)&ders[d] + j * 4);
            point.x = *(float *)((char *)t9 + v3) * v4 + point.x;
            point.y = *(float *)((char *)t9 + v3 + 0x4) * v4 + point.y;
            point.z = *(float *)((char *)t9 + v3 + 0x8) * v4 + point.z;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80060E10, size 0x7B4, line 345. Compiles, but does not match the original code.
xVec3 xNurbs::project_point(const xVec3 &point, float *u, float *distance, float guess, float lowerU, float upperU) const {
    float length2;
    xVec3 curve_point;
    curve_point.assign(0.0f);
    if (guess > 5e+37f) {
        float t1 = this->knot[this->degree];
        float interval_distance = 0.05f * (this->knot[this->controlMaxIndex + 1] - t1);
        length2 = 1e+38f;
        float test_length2;
        float v1;
        for (v1 = t1; v1 <= (&this->knot[this->controlMaxIndex])[1]; v1 += interval_distance) {
            xVec3 test_point;
            this->evaluate(v1, test_point);
            test_length2 = point.Distance2(test_point);
            if (test_length2 < length2) {
                length2 = test_length2;
                curve_point.assign(test_point.x, test_point.y, test_point.z);
                guess = v1;
            }
        }
    } else {
        this->evaluate(guess, curve_point);
        length2 = point.Distance2(curve_point);
    }
    float lower = this->knot[this->degree];
    float upper = this->knot[this->controlMaxIndex + 1];
    if (lowerU > lower && lowerU <= upper) {
        lower = lowerU;
    }
    if (upperU >= lower && upperU < upper) {
        upper = upperU;
    }
    float v2 = xmin(guess, upper);
    float v3;
    if (lower > v2) {
        v3 = lower;
    } else {
        v3 = xmin(guess, upper);
    }
    float minLength2 = length2;
    float minU = v3;
    xVec3 minPoint;
    unsigned int depth = 0;
    minPoint.assign(*((int *)&curve_point), *(int *)((char *)&curve_point + 0x4), *(int *)((char *)&curve_point + 0x8));
    float last_guess;
    float denom;
    float v4;
    float v5;
    float v6;
    xVec3 ret_;
    for (v4 = length2, v5 = v3; depth < 10; v4 = length2, v5 = v3, depth++) {
        if (v4 < 0.01f) {
            if (u) {
                *u = minU;
            }
            if (distance) {
                *distance = Math::sqrt(minLength2);
            }
            ret_.assign(*((int *)&minPoint), *(int *)((char *)&minPoint + 0x4), *(int *)((char *)&minPoint + 0x8));
            return ret_;
        }
        xVec3 point_to_curve;
        point_to_curve.Sub(curve_point, point);
        xVec3 curve_tangent;
        this->evaluate(v5, 1, curve_tangent);
        if (fabsf(curve_tangent.dot(point_to_curve)) < 0.015707318f * fabsf(point_to_curve.length() * curve_tangent.length())) {
            if (u) {
                *u = minU;
            }
            if (distance) {
                *distance = Math::sqrt(minLength2);
            }
            ret_.assign(*((int *)&minPoint), *(int *)((char *)&minPoint + 0x4), *(int *)((char *)&minPoint + 0x8));
            return ret_;
        }
        xVec3 curve_2nd_derivative;
        this->evaluate(v5, 2, curve_2nd_derivative);
        last_guess = v5;
        denom = curve_2nd_derivative.dot(point_to_curve) + curve_tangent.dot(curve_tangent);
        if (fabsf(denom) < 0.25f) {
            denom = 1.0f;
        }
        float t2 = v5 - curve_tangent.dot(point_to_curve) / denom;
        v6 = xmin(t2, upper);
        if (lower > v6) {
            v3 = lower;
        } else {
            v3 = xmin(t2, upper);
        }
        this->evaluate(v3, curve_point);
        length2 = curve_point.Distance2(point);
        if (length2 <= minLength2) {
            minLength2 = length2;
            minPoint.assign(curve_point.x, curve_point.y, curve_point.z);
            minU = v3;
        }
        if ((v3 - last_guess) * (v3 - last_guess) * curve_tangent.dot(curve_tangent) < 0.0001f) {
            if (u) {
                *u = minU;
            }
            if (distance) {
                *distance = Math::sqrt(minLength2);
            }
            ret_.assign(*((int *)&minPoint), *(int *)((char *)&minPoint + 0x4), *(int *)((char *)&minPoint + 0x8));
            return ret_;
        }
    }
    if (u) {
        *u = v5;
    }
    if (distance) {
        *distance = Math::sqrt(v4);
    }
    ret_ = curve_point;
    return ret_;
}
#endif

// 0x800615D0, size 0x14, line 498
xNurbs::xNurbs() {
    this->degree = 0;
    this->control = 0;
    this->knot = 0;
}

#ifdef NON_MATCHING
// 0x800615F0, size 0x2A0, line 511. Compiles, but does not match the original code.
void xNurbs::Create(Sext::Curve *a0) {
    this->curve = a0;
    this->degree = 3;
    this->knotMaxIndex = a0->Knots.count - 1;
    this->controlMaxIndex = this->knotMaxIndex - 4;
    unsigned int t1 = a0->ControlPoints.data._p;
    this->control = (xVec3 *)t1;
    this->knot = (float *)a0->Knots.data._p;
    this->isBezier = false;
    if (this->knotMaxIndex == 7) {
        this->isBezier = true;
        float t2 = *(float *)((char *)this->control + 0xc);
        float t3 = this->control->x;
        float t4 = *(float *)((char *)this->control + 0x18);
        float t5 = *(float *)((char *)this->control + 0x24);
        Math::Vector4 px;
        px.data.x = t3;
        px.data.y = t2;
        px.data.w = t5;
        px.data.z = t4;
        float t6 = *(float *)((char *)this->control + 0x28);
        float t7 = *(float *)((char *)this->control + 0x1c);
        float t8 = *(float *)((char *)this->control + 0x10);
        float t9 = this->control->y;
        Math::Vector4 py;
        py.data.x = t9;
        py.data.y = t8;
        py.data.z = t7;
        py.data.w = t6;
        float t10 = *(float *)((char *)this->control + 0x2c);
        float t11 = *(float *)((char *)this->control + 0x20);
        float t12 = *(float *)((char *)this->control + 0x14);
        float t13 = this->control->z;
        Math::Vector4 pz;
        pz.data.x = t13;
        pz.data.y = t12;
        pz.data.z = t11;
        pz.data.w = t10;
        this->BPx.data.x = BezierBasisRow0.data.w * t5 + (BezierBasisRow0.data.z * t4 + (BezierBasisRow0.data.x * t3 + BezierBasisRow0.data.y * t2));
        this->BPx.data.y = BezierBasisRow1.data.w * px.data.w + (BezierBasisRow1.data.z * t4 + (BezierBasisRow1.data.x * px.data.x + BezierBasisRow1.data.y * t2));
        this->BPx.data.z = BezierBasisRow2.data.w * px.data.w + (BezierBasisRow2.data.z * px.data.z + (BezierBasisRow2.data.x * px.data.x + BezierBasisRow2.data.y * px.data.y));
        this->BPx.data.w = BezierBasisRow3.data.w * px.data.w + (BezierBasisRow3.data.z * px.data.z + (BezierBasisRow3.data.x * px.data.x + BezierBasisRow3.data.y * px.data.y));
        this->BPy.data.x = BezierBasisRow0.data.w * py.data.w + (BezierBasisRow0.data.z * py.data.z + (BezierBasisRow0.data.x * py.data.x + BezierBasisRow0.data.y * py.data.y));
        this->BPy.data.y = BezierBasisRow1.data.w * py.data.w + (BezierBasisRow1.data.z * py.data.z + (BezierBasisRow1.data.x * py.data.x + BezierBasisRow1.data.y * py.data.y));
        this->BPy.data.z = BezierBasisRow2.data.w * py.data.w + (BezierBasisRow2.data.z * py.data.z + (BezierBasisRow2.data.x * py.data.x + BezierBasisRow2.data.y * py.data.y));
        this->BPy.data.w = BezierBasisRow3.data.w * py.data.w + (BezierBasisRow3.data.z * py.data.z + (BezierBasisRow3.data.x * py.data.x + BezierBasisRow3.data.y * py.data.y));
        this->BPz.data.x = BezierBasisRow0.data.w * pz.data.w + (BezierBasisRow0.data.z * pz.data.z + (BezierBasisRow0.data.x * pz.data.x + BezierBasisRow0.data.y * pz.data.y));
        this->BPz.data.y = BezierBasisRow1.data.w * pz.data.w + (BezierBasisRow1.data.z * pz.data.z + (BezierBasisRow1.data.x * pz.data.x + BezierBasisRow1.data.y * pz.data.y));
        this->BPz.data.z = BezierBasisRow2.data.w * pz.data.w + (BezierBasisRow2.data.z * pz.data.z + (BezierBasisRow2.data.x * pz.data.x + BezierBasisRow2.data.y * pz.data.y));
        this->BPz.data.w = BezierBasisRow3.data.w * pz.data.w + (BezierBasisRow3.data.z * pz.data.z + (BezierBasisRow3.data.x * pz.data.x + BezierBasisRow3.data.y * pz.data.y));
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

// 0x800619A0, size 0x24C, line 1086
static inline float advance_u_inl1(float *const p556, const xNurbs *const &p557) {
    return p556[p557->controlMaxIndex - -1];
}
static inline float advance_u_inl2(float p1508, const float &p1509) {
    return p1508 / p1509;
}
static inline float advance_u_inl3(const xVec3 &p1570, float p1569) {
    return p1570.z * (1.0f / p1569);
}
static inline int advance_u_inl4(const xNurbs *p1717) {
    return p1717->degree;
}
static inline float advance_u_inl5(float p2406) {
    p2406 = 0.0f;
    return p2406;
}
bool xNurbs::advance_u(float start_u, float distance, bool forward, float &new_u, float a4, float a5) const {
    float *const p2144 = this->knot;
    advance_u_inl4(this);
    float p977 = p2144[(int)advance_u_inl4(this)];
    float spline_end = advance_u_inl1(p2144, this);
    if (a4 >= p977) {
        if (a4 <= spline_end) {
            p977 = a4;
        }
    }
    float v1;
    xVec3 velocity_vec;
    if (a5 >= p977) {
        if (a5 <= spline_end) {
            spline_end = a5;
        }
    }
    if (start_u < p977) {
        start_u = p977;
    } else {
        start_u = start_u > spline_end ? spline_end : start_u;
    }
    new_u = start_u;
    this->evaluate(start_u, 1, velocity_vec);
    if (velocity_vec.dot(velocity_vec) < 9.9999994e-11f) {
        v1 = advance_u_inl5(v1);
    } else {
        velocity_vec.x *= 1.0f / (v1 = velocity_vec.length());
        float p2464 = 1.0f / v1;
        velocity_vec.y *= p2464;
        {
            velocity_vec.z = (float)advance_u_inl3(velocity_vec, v1);
        }
    }
    if (0.0f == v1) {
        return false;
    }
    if (!(forward != true)) {
        new_u = start_u + distance / v1;
    } else {
        new_u = start_u - advance_u_inl2(distance, v1);
    }
    if (new_u > spline_end) {
        new_u = spline_end;
        return false;
    } else {
        if (new_u < p977) {
            new_u = p977;
            char p1944 = (char)0;
            return (char)false;
        }
        return true;
    }
}
