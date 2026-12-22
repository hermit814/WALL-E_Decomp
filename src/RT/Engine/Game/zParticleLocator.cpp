#ifdef NON_MATCHING
// 0x802093B0, size 0x98, line 88. Compiles, but does not match the original code.
bool setup_attach_fixed(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1, zParticleGeneratorSpawnPt &a2) {
    a0.attach_mat = &a0.buffer_mat;
    a0.buffer_mat = a2.baseTransform.transform;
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

#ifdef NON_MATCHING
// 0x80209510, size 0x1A8, line 148. Compiles, but does not match the original code.
void get_offset_sphere(xVec3 &offset, volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = 6.2831855f * PL_RAND_SCALE * (float)t1;
    unsigned int t4 = xrand_GenRandInt32();
    float t6 = 2.0f * PL_RAND_SCALE * (float)t4 - 1.0f;
    float t7 = 1.0f - t6 * t6;
    float t8 = xrsqrt(t7);
    float t9 = t7 * t8;
    unsigned int t10 = xrand_GenRandInt32();
    float t12 = PL_RAND_SCALE * (float)t10;
    float t13 = (1.0f - t12 * (t12 * t12)) * data.radius;
    double t14 = sin(t3);
    float t15 = t13 * t9 * (float)t14;
    double t16 = cos(t3);
    float t17 = (float)t16;
    offset.y = t15;
    float t18 = t13 * t9 * t17;
    offset.z = t13 * t6;
    offset.x = t18;
}
#endif

// 0x802096C0, size 0x16C, line 158
void get_offset_sphere_edge(xVec3 &offset, volume_data &data) {
    float t10;
    float t8;
    float t13;
    float t7;
    float t11;
    unsigned int t1;
    float t3;
    unsigned int t4;
    float t9;
    double t12;
    double t14;
    float t15;
    t1 = xrand_GenRandInt32();
    t3 = 6.2831855f * PL_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    t7 = 2.0f * PL_RAND_SCALE * (float)t4 - 1.0f;
    t8 = 1.0f - t7 * t7;
    t9 = xrsqrt(t8);
    t11 = data.radius * (t8 * t9);
    t10 = t7 * data.radius;
    t12 = sin(t3);
    t13 = t11 * (float)t12;
    t14 = cos(t3);
    t15 = (float)t14;
    offset.y = t13;
    offset.z = t10;
    offset.x = t11 * t15;
}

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

#ifdef NON_MATCHING
// 0x80209890, size 0x1DC, line 184. Compiles, but does not match the original code.
void get_offset_circle(xVec3 &offset, volume_data &data) {
    float t2 = data.circle.ang_delta * (float)xrand_GenRandInt32();
    float t3 = PL_RAND_SCALE * (float)xrand_GenRandInt32();
    float t5 = data.circle.xRadius * (t3 * xrsqrt(t3));
    float t7 = PL_RAND_SCALE * (float)xrand_GenRandInt32();
    float t8 = data.circle.yRadius * (t7 * xrsqrt(t7));
    float t9 = t8 * (float)sin(t2);
    float t10 = (float)cos(t2);
    offset.y = t9;
    float t11 = t5 * t10;
    offset.z = 0.0f;
    offset.x = t11;
}
#endif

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
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = data.circle.ang_delta * (float)t1;
    unsigned int t4 = xrand_GenRandInt32();
    float t6 = PL_RAND_SCALE * (float)t4;
    float t7 = xrsqrt(t6);
    float t9 = data.circle.xRadius * (t6 * t7);
    unsigned int t10 = xrand_GenRandInt32();
    float t12 = PL_RAND_SCALE * (float)t10;
    float t13 = xrsqrt(t12);
    float t14 = data.circle.yRadius * (t12 * t13);
    unsigned int t15 = xrand_GenRandInt32();
    float t16 = data.circle.height * PL_RAND_SCALE * (float)t15;
    double t17 = sin(t3);
    float t18 = t14 * (float)t17;
    double t19 = cos(t3);
    float t20 = (float)t19;
    offset.y = t18;
    offset.z = t16;
    offset.x = t9 * t20;
}
#endif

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

