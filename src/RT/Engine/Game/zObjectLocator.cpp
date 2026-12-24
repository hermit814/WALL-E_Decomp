// 0x80206DD0, size 0x98, line 84
bool setup_attach_fixed(zObjectLocator::activity_data &a0, const Sext::object_generator &a1, zObjectGeneratorSpawnPt &a2) {
    xMat4x3 *t1 = &a0.buffer_mat;
    a0.attach_mat = &a0.buffer_mat;
    xMat4x3Copy(t1, &a2.baseTransform.transform);
    a0.update_attach = 0;
    return true;
}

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
void obj_get_offset_sphere(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
 float y;
unsigned int t1 = xrand_GenRandInt32();
float ang = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
unsigned int t2 = xrand_GenRandInt32();
float uz = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)t2 - 1.0f;
float ur = Math::sqrt(1.0f - uz * uz);
unsigned int t3 = xrand_GenRandInt32();
float f = ObjectLocator::OBJ_RAND_SCALE * (float)t3;
float r = 1.0f - f * f * f;
r *= data.radius;
y = r * ur * xsin(ang);
float x = r * ur * xcos(ang);
offset.y = y;
offset.z = r * uz;
offset.x = x; 
}

// 0x802070E0, size 0x16C, line 170
void obj_get_offset_sphere_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float y;
    unsigned int t1 = xrand_GenRandInt32();
    float ang = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    unsigned int t2 = xrand_GenRandInt32();
    float uz = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)t2 - 1.0f;
    float r = data.radius * Math::sqrt(1.0f - uz * uz);
    float z = uz * data.radius;
    y = r * xsin(ang);
    float x = r * xcos(ang);
    offset.y = y;
    offset.z = z;
    offset.x = x;
}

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
void obj_get_offset_circle(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float ang = data.circle.ang_delta * (float)xrand_GenRandInt32();
    float rrx = data.circle.xRadius * Math::sqrt(ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32());
    float rry = data.circle.yRadius * Math::sqrt(ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32());
    float t1 = rry * (float)sin(ang);
    float t2 = xcos(ang);
    offset.y = t1;
    offset.x = rrx * t2;
    offset.z = 0.0f;
}

// 0x802074A0, size 0xC8, line 201
void obj_get_offset_circle_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float t7;
    float t9;
    float t3;
    float t5;
    unsigned int t1;
    double t8;
    double t10;
    float t11;
    float t12;
    t1 = xrand_GenRandInt32();
    t3 = data.circle.xRadius;
    t5 = data.circle.yRadius;
    t7 = data.circle.ang_delta * (float)t1;
    t8 = sin(t7);
    t9 = t5 * (float)t8;
    t10 = cos(t7);
    t11 = (float)t10;
    offset.y = t9;
    t12 = t3 * t11;
    offset.z = 0.0f;
    offset.x = t12;
}

// 0x80207570, size 0x1F0, line 208
void obj_get_offset_circle_cylinder(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float ang = data.circle.ang_delta * (float)xrand_GenRandInt32();
    float rrx = data.circle.xRadius * Math::sqrt(ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32());
    float rry = data.circle.yRadius * Math::sqrt(ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32());
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = data.circle.height;
    float t3 = t2 * ObjectLocator::OBJ_RAND_SCALE;
    float t4 = (float)t1;
    float z = t3 * t4;
    float t5 = xsin(ang);
    float t6 = rry * t5;
    float t7 = xcos(ang);
    offset.y = t6;
    offset.z = z;
    offset.x = rrx * t7;
}

// 0x80207760, size 0x58, line 217
static inline void edge_emit_circle_inl1(bool t1, zObjectLocator::activity_data &t2, float t3) {
    t3 = (float)t3;
    if (t3) {
        void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
        v1 = t1 ? obj_get_offset_circle : obj_get_offset_circle_cylinder;
        t2.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
        return;
    } else {
        void (*v2)(xVec3 &, ObjectLocator::obj_volume_data &);
        v2 = t1 ? obj_get_offset_circle_edge : obj_get_offset_circle;
        t2.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v2;
        return;
    }
}
void edge_emit_circle(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
    edge_emit_circle_inl1(a1, a0, a0.volume.circle.height);
}

