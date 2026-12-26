// 0x800211B0, size 0x22C, line 26
void xCamSupportPath::create(int a0, int a1) {
    unsigned int alloc_size;
    if (!this->isCreated) {
        this->power = 0;
        int v1;
        for (v1 = a0; v1 > 1; v1 >>= 1) {
            this->power++;
        }
        this->max_size = 1 << this->power;
        alloc_size = ((1 << this->power) + 16) * 12;
        this->path = (xCamSupportPath::path_node *)xMemAlloc((Memory::GlobalHeapEnum)0, alloc_size, 0, (eMemMgrTag)3);
        this->isCreated = true;
    }
}

// 0x800213E0, size 0x60, line 45
void xCamSupportPath::reset(const xVec3 &a0) {
    this->used = 0;
    this->front = 0;
    xCamSupportPath::path_node *p;
    p = this->path;
    this->dist = 0.0f;
    this->subdist = 0.0f;
    xCamSupportPath::path_node *endp = &p[this->max_size + 16];
    for (; p != endp; p = (xCamSupportPath::path_node *)((char *)p + 0xc)) {
        p->loc.x = a0.x;
        p->loc.y = a0.y;
        p->loc.z = a0.z;
    }
}

// 0x80021440, size 0x10, line 59
void xCamSupportPath::refresh_config() {
    xCamSupportPath::compute_weights(this->weights, this->cfg.smooth_passes, this->cfg.smooth_factor);
}

// 0x80021450, size 0xD8, line 65
int xCamSupportPath::polar_subdivide(const xCamCoordPolar &a0, const xCamCoordPolar &a1) {
    int t2 = 1;
    int t1 = this->front + this->used & this->max_size - t2;
    int t3 = xCamSupportPath::polar_subdivide(this->path + t1, 16, a0, a1, (float)this->cfg.subdiv_thresh);
    int subdiv_end = t1 + t3;
    if (subdiv_end > this->max_size) {
        memcpy(this->path, this->path + this->max_size, (subdiv_end - this->max_size) * 12);
    }
    this->used += t3;
    if (this->used > ((const xCamSupportPath *)this)->max_size) {
        this->front = subdiv_end & this->max_size - t2;
        this->used = ((const xCamSupportPath *)this)->max_size;
        this->subdist = 0.0f;
    }
    return t3;
}

// 0x80021530, size 0x264, line 103
static inline int prune_inl1(xCamSupportPath *p162) {
    return p162->max_size + -1;
}
static inline int prune_inl2(int p1324, xCamSupportPath *p1325) {
    int i0 = p1324 & prune_inl1(p1325);
    return i0;
}
static inline int prune_inl3(int p1561) {
    p1561++;
    return p1561;
}
void xCamSupportPath::prune(int a0, const int a1) {
    const int p312 = a0 + this->front;
    int i0 = prune_inl2(p312, this);
    int i1 = 1 + i0;
    int i2 = i0 + 2;
    int p1628 = this->front;
    const int p1323 = i0 + (p1628 + this->used - i0 & prune_inl1(this));
    while (!(i2 >= p1323)) {
        xCamSupportPath::path_node *p2153 = &this->path[i0 & prune_inl1(this)];
        xCamSupportPath::path_node *A = p2153;
        xCamSupportPath::path_node *const  B = &this->path[i1 & prune_inl1(this)];
        xCamSupportPath::path_node *C = &this->path[i2 & prune_inl1(this)];
        float p957 = this->path[i1 & prune_inl1(this)].loc.x;
        xVec3 &p1403 = A->loc;
        xVec3 &p934 = p1403;
        float dx = p957 - p1403.x;
        float dy = ((const xCamSupportPath::path_node *)B)->loc.y - p1403.y;
        float p232 = B->loc.z - p934.z;
        const xCamSupportPath::path_node *p2176 = (const xCamSupportPath::path_node *)B;
        float ABmag = dx * dx + dy * dy;
        float v1 = Math::sqrt((float)(B->loc.z - p1403.z) * (float)(B->loc.z - p1403.z) + (dx * dx + dy * dy));
        float p881 = ((const xCamSupportPath::path_node *)C)->loc.x;
        const float p709 = p881 - B->loc.x;
        float p935 = (float)C->loc.z - ((const xCamSupportPath::path_node *)B)->loc.z;
        float p806 = C->loc.y - B->loc.y;
        const float p1841 = p709 * p709 + p806 * p806;
        if (v1 + (p935 = Math::sqrt(p935 * p935 + (p709 * p709 + p806 * p806))) <= this->cfg.min_segment_dist) {
            *B = *C;
            const int p757 = this->used - 1;
            this->used = this->used - 1;
            this->dist = -1.0f;
        } else {
            i1 += 1;
            i0 = prune_inl3(i0);
            this->path[i1 & prune_inl1(this)] = *C;
        }
        i2++;
    }
}

