#ifdef NON_MATCHING
// 0x80206DD0, size 0x98, line 84. Compiles, but does not match the original code.
bool setup_attach_fixed(zObjectLocator::activity_data &a0, const Sext::object_generator &a1, zObjectGeneratorSpawnPt &a2) {
    a0.attach_mat = &a0.buffer_mat;
    a0.buffer_mat = a2.baseTransform.transform;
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

#ifdef NON_MATCHING
// 0x80206F30, size 0x1A8, line 160. Compiles, but does not match the original code.
void obj_get_offset_sphere(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    unsigned int t4 = xrand_GenRandInt32();
    float t6 = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)t4 - 1.0f;
    float t7 = 1.0f - t6 * t6;
    float t8 = xrsqrt(t7);
    float t9 = t7 * t8;
    unsigned int t10 = xrand_GenRandInt32();
    float t12 = ObjectLocator::OBJ_RAND_SCALE * (float)t10;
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

// 0x802070E0, size 0x16C, line 170
void obj_get_offset_sphere_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float t10;
    float t8;
    float t13;
    float t7;
    float t11;
    unsigned int t1;
    unsigned int t4;
    float t9;
    double t12;
    float t3;
    double t14;
    t1 = xrand_GenRandInt32();
    float t15;
    t3 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    t7 = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)t4 - 1.0f;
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

#ifdef NON_MATCHING
// 0x802072C0, size 0x1DC, line 194. Compiles, but does not match the original code.
void obj_get_offset_circle(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    float t2 = data.circle.ang_delta * (float)xrand_GenRandInt32();
    float t3 = ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32();
    float t5 = data.circle.xRadius * (t3 * xrsqrt(t3));
    float t7 = ObjectLocator::OBJ_RAND_SCALE * (float)xrand_GenRandInt32();
    float t8 = data.circle.yRadius * (t7 * xrsqrt(t7));
    float t9 = t8 * (float)sin(t2);
    float t10 = (float)cos(t2);
    offset.y = t9;
    float t11 = t5 * t10;
    offset.z = 0.0f;
    offset.x = t11;
}
#endif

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

