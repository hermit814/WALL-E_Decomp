// 0x800211B0, size 0x22C, line 26
// TODO: void xCamSupportPath::create(int, int)
//   locals: unsigned int alloc_size

// 0x800213E0, size 0x60, line 45
// TODO: void xCamSupportPath::reset(const xVec3 &)
//   locals: xCamSupportPath::path_node__v2 *p; xCamSupportPath::path_node__v2 *endp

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
        int t9 = this->max_size;
        int t10 = t9 - 1;
        this->used = t7;
        this->front = t6 & t10;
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

// 0x800220F0, size 0x14C, line 323
// TODO: void xCamSupportPath::refresh_dist()
//   locals: int i; float segdist; float dz; float dy; float dx; xVec3 *v1; xVec3 *v0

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
    float t1 = this->origin.y;
    float t2 = a0.y;
    float t3 = this->rail_yoffset;
    float t4 = t2 - t1;
    float t5 = this->origin.z;
    float t6 = this->stern_loc.x;
    float t7 = this->stern_loc.y;
    float t8 = t3 - t4;
    float t9 = this->stern_loc.z;
    float t10 = a0.x;
    float t11 = a0.z;
    this->last_origin.x = this->origin.x;
    this->last_origin.y = t1;
    this->last_origin.z = t5;
    this->last_rail_yoffset = t3;
    this->last_stern_loc.x = t6;
    this->last_stern_loc.y = t7;
    this->last_stern_loc.z = t9;
    this->origin.x = t10;
    this->origin.y = t2;
    this->origin.z = t11;
    float t12 = xCamSupportLOSBar::cfg.rail_ymin;
    float dy;
    if (t8 <= t12) {
        dy = t12;
    } else {
        float v1;
        if (t8 >= xCamSupportLOSBar::cfg.rail_ymax) {
            v1 = xCamSupportLOSBar::cfg.rail_ymax;
        } else {
            v1 = t8;
        }
        dy = v1;
    }
    this->rail_yoffset = dy;
}
#endif

// 0x80022F70, size 0xD8, line 946
// TODO: void xCamSupportLOSBar::precollide()
//   locals: float dx; float dz; float xzdist2; float dylower; float dyupper; float rlower; float rupper; float ylower; flo
//           at yupper; float ycenter

// 0x80023050, size 0x7DC, line 970
// TODO: bool xCamSupportLOSBar::collide_pivot()
//   locals: xCapsule to_cap; float to_t; float to_dist; xVec3 to_tohit; xVec3 to_impact; xCapsule from_cap; float from_t; 
//           float from_dist; xVec3 from_tohit; xVec3 cap_offset; xVec3 impact; xVec3 N; float D; float min_from_t; xCapsul
//           e new_cap; float new_rail_yoffset; float newy; float xzdist; float dz; float dx; float newpitch; float oldpitc
//           h; float vrot; float Rc; float bar_mag; xMat4x3 vcircle_mat; int tries; float end_s; float start_s; xCapsule c
//           ap; float s; xMat3x3 rot_mat; float max_rot; xMat4x3 circle_mat; xVec3 uCP; xVec3 CP; xVec3 P; float det; xVec
//           3 PV; float R2; float R; xVec3 rot_axis; xVec3 BP; xVec3 AP; xVec3 *B; xVec3 *P; xVec3 depen; float depen_mul;
//            float offset_mag; xVec3 BV; xVec3 V