#ifdef NON_MATCHING
// 0x800217A0, size 0x480, line 157. Compiles, but does not match the original code.
void xCamSupportPath::smooth(int a0, int a1) {
    static xCamSupportPath::path_node prev_path[33];
    int t1 = this->cfg.smooth_passes;
    float *w;
    w = (float *)this->front;
    xCamSupportPath::path_node *pp = (xCamSupportPath::path_node *)((char *)prev_path + 0x180);
    int r = (int)((char *)w + a0);
    unsigned int i;
    for (i = 0; i < ((int)((char *)pp + 0xb) - ((int)pp - (t1 * 12) - 12)) / 12; i++) {
        if ((int)r < (int)w) {
            *(int *)pp = *(int *)((char *)pp + 0xc);
            *(int *)((char *)pp + 0x4) = *(int *)((char *)pp + 0x10);
            *(int *)((char *)pp + 0x8) = *(int *)((char *)pp + 0x14);
        } else {
            *pp = this->path[r & (this->max_size - 1)];
        }
        pp = (xCamSupportPath::path_node *)((char *)pp + -0xc);
        r--;
    }
    w = (float *)this->front;
    i = (int)((char *)w + a0);
    int end_i = i + a1;
    int path_end = (int)((char *)w + this->used);
    int end_j;
    int j;
    float Rz;
    float Ry;
    float Rx;
    xCamSupportPath::path_node *node_;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    float v6;
    float v7;
    float v8;
    int i1;
    float v9;
    float v10;
    int i2;
    float v11;
    int v12;
    int i3;
    for (; i < end_i; i++) {
        Rx = 0.0f;
        Ry = Rx;
        Rz = Rx;
        node_ = &this->path[i & (this->max_size - 1)];
        j = i - (a0 + this->front);
        prev_path[j & 31] = *node_;
        end_j = j - (((const xCamSupportPath *)this)->cfg.smooth_passes + 1);
        w = this->weights;
        if (j > end_j) {
            int t2 = end_j + 8;
            if (j - end_j > 8) {
                v1 = 0;
                v2 = 0;
                v3 = 0;
                v4 = 0;
                if (j >= end_j && end_j >= 0x80000001) {
                    v4 = 1;
                }
                if (v4 && i - (a0 + this->front) >= 0x80000001) {
                    v3 = 1;
                }
                if (v3 && (unsigned int)end_j != 0x80000000) {
                    v2 = 1;
                }
                if (v2) {
                    v5 = 1;
                    if (((i - (a0 + this->front)) & 0x80000000) == (-end_j & 0x80000000) && ((i - (a0 + this->front)) & 0x80000000) != ((i - (a0 + this->front) - end_j) & 0x80000000)) {
                        v5 = 0;
                    }
                    if (v5) {
                        v1 = 1;
                    }
                }
                if (v1 && j > t2) {
                    v6 = Rx;
                    v7 = Ry;
                    v8 = Rz;
                    for (i1 = 0; i1 < (int)((unsigned int)(j + 7 - t2) >> 3); i1++) {
                        Rx = w[7] * prev_path[(j - 7) & 31].loc.x + (w[6] * prev_path[(j - 6) & 31].loc.x + (w[5] * prev_path[(j - 5) & 31].loc.x + (w[4] * prev_path[(j - 4) & 31].loc.x + (w[3] * prev_path[(j - 3) & 31].loc.x + (w[2] * prev_path[(j - 2) & 31].loc.x + (w[1] * prev_path[(j - 1) & 31].loc.x + (*w * prev_path[j & 31].loc.x + v6)))))));
                        Ry = w[7] * prev_path[(j - 7) & 31].loc.y + (w[6] * prev_path[(j - 6) & 31].loc.y + (w[5] * prev_path[(j - 5) & 31].loc.y + (w[4] * prev_path[(j - 4) & 31].loc.y + (w[3] * prev_path[(j - 3) & 31].loc.y + (w[2] * prev_path[(j - 2) & 31].loc.y + (w[1] * prev_path[(j - 1) & 31].loc.y + (*w * prev_path[j & 31].loc.y + v7)))))));
                        v9 = w[6] * prev_path[(j - 6) & 31].loc.z + (w[5] * prev_path[(j - 5) & 31].loc.z + (w[4] * prev_path[(j - 4) & 31].loc.z + (w[3] * prev_path[(j - 3) & 31].loc.z + (w[2] * prev_path[(j - 2) & 31].loc.z + (w[1] * prev_path[(j - 1) & 31].loc.z + (*w * prev_path[j & 31].loc.z + v8))))));
                        v10 = prev_path[(j - 7) & 31].loc.z;
                        j -= 8;
                        Rz = w[7] * v10 + v9;
                        w += 8;
                        v6 = Rx;
                        v7 = Ry;
                        v8 = Rz;
                    }
                } else {
                    v7 = Ry;
                    v6 = Rx;
                    v8 = Rz;
                }
            } else {
                v7 = Ry;
                v6 = Rx;
                v8 = Rz;
            }
            for (i2 = 0; i2 < j - end_j; i2++) {
                end_j = (j & 31) * 12;
                Rx = *w * *(float *)((char *)prev_path + end_j) + v6;
                j--;
                v11 = *w;
                Ry = v11 * *(float *)((char *)prev_path + end_j + 0x4) + v7;
                Rz = v11 * *(float *)((char *)prev_path + end_j + 0x8) + v8;
                w++;
            }
        }
        v12 = i + 1;
        for (i3 = 0; i3 < i + 1 + this->cfg.smooth_passes - (i + 1); i3++) {
            xCamSupportPath::path_node *t3 = this->path;
            j = path_end - 1;
            if (v12 < path_end) {
                j = v12;
            }
            Rx = (&this->weights[1])[i3] * t3[j & (this->max_size - 1)].loc.x + Rx;
            Ry = (&this->weights[1])[i3] * t3[j & (this->max_size - 1)].loc.y + Ry;
            Rz = (&this->weights[1])[i3] * t3[j & (this->max_size - 1)].loc.z + Rz;
            v12++;
        }
        node_->loc.x = Rx;
        node_->loc.y = Ry;
        node_->loc.z = Rz;
    }
    if (a1 > 0) {
        this->dist = -1.0f;
    }
}
#endif