#ifdef NON_MATCHING
// 0x802077C0, size 0xD4, line 225. Compiles, but does not match the original code.
bool setup_volume_circle(zObjectLocator::activity_data &a0, const Sext::object_generator &a1) {
    float v1;
    if (a1.volume_data.Sphere.radius > a1.volume_data.Circle.yRadius) {
        v1 = a1.volume_data.Sphere.radius;
    } else {
        v1 = a1.volume_data.Circle.yRadius;
    }
    a0.volume.radius = v1;
    a0.volume.circle.xRadius = a1.volume_data.Sphere.radius;
    a0.volume.circle.yRadius = a1.volume_data.Circle.yRadius;
    a0.volume.circle.height = a1.volume_data.Circle.height;
    a0.edge_only = a1.volumeFlags & 1;
    if (a1.volume_data.Circle.height != 0.0f) {
        void (*v2)(xVec3 &, ObjectLocator::obj_volume_data &);
        if (a1.volumeFlags & 1) {
            v2 = obj_get_offset_circle;
        } else {
            v2 = obj_get_offset_circle_cylinder;
        }
        a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v2;
    } else {
        void (*v3)(xVec3 &, ObjectLocator::obj_volume_data &);
        if (a1.volumeFlags & 1) {
            v3 = obj_get_offset_circle_edge;
        } else {
            v3 = obj_get_offset_circle;
        }
        a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v3;
    }
    if (a1.volume_data.Circle.arc_length >= 6.2821856f) {
        a0.volume.circle.ang_delta = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE;
    } else {
        a0.volume.circle.ang_delta = a1.volume_data.Circle.arc_length * ObjectLocator::OBJ_RAND_SCALE;
    }
    return true;
}
#endif

// 0x802078A0, size 0x7C, line 244
void obj_get_offset_line(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = ObjectLocator::OBJ_RAND_SCALE * data.circle.ang_delta;
    float t3 = (float)t1;
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = t2 * t3;
}

#ifdef NON_MATCHING
// 0x80207920, size 0x328, line 249. Compiles, but does not match the original code.
void obj_get_offset_capsule(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float ang = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32();
    if (xrand_GenRandInt32() <= data.line.cap_weight) {
        float uz = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32() - 1.0f;
        float t1 = Math::sqrt(1.0f - uz * uz);
        float rr = ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32();
        float rrx = (1.0f - rr * (rr * rr)) * data.circle.xRadius;
        float rry = (1.0f - rr * (rr * rr)) * data.circle.yRadius;
        float rrz = (1.0f - rr * (rr * rr)) * data.radius;
        offset.y = rry * t1 * xsin(ang);
        offset.z = rrz * uz;
        offset.x = rrx * t1 * xcos(ang);
        if (uz > 0.0f) {
            offset.z = rrz * uz + data.circle.ang_delta;
        }
    } else {
        float d = ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32();
        float rrx_2 = data.circle.xRadius * Math::sqrt(ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32());
        float rry_2 = data.circle.yRadius * Math::sqrt(ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32());
        float t2 = d * data.circle.ang_delta;
        offset.y = rry_2 * xcos(ang);
        offset.z = t2;
        offset.x = rrx_2 * xsin(ang);
    }
}
#endif

