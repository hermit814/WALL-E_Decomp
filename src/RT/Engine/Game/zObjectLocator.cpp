#ifdef NON_MATCHING
// 0x80206DD0, size 0x98, line 84. Compiles, but does not match the original code.
bool setup_attach_fixed(zObjectLocator::activity_data &a0, const Sext::object_generator &a1, zObjectGeneratorSpawnPt &a2) {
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

// 0x80206E70, size 0x1C, line 94
void update_attach_entity(zObjectLocator::activity_data &a0, float a1) {
    xMat4x3Mul(a0.attach_mat, (const xMat4x3 *)&a0.attach, &a0.attach_to->model->Mat);
}

// 0x80206E90, size 0x4C, line 98
void update_attach_entity_bone(zObjectLocator::activity_data &a0, float a1) {
    xMat4x3 bone_mat;
    xModelGetBoneMat(bone_mat, *a0.attach_to->model, a0.attach.entity.bone);
    xMat4x3Mul(a0.attach_mat, (const xMat4x3 *)&a0.attach, &bone_mat);
}

// 0x80206EE0, size 0x18, line 141
void obj_get_offset_point(xVec3 &a0, ObjectLocator::obj_volume_data &a1) {
    a0.z = 0.0f;
    a0.y = 0.0f;
    a0.x = 0.0f;
}

// 0x80206F00, size 0x14, line 145
bool setup_volume_point(zObjectLocator::activity_data &a0, const Sext::object_generator &a1) {
    a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))obj_get_offset_point;
    return true;
}

// 0x80206F20, size 0x8, line 151
void edge_emit_point(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
}

// 0x80206F30, size 0x1A8, line 160
// TODO: void obj_get_offset_sphere(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float uz; float r; float rr

// 0x802070E0, size 0x16C, line 170
// TODO: void obj_get_offset_sphere_edge(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float uz; float r

// 0x80207250, size 0x34, line 177
bool setup_volume_sphere(zObjectLocator::activity_data &a0, const Sext::object_generator &a1) {
    int t2 = a1.volumeFlags & 1;
    a0.edge_only = t2;
    void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
    if (t2) {
        v1 = obj_get_offset_sphere_edge;
    } else {
        v1 = obj_get_offset_sphere;
    }
    float t3 = a1.volume_data.Sphere.radius;
    a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
    a0.volume.radius = t3;
    return true;
}

// 0x80207290, size 0x24, line 186
void edge_emit_sphere(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
    void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
    if (a1) {
        v1 = obj_get_offset_sphere_edge;
    } else {
        v1 = obj_get_offset_sphere;
    }
    a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
}

// 0x802072C0, size 0x1DC, line 194
// TODO: void obj_get_offset_circle(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float rrx; float rry

#ifdef NON_MATCHING
// 0x802074A0, size 0xC8, line 201. Compiles, but does not match the original code.
void obj_get_offset_circle_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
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

// 0x80207570, size 0x1F0, line 208
// TODO: void obj_get_offset_circle_cylinder(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float rrx; float rry; float z

#ifdef NON_MATCHING
// 0x80207760, size 0x58, line 217. Compiles, but does not match the original code.
void edge_emit_circle(zObjectLocator::activity_data &a0, bool a1) {
    float t1 = a0.volume.circle.height;
    a0.edge_only = a1;
    if (t1 != 0.0f) {
        void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
        if (a1) {
            v1 = obj_get_offset_circle;
        } else {
            v1 = obj_get_offset_circle_cylinder;
        }
        a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
        return;
    } else {
        void (*v2)(xVec3 &, ObjectLocator::obj_volume_data &);
        if (a1) {
            v2 = obj_get_offset_circle_edge;
        } else {
            v2 = obj_get_offset_circle;
        }
        a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v2;
        return;
    }
}
#endif

// 0x802077C0, size 0xD4, line 225
// TODO: bool setup_volume_circle(zObjectLocator::activity_data &, const Sext::object_generator &)

#ifdef NON_MATCHING
// 0x802078A0, size 0x7C, line 244. Compiles, but does not match the original code.
void obj_get_offset_line(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = ObjectLocator::OBJ_RAND_SCALE;
    float t4 = data.circle.ang_delta;
    float t5 = t2 * t4;
    float t6 = (float)t1;
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = t5 * t6;
}
#endif

// 0x80207920, size 0x328, line 249
// TODO: void obj_get_offset_capsule(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float rrz; float rry; float rrx; float rr; float r; float uz; float d

// 0x80207C50, size 0x1F4, line 274
// TODO: void obj_get_offset_capsule_edge(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float rr; float r; float uz; float d

// 0x80207E50, size 0x180, line 295
// TODO: void obj_get_offset_cylinder(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float d; float rr

