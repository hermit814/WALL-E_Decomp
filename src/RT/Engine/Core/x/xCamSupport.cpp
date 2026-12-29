// xCamSupport.cpp: written by hand, 11 of 15 functions match the original (REV0).
// Not matching yet:
//   xCamSupportPath::traverse, arc_sphere_to_plane, xCamSupportLOSBar::precollide, xCamSupportLOSBar::collide_pivot

// rat xCamSupport.h:91, debug size 0x174
inline void xCamSupportPath::debug_init(int debug_max_size)
{}

// rat xCamSupport.h:92, debug size 0xc0
inline void xCamSupportPath::debug_refresh_config()
{}

// rat xCamSupport.h:43, debug size 0x280
inline void xCamSupportPath::debug_render()
{}

// 0x800213E0, size 0x60, line 45
void xCamSupportPath::reset(const xVec3 &start_loc)
{
    front = used = 0;
    dist = 0.0f;
    subdist = 0.0f;
    path_node* p = path;
    path_node* endp = path + (max_size + MAX_SUBDIV_SIZE);
    for (; p != endp; ++p) {
        p->loc = start_loc;
    }
}

// 0x80021C20, size 0x4D0, line 230 (does not match yet)
// !! not matching yet, text of rat xCamSupport.cpp:173
float xCamSupportPath::traverse(xVec3 &rloc, float velmag, float dt)
{
    if (dist < 0.0f)
        refresh_dist();
    if (used <= 1) {
        subdist = 0.0f;
        return 0.0f;
    }

    S32 i = front, end = i + used - 1;
    for (; i < end; i++) {
        const path_node& p0 = path[mod_index(i)];
        const path_node& p1 = path[mod_index(i + 1)];
        F32 dx = p1.loc.x - p0.loc.x, dy = p1.loc.y - p0.loc.y, dz = p1.loc.z - p0.loc.z;
        F32 segdist = xsqrt(dx * dx + dy * dy + dz * dz);

        if (subdist > segdist)
            subdist = segdist;

        F32 t = velmag < 0.0001f ? HUGE : (segdist - subdist) / velmag;

        if (t <= dt) {
            dt -= t;
            xASSERT_L(262, used > 0);
            front = mod_index(front + 1);
            used--;
            subdist = 0.0f;

            if (i + 1 < end) {
                const path_node& p2 = path[mod_index(i + 2)];
                F32 ndx = p2.loc.x - p1.loc.x, ndy = p2.loc.y - p1.loc.y, ndz = p2.loc.z - p1.loc.z;
                F32 next_subdist = xsqrt(ndx * ndx + ndy * ndy + ndz * ndz);

                F32 d = segdist * next_subdist;
                if (d > EPSILON) {
                    F32 damp = (dx * ndx + dy * ndy + dz * ndz) / d;
                    if (damp <= 0.0f)
                        velmag = 0.0f;
                    else if (damp < 1.0f)
                        velmag *= damp;
                }
            }
        }
        else if (segdist < 0.0001f) {
            subdist = 0.0f;
            rloc = p0.loc;
            break;
        } else {
            subdist += dt * velmag;
            if (subdist > segdist)
                subdist = segdist;
            F32 s = subdist / segdist;
            rloc.x = p0.loc.x * (1.0f - s) + p1.loc.x * s;
            rloc.y = p0.loc.y * (1.0f - s) + p1.loc.y * s;
            rloc.z = p0.loc.z * (1.0f - s) + p1.loc.z * s;
            break;
        }
    }

    return velmag;
}

