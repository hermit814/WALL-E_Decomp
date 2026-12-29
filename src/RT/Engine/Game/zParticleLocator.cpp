// zParticleLocator.cpp: written by hand, 32 of 43 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zParticleLocator.cpp):
//   get_offset_capsule_edge, setup_volume_curve
// Not matching yet:
//   get_offset_capsule, BoxShapeGetVertex, get_offset_model_vert, setup_volume_model, get_offset_box,
//   get_offset_box_edge, zParticleLocator::activate, zParticleLocator::deactivate, zParticleLocator::make_locations

// 0x80209500, size 0x8, line 140
void edge_emit_point(zParticleLocator::activity_data &activity, bool edge_only)
{
        activity.edge_only = edge_only;
}

// 0x802096C0, size 0x16C, line 158

// 0x802096C0, size 0x16C, line 158
void get_offset_sphere_edge(xVec3 &offset, volume_data &data)
{
    F32 ang = (2.0f * PI * PL_RAND_SCALE) * xrand_RandomInt32();
    F32 uz = (2.0f * PL_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
    F32 r = data.radius * xsqrt(1.0f - uz * uz);
    offset.assign(r * icos(ang), r * isin(ang), uz * data.radius);
}

// 0x80209860, size 0x24, line 177
void edge_emit_sphere(zParticleLocator::activity_data &activity, bool a1)
{
    activity.edge_only = a1;
    void (*v1)(xVec3 &, volume_data &);
    if (a1) {
        v1 = get_offset_sphere_edge;
    } else {
        v1 = get_offset_sphere;
    }
    activity.get_offset = (void (*)(xVec3 *, volume_data *))v1;
}

static inline float get_offset_capsule_edge_inl2(double p616) {
    return (float)p616;
}
static inline void get_offset_capsule_edge_inl3(xVec3 &p1607, float p1608, double &p1609, float p1610) {
    p1609 = sin(p1610);
    p1607.y = p1608;
}

// 0x8020A570, size 0xF4, line 297
void get_offset_cylinder_edge(xVec3 &offset, volume_data &data)
{
    float t8;
    unsigned int t1 = xrand_GenRandInt32();
    float ang = PL_RAND_SCALE * 6.2831855f * (float)t1;
    t1 = xrand_GenRandInt32();
    float rr = data.radius;
    float t10 = PL_RAND_SCALE * data.circle.ang_delta;
    t8 = t10 * (float)t1;
    t10 = rr * cosf(ang);
    double t11 = sin(ang);
    offset.y = t10;
    offset.z = t8;
    offset.x = rr * (float)t11;
}

// 0x8020A750, size 0x7C, line 343
void edge_emit_line(zParticleLocator::activity_data &activity, bool a1)
{
    float radius2 = activity.volume.radius;
    activity.edge_only = a1;
    Sext::particle_generator *asset2 = activity.asset;
    if (radius2 <= 0.0f) {
        activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_line;
        return;
    } else {
        if (asset2->volume_data.Line.flags & 1) {
            void (*v1)(xVec3 &, volume_data &);
            if (a1) {
                v1 = get_offset_cylinder_edge;
            } else {
                v1 = get_offset_cylinder;
            }
            activity.get_offset = (void (*)(xVec3 *, volume_data *))v1;
            return;
        } else {
            void (*v2)(xVec3 &, volume_data &);
            if (a1) {
                v2 = get_offset_capsule_edge;
            } else {
                v2 = get_offset_capsule;
            }
            activity.get_offset = (void (*)(xVec3 *, volume_data *))v2;
            return;
        }
    }
}

// 0x8020AB60, size 0x8, line 601
void edge_emit_model(zParticleLocator::activity_data &activity, bool edge_only)
{
        activity.edge_only = edge_only;
}

// 0x8020AC60, size 0xB8, line 618 (does not match yet)
// !! not matching yet, text of rat zParticleLocator.cpp:506
void get_offset_box_edge(xVec3 &offset, volume_data &data)
{
        F32 x = (1.0f / 4294967296.0f) * data.box.dim.x * xrand_RandomInt32() - data.box.halfDim.x;
        F32 z = (1.0f / 4294967296.0f) * data.box.dim.z * xrand_RandomInt32() - data.box.halfDim.z;

        offset.assign(x, data.box.halfDim.y, z);
    }

// 0x8020AE20, size 0x24, line 640
void edge_emit_box(zParticleLocator::activity_data &activity, bool a1)
{
    activity.edge_only = a1;
    void (*v1)(xVec3 &, volume_data &);
    if (a1) {
        v1 = get_offset_box_edge;
    } else {
        v1 = get_offset_box;
    }
    activity.get_offset = (void (*)(xVec3 *, volume_data *))v1;
}

// 0x8020AEC0, size 0x6C, line 653
void get_offset_curve_edge(xVec3 &offset, volume_data &data)
{
    ((xNurbs *)data.model_vert.vertices[0])->evaluate(2.3283064e-10f * (float)xrand_GenRandInt32(), offset);
}

// 0x8020B000, size 0x24, line 687
void edge_emit_curve(zParticleLocator::activity_data &activity, bool a1)
{
    activity.edge_only = a1;
    void (*v1)(xVec3 &, volume_data &);
    if (a1) {
        v1 = get_offset_curve_edge;
    } else {
        v1 = get_offset_curve;
    }
    activity.get_offset = (void (*)(xVec3 *, volume_data *))v1;
}

// 0x802093B0, size 0x98, line 88
bool setup_attach_fixed(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset, zParticleGeneratorSpawnPt &spt)
{
    xMat4x3 *buffer_mat2 = &activity.buffer_mat;
    activity.attach_mat = &activity.buffer_mat;
    xMat4x3Copy(buffer_mat2, &spt.baseTransform.transform);
    activity.update_attach = 0;
    return (unsigned short)true;
}

// 0x80209450, size 0x1C, line 98
void update_attach_entity(zParticleLocator::activity_data &activity, float a1)
{
    xMat4x3Mul(activity.attach_mat, (const xMat4x3 *)&activity.attach, &activity.attach_to->model->Mat);
}

// 0x80209470, size 0x4C, line 102
void update_attach_entity_bone(zParticleLocator::activity_data &activity, float a1)
{
        xMat4x3 bone_mat;
        xModelGetBoneMat(bone_mat, *activity.attach_to->model, activity.attach.entity.bone);
        xMat4x3Mul(activity.attach_mat, &activity.attach.entity.mat, &bone_mat);
}


// 0x802094C0, size 0x18, line 130
void get_offset_point(xVec3 &offset, volume_data &a1)
{
        offset = 0.0f;
}

// 0x802094E0, size 0x14, line 134
bool setup_volume_point(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_point;
    return true;
}

// 0x80209510, size 0x1A8, line 148

// 0x80209510, size 0x1A8, line 148
void get_offset_sphere(xVec3 &offset, volume_data &data)
{
 float y;
unsigned int t1 = xrand_GenRandInt32();
float ang = 6.2831855f * PL_RAND_SCALE * (float)t1;
unsigned int t2 = xrand_GenRandInt32();
float uz = 2.0f * PL_RAND_SCALE * (float)t2 - 1.0f;
float ur = Math::sqrt(1.0f - uz * uz);
unsigned int rr = xrand_GenRandInt32();
float f = PL_RAND_SCALE * (float)rr;
float r = 1.0f - f * f * f;
r *= data.radius;
y = r * ur * xsin(ang);
float x = r * ur * xcos(ang);
offset.y = y;
offset.z = r * uz;
offset.x = x;
}

// 0x80209830, size 0x24, line 165
bool setup_volume_sphere(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    float radius2 = asset.volume_data.Sphere.radius;
    activity.edge_only = false;
    activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_sphere;
    activity.volume.radius = radius2;
    return true;
}

// 0x80209890, size 0x1DC, line 184
void get_offset_circle(xVec3 &offset, volume_data &data)
{
    F32 ang = data.circle.ang_delta * xrand_RandomInt32();
    F32 rrx = data.circle.xRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
    F32 rry = data.circle.yRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
    offset.assign(rrx * icos(ang), rry * isin(ang), 0.0f);
}

// 0x80209A70, size 0xC8, line 191
void get_offset_circle_edge(xVec3 &offset, volume_data &data)
{
    float ang;
    float t9;
    float xRadius2;
    float rr;
    unsigned int t1;
    double t8;
    double t10;
    float t11;
    float t12;
    t1 = xrand_GenRandInt32();
    xRadius2 = data.circle.xRadius;
    rr = data.circle.yRadius;
    ang = data.circle.ang_delta * (float)t1;
    t8 = sin(ang);
    t9 = rr * (float)t8;
    t10 = cos(ang);
    t11 = (float)t10;
    offset.y = t9;
    t12 = xRadius2 * t11;
    offset.z = 0.0f;
    offset.x = t12;
}

// 0x80209B40, size 0x1F0, line 198

// 0x80209B40, size 0x1F0, line 198
void get_offset_circle_cylinder(xVec3 &offset, volume_data &data)
{
    float ang = data.circle.ang_delta * (float)xrand_GenRandInt32();
    float rrx = data.circle.xRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    float rry = data.circle.yRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = data.circle.height * PL_RAND_SCALE;
    float z = t3 * (float)t1;
    float y = rry * xsin(ang);
    float x = rrx * xcos(ang);
    offset.y = y;
    offset.z = z;
    offset.x = x;
}

// 0x80209D30, size 0x58, line 207
static inline void edge_emit_circle_inl1(zParticleLocator::activity_data &t1, bool t2, float t3) {
    float t4 = 0.0f;
    if (t3 != t4) {
        void (*v1)(xVec3 &, volume_data &);
        v1 = t2 ? get_offset_circle : get_offset_circle_cylinder;
        t1.get_offset = (void (*)(xVec3 *, volume_data *))v1;
        return;
    } else {
        void (*v2)(xVec3 &, volume_data &);
        v2 = t2 ? get_offset_circle_edge : get_offset_circle;
        t1.get_offset = (void (*)(xVec3 *, volume_data *))v2;
        return;
    }
}
// 0x80209D30, size 0x58, line 207
void edge_emit_circle(zParticleLocator::activity_data &activity, bool a1)
{
    float height2 = activity.volume.circle.height;
    activity.edge_only = a1;
    edge_emit_circle_inl1(activity, a1, height2);
}

// 0x80209D90, size 0xB0, line 215
static inline void setup_volume_circle_inl1(float p3492, volume_data *p3493) {
    p3493->circle.ang_delta = p3492;
}
static inline float setup_volume_circle_inl2(float p3533, float p3534) {
    return p3534 = p3533;
}
// 0x80209D90, size 0xB0, line 215
bool setup_volume_circle(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    float p127;
    volume_data *p2260;
    int d__ __attribute__((aligned(16)));
    (void)d__;
    float height2;
    float yRadius2;
    float t4;
    const CircleVolume *const p3024 = &asset.volume_data.Circle;
    float radius2;
    float v1;
    const CircleVolume *p2813 = p3024;
    if (asset.volume_data.Sphere.radius > (float)p2813->yRadius) {
        const SphereVolume &p4222 = asset.volume_data.Sphere;
        float p2974 = p4222.radius;
        v1 = p2974;
    } else {
        v1 = setup_volume_circle_inl2(p2813->yRadius, v1);
    }
    radius2 = asset.volume_data.Sphere.radius;
    yRadius2 = p2813->yRadius;
    float p2973 = p2813->height;
    height2 = p2813->height;
    volume_data &p2472 = activity.volume;
    p2472.radius = v1;
    (p2260 = &p2472)->circle.xRadius = radius2;
    p2260->circle.yRadius = yRadius2;
    p2260->circle.height = height2;
    activity.edge_only = false;
    if (height2 != (float)(p127 = 0.0f)) {
        activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_circle_cylinder;
    } else {
        activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_circle;
    }
    if ((t4 = p3024->arc_length) >= 6.2821856f) {
        (&p2472)->circle.ang_delta = 6.2831855f * PL_RAND_SCALE;
    } else {
        setup_volume_circle_inl1(t4 * PL_RAND_SCALE, p2260);
    }
    return 1;
}

// 0x80209E40, size 0x7C, line 237
void get_offset_line(xVec3 &offset, volume_data &data)
{
    unsigned int d = xrand_GenRandInt32();
    float ang_delta2 = PL_RAND_SCALE * data.circle.ang_delta;
    float t3 = (float)d;
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = ang_delta2 * t3;
}

// 0x80209EC0, size 0x328, line 242 (does not match yet)
// !! not matching yet, text of rat zParticleLocator.cpp:331
void get_offset_capsule(xVec3 &offset, volume_data &data)
{
        F32 ang = (2.0f * M_PI / 4294967296.0f) * xrand_RandomInt32();
        if (xrand_RandomInt32() <= data.line.cap_weight) {
            F32 uz = (2.0f / 4294967296.0f) * xrand_RandomInt32() - 1.0f;
            F32 r = xsqrt(1.0f - uz * uz);
            F32 rr = (1.0f / 4294967296.0f) * xrand_RandomInt32();
            rr = 1.0f - rr * rr * rr;
            rr *= data.radius;
            offset.assign(rr * r * icos(ang), rr * r * isin(ang), rr * uz);
            if (uz > 0.0f)
                offset.z += data.line.length;
        } else {
            F32 d = (1.0f / 4294967296.0f) * xrand_RandomInt32();
            F32 rr = data.radius * xsqrt((1.0f / 4294967296.0f) * xrand_RandomInt32());
            F32 dx = rr * isin(ang), dy = rr * icos(ang);
            offset.assign(rr * isin(ang), rr * icos(ang), d * data.line.length);
        }
    }

// 0x8020A3F0, size 0x180, line 288

// 0x8020A3F0, size 0x180, line 288
void get_offset_cylinder(xVec3 &offset, volume_data &data)
{
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = 6.2831855f * PL_RAND_SCALE;
    float ang = t2 * (float)t1;
    unsigned int t3 = xrand_GenRandInt32();
    float ang_delta2 = PL_RAND_SCALE * data.circle.ang_delta;
    float t5 = (float)t3;
    float d = ang_delta2 * t5;
    float x, y;
    float rr = data.radius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    y = rr * xcos(ang);
    x = rr * xsin(ang);
    offset.y = y;
    offset.z = d;
    offset.x = x;
}

// 0x8020A670, size 0xDC, line 306
bool setup_volume_line(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    float arc_length2;
    float t8;
    float t6;
    float rr;
    float height2;
    float yRadius2;
    float t1;
    float v1;
    t1 = asset.volume_data.Circle.yRadius;
    arc_length2 = asset.volume_data.Circle.arc_length;
    activity.edge_only = false;
    if (t1 > arc_length2) {
        v1 = t1;
    } else {
        v1 = arc_length2;
    }
    t6 = (float)(double)v1;
    yRadius2 = asset.volume_data.Circle.yRadius;
    t8 = asset.volume_data.Circle.arc_length;
    height2 = asset.volume_data.Circle.height;
    activity.volume.radius = v1;
    activity.volume.circle.xRadius = yRadius2;
    activity.volume.circle.yRadius = t8;
    activity.volume.circle.ang_delta = height2;
    if (t6 <= 0.0f) {
        activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_line;
    } else {
        if (asset.volume_data.Line.flags & 1) {
            activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_cylinder;
        } else {
            rr = 1.3333334f * t6;
            activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_capsule;
            activity.volume.line.cap_weight = (unsigned int)(4.2949673e+09f * (rr / (height2 + rr)));
        }
    }
    return true;
}

// 0x8020A7D0, size 0x13C, line 365
#if 0 // TODO void BoxShapeGetVertex(hkpBoxShape *, int, xVec3 &)
//   locals: hkVector4 halfExtents; hkVector4 minPt; hkVector4 maxPt; hkVector4 [8] wverts; int i; int i
#endif




// inlined everywhere (text of rat xScene.cpp:150)
static const char* xSceneID2Name(xScene* sc, U32 id)
{
    xASSERT_L(283, sc);
    if (!sc)
        return "";

    if (sc->id2Name)
        return sc->id2Name(id);
    return NULL;
}


// 0x8020AB70, size 0xF0, line 608 (does not match yet)
// !! not matching yet, text of rat zParticleLocator.cpp:497
void get_offset_box(xVec3 &offset, volume_data &data)
{
        F32 x = (1.0f / 4294967296.0f) * data.box.dim.x * xrand_RandomInt32() - data.box.halfDim.x;
        F32 y = (1.0f / 4294967296.0f) * data.box.dim.y * xrand_RandomInt32() - data.box.halfDim.y;
        F32 z = (1.0f / 4294967296.0f) * data.box.dim.z * xrand_RandomInt32() - data.box.halfDim.z;

        offset.assign(x, y, z);
    }

// 0x8020AD20, size 0x100, line 625
bool setup_volume_box(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    activity.volume.circle.xRadius = asset.volume_data.Sphere.radius;
    activity.volume.circle.yRadius = asset.volume_data.Circle.yRadius;
    activity.volume.circle.ang_delta = asset.volume_data.Circle.arc_length;
    ((xVec3 *)((char *)&activity + 0x68))->Scale(*(const xVec3 *)&asset.volume_data, 0.5f);
    activity.volume.radius = Math::sqrt(asset.volume_data.Circle.arc_length * 0.5f * (asset.volume_data.Circle.arc_length * 0.5f) + (asset.volume_data.Sphere.radius * 0.5f * (asset.volume_data.Sphere.radius * 0.5f) + asset.volume_data.Circle.yRadius * 0.5f * (asset.volume_data.Circle.yRadius * 0.5f)));
    activity.edge_only = false;
    activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_box;
    return true;
}

// 0x8020AE50, size 0x6C, line 647
void get_offset_curve(xVec3 &offset, volume_data &data)
{
    ((xNurbs *)data.model_vert.vertices[0])->evaluate(2.3283064e-10f * (float)xrand_GenRandInt32(), offset);
}


// 0x8020B030, size 0x58, line 696
void zParticleLocator::scene_enter()
{
    void *mem = xMemAlloc((Memory::GlobalHeapEnum)0, 30736, 0, (eMemMgrTag)45);
    activities = (zParticleLocator::activity_data *)__construct_new_array(mem, 0, 0, 240, 128);
    activities_used = 0;
}

// 0x8020B090, size 0x18, line 707
void zParticleLocator::scene_exit()
{
    activities = 0;
    activities_used = 0;
}

// 0x8020B0B0, size 0xC, line 713
void zParticleLocator::create()
{
    activity = NULL;
}

// 0x8020B0C0, size 0x4, line 718
void zParticleLocator::restart()
{

}

// inlined everywhere (text of rat zParticleLocator.cpp:165)
static zParticleLocator::activity_data* alloc_activity()
{
        xASSERT_L(181, activities_used < MAX_ACTIVE);
        zParticleLocator::activity_data* activity = activities + activities_used;
        activities_used++;
        return activity;
    }

// inlined everywhere (text of rat zParticleLocator.cpp:173)
static void free_activity(zParticleLocator::activity_data* activity)
{
        xASSERT_L(189, (activity >= activities) && (activity < (activities + activities_used)));
        activities_used--;
        zParticleLocator::activity_data* tail_activity = activities + activities_used;
        if (activity != tail_activity) {
            *activity = *tail_activity;
            activity->owner->activity = activity;
            if (tail_activity->attach_mat == &tail_activity->buffer_mat)
                activity->attach_mat = &activity->buffer_mat;
        }
    }



// 0x8020B5F0, size 0x1C, line 802
void zParticleLocator::update(float dt)
{
    if (!this->activity->update_attach) {
        return;
    }
    this->activity->update_attach(this->activity, dt);
}



// 0x8020B740, size 0x20C, line 845
void zParticleLocator::set_frame(const xMat4x3 &frame)
{
    int t1 = *(int *)this;
    if (!t1) {
        return;
    }
    if (!*(int *)((char *)this + 0x4)) {
        int t2 = *(int *)((char *)t1 + 0xe8);
        *(int *)t2 = *(int *)&frame;
        *(int *)((char *)t2 + 0x4) = *(int *)((char *)&frame + 0x4);
        *(int *)((char *)t2 + 0x8) = *(int *)((char *)&frame + 0x8);
        *(int *)((char *)t2 + 0xc) = *(int *)((char *)&frame + 0xc);
        *(int *)((char *)t2 + 0x10) = *(int *)((char *)&frame + 0x10);
        *(int *)((char *)t2 + 0x14) = *(int *)((char *)&frame + 0x14);
        *(int *)((char *)t2 + 0x18) = *(int *)((char *)&frame + 0x18);
        *(int *)((char *)t2 + 0x1c) = *(int *)((char *)&frame + 0x1c);
        *(int *)((char *)t2 + 0x20) = *(int *)((char *)&frame + 0x20);
        *(int *)((char *)t2 + 0x24) = *(int *)((char *)&frame + 0x24);
        *(int *)((char *)t2 + 0x28) = *(int *)((char *)&frame + 0x28);
        *(int *)((char *)t2 + 0x2c) = *(int *)((char *)&frame + 0x2c);
        *(int *)((char *)t2 + 0x30) = *(int *)((char *)&frame + 0x30);
        *(int *)((char *)t2 + 0x34) = *(int *)((char *)&frame + 0x34);
        *(int *)((char *)t2 + 0x38) = *(int *)((char *)&frame + 0x38);
        *(int *)((char *)t2 + 0x3c) = *(int *)((char *)&frame + 0x3c);
        return;
    } else {
        int v1 = 0;
        if (((((((((((1.0f != *(float *)&frame || 0.0f != *(float *)((char *)&frame + 0x4)) || 0.0f != *(float *)((char *)&frame + 0x8)) || 0.0f != *(float *)((char *)&frame + 0x10)) || 1.0f != *(float *)((char *)&frame + 0x14)) || 0.0f != *(float *)((char *)&frame + 0x18)) || 0.0f != *(float *)((char *)&frame + 0x20)) || 0.0f != *(float *)((char *)&frame + 0x24)) || 1.0f != *(float *)((char *)&frame + 0x28)) || 0.0f != *(float *)((char *)&frame + 0x30)) || 0.0f != *(float *)((char *)&frame + 0x34)) || 0.0f != *(float *)((char *)&frame + 0x38)) {
            v1 = 1;
        }
        if (v1) {
            if (!*(int *)((char *)t1 + 0x54)) {
                *(void (**)(zParticleLocator::activity_data &, float))((char *)t1 + 0xc) = update_attach_entity;
            } else {
                *(void (**)(zParticleLocator::activity_data &, float))((char *)t1 + 0xc) = update_attach_entity_bone;
            }
            int t3 = *(int *)this;
            *(int *)((char *)t3 + 0x14) = *(int *)&frame;
            *(int *)((char *)t3 + 0x18) = *(int *)((char *)&frame + 0x4);
            *(int *)((char *)t3 + 0x1c) = *(int *)((char *)&frame + 0x8);
            *(int *)((char *)t3 + 0x20) = *(int *)((char *)&frame + 0xc);
            *(int *)((char *)t3 + 0x24) = *(int *)((char *)&frame + 0x10);
            *(int *)((char *)t3 + 0x28) = *(int *)((char *)&frame + 0x14);
            *(int *)((char *)t3 + 0x2c) = *(int *)((char *)&frame + 0x18);
            *(int *)((char *)t3 + 0x30) = *(int *)((char *)&frame + 0x1c);
            *(int *)((char *)t3 + 0x34) = *(int *)((char *)&frame + 0x20);
            *(int *)((char *)t3 + 0x38) = *(int *)((char *)&frame + 0x24);
            *(int *)((char *)t3 + 0x3c) = *(int *)((char *)&frame + 0x28);
            *(int *)((char *)t3 + 0x40) = *(int *)((char *)&frame + 0x2c);
            *(int *)((char *)t3 + 0x44) = *(int *)((char *)&frame + 0x30);
            *(int *)((char *)t3 + 0x48) = *(int *)((char *)&frame + 0x34);
            *(int *)((char *)t3 + 0x4c) = *(int *)((char *)&frame + 0x38);
            *(int *)((char *)t3 + 0x50) = *(int *)((char *)&frame + 0x3c);
            return;
        } else {
            *(int *)((char *)t1 + 0xc) = 0;
            return;
        }
    }
}
