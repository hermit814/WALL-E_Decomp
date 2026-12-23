#ifdef NON_MATCHING
// 0x80025EC0, size 0x134, line 653. Compiles, but does not match the original code.
namespace {
void transform_combo_vertices(xVec3 *a0, const combo_vertex *a1, int a2, const xVec3 *a3) {
    xVec3 *end_vert = &a0[a2];
    xVec3 *s0;
    xVec3 *s1_2;
    xVec3 *s2;
    float o_2;
    xVec3 *v1 = a0;
    const combo_vertex *v2;
    for (v2 = a1; v1 != end_vert; v2 = (const combo_vertex *)((char *)v2 + 0x10)) {
        s0 = (xVec3 *)&a3[v2->index[0]];
        if (v2->count == 1) {
            xVec3Copy(v1, s0);
        } else if (v2->count == 2) {
            v1->x = (1.0f - v2->n) * s0->x + v2->n * a3[v2->index[1]].x;
            v1->y = (1.0f - v2->n) * s0->y + v2->n * a3[v2->index[1]].y;
            v1->z = (1.0f - v2->n) * s0->z + v2->n * a3[v2->index[1]].z;
        } else {
            s1_2 = (xVec3 *)(v2->index[1] * 12);
            s2 = (xVec3 *)&a3[v2->index[2]];
            o_2 = 1.0f - v2->n - v2->m;
            v1->x = v2->m * a3[v2->index[2]].x + (o_2 * s0->x + v2->n * *(float *)((char *)s1_2 + (int)a3));
            v1->y = v2->m * s2->y + (o_2 * s0->y + v2->n * *(float *)((char *)s1_2 + (int)a3 + 0x4));
            v1->z = v2->m * s2->z + (o_2 * s0->z + v2->n * *(float *)((char *)s1_2 + (int)a3 + 0x8));
        }
        v1 = (xVec3 *)((char *)v1 + 0xc);
    }
}
}
#endif

// 0x80026000, size 0xD60, line 813
// TODO: void @unnamed@WAD00_cpp@::clip_decal(@unnamed@WAD00_cpp@::clip_decal_params &)
//   locals: xVec3 *iv; xVec3 *end_iv; xVec3 *ov; xVec3 *end_ov; xVec2 *ouv; xVec3 *onorm; xVec3 *cv; unsigned char *outcod
//           e; float su; float sv; float du; float dv; float ux; float uy; xVec3 c2; xVec3 c1; xVec3 v2; xVec3 v1; xVec3 n
//           orm; xVec3 l2; xVec3 l1; int out_union; xVec3 *tri_norm2; xVec3 *tri_norm1; xVec2 *tri_uv2; xVec2 *tri_uv1; xV
//           ec3 *end_tri_vert2; xVec3 *tri_vert2; xVec3 *tri_vert1; xVec3 *end_pnorm; xVec3 *pnorm; xVec2 *end_puv; xVec2 
//           *puv; xVec3 *pv; xVec3 *poly_norm; xVec2 *poly_uv; xVec3 *poly_vert; int vsize; int cv_offset; xVec3 *d; xVec3
//            *ends1; xVec3 *s1; xVec3 *s0; float _c; float s