// 0x80207C50, size 0x1F4, line 274
static inline double obj_get_offset_capsule_edge_inl1(float p115) {
    return cos(p115);
}
static inline void obj_get_offset_capsule_edge_inl2(const ObjectLocator::obj_volume_data &p383, xVec3 &p384, float p385, float p386, float p387, float p388, float p389, float p390, float p391, float p392, float p393) {
    unsigned int t1;
    unsigned int t4;
    unsigned int t5;
    bool p382;
    float t10;
    double t13;
    double t15;
    float t16;
    double t27;
    float t18;
    unsigned int t22;
    float t21;
    float t28;
    float t19;
    t1 = xrand_GenRandInt32();
    p391 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    unsigned int p2590 = xrand_GenRandInt32();
    int p1706 = p2590 <= p383.line.cap_weight;
    if (p1706) {
        unsigned int p2681 = xrand_GenRandInt32();
        t5 = p2681;
        p392 = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)t5 - 1.0f;
        p393 = 1.0f - p392 * p392;
        t10 = xrsqrt(p393);
        float p627 = p383.radius;
        float p2488 = (double)p627;
        p386 = p393 * t10;
        p387 = (float)(t13 = sin(p391)) * (p2488 * p386);
        t15 = obj_get_offset_capsule_edge_inl1(p391);
        t16 = (float)t15;
        t18 = p2488 * p386;
        p384.y = p387;
        float p2744 = p2488;
        t19 = p2744 * p392;
        t21 = t18 * t16;
        p384.z = t19;
        p384.x = t21;
        if (p392 > 0.0f) {
            p384.z = t19 + p383.circle.ang_delta;
        } else {
            return;
        }
    } else {
        t22 = xrand_GenRandInt32();
        float p1582;
        p388 = p383.radius;
        const float p976 = ObjectLocator::OBJ_RAND_SCALE * (float)t22;
        float p776 = (float)(p976 * p383.circle.ang_delta);
        float p2162 = p776;
        t15 = obj_get_offset_capsule_edge_inl1(p391);
        p387 = p388 * (float)t15;
        t27 = sin(p391);
        p1582 = (float)t27;
        t28 = p1582;
        p384.y = p387;
        float p1646 = p2162;
        p384.z = (double)p2162;
        p384.x = p388 * t28;
    }
}
void obj_get_offset_capsule_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float t12;
    float t11;
    float t3;
    float t9;
    float t24;
    float t14;
    float t8;
    float t26;
    float t23;
    obj_get_offset_capsule_edge_inl2(data, offset, t11, t12, t14, (double)t23, t24, t26, t3, t8, t9);
    double p1373 = (double)t23;
}

// 0x80207E50, size 0x180, line 295
void obj_get_offset_cylinder(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE;
    float ang = t2 * (float)t1;
    unsigned int t3 = xrand_GenRandInt32();
    float t4 = ObjectLocator::OBJ_RAND_SCALE * data.circle.ang_delta;
    float t5 = (float)t3;
    float d = t4 * t5;
    float x, y;
    float rr = data.radius * Math::sqrt(ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32());
    y = rr * xcos(ang);
    x = rr * xsin(ang);
    offset.y = y;
    offset.z = d;
    offset.x = x;
}

// 0x80207FD0, size 0xF4, line 304
void obj_get_offset_cylinder_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float t8;
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = ObjectLocator::OBJ_RAND_SCALE * 6.2831855f * (float)t1;
    t1 = xrand_GenRandInt32();
    float t6 = data.radius;
    float t2 = ObjectLocator::OBJ_RAND_SCALE * data.circle.ang_delta;
    t8 = t2 * (float)t1;
    t2 = t6 * cosf(t3);
    t3 = sinf(t3);
    offset.y = t2;
    offset.z = t8;
    offset.x = t6 * t3;
}