// 0x80207FD0, size 0xF4, line 304
// TODO: void obj_get_offset_cylinder_edge(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float ang; float d; float rr

// 0x802080D0, size 0x118, line 313
// TODO: bool setup_volume_line(zObjectLocator::activity_data &, const Sext::object_generator &)
//   locals: LineVolume *line; int edge_only; ObjectLocator::obj_volume_data *ovolume; float rr; float d; float r

// 0x802081F0, size 0x7C, line 345
void edge_emit_line(zObjectLocator::activity_data &a0, bool a1) {
    float t1 = a0.volume.radius;
    a0.edge_only = a1;
    Sext::object_generator *t2 = a0.asset;
    if (t1 <= 0.0f) {
        a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))obj_get_offset_line;
        return;
    } else {
        if (t2->volume_data.Line.flags & 1) {
            void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
            if (a1) {
                v1 = obj_get_offset_cylinder_edge;
            } else {
                v1 = obj_get_offset_cylinder;
            }
            a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
            return;
        } else {
            void (*v2)(xVec3 &, ObjectLocator::obj_volume_data &);
            if (a1) {
                v2 = obj_get_offset_capsule_edge;
            } else {
                v2 = obj_get_offset_capsule;
            }
            a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v2;
            return;
        }
    }
}

// 0x80208270, size 0x94, line 403
// TODO: bool setup_volume_model(zObjectLocator::activity_data &, const Sext::object_generator &)
//   locals: xEnt *attach_to; int total_vertices; int models_size; int size

// 0x80208310, size 0x8, line 450
void edge_emit_model(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
}

// 0x80208320, size 0xF0, line 458
// TODO: void obj_get_offset_box(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float x; float y; float z

// 0x80208410, size 0xB8, line 468
// TODO: void obj_get_offset_box_edge(xVec3 &, ObjectLocator::obj_volume_data &)
//   locals: float x; float z

// 0x802084D0, size 0x11C, line 475
// TODO: bool setup_volume_box(zObjectLocator::activity_data &, const Sext::object_generator &)
//   locals: int edge_only

// 0x802085F0, size 0x24, line 486
void edge_emit_box(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
    void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
    if (a1) {
        v1 = obj_get_offset_box_edge;
    } else {
        v1 = obj_get_offset_box;
    }
    a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
}

// 0x80208620, size 0x6C, line 494
void obj_get_offset_curve(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    ((xNurbs *)data.model_vert.vertices[0])->evaluate(2.3283064e-10f * (float)xrand_GenRandInt32(), offset);
}

// 0x80208690, size 0x6C, line 500
void obj_get_offset_curve_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    ((xNurbs *)data.model_vert.vertices[0])->evaluate(2.3283064e-10f * (float)xrand_GenRandInt32(), offset);
}

// 0x80208700, size 0xDC, line 504
// TODO: bool setup_volume_curve(zObjectLocator::activity_data &, const Sext::object_generator &)
//   locals: Sext::Curve *pCurve; int edge_only; xBox bound; xSphere sphere

// 0x802087E0, size 0x24, line 530
void edge_emit_curve(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
    void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
    if (a1) {
        v1 = obj_get_offset_curve_edge;
    } else {
        v1 = obj_get_offset_curve;
    }
    a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
}

// 0x80208810, size 0x6C, line 539
// TODO: void zObjectLocator::scene_enter()

// 0x80208880, size 0x18, line 552
void zObjectLocator::scene_exit() {
    ObjectLocator::obj_activities = 0;
    ObjectLocator::obj_activities_used = 0;
}

// 0x802088A0, size 0xC, line 558
void zObjectLocator::create() {
    this->activity = 0;
}

// 0x802088B0, size 0x4, line 563
void zObjectLocator::restart() {
}

// 0x802088C0, size 0x5F4, line 568
// TODO: bool zObjectLocator::activate(const Sext::object_generator &, zObjectGeneratorSpawnPt &, xEnt *)

// 0x80208EC0, size 0x180, line 615
// TODO: void zObjectLocator::deactivate()

// 0x80209040, size 0x1C, line 641
void zObjectLocator::update(float a0) {
    if (!this->activity->update_attach) {
        return;
    }
    this->activity->update_attach(this->activity, a0);
}

// 0x80209060, size 0x138, line 651
// TODO: void zObjectLocator::make_locations(void *, int, int, int)
//   locals: xMat4x3 *amat; void (*get_offset)(xVec3 *, ObjectLocator::obj_volume_data *); ObjectLocator::obj_volume_data *
//           volume; unsigned char *p; unsigned char *endp; xVec3 offset; xVec3 *loc

// 0x802091A0, size 0x20C, line 684
// TODO: void zObjectLocator::set_frame(const xMat4x3 &)
