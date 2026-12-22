#ifdef NON_MATCHING
// 0x800211B0, size 0x22C, line 26. Compiles, but does not match the original code.
void xCamSupportPath::create(int a0, int a1) {
    void *t3;
    int t2;
    int v1;
    int t1;
    Memory::GlobalHeapEnum t4;
    eMemMgrTag t5;
    void *t6;
    int t7;
    int t8;
    Memory::GlobalHeapEnum t9;
    eMemMgrTag t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    void *t13;
    int t14;
    Memory::GlobalHeapEnum t15;
    int t16;
    eMemMgrTag t17;
    int t18;
    int t19;
    int t20;
    if (!this->isCreated) {
        this->power = 0;
        v1 = a0;
        while (v1 > 1) {
            this->power = this->power + 1;
            v1 = v1 >> 1;
        }
        t1 = 1 << this->power;
        this->max_size = t1;
        t2 = (t1 + 16) * 12;
        t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)3, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t4 = memWatermark.allocList.heap;
                t5 = memWatermark.allocList.memTag;
                t6 = Memory::AllocGlobalHeap(16, t4, t5, false);
                if (t6) {
                    *(int *)((char *)t6 + 0x4) = 0;
                    *(int *)((char *)t6 + 0x8) = 0;
                    *(int *)((char *)t6 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t6;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                t7 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                t8 = t7 << 2;
                t9 = memWatermark.allocList.heap;
                t10 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t8, t9, t10, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                t11 = memWatermark.allocList.heap;
                t12 = memWatermark.allocList.memTag;
                t13 = Memory::AllocGlobalHeap(16, t11, t12, false);
                if (t13) {
                    *(int *)((char *)t13 + 0x4) = 0;
                    *(int *)((char *)t13 + 0x8) = 0;
                    *(int *)((char *)t13 + 0xc) = -1;
                }
                t14 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t13;
                t15 = memWatermark.allocList.heap;
                t16 = t14 << 2;
                t17 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t16, t15, t17, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        t18 = memWatermark.allocList.blockSize;
        t19 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t19;
        t20 = t19 - 1;
        memWatermark.allocList.backBlock->pool[t20 - t20 / t18 * t18] = t3;
        memset(t3, 0, t2);
        this->path = (xCamSupportPath::path_node__v2 *)t3;
        this->isCreated = true;
    }
}
#endif

// 0x800213E0, size 0x60, line 45
void xCamSupportPath::reset(const xVec3 &a0) {
    int t2;
    this->used = 0;
    xCamSupportPath::path_node__v2 *t1 = this->path;
    this->front = 0;
    this->dist = 0.0f;
    t2 = this->max_size + 16;
    this->subdist = 0.0f;
    xCamSupportPath::path_node__v2 *p = t1;
    while (p != &t1[t2]) {
        p->loc.x = a0.x;
        p->loc.y = a0.y;
        p->loc.z = a0.z;
        p = (xCamSupportPath::path_node__v2 *)((char *)p + 0xc);
    }
}

// 0x80021440, size 0x10, line 59
void xCamSupportPath::refresh_config() {
    xCamSupportPath::compute_weights(this->weights, this->cfg.smooth_passes, this->cfg.smooth_factor);
}

#ifdef NON_MATCHING
// 0x80021450, size 0xD8, line 65. Compiles, but does not match the original code.
int xCamSupportPath::polar_subdivide(const xCamCoordPolar &a0, const xCamCoordPolar &a1) {
    float t1 = this->cfg.subdiv_thresh;
    int t3 = (this->front + this->used) & (this->max_size - 1);
    int t4 = xCamSupportPath::polar_subdivide((xCamSupportPath::path_node *)&this->path[t3], 16, a0, a1, t1);
    int t6 = t3 + t4;
    if (t6 > this->max_size) {
        memcpy(this->path, &this->path[this->max_size], (t6 - this->max_size) * 12);
    }
    int t7 = this->max_size;
    int t8 = this->used + t4;
    this->used = t8;
    if (t8 > t7) {
        int t9 = this->max_size - 1;
        this->used = t7;
        this->front = t6 & t9;
        this->subdist = 0.0f;
    }
    return t4;
}
#endif

// 0x80021530, size 0x264, line 103
// TODO: void xCamSupportPath::prune(int, int)
//   locals: int i0; int i1; int i2; int end_i2; float BCmag; float ABmag; float dz; float dy; float dx; xCamSupportPath::p
//           ath_node__v2 *C; xCamSupportPath::path_node__v2 *B; xCamSupportPath::path_node__v2 *A

// 0x800217A0, size 0x480, line 157
// TODO: void xCamSupportPath::smooth(int, int)
//   locals: float *w; xCamSupportPath::path_node__v2 *pp; xCamSupportPath::path_node__v2 *end_pp; int r; int i; int end_i;
//            int path_end; xCamSupportPath::path_node__v2 *node; float Rz; float Ry; float Rx; int end_j; int j; xCamSuppo
//           rtPath::path_node__v2 *B

// 0x80021C20, size 0x4D0, line 230
// TODO: float xCamSupportPath::traverse(xVec3 &, float, float)
//   locals: int i; int end; float t; float segdist; float dz; float dy; float dx; xCamSupportPath::path_node__v2 *p1; xCam
//           SupportPath::path_node__v2 *p0; float d; float next_subdist; float ndz; float ndy; float ndx; xCamSupportPath:
//           :path_node__v2 *p2; float damp; float s

#ifdef NON_MATCHING
// 0x800220F0, size 0x14C, line 323. Compiles, but does not match the original code.
void xCamSupportPath::refresh_dist() {
    this->dist = 0.0f;
    int i = 0;
    while (i < this->used - 1) {
        int t1 = this->front + i;
        int t2 = this->max_size - 1;
        int t3 = (t1 + 1) & t2;
        float t5 = this->path[t3].loc.y - this->path[t1 & t2].loc.y;
        float t7 = this->path[t3].loc.x - this->path[t1 & t2].loc.x;
        float t9 = this->path[t3].loc.z - this->path[t1 & t2].loc.z;
        float t10 = t9 * t9 + (t7 * t7 + t5 * t5);
        this->dist = this->dist + t10 * xrsqrt(t10);
        i++;
    }
}
#endif

// 0x80022240, size 0x600, line 341
// TODO: int xCamSupportPath::polar_subdivide(xCamSupportPath::path_node *, int, const xCamCoordPolar &, const xCamCoordPolar &, float)
//   locals: xCamSupportPath::path_node__v2 head; xCamSupportPath::path_node__v2 tail; int vert_used; float ABx; float ABy;
//            float ABz; float best_total; float dtotal; xCamSupportPath::path_node__v2 *endv; xCamSupportPath::path_node__
//           v2 *v; float total; float ddist; float dphi; float dtheta; float dz; float dy; float dx; float isubdiv; float 
//           dist; float phi; float theta; float z; float y; float x; float cp; xVec3 *A

// 0x80022840, size 0x320, line 436
// TODO: void xCamSupportPath::compute_weights(float *, int, float)
//   locals: float start_efrac; float sum; int i; float efrac; int j; float sw; float ecoeff; float pfe; float scoeff; floa
//           t pfs; float ispow; float spow

// 0x80022C10, size 0x274, line 822
// TODO: float @unnamed@WAD00_cpp@::arc_sphere_to_plane(const xMat4x3 &, float, float, const xVec3 &, float)
//   locals: xVec3 N; xVec3 point_on_plane; float D; float D_Rc; float Nx2_Ny2; float det; float cost; float t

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

#ifdef NON_MATCHING
// 0x80022ED0, size 0x98, line 933. Compiles, but does not match the original code.
void xCamSupportLOSBar::begin_update(const xVec3 &a0) {
    float t1;
    float t2;
    float t3;
    float t4;
    float dy;
    float v1;
    t1 = this->rail_yoffset;
    t2 = t1 - (a0.y - this->origin.y);
    this->last_origin = this->origin;
    this->last_rail_yoffset = t1;
    this->last_stern_loc = this->stern_loc;
    this->origin = a0;
    t3 = xCamSupportLOSBar::cfg.rail_ymin;
    t4 = xCamSupportLOSBar::cfg.rail_ymax;
    if (t2 <= t3) {
        dy = t3;
    } else {
        if (t2 >= t4) {
            v1 = t4;
        } else {
            v1 = t2;
        }
        dy = v1;
    }
    this->rail_yoffset = dy;
}
#endif

#ifdef NON_MATCHING
// 0x80022F70, size 0xD8, line 946. Compiles, but does not match the original code.
void xCamSupportLOSBar::precollide() {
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

// 0x80023050, size 0x7DC, line 970
// TODO: bool xCamSupportLOSBar::collide_pivot()
//   locals: xCapsule to_cap; float to_t; float to_dist; xVec3 to_tohit; xVec3 to_impact; xCapsule from_cap; float from_t; 
//           float from_dist; xVec3 from_tohit; xVec3 cap_offset; xVec3 impact; xVec3 N; float D; float min_from_t; xCapsul
//           e new_cap; float new_rail_yoffset; float newy; float xzdist; float dz; float dx; float newpitch; float oldpitc
//           h; float vrot; float Rc; float bar_mag; xMat4x3 vcircle_mat; int tries; float end_s; float start_s; xCapsule c
//           ap; float s; xMat3x3 rot_mat; float max_rot; xMat4x3 circle_mat; xVec3 uCP; xVec3 CP; xVec3 P; float det; xVec
//           3 PV; float R2; float R; xVec3 rot_axis; xVec3 BP; xVec3 AP; xVec3 *B; xVec3 *P; xVec3 depen; float depen_mul;
//            float offset_mag; xVec3 BV; xVec3 V