#ifdef NON_MATCHING
// 0x80207570, size 0x1F0, line 208. Compiles, but does not match the original code.
void obj_get_offset_circle_cylinder(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
    unsigned int t1 = xrand_GenRandInt32();
    float t3 = data.circle.ang_delta * (float)t1;
    unsigned int t4 = xrand_GenRandInt32();
    float t6 = ObjectLocator::OBJ_RAND_SCALE * (float)t4;
    float t7 = xrsqrt(t6);
    float t9 = data.circle.xRadius * (t6 * t7);
    unsigned int t10 = xrand_GenRandInt32();
    float t12 = ObjectLocator::OBJ_RAND_SCALE * (float)t10;
    float t13 = xrsqrt(t12);
    float t14 = data.circle.yRadius * (t12 * t13);
    unsigned int t15 = xrand_GenRandInt32();
    float t16 = data.circle.height * ObjectLocator::OBJ_RAND_SCALE * (float)t15;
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

#ifdef NON_MATCHING
// 0x802077C0, size 0xD4, line 225. Compiles, but does not match the original code.
bool setup_volume_circle(zObjectLocator::activity_data &a0, const Sext::object_generator &a1) {
    float v1;
    if (*(float *)((char *)&a1 + 0x98) > *(float *)((char *)&a1 + 0x9c)) {
        v1 = *(float *)((char *)&a1 + 0x98);
    } else {
        v1 = *(float *)((char *)&a1 + 0x9c);
    }
    float t1 = *(float *)((char *)&a1 + 0xa4);
    float t2 = *(float *)((char *)&a1 + 0x98);
    float t3 = *(float *)((char *)&a1 + 0x9c);
    int t4 = *(unsigned char *)((char *)&a1 + 0x2b) & 1;
    *(float *)((char *)&a0 + 0x58) = v1;
    *(float *)((char *)&a0 + 0x5c) = t2;
    *(float *)((char *)&a0 + 0x60) = t3;
    *(float *)((char *)&a0 + 0x68) = t1;
    *(unsigned char *)((char *)&a0 + 0xec) = t4;
    if (t1 != 0.0f) {
        void (*v2)(xVec3 &, ObjectLocator::obj_volume_data &);
        if (t4) {
            v2 = obj_get_offset_circle;
        } else {
            v2 = obj_get_offset_circle_cylinder;
        }
        *(void (**)(xVec3 &, ObjectLocator::obj_volume_data &))((char *)&a0 + 0x10) = v2;
    } else {
        void (*v3)(xVec3 &, ObjectLocator::obj_volume_data &);
        if (t4) {
            v3 = obj_get_offset_circle_edge;
        } else {
            v3 = obj_get_offset_circle;
        }
        *(void (**)(xVec3 &, ObjectLocator::obj_volume_data &))((char *)&a0 + 0x10) = v3;
    }
    float t5 = *(float *)((char *)&a1 + 0xa0);
    if (t5 >= 6.2821856f) {
        *(float *)((char *)&a0 + 0x64) = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE;
    } else {
        *(float *)((char *)&a0 + 0x64) = t5 * ObjectLocator::OBJ_RAND_SCALE;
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
    t3 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    if (t4 <= data.line.cap_weight) {
        t5 = xrand_GenRandInt32();
        t8 = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)t5 - 1.0f;
        t10 = 1.0f - t8 * t8;
        t11 = xrsqrt(t10);
        t13 = t10 * t11;
        t14 = xrand_GenRandInt32();
        t16 = ObjectLocator::OBJ_RAND_SCALE * (float)t14;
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
        t31 = ObjectLocator::OBJ_RAND_SCALE * (float)t30;
        t32 = xrand_GenRandInt32();
        t33 = ObjectLocator::OBJ_RAND_SCALE * (float)t32;
        t34 = xrsqrt(t33);
        t35 = data.circle.xRadius * (t33 * t34);
        t36 = xrand_GenRandInt32();
        t37 = ObjectLocator::OBJ_RAND_SCALE * (float)t36;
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
// 0x80207C50, size 0x1F4, line 274. Compiles, but does not match the original code.
void obj_get_offset_capsule_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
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
    t3 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    if (t4 <= data.line.cap_weight) {
        t5 = xrand_GenRandInt32();
        t8 = 2.0f * ObjectLocator::OBJ_RAND_SCALE * (float)t5 - 1.0f;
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
        t24 = ObjectLocator::OBJ_RAND_SCALE * (float)t22 * data.circle.ang_delta;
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
// 0x80207E50, size 0x180, line 295. Compiles, but does not match the original code.
void obj_get_offset_cylinder(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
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
    t3 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    t6 = ObjectLocator::OBJ_RAND_SCALE * data.circle.ang_delta * (float)t4;
    t7 = xrand_GenRandInt32();
    t8 = ObjectLocator::OBJ_RAND_SCALE * (float)t7;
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
// 0x80207FD0, size 0xF4, line 304. Compiles, but does not match the original code.
void obj_get_offset_cylinder_edge(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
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
    t3 = 6.2831855f * ObjectLocator::OBJ_RAND_SCALE * (float)t1;
    t4 = xrand_GenRandInt32();
    t6 = data.radius;
    t8 = ObjectLocator::OBJ_RAND_SCALE * data.circle.ang_delta * (float)t4;
    t9 = cos(t3);
    t10 = t6 * (float)t9;
    t11 = sin(t3);
    t12 = (float)t11;
    offset.y = t10;
    offset.z = t8;
    offset.x = t6 * t12;
}
#endif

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

#ifdef NON_MATCHING
// 0x80208270, size 0x94, line 403. Compiles, but does not match the original code.
bool setup_volume_model(zObjectLocator::activity_data &a0, const Sext::object_generator &a1) {
    if (a1.volume_data.Line.flags & 1) {
        if (!a0.attach_to) {
            return false;
        } else {
            return true;
        }
    } else {
        if (!a0.attach_to) {
            return false;
        } else {
            xModelInstance *t1 = a0.attach_to->model;
            bool models_size = false;
            int size = 0;
            if (t1->modelProto->collmeshBlob && t1->modelProto->collmeshBlob->pBodyShape->m_type.m_storage == 11) {
                int t2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)t1->modelProto->collmeshBlob->pBodyShape + 0x34) + 0x50) + 0x1c);
                a0.volume.model_vert.vertices[0] = t2;
                a0.volume.model_vert.models[0] = t1;
                models_size = true;
                size = t2;
            }
            if (size <= 0) {
                return false;
            } else {
                a0.volume.model_vert.total_vertices = size;
                a0.volume.model_vert.models_size = models_size;
                return true;
            }
        }
    }
}
#endif

// 0x80208310, size 0x8, line 450
void edge_emit_model(zObjectLocator::activity_data &a0, bool a1) {
    a0.edge_only = a1;
}

#ifdef NON_MATCHING
// 0x80208320, size 0xF0, line 458. Compiles, but does not match the original code.
void obj_get_offset_box(xVec3 &offset, ObjectLocator::obj_volume_data &data) {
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

#ifdef NON_MATCHING
// 0x802084D0, size 0x11C, line 475. Compiles, but does not match the original code.
bool setup_volume_box(zObjectLocator::activity_data &activity, const Sext::object_generator &asset) {
    float t1 = asset.volume_data.Circle.yRadius;
    float t2 = t1 * 0.5f;
    float t3 = asset.volume_data.Circle.arc_length;
    float t4 = asset.volume_data.Sphere.radius * 0.5f;
    activity.volume.circle.xRadius = asset.volume_data.Sphere.radius;
    float t5 = t3 * 0.5f;
    float t6 = t4 * t4 + t2 * t2;
    activity.volume.circle.yRadius = t1;
    activity.volume.circle.ang_delta = t3;
    float t7 = t5 * t5 + t6;
    activity.volume.circle.height = t4;
    activity.volume.box.halfDim.y = t2;
    activity.volume.box.halfDim.z = t5;
    float t8 = xrsqrt(t7);
    int t10 = asset.volumeFlags & 1;
    activity.volume.radius = t7 * t8;
    activity.edge_only = t10;
    void (*v1)(xVec3 &, ObjectLocator::obj_volume_data &);
    if (t10) {
        v1 = obj_get_offset_box_edge;
    } else {
        v1 = obj_get_offset_box;
    }
    activity.get_offset = (void (*)(xVec3 *, ObjectLocator::obj_volume_data *))v1;
    return true;
}
#endif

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

#ifdef NON_MATCHING
// 0x80208EC0, size 0x180, line 615. Compiles, but does not match the original code.
void zObjectLocator::deactivate() {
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
