#ifdef NON_MATCHING
// 0x802093B0, size 0x98, line 88. Compiles, but does not match the original code.
bool setup_attach_fixed(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1, zParticleGeneratorSpawnPt &a2) {
    a0.attach_mat = &a0.buffer_mat;
    a0.buffer_mat.right = a2.baseTransform.transform.right;
    a0.buffer_mat.flags = a2.baseTransform.transform.flags;
    a0.buffer_mat.up = a2.baseTransform.transform.up;
    a0.buffer_mat.pad1 = a2.baseTransform.transform.pad1;
    a0.buffer_mat.at = a2.baseTransform.transform.at;
    a0.buffer_mat.pad2 = a2.baseTransform.transform.pad2;
    a0.buffer_mat.pos = a2.baseTransform.transform.pos;
    a0.buffer_mat.pad3 = a2.baseTransform.transform.pad3;
    a0.update_attach = 0;
    return true;
}
#endif

// 0x80209450, size 0x1C, line 98
void update_attach_entity(zParticleLocator::activity_data &a0, float a1) {
    xMat4x3Mul(a0.attach_mat, (const xMat4x3 *)&a0.attach, &a0.attach_to->model->Mat);
}

// 0x80209470, size 0x4C, line 102
void update_attach_entity_bone(zParticleLocator::activity_data &a0, float a1) {
    xMat4x3 bone_mat;
    xModelGetBoneMat(bone_mat, *a0.attach_to->model, a0.attach.entity.bone);
    xMat4x3Mul(a0.attach_mat, (const xMat4x3 *)&a0.attach, &bone_mat);
}

// 0x802094C0, size 0x18, line 130
void get_offset_point(xVec3 &a0, volume_data &a1) {
    a0.z = 0.0f;
    a0.y = 0.0f;
    a0.x = 0.0f;
}

// 0x802094E0, size 0x14, line 134
bool setup_volume_point(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1) {
    a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_point;
    return true;
}

// 0x80209500, size 0x8, line 140
void edge_emit_point(zParticleLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
}

// 0x80209510, size 0x1A8, line 148
// TODO: void get_offset_sphere(xVec3 &, volume_data &)
//   locals: float ang; float uz; float r; float rr

// 0x802096C0, size 0x16C, line 158
// TODO: void get_offset_sphere_edge(xVec3 &, volume_data &)
//   locals: float ang; float uz; float r

// 0x80209830, size 0x24, line 165
bool setup_volume_sphere(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1) {
    float t1 = a1.volume_data.Sphere.radius;
    a0.edge_only = false;
    a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_sphere;
    a0.volume.radius = t1;
    return true;
}

// 0x80209860, size 0x24, line 177
void edge_emit_sphere(zParticleLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
    void (*v1)(xVec3 &, volume_data &);
    if (a1) {
        v1 = get_offset_sphere_edge;
    } else {
        v1 = get_offset_sphere;
    }
    a0.get_offset = (void (*)(xVec3 *, volume_data *))v1;
}

// 0x80209890, size 0x1DC, line 184
// TODO: void get_offset_circle(xVec3 &, volume_data &)
//   locals: float ang; float rrx; float rry

#ifdef NON_MATCHING
// 0x80209A70, size 0xC8, line 191. Compiles, but does not match the original code.
void get_offset_circle_edge(xVec3 &offset, volume_data &data) {
    float t2 = data.circle.xRadius;
    float t4 = data.circle.yRadius;
    float t6 = data.circle.ang_delta * (float)xrand_GenRandInt32();
    double t7 = sin(t6);
    float t8 = (float)t7;
    float t9 = t4 * t8;
    double t10 = cos(t6);
    float t11 = (float)t10;
    offset.y = t9;
    float t12 = t2 * t11;
    offset.z = 0.0f;
    offset.x = t12;
}
#endif

// 0x80209B40, size 0x1F0, line 198
// TODO: void get_offset_circle_cylinder(xVec3 &, volume_data &)
//   locals: float ang; float rrx; float rry; float z