#ifdef NON_MATCHING
// 0x80209D90, size 0xB0, line 215. Compiles, but does not match the original code.
bool setup_volume_circle(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1) {
    float t1;
    float t4;
    float t3;
    float t2;
    float v1;
    if (a1.volume_data.Sphere.radius > a1.volume_data.Circle.yRadius) {
        v1 = a1.volume_data.Sphere.radius;
    } else {
        v1 = a1.volume_data.Circle.yRadius;
    }
    t1 = a1.volume_data.Circle.height;
    t2 = a1.volume_data.Sphere.radius;
    t3 = a1.volume_data.Circle.yRadius;
    a0.volume.radius = v1;
    a0.volume.circle.xRadius = t2;
    a0.volume.circle.yRadius = t3;
    a0.volume.circle.height = t1;
    a0.edge_only = false;
    if (t1 != 0.0f) {
        a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_circle_cylinder;
    } else {
        a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_circle;
    }
    t4 = a1.volume_data.Circle.arc_length;
    if (t4 >= 6.2821856f) {
        a0.volume.circle.ang_delta = 6.2831855f * PL_RAND_SCALE;
    } else {
        a0.volume.circle.ang_delta = t4 * PL_RAND_SCALE;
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
    float t3;
    float t8;
    float t31;
    float t13;
    float t33;
    float t35;
    float t21;
    float t10;
    float t19;
    float t23;
    float t40;
    float t18;
    float t37;
    float t39;
    float t42;
    unsigned int t1;
    unsigned int t4;
    unsigned int t5;
    float t11;
    unsigned int t14;
    float t16;
    float t17;
    double t22;
    double t24;
    float t25;
    float t26;
    float t27;
    float t29;
    unsigned int t30;
    unsigned int t32;
    float t34;
    unsigned int t36;
    float t38;
    double t41;
    double t43;
    float t44;
    t1 = xrand_GenRandInt32();
    t3 = 6.2831855f * PL_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    if (t4 <= data.line.cap_weight) {
        t5 = xrand_GenRandInt32();
        t8 = 2.0f * PL_RAND_SCALE * (float)t5 - 1.0f;
        t10 = 1.0f - t8 * t8;
        t11 = xrsqrt(t10);
        t13 = t10 * t11;
        t14 = xrand_GenRandInt32();
        t16 = PL_RAND_SCALE * (float)t14;
        t17 = 1.0f - t16 * (t16 * t16);
        t18 = t17 * data.circle.xRadius;
        t19 = t17 * data.circle.yRadius;
        t21 = t17 * data.radius;
        t22 = sin(t3);
        t23 = t19 * t13 * (float)t22;
        t24 = cos(t3);
        t25 = (float)t24;
        t26 = t18 * t13;
        offset.y = t23;
        t27 = t21 * t8;
        t29 = t26 * t25;
        offset.z = t27;
        offset.x = t29;
        if (t8 > 0.0f) {
            offset.z = t27 + data.circle.ang_delta;
        }
    } else {
        t30 = xrand_GenRandInt32();
        t31 = PL_RAND_SCALE * (float)t30;
        t32 = xrand_GenRandInt32();
        t33 = PL_RAND_SCALE * (float)t32;
        t34 = xrsqrt(t33);
        t35 = data.circle.xRadius * (t33 * t34);
        t36 = xrand_GenRandInt32();
        t37 = PL_RAND_SCALE * (float)t36;
        t38 = xrsqrt(t37);
        t39 = data.circle.yRadius * (t37 * t38);
        t40 = t31 * data.circle.ang_delta;
        t41 = cos(t3);
        t42 = t39 * (float)t41;
        t43 = sin(t3);
        t44 = (float)t43;
        offset.y = t42;
        offset.z = t40;
        offset.x = t35 * t44;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8020A1F0, size 0x1F4, line 267. Compiles, but does not match the original code.
void get_offset_capsule_edge(xVec3 &offset, volume_data &data) {
    float t3;
    float t12;
    float t11;
    float t24;
    float t9;
    float t14;
    float t26;
    float t8;
    float t23;
    unsigned int t1;
    unsigned int t4;
    unsigned int t5;
    float t10;
    double t13;
    double t15;
    float t16;
    float t18;
    float t19;
    float t21;
    unsigned int t22;
    double t25;
    double t27;
    float t28;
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
        t16 = (float)t15;
        t18 = t11 * t12;
        offset.y = t14;
        t19 = t11 * t8;
        t21 = t18 * t16;
        offset.z = t19;
        offset.x = t21;
        if (t8 > 0.0f) {
            offset.z = t19 + data.circle.ang_delta;
        }
    } else {
        t22 = xrand_GenRandInt32();
        t23 = data.radius;
        t24 = PL_RAND_SCALE * (float)t22 * data.circle.ang_delta;
        t25 = cos(t3);
        t26 = t23 * (float)t25;
        t27 = sin(t3);
        t28 = (float)t27;
        offset.y = t26;
        offset.z = t24;
        offset.x = t23 * t28;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8020A3F0, size 0x180, line 288. Compiles, but does not match the original code.
void get_offset_cylinder(xVec3 &offset, volume_data &data) {
    float t3;
    float t11;
    float t8;
    float t13;
    float t6;
    unsigned int t1;
    unsigned int t4;
    unsigned int t7;
    float t9;
    double t12;
    double t14;
    float t15;
    t1 = xrand_GenRandInt32();
    t3 = 6.2831855f * PL_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    t6 = PL_RAND_SCALE * data.circle.ang_delta * (float)t4;
    t7 = xrand_GenRandInt32();
    t8 = PL_RAND_SCALE * (float)t7;
    t9 = xrsqrt(t8);
    t11 = data.radius * (t8 * t9);
    t12 = cos(t3);
    t13 = t11 * (float)t12;
    t14 = sin(t3);
    t15 = (float)t14;
    offset.y = t13;
    offset.z = t6;
    offset.x = t11 * t15;
}
#endif

#ifdef NON_MATCHING
// 0x8020A570, size 0xF4, line 297. Compiles, but does not match the original code.
void get_offset_cylinder_edge(xVec3 &offset, volume_data &data) {
    float t3;
    float t10;
    float t8;
    float t6;
    unsigned int t1;
    unsigned int t4;
    double t9;
    double t11;
    float t12;
    t1 = xrand_GenRandInt32();
    t3 = 6.2831855f * PL_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    t6 = data.radius;
    t8 = PL_RAND_SCALE * data.circle.ang_delta * (float)t4;
    t9 = cos(t3);
    t10 = t6 * (float)t9;
    t11 = sin(t3);
    t12 = (float)t11;
    offset.y = t10;
    offset.z = t8;
    offset.x = t6 * t12;
}
#endif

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
    if (xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)&a1.volume_data)->collmeshBlob) {
        hkpShape *t1 = xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)&a1.volume_data)->collmeshBlob->pBodyShape;
        int v4;
        bool v5 = false;
        switch (t1->m_type.m_storage) {
        case 12: {
            int v3 = 0;
            if (*(int *)((char *)*(int *)((char *)t1 + 0x18) + 0xc) == 5) {
                v3 = 8;
            }
            a0.volume.model_vert.models[0] = (World::ModelInstanceAsset *)&a1.volume_data;
            a0.volume.model_vert.vertices[0] = v3;
            v4 = v3;
            v5 = true;
            break;
        }
        case 11: {
            int t2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x50) + 0x1c);
            a0.volume.model_vert.vertices[0] = t2;
            a0.volume.model_vert.models[0] = (World::ModelInstanceAsset *)&a1.volume_data;
            v4 = t2;
            v5 = true;
            break;
        }
        case 5: {
            a0.volume.model_vert.models[0] = (World::ModelInstanceAsset *)&a1.volume_data;
            a0.volume.model_vert.vertices[0] = 8;
            v4 = 8;
            v5 = true;
            break;
        }
        default: {
            v4 = 0;
        }
        }
        if (v4 > 0) {
            a0.volume.model_vert.total_vertices = v4;
            a0.volume.model_vert.models_size = v5;
            return true;
        }
        return false;
    }
    return false;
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
    float t3 = data.circle.xRadius * PL_RAND_SCALE * (float)t1 - data.circle.height;
    unsigned int t4 = xrand_GenRandInt32();
    float t5 = data.circle.ang_delta * PL_RAND_SCALE;
    float t7 = data.box.halfDim.z;
    float t8 = (float)t4;
    offset.y = data.box.halfDim.y;
    float t9 = t5 * t8 - t7;
    offset.x = t3;
    offset.z = t9;
}
#endif