// 0x80021C20, size 0x4D0, line 230
// TODO: float xCamSupportPath::traverse(xVec3 &, float, float)
//   locals: int i; int end; float t; float segdist; float dz; float dy; float dx; xCamSupportPath::path_node *p1; xCamSupp
//           ortPath::path_node *p0; float d; float next_subdist; float ndz; float ndy; float ndx; xCamSupportPath::path_no
//           de *p2; float damp; float s

// 0x800220F0, size 0x14C, line 323
static inline int refresh_dist_inl1(xCamSupportPath *p434) {
    return p434->max_size;
}
static inline int refresh_dist_inl2(int p679, int p680) {
    return p679 - p680;
}
static inline bool refresh_dist_inl3(int p1471, int p1472, const int p1473) {
    return p1472 >= p1471 - p1473;
}
void xCamSupportPath::refresh_dist() {
    this->dist = 0.0f;
    xVec3 *v0;
    int i = 0;
    xVec3 *v1;
    float dx;
    float dy;
    float dz;
    for (; !refresh_dist_inl3(this->used, i, (int)true); i++) {
        int p32 = refresh_dist_inl1(this);
        xVec3 *p1281 = (xVec3 *)&this->path[this->front + i & refresh_dist_inl1(this) - (int)true];
        xVec3 *p1212 = p1281;
        int p1703 = (int)true;
        int p1955 = this->front;
        v1 = (xVec3 *)&*(this->path + (p1955 + i + p1703 & refresh_dist_inl2(p32, p1703)));
        xCamSupportPath::path_node *p1858 = this->path;
        dx = p1858[this->front + i + p1703 & refresh_dist_inl2(p32, p1703)].loc.x - p1212->x;
        dy = v1->y - p1212->y;
        float p763 = v1->z - p1212->z;
        float p715 = dx * dx + dy * dy;
        float p1797 = p715 + p763 * p763;
        this->dist += p763 = Math::sqrt(p1797);
    }
    float segdist;
}