#ifdef NON_MATCHING
// 0x80026D60, size 0x1410, line 1179. Compiles, but does not match the original code.
namespace {
void clip_decal_indexed(clip_decal_indexed_params &arg) {
    xVec3 *iv = arg.in.vert;
    unsigned short *end_it;
    unsigned short *it = arg.in.tri;
    end_it = &it[(arg.in.tri_size << 2) - arg.in.tri_size];
    unsigned short *end_ot;
    unsigned short *ot = arg.out.tri;
    end_ot = &ot[(arg.out.max_tri_size << 2) - arg.out.max_tri_size];
    end_ot += -14;
    combo_vertex *end_ov;
    combo_vertex *ov = arg.out.vert;
    end_ov = &ov[arg.out.max_vert_size];
    end_ov = (combo_vertex *)((char *)end_ov + -0xf0);
    xVec2 *ouv = arg.out.uv;
    clip_vertex *cv = arg.buffer.clip_buffer;
    unsigned short *used = arg.buffer.vert_usage_buffer;
    memset(used, 255, arg.in.vert_size << 1);
    float su = arg.in.uv[0].x;
    float sv = arg.in.uv[0].y;
    float du = 0.0f;
    if (du != arg.in.size.x) {
        du = (arg.in.uv[1].x - su) / arg.in.size.x;
    }
    float dv = 0.0f;
    if (dv != arg.in.size.y) {
        dv = (arg.in.uv[1].y - sv) / arg.in.size.y;
    }
    float ux = arg.in.box.upper.x;
    float uy = arg.in.box.upper.y;
    int vi1;
    int vi2;
    int vi0;
    int out0;
    int out1;
    int out2;
    unsigned int out_union;
    int i;
    int vi;
    xVec3 *vxy;
    int cv_offset;
    unsigned int vsize;
    clip_vertex *s0;
    clip_vertex *end_rcv;
    clip_vertex *rcv;
    int *poly_vert_index;
    int *pvi;
    int vi_2;
    unsigned short fan_center;
    int *end_pvi;
    bool v1;
    int v2;
    void *v3;
    clip_vertex *v4;
    int v5;
    int v6;
    int v7;
    clip_vertex *v8;
    int v9;
    int v10;
    int v11;
    int v12;
    unsigned int v13;
    unsigned int v14;
    clip_vertex *v15;
    unsigned int v16;
    unsigned int v17;
    unsigned int v18;
    int v19;
    unsigned int v20;
    unsigned int v21;
    clip_vertex *v22;
    unsigned int v23;
    unsigned int v24;
    unsigned int v25;
    int v26;
    unsigned int v27;
    unsigned int v28;
    clip_vertex *v29;
    unsigned int v30;
    unsigned int v31;
    unsigned int v32;
    int v33;
    clip_vertex *v34;
    unsigned int v35;
    unsigned int v36;
    char *v37;
    int v38;
    float v39;
    float v40;
    float v41;
    int v42;
    int v43;
    int v44;
    for (; it != end_it; it += 3) {
        vi0 = *it;
        vi2 = it[2];
        vi1 = it[1];
        out0 = arg.in.outcode[vi0];
        out2 = arg.in.outcode[vi2];
        out1 = arg.in.outcode[vi1];
        if (!((out2 & out0) & out1)) {
            if (((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) * ((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) + (((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) * ((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) + ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x)) * ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x))) >= -1e-05f && ((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) * ((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) + (((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) * ((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) + ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x)) * ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x))) <= 1e-05f) {
                v1 = false;
            } else {
                v1 = -((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) / ((((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) * ((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) + (((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) * ((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) + ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x)) * ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x)))) * xrsqrt(((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) * ((iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi0].y) - (iv[vi2].x - iv[vi0].x) * (iv[vi1].y - iv[vi0].y)) + (((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) * ((iv[vi1].y - iv[vi0].y) * (iv[vi2].z - iv[vi0].z) - (iv[vi2].y - iv[vi0].y) * (iv[vi1].z - iv[vi0].z)) + ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x)) * ((iv[vi1].z - iv[vi0].z) * (iv[vi2].x - iv[vi0].x) - (iv[vi2].z - iv[vi0].z) * (iv[vi1].x - iv[vi0].x))))) < 0.3f;
            }
            if (!v1) {
                out_union = (out2 | out0) | out1;
                if (!out_union) {
                    for (vi = 0; vi < 3; vi++) {
                        out_union = it[vi];
                        if (used[out_union] != 65535) {
                            ot[vi] = used[out_union];
                        } else {
                            ov->index[0] = it[vi];
                            ov->count = 1;
                            v2 = (int)ov - (int)arg.out.vert;
                            ot[vi] = v2 / 16;
                            used[out_union] = v2 / 16;
                            ov = (combo_vertex *)((char *)ov + 0x10);
                            ouv->x = du * (ux - iv[it[vi]].x) + su;
                            ouv->y = dv * (uy - iv[it[vi]].y) + sv;
                            ouv = (xVec2 *)((char *)ouv + 0x8);
                        }
                    }
                    ot += 3;
                    if (ot >= end_ot || ov >= end_ov) {
                        break;
                    }
                } else {
                    cv_offset = 0;
                    vsize = 3;
                    cv->x = iv[vi0].x;
                    cv->y = iv[vi0].y;
                    cv->z = iv[vi0].z;
                    cv->prev = 2;
                    cv->next = 1;
                    cv->inner = cv_offset;
                    cv->clipped = cv_offset;
                    *(float *)((char *)cv + 0x10) = iv[vi1].x;
                    *(float *)((char *)cv + 0x14) = iv[vi1].y;
                    *(float *)((char *)cv + 0x18) = iv[vi1].z;
                    *(unsigned char *)((char *)cv + 0x1c) = cv_offset;
                    *(unsigned char *)((char *)cv + 0x1d) = 2;
                    *(unsigned char *)((char *)cv + 0x1f) = cv_offset;
                    *(unsigned char *)((char *)cv + 0x1e) = cv_offset;
                    *(float *)((char *)cv + 0x20) = iv[vi2].x;
                    *(float *)((char *)cv + 0x24) = iv[vi2].y;
                    *(float *)((char *)cv + 0x28) = iv[vi2].z;
                    *(unsigned char *)((char *)cv + 0x2c) = 1;
                    *(unsigned char *)((char *)cv + 0x2d) = cv_offset;
                    *(unsigned char *)((char *)cv + 0x2f) = cv_offset;
                    *(unsigned char *)((char *)cv + 0x2e) = cv_offset;
                    if (out_union & 1) {
                        cv_offset ^= 16;
                        v3 = (void *)((char *)cv + 0x20);
                        v4 = &cv[cv_offset];
                        s0 = (clip_vertex *)v3;
                        for (vxy = cv; vxy != (xVec3 *)((char *)cv + 0x30); vxy = (xVec3 *)((char *)vxy + 0x10)) {
                            if (vxy->x > arg.in.box.lower.x) {
                                if (s0->x <= arg.in.box.lower.x) {
                                    v4->x = arg.in.box.lower.x;
                                    v4->y = (arg.in.box.lower.x - s0->x) / (vxy->x - s0->x) * (vxy->y - s0->y) + s0->y;
                                    v4->z = (arg.in.box.lower.x - s0->x) / (vxy->x - s0->x) * (vxy->z - s0->z) + s0->z;
                                    v4->prev = ((clip_vertex *)vxy)->prev;
                                    v4->next = s0->next;
                                    v4->clipped = 1;
                                    v4->inner = (((clip_vertex *)vxy)->inner | s0->inner) | (((clip_vertex *)vxy)->prev - s0->next + 4) % 3;
                                    v4 = (clip_vertex *)((char *)v4 + 0x10);
                                }
                                v4->x = vxy->x;
                                v4->y = vxy->y;
                                v4->z = vxy->z;
                                v4->prev = ((clip_vertex *)vxy)->prev;
                                v4->next = ((clip_vertex *)vxy)->next;
                                v4->clipped = ((clip_vertex *)vxy)->clipped;
                                v4->inner = ((clip_vertex *)vxy)->inner;
                                v4 = (clip_vertex *)((char *)v4 + 0x10);
                            } else if (s0->x > arg.in.box.lower.x) {
                                v4->x = arg.in.box.lower.x;
                                v4->y = (arg.in.box.lower.x - s0->x) / (vxy->x - s0->x) * (vxy->y - s0->y) + s0->y;
                                v4->z = (arg.in.box.lower.x - s0->x) / (vxy->x - s0->x) * (vxy->z - s0->z) + s0->z;
                                v4->prev = ((clip_vertex *)vxy)->prev;
                                v4->next = s0->next;
                                v4->clipped = 1;
                                v4->inner = (((clip_vertex *)vxy)->inner | s0->inner) | (((clip_vertex *)vxy)->prev - s0->next + 4) % 3;
                                v4 = (clip_vertex *)((char *)v4 + 0x10);
                            }
                            v3 = vxy;
                            s0 = (clip_vertex *)v3;
                        }
                        vsize = ((int)v4 - (int)&cv[cv_offset]) / 16;
                    }
                    if (out_union & 4) {
                        v5 = cv_offset << 4;
                        cv_offset ^= 16;
                        v6 = vsize - 1;
                        v7 = vsize << 4;
                        v8 = &cv[cv_offset];
                        v9 = (v6 << 4) + vsize;
                        for (vsize = (unsigned int)((char *)cv + v5), v10 = v9; vsize != vsize + v7; vsize += 16, v10 = v9) {
                            if (*(float *)((char *)vsize + 0x4) > arg.in.box.lower.y) {
                                if (*(float *)((char *)v10 + 0x4) <= arg.in.box.lower.y) {
                                    v8->y = arg.in.box.lower.y;
                                    v8->x = (arg.in.box.lower.y - *(float *)((char *)v10 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v10 + 0x4)) * (*(float *)vsize - *(float *)v10) + *(float *)v10;
                                    v8->z = (arg.in.box.lower.y - *(float *)((char *)v10 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v10 + 0x4)) * (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v10 + 0x8)) + *(float *)((char *)v10 + 0x8);
                                    v8->prev = *(unsigned char *)((char *)vsize + 0xc);
                                    v8->next = *(unsigned char *)((char *)v10 + 0xd);
                                    v8->clipped = 1;
                                    v8->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v10 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v10 + 0xd) + 4) % 3;
                                    v8 = (clip_vertex *)((char *)v8 + 0x10);
                                }
                                v8->x = *(float *)vsize;
                                v8->y = *(float *)((char *)vsize + 0x4);
                                v8->z = *(float *)((char *)vsize + 0x8);
                                v8->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v8->next = *(unsigned char *)((char *)vsize + 0xd);
                                v8->clipped = *(unsigned char *)((char *)vsize + 0xe);
                                v8->inner = *(unsigned char *)((char *)vsize + 0xf);
                                v8 = (clip_vertex *)((char *)v8 + 0x10);
                            } else if (*(float *)((char *)v10 + 0x4) > arg.in.box.lower.y) {
                                v8->y = arg.in.box.lower.y;
                                v8->x = (arg.in.box.lower.y - *(float *)((char *)v10 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v10 + 0x4)) * (*(float *)vsize - *(float *)v10) + *(float *)v10;
                                v8->z = (arg.in.box.lower.y - *(float *)((char *)v10 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v10 + 0x4)) * (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v10 + 0x8)) + *(float *)((char *)v10 + 0x8);
                                v8->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v8->next = *(unsigned char *)((char *)v10 + 0xd);
                                v8->clipped = 1;
                                v8->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v10 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v10 + 0xd) + 4) % 3;
                                v8 = (clip_vertex *)((char *)v8 + 0x10);
                            }
                            v9 = vsize;
                            v11 = vsize + v7;
                        }
                        vsize = ((int)v8 - (int)&cv[cv_offset]) / 16;
                    }
                    if (out_union & 16) {
                        v12 = cv_offset << 4;
                        cv_offset ^= 16;
                        v13 = vsize - 1;
                        v14 = vsize << 4;
                        v15 = &cv[cv_offset];
                        v16 = (v13 << 4) + vsize;
                        for (vsize = (unsigned int)((char *)cv + v12), v17 = v16; vsize != vsize + v14; vsize += 16, v17 = v16) {
                            if (*(float *)((char *)vsize + 0x8) > arg.in.box.lower.z) {
                                if (*(float *)((char *)v17 + 0x8) <= arg.in.box.lower.z) {
                                    v15->z = arg.in.box.lower.z;
                                    v15->x = (arg.in.box.lower.z - *(float *)((char *)v17 + 0x8)) / (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v17 + 0x8)) * (*(float *)vsize - *(float *)v17) + *(float *)v17;
                                    v15->y = (arg.in.box.lower.z - *(float *)((char *)v17 + 0x8)) / (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v17 + 0x8)) * (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v17 + 0x4)) + *(float *)((char *)v17 + 0x4);
                                    v15->prev = *(unsigned char *)((char *)vsize + 0xc);
                                    v15->next = *(unsigned char *)((char *)v17 + 0xd);
                                    v15->clipped = 1;
                                    v15->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v17 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v17 + 0xd) + 4) % 3;
                                    v15 = (clip_vertex *)((char *)v15 + 0x10);
                                }
                                v15->x = *(float *)vsize;
                                v15->y = *(float *)((char *)vsize + 0x4);
                                v15->z = *(float *)((char *)vsize + 0x8);
                                v15->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v15->next = *(unsigned char *)((char *)vsize + 0xd);
                                v15->clipped = *(unsigned char *)((char *)vsize + 0xe);
                                v15->inner = *(unsigned char *)((char *)vsize + 0xf);
                                v15 = (clip_vertex *)((char *)v15 + 0x10);
                            } else if (*(float *)((char *)v17 + 0x8) > arg.in.box.lower.z) {
                                v15->z = arg.in.box.lower.z;
                                v15->x = (arg.in.box.lower.z - *(float *)((char *)v17 + 0x8)) / (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v17 + 0x8)) * (*(float *)vsize - *(float *)v17) + *(float *)v17;
                                v15->y = (arg.in.box.lower.z - *(float *)((char *)v17 + 0x8)) / (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v17 + 0x8)) * (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v17 + 0x4)) + *(float *)((char *)v17 + 0x4);
                                v15->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v15->next = *(unsigned char *)((char *)v17 + 0xd);
                                v15->clipped = 1;
                                v15->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v17 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v17 + 0xd) + 4) % 3;
                                v15 = (clip_vertex *)((char *)v15 + 0x10);
                            }
                            v16 = vsize;
                            v18 = vsize + v14;
                        }
                        vsize = ((int)v15 - (int)&cv[cv_offset]) / 16;
                    }
                    if (out_union & 2) {
                        v19 = cv_offset << 4;
                        cv_offset ^= 16;
                        v20 = vsize - 1;
                        v21 = vsize << 4;
                        v22 = &cv[cv_offset];
                        v23 = (v20 << 4) + vsize;
                        for (vsize = (unsigned int)((char *)cv + v19), v24 = v23; vsize != vsize + v21; vsize += 16, v24 = v23) {
                            if (*(float *)vsize < arg.in.box.upper.x) {
                                if (*(float *)v24 >= arg.in.box.upper.x) {
                                    v22->x = arg.in.box.upper.x;
                                    v22->y = (arg.in.box.upper.x - *(float *)v24) / (*(float *)vsize - *(float *)v24) * (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v24 + 0x4)) + *(float *)((char *)v24 + 0x4);
                                    v22->z = (arg.in.box.upper.x - *(float *)v24) / (*(float *)vsize - *(float *)v24) * (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v24 + 0x8)) + *(float *)((char *)v24 + 0x8);
                                    v22->prev = *(unsigned char *)((char *)vsize + 0xc);
                                    v22->next = *(unsigned char *)((char *)v24 + 0xd);
                                    v22->clipped = 1;
                                    v22->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v24 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v24 + 0xd) + 4) % 3;
                                    v22 = (clip_vertex *)((char *)v22 + 0x10);
                                }
                                v22->x = *(float *)vsize;
                                v22->y = *(float *)((char *)vsize + 0x4);
                                v22->z = *(float *)((char *)vsize + 0x8);
                                v22->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v22->next = *(unsigned char *)((char *)vsize + 0xd);
                                v22->clipped = *(unsigned char *)((char *)vsize + 0xe);
                                v22->inner = *(unsigned char *)((char *)vsize + 0xf);
                                v22 = (clip_vertex *)((char *)v22 + 0x10);
                            } else if (*(float *)v24 < arg.in.box.upper.x) {
                                v22->x = arg.in.box.upper.x;
                                v22->y = (arg.in.box.upper.x - *(float *)v24) / (*(float *)vsize - *(float *)v24) * (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v24 + 0x4)) + *(float *)((char *)v24 + 0x4);
                                v22->z = (arg.in.box.upper.x - *(float *)v24) / (*(float *)vsize - *(float *)v24) * (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v24 + 0x8)) + *(float *)((char *)v24 + 0x8);
                                v22->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v22->next = *(unsigned char *)((char *)v24 + 0xd);
                                v22->clipped = 1;
                                v22->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v24 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v24 + 0xd) + 4) % 3;
                                v22 = (clip_vertex *)((char *)v22 + 0x10);
                            }
                            v23 = vsize;
                            v25 = vsize + v21;
                        }
                        vsize = ((int)v22 - (int)&cv[cv_offset]) / 16;
                    }
                    if (out_union & 8) {
                        v26 = cv_offset << 4;
                        cv_offset ^= 16;
                        v27 = vsize - 1;
                        v28 = vsize << 4;
                        v29 = &cv[cv_offset];
                        v30 = (v27 << 4) + vsize;
                        for (vsize = (unsigned int)((char *)cv + v26), v31 = v30; vsize != vsize + v28; vsize += 16, v31 = v30) {
                            if (*(float *)((char *)vsize + 0x4) < arg.in.box.upper.y) {
                                if (*(float *)((char *)v31 + 0x4) >= arg.in.box.upper.y) {
                                    v29->y = arg.in.box.upper.y;
                                    v29->x = (arg.in.box.upper.y - *(float *)((char *)v31 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v31 + 0x4)) * (*(float *)vsize - *(float *)v31) + *(float *)v31;
                                    v29->z = (arg.in.box.upper.y - *(float *)((char *)v31 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v31 + 0x4)) * (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v31 + 0x8)) + *(float *)((char *)v31 + 0x8);
                                    v29->prev = *(unsigned char *)((char *)vsize + 0xc);
                                    v29->next = *(unsigned char *)((char *)v31 + 0xd);
                                    v29->clipped = 1;
                                    v29->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v31 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v31 + 0xd) + 4) % 3;
                                    v29 = (clip_vertex *)((char *)v29 + 0x10);
                                }
                                v29->x = *(float *)vsize;
                                v29->y = *(float *)((char *)vsize + 0x4);
                                v29->z = *(float *)((char *)vsize + 0x8);
                                v29->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v29->next = *(unsigned char *)((char *)vsize + 0xd);
                                v29->clipped = *(unsigned char *)((char *)vsize + 0xe);
                                v29->inner = *(unsigned char *)((char *)vsize + 0xf);
                                v29 = (clip_vertex *)((char *)v29 + 0x10);
                            } else if (*(float *)((char *)v31 + 0x4) < arg.in.box.upper.y) {
                                v29->y = arg.in.box.upper.y;
                                v29->x = (arg.in.box.upper.y - *(float *)((char *)v31 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v31 + 0x4)) * (*(float *)vsize - *(float *)v31) + *(float *)v31;
                                v29->z = (arg.in.box.upper.y - *(float *)((char *)v31 + 0x4)) / (*(float *)((char *)vsize + 0x4) - *(float *)((char *)v31 + 0x4)) * (*(float *)((char *)vsize + 0x8) - *(float *)((char *)v31 + 0x8)) + *(float *)((char *)v31 + 0x8);
                                v29->prev = *(unsigned char *)((char *)vsize + 0xc);
                                v29->next = *(unsigned char *)((char *)v31 + 0xd);
                                v29->clipped = 1;
                                v29->inner = (*(unsigned char *)((char *)vsize + 0xf) | *(unsigned char *)((char *)v31 + 0xf)) | (*(unsigned char *)((char *)vsize + 0xc) - *(unsigned char *)((char *)v31 + 0xd) + 4) % 3;
                                v29 = (clip_vertex *)((char *)v29 + 0x10);
                            }
                            v30 = vsize;
                            v32 = vsize + v28;
                        }
                        vsize = ((int)v29 - (int)&cv[cv_offset]) / 16;
                    }
                    if (out_union & 32) {
                        v33 = cv_offset << 4;
                        cv_offset ^= 16;
                        v34 = &cv[cv_offset];
                        v35 = ((vsize - 1) << 4) + (int)((char *)cv + v33);
                        v36 = v35;
                        for (v37 = ((char *)cv + v33); (unsigned int)v37 != (unsigned int)((int)((char *)cv + v33) + (vsize << 4)); v37 += 16) {
                            if (*(float *)((char *)v37 + 0x8) < arg.in.box.upper.z) {
                                if (*(float *)((char *)v36 + 0x8) >= arg.in.box.upper.z) {
                                    v34->z = arg.in.box.upper.z;
                                    v34->x = (arg.in.box.upper.z - *(float *)((char *)v36 + 0x8)) / (*(float *)((char *)v37 + 0x8) - *(float *)((char *)v36 + 0x8)) * (*(float *)v37 - *(float *)v36) + *(float *)v36;
                                    v34->y = (arg.in.box.upper.z - *(float *)((char *)v36 + 0x8)) / (*(float *)((char *)v37 + 0x8) - *(float *)((char *)v36 + 0x8)) * (*(float *)((char *)v37 + 0x4) - *(float *)((char *)v36 + 0x4)) + *(float *)((char *)v36 + 0x4);
                                    v34->prev = v37[12];
                                    v34->next = *(unsigned char *)((char *)v36 + 0xd);
                                    v34->clipped = 1;
                                    v34->inner = (v37[15] | *(unsigned char *)((char *)v36 + 0xf)) | (v37[12] - *(unsigned char *)((char *)v36 + 0xd) + 4) % 3;
                                    v34 = (clip_vertex *)((char *)v34 + 0x10);
                                }
                                v34->x = *(float *)v37;
                                v34->y = *(float *)((char *)v37 + 0x4);
                                v34->z = *(float *)((char *)v37 + 0x8);
                                v34->prev = v37[12];
                                v34->next = v37[13];
                                v34->clipped = v37[14];
                                v34->inner = v37[15];
                                v34 = (clip_vertex *)((char *)v34 + 0x10);
                            } else if (*(float *)((char *)v36 + 0x8) < arg.in.box.upper.z) {
                                v34->z = arg.in.box.upper.z;
                                v34->x = (arg.in.box.upper.z - *(float *)((char *)v36 + 0x8)) / (*(float *)((char *)v37 + 0x8) - *(float *)((char *)v36 + 0x8)) * (*(float *)v37 - *(float *)v36) + *(float *)v36;
                                v34->y = (arg.in.box.upper.z - *(float *)((char *)v36 + 0x8)) / (*(float *)((char *)v37 + 0x8) - *(float *)((char *)v36 + 0x8)) * (*(float *)((char *)v37 + 0x4) - *(float *)((char *)v36 + 0x4)) + *(float *)((char *)v36 + 0x4);
                                v34->prev = v37[12];
                                v34->next = *(unsigned char *)((char *)v36 + 0xd);
                                v34->clipped = 1;
                                v34->inner = (v37[15] | *(unsigned char *)((char *)v36 + 0xf)) | (v37[12] - *(unsigned char *)((char *)v36 + 0xd) + 4) % 3;
                                v34 = (clip_vertex *)((char *)v34 + 0x10);
                            }
                            v35 = (unsigned int)v37;
                            v36 = v35;
                        }
                        vsize = ((int)v34 - (int)&cv[cv_offset]) / 16;
                    }
                    rcv = &cv[cv_offset];
                    end_rcv = &rcv[vsize];
                    poly_vert_index = (int *)&cv[cv_offset ^ 16];
                    pvi = poly_vert_index;
                    for (; rcv != end_rcv; rcv = (clip_vertex *)((char *)rcv + 0x10), pvi++) {
                        if (!rcv->clipped) {
                            if (used[*(unsigned short *)((int)(it + 3) - ((rcv->prev + rcv->next) << 1))] != 65535) {
                                *pvi = used[*(unsigned short *)((int)(it + 3) - ((rcv->prev + rcv->next) << 1))];
                            } else {
                                ov->index[0] = *(unsigned short *)((int)(it + 3) - ((rcv->prev + rcv->next) << 1));
                                ov->count = 1;
                                used[*(unsigned short *)((int)(it + 3) - ((rcv->prev + rcv->next) << 1))] = ((int)ov - (int)arg.out.vert) / 16;
                                v38 = (int)ov - (int)arg.out.vert;
                                *pvi = v38 / 16;
                                ov = (combo_vertex *)((char *)ov + 0x10);
                                ouv->x = du * (ux - rcv->x) + su;
                                ouv->y = dv * (uy - rcv->y) + sv;
                                ouv = (xVec2 *)((char *)ouv + 0x8);
                            }
                        } else {
                            if (!rcv->inner) {
                                ov->index[0] = it[rcv->prev];
                                ov->index[1] = it[rcv->next];
                                ov->count = 2;
                                if (fabsf((iv[it[rcv->next]].z - iv[ov->index[0]].z) * (iv[it[rcv->next]].z - iv[ov->index[0]].z) + ((iv[it[rcv->next]].x - iv[ov->index[0]].x) * (iv[it[rcv->next]].x - iv[ov->index[0]].x) + (iv[it[rcv->next]].y - iv[ov->index[0]].y) * (iv[it[rcv->next]].y - iv[ov->index[0]].y))) < 1e-06f) {
                                    v39 = 0.0f;
                                } else {
                                    v39 = ((iv[it[rcv->next]].z - iv[ov->index[0]].z) * (rcv->z - iv[ov->index[0]].z) + ((iv[it[rcv->next]].x - iv[ov->index[0]].x) * (rcv->x - iv[ov->index[0]].x) + (iv[it[rcv->next]].y - iv[ov->index[0]].y) * (rcv->y - iv[ov->index[0]].y))) / ((iv[it[rcv->next]].z - iv[ov->index[0]].z) * (iv[it[rcv->next]].z - iv[ov->index[0]].z) + ((iv[it[rcv->next]].x - iv[ov->index[0]].x) * (iv[it[rcv->next]].x - iv[ov->index[0]].x) + (iv[it[rcv->next]].y - iv[ov->index[0]].y) * (iv[it[rcv->next]].y - iv[ov->index[0]].y)));
                                }
                                ov->n = v39;
                            } else {
                                ov->index[0] = vi0;
                                ov->index[1] = vi1;
                                ov->index[2] = vi2;
                                ov->count = 3;
                                if (fabsf(((iv[vi1].z - iv[vi0].z) * (iv[vi1].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi1].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi1].y - iv[vi0].y))) * ((iv[vi2].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) - ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) * ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y)))) < 1e-06f) {
                                    if ((iv[vi1].z - iv[vi0].z) * (iv[vi1].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi1].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi1].y - iv[vi0].y)) > (iv[vi2].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) {
                                        if (fabsf((iv[vi1].z - iv[vi0].z) * (iv[vi1].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi1].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi1].y - iv[vi0].y))) < 1e-06f) {
                                            v40 = 0.0f;
                                        } else {
                                            v40 = ((iv[vi1].z - iv[vi0].z) * (rcv->z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (rcv->x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (rcv->y - iv[vi0].y))) / ((iv[vi1].z - iv[vi0].z) * (iv[vi1].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi1].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi1].y - iv[vi0].y)));
                                        }
                                        ov->n = v40;
                                        ov->m = 0.0f;
                                    } else {
                                        ov->n = 0.0f;
                                        if (fabsf((iv[vi2].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) < 1e-06f) {
                                            v41 = 0.0f;
                                        } else {
                                            v41 = ((iv[vi2].z - iv[vi0].z) * (rcv->z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (rcv->x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (rcv->y - iv[vi0].y))) / ((iv[vi2].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y)));
                                        }
                                        ov->m = v41;
                                    }
                                } else {
                                    ov->n = 1.0f / (((iv[vi1].z - iv[vi0].z) * (iv[vi1].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi1].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi1].y - iv[vi0].y))) * ((iv[vi2].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) - ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) * ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y)))) * (((iv[vi1].z - iv[vi0].z) * (rcv->z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (rcv->x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (rcv->y - iv[vi0].y))) * ((iv[vi2].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) - ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) * ((iv[vi2].z - iv[vi0].z) * (rcv->z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (rcv->x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (rcv->y - iv[vi0].y))));
                                    ov->m = 1.0f / (((iv[vi1].z - iv[vi0].z) * (iv[vi1].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi1].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi1].y - iv[vi0].y))) * ((iv[vi2].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) - ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) * ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y)))) * (((iv[vi2].z - iv[vi0].z) * (rcv->z - iv[vi0].z) + ((iv[vi2].x - iv[vi0].x) * (rcv->x - iv[vi0].x) + (iv[vi2].y - iv[vi0].y) * (rcv->y - iv[vi0].y))) * ((iv[vi1].z - iv[vi0].z) * (iv[vi1].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi1].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi1].y - iv[vi0].y))) - ((iv[vi1].z - iv[vi0].z) * (iv[vi2].z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (iv[vi2].x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (iv[vi2].y - iv[vi0].y))) * ((iv[vi1].z - iv[vi0].z) * (rcv->z - iv[vi0].z) + ((iv[vi1].x - iv[vi0].x) * (rcv->x - iv[vi0].x) + (iv[vi1].y - iv[vi0].y) * (rcv->y - iv[vi0].y))));
                                }
                            }
                            v42 = (int)ov - (int)arg.out.vert;
                            *pvi = v42 / 16;
                            ov = (combo_vertex *)((char *)ov + 0x10);
                            ouv->x = du * (ux - rcv->x) + su;
                            ouv->y = dv * (uy - rcv->y) + sv;
                            ouv = (xVec2 *)((char *)ouv + 0x8);
                        }
                    }
                    fan_center = (unsigned short)*poly_vert_index;
                    out_union = (unsigned int)(poly_vert_index + 1);
                    end_pvi = &poly_vert_index[vsize] + -1;
                    if ((unsigned int)out_union < (unsigned int)end_pvi) {
                        if ((int)((int)end_pvi - out_union + 3) / 4 > 8) {
                            v43 = 0;
                            if ((unsigned int)out_union <= (unsigned int)end_pvi) {
                                v44 = 1;
                                if (!(((int)end_pvi - out_union) & 0x80000000) && ((int)end_pvi - out_union + 3) & 0x80000000) {
                                    v44 = 0;
                                }
                                if (v44) {
                                    v43 = 1;
                                }
                            }
                            if (v43 && (unsigned int)out_union < (unsigned int)(end_pvi + -8)) {
                                for (vi_2 = 0; vi_2 < ((int)((char *)(end_pvi + -8) + 0x1f) - out_union) >> 5; vi_2++) {
                                    *ot = fan_center;
                                    ot[3] = fan_center;
                                    ot[6] = fan_center;
                                    ot[9] = fan_center;
                                    ot[12] = fan_center;
                                    ot[15] = fan_center;
                                    ot[18] = fan_center;
                                    ot[21] = fan_center;
                                    ot[1] = *(int *)out_union;
                                    ot[4] = *(int *)((char *)out_union + 0x4);
                                    ot[7] = *(int *)((char *)out_union + 0x8);
                                    ot[10] = *(int *)((char *)out_union + 0xc);
                                    ot[13] = *(int *)((char *)out_union + 0x10);
                                    ot[16] = *(int *)((char *)out_union + 0x14);
                                    ot[19] = *(int *)((char *)out_union + 0x18);
                                    ot[22] = *(int *)((char *)out_union + 0x1c);
                                    ot[2] = *(int *)((char *)out_union + 0x4);
                                    ot[5] = *(int *)((char *)out_union + 0x8);
                                    ot[8] = *(int *)((char *)out_union + 0xc);
                                    ot[11] = *(int *)((char *)out_union + 0x10);
                                    ot[14] = *(int *)((char *)out_union + 0x14);
                                    ot[17] = *(int *)((char *)out_union + 0x18);
                                    ot[20] = *(int *)((char *)out_union + 0x1c);
                                    ot[23] = *(int *)(out_union + 32);
                                    ot += 24;
                                }
                            }
                        }
                        for (i = 0; i < ((int)((char *)end_pvi + 0x3) - out_union) >> 2; i++) {
                            *ot = fan_center;
                            ot[1] = *(int *)out_union;
                            ot[2] = *(int *)(out_union + 4);
                            ot += 3;
                        }
                    }
                }
            }
        }
    }
    arg.out.tri_size = ((int)ot - (int)arg.out.tri) / 2 / 3;
    arg.out.vert_size = ((int)ov - (int)arg.out.vert) / 16;
}
}
#endif

