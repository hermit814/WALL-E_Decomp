// 0x802093B0, size 0x98, line 88
bool setup_attach_fixed(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1, zParticleGeneratorSpawnPt &a2) {
    xMat4x3 *t1 = &a0.buffer_mat;
    a0.attach_mat = &a0.buffer_mat;
    xMat4x3Copy(t1, &a2.baseTransform.transform);
    a0.update_attach = 0;
    return (unsigned short)true;
}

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

#ifdef NON_MATCHING
// 0x80209510, size 0x1A8, line 148. Compiles, but does not match the original code.
void get_offset_sphere(xVec3 &offset, volume_data &data) {
    unsigned int t1;
    unsigned int t4;
    float t8;
    unsigned int t10;
    float t12;
    double t14;
    double t16;
    float t17;
    float t18;
    float t7;
    float t15;
    float t13;
    float t9;
    float t6;
    float t3;
    t1 = xrand_GenRandInt32();
    t3 = 6.2831855f * PL_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    t6 = 2.0f * PL_RAND_SCALE * (float)t4 - 1.0f;
    t7 = 1.0f - t6 * t6;
    t8 = xrsqrt(t7);
    t9 = t7 * t8;
    t10 = xrand_GenRandInt32();
    t12 = PL_RAND_SCALE * (float)t10;
    t13 = (1.0f - t12 * (t12 * t12)) * data.radius;
    t14 = sin(t3);
    t15 = t13 * t9 * (float)t14;
    t16 = cos(t3);
    t17 = (float)t16;
    offset.y = t15;
    t18 = t13 * t9 * t17;
    offset.z = t13 * t6;
    offset.x = t18;
}
#endif

#ifdef NON_MATCHING
// 0x802096C0, size 0x16C, line 158. Compiles, but does not match the original code.
void get_offset_sphere_edge(xVec3 &offset, volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float ang = 6.2831855f * PL_RAND_SCALE * (float)t1;
    unsigned int t2 = xrand_GenRandInt32();
    float uz = 2.0f * PL_RAND_SCALE * (float)t2 - 1.0f;
    float r = data.radius * Math::sqrt(1.0f - uz * uz);
    float t3 = uz * data.radius;
    offset.y = r * xsin(ang);
    offset.z = t3;
    offset.x = r * xcos(ang);
}
#endif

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
void get_offset_circle(xVec3 &offset, volume_data &data) {
    float ang = data.circle.ang_delta * (float)xrand_GenRandInt32();
    float rrx = data.circle.xRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    float rry = data.circle.yRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    float t1 = rry * (float)sin(ang);
    float t2 = xcos(ang);
    offset.y = t1;
    offset.x = rrx * t2;
    offset.z = 0.0f;
}