// 0x80022240, size 0x600, line 341
// TODO: int xCamSupportPath::polar_subdivide(xCamSupportPath::path_node *, int, const xCamCoordPolar &, const xCamCoordPolar &, float)
//   locals: xCamSupportPath::path_node head; xCamSupportPath::path_node tail; int vert_used; float ABx; float ABy; float A
//           Bz; float best_total; float dtotal; xCamSupportPath::path_node *endv; xCamSupportPath::path_node *v; float tot
//           al; float ddist; float dphi; float dtheta; float dz; float dy; float dx; float isubdiv; float dist; float phi;
//            float theta; float z; float y; float x; float cp; xVec3 *A

#ifdef NON_MATCHING
// 0x80022840, size 0x320, line 436. Compiles, but does not match the original code.
void xCamSupportPath::compute_weights(float *w, int n, float s) {
    float start_efrac = 1.0f;
    int i = 0;
    float efrac;
    int j;
    int v1;
    int v2;
    float v3;
    float v4;
    for (; i <= n; i++) {
        w[i] = 0.0f;
        efrac = start_efrac;
        j = i;
        v1 = i / 2;
        v2 = (int)((char *)binom_triangle + ((((unsigned int)(n * (n + 1)) >> 31) + n * (n + 1)) & 0x7ffffffe) * 2) + (i * 4);
        while (j <= n) {
            float t1 = (float)pow(s, (float)j);
            w[i] += t1 * ((float)*(int *)v2 * (float)pow(start_efrac - s, (float)(n - j))) * v3;
            j += 2;
            v1++;
            v2 += 8;
            v3 = (float)*(int *)((char *)binom_triangle + ((((unsigned int)(i + 1) >> 31) + (i + 1)) & 0x7ffffffe) * 2 + (v1 + j * (j + 1) / 2) * 4) * efrac;
            efrac *= 0.25f;
        }
        v4 = start_efrac;
        start_efrac *= 0.5f;
    }
    float sum = *w;
    if (n > 0) {
        int i_2;
        for (i_2 = 0; i_2 < n; i_2++) {
            sum += *(float *)((char *)&w[0] + 0x1) + *(float *)((char *)&w[0] + 0x1);
        }
    }
    *w += 1.0f - sum;
}
#endif