#ifdef NON_MATCHING
// 0x80028170, size 0xA4, line 1573. Compiles, but does not match the original code.
namespace {
void remove_from_owner_group(decal_instance &a0) {
    owner_group_type *owner_group = a0.owner_group;
    if (!owner_group) {
        return;
    }
    a0.owner_group = 0;
    owner_group->size--;
    decal_instance *t1 = a0.group_prev;
    if (!t1) {
        owner_group->head = a0.group_next;
    } else {
        t1->group_next = a0.group_next;
    }
    decal_instance *t2 = a0.group_next;
    if (!t2) {
        owner_group->tail = a0.group_prev;
    } else {
        t2->group_prev = a0.group_prev;
    }
    if (owner_group->size > 0) {
        return;
    }
    int t3 = *(int *)((char *)owner_group - 0x4);
    int t4 = *(int *)((char *)owner_group - 0x8);
    *(int *)t3 = t4;
    *(int *)((char *)t4 + 0x4) = t3;
    *(node_base **)((char *)owner_group - 0x4) = owner_groups.stack;
    owner_groups.stack = (node_base *)((char *)owner_group + -0x8);
    owner_groups._size--;
}
}
#endif

#ifdef NON_MATCHING
// 0x80028220, size 0x140, line 1619. Compiles, but does not match the original code.
namespace {
void add_to_owner_group(decal_instance &a0, owner_group_type *a1) {
    if (!a1) {
        if (owner_groups._size != owner_groups._max_size) {
            node_base *t1 = owner_groups.stack;
            unsigned int t2 = a0.ec.owner;
            owner_groups.stack = t1->next;
            t1->prev = owner_groups.tail.prev;
            t1->next = &owner_groups.tail;
            owner_groups.tail.prev = t1;
            t1->prev->next = t1;
            node_base *t3 = owner_groups.tail.prev;
            owner_groups._size++;
            *(int *)((char *)t3 + 0x8) = t2;
            *(int *)((char *)t3 + 0xc) = 0;
            *(int *)((char *)t3 + 0x10) = 0;
            *(int *)((char *)t3 + 0x14) = 0;
            *(int *)((char *)t3 + 0x18) = 0;
            a0.owner_group = (owner_group_type *)((char *)t3 + 0x8);
            if (((char *)t3 + 0x8)) {
                if (*(int *)((char *)t3 + 0x10) < a0.ec.max_owned) {
                    *(int *)((char *)t3 + 0x10) = a0.ec.max_owned;
                }
                int t4 = *(int *)((char *)t3 + 0x18);
                if (!t4) {
                    *(int *)((char *)t3 + 0x14) = (int)&a0;
                    a0.group_prev = 0;
                } else {
                    a0.group_prev = (decal_instance *)t4;
                    *(int *)((char *)t4 + 0x8) = (int)&a0;
                }
                a0.group_next = 0;
                *(int *)((char *)t3 + 0x18) = (int)&a0;
                (*(int *)((char *)t3 + 0xc))++;
                if (*(int *)((char *)t3 + 0x10) > 0 && *(int *)((char *)t3 + 0xc) > *(int *)((char *)t3 + 0x10)) {
                    int t5 = *(int *)((char *)t3 + 0x14);
                    remove_from_owner_group(*(decal_instance *)t5);
                    *(int *)((char *)t5 + 0x10) &= -67;
                    if (*(float *)((char *)t5 + 0x28) > 1.0f) {
                        *(float *)((char *)t5 + 0x78) = *(float *)((char *)t5 + 0x28);
                    }
                }
            }
        }
    } else {
        a0.owner_group = a1;
        if (a1) {
            if (a1->max_size < a0.ec.max_owned) {
                a1->max_size = a0.ec.max_owned;
            }
            decal_instance *t6 = a1->tail;
            if (!t6) {
                a1->head = &a0;
                a0.group_prev = 0;
            } else {
                a0.group_prev = t6;
                t6->group_next = &a0;
            }
            a0.group_next = 0;
            a1->tail = &a0;
            a1->size++;
            if (a1->max_size > 0 && a1->size > a1->max_size) {
                decal_instance *t7 = a1->head;
                remove_from_owner_group(*t7);
                t7->ec.flags &= -67;
                if (t7->ec.accel_aging > 1.0f) {
                    t7->age_rate = t7->ec.accel_aging;
                }
            }
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x80028360, size 0x3AC, line 1749. Compiles, but does not match the original code.
namespace {
void refresh_decal(decal_instance &decal) {
    _xMat3x2 scalemat;
    _xMat3x2 concat;
    int t3;
    unsigned int t5;
    float t6;
    int t4;
    int currFrame;
    int t1;
    unsigned int t2;
    float n1;
    float n2;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    if (decal.ec.flags & 0x20000) {
        if (decal.ec.animRows > 1 || decal.ec.animCols > 1) {
            if (0.0f != decal.ec.animTime && decal.animation_age != 0.0f) {
                t1 = decal.lastFrame;
                currFrame = t1;
            } else {
                t2 = decal.startFrame + (int)(decal.ec.fps * decal.animation_age) - (decal.startFrame + (int)(decal.ec.fps * decal.animation_age)) / (decal.ec.animCols * decal.ec.animRows) * (decal.ec.animCols * decal.ec.animRows);
                decal.lastFrame = t2;
                currFrame = t2;
            }
            n1 = 1.0f - (float)(currFrame / decal.ec.animCols + 1) / (float)decal.ec.animRows;
            n2 = (float)(currFrame - currFrame / decal.ec.animCols * decal.ec.animCols + 1) / (float)decal.ec.animCols;
            decal.uvmat.pos.y = n1;
            decal.uvmat.pos.x = n2;
        }
        if (decal.ec.curve) {
            decal.ec.curve->eval_linear(decal.animation_age * decal.time_scale + decal.time_start, (float *)&decal.ani);
            t3 = decal.ec.flags & 8;
            t4 = decal.ec.flags & 0xfffbffff;
            decal.ec.flags = t4;
            if (t3) {
                if (decal.ec.blend_mode == 2) {
                    t5 = (((((int)(255.0f * decal.ani.b + 0.5f) & 255) << 8) & 0xffffff00) | (((int)(255.0f * decal.ani.a + 0.5f) & 0xff))) | (((((int)(255.0f * decal.ani.g + 0.5f) & 255) << 16) & 0xffffff) | (((int)(255.0f * decal.ani.r + 0.5f) & 0xff) << 24));
                    decal.color.rgbaU32 = t5;
                    if (!t5) {
                        decal.ec.flags = t4 | 0x40000;
                    }
                } else {
                    t6 = 255.0f * decal.ani.a + 0.5f;
                    decal.color.rgbaU32 = ((decal.color.rgbaU32 & 0xffffff00) & 0xffffff00) | (((int)t6 & 0xff));
                    if (!(unsigned char)(((decal.color.rgbaU32 & 0xffffff00) & 0xffffff00) | (((int)t6 & 0xff)))) {
                        decal.ec.flags = t4 | 0x40000;
                    } else {
                        decal.color.rgbaU32 = (((((int)(255.0f * decal.ani.b + 0.5f) & 255) << 8) & 0xffffff00) | (((int)t6 & 0xff))) | (((((int)(255.0f * decal.ani.g + 0.5f) & 255) << 16) & 0xffffff) | (((int)(255.0f * decal.ani.r + 0.5f) & 0xff) << 24));
                    }
                }
            }
            if (decal.ec.flags & 16) {
                if (decal.ani.scale_x >= -1e-05f && decal.ani.scale_x <= 1e-05f) {
                    decal.ec.flags = decal.ec.flags | 0x40000;
                } else {
                    if (decal.ani.scale_y >= -1e-05f && decal.ani.scale_y <= 1e-05f) {
                        decal.ec.flags = decal.ec.flags | 0x40000;
                    } else {
                        n3 = 1.0f / decal.ani.scale_x;
                        n4 = 1.0f / decal.ani.scale_y;
                        n5 = 0.5f * (1.0f - 1.0f / decal.ani.scale_x);
                        n6 = 0.5f * (1.0f - 1.0f / decal.ani.scale_y);
                        n7 = decal.uvmat.right.x * (1.0f / decal.ani.scale_x) + decal.uvmat.right.y * 0.0f;
                        scalemat.right.x = n3;
                        scalemat.right.y = 0.0f;
                        scalemat.up.x = 0.0f;
                        scalemat.up.y = n4;
                        scalemat.pos.x = n5;
                        scalemat.pos.y = n6;
                        concat.right.x = n7;
                    }
                }
            }
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x80028710, size 0x44C, line 1843. Compiles, but does not match the original code.
namespace {
decal_instance *create_decal(const xDecal::emit_context &a0, const xMat4x3 *a1, owner_group_type *a2) {
    int t1 = decals_used;
    decal_instance *v1;
    if (t1 >= 192) {
        v1 = 0;
    } else {
        decals_used++;
        decals_sorted = false;
        v1 = &decals[t1];
    }
    if (!v1) {
        return 0;
    }
    v1->ec.owner = a0.owner;
    v1->ec.flags = a0.flags;
    v1->ec.priority = a0.priority;
    v1->ec.max_owned = a0.max_owned;
    v1->ec.hard_max_owned = a0.hard_max_owned;
    v1->ec.life = a0.life;
    v1->ec.pause_time = a0.pause_time;
    v1->ec.accel_aging = a0.accel_aging;
    v1->ec.max_dist = a0.max_dist;
    v1->ec.lod_dist = a0.lod_dist;
    v1->ec.size = a0.size;
    v1->ec.blend_mode = a0.blend_mode;
    v1->ec.entity = a0.entity;
    v1->ec.uv[0] = a0.uv[0];
    v1->ec.uv[1] = a0.uv[1];
    v1->ec.animRows = a0.animRows;
    v1->ec.animCols = a0.animCols;
    v1->ec.fps = a0.fps;
    v1->ec.animTime = a0.animTime;
    v1->ec.randomStart = a0.randomStart;
    v1->ec.curve = a0.curve;
    int v2 = order_current_place + 1;
    order_current_place = v2;
    if (v2 >= 192) {
        v2 = 0;
        order_current_place = v2;
    }
    v1->order = v2;
    v1->driver = (xMat4x3 *)a1;
    v1->entity = a0.entity;
    v1->color.rgbaU32 = g_WHITE.rgbaU32;
    v1->age = 0.0f;
    v1->animation_age = 0.0f;
    v1->age_rate = 1.0f;
    v1->driver_ent = 0;
    v1->conv_translation = 0.0f;
    if (a0.animRows > 1 || a0.animCols > 1) {
        v1->ec.flags |= 0x20000;
        if (a0.randomStart) {
            int t2 = xRandNS::left;
            xRandNS::left--;
            if (!xRandNS::left) {
                unsigned int *v3 = state;
                xRandNS::left = 624;
                int v4 = 228;
                next = v3;
                while ((v4 = v4 - 1) != 0) {
                    *v3 = v3[397] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
                    v3++;
                }
                int v5 = 397;
                while ((v5 = v5 - 1) != 0) {
                    *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
                    v3++;
                }
                *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t3 = next;
            next++;
            v1->startFrame = ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)) % (a0.animRows * a0.animCols);
        } else {
            v1->startFrame = 0;
        }
    }
    v1->uvmat.pos.x = 0.0f;
    v1->uvmat.pos.y = 0.0f;
    if (!(int)a0.animCols) {
        v1->uvmat.right.x = 1.0f;
        v1->uvmat.right.y = 0.0f;
    } else {
        v1->uvmat.right.x = -1.0f / (float)a0.animCols;
        v1->uvmat.right.y = 0.0f;
    }
    if (!(int)a0.animRows) {
        v1->uvmat.up.x = 0.0f;
        v1->uvmat.up.y = 1.0f;
    } else {
        v1->uvmat.up.x = 0.0f;
        v1->uvmat.up.y = 1.0f / (float)a0.animRows;
    }
    if (!(int)a0.owner) {
        v1->owner_group = 0;
        v1->group_next = 0;
        v1->group_prev = 0;
    } else {
        add_to_owner_group(*v1, a2);
    }
    if (v1->ec.curve) {
        v1->ec.flags |= 0x20000;
        float anistart = v1->ec.curve->curve->t;
        v1->time_start = anistart;
        v1->time_scale = (*(float *)((char *)v1->ec.curve->curve + ((v1->ec.curve->_nodes - 1) * ((v1->ec.curve->_values << 2) + 4))) - anistart) / v1->ec.life;
    }
    refresh_decal(*v1);
    return v1;
}
}
#endif

// 0x80028B60, size 0x68, line 1951
namespace {
int compare_decals(const void *a0, const void *a1) {
    decal_instance *d1 = (decal_instance *)((decal_instance *)a0)->owner_group;
    decal_instance *d2 = (decal_instance *)((decal_instance *)a1)->owner_group;
    if (d1->type != d2->type) {
        return d1->type - d2->type;
    }
    if (d1->blend_mode_id != d2->blend_mode_id) {
        return d1->blend_mode_id - d2->blend_mode_id;
    }
    if (d1->driver != d2->driver) {
        return ((int)d1->driver - (int)d2->driver) / 64;
    }
    return d1->order - d2->order;
}
}

#ifdef NON_MATCHING
// 0x80028BD0, size 0xC50, line 2135. Compiles, but does not match the original code.
namespace {
void intersect_env(intersect_env_params &arg) {
    xVec3 localCenter;
    *(float *)((char *)&localCenter + 0x4) = (arg.box.upper.y + arg.box.lower.y) * 0.5f;
    *((float *)&localCenter) = (arg.box.upper.x + arg.box.lower.x) * 0.5f;
    *(float *)((char *)&localCenter + 0x8) = (arg.box.upper.z + arg.box.lower.z) * 0.5f;
    xVec3 extents;
    extents.Sub(arg.box.upper, localCenter);
    xVec3 center;
    xMat4x3ToWorld(&center, arg.mat, &localCenter);
    xQuat quat;
    xQuatFromMat(&quat, arg.mat);
    float t1 = quat.s;
    float t2 = t1 * t1 + quat.v.dot(quat.v);
    if (1.0f == t2) {
        if (&quat != &quat) {
            quat.s = t1;
            quat.v.assign(quat.v.x, quat.v.y, quat.v.z);
        }
    } else if (0.0f == t2) {
        if (&quat != &quat) {
            quat.s = g_IQ.s;
            quat.v.assign(g_IQ.v.x, g_IQ.v.y, g_IQ.v.z);
        }
    } else {
        float t3 = xinvsqrt(t2);
        quat.s *= t3;
        quat.v.Scale(t3);
    }
    HavokPrimObj collBox;
    collBox.pRigidBody = 0;
    collBox.Create((hkpShapeType)5);
    float t4 = center.z;
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_merge00(center.x, center.y);
    tmp1.m_quad.m_b = ps_merge00(t4, 0.0f);
    float t5 = extents.z;
    hkVector4 tmp2;
    tmp2.m_quad.m_a = ps_merge00(extents.x, extents.y);
    tmp2.m_quad.m_b = ps_merge00(t5, 0.0f);
    collBox.SetBox(tmp1, tmp2);
    float t6 = quat.s;
    float t7 = quat.v.z;
    hkQuaternion tmp3;
    tmp3.m_vec.m_quad.m_a = ps_merge00(quat.v.x, quat.v.y);
    tmp3.m_vec.m_quad.m_b = ps_merge00(t7, t6);
    collBox.pRigidBody->setRotation(tmp3);
    int num = globals.sceneCur->baseCount[xDecal::bspTypeId];
    xBSP *bsp = (xBSP *)globals.sceneCur->baseList[xDecal::bspTypeId];
    int i;
    int out_intersect;
    hkpRigidBody *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    for (i = 0; i < num; i++) {
        hkpRigidBody *t8 = bsp->pRigidBody;
        v4 = t8;
        bsp = (xBSP *)((char *)bsp + 0xd0);
        if (v4) {
            hkArray<CollectedTriangle> collRecs;
            collRecs.m_data = 0;
            collRecs.m_size = 0;
            collRecs.m_capacityAndFlags = 0x80000000;
            if (v4) {
                if (xHavok_TestStaticCollision(&collBox.pRigidBody->m_collidable, v4, collRecs)) {
                    for (v5 = 0; v5 < collRecs.m_size; v5++) {
                        if (((const intersect_env_params &)arg).v < arg.endv) {
                            float t9 = *(float *)((char *)&collRecs.m_data[v5] + 0x14) - *(float *)((char *)&collRecs.m_data[v5] + 0x24);
                            float t10 = *(float *)((char *)&collRecs.m_data[v5] + 0x30) - *(float *)((char *)&collRecs.m_data[v5] + 0x20);
                            float t11 = *(float *)((char *)&collRecs.m_data[v5] + 0x38) - *(float *)((char *)&collRecs.m_data[v5] + 0x28);
                            float t12 = *(float *)((char *)&collRecs.m_data[v5] + 0x34) - *(float *)((char *)&collRecs.m_data[v5] + 0x24);
                            float t13 = (*(float *)((char *)&collRecs.m_data[v5] + 0x18) - *(float *)((char *)&collRecs.m_data[v5] + 0x28)) * t10;
                            xVec3 norm;
                            xVec3 v1;
                            xVec3 v2;
                            v1.Sub(*(const xVec3 *)collRecs.m_data[v5].verts, *(const xVec3 *)&collRecs.m_data[v5].verts[1]);
                            v2.Sub(*(const xVec3 *)&collRecs.m_data[v5].verts[2], *(const xVec3 *)&collRecs.m_data[v5].verts[1]);
                            norm.assign(t12 * v1.z - t9 * t11, t11 * v1.x - t13, t10 * v1.y - v1.x * t12);
                            if (fabsf((t10 * v1.y - v1.x * t12) * (t10 * v1.y - v1.x * t12) + ((t12 * v1.z - t9 * t11) * (t12 * v1.z - t9 * t11) + (t11 * v1.x - t13) * (t11 * v1.x - t13)) - 1.0f) <= 1e-05f) {
                                norm.assign(norm.x, norm.y, norm.z);
                            } else if (fabsf((t10 * v1.y - v1.x * t12) * (t10 * v1.y - v1.x * t12) + ((t12 * v1.z - t9 * t11) * (t12 * v1.z - t9 * t11) + (t11 * v1.x - t13) * (t11 * v1.x - t13))) <= 1e-05f) {
                                norm.assign(0.0f, 1.0f, 0.0f);
                            } else {
                                norm.Scale(xinvsqrt((t10 * v1.y - v1.x * t12) * (t10 * v1.y - v1.x * t12) + ((t12 * v1.z - t9 * t11) * (t12 * v1.z - t9 * t11) + (t11 * v1.x - t13) * (t11 * v1.x - t13))));
                            }
                            xVec3 *t14 = arg.v;
                            t14->assign(*(float *)((char *)&collRecs.m_data[v5] + 0x10), *(float *)((char *)&collRecs.m_data[v5] + 0x14), *(float *)((char *)&collRecs.m_data[v5] + 0x18));
                            float t15 = *(float *)((char *)&collRecs.m_data[v5] + 0x14);
                            float t16 = *(float *)((char *)&collRecs.m_data[v5] + 0x18);
                            xVec3 *t17 = arg.v;
                            ((xVec3 *)((char *)t17 + 0xc))->assign(*(float *)((char *)&collRecs.m_data[v5] + 0x20), *(float *)((char *)&collRecs.m_data[v5] + 0x24), *(float *)((char *)&collRecs.m_data[v5] + 0x28));
                            float t18 = *(float *)((char *)&collRecs.m_data[v5] + 0x24);
                            float t19 = *(float *)((char *)&collRecs.m_data[v5] + 0x28);
                            xVec3 *t20 = arg.v;
                            ((xVec3 *)((char *)t20 + 0x18))->assign(*(float *)((char *)&collRecs.m_data[v5] + 0x30), *(float *)((char *)&collRecs.m_data[v5] + 0x34), *(float *)((char *)&collRecs.m_data[v5] + 0x38));
                            float t21 = *(float *)((char *)&collRecs.m_data[v5] + 0x34);
                            float t22 = *(float *)((char *)&collRecs.m_data[v5] + 0x38);
                            xVec3 *t23 = arg.v;
                            xMat3x3RMulVec(t23, &arg.imat, t23);
                            t23->Add(arg.imat.pos);
                            xVec3 *t24 = arg.v;
                            xMat3x3RMulVec((xVec3 *)((char *)t24 + 0xc), &arg.imat, (const xVec3 *)((char *)t24 + 0xc));
                            ((xVec3 *)((char *)t24 + 0xc))->Add(arg.imat.pos);
                            xVec3 *t25 = arg.v;
                            xMat3x3RMulVec((xVec3 *)((char *)t25 + 0x18), &arg.imat, (const xVec3 *)((char *)t25 + 0x18));
                            ((xVec3 *)((char *)t25 + 0x18))->Add(arg.imat.pos);
                            if (((*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y)) + (((*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z)) + ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x))) >= -1e-05f && ((*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y)) + (((*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z)) + ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x))) <= 1e-05f) {
                                out_intersect = 0;
                            } else {
                                out_intersect = -((*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y)) / Math::sqrt(((*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y)) + (((*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x10) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x1c) - ((const intersect_env_params &)arg).v->y) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z)) + ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x)) * ((*(float *)((char *)((const intersect_env_params &)arg).v + 0x14) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0x18) - ((const intersect_env_params &)arg).v->x) - (*(float *)((char *)((const intersect_env_params &)arg).v + 0x20) - ((const intersect_env_params &)arg).v->z) * (*(float *)((char *)((const intersect_env_params &)arg).v + 0xc) - ((const intersect_env_params &)arg).v->x)))) < 0.3f;
                            }
                            if (!out_intersect) {
                                if (arg.v->x < arg.box.lower.x) {
                                    v6 = 0 | 1;
                                } else if (arg.v->x > arg.box.upper.x) {
                                    v6 = 0 | 2;
                                } else {
                                    v6 = 0;
                                }
                                if (arg.v->y < arg.box.lower.y) {
                                    v6 |= 4;
                                } else if (arg.v->y > arg.box.upper.y) {
                                    v6 |= 8;
                                }
                                if (arg.v->z < arg.box.lower.z) {
                                    v6 |= 16;
                                } else if (arg.v->z > arg.box.upper.z) {
                                    v6 |= 32;
                                }
                                *arg.outcode = v6;
                                if (*(float *)((char *)arg.v + 0xc) < arg.box.lower.x) {
                                    v7 = 0 | 1;
                                } else if (*(float *)((char *)arg.v + 0xc) > arg.box.upper.x) {
                                    v7 = 0 | 2;
                                } else {
                                    v7 = 0;
                                }
                                if (*(float *)((char *)arg.v + 0x10) < arg.box.lower.y) {
                                    v7 |= 4;
                                } else if (*(float *)((char *)arg.v + 0x10) > arg.box.upper.y) {
                                    v7 |= 8;
                                }
                                if (*(float *)((char *)arg.v + 0x14) < arg.box.lower.z) {
                                    v7 |= 16;
                                } else if (*(float *)((char *)arg.v + 0x14) > arg.box.upper.z) {
                                    v7 |= 32;
                                }
                                arg.outcode[1] = v7;
                                if (*(float *)((char *)arg.v + 0x18) < arg.box.lower.x) {
                                    v8 = 0 | 1;
                                } else if (*(float *)((char *)arg.v + 0x18) > arg.box.upper.x) {
                                    v8 = 0 | 2;
                                } else {
                                    v8 = 0;
                                }
                                if (*(float *)((char *)arg.v + 0x1c) < arg.box.lower.y) {
                                    v8 |= 4;
                                } else if (*(float *)((char *)arg.v + 0x1c) > arg.box.upper.y) {
                                    v8 |= 8;
                                }
                                if (*(float *)((char *)arg.v + 0x20) < arg.box.lower.z) {
                                    v8 |= 16;
                                } else if (*(float *)((char *)arg.v + 0x20) > arg.box.upper.z) {
                                    v8 |= 32;
                                }
                                arg.outcode[2] = v8;
                                if (!(arg.outcode[2] & (*arg.outcode & arg.outcode[1]))) {
                                    arg.v = (xVec3 *)((char *)arg.v + 0x24);
                                    arg.outcode += 3;
                                }
                            }
                        }
                    }
                }
            }
            if (&collRecs) {
                collRecs.releaseMemory();
                if (-1 > 0 && &collRecs) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&collRecs, 12, (HK_MEMORY_CLASS)0);
                }
            }
        }
    }
    collBox.Delete();
}
}
#endif