// 0x80209A70, size 0xC8, line 191
void get_offset_circle_edge(xVec3 &offset, volume_data &data) {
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

#ifdef NON_MATCHING
// 0x80209B40, size 0x1F0, line 198. Compiles, but does not match the original code.
void get_offset_circle_cylinder(xVec3 &offset, volume_data &data) {
    float ang = data.circle.ang_delta * (float)xrand_GenRandInt32();
    float rrx = data.circle.xRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    float rry = data.circle.yRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = data.circle.height;
    float t3 = t2 * PL_RAND_SCALE;
    float t4 = (float)t1;
    float z = t3 * t4;
    offset.y = rry * xsin(ang);
    offset.z = z;
    offset.x = rrx * xcos(ang);
}
#endif

// 0x80209D30, size 0x58, line 207
static inline void edge_emit_circle_inl1_2(zParticleLocator::activity_data &t1, bool t2, float t3) {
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
void edge_emit_circle(zParticleLocator::activity_data &a0, bool a1) {
    float t5 = a0.volume.circle.height;
    a0.edge_only = a1;
    edge_emit_circle_inl1_2(a0, a1, t5);
}

#ifdef NON_MATCHING
// 0x80209D90, size 0xB0, line 215. Compiles, but does not match the original code.
bool setup_volume_circle(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1) {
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
    a0.edge_only = false;
    if (a1.volume_data.Circle.height != 0.0f) {
        a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_circle_cylinder;
    } else {
        a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_circle;
    }
    if (a1.volume_data.Circle.arc_length >= 6.2821856f) {
        a0.volume.circle.ang_delta = 6.2831855f * PL_RAND_SCALE;
    } else {
        a0.volume.circle.ang_delta = a1.volume_data.Circle.arc_length * PL_RAND_SCALE;
    }
    return true;
}
#endif

// 0x80209E40, size 0x7C, line 237
void get_offset_line(xVec3 &offset, volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = PL_RAND_SCALE * data.circle.ang_delta;
    float t3 = (float)t1;
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = t2 * t3;
}

#ifdef NON_MATCHING
// 0x80209EC0, size 0x328, line 242. Compiles, but does not match the original code.
void get_offset_capsule(xVec3 &offset, volume_data &data) {
    float ang = 6.2831855f * PL_RAND_SCALE * (float)xrand_GenRandInt32();
    if (xrand_GenRandInt32() <= data.line.cap_weight) {
        float uz = 2.0f * PL_RAND_SCALE * (float)xrand_GenRandInt32() - 1.0f;
        float t1 = Math::sqrt(1.0f - uz * uz);
        float rr = PL_RAND_SCALE * (float)xrand_GenRandInt32();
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
        float d = PL_RAND_SCALE * (float)xrand_GenRandInt32();
        float rrx_2 = data.circle.xRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
        float rry_2 = data.circle.yRadius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
        float t2 = d * data.circle.ang_delta;
        offset.y = rry_2 * xcos(ang);
        offset.z = t2;
        offset.x = rrx_2 * xsin(ang);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8020A1F0, size 0x1F4, line 267. Compiles, but does not match the original code.
void get_offset_capsule_edge(xVec3 &offset, volume_data &data) {
    unsigned int t1;
    unsigned int t4;
    unsigned int t5;
    float t10;
    double t13;
    double t15;
    float n1;
    float n2;
    float n3;
    float t16;
    unsigned int t17;
    double t20;
    double t22;
    float n5;
    float n4;
    float n6;
    float t8;
    float t18;
    float t9;
    float t14;
    float t21;
    float t11;
    float t19;
    float t12;
    float t3;
    t1 = xrand_GenRandInt32();
    t3 = 6.2831855f * PL_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    if (t4 <= data.line.cap_weight) {
        t5 = xrand_GenRandInt32();
        t8 = 2.0f * PL_RAND_SCALE * (float)t5 - 1.0f;
        t9 = 1.0f - t8 * t8;
        t10 = xrsqrt(t9);
        t11 = data.radius;
        t12 = t9 * t10;
        t13 = sin(t3);
        t14 = t11 * t12 * (float)t13;
        t15 = cos(t3);
        n1 = t14;
        n2 = t11 * t8;
        n3 = t11 * t12 * (float)t15;
        offset.y = n1;
        t16 = t11 * t8;
        offset.z = n2;
        offset.x = n3;
        if (t8 > 0.0f) {
            offset.z = t16 + data.circle.ang_delta;
        }
    } else {
        t17 = xrand_GenRandInt32();
        t18 = data.radius;
        t19 = PL_RAND_SCALE * (float)t17 * data.circle.ang_delta;
        t20 = cos(t3);
        t21 = t18 * (float)t20;
        t22 = sin(t3);
        n5 = t19;
        n4 = t21;
        n6 = t18 * (float)t22;
        offset.y = n4;
        offset.z = n5;
        offset.x = n6;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8020A3F0, size 0x180, line 288. Compiles, but does not match the original code.
void get_offset_cylinder(xVec3 &offset, volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t2 = 6.2831855f * PL_RAND_SCALE;
    float ang = t2 * (float)t1;
    unsigned int t3 = xrand_GenRandInt32();
    float t4 = PL_RAND_SCALE * data.circle.ang_delta;
    float t5 = (float)t3;
    float d = t4 * t5;
    float rr = data.radius * Math::sqrt(PL_RAND_SCALE * (float)xrand_GenRandInt32());
    float t6 = rr * (float)cos(ang);
    float t7 = xsin(ang);
    offset.y = t6;
    offset.z = d;
    offset.x = rr * t7;
}
#endif

// 0x8020A570, size 0xF4, line 297
void get_offset_cylinder_edge(xVec3 &offset, volume_data &data) {
    float t8;
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = PL_RAND_SCALE * 6.2831855f * (float)t1;
    t1 = xrand_GenRandInt32();
    float t6 = data.radius;
    float t10 = PL_RAND_SCALE * data.circle.ang_delta;
    t8 = t10 * (float)t1;
    t10 = t6 * cosf(t3);
    double t11 = sin(t3);
    offset.y = t10;
    offset.z = t8;
    offset.x = t6 * (float)t11;
}

// 0x8020A670, size 0xDC, line 306
bool setup_volume_line(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1) {
    float t4;
    float t8;
    float t6;
    float t10;
    float t9;
    float t7;
    float t1;
    float v1;
    t1 = a1.volume_data.Circle.yRadius;
    t4 = a1.volume_data.Circle.arc_length;
    a0.edge_only = false;
    if (t1 > t4) {
        v1 = t1;
    } else {
        v1 = t4;
    }
    t6 = (float)(double)v1;
    t7 = a1.volume_data.Circle.yRadius;
    t8 = a1.volume_data.Circle.arc_length;
    t9 = a1.volume_data.Circle.height;
    a0.volume.radius = v1;
    a0.volume.circle.xRadius = t7;
    a0.volume.circle.yRadius = t8;
    a0.volume.circle.ang_delta = t9;
    if (t6 <= 0.0f) {
        a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_line;
    } else {
        if (a1.volume_data.Line.flags & 1) {
            a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_cylinder;
        } else {
            t10 = 1.3333334f * t6;
            a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_capsule;
            a0.volume.line.cap_weight = (unsigned int)(4.2949673e+09f * (t10 / (t9 + t10)));
        }
    }
    return true;
}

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

#ifdef NON_MATCHING
// 0x8020AA50, size 0x10C, line 486. Compiles, but does not match the original code.
bool setup_volume_model(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1) {
    a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_model_vert;
    World::ModelPrototypeEntity *t1 = xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)&a1.volume_data);
    if (!t1->collmeshBlob) {
        return false;
    }
    hkpShape *t2 = t1->collmeshBlob->pBodyShape;
    bool v4;
    int v5;
    if ((int)t2->m_type.m_storage != 12) {
        bool v1;
        int v2;
        if ((int)t2->m_type.m_storage != 11) {
            int size;
            bool models_size;
            if ((int)t2->m_type.m_storage != 5) {
                size = 0;
                models_size = false;
            } else {
                a0.volume.model_vert.models[0] = (World::ModelInstanceAsset *)&a1.volume_data;
                a0.volume.model_vert.vertices[0] = 8;
                size = 8;
                models_size = true;
            }
            v1 = models_size;
            v2 = size;
        } else {
            int t3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x34) + 0x50) + 0x1c);
            a0.volume.model_vert.vertices[0] = t3;
            a0.volume.model_vert.models[0] = (World::ModelInstanceAsset *)&a1.volume_data;
            v1 = true;
            v2 = t3;
        }
        v4 = v1;
        v5 = v2;
    } else {
        int v3;
        if (*(int *)((char *)*(int *)((char *)t2 + 0x18) + 0xc) == 5) {
            v3 = 8;
        } else {
            v3 = 0;
        }
        a0.volume.model_vert.models[0] = (World::ModelInstanceAsset *)&a1.volume_data;
        a0.volume.model_vert.vertices[0] = v3;
        v4 = true;
        v5 = v3;
    }
    if (v5 <= 0) {
        return false;
    }
    a0.volume.model_vert.total_vertices = v5;
    a0.volume.model_vert.models_size = v4;
    return true;
}
#endif

// 0x8020AB60, size 0x8, line 601
void edge_emit_model(zParticleLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
}

#ifdef NON_MATCHING
// 0x8020AB70, size 0xF0, line 608. Compiles, but does not match the original code.
void get_offset_box(xVec3 &offset, volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = data.circle.xRadius * PL_RAND_SCALE * (float)t1 - data.circle.height;
    unsigned int t4 = xrand_GenRandInt32();
    float t6 = data.circle.yRadius * PL_RAND_SCALE * (float)t4 - data.box.halfDim.y;
    unsigned int t7 = xrand_GenRandInt32();
    float t8 = data.circle.ang_delta * PL_RAND_SCALE;
    float t10 = data.box.halfDim.z;
    offset.x = t3;
    float t11 = (float)t7;
    offset.y = t6;
    offset.z = t8 * t11 - t10;
}
#endif

#ifdef NON_MATCHING
// 0x8020AC60, size 0xB8, line 618. Compiles, but does not match the original code.
void get_offset_box_edge(xVec3 &offset, volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float x = data.circle.xRadius * PL_RAND_SCALE * (float)t1 - data.circle.height;
    unsigned int t2 = xrand_GenRandInt32();
    float z = data.circle.ang_delta * PL_RAND_SCALE * (float)t2 - data.box.halfDim.z;
    offset.y = data.box.halfDim.y;
    offset.x = x;
    offset.z = z;
}
#endif

// 0x8020AD20, size 0x100, line 625
bool setup_volume_box(zParticleLocator::activity_data &activity, const Sext::particle_generator &a1) {
    activity.volume.circle.xRadius = a1.volume_data.Sphere.radius;
    activity.volume.circle.yRadius = a1.volume_data.Circle.yRadius;
    activity.volume.circle.ang_delta = a1.volume_data.Circle.arc_length;
    ((xVec3 *)((char *)&activity + 0x68))->Scale(*(const xVec3 *)&a1.volume_data, 0.5f);
    activity.volume.radius = Math::sqrt(a1.volume_data.Circle.arc_length * 0.5f * (a1.volume_data.Circle.arc_length * 0.5f) + (a1.volume_data.Sphere.radius * 0.5f * (a1.volume_data.Sphere.radius * 0.5f) + a1.volume_data.Circle.yRadius * 0.5f * (a1.volume_data.Circle.yRadius * 0.5f)));
    activity.edge_only = false;
    activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_box;
    return true;
}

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
bool setup_volume_curve(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset) {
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
    bool v3;
    if (!v1) {
        v3 = false;
    } else {
        unsigned long long t3 = asset.volume_data.Model.ModelInstances.modelPrototypeID;
        void *t4 = xSTFindAsset(t3, 0);
        bool v2;
        if (!t4) {
            v2 = false;
        } else {
            ((xNurbs *)activity.volume.model_vert.vertices[0])->Create((Sext::Curve *)t4);
            activity.edge_only = false;
            int t5 = activity.volume.model_vert.vertices[0];
            activity.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_curve;
            ((xNurbs *)t5)->getBoundBox(bound);
            iSphereInitBoundBox(&sphere, &bound);
            activity.volume.radius = sphere.r;
            v2 = true;
        }
        v3 = v2;
    }
    return v3;
}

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
void zParticleLocator::scene_enter() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 30736, 0, (eMemMgrTag)45);
    activities = (zParticleLocator::activity_data *)__construct_new_array(t1, 0, 0, 240, 128);
    activities_used = 0;
}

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