// 0x800211B0, size 0x22C, line 26
void xCamSupportPath::create(int a0, int debug_max_size)
{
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

// 0x80021440, size 0x10, line 59
void xCamSupportPath::refresh_config()
{
    xCamSupportPath::compute_weights(this->weights, this->cfg.smooth_passes, this->cfg.smooth_factor);
}

// 0x80021450, size 0xD8, line 65
int xCamSupportPath::polar_subdivide(const xCamCoordPolar &start, const xCamCoordPolar &end)
{
    int t2 = 1;
    int path_end = this->front + this->used & this->max_size - t2;
    int vert_used = xCamSupportPath::polar_subdivide(this->path + path_end, 16, start, end, (float)this->cfg.subdiv_thresh);
    int subdiv_end = path_end + vert_used;
    if (subdiv_end > this->max_size) {
        memcpy(this->path, this->path + this->max_size, (subdiv_end - this->max_size) * 12);
    }
    this->used += vert_used;
    if (this->used > ((const xCamSupportPath *)this)->max_size) {
        this->front = subdiv_end & this->max_size - t2;
        this->used = ((const xCamSupportPath *)this)->max_size;
        this->subdist = 0.0f;
    }
    return vert_used;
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
// 0x80021530, size 0x264, line 103
void xCamSupportPath::prune(int start, const int size)
{
    const int front2 = start + this->front;
    int i0 = prune_inl2(front2, this);
    int i1 = 1 + i0;
    int i2 = i0 + 2;
    int p1628 = this->front;
    const int p1323 = i0 + (p1628 + this->used - i0 & prune_inl1(this));
    while (!(i2 >= p1323)) {
        xCamSupportPath::path_node *p2153 = &this->path[i0 & prune_inl1(this)];
        xCamSupportPath::path_node *A = p2153;
        xCamSupportPath::path_node *const  B = &this->path[i1 & prune_inl1(this)];
        xCamSupportPath::path_node *C = &this->path[i2 & prune_inl1(this)];
        float locX = this->path[i1 & prune_inl1(this)].loc.x;
        xVec3 &p1403 = A->loc;
        xVec3 &p934 = p1403;
        float dx = locX - p1403.x;
        float dy = ((const xCamSupportPath::path_node *)B)->loc.y - p1403.y;
        float dz = B->loc.z - p934.z;
        const xCamSupportPath::path_node *p2176 = (const xCamSupportPath::path_node *)B;
        float ABmag = dx * dx + dy * dy;
        float root = Math::sqrt((float)(B->loc.z - p1403.z) * (float)(B->loc.z - p1403.z) + (dx * dx + dy * dy));
        float locX2 = ((const xCamSupportPath::path_node *)C)->loc.x;
        const float p709 = locX2 - B->loc.x;
        float p935 = (float)C->loc.z - ((const xCamSupportPath::path_node *)B)->loc.z;
        float y2 = C->loc.y - B->loc.y;
        const float p1841 = p709 * p709 + y2 * y2;
        if (root + (p935 = Math::sqrt(p935 * p935 + (p709 * p709 + y2 * y2))) <= this->cfg.min_segment_dist) {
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

// 0x800217A0, size 0x480, line 157
// !! not matching yet, text of rat xCamSupport.cpp:117
void xCamSupportPath::smooth(int start, int size)
{
    xASSERT_L(153, size > 0);
    xASSERT_L(154, (start + size) <= used);

    const F32* w;

    static path_node prev_path[33];

    path_node* pp = prev_path + 33 - 1, *end_pp = pp - cfg.smooth_passes - 1;
    S32 r = start + front;
    S32 end_r = front;
    for (; pp > end_pp; --pp, --r) {
        if (r < end_r)
            pp[0] = pp[1];
        else
            pp[0] = path[mod_index(r)];
    }
    S32 i = start + front;
    S32 end_i = i + size;
    S32 path_end = front + used;
    for (; i < end_i; i++) {
        S32 j, end_j;
        F32 Rx = 0.0f, Ry = 0.0f, Rz = 0.0f;
        path_node& node = path[mod_index(i)];
        j = i - (start + front);
        prev_path[j & 31] = node;
        end_j = j - (cfg.smooth_passes + 1);
        w = weights;
        for (; j > end_j; --j, ++w) {
            const path_node& B = prev_path[j & 31];
            Rx += *w * B.loc.x;
            Ry += *w * B.loc.y;
            Rz += *w * B.loc.z;
        }

        j = i + 1;
        end_j = j + cfg.smooth_passes;
        w = weights + 1;
        for (; j < end_j; ++j, ++w) {
            const path_node& B = path[mod_index(j < path_end ? j : path_end - 1)];
            Rx += *w * B.loc.x;
            Ry += *w * B.loc.y;
            Rz += *w * B.loc.z;
        }

        node.loc.assign(Rx, Ry, Rz);
    }

    if (size > 0)
        dist = -1.0f;

}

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
// 0x800220F0, size 0x14C, line 323
void xCamSupportPath::refresh_dist()
{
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
// !! not matching yet, text of rat xCamSupport.cpp:252
int xCamSupportPath::polar_subdivide(xCamSupportPath::path_node *vert, int vert_size, const xCamCoordPolar &start, const xCamCoordPolar &end, float thresh)
{
    xASSERT_L(338, vert != 0);
    xASSERT_L(339, vert_size >= 1);

    path_node head, tail;
    xCam::convert(head.loc, start);
    xCam::convert(tail.loc, end);

    S32 vert_used = 1;
    F32 ABx = tail.loc.x - head.loc.x, ABy = tail.loc.y - head.loc.y, ABz = tail.loc.z - head.loc.z;
    F32 best_total = xsqrt(ABx * ABx + ABy * ABy + ABz * ABz);

    if (vert_size == 1) {
        vert[0] = tail;
        return vert_used;
    }

    vert_used++;
    for (;;) {
        F32 x = start.origin.x, y = start.origin.y, z = start.origin.z;
        F32 theta = start.theta;
        F32 phi = start.phi;
        F32 dist = start.dist;
        F32 isubdiv = 1.0f / vert_used;
        F32 dx = isubdiv * (end.origin.x - x);
        F32 dy = isubdiv * (end.origin.y - y);
        F32 dz = isubdiv * (end.origin.z - z);
        F32 dtheta = isubdiv * (xrmod(M_PI + (end.theta - theta)) - M_PI);
        F32 dphi = isubdiv * (end.phi - phi);
        F32 ddist = isubdiv * (end.dist - dist);
        F32 total = 0.0f;
        path_node* v = vert;
        path_node* endv = vert + vert_used - 1;
        for (; v != endv; ++v) {
            x += dx; y += dy; z += dz;
            theta += dtheta; phi += dphi; dist += ddist;
            F32 cp = dist * icos(phi);
            v->loc.x = x + cp * isin(theta);
            v->loc.y = y + dist * isin(phi);
            v->loc.z = z + cp * icos(theta);
            const xVec3& A = v <= vert ? head.loc : v[-1].loc;
            F32 ABx = v->loc.x - A.x, ABy = v->loc.y - A.y, ABz = v->loc.z - A.z;
            total += xsqrt(ABx * ABx + ABy * ABy + ABz * ABz);
        }
        *v = tail;
        const xVec3& A = v[-1].loc;
        F32 ABx = v->loc.x - A.x, ABy = v->loc.y - A.y, ABz = v->loc.z - A.z;
        total += xsqrt(ABx * ABx + ABy * ABy + ABz * ABz);

        if (vert_used == vert_size)
            return vert_used;

        F32 dtotal = total - best_total;
        if (dtotal <= thresh)
            return vert_used;

        static xTWEAKABLE F32 increase_factor = 1.0f;
        S32 subdiv_increase = range_limit((S32)(increase_factor * xlog(dtotal / thresh)), 2, 10);

        vert_used *= subdiv_increase;
        if (vert_used > vert_size)
            vert_used = vert_size;
        best_total = total;
    }
}


// inlined everywhere (text of rat xMath.h:69)
inline S32 xBinom(S32 n, S32 r)
{
    xASSERT_L(733, n < MAX_BINOM_SIZE);
    xASSERT_L(734, r <= n);
    return binom_triangle[n * (n + 1) / 2 + r];
}

// 0x80022840, size 0x320, line 436
// !! not matching yet, text of rat xCamSupport.cpp:319
void xCamSupportPath::compute_weights(float *w, int n, float s)
{
    xASSERT_L(432, n >= 0);

    F32 start_efrac = 1.0f;
    for (S32 i = 0; i <= n; i++) {
        w[i] = 0.0f;
        F32 efrac = start_efrac;
        for (S32 j = i; j <= n; j += 2) {
            F32 spow = xpow(s, j);
            F32 ispow = xpow(1.0f - s, n - j);
            F32 pfs = xBinom(n, j);
            F32 scoeff = spow * (pfs * ispow);
            F32 pfe = xBinom(j, (i + 1) / 2 + j / 2);
            F32 ecoeff = pfe * efrac;
            F32 sw = scoeff * ecoeff;
            w[i] += sw;
            efrac *= 0.25f;
        }
        start_efrac *= 0.5f;
    }

    F32 sum = w[0];
    for (S32 i = 0; i < n; i++)
        sum += w[i + 1] + w[i + 1];
    w[0] += 1.0f - sum;
}

// inlined everywhere, debug size 0x24
static void on_change_config(const tweak_info &info)
{
    xCamSupportPath* path = (xCamSupportPath*)info.context;
    path->refresh_config();
}

// inlined everywhere, debug size 0x19c
void xCamSupportPath::add_tweaks(const char *prefix, const char *debug_prefix)
{
    xAUTOTWEAK(prefix, "subdiv_thresh", &cfg.subdiv_thresh, 0.000001f, 1.0f, NULL, NULL, 0, false);
    xAUTOTWEAK(prefix, "min_segment_dist", &cfg.min_segment_dist, 0.000001f, 1.0f, NULL, NULL, 0, false);
    xAUTOTWEAK(prefix, "smooth_factor", &cfg.smooth_factor, 0.0f, 1.0f, &cb_config, this, 0, false);
    xAUTOTWEAK(prefix, "smooth_passes", &cfg.smooth_passes, 0, 31, &cb_config, this, 0, false);
    xAUTOTWEAK_MESSAGE(prefix, "Weights", debug->weight_text, NULL, NULL, 0, false);
    xAUTOTWEAK(prefix, "max_nodes_used", &debug->max_nodes_used, 0, 0, NULL, NULL, 0, false);

    if (debug_prefix)
        prefix = debug_prefix;
    xAUTOTWEAK_FLAG(prefix, "render_path", &debug_flags, DEBUG_FLAG_RENDER, NULL, NULL, 0);
}


// inlined everywhere (text of bfbb xDebug.h:149)
inline void xDebugAddFlagTweak(const char*, U32*, U32, const tweak_callback*, void*, U32)
{
}



// inlined everywhere, debug size 0x204
F32 line_point_dist(const xVec3 &A, const xVec3 &B, const xVec3 &P)
{
    F32 ABx = B.x - A.x, ABy = B.y - A.y, ABz = B.z - A.z;
    F32 APx = P.x - A.x, APy = P.y - A.y, APz = P.z - A.z;
    F32 AB_AP = ABx * APx + ABy * APy + ABz * APz;
    if (AB_AP <= 0.0f)
        return xsqrt(APx * APx + APy * APy + APz * APz);

    F32 BPx = P.x - B.x, BPy = P.y - B.y, BPz = P.z - B.z;
    F32 BA_BP = -(ABx * BPx + ABy * BPy + ABz * BPz);
    if (BA_BP <= 0.0f)
        return xsqrt(BPx * BPx + BPy * BPy + BPz * BPz);

    F32 Tx = ABy * APz - APy * ABz, Ty = ABz * APx - APz * ABx, Tz = ABx * APy - APx * ABy;
    F32 Sx = Ty * ABz - ABy * Tz, Sy = Tz * ABx - ABz * Tx, Sz = Tx * ABy - ABx * Ty;
    F32 Smag = xsqrt(Sx * Sx + Sy * Sy + Sz * Sz);
    return (Sx * APx + Sy * APy + Sz * APz) / Smag;
}

// 0x80022C10, size 0x274, line 822 (does not match yet)
// !! not matching yet, text of rat xCamSupport.cpp:533
float arc_sphere_to_plane(const xMat4x3 &circle_mat, float Rc, float Rs, const xVec3 &Nplane, float Dplane)
{
    xVec3 N;
    xVec3 point_on_plane = { Nplane.x * Dplane, Nplane.y * Dplane, Nplane.z * Dplane };
    xMat3x3LMulVec(&N, &circle_mat, &Nplane);
    xMat4x3ToLocal(&point_on_plane, &circle_mat, &point_on_plane);
    F32 D = Rs + N.dot(point_on_plane);

    F32 D_Rc = D / Rc;
    F32 Nx2_Ny2 = N.x * N.x + N.y * N.y;
    F32 det = Nx2_Ny2 - D_Rc * D_Rc;
    if (det < 0.0f)
        return 0.0f;
    det = xsqrt(det);
    F32 cost = (N.x * D_Rc + N.y * det) / Nx2_Ny2;
    xASSERT_L(832, (cost >= -1.00001f) && (cost <= 1.00001f));
    F32 t = xacos(cost);

    return t;
}

// inlined everywhere, debug size 0x168
void draw_arc(const xMat4x3 &circle_mat, float radius, float min_ang, float max_ang, int segments)
{
}

// 0x80022E90, size 0x40, line 926
void xCamSupportLOSBar::reset(const xVec3 &origin, const xVec3 &stern_loc)
{
    rail_yoffset = cfg.rail_ymin;
    this->origin = origin;
    this->stern_loc = stern_loc;
}

// 0x80022ED0, size 0x98, line 933
void xCamSupportLOSBar::begin_update(const xVec3 &origin)
{
    last_origin = this->origin;
    last_rail_yoffset = rail_yoffset;
    last_stern_loc = stern_loc;
    this->origin = origin;

    F32 dy = origin.y - last_origin.y;
    rail_yoffset = range_limit(rail_yoffset - dy, cfg.rail_ymin, cfg.rail_ymax);
}

// inlined everywhere (text of rat xMath3.cpp:969)
static void xBoxInitBoundOBB(xBox* o, const xBox* b, const xMat4x3* m)
{
    xASSERT_L(2559, o);
    xASSERT_L(2560, b);
    xASSERT_L(2561, m);

    xVec3 boxcent;
    boxcent.x = 0.5f * (b->lower.x + b->upper.x);
    boxcent.y = 0.5f * (b->lower.y + b->upper.y);
    boxcent.z = 0.5f * (b->lower.z + b->upper.z);

    F32 xmax, ymax, zmax;
    xmax = xabs(m->right.x * (b->upper.x - boxcent.x)), ymax = xabs(m->right.y * (b->upper.x - boxcent.x)),
        zmax = xabs(m->right.z * (b->upper.x - boxcent.x));
    xmax += xabs(m->up.x * (b->upper.y - boxcent.y)), ymax += xabs(m->up.y * (b->upper.y - boxcent.y)),
        zmax += xabs(m->up.z * (b->upper.y - boxcent.y));
    xmax += xabs(m->at.x * (b->upper.z - boxcent.z)), ymax += xabs(m->at.y * (b->upper.z - boxcent.z)),
        zmax += xabs(m->at.z * (b->upper.z - boxcent.z));

    xMat4x3ToWorld(&boxcent, m, &boxcent);
    o->lower.x = boxcent.x - xmax;
    o->lower.y = boxcent.y - ymax;
    o->lower.z = boxcent.z - zmax;
    o->upper.x = boxcent.x + xmax;
    o->upper.y = boxcent.y + ymax;
    o->upper.z = boxcent.z + zmax;
}

// inlined everywhere (text of rat xBound.h:59)
inline xVec3* xBoundCenter(const xBound* b)
{ return (xVec3*)&b->sph.center; }



// inlined everywhere (text of rat xDraw.h:83)
inline void xDrawCapsule(const xVec3* start, const xVec3* end, F32 r, U32 lod)
{}