// 0x802080D0, size 0x118, line 313
bool setup_volume_line(zObjectLocator::activity_data &a0, const Sext::object_generator &a1) {
    float t2;
    float t9;
    float v4;
    float t11;
    float t8;
    float t12;
    float t6;
    float t13;
    float t1;
    float v1;
    void (*v2)(xVec3 &, ObjectLocator::obj_volume_data &);
    void (*v3)(xVec3 &, ObjectLocator::obj_volume_data &);
    int t4;
    t1 = a1.volume_data.Circle.yRadius;
    t2 = a1.volume_data.Circle.arc_length;
    t4 = a1.volumeFlags & 1;
    a0.edge_only = t4;
    if (t1 > t2) {
        v1 = t1;
    } else {
        v1 = t2;
    }
    t6 = a1.volume_data.Circle.yRadius;
    t8 = a1.volume_data.Circle.arc_length;
    t9 = a1.volume_data.Circle.height;
    a0.volume.radius = v1;
    a0.volume.circle.xRadius = t6;
    a0.volume.circle.yRadius = t8;
    a0.volume.circle.ang_delta = t9;
    if ((float)(double)v1 <= 0.0f) {
        a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))obj_get_offset_line;
    } else {
        if (a1.volume_data.Line.flags & 1) {
            if (t4) {
                v2 = obj_get_offset_cylinder_edge;
            } else {
                v2 = obj_get_offset_cylinder;
            }
            a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v2;
        } else {
            if (t4) {
                v3 = obj_get_offset_capsule_edge;
            } else {
                v3 = obj_get_offset_capsule;
            }
            a0.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v3;
            t11 = a0.volume.radius;
            t12 = a1.volume_data.Circle.height;
            if (t4) {
                v4 = 2.0f;
            } else {
                v4 = 1.3333334f;
            }
            t13 = t11 * v4;
            a0.volume.line.cap_weight = (unsigned int)(4.2949673e+09f * (t13 / (t12 + t13)));
        }
    }
    return true;
}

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
bool setup_volume_model(zObjectLocator::activity_data &a0, const Sext::object_generator &a1) {
    xEnt *attach_to = a0.attach_to;
    if (a1.volume_data.Line.flags & 1) {
        if (!attach_to) {
            return false;
        }
    } else {
        if (!attach_to) {
            return false;
        }
        int models_size = 0;
        int size;
        size = 0;
        xModelInstance *v1 = attach_to->model;
        attach_to = (xEnt *)attach_to->model->modelProto->collmeshBlob;
        if (attach_to) {
            attach_to = (xEnt *)*(unsigned int *)((char *)attach_to + 0x2c);
            if (*(int *)((char *)attach_to + 0xc) == 11) {
                size = *(int *)((char *)*(int *)((char *)*(int *)((char *)attach_to + 0x34) + 0x50) + 0x1c);
                a0.volume.model_vert.models[0] = v1;
                a0.volume.model_vert.vertices[0] = size;
                models_size = 1;
            }
        }
        if (size <= 0) {
            return false;
        }
        a0.volume.model_vert.total_vertices = size;
        a0.volume.model_vert.models_size = models_size;
    }
    return true;
}

// 0x80208310, size 0x8, line 450
void edge_emit_model(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
}

#ifdef NON_MATCHING
// 0x80208320, size 0xF0, line 458. Compiles, but does not match the original code.
void obj_get_offset_box(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = data.circle.xRadius * ObjectLocator::OBJ_RAND_SCALE * (float)t1 - data.circle.height;
    unsigned int t4 = xrand_GenRandInt32();
    float t6 = data.circle.yRadius * ObjectLocator::OBJ_RAND_SCALE * (float)t4 - data.box.halfDim.y;
    unsigned int t7 = xrand_GenRandInt32();
    float t8 = data.circle.ang_delta * ObjectLocator::OBJ_RAND_SCALE;
    float t10 = data.box.halfDim.z;
    offset.x = t3;
    float t11 = (float)t7;
    offset.y = t6;
    offset.z = t8 * t11 - t10;
}
#endif

#ifdef NON_MATCHING
// 0x80208410, size 0xB8, line 468. Compiles, but does not match the original code.
void obj_get_offset_box_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = data.circle.xRadius * ObjectLocator::OBJ_RAND_SCALE * (float)t1 - data.circle.height;
    unsigned int t4 = xrand_GenRandInt32();
    float t5 = data.circle.ang_delta * ObjectLocator::OBJ_RAND_SCALE;
    float t7 = data.box.halfDim.z;
    float t8 = (float)t4;
    offset.y = data.box.halfDim.y;
    float t9 = t5 * t8 - t7;
    offset.x = t3;
    offset.z = t9;
}
#endif