#ifdef NON_MATCHING
// 0x8020B470, size 0x180, line 776. Compiles, but does not match the original code.
void zParticleLocator::deactivate() {
    zParticleLocator::activity_data *t1 = this->activity;
    if (!t1) {
        return;
    }
    zParticleLocator::activity_data *t2 = activities;
    int t3 = activities_used - 1;
    activities_used = t3;
    if (t1 != &t2[t3]) {
        t1->owner = t2[t3].owner;
        t1->asset = t2[t3].asset;
        t1->spt = t2[t3].spt;
        t1->update_attach = t2[t3].update_attach;
        t1->get_offset = t2[t3].get_offset;
        for (int i4 = 0; i4 < 8; i4++) {
            float t5 = *(int *)((char *)&t2[t3] + 0x18);
            *(int *)((char *)t1 + 0x14) = *(int *)((char *)&t2[t3] + 0x14);
            *(int *)((char *)t1 + 0x18) = t5;
        }
        *(int *)((char *)t1 + 0x14) = *(int *)((char *)&t2[t3] + 0x14);
        for (int i6 = 0; i6 < 9; i6++) {
            int t7 = t2[t3].volume.model_vert.vertices[0];
            *(int *)((char *)t1 + 0x58) = *(int *)((char *)&t2[t3] + 0x58);
            t1->volume.model_vert.vertices[0] = t7;
        }
        *(int *)((char *)t1 + 0x58) = *(int *)((char *)&t2[t3] + 0x58);
        t1->attach_to = t2[t3].attach_to;
        t1->buffer_mat = t2[t3].buffer_mat;
        t1->attach_mat = t2[t3].attach_mat;
        t1->edge_only = t2[t3].edge_only;
        t1->owner->activity = t1;
        if (t2[t3].attach_mat == &t2[t3].buffer_mat) {
            t1->attach_mat = &t1->buffer_mat;
        }
    }
    this->activity = 0;
}
#endif