#ifdef NON_MATCHING
// 0x80029A80, size 0x734, line 2453. Compiles, but does not match the original code.
void xDecal::scene_enter() {
    void *t6;
    void *t13;
    void *t17;
    void *t23;
    void *t30;
    void *t34;
    void *t40;
    void *t47;
    void *t51;
    void *t57;
    void *t64;
    void *t1;
    void *t2;
    void *t19;
    void *t36;
    void *t53;
    Memory::GlobalHeapEnum t3;
    eMemMgrTag t4;
    void *t5;
    int t7;
    int t8;
    int t9;
    Memory::GlobalHeapEnum t10;
    eMemMgrTag t11;
    void *t12;
    int t14;
    int t15;
    int t16;
    int t18;
    int t20;
    int t21;
    void *t22;
    int t24;
    int t25;
    int t26;
    int t27;
    int t28;
    void *t29;
    int t31;
    int t32;
    int t33;
    int t35;
    int t37;
    int t38;
    void *t39;
    int t41;
    int t42;
    int t43;
    int t44;
    int t45;
    void *t46;
    int t48;
    int t49;
    int t50;
    int t52;
    int t54;
    int t55;
    void *t56;
    int t58;
    int t59;
    int t60;
    int t61;
    int t62;
    void *t63;
    int t65;
    int t66;
    int t67;
    int t68;
    int v1;
    int v2;
    int v3;
    int v6;
    unsigned int v7;
    int v4;
    unsigned int v5;
    t1 = (void *)&Debug::quaternionFormatter;
    t2 = Memory::AllocGlobalHeap(42240, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t3 = memWatermark.allocList.heap;
            t4 = memWatermark.allocList.memTag;
            t5 = Memory::AllocGlobalHeap(16, t3, t4, false);
            if (t5) {
                *(int *)((char *)t5 + 0x4) = 0;
                *(int *)((char *)t5 + 0x8) = 0;
                *(int *)((char *)t5 + 0xc) = -1;
            }
            t6 = (void *)&memWatermark;
            *(void **)((char *)*(int *)((char *)t6 + 0x10) + 0x4) = t5;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x10) + 0x4) + 0x8) = *(int *)((char *)t6 + 0x10);
            *(int *)((char *)t6 + 0x10) = *(int *)((char *)*(int *)((char *)t6 + 0x10) + 0x4);
            t7 = *(int *)((char *)t6 + 0x4) << 2;
            t8 = *(int *)((char *)t6 + 0x18);
            t9 = *(int *)((char *)t6 + 0x1c);
            *(void **)*(int *)((char *)t6 + 0x10) = Memory::AllocGlobalHeap(t7, (Memory::GlobalHeapEnum)t8, (eMemMgrTag)t9, false);
            *(int *)((char *)*(int *)((char *)t6 + 0x10) + 0xc) = 1;
        } else {
            t10 = memWatermark.allocList.heap;
            t11 = memWatermark.allocList.memTag;
            t12 = Memory::AllocGlobalHeap(16, t10, t11, false);
            if (t12) {
                *(int *)((char *)t12 + 0x4) = 0;
                *(int *)((char *)t12 + 0x8) = 0;
                *(int *)((char *)t12 + 0xc) = -1;
            }
            t13 = (void *)&memWatermark;
            *(void **)((char *)t13 + 0xc) = t12;
            t14 = *(int *)((char *)t13 + 0x18);
            t15 = *(int *)((char *)t13 + 0x4) << 2;
            t16 = *(int *)((char *)t13 + 0x1c);
            *(void **)*(int *)((char *)t13 + 0xc) = Memory::AllocGlobalHeap(t15, (Memory::GlobalHeapEnum)t14, (eMemMgrTag)t16, false);
            *(int *)((char *)*(int *)((char *)t13 + 0xc) + 0xc) = 0;
            *(int *)((char *)t13 + 0x10) = *(int *)((char *)t13 + 0xc);
        }
        memWatermark.allocList.blockCount++;
    }
    t17 = (void *)&memWatermark;
    t18 = *(int *)((char *)t17 + 0x8);
    (*(int *)((char *)t17 + 0x8))++;
    *(int *)((char *)*(int *)*(int *)((char *)t17 + 0x10) + ((*(int *)((char *)t17 + 0x8) - 1) % *(int *)((char *)t17 + 0x4)) * 4) = (int)t2;
    memset(t2, 0, 42240);
    *(void **)((char *)t1 + 0x3660) = t2;
    t19 = Memory::AllocGlobalHeap(768, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (*(int *)((char *)t17 + 0x8) == *(int *)((char *)t17 + 0x14) * *(int *)((char *)t17 + 0x4)) {
        if (*(int *)((char *)t17 + 0xc)) {
            t20 = *(int *)((char *)t17 + 0x18);
            t21 = *(int *)((char *)t17 + 0x1c);
            t22 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)t20, (eMemMgrTag)t21, false);
            if (t22) {
                *(int *)((char *)t22 + 0x4) = 0;
                *(int *)((char *)t22 + 0x8) = 0;
                *(int *)((char *)t22 + 0xc) = -1;
            }
            t23 = (void *)&memWatermark;
            *(void **)((char *)*(int *)((char *)t23 + 0x10) + 0x4) = t22;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)t23 + 0x10) + 0x4) + 0x8) = *(int *)((char *)t23 + 0x10);
            *(int *)((char *)t23 + 0x10) = *(int *)((char *)*(int *)((char *)t23 + 0x10) + 0x4);
            t24 = *(int *)((char *)t23 + 0x4) << 2;
            t25 = *(int *)((char *)t23 + 0x18);
            t26 = *(int *)((char *)t23 + 0x1c);
            *(void **)*(int *)((char *)t23 + 0x10) = Memory::AllocGlobalHeap(t24, (Memory::GlobalHeapEnum)t25, (eMemMgrTag)t26, false);
            *(int *)((char *)*(int *)((char *)t23 + 0x10) + 0xc) = 1;
        } else {
            t27 = *(int *)((char *)t17 + 0x18);
            t28 = *(int *)((char *)t17 + 0x1c);
            t29 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)t27, (eMemMgrTag)t28, false);
            if (t29) {
                *(int *)((char *)t29 + 0x4) = 0;
                *(int *)((char *)t29 + 0x8) = 0;
                *(int *)((char *)t29 + 0xc) = -1;
            }
            t30 = (void *)&memWatermark;
            *(void **)((char *)t30 + 0xc) = t29;
            t31 = *(int *)((char *)t30 + 0x18);
            t32 = *(int *)((char *)t30 + 0x4) << 2;
            t33 = *(int *)((char *)t30 + 0x1c);
            *(void **)*(int *)((char *)t30 + 0xc) = Memory::AllocGlobalHeap(t32, (Memory::GlobalHeapEnum)t31, (eMemMgrTag)t33, false);
            *(int *)((char *)*(int *)((char *)t30 + 0xc) + 0xc) = 0;
            *(int *)((char *)t30 + 0x10) = *(int *)((char *)t30 + 0xc);
        }
        memWatermark.allocList.blockCount++;
    }
    t34 = (void *)&memWatermark;
    t35 = *(int *)((char *)t34 + 0x8);
    (*(int *)((char *)t34 + 0x8))++;
    *(int *)((char *)*(int *)*(int *)((char *)t34 + 0x10) + ((*(int *)((char *)t34 + 0x8) - 1) % *(int *)((char *)t34 + 0x4)) * 4) = (int)t19;
    memset(t19, 0, 768);
    *(void **)((char *)t1 + 0x3664) = t19;
    t36 = Memory::AllocGlobalHeap(0x3ba00, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (*(int *)((char *)t34 + 0x8) == *(int *)((char *)t34 + 0x14) * *(int *)((char *)t34 + 0x4)) {
        if (*(int *)((char *)t34 + 0xc)) {
            t37 = *(int *)((char *)t34 + 0x18);
            t38 = *(int *)((char *)t34 + 0x1c);
            t39 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)t37, (eMemMgrTag)t38, false);
            if (t39) {
                *(int *)((char *)t39 + 0x4) = 0;
                *(int *)((char *)t39 + 0x8) = 0;
                *(int *)((char *)t39 + 0xc) = -1;
            }
            t40 = (void *)&memWatermark;
            *(void **)((char *)*(int *)((char *)t40 + 0x10) + 0x4) = t39;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)t40 + 0x10) + 0x4) + 0x8) = *(int *)((char *)t40 + 0x10);
            *(int *)((char *)t40 + 0x10) = *(int *)((char *)*(int *)((char *)t40 + 0x10) + 0x4);
            t41 = *(int *)((char *)t40 + 0x4) << 2;
            t42 = *(int *)((char *)t40 + 0x18);
            t43 = *(int *)((char *)t40 + 0x1c);
            *(void **)*(int *)((char *)t40 + 0x10) = Memory::AllocGlobalHeap(t41, (Memory::GlobalHeapEnum)t42, (eMemMgrTag)t43, false);
            *(int *)((char *)*(int *)((char *)t40 + 0x10) + 0xc) = 1;
        } else {
            t44 = *(int *)((char *)t34 + 0x18);
            t45 = *(int *)((char *)t34 + 0x1c);
            t46 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)t44, (eMemMgrTag)t45, false);
            if (t46) {
                *(int *)((char *)t46 + 0x4) = 0;
                *(int *)((char *)t46 + 0x8) = 0;
                *(int *)((char *)t46 + 0xc) = -1;
            }
            t47 = (void *)&memWatermark;
            *(void **)((char *)t47 + 0xc) = t46;
            t48 = *(int *)((char *)t47 + 0x18);
            t49 = *(int *)((char *)t47 + 0x4) << 2;
            t50 = *(int *)((char *)t47 + 0x1c);
            *(void **)*(int *)((char *)t47 + 0xc) = Memory::AllocGlobalHeap(t49, (Memory::GlobalHeapEnum)t48, (eMemMgrTag)t50, false);
            *(int *)((char *)*(int *)((char *)t47 + 0xc) + 0xc) = 0;
            *(int *)((char *)t47 + 0x10) = *(int *)((char *)t47 + 0xc);
        }
        memWatermark.allocList.blockCount++;
    }
    t51 = (void *)&memWatermark;
    t52 = *(int *)((char *)t51 + 0x8);
    (*(int *)((char *)t51 + 0x8))++;
    *(int *)((char *)*(int *)*(int *)((char *)t51 + 0x10) + ((*(int *)((char *)t51 + 0x8) - 1) % *(int *)((char *)t51 + 0x4)) * 4) = (int)t36;
    memset(t36, 0, 0x3ba00);
    *(void **)((char *)t1 + 0x3668) = t36;
    t53 = Memory::AllocGlobalHeap(7168, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (*(int *)((char *)t51 + 0x8) == *(int *)((char *)t51 + 0x14) * *(int *)((char *)t51 + 0x4)) {
        if (*(int *)((char *)t51 + 0xc)) {
            t54 = *(int *)((char *)t51 + 0x18);
            t55 = *(int *)((char *)t51 + 0x1c);
            t56 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)t54, (eMemMgrTag)t55, false);
            if (t56) {
                *(int *)((char *)t56 + 0x4) = 0;
                *(int *)((char *)t56 + 0x8) = 0;
                *(int *)((char *)t56 + 0xc) = -1;
            }
            t57 = (void *)&memWatermark;
            *(void **)((char *)*(int *)((char *)t57 + 0x10) + 0x4) = t56;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)t57 + 0x10) + 0x4) + 0x8) = *(int *)((char *)t57 + 0x10);
            *(int *)((char *)t57 + 0x10) = *(int *)((char *)*(int *)((char *)t57 + 0x10) + 0x4);
            t58 = *(int *)((char *)t57 + 0x4) << 2;
            t59 = *(int *)((char *)t57 + 0x18);
            t60 = *(int *)((char *)t57 + 0x1c);
            *(void **)*(int *)((char *)t57 + 0x10) = Memory::AllocGlobalHeap(t58, (Memory::GlobalHeapEnum)t59, (eMemMgrTag)t60, false);
            *(int *)((char *)*(int *)((char *)t57 + 0x10) + 0xc) = 1;
        } else {
            t61 = *(int *)((char *)t51 + 0x18);
            t62 = *(int *)((char *)t51 + 0x1c);
            t63 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)t61, (eMemMgrTag)t62, false);
            if (t63) {
                *(int *)((char *)t63 + 0x4) = 0;
                *(int *)((char *)t63 + 0x8) = 0;
                *(int *)((char *)t63 + 0xc) = -1;
            }
            t64 = (void *)&memWatermark;
            *(void **)((char *)t64 + 0xc) = t63;
            t65 = *(int *)((char *)t64 + 0x18);
            t66 = *(int *)((char *)t64 + 0x4) << 2;
            t67 = *(int *)((char *)t64 + 0x1c);
            *(void **)*(int *)((char *)t64 + 0xc) = Memory::AllocGlobalHeap(t66, (Memory::GlobalHeapEnum)t65, (eMemMgrTag)t67, false);
            *(int *)((char *)*(int *)((char *)t64 + 0xc) + 0xc) = 0;
            *(int *)((char *)t64 + 0x10) = *(int *)((char *)t64 + 0xc);
        }
        memWatermark.allocList.blockCount++;
    }
    t68 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t53;
    memset(t53, 0, 7168);
    *(void **)((char *)t1 + 0x36a4) = t53;
    *(int *)((char *)t1 + 0x368c) = 256;
    ((pool_list_base *)((char *)t1 + 0x3688))->reset(28);
    v1 = 0;
    v2 = 248;
    while (v1 < v2) {
        if (typeList[v1 + (v2 - v1) / 2].type == 0x49990000) {
            v3 = v1 + (v2 - v1) / 2;
            goto lab45_1;
        }
        if (typeList[v1 + (v2 - v1) / 2].type < 0x49990000) {
            v4 = v1 + (v2 - v1) / 2;
            v5 = typeList[v1 + (v2 - v1) / 2].type;
            v1 = v1 + (v2 - v1) / 2 + 1;
            v6 = v4;
            v7 = v5;
        } else {
            v6 = v1 + (v2 - v1) / 2;
            v7 = typeList[v1 + (v2 - v1) / 2].type;
        }
        if (v7 >= 0x49990000) {
            v2 = v6;
        }
    }
    v3 = -1;
    lab45_1:;
    *(int *)((char *)t1 + 0x365c) = v3;
    *(int *)((char *)t1 + 0x3678) = 0;
    xDecal::reset();
}
#endif