#ifdef NON_MATCHING
// 0x80022C10, size 0x274, line 822. Compiles, but does not match the original code.
namespace {
float arc_sphere_to_plane(const xMat4x3 &a0, float a1, float a2, const xVec3 &a3, float a4) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 point_on_plane;
    xVec3 N;
    float t24;
    float t34;
    float t45;
    float t9;
    float t3;
    float t22;
    float t7;
    float t29;
    float t21;
    float t17;
    float t11;
    float t48;
    float t13;
    float t12;
    float t47;
    float t1;
    float t2;
    float t6;
    float t8;
    float t14;
    float t15;
    float t16;
    float t18;
    float t19;
    float t20;
    float t25;
    float t26;
    float t27;
    float t28;
    float t30;
    float t31;
    float t32;
    float t33;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float v1;
    float cost;
    float v2;
    float v3;
    float t49;
    t1 = a3.y * a4;
    t2 = a3.x * a4;
    t3 = t1 - a0.pos.y;
    t6 = a0.up.y;
    t7 = t2 - a0.pos.x;
    t8 = a0.right.y;
    t9 = a3.z * a4 - a0.pos.z;
    t11 = a0.at.y;
    t12 = a0.up.x;
    t13 = a0.up.z;
    t14 = t12 * t12 + t6 * t6;
    t15 = a0.right.x;
    t16 = t12 * t7 + t6 * t3;
    t17 = a0.at.x;
    t18 = t8 * t3;
    point_on_plane.x = t2;
    t19 = a0.right.z;
    t20 = t15 * t7 + t18;
    t21 = a0.at.z;
    t22 = a3.x;
    t24 = t15 * t15 + t8 * t8;
    t25 = a3.y;
    t26 = t17 * t7 + t11 * t3;
    t27 = a3.z;
    t28 = t11 * t11;
    t29 = t13 * t13 + t14;
    point_on_plane.y = t1;
    t30 = t17 * t17 + t28;
    t31 = t19 * t19 + t24;
    t32 = t15 * t22 + t8 * t25;
    t33 = t12 * t22 + t6 * t25;
    t34 = t19 * t9 + t20;
    t35 = (t13 * t9 + t16) / t29;
    point_on_plane.y = t35;
    t36 = t13 * t27 + t33;
    t37 = t34 / t31;
    N.y = t36;
    point_on_plane.x = t37;
    t38 = t21 * t9 + t26;
    t39 = t19 * t27 + t32;
    t40 = t36 * t35;
    t41 = t17 * t22 + t11 * t25;
    N.x = t39;
    t42 = t36 * t36;
    t43 = t21 * t27 + t41;
    t44 = t38 / (t21 * t21 + t30);
    N.z = t43;
    point_on_plane.z = t44;
    t45 = t39 * t39 + t42;
    t47 = (a2 + (t43 * t44 + (t39 * t37 + t40))) / a1;
    t48 = t45 - t47 * t47;
    if (!(t48 < 0.0f)) {
        if (t48 > 0.0f) {
            if (__fpclassifyf(t48) == 2) {
                cost = t48;
            } else {
                cost = (3.0f - __frsqrte(t48) * __frsqrte(t48) * t48) * (__frsqrte(t48) * 0.5f);
            }
            v1 = cost;
        } else {
            v1 = t48;
        }
        v2 = (N.x * t47 + N.y * (t48 * v1)) / t45;
        if (v2 > 1.0f) {
            v2 = 1.0f;
        }
        v3 = v2;
        if (v3 < -1.0f) {
            v3 = -1.0f;
        }
        t49 = (float)acos(v3);
        return t49;
    }
    return 0.0f;
}
}
#endif

// 0x80022E90, size 0x40, line 926
void xCamSupportLOSBar::reset(const xVec3 &a0, const xVec3 &a1) {
    this->rail_yoffset = xCamSupportLOSBar::cfg.rail_ymin;
    this->origin.x = a0.x;
    this->origin.y = a0.y;
    this->origin.z = a0.z;
    this->stern_loc.x = a1.x;
    this->stern_loc.y = a1.y;
    this->stern_loc.z = a1.z;
}

// 0x80022ED0, size 0x98, line 933
static inline float begin_update_inl1() {
    float t5 = xCamSupportLOSBar::cfg.rail_ymin;
    return t5;
}
void xCamSupportLOSBar::begin_update(const xVec3 &a0) {
    this->last_origin.x = this->origin.x;
    xVec3 *t6 = &this->last_origin;
    t6->y = this->origin.y;
    t6->z = this->origin.z;
    float t1 = this->origin.y;
    this->last_rail_yoffset = this->rail_yoffset;
    this->last_stern_loc = this->stern_loc;
    this->origin = a0;
    float dy = a0.y - t1;
    const float t4 = xCamSupportLOSBar::cfg.rail_ymax;
    float t2 = this->rail_yoffset - dy;
    float t3 = begin_update_inl1();
    if (t2 <= t3) {
        dy = t3;
    } else {
        float v1;
        v1 = t2 >= t4 ? t4 : t2;
        dy = v1;
    }
    this->rail_yoffset = dy;
}