#ifdef NON_MATCHING
// 0x80209D30, size 0x58, line 207. Compiles, but does not match the original code.
void edge_emit_circle(zParticleLocator::activity_data &a0, bool a1) {
    float t1 = a0.volume.circle.height;
    a0.edge_only = a1;
    if (t1 != 0.0f) {
        void (*v1)(xVec3 &, volume_data &);
        if (a1) {
            v1 = get_offset_circle;
        } else {
            v1 = get_offset_circle_cylinder;
        }
        a0.get_offset = (void (*)(xVec3 *, volume_data *))v1;
        return;
    } else {
        void (*v2)(xVec3 &, volume_data &);
        if (a1) {
            v2 = get_offset_circle_edge;
        } else {
            v2 = get_offset_circle;
        }
        a0.get_offset = (void (*)(xVec3 *, volume_data *))v2;
        return;
    }
}
#endif

// 0x80209D90, size 0xB0, line 215
// TODO: bool setup_volume_circle(zParticleLocator::activity_data &, const Sext::particle_generator &)

#ifdef NON_MATCHING
// 0x80209E40, size 0x7C, line 237. Compiles, but does not match the original code.
void get_offset_line(xVec3 &offset, volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = PL_RAND_SCALE;
    float t4 = data.circle.ang_delta;
    float t5 = t2 * t4;
    float t6 = (float)t1;
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = t5 * t6;
}
#endif

// 0x80209EC0, size 0x328, line 242
// TODO: void get_offset_capsule(xVec3 &, volume_data &)
//   locals: float ang; float rrz; float rry; float rrx; float rr; float r; float uz; float d

// 0x8020A1F0, size 0x1F4, line 267
// TODO: void get_offset_capsule_edge(xVec3 &, volume_data &)
//   locals: float ang; float rr; float r; float uz; float d

// 0x8020A3F0, size 0x180, line 288
// TODO: void get_offset_cylinder(xVec3 &, volume_data &)
//   locals: float ang; float d; float rr

// 0x8020A570, size 0xF4, line 297
// TODO: void get_offset_cylinder_edge(xVec3 &, volume_data &)
//   locals: float ang; float d; float rr

// 0x8020A670, size 0xDC, line 306
// TODO: bool setup_volume_line(zParticleLocator::activity_data &, const Sext::particle_generator &)
//   locals: LineVolume *line; volume_data *ovolume; float rr; float d; float r

// 0x8020A750, size 0x7C, line 343
void edge_emit_line(zParticleLocator::activity_data &a0, bool a1) {
    float t1 = a0.volume.radius;
    a0.edge_only = a1;
    Sext::particle_generator *t2 = a0.asset;
    if (t1 <= 0.0f) {
        a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_line;
        return;
    } else {
        if (t2->volume_data.Line.flags & 1) {
            void (*v1)(xVec3 &, volume_data &);
            if (a1) {
                v1 = get_offset_cylinder_edge;
            } else {
                v1 = get_offset_cylinder;
            }
            a0.get_offset = (void (*)(xVec3 *, volume_data *))v1;
            return;
        } else {
            void (*v2)(xVec3 &, volume_data &);
            if (a1) {
                v2 = get_offset_capsule_edge;
            } else {
                v2 = get_offset_capsule;
            }
            a0.get_offset = (void (*)(xVec3 *, volume_data *))v2;
            return;
        }
    }
}

// 0x8020A7D0, size 0x13C, line 365
// TODO: void @unnamed@WAD04_cpp@::BoxShapeGetVertex(hkpBoxShape *, int, xVec3 &)
//   locals: hkVector4 halfExtents; hkVector4 minPt; hkVector4 maxPt; hkVector4 wverts[8]; int i