// 0x8002A1C0, size 0x8C, line 2469
// TODO: void xDecal::scene_exit()
//   locals: decal_instance *decal; decal_instance *end_decal

#ifdef NON_MATCHING
// 0x8002A250, size 0xDC, line 2476. Compiles, but does not match the original code.
static inline decal_instance *reset_l1(decal_instance *decal, decal_instance *end_decal) {
    for (; decal != end_decal; decal = (decal_instance *)((char *)decal + 0xdc)) {
        remove_from_owner_group(*decal);
        if (decal->type == 1) {
            immediate_mode_data *t1 = decal->data.immediate;
            t1->next = immediate_free;
            immediate_free = t1;
            immediate_used--;
        }
    }
    return decal;
}
static inline immediate_mode_data *reset_l2(immediate_mode_data *idata) {
    void *v1;
    for (; idata != (immediate_mode_data *)((char *)idata + 0x3b508); idata = (immediate_mode_data *)((char *)idata + 0x4f8)) {
        idata->next = (immediate_mode_data *)((char *)idata + 0x4f8);
        v1 = (void *)((char *)idata + 0x3b508);
    }
    return idata;
}
void xDecal::reset() {
    decal_instance *decal = decals;
    decal_instance *end_decal = &decal[decals_used];
    decal = reset_l1(decal, end_decal);
    immediate_mode_data *idata;
    idata = immediate_buffer;
    idata = reset_l2(idata);
    decal = 0;
    idata->next = (immediate_mode_data *)decal;
    immediate_free = immediate_buffer;
    immediate_used = (int)decal;
    owner_groups.reset(28);
    decals_used = (int)decal;
    decals_sorted = true;
}
#endif