// 0x8020B5F0, size 0x1C, line 802
void zParticleLocator::update(float a0) {
    if (!this->activity->update_attach) {
        return;
    }
    this->activity->update_attach(this->activity, a0);
}

#ifdef NON_MATCHING
// 0x8020B610, size 0x130, line 812. Compiles, but does not match the original code.
void zParticleLocator::make_locations(void *a0, int stride, int a2, int a3) {
    xMat4x3 *amat = this->activity->attach_mat;
    unsigned char *p;
    p = (unsigned char *)a0;
    void (*get_offset)(xVec3 *, volume_data *) = this->activity->get_offset;
    volume_data *volume = &this->activity->volume;
    unsigned char *endp = (unsigned char *)((char *)a0 + (stride * a2));
    char *v1;
    for (v1 = ((char *)a0 + a3); p != endp; v1 += stride, p += stride) {
        xVec3 offset;
        get_offset(&offset, volume);
        if (this->activity->asset->volume_type != 6) {
            xMat3x3RMulVec((xVec3 *)v1, amat, &offset);
            ((xVec3 *)v1)->Add(amat->pos);
        } else {
            ((xVec3 *)v1)->assign(offset.x, offset.y, offset.z);
            float t1 = offset.y;
            float t2 = offset.z;
        }
    }
}
#endif

// 0x8020B740, size 0x20C, line 845
void zParticleLocator::set_frame(const xMat4x3 &a0) {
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
                *(void (**)(zParticleLocator::activity_data &, float))((char *)t1 + 0xc) = update_attach_entity;
            } else {
                *(void (**)(zParticleLocator::activity_data &, float))((char *)t1 + 0xc) = update_attach_entity_bone;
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