#ifdef NON_MATCHING
// 0x80022F70, size 0xD8, line 946. Compiles, but does not match the original code.
void xCamSupportLOSBar::precollide() {
int d__ __attribute__((aligned(16))); (void)d__;
    float t2 = this->stern_loc.z - this->origin.z;
    float t4 = this->stern_loc.x - this->origin.x;
    float t6 = t4 * t4 + t2 * t2;
    float t8 = this->stern_loc.y - (this->origin.y + xCamSupportLOSBar::cfg.rail_ymin);
    float t9 = t8 * t8 + t6;
    float t11 = this->stern_loc.y - (this->origin.y + xCamSupportLOSBar::cfg.rail_ymax);
    if (t9 > 0.0f) {
        __fpclassifyf(t9);
    }
    float t12 = t11 * t11 + t6;
    if (t12 > 0.0f) {
        __fpclassifyf(t12);
    }
    ent_cache_size = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80023050, size 0x7DC, line 970. Compiles, but does not match the original code.
bool xCamSupportLOSBar::collide_pivot() {
    float to_t;
    float s;
    float t2;
    float t4;
    float t7;
    float D;
    float D_2;
    float vrot;
    float newpitch;
    float end_s;
    float t10;
    float Rc_2;
    float R2;
    int tries;
    xVec3 *B;
    float t1;
    float new_rail_yoffset;
    float t3;
    float Rc;
    float t5;
    float t6;
    float dx;
    float dz;
    float xzdist;
    float newy;
    float t8;
    float t9;
    float min_from_t;
    float t11;
    float depen_mul;
    float R;
    float det;
    xCapsule to_cap;
    assign__5xVec3Ffff(&to_cap, this->origin.x, this->origin.y + this->rail_yoffset, this->origin.z);
    to_cap.end.operator=(this->stern_loc);
    to_cap.r = xCamSupportLOSBar::cfg.pivot_bar_radius;
    to_t = 0.0f;
    xVec3 to_tohit;
    to_tohit.z = to_t;
    to_tohit.y = to_t;
    to_tohit.x = to_t;
    xVec3 to_impact;
    to_impact.x = to_cap.start.x * (1.0f - to_t) + (to_cap.end.x * to_t + to_t);
    to_impact.y = to_cap.start.y * (1.0f - to_t) + (to_cap.end.y * to_t + to_t);
    to_impact.z = to_cap.start.z * (1.0f - to_t) + (to_cap.end.z * to_t + to_t);
    if (to_t < 1.0f) {
        xCapsule new_cap = to_cap;
        if (fabsf(to_t) <= 0.001f) {
            t1 = this->rail_yoffset - xCamSupportLOSBar::cfg.rail_ymax;
            t2 = fabsf(t1);
            t3 = this->rail_yoffset - xCamSupportLOSBar::cfg.rail_ymin;
            if (fabsf(t3) > t2) {
                new_rail_yoffset = xCamSupportLOSBar::cfg.rail_ymin;
            } else {
                new_rail_yoffset = xCamSupportLOSBar::cfg.rail_ymax;
            }
            assign__5xVec3Ffff(&new_cap, this->origin.x, this->origin.y + new_rail_yoffset, this->origin.z);
        } else {
            xVec3 N_2 = to_tohit;
            NormalizeSafe__5xVec3Fv(&N_2);
            negate__5xVec3Fv(&N_2);
            D_2 = dot__5xVec3CFRC5xVec3(&N_2, &to_impact);
            xMat4x3 vcircle_mat;
            ((xVec3 *)&vcircle_mat)->operator=(*(const xVec3 *)&to_cap);
            __ami__5xVec3FRC5xVec3(&vcircle_mat, &to_cap.end);
            t4 = length__5xVec3CFv(&vcircle_mat);
            __adv__5xVec3Ff(&vcircle_mat, t4);
            assign__5xVec3Ffff(&vcircle_mat.up, to_t, 1.0f, to_t);
            if (N_2.y < to_t) {
                if (vcircle_mat.up.y > to_t) {
                    vcircle_mat.up.y = -vcircle_mat.up.y;
                }
            } else if (vcircle_mat.up.y < to_t) {
                vcircle_mat.up.y = -vcircle_mat.up.y;
            }
            cross__5xVec3FRC5xVec3RC5xVec3(&vcircle_mat.at, &vcircle_mat, &vcircle_mat.up);
            NormalizeSafe__5xVec3Fv(&vcircle_mat.at);
            cross__5xVec3FRC5xVec3RC5xVec3(&vcircle_mat.up, &vcircle_mat.at, &vcircle_mat);
            vcircle_mat.pos.operator=(to_cap.end);
            Rc = t4 * (1.0f - to_t);
            t5 = xCamSupportLOSBar::cfg.pivot_bar_radius;
            Rc = arc_sphere_to_plane(vcircle_mat, Rc, t5, N_2, D_2);
            vrot = Rc;
            if (vcircle_mat.up.y < 0.0f) {
                if (Rc > 0.0f) {
                    vrot = -Rc;
                }
            } else if (Rc < 0.0f) {
                vrot = -Rc;
            }
            t6 = vcircle_mat.right.y;
            Rc = xasin(t6);
            newpitch = range_limit<float>(Rc + vrot, -1.553343f, 1.553343f);
            dx = to_cap.start.x - to_cap.end.x;
            dz = to_cap.start.z - to_cap.end.z;
            xzdist = dz * dz;
            t7 = xsqrt__Ff(dx * dx + xzdist);
            newy = t7 * xtan__Ff(newpitch) + to_cap.end.y;
            t8 = this->origin.y + xCamSupportLOSBar::cfg.rail_ymin;
            t9 = this->origin.y + xCamSupportLOSBar::cfg.rail_ymax;
            new_cap.start.y = range_limit<float>(newy, t8, t9);
        }
    }
    xCapsule from_cap;
    xVec3 from_tohit;
    if (!(to_t >= 0.001f)) {
        ((xVec3 *)&from_cap)->operator=(this->last_origin);
        from_cap.start.y += this->last_rail_yoffset;
        from_cap.end.operator=(this->last_stern_loc);
        from_cap.r = xCamSupportLOSBar::cfg.pivot_bar_radius;
        s = 0.0f;
        end_s = 1.0f;
        tries = 0;
        xCapsule cap;
        for (; tries < 8; tries++) {
            s = 0.5f * (s + end_s);
            Lerp__5xVec3FRC5xVec3RC5xVec3f(&cap, &from_cap, &to_cap, s);
            Lerp__5xVec3FRC5xVec3RC5xVec3f(&cap.end, &from_cap.end, &to_cap.end, s);
            cap.r = xCamSupportLOSBar::cfg.pivot_bar_radius;
        }
        return false;
    }
    from_cap.operator=(to_cap);
    from_tohit.operator=(to_tohit);
    xVec3 cap_offset;
    xVec3 impact;
    impact.x = from_cap.start.x * (1.0f - to_t) + (from_cap.end.x * to_t + from_tohit.x);
    impact.y = from_cap.start.y * (1.0f - to_t) + (from_cap.end.y * to_t + from_tohit.y);
    impact.z = from_cap.start.z * (1.0f - to_t) + (from_cap.end.z * to_t + from_tohit.z);
    xVec3 N = from_tohit;
    NormalizeSafe__5xVec3Fv(&N);
    negate__5xVec3Fv(&N);
    D = dot__5xVec3CFRC5xVec3(&N, &impact);
    assign__5xVec3Ffff(&cap_offset, from_cap.end.x - from_cap.start.x, from_cap.end.y - from_cap.start.y, from_cap.end.z - from_cap.start.z);
    min_from_t = (0.01f + xCamSupportLOSBar::cfg.pivot_bar_radius) / length__5xVec3CFv(&cap_offset);
    if (to_t >= 1.0f) {
        xVec3 P = from_cap.end;
        xVec3 CP;
        CP.x = P.x - this->origin.x;
        CP.y = P.y - this->origin.y;
        CP.z = P.z - this->origin.z;
        xVec3 uCP = CP;
        t10 = length__5xVec3CFv(&uCP);
        Rc_2 = t10;
        __adv__5xVec3Ff(&uCP, t10);
        xMat4x3 circle_mat;
        cross__5xVec3FRC5xVec3RC5xVec3(&circle_mat.at, &from_tohit, &CP);
        NormalizeSafe__5xVec3Fv(&circle_mat.at);
        ((xVec3 *)&circle_mat)->operator=(uCP);
        cross__5xVec3FRC5xVec3RC5xVec3(&circle_mat.up, &circle_mat.at, &circle_mat);
        circle_mat.pos.operator=(*(const xVec3 *)this);
        t11 = xCamSupportLOSBar::cfg.pivot_bar_radius;
        xMat3x3 rot_mat;
        xMat3x3Rot__FP7xMat3x3PC5xVec3f(&rot_mat, &circle_mat.at, arc_sphere_to_plane(circle_mat, Rc_2, t11, N, D));
        xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&cap_offset, &rot_mat, &CP);
        this->stern_loc.operator=(*(const xVec3 *)this);
        __apl__5xVec3FRC5xVec3(&this->stern_loc, &cap_offset);
    } else {
        if (!(to_t >= min_from_t)) {
            return false;
        }
        cap_offset.x = from_cap.end.x - from_cap.start.x;
        cap_offset.y = from_cap.end.y - from_cap.start.y;
        cap_offset.z = from_cap.end.z - from_cap.start.z;
        depen_mul = 1.0f - from_cap.r / to_t;
        xVec3 depen;
        Scale__5xVec3FRC5xVec3f(&depen, &from_tohit, depen_mul);
        __apl__5xVec3FRC5xVec3(&from_cap, &depen);
        __apl__5xVec3FRC5xVec3(&from_cap.end, &depen);
        B = (xVec3 *)&to_cap;
        xVec3 AP;
        AP.x = impact.x - from_cap.start.x;
        xVec3 BP;
        BP.x = impact.x - to_cap.start.x;
        BP.y = impact.y - to_cap.start.y;
        BP.z = impact.z - to_cap.start.z;
        xVec3 rot_axis;
        cross__5xVec3FRC5xVec3RC5xVec3(&rot_axis, &from_tohit, &BP);
        NormalizeSafe__5xVec3Fv(&rot_axis);
        R = xCamSupportLOSBar::cfg.pivot_bar_radius;
        R2 = R * R;
        xVec3 PV;
        cross__5xVec3FRC5xVec3RC5xVec3(&PV, &BP, &rot_axis);
        det = R2 / (length2__5xVec3CFv(&BP) - R2);
        if (det >= 0.0f) {
            __amu__5xVec3Ff(&PV, -xsqrt__Ff(det));
            xVec3 V;
            V.x = impact.x + PV.x;
            V.y = impact.y + PV.y;
            V.z = impact.z + PV.z;
            xVec3 BV;
            BV.x = impact.x + PV.x - to_cap.start.x;
            BV.y = impact.y + PV.y - to_cap.start.y;
            BV.z = impact.z + PV.z - to_cap.start.z;
            D = length__5xVec3CFv(&cap_offset);
            cap_offset.operator=(BV);
            __amu__5xVec3Ff(&cap_offset, D / length__5xVec3CFv(&cap_offset));
            this->stern_loc.operator=(*B);
            __apl__5xVec3FRC5xVec3(&this->stern_loc, &cap_offset);
        }
    }
    return true;
}
#endif