// 0x802084D0, size 0x11C, line 475
bool setup_volume_box(zObjectLocator::activity_data &activity, const Sext::object_generator &asset) {
    ((xVec3 *)&activity.volume.circle)->assign(asset.volume_data.Sphere.radius, asset.volume_data.Circle.yRadius, asset.volume_data.Circle.arc_length);
    ((xVec3 *)((char *)&activity + 0x68))->Scale(*(const xVec3 *)&asset.volume_data, 0.5f);
    activity.volume.radius = Math::sqrt(asset.volume_data.Circle.arc_length * 0.5f * (asset.volume_data.Circle.arc_length * 0.5f) + (asset.volume_data.Sphere.radius * 0.5f * (asset.volume_data.Sphere.radius * 0.5f) + asset.volume_data.Circle.yRadius * 0.5f * (asset.volume_data.Circle.yRadius * 0.5f)));
    int edge_only = asset.volumeFlags & 1;
    activity.edge_only = edge_only;
    void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
    if (asset.volumeFlags & 1) {
        v1 = obj_get_offset_box_edge;
    } else {
        v1 = obj_get_offset_box;
    }
    activity.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
    return true;
}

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
bool setup_volume_curve(zObjectLocator::activity_data &activity, const Sext::object_generator &asset) {
    xSphere sphere;
    xBox bound;
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 76, 0, (eMemMgrTag)45);
    void *v1;
    if (t1) {
        void *t2 = __ct__6xNurbsFv(t1);
        v1 = t2;
    } else {
        v1 = t1;
    }
    activity.volume.model_vert.vertices[0] = (int)v1;
    bool v4;
    if (!v1) {
        v4 = false;
    } else {
        unsigned long long t3 = asset.volume_data.Curve.curve.internalUid;
        void *t4 = xSTFindAsset(t3, 0);
        bool v3;
        if (!t4) {
            v3 = false;
        } else {
            ((xNurbs *)activity.volume.model_vert.vertices[0])->Create((Sext::Curve *)t4);
            int t6 = asset.volumeFlags & 1;
            activity.edge_only = t6;
            void (*v2)(xVec3 &, ObjectLocator::obj_volume_data &);
            if (t6) {
                v2 = obj_get_offset_curve_edge;
            } else {
                v2 = obj_get_offset_curve;
            }
            activity.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v2;
            ((xNurbs *)activity.volume.model_vert.vertices[0])->getBoundBox(bound);
            iSphereInitBoundBox(&sphere, &bound);
            activity.volume.radius = sphere.r;
            v3 = true;
        }
        v4 = v3;
    }
    return v4;
}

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
void zObjectLocator::scene_enter() {
    int t1 = ObjectLocator::MAX_OBJ_ACTIVE_ACTIVITIES;
    int t2 = t1 * 240 + 16;
    void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, t2, 0, (eMemMgrTag)45);
    ObjectLocator::obj_activities = (zObjectLocator::activity_data *)__construct_new_array(t3, 0, 0, 240, t1);
    ObjectLocator::obj_activities_used = 0;
}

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