// 0x8020A910, size 0x134, line 403
// TODO: void get_offset_model_vert(xVec3 &, volume_data &)
//   locals: int vert_index; World::ModelInstanceAsset **models; int *vertices; World::ModelPrototypeEntity *modelProto; fl
//           oat *vert; xVec3 vec

// 0x8020AA50, size 0x10C, line 486
// TODO: bool setup_volume_model(zParticleLocator::activity_data &, const Sext::particle_generator &)
//   locals: int total_vertices; int models_size; World::ModelPrototypeEntity *modelProto; World::ModelInstanceAsset *m; in
//           t size

// 0x8020AB60, size 0x8, line 601
void edge_emit_model(zParticleLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
}

// 0x8020AB70, size 0xF0, line 608
// TODO: void get_offset_box(xVec3 &, volume_data &)
//   locals: float x; float y; float z

// 0x8020AC60, size 0xB8, line 618
// TODO: void get_offset_box_edge(xVec3 &, volume_data &)
//   locals: float x; float z

// 0x8020AD20, size 0x100, line 625
// TODO: bool setup_volume_box(zParticleLocator::activity_data &, const Sext::particle_generator &)

// 0x8020AE20, size 0x24, line 640
void edge_emit_box(zParticleLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
    void (*v1)(xVec3 &, volume_data &);
    if (a1) {
        v1 = get_offset_box_edge;
    } else {
        v1 = get_offset_box;
    }
    a0.get_offset = (void (*)(xVec3 *, volume_data *))v1;
}

// 0x8020AE50, size 0x6C, line 647
void get_offset_curve(xVec3 &offset, volume_data &data) {
    ((xNurbs *)data.model_vert.vertices[0])->evaluate(2.3283064e-10f * (float)xrand_GenRandInt32(), offset);
}

// 0x8020AEC0, size 0x6C, line 653
void get_offset_curve_edge(xVec3 &offset, volume_data &data) {
    ((xNurbs *)data.model_vert.vertices[0])->evaluate(2.3283064e-10f * (float)xrand_GenRandInt32(), offset);
}

// 0x8020AF30, size 0xCC, line 657
// TODO: bool setup_volume_curve(zParticleLocator::activity_data &, const Sext::particle_generator &)
//   locals: Sext::Curve *pCurve; xBox bound; xSphere sphere

// 0x8020B000, size 0x24, line 687
void edge_emit_curve(zParticleLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
    void (*v1)(xVec3 &, volume_data &);
    if (a1) {
        v1 = get_offset_curve_edge;
    } else {
        v1 = get_offset_curve;
    }
    a0.get_offset = (void (*)(xVec3 *, volume_data *))v1;
}

// 0x8020B030, size 0x58, line 696
// TODO: void zParticleLocator::scene_enter()

// 0x8020B090, size 0x18, line 707
void zParticleLocator::scene_exit() {
    activities = 0;
    activities_used = 0;
}

// 0x8020B0B0, size 0xC, line 713
void zParticleLocator::create() {
    this->activity = 0;
}

// 0x8020B0C0, size 0x4, line 718
void zParticleLocator::restart() {
}

// 0x8020B0D0, size 0x394, line 723
// TODO: bool zParticleLocator::activate(const Sext::particle_generator &, zParticleGeneratorSpawnPt &, xEnt *)

// 0x8020B470, size 0x180, line 776
// TODO: void zParticleLocator::deactivate()

// 0x8020B5F0, size 0x1C, line 802
void zParticleLocator::update(float a0) {
    if (!this->activity->update_attach) {
        return;
    }
    this->activity->update_attach(this->activity, a0);
}

// 0x8020B610, size 0x130, line 812
// TODO: void zParticleLocator::make_locations(void *, int, int, int)
//   locals: xMat4x3 *amat; void (*get_offset)(xVec3 *, volume_data *); volume_data *volume; unsigned char *p; unsigned cha
//           r *endp; xVec3 offset; xVec3 *loc

// 0x8020B740, size 0x20C, line 845
// TODO: void zParticleLocator::set_frame(const xMat4x3 &)