// 0x8002A330, size 0x104, line 2498
void xDecal::update_conveyed_decal(decal_instance *a0, float a1) {
    zPlatform *driver_plat = (zPlatform *)a0->driver_ent;
    float platSpeed = driver_plat->plat_asset->cb.speed;
    a0->conv_translation = platSpeed * a1 + a0->conv_translation;
    if (((const decal_instance *)a0)->ec.flags & 256) {
        return;
    }
    if (platSpeed >= -1e-05f) {
        if (platSpeed <= 1e-05f) {
            return;
        }
    }
    float timeRemaining = 1e+38f;
    if (a0->type == 1) {
        if (platSpeed > 0.0f) {
            timeRemaining = (driver_plat->bound.sph.r - (a0->data.immediate->x_max + a0->conv_translation)) / platSpeed;
        } else {
            timeRemaining = (driver_plat->bound.box.box.lower.x - (a0->data.immediate->x_min + a0->conv_translation)) / platSpeed;
        }
    }
    if (timeRemaining <= 0.0f) {
        a0->age = 1.0f + a0->ec.life;
        return;
    }
    if (!(timeRemaining <= 0.5f)) {
        return;
    }
    a0->ec.flags = a0->ec.flags & -71 | 256;
    a0->age_rate = (a0->ec.life - a0->age) / timeRemaining;
}

#ifdef NON_MATCHING
// 0x8002A440, size 0x35C, line 2539. Compiles, but does not match the original code.
void xDecal::update(float dt) {
    void *t1 = (void *)&Debug::quaternionFormatter;
    float dt_mult;
    dt_mult = 1.0f;
    decal_instance *decal;
    decal_instance *end_decal = &decal[*(int *)((char *)(decal_instance *)t1 + 0x3678)];
    decal = (decal_instance *)*(int *)((char *)(decal_instance *)t1 + 0x3660);
    int v1;
    int i;
    for (; end_decal != decal; decal = (decal_instance *)((char *)decal + 0xdc)) {
        xEnt *t2 = decal->driver_ent;
        v1 = 0;
        if (t2 && t2->baseType == 0x49880000 && t2->subType == 3) {
            v1 = 1;
        }
        if (v1) {
            xDecal::update_conveyed_decal(decal, dt);
        }
        decal->animation_age = dt_mult * (dt * decal->age_rate) + decal->animation_age;
        if (decal->ec.flags & 64 && decal->animation_age > decal->ec.pause_time) {
            decal->animation_age = decal->ec.pause_time;
        }
        int t3 = decal->ec.flags;
        if (t3 & 2) {
            refresh_decal(*decal);
        } else if (!(t3 & 64) || decal->age < decal->ec.pause_time) {
            decal->age = dt_mult * (dt * decal->age_rate) + decal->age;
            if (decal->ec.flags & 64 && decal->age > decal->ec.pause_time) {
                decal->age = decal->ec.pause_time;
            }
            float t4 = decal->age;
            float t5 = decal->ec.life;
            if (t4 > t5) {
                if (decal->ec.flags & 4) {
                    decal->age -= t5;
                    refresh_decal(*decal);
                } else {
                    remove_from_owner_group(*decal);
                    if (decal->type == 1) {
                        decal->data.immediate->next = (immediate_mode_data *)*(int *)((char *)(decal_instance *)t1 + 0x366c);
                        *(immediate_mode_data **)((char *)(decal_instance *)t1 + 0x366c) = decal->data.immediate;
                        (*(int *)((char *)(decal_instance *)t1 + 0x3670))--;
                    }
                    int t6 = *(int *)((char *)(decal_instance *)t1 + 0x3678);
                    (*(int *)((char *)(decal_instance *)t1 + 0x3678))--;
                    int t7 = *(int *)((char *)(decal_instance *)t1 + 0x3660) + *(int *)((char *)(decal_instance *)t1 + 0x3678) * 220;
                    if ((unsigned int)decal != (unsigned int)t7) {
                        decal->owner_group = (owner_group_type *)*(int *)t7;
                        decal->group_prev = (decal_instance *)*(int *)((char *)t7 + 0x4);
                        decal->group_next = (decal_instance *)*(int *)((char *)t7 + 0x8);
                        for (i = 0; i < 12; i++) {
                            decal->ec.owner = *(int *)((char *)(t7 + 8) + 0x4);
                            decal->ec.flags = *(int *)(t7 + 8 + 8);
                        }
                        decal->type = (decal_type)*(int *)((char *)t7 + 0x6c);
                        decal->age = *(float *)((char *)t7 + 0x70);
                        decal->animation_age = *(float *)((char *)t7 + 0x74);
                        decal->age_rate = *(float *)((char *)t7 + 0x78);
                        decal->driver_ent = (xEnt *)*(int *)((char *)t7 + 0x7c);
                        decal->driver = (xMat4x3 *)*(int *)((char *)t7 + 0x80);
                        decal->order = *(int *)((char *)t7 + 0x84);
                        decal->entity = (World::ImmediatePrototypeEntity *)*(int *)((char *)t7 + 0x88);
                        decal->time_start = *(float *)((char *)t7 + 0x8c);
                        decal->time_scale = *(float *)((char *)t7 + 0x90);
                        *(int *)((char *)decal + 0x94) = *(int *)((char *)t7 + 0x94);
                        *(int *)((char *)decal + 0x98) = *(int *)((char *)t7 + 0x98);
                        *(int *)((char *)decal + 0x9c) = *(int *)((char *)t7 + 0x9c);
                        *(int *)((char *)decal + 0xa0) = *(int *)((char *)t7 + 0xa0);
                        *(int *)((char *)decal + 0xa4) = *(int *)((char *)t7 + 0xa4);
                        *(int *)((char *)decal + 0xa8) = *(int *)((char *)t7 + 0xa8);
                        decal->color.rgbaU32 = *(int *)((char *)t7 + 0xac);
                        *(int *)((char *)decal + 0xb0) = *(int *)((char *)t7 + 0xb0);
                        *(int *)((char *)decal + 0xb4) = *(int *)((char *)t7 + 0xb4);
                        *(int *)((char *)decal + 0xb8) = *(int *)((char *)t7 + 0xb8);
                        *(int *)((char *)decal + 0xbc) = *(int *)((char *)t7 + 0xbc);
                        *(int *)((char *)decal + 0xc0) = *(int *)((char *)t7 + 0xc0);
                        *(int *)((char *)decal + 0xc4) = *(int *)((char *)t7 + 0xc4);
                        decal->startFrame = *(int *)((char *)t7 + 0xc8);
                        decal->lastFrame = *(int *)((char *)t7 + 0xcc);
                        decal->conv_translation = *(float *)((char *)t7 + 0xd0);
                        decal->blend_mode_id = *(int *)((char *)t7 + 0xd4);
                        decal->data.immediate = (immediate_mode_data *)*(int *)((char *)t7 + 0xd8);
                        owner_group_type *t8 = decal->owner_group;
                        if (t8) {
                            decal_instance *t9 = decal->group_prev;
                            if (!t9) {
                                t8->head = decal;
                            } else {
                                t9->group_next = decal;
                            }
                            decal_instance *t10 = decal->group_next;
                            if (!t10) {
                                decal->owner_group->tail = decal;
                            } else {
                                t10->group_prev = decal;
                            }
                        }
                    }
                    *(unsigned char *)((char *)(decal_instance *)t1 + 0x367c) = 0;
                    end_decal = (decal_instance *)((char *)end_decal + -0xdc);
                    decal = (decal_instance *)((char *)decal + -0xdc);
                }
            } else {
                refresh_decal(*decal);
            }
        }
    }
    xDecal::render_all();
}
#endif