#ifdef NON_MATCHING
// 0x80208EC0, size 0x180, line 615. Compiles, but does not match the original code.
void zObjectLocator::deactivate() {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = *(int *)this;
    if (!t1) {
        return;
    }
    zObjectLocator::activity_data *t2 = ObjectLocator::obj_activities;
    int t3 = ObjectLocator::obj_activities_used - 1;
    ObjectLocator::obj_activities_used = t3;
    if ((unsigned int)t1 != (unsigned int)&t2[t3]) {
        *(int *)t1 = *(int *)&t2[t3];
        int t4 = t1 + 16;
        *(int *)((char *)t1 + 0x4) = *(int *)((char *)&t2[t3] + 0x4);
        *(int *)((char *)t1 + 0x8) = *(int *)((char *)&t2[t3] + 0x8);
        *(int *)((char *)t1 + 0xc) = *(int *)((char *)&t2[t3] + 0xc);
        *(int *)((char *)t1 + 0x10) = *(int *)((char *)&t2[t3] + 0x10);
        for (int i5 = 0; i5 < 8; i5++) {
            int t6 = *(int *)((char *)&t2[t3] + 0x18);
            *(int *)((char *)t4 + 0x4) = *(int *)((char *)&t2[t3] + 0x14);
            *(int *)(t4 + 8) = t6;
        }
        *(int *)((char *)t4 + 0x4) = *(int *)((char *)&t2[t3] + 0x14);
        int t7 = t1 + 84;
        for (int i8 = 0; i8 < 9; i8++) {
            int t9 = *(int *)((char *)&t2[t3] + 0x5c);
            *(int *)((char *)t7 + 0x4) = *(int *)((char *)&t2[t3] + 0x58);
            *(int *)(t7 + 8) = t9;
        }
        *(int *)((char *)t7 + 0x4) = *(int *)((char *)&t2[t3] + 0x58);
        *(int *)((char *)t1 + 0xa4) = *(int *)((char *)&t2[t3] + 0xa4);
        int t10 = *(int *)((char *)&t2[t3] + 0xac);
        *(int *)((char *)t1 + 0xa8) = *(int *)((char *)&t2[t3] + 0xa8);
        *(int *)((char *)t1 + 0xac) = t10;
        int t11 = *(int *)((char *)&t2[t3] + 0xb4);
        *(int *)((char *)t1 + 0xb0) = *(int *)((char *)&t2[t3] + 0xb0);
        *(int *)((char *)t1 + 0xb4) = t11;
        int t12 = *(int *)((char *)&t2[t3] + 0xbc);
        *(int *)((char *)t1 + 0xb8) = *(int *)((char *)&t2[t3] + 0xb8);
        *(int *)((char *)t1 + 0xbc) = t12;
        int t13 = *(int *)((char *)&t2[t3] + 0xc4);
        *(int *)((char *)t1 + 0xc0) = *(int *)((char *)&t2[t3] + 0xc0);
        *(int *)((char *)t1 + 0xc4) = t13;
        int t14 = *(int *)((char *)&t2[t3] + 0xcc);
        *(int *)((char *)t1 + 0xc8) = *(int *)((char *)&t2[t3] + 0xc8);
        *(int *)((char *)t1 + 0xcc) = t14;
        int t15 = *(int *)((char *)&t2[t3] + 0xd4);
        *(int *)((char *)t1 + 0xd0) = *(int *)((char *)&t2[t3] + 0xd0);
        *(int *)((char *)t1 + 0xd4) = t15;
        int t16 = *(int *)((char *)&t2[t3] + 0xdc);
        *(int *)((char *)t1 + 0xd8) = *(int *)((char *)&t2[t3] + 0xd8);
        *(int *)((char *)t1 + 0xdc) = t16;
        int t17 = *(int *)((char *)&t2[t3] + 0xe4);
        *(int *)((char *)t1 + 0xe0) = *(int *)((char *)&t2[t3] + 0xe0);
        *(int *)((char *)t1 + 0xe4) = t17;
        *(int *)((char *)t1 + 0xe8) = *(int *)((char *)&t2[t3] + 0xe8);
        *(unsigned char *)((char *)t1 + 0xec) = *(unsigned char *)((char *)&t2[t3] + 0xec);
        *(int *)*(int *)t1 = t1;
        if ((unsigned int)*(int *)((char *)&t2[t3] + 0xe8) == (unsigned int)&t2[t3].buffer_mat) {
            *(int *)((char *)t1 + 0xe8) = t1 + 168;
        }
    }
    *(int *)this = 0;
}
#endif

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
void zObjectLocator::set_frame(const xMat4x3 &a0) {
    int t1 = *(int *)this;
    if (!t1) {
        return;
    }
    if (!*(int *)((char *)this + 0x4)) {
        int t2 = *(int *)((char *)t1 + 0xe8);
        *(int *)t2 = *(int *)&a0;
        *(int *)((char *)t2 + 0x4) = *(int *)((char *)&a0 + 0x4);
        *(int *)((char *)t2 + 0x8) = *(int *)((char *)&a0 + 0x8);
        *(int *)((char *)t2 + 0xc) = *(int *)((char *)&a0 + 0xc);
        *(int *)((char *)t2 + 0x10) = *(int *)((char *)&a0 + 0x10);
        *(int *)((char *)t2 + 0x14) = *(int *)((char *)&a0 + 0x14);
        *(int *)((char *)t2 + 0x18) = *(int *)((char *)&a0 + 0x18);
        *(int *)((char *)t2 + 0x1c) = *(int *)((char *)&a0 + 0x1c);
        *(int *)((char *)t2 + 0x20) = *(int *)((char *)&a0 + 0x20);
        *(int *)((char *)t2 + 0x24) = *(int *)((char *)&a0 + 0x24);
        *(int *)((char *)t2 + 0x28) = *(int *)((char *)&a0 + 0x28);
        *(int *)((char *)t2 + 0x2c) = *(int *)((char *)&a0 + 0x2c);
        *(int *)((char *)t2 + 0x30) = *(int *)((char *)&a0 + 0x30);
        *(int *)((char *)t2 + 0x34) = *(int *)((char *)&a0 + 0x34);
        *(int *)((char *)t2 + 0x38) = *(int *)((char *)&a0 + 0x38);
        *(int *)((char *)t2 + 0x3c) = *(int *)((char *)&a0 + 0x3c);
        return;
    } else {
        int v1 = 0;
        if (((((((((((1.0f != *(float *)&a0 || 0.0f != *(float *)((char *)&a0 + 0x4)) || 0.0f != *(float *)((char *)&a0 + 0x8)) || 0.0f != *(float *)((char *)&a0 + 0x10)) || 1.0f != *(float *)((char *)&a0 + 0x14)) || 0.0f != *(float *)((char *)&a0 + 0x18)) || 0.0f != *(float *)((char *)&a0 + 0x20)) || 0.0f != *(float *)((char *)&a0 + 0x24)) || 1.0f != *(float *)((char *)&a0 + 0x28)) || 0.0f != *(float *)((char *)&a0 + 0x30)) || 0.0f != *(float *)((char *)&a0 + 0x34)) || 0.0f != *(float *)((char *)&a0 + 0x38)) {
            v1 = 1;
        }
        if (v1) {
            if (!*(int *)((char *)t1 + 0x54)) {
                *(void (**)(zObjectLocator::activity_data &, float))((char *)t1 + 0xc) = update_attach_entity;
            } else {
                *(void (**)(zObjectLocator::activity_data &, float))((char *)t1 + 0xc) = update_attach_entity_bone;
            }
            int t3 = *(int *)this;
            *(int *)((char *)t3 + 0x14) = *(int *)&a0;
            *(int *)((char *)t3 + 0x18) = *(int *)((char *)&a0 + 0x4);
            *(int *)((char *)t3 + 0x1c) = *(int *)((char *)&a0 + 0x8);
            *(int *)((char *)t3 + 0x20) = *(int *)((char *)&a0 + 0xc);
            *(int *)((char *)t3 + 0x24) = *(int *)((char *)&a0 + 0x10);
            *(int *)((char *)t3 + 0x28) = *(int *)((char *)&a0 + 0x14);
            *(int *)((char *)t3 + 0x2c) = *(int *)((char *)&a0 + 0x18);
            *(int *)((char *)t3 + 0x30) = *(int *)((char *)&a0 + 0x1c);
            *(int *)((char *)t3 + 0x34) = *(int *)((char *)&a0 + 0x20);
            *(int *)((char *)t3 + 0x38) = *(int *)((char *)&a0 + 0x24);
            *(int *)((char *)t3 + 0x3c) = *(int *)((char *)&a0 + 0x28);
            *(int *)((char *)t3 + 0x40) = *(int *)((char *)&a0 + 0x2c);
            *(int *)((char *)t3 + 0x44) = *(int *)((char *)&a0 + 0x30);
            *(int *)((char *)t3 + 0x48) = *(int *)((char *)&a0 + 0x34);
            *(int *)((char *)t3 + 0x4c) = *(int *)((char *)&a0 + 0x38);
            *(int *)((char *)t3 + 0x50) = *(int *)((char *)&a0 + 0x3c);
            return;
        } else {
            *(int *)((char *)t1 + 0xc) = 0;
            return;
        }
    }
}