#ifdef NON_MATCHING
// 0x8020AD20, size 0x100, line 625. Compiles, but does not match the original code.
bool setup_volume_box(zParticleLocator::activity_data &a0, const Sext::particle_generator &a1) {
    float t8;
    float t6;
    float t7;
    float t5;
    float t3;
    float t4;
    float t2;
    float t1;
    t1 = a1.volume_data.Circle.yRadius;
    t2 = a1.volume_data.Circle.arc_length;
    t3 = t1 * 0.5f;
    t4 = a1.volume_data.Sphere.radius * 0.5f;
    a0.volume.circle.xRadius = a1.volume_data.Sphere.radius;
    t5 = t2 * 0.5f;
    t6 = t3 * t3;
    a0.volume.circle.yRadius = t1;
    t7 = t4 * t4 + t6;
    a0.volume.circle.ang_delta = t2;
    t8 = t5 * t5 + t7;
    a0.volume.circle.height = t4;
    a0.volume.box.halfDim.y = t3;
    a0.volume.box.halfDim.z = t5;
    a0.volume.radius = t8 * xrsqrt(t8);
    a0.edge_only = false;
    a0.get_offset = (void (*)(xVec3 *, volume_data *))get_offset_box;
    return true;
}
#endif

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

#ifdef NON_MATCHING
// 0x8020B470, size 0x180, line 776. Compiles, but does not match the original code.
void zParticleLocator::deactivate() {
    int t1 = *(int *)this;
    if (!t1) {
        return;
    }
    zParticleLocator::activity_data *t2 = activities;
    int t3 = activities_used - 1;
    activities_used = t3;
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