// 0x8002A7A0, size 0x5DC, line 2607
// TODO: void xDecal::render_all()
//   locals: decal_instance *decal; decal_instance **it; decal_instance **end; decal_instance *prev_rendered; int i

#ifdef NON_MATCHING
// 0x8002C0E0, size 0xEC, line 2657. Compiles, but does not match the original code.
void xDecal::emit(const xDecal::emit_context &ec, const xMat4x3 &mat, int check_flags) {
    xBox box;
    float rx = 0.5f * ec.size.x;
    float ry = 0.5f * ec.size.y;
    box.lower.x = -rx;
    if (check_flags & 64) {
        xDecal::emit_env(ec, mat);
    }
    if (check_flags & 16) {
        int i = 0;
        for (; i < xglobals->players.numPlayers; i++) {
            if (!(xglobals->players.playerArray[i]->model->Flags & 1024) && xglobals->players.playerArray[i]->model->Flags & 1) {
                xDecal::emit(ec, mat, xglobals->players.playerArray[i]->model, &xglobals->players.playerArray[i]->model->Mat, true, xglobals->players.playerArray[i]);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8002C1D0, size 0xC04, line 2721. Compiles, but does not match the original code.
void xDecal::emit(const xDecal::emit_context &ec, const xMat4x3 &mat, const xModelInstance *a2, const xMat4x3 *model_mat, bool a4, xEnt *driver_ent) {
    void *v1;
    unsigned char *t6;
    int t3;
    unsigned char *t9;
    int t4;
    Graphics::Builder *t2;
    int t14;
    int t17;
    immediate_mode_data *t22;
    xVec3 *vert;
    int tri_size;
    int t7;
    unsigned char *t11;
    int t24;
    int t26;
    int t28;
    int t30;
    unsigned short *tempTri;
    Graphics::PrimitiveType type;
    unsigned char *temp_scratch;
    float ry;
    float rx;
    node_base *v2;
    int v3;
    Graphics::Builder **t1;
    Memory::StaticStackAllocator *t5;
    unsigned short *outPos;
    unsigned short i1;
    unsigned short i0;
    unsigned char flip;
    unsigned int v4;
    Memory::StaticStackAllocator *t8;
    int i;
    float v5;
    float v6;
    float v7;
    float v8;
    float v9;
    Memory::StaticStackAllocator *t10;
    Memory::StaticStackAllocator *t12;
    unsigned char *t13;
    Memory::StaticStackAllocator *t15;
    unsigned char *t16;
    Memory::StaticStackAllocator *t18;
    unsigned char *t19;
    int t20;
    int t21;
    int v10;
    unsigned int v11;
    unsigned int i2;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    unsigned int v17;
    unsigned int i3;
    int v18;
    decal_instance *decal;
    int v19;
    int t23;
    int i4;
    Memory::StaticStackAllocator *t25;
    Memory::StaticStackAllocator *t27;
    Memory::StaticStackAllocator *t29;
    Memory::StaticStackAllocator *t31;
    Memory::StaticStackAllocator *t32;
    Memory::StaticStackAllocator *t33;
    xMat4x3 mmat;
    xMat4x3 imat;
    if (decals_used < 192) {
        if (!(int)ec.owner) {
            v1 = 0;
        } else {
            for (v2 = owner_groups.head.next; v2 != &owner_groups.tail; v2 = v2->next) {
                if ((unsigned int)*(int *)((char *)v2 + 0x8) == ec.owner) {
                    v1 = (void *)((char *)v2 + 0x8);
                    goto lab9_1;
                }
            }
            v1 = 0;
            lab9_1:;
        }
        if (ec.hard_max_owned > 0 && v1 && (int)((Graphics::StaticBuilder *)v1)->type >= ec.hard_max_owned) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (!v3 && a2->modelProto) {
            t1 = a2->modelProto->modelProto.builders;
            t2 = *t1;
            if (!t2 || t2->type != 0x84208800) {
                return;
            }
            if (t2) {
                vert = (xVec3 *)((Graphics::StaticBuilder *)t2)->fixedVertexBuffers->buffer;
                tempTri = (unsigned short *)((Graphics::StaticBuilder *)t2)->indexBuffers;
                t3 = *(int *)((char *)tempTri + 0x10);
                t4 = ((Graphics::StaticBuilder *)t2)->geom.vertexCount;
                tri_size = ((Graphics::StaticBuilder *)t2)->geom.indexLods[0].primCount;
                t6 = NewArray<unsigned char>((Memory::ThreadStackEnum)0, (eMemMgrTag)0, (((tri_size << 2) - tri_size) << 1));
                type = ((Graphics::StaticBuilder *)t2)->geom.primType;
                if (!vert || !t6) {
                    return;
                }
                if (type == 144) {
                    memcpy(t6, (const void *)t3, tri_size * 6);
                } else if (type == 152) {
                    outPos = (unsigned short *)t6;
                    flip = 0;
                    i0 = *(unsigned short *)t3;
                    i1 = *(unsigned short *)((char *)t3 + 0x2);
                    for (v4 = t3 + 4; v4 != t3 + (((Graphics::StaticBuilder *)t2)->geom.indexLods[0].indexCount << 1); v4 += 2) {
                        if (*(unsigned short *)v4 >= t4) {
                            tri_size--;
                            flip = 0;
                            i0 = *(unsigned short *)((char *)v4 + 0x2);
                            i1 = *(unsigned short *)((char *)v4 + 0x4);
                            v4 += 6;
                        }
                        flip ^= 1;
                        if (flip & 1) {
                            *outPos = i0;
                            outPos[1] = i1;
                            outPos[2] = *(unsigned short *)v4;
                            outPos += 3;
                        } else {
                            *outPos = *(unsigned short *)v4;
                            outPos[1] = i1;
                            outPos[2] = i0;
                            outPos += 3;
                        }
                        i0 = i1;
                        i1 = *(unsigned short *)v4;
                    }
                }
                if (!vert || !t6) {
                    return;
                }
                mmat = *model_mat;
                xMat3x3Transpose(&imat, &mat);
                imat.pos.assign(-(imat.at.x * mat.pos.z + (imat.right.x * mat.pos.x + imat.up.x * mat.pos.y)), -(imat.at.y * mat.pos.z + (imat.right.y * mat.pos.x + imat.up.y * mat.pos.y)), -(imat.at.z * mat.pos.z + (imat.right.z * mat.pos.x + imat.up.z * mat.pos.y)));
                xMat3x3Mul(&mmat, model_mat, &imat);
                t7 = t4 * 12;
                xMat4x3ToWorld(&mmat.pos, &imat, &model_mat->pos);
                t9 = NewArray<unsigned char>((Memory::ThreadStackEnum)0, (eMemMgrTag)0, t7);
                if (t9) {
                    tempTri = (unsigned short *)vert;
                    for (i = 0; i < t4; i++) {
                        v5 = *(float *)((char *)tempTri + 0x4);
                        v6 = *(float *)tempTri;
                        v7 = mmat.right.y * *(float *)tempTri + mmat.up.y * *(float *)((char *)tempTri + 0x4);
                        v8 = mmat.right.x * *(float *)tempTri + mmat.up.x * *(float *)((char *)tempTri + 0x4);
                        v9 = *(float *)((char *)tempTri + 0x8);
                        tempTri += 6;
                        ((xVec3 *)((char *)t9 + i * 12))->assign(mmat.at.x * v9 + v8, mmat.at.y * v9 + v7, mmat.at.z * v9 + (mmat.right.z * v6 + mmat.up.z * v5));
                        ((xVec3 *)((char *)t9 + i * 12))->assign(mmat.at.x * v9 + v8 + mmat.pos.x, mmat.at.y * v9 + v7 + mmat.pos.y, mmat.at.z * v9 + (mmat.right.z * v6 + mmat.up.z * v5) + mmat.pos.z);
                    }
                    t10 = Memory::GetThreadStackAllocator();
                    t11 = t10->mark;
                    temp_scratch = t11 + 16384;
                    t10->mark = temp_scratch;
                    memset(t11, 0, 16384);
                    *(unsigned char **)((char *)t11 + 0x60) = t11 + 104;
                    *(unsigned char **)((char *)t11 + 0x10) = t11 + 616;
                    *(unsigned char **)((char *)t11 + 0x64) = t11 + 5736;
                    if (t4 <= 5120) {
                        *(unsigned char **)t11 = t6;
                        *(int *)((char *)t11 + 0x4) = tri_size;
                        *(unsigned char **)((char *)t11 + 0x8) = t9;
                        *(int *)((char *)t11 + 0xc) = t4;
                        *(float *)((char *)t11 + 0x2c) = ec.size.x;
                        *(float *)((char *)t11 + 0x30) = ec.size.y;
                        *(float *)((char *)t11 + 0x34) = ec.uv[0].x;
                        *(float *)((char *)t11 + 0x38) = ec.uv[0].y;
                        *(float *)((char *)t11 + 0x3c) = ec.uv[1].x;
                        *(float *)((char *)t11 + 0x40) = ec.uv[1].y;
                        rx = 0.5f * ec.size.x;
                        ry = 0.5f * ec.size.y;
                        ((xVec3 *)(t11 + 32))->assign(-rx, -ry, 0.0f);
                        ((xVec3 *)(t11 + 20))->assign(rx, ry, ec.max_dist);
                        *(int *)((char *)t11 + 0x4c) = ((tri_size << 3) + tri_size) / 8 + 100;
                        *(int *)((char *)t11 + 0x58) = ((t4 << 3) + t4) / 8 + 110;
                        t13 = NewArray<unsigned char>((Memory::ThreadStackEnum)0, (eMemMgrTag)0, ((((((tri_size << 3) + tri_size) / 8 + 100) << 2) - (((tri_size << 3) + tri_size) / 8 + 100)) << 1));
                        *(unsigned char **)((char *)t11 + 0x44) = t13;
                        t14 = *(int *)((char *)t11 + 0x58) << 4;
                        t16 = NewArray<unsigned char>((Memory::ThreadStackEnum)0, (eMemMgrTag)0, t14);
                        *(unsigned char **)((char *)t11 + 0x50) = t16;
                        t17 = *(int *)((char *)t11 + 0x58) << 3;
                        t19 = NewArray<unsigned char>((Memory::ThreadStackEnum)0, (eMemMgrTag)0, t17);
                        *(unsigned char **)((char *)t11 + 0x5c) = t19;
                        if (*(int *)((char *)t11 + 0x44) && *(int *)((char *)t11 + 0x50) && *(int *)((char *)t11 + 0x5c)) {
                            t20 = *(int *)((char *)t11 + 0xc);
                            t21 = *(int *)((char *)t11 + 0x8);
                            v10 = *(int *)((char *)t11 + 0x10);
                            v11 = t21;
                            for (i2 = 0; i2 < (t21 + t20 * 12 - t20 % 4 * 12 + 47 - t21) / 48; i2++) {
                                if (*(float *)v11 < *(float *)((char *)t11 + 0x20)) {
                                    v12 = 0 | 1;
                                } else if (*(float *)v11 > *(float *)((char *)t11 + 0x14)) {
                                    v12 = 0 | 2;
                                } else {
                                    v12 = 0;
                                }
                                if (*(float *)((char *)v11 + 0x4) < *(float *)((char *)t11 + 0x24)) {
                                    v12 |= 4;
                                } else if (*(float *)((char *)v11 + 0x4) > *(float *)((char *)t11 + 0x18)) {
                                    v12 |= 8;
                                }
                                if (*(float *)((char *)v11 + 0x8) < *(float *)((char *)t11 + 0x28)) {
                                    v12 |= 16;
                                } else if (*(float *)((char *)v11 + 0x8) > *(float *)((char *)t11 + 0x1c)) {
                                    v12 |= 32;
                                }
                                *(unsigned char *)v10 = v12;
                                if (*(float *)((char *)v11 + 0xc) < *(float *)((char *)t11 + 0x20)) {
                                    v13 = 0 | 1;
                                } else if (*(float *)((char *)v11 + 0xc) > *(float *)((char *)t11 + 0x14)) {
                                    v13 = 0 | 2;
                                } else {
                                    v13 = 0;
                                }
                                if (*(float *)((char *)v11 + 0x10) < *(float *)((char *)t11 + 0x24)) {
                                    v13 |= 4;
                                } else if (*(float *)((char *)v11 + 0x10) > *(float *)((char *)t11 + 0x18)) {
                                    v13 |= 8;
                                }
                                if (*(float *)((char *)v11 + 0x14) < *(float *)((char *)t11 + 0x28)) {
                                    v13 |= 16;
                                } else if (*(float *)((char *)v11 + 0x14) > *(float *)((char *)t11 + 0x1c)) {
                                    v13 |= 32;
                                }
                                *(unsigned char *)((char *)v10 + 0x1) = v13;
                                if (*(float *)((char *)v11 + 0x18) < *(float *)((char *)t11 + 0x20)) {
                                    v14 = 0 | 1;
                                } else if (*(float *)((char *)v11 + 0x18) > *(float *)((char *)t11 + 0x14)) {
                                    v14 = 0 | 2;
                                } else {
                                    v14 = 0;
                                }
                                if (*(float *)((char *)v11 + 0x1c) < *(float *)((char *)t11 + 0x24)) {
                                    v14 |= 4;
                                } else if (*(float *)((char *)v11 + 0x1c) > *(float *)((char *)t11 + 0x18)) {
                                    v14 |= 8;
                                }
                                if (*(float *)((char *)v11 + 0x20) < *(float *)((char *)t11 + 0x28)) {
                                    v14 |= 16;
                                } else if (*(float *)((char *)v11 + 0x20) > *(float *)((char *)t11 + 0x1c)) {
                                    v14 |= 32;
                                }
                                *(unsigned char *)((char *)v10 + 0x2) = v14;
                                if (*(float *)((char *)v11 + 0x24) < *(float *)((char *)t11 + 0x20)) {
                                    v15 = 0 | 1;
                                } else if (*(float *)((char *)v11 + 0x24) > *(float *)((char *)t11 + 0x14)) {
                                    v15 = 0 | 2;
                                } else {
                                    v15 = 0;
                                }
                                if (*(float *)((char *)v11 + 0x28) < *(float *)((char *)t11 + 0x24)) {
                                    v15 |= 4;
                                } else if (*(float *)((char *)v11 + 0x28) > *(float *)((char *)t11 + 0x18)) {
                                    v15 |= 8;
                                }
                                if (*(float *)((char *)v11 + 0x2c) < *(float *)((char *)t11 + 0x28)) {
                                    v15 |= 16;
                                } else if (*(float *)((char *)v11 + 0x2c) > *(float *)((char *)t11 + 0x1c)) {
                                    v15 |= 32;
                                }
                                *(unsigned char *)((char *)v10 + 0x3) = v15;
                                v10 += 4;
                                v11 += 48;
                            }
                            v16 = v10;
                            v17 = v11;
                            for (i3 = 0; i3 < (t21 + t20 * 12 - t20 % 4 * 12 + t20 % 4 * 12 + 11 - v11) / 12; i3++) {
                                if (*(float *)v17 < *(float *)((char *)t11 + 0x20)) {
                                    v18 = 0 | 1;
                                } else if (*(float *)v17 > *(float *)((char *)t11 + 0x14)) {
                                    v18 = 0 | 2;
                                } else {
                                    v18 = 0;
                                }
                                if (*(float *)((char *)v17 + 0x4) < *(float *)((char *)t11 + 0x24)) {
                                    v18 |= 4;
                                } else if (*(float *)((char *)v17 + 0x4) > *(float *)((char *)t11 + 0x18)) {
                                    v18 |= 8;
                                }
                                if (*(float *)((char *)v17 + 0x8) < *(float *)((char *)t11 + 0x28)) {
                                    v18 |= 16;
                                } else if (*(float *)((char *)v17 + 0x8) > *(float *)((char *)t11 + 0x1c)) {
                                    v18 |= 32;
                                }
                                *(unsigned char *)v16 = v18;
                                v16++;
                                v17 += 12;
                            }
                            clip_decal_indexed(*(clip_decal_indexed_params *)t11);
                            temp_scratch = (unsigned char *)*(int *)((char *)t11 + 0x54);
                            if (temp_scratch) {
                                tempTri = (unsigned short *)*(int *)((char *)t11 + 0x48);
                                if (tempTri && temp_scratch <= (unsigned char *)25 && tempTri <= (unsigned short *)75 && immediate_free) {
                                    tempTri = (unsigned short *)create_decal(ec, model_mat, (owner_group_type *)v1);
                                    *(xEnt **)((char *)tempTri + 0x7c) = driver_ent;
                                    *(int *)((char *)tempTri + 0x6c) = 1;
                                    t22 = immediate_free;
                                    if (t22) {
                                        immediate_free = t22->next;
                                        immediate_used++;
                                    }
                                    *(immediate_mode_data **)((char *)tempTri + 0xd8) = t22;
                                    decal = (decal_instance *)*(int *)((char *)t11 + 0x54);
                                    t22->vert_size = (int)decal;
                                    t22->index_size = (*(int *)((char *)t11 + 0x48) << 2) - *(int *)((char *)t11 + 0x48);
                                    memcpy(t22->uv, (const void *)*(int *)((char *)t11 + 0x5c), (int)decal << 3);
                                    memcpy(t22->index, (const void *)*(int *)((char *)t11 + 0x44), *(int *)((char *)t11 + 0x48) * 6);
                                    if (*(int *)((char *)tempTri + 0x80)) {
                                        transform_combo_vertices((xVec3 *)t22, (const combo_vertex *)*(int *)((char *)t11 + 0x50), *(int *)((char *)t11 + 0x54), vert);
                                        v19 = 0;
                                        if (*(int *)((char *)tempTri + 0x7c) && (unsigned int)*(int *)((char *)*(int *)((char *)tempTri + 0x7c) + 0x8) == 0x49880000 && (unsigned int)((*(int *)((char *)*(int *)((char *)tempTri + 0x7c) + 0x2c) >> 8) & 255) == 3) {
                                            v19 = 1;
                                        }
                                        if (v19) {
                                            tempTri = (unsigned short *)&t22->vert[1];
                                            t22->x_max = t22->vert[0].x;
                                            t22->x_min = t22->vert[0].x;
                                            i = 1;
                                            for (; i < t22->vert_size; i++) {
                                                if (*(float *)tempTri < t22->x_min) {
                                                    t22->x_min = *(float *)tempTri;
                                                } else if (*(float *)tempTri > t22->x_max) {
                                                    t22->x_max = *(float *)tempTri;
                                                }
                                                tempTri += 6;
                                            }
                                        }
                                    } else {
                                        transform_combo_vertices((xVec3 *)t22, (const combo_vertex *)*(int *)((char *)t11 + 0x50), *(int *)((char *)t11 + 0x54), (const xVec3 *)t9);
                                        t23 = *(int *)((char *)t11 + 0x54);
                                        tempTri = (unsigned short *)t22;
                                        for (i4 = 0; i4 < t23; i4++) {
                                            xMat3x3RMulVec((xVec3 *)tempTri, &mat, &t22->vert[i4]);
                                            xMat4x3ToWorld((xVec3 *)tempTri, &mat, &t22->vert[i4]);
                                            tempTri += 6;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (*(int *)((char *)t11 + 0x5c)) {
                        t24 = *(int *)((char *)t11 + 0x58) << 3;
                        t25 = Memory::GetThreadStackAllocator();
                        t25->mark -= (t24 + 15) & 0xfffffff0;
                    }
                    if (*(int *)((char *)t11 + 0x50)) {
                        t26 = *(int *)((char *)t11 + 0x58) << 4;
                        t27 = Memory::GetThreadStackAllocator();
                        t27->mark -= (t26 + 15) & 0xfffffff0;
                    }
                    if (*(int *)((char *)t11 + 0x44)) {
                        t28 = ((*(int *)((char *)t11 + 0x4c) << 2) - *(int *)((char *)t11 + 0x4c)) << 1;
                        t29 = Memory::GetThreadStackAllocator();
                        t29->mark -= (t28 + 15) & 0xfffffff0;
                    }
                    t30 = t4 * 12;
                    t31 = Memory::GetThreadStackAllocator();
                    t31->mark -= (t30 + 15) & 0xfffffff0;
                    t32 = Memory::GetThreadStackAllocator();
                    t32->mark -= ((((tri_size << 2) - tri_size) << 1) + 15) & 0xfffffff0;
                    t33 = Memory::GetThreadStackAllocator();
                    t33->mark += 0xffffc000;
                }
            }
        }
    }
}
#endif

// 0x8002CDE0, size 0x6D4, line 2965
// TODO: void xDecal::emit_env(const xDecal::emit_context &, const xMat4x3 &)
//   locals: unsigned char *temp_scratch; intersect_env_params *iarg; clip_decal_params *carg; xVec3 *decal_vert; unsigned 
//           long long *surfaceIDs; float rx; float ry; unsigned short *index; decal_instance *decal; unsigned short i; int
//            i

// 0x8002D4C0, size 0x10, line 3264
void xDecalInit() {
    active_emitters_size = 0;
}

// 0x8002D4D0, size 0x80, line 3276
void xDecalUpdate(float dt) {
    xDecalEmitter **v1;
    unsigned long i;
    i = 0;
    v1 = active_emitters;
    while (i < active_emitters_size) {
        if (*(int *)((char *)*(int *)v1 + 0x48)) {
            ((xDecalEmitter *)*(int *)v1)->update(dt);
        }
        v1++;
        i++;
    }
}

// 0x8002D550, size 0xADC, line 3431
// TODO: void xDecalEmitter::update(float)
//   locals: float dage; xMat4x3 mat; xColor_tag color; xVec2 uv1; xVec2 uv2; int min_alpha; int num; unk::iterator end; un
//           k::iterator it; World::ImmediateContext<Sext::ImmediateVertex> geom; xVec3 pts[4]; float scale; int i

#ifdef NON_MATCHING
// 0x8002E030, size 0x424, line 3556. Compiles, but does not match the original code.
void xDecalEmitter::get_render_data(const xDecalEmitter::unit_data &unit, float scale, xColor_tag &a2, xMat4x3 &mat, xVec2 &uv0, xVec2 &uv1, int a6) {
    a2.rgbaU32 = (((((int)(0.5f + (unit.frac * ((float)((this->curve[unit.curve_index + 1].color.rgbaU32 >> 8) & 255) - (float)((this->curve[unit.curve_index].color.rgbaU32 >> 8) & 255)) + (float)((this->curve[unit.curve_index].color.rgbaU32 >> 8) & 255))) & 255) << 8) & 0xffffff00) | (((int)(0.5f + (unit.frac * ((float)(unsigned char)this->curve[unit.curve_index + 1].color.rgbaU32 - (float)(unsigned char)this->curve[unit.curve_index].color.rgbaU32) + (float)(unsigned char)this->curve[unit.curve_index].color.rgbaU32)) & 0xff))) | (((((int)(0.5f + (unit.frac * ((float)((this->curve[unit.curve_index + 1].color.rgbaU32 >> 16) & 255) - (float)((this->curve[unit.curve_index].color.rgbaU32 >> 16) & 255)) + (float)((this->curve[unit.curve_index].color.rgbaU32 >> 16) & 255))) & 255) << 16) & 0xffffff) | (((int)(0.5f + (unit.frac * ((float)(this->curve[unit.curve_index + 1].color.rgbaU32 >> 24) - (float)(this->curve[unit.curve_index].color.rgbaU32 >> 24)) + (float)(this->curve[unit.curve_index].color.rgbaU32 >> 24))) & 0xff) << 24));
    if (this->cfg.flags & 2) {
        zCam *t1 = zViewportGetCamera(0);
        mat.right = t1->camGroup.mat.right;
        mat.flags = t1->camGroup.mat.flags;
        mat.up = t1->camGroup.mat.up;
        mat.pad1 = t1->camGroup.mat.pad1;
        mat.at = t1->camGroup.mat.at;
        mat.pad2 = t1->camGroup.mat.pad2;
        mat.right.x *= scale * unit.mat.right.x;
        mat.right.y *= scale * unit.mat.right.x;
        mat.right.z *= scale * unit.mat.right.x;
        mat.up.x *= scale * unit.mat.right.y;
        mat.up.y *= scale * unit.mat.right.y;
        mat.up.z *= scale * unit.mat.right.y;
        mat.at.x *= scale * unit.mat.right.z;
        mat.at.y *= scale * unit.mat.right.z;
        mat.at.z *= scale * unit.mat.right.z;
        mat.pos = unit.mat.pos;
    } else {
        mat = unit.mat;
        mat.right.x *= scale;
        mat.right.y *= scale;
        mat.right.z *= scale;
        mat.up.x *= scale;
        mat.up.y *= scale;
        mat.up.z *= scale;
        mat.at.x *= scale;
        mat.at.y *= scale;
        mat.at.z *= scale;
    }
    float t2 = (float)unit.u * this->texture.size.x + this->cfg.texture.uv[0].x;
    uv0.x = t2;
    uv0.y = (float)unit.v * this->texture.size.y + this->cfg.texture.uv[0].y;
    uv1.x = t2 + this->texture.size.x;
    uv1.y = uv0.y + this->texture.size.y;
}
#endif
