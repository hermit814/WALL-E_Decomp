// 0x80025EC0, size 0x134, line 653
// TODO: void @unnamed@WAD00_cpp@::transform_combo_vertices(xVec3 *, const @unnamed@WAD00_cpp@::combo_vertex *, int, const xVec3 *)
//   locals: xVec3 *end_vert; xVec3 *s0; float o; xVec3 *s1; xVec3 *s2

// 0x80026000, size 0xD60, line 813
// TODO: void @unnamed@WAD00_cpp@::clip_decal(@unnamed@WAD00_cpp@::clip_decal_params &)
//   locals: xVec3 *iv; xVec3 *end_iv; xVec3 *ov; xVec3 *end_ov; xVec2 *ouv; xVec3 *onorm; xVec3 *cv; unsigned char *outcod
//           e; float su; float sv; float du; float dv; float ux; float uy; xVec3 c2; xVec3 c1; xVec3 v2; xVec3 v1; xVec3 n
//           orm; xVec3 l2; xVec3 l1; int out_union; xVec3 *tri_norm2; xVec3 *tri_norm1; xVec2 *tri_uv2; xVec2 *tri_uv1; xV
//           ec3 *end_tri_vert2; xVec3 *tri_vert2; xVec3 *tri_vert1; xVec3 *end_pnorm; xVec3 *pnorm; xVec2 *end_puv; xVec2 
//           *puv; xVec3 *pv; xVec3 *poly_norm; xVec2 *poly_uv; xVec3 *poly_vert; int vsize; int cv_offset; xVec3 *d; xVec3
//            *ends1; xVec3 *s1; xVec3 *s0; float _c; float s

// 0x80026D60, size 0x1410, line 1179
// TODO: void @unnamed@WAD00_cpp@::clip_decal_indexed(@unnamed@WAD00_cpp@::clip_decal_indexed_params &)
//   locals: xVec3 *iv; unsigned short *it; unsigned short *end_it; unsigned short *ot; unsigned short *end_ot; combo_verte
//           x *ov; combo_vertex *end_ov; xVec2 *ouv; clip_vertex *cv; unsigned short *used; float su; float sv; float du; 
//           float dv; float ux; float uy; int out_union; int out2; int out1; int out0; int vi2; int vi1; int vi0; int i; u
//           nsigned short *stored; int vi; xVec3 *vxy; int *end_pvi; unsigned short fan_center; int *pvi; int *poly_vert_i
//           ndex; clip_vertex *end_rcv; clip_vertex *rcv; int vsize; int cv_offset; clip_vertex *d; clip_vertex *ends1; cl
//           ip_vertex *s1; clip_vertex *s0; float _c; float s

#ifdef NON_MATCHING
// 0x80028170, size 0xA4, line 1573. Compiles, but does not match the original code.
namespace {
void remove_from_owner_group(decal_instance &a0) {
    owner_group_type *t2 = a0.owner_group;
    if (!t2) {
        return;
    }
    a0.owner_group = 0;
    t2->size = t2->size - 1;
    decal_instance *t3 = a0.group_prev;
    if (!t3) {
        t2->head = a0.group_next;
    } else {
        t3->group_next = a0.group_next;
    }
    decal_instance *t4 = a0.group_next;
    if (!t4) {
        t2->tail = a0.group_prev;
    } else {
        t4->group_prev = a0.group_prev;
    }
    if (t2->size > 0) {
        return;
    }
    int t5 = *(int *)((char *)t2 - 0x4);
    int t6 = *(int *)((char *)t2 - 0x8);
    *(int *)t5 = t6;
    *(int *)((char *)t6 + 0x4) = t5;
    *(node_base **)((char *)t2 - 0x4) = owner_groups.stack;
    owner_groups.stack = (node_base *)((char *)t2 + -0x8);
    owner_groups._size = owner_groups._size - 1;
}
}
#endif

// 0x80028220, size 0x140, line 1619
// TODO: void @unnamed@WAD00_cpp@::add_to_owner_group(@unnamed@WAD00_cpp@::decal_instance &, @unnamed@WAD00_cpp@::owner_group_type *)

#ifdef NON_MATCHING
// 0x80028360, size 0x3AC, line 1749. Compiles, but does not match the original code.
namespace {
void refresh_decal(decal_instance &decal) {
    _xMat3x2 scalemat;
    _xMat3x2 concat;
    if (decal.ec.flags & 0x20000) {
        if (decal.ec.animRows > 1 || decal.ec.animCols > 1) {
            int currFrame;
            if (0.0f != decal.ec.animTime && decal.animation_age != 0.0f) {
                int t1 = decal.lastFrame;
                currFrame = t1;
            } else {
                unsigned int t2 = decal.ec.animCols * decal.ec.animRows;
                int t3 = decal.startFrame + (int)(decal.ec.fps * decal.animation_age);
                unsigned int t4 = t3 - t3 / t2 * t2;
                decal.lastFrame = t4;
                currFrame = t4;
            }
            unsigned int t5 = currFrame / decal.ec.animCols;
            float n1 = 1.0f - (float)(t5 + 1) / (float)decal.ec.animRows;
            float n2 = (float)(currFrame - t5 * decal.ec.animCols + 1) / (float)decal.ec.animCols;
            decal.uvmat.pos.y = n1;
            decal.uvmat.pos.x = n2;
        }
        if (decal.ec.curve) {
            decal.ec.curve->eval_linear(decal.animation_age * decal.time_scale + decal.time_start, (float *)&decal.ani);
            int t6 = decal.ec.flags & 8;
            int t7 = decal.ec.flags & 0xfffbffff;
            decal.ec.flags = t7;
            if (t6) {
                if (decal.ec.blend_mode == 2) {
                    unsigned int t8 = (((((int)(255.0f * decal.ani.b + 0.5f) & 255) << 8) & 0xffffff00) | (((int)(255.0f * decal.ani.a + 0.5f) & 0xff))) | (((((int)(255.0f * decal.ani.g + 0.5f) & 255) << 16) & 0xffffff) | (((int)(255.0f * decal.ani.r + 0.5f) & 0xff) << 24));
                    decal.color.rgbaU32 = t8;
                    if (!t8) {
                        decal.ec.flags = t7 | 0x40000;
                    }
                } else {
                    float t9 = 255.0f * decal.ani.a + 0.5f;
                    decal.color.rgbaU32 = ((decal.color.rgbaU32 & 0xffffff00) & 0xffffff00) | (((int)t9 & 0xff));
                    if (!(unsigned char)(((decal.color.rgbaU32 & 0xffffff00) & 0xffffff00) | (((int)t9 & 0xff)))) {
                        decal.ec.flags = t7 | 0x40000;
                    } else {
                        decal.color.rgbaU32 = (((((int)(255.0f * decal.ani.b + 0.5f) & 255) << 8) & 0xffffff00) | (((int)t9 & 0xff))) | (((((int)(255.0f * decal.ani.g + 0.5f) & 255) << 16) & 0xffffff) | (((int)(255.0f * decal.ani.r + 0.5f) & 0xff) << 24));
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
                        float t11 = 1.0f / decal.ani.scale_x;
                        float t13 = 1.0f / decal.ani.scale_y;
                        float n3 = t11;
                        float n4 = t13;
                        float n5 = 0.5f * (1.0f - t11);
                        float n6 = 0.5f * (1.0f - t13);
                        float n7 = decal.uvmat.right.x * t11 + decal.uvmat.right.y * 0.0f;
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

// 0x80028710, size 0x44C, line 1843
// TODO: decal_instance * @unnamed@WAD00_cpp@::create_decal(const xDecal::emit_context &, const xMat4x3 *, @unnamed@WAD00_cpp@::owner_group_type *)
//   locals: float aniend; float anistart

#ifdef NON_MATCHING
// 0x80028B60, size 0x68, line 1951. Compiles, but does not match the original code.
namespace {
int compare_decals(const void *a0, const void *a1) {
    if (*(int *)((char *)((decal_instance *)a0)->owner_group + 0x6c) != *(int *)((char *)((decal_instance *)a1)->owner_group + 0x6c)) {
        return *(int *)((char *)((decal_instance *)a0)->owner_group + 0x6c) - *(int *)((char *)((decal_instance *)a1)->owner_group + 0x6c);
    } else {
        if ((unsigned int)*(int *)((char *)((decal_instance *)a0)->owner_group + 0xd4) != *(int *)((char *)((decal_instance *)a1)->owner_group + 0xd4)) {
            return *(int *)((char *)((decal_instance *)a0)->owner_group + 0xd4) - *(int *)((char *)((decal_instance *)a1)->owner_group + 0xd4);
        } else {
            if ((unsigned int)*(int *)((char *)((decal_instance *)a0)->owner_group + 0x80) != *(int *)((char *)((decal_instance *)a1)->owner_group + 0x80)) {
                return (*(int *)((char *)((decal_instance *)a0)->owner_group + 0x80) - *(int *)((char *)((decal_instance *)a1)->owner_group + 0x80)) / 64;
            } else {
                return *(int *)((char *)((decal_instance *)a0)->owner_group + 0x84) - *(int *)((char *)((decal_instance *)a1)->owner_group + 0x84);
            }
        }
    }
}
}
#endif

// 0x80028BD0, size 0xC50, line 2135
// TODO: void @unnamed@WAD00_cpp@::intersect_env(@unnamed@WAD00_cpp@::intersect_env_params &)
//   locals: xVec3 localCenter; xVec3 extents; xVec3 center; xQuat quat; HavokPrimObj collBox; int num; xBSP *bsp; int i; h
//           kArray<CollectedTriangle> collRecs; hkpRigidBody *body; int out_intersect; xVec3 v2; xVec3 v1; xVec3 norm; xVe
//           c3 *vtx2; xVec3 *vtx1; xVec3 *vtx0; CollectedTriangle *rec; float c2; float c1

#ifdef NON_MATCHING
// 0x80029A80, size 0x734, line 2453. Compiles, but does not match the original code.
void xDecal::scene_enter() {
    void *t1;
    void *t18;
    void *t35;
    void *t52;
    Memory::GlobalHeapEnum t2;
    eMemMgrTag t3;
    void *t4;
    int t5;
    int t6;
    Memory::GlobalHeapEnum t7;
    eMemMgrTag t8;
    Memory::GlobalHeapEnum t9;
    eMemMgrTag t10;
    void *t11;
    int t12;
    Memory::GlobalHeapEnum t13;
    int t14;
    eMemMgrTag t15;
    int t16;
    int t17;
    Memory::GlobalHeapEnum t19;
    eMemMgrTag t20;
    void *t21;
    int t22;
    int t23;
    Memory::GlobalHeapEnum t24;
    eMemMgrTag t25;
    Memory::GlobalHeapEnum t26;
    eMemMgrTag t27;
    void *t28;
    int t29;
    Memory::GlobalHeapEnum t30;
    int t31;
    eMemMgrTag t32;
    int t33;
    int t34;
    Memory::GlobalHeapEnum t36;
    eMemMgrTag t37;
    void *t38;
    int t39;
    int t40;
    Memory::GlobalHeapEnum t41;
    eMemMgrTag t42;
    Memory::GlobalHeapEnum t43;
    eMemMgrTag t44;
    void *t45;
    int t46;
    Memory::GlobalHeapEnum t47;
    int t48;
    eMemMgrTag t49;
    int t50;
    int t51;
    Memory::GlobalHeapEnum t53;
    eMemMgrTag t54;
    void *t55;
    int t56;
    int t57;
    Memory::GlobalHeapEnum t58;
    eMemMgrTag t59;
    Memory::GlobalHeapEnum t60;
    eMemMgrTag t61;
    void *t62;
    int t63;
    Memory::GlobalHeapEnum t64;
    int t65;
    eMemMgrTag t66;
    int t67;
    int t68;
    int v5;
    int v1;
    int v2;
    unsigned int t69;
    int v3;
    int v4;
    t1 = Memory::AllocGlobalHeap(42240, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t2 = memWatermark.allocList.heap;
            t3 = memWatermark.allocList.memTag;
            t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                *(int *)((char *)t4 + 0x4) = 0;
                *(int *)((char *)t4 + 0x8) = 0;
                *(int *)((char *)t4 + 0xc) = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t4;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t5 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t6 = t5 << 2;
            t7 = memWatermark.allocList.heap;
            t8 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t6, t7, t8, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t9 = memWatermark.allocList.heap;
            t10 = memWatermark.allocList.memTag;
            t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
            if (t11) {
                *(int *)((char *)t11 + 0x4) = 0;
                *(int *)((char *)t11 + 0x8) = 0;
                *(int *)((char *)t11 + 0xc) = -1;
            }
            t12 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t11;
            t13 = memWatermark.allocList.heap;
            t14 = t12 << 2;
            t15 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t14, t13, t15, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t16 = memWatermark.allocList.blockSize;
    t17 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t17;
    memWatermark.allocList.backBlock->pool[t17 - 1 - (t17 - 1) / t16 * t16] = t1;
    memset(t1, 0, 42240);
    decals = (decal_instance *)t1;
    t18 = Memory::AllocGlobalHeap(768, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t19 = memWatermark.allocList.heap;
            t20 = memWatermark.allocList.memTag;
            t21 = Memory::AllocGlobalHeap(16, t19, t20, false);
            if (t21) {
                *(int *)((char *)t21 + 0x4) = 0;
                *(int *)((char *)t21 + 0x8) = 0;
                *(int *)((char *)t21 + 0xc) = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t21;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t22 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t23 = t22 << 2;
            t24 = memWatermark.allocList.heap;
            t25 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t23, t24, t25, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t26 = memWatermark.allocList.heap;
            t27 = memWatermark.allocList.memTag;
            t28 = Memory::AllocGlobalHeap(16, t26, t27, false);
            if (t28) {
                *(int *)((char *)t28 + 0x4) = 0;
                *(int *)((char *)t28 + 0x8) = 0;
                *(int *)((char *)t28 + 0xc) = -1;
            }
            t29 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t28;
            t30 = memWatermark.allocList.heap;
            t31 = t29 << 2;
            t32 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t31, t30, t32, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t33 = memWatermark.allocList.blockSize;
    t34 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t34;
    memWatermark.allocList.backBlock->pool[t34 - 1 - (t34 - 1) / t33 * t33] = t18;
    memset(t18, 0, 768);
    render_list = (decal_instance **)t18;
    t35 = Memory::AllocGlobalHeap(0x3ba00, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t36 = memWatermark.allocList.heap;
            t37 = memWatermark.allocList.memTag;
            t38 = Memory::AllocGlobalHeap(16, t36, t37, false);
            if (t38) {
                *(int *)((char *)t38 + 0x4) = 0;
                *(int *)((char *)t38 + 0x8) = 0;
                *(int *)((char *)t38 + 0xc) = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t38;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t39 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t40 = t39 << 2;
            t41 = memWatermark.allocList.heap;
            t42 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t40, t41, t42, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t43 = memWatermark.allocList.heap;
            t44 = memWatermark.allocList.memTag;
            t45 = Memory::AllocGlobalHeap(16, t43, t44, false);
            if (t45) {
                *(int *)((char *)t45 + 0x4) = 0;
                *(int *)((char *)t45 + 0x8) = 0;
                *(int *)((char *)t45 + 0xc) = -1;
            }
            t46 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t45;
            t47 = memWatermark.allocList.heap;
            t48 = t46 << 2;
            t49 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t48, t47, t49, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t50 = memWatermark.allocList.blockSize;
    t51 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t51;
    memWatermark.allocList.backBlock->pool[t51 - 1 - (t51 - 1) / t50 * t50] = t35;
    memset(t35, 0, 0x3ba00);
    immediate_buffer = (immediate_mode_data *)t35;
    t52 = Memory::AllocGlobalHeap(7168, (Memory::GlobalHeapEnum)0, (eMemMgrTag)10, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t53 = memWatermark.allocList.heap;
            t54 = memWatermark.allocList.memTag;
            t55 = Memory::AllocGlobalHeap(16, t53, t54, false);
            if (t55) {
                *(int *)((char *)t55 + 0x4) = 0;
                *(int *)((char *)t55 + 0x8) = 0;
                *(int *)((char *)t55 + 0xc) = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t55;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t56 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t57 = t56 << 2;
            t58 = memWatermark.allocList.heap;
            t59 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t57, t58, t59, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t60 = memWatermark.allocList.heap;
            t61 = memWatermark.allocList.memTag;
            t62 = Memory::AllocGlobalHeap(16, t60, t61, false);
            if (t62) {
                *(int *)((char *)t62 + 0x4) = 0;
                *(int *)((char *)t62 + 0x8) = 0;
                *(int *)((char *)t62 + 0xc) = -1;
            }
            t63 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t62;
            t64 = memWatermark.allocList.heap;
            t65 = t63 << 2;
            t66 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t65, t64, t66, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t67 = memWatermark.allocList.blockSize;
    t68 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t68;
    memWatermark.allocList.backBlock->pool[t68 - 1 - (t68 - 1) / t67 * t67] = t52;
    memset(t52, 0, 7168);
    owner_groups.buffer = t52;
    owner_groups._max_size = 256;
    owner_groups.reset(28);
    v1 = 248;
    v2 = 0;
    while (v2 < v1) {
        t69 = typeList[v2 + ((((unsigned int)(v1 - v2) >> 31) + (v1 - v2)) >> 1)].type;
        if (t69 == 0x49990000) {
            v5 = v2 + ((((unsigned int)(v1 - v2) >> 31) + (v1 - v2)) >> 1);
            goto lab45_1;
        } else {
            if (t69 < 0x49990000) {
                v3 = v2 + ((((unsigned int)(v1 - v2) >> 31) + (v1 - v2)) >> 1) + 1;
            } else {
                v3 = v2;
            }
            if (t69 >= 0x49990000) {
                v4 = v2 + ((((unsigned int)(v1 - v2) >> 31) + (v1 - v2)) >> 1);
            } else {
                v4 = v1;
            }
        }
        v1 = v4;
        v2 = v3;
    }
    v5 = -1;
    lab45_1:;
    xDecal::bspTypeId = v5;
    decals_used = 0;
    xDecal::reset();
}
#endif

// 0x8002A1C0, size 0x8C, line 2469
// TODO: void xDecal::scene_exit()
//   locals: decal_instance *decal; decal_instance *end_decal

// 0x8002A250, size 0xDC, line 2476
// TODO: void xDecal::reset()
//   locals: decal_instance *decal; decal_instance *end_decal; immediate_mode_data *idata; immediate_mode_data *end_idata

#ifdef NON_MATCHING
// 0x8002A330, size 0x104, line 2498. Compiles, but does not match the original code.
void xDecal::update_conveyed_decal(decal_instance *a0, float a1) {
    xEnt *t1 = a0->driver_ent;
    int t2 = a0->ec.flags & 256;
    float t4 = *(float *)((char *)*(int *)((char *)t1 + 0xbc) + 0x8);
    a0->conv_translation = t4 * a1 + a0->conv_translation;
    if (t2) {
        return;
    }
    if (t4 >= -1e-05f) {
        if (t4 <= 1e-05f) {
            return;
        }
        float v1;
        if (a0->type == 1) {
            float timeRemaining;
            if (t4 > 0.0f) {
                timeRemaining = (t1->bound.sph.r - (a0->data.immediate->x_max + a0->conv_translation)) / t4;
            } else {
                timeRemaining = (t1->bound.box.box.lower.x - (a0->data.immediate->x_min + a0->conv_translation)) / t4;
            }
            v1 = timeRemaining;
        } else {
            v1 = 1e+38f;
        }
        if (v1 <= 0.0f) {
            a0->age = 1.0f + a0->ec.life;
            return;
        } else {
            if (!(v1 <= 0.5f)) {
                return;
            }
            float t5 = a0->ec.life - a0->age;
            a0->ec.flags = (a0->ec.flags & -71) | 256;
            a0->age_rate = t5 / v1;
            return;
        }
    } else {
        float v3;
        if (a0->type == 1) {
            float v2;
            if (t4 > 0.0f) {
                v2 = (t1->bound.sph.r - (a0->data.immediate->x_max + a0->conv_translation)) / t4;
            } else {
                v2 = (t1->bound.box.box.lower.x - (a0->data.immediate->x_min + a0->conv_translation)) / t4;
            }
            v3 = v2;
        } else {
            v3 = 1e+38f;
        }
        if (v3 <= 0.0f) {
            a0->age = 1.0f + a0->ec.life;
            return;
        } else {
            if (!(v3 <= 0.5f)) {
                return;
            }
            float t6 = a0->ec.life - a0->age;
            a0->ec.flags = (a0->ec.flags & -71) | 256;
            a0->age_rate = t6 / v3;
            return;
        }
    }
}
#endif

// 0x8002A440, size 0x35C, line 2539
// TODO: void xDecal::update(float)
//   locals: float dt_mult; decal_instance *decal; decal_instance *end_decal

// 0x8002A7A0, size 0x5DC, line 2607
// TODO: void xDecal::render_all()
//   locals: decal_instance *decal; decal_instance **it; decal_instance **end; decal_instance *prev_rendered; int i

// 0x8002C0E0, size 0xEC, line 2657
// TODO: void xDecal::emit(const xDecal::emit_context &, const xMat4x3 &, int)
//   locals: xBox box; float rx; float ry; int i

// 0x8002C1D0, size 0xC04, line 2721
// TODO: void xDecal::emit(const xDecal::emit_context &, const xMat4x3 &, const xModelInstance *, const xMat4x3 *, bool, xEnt *)
//   locals: Graphics::StaticBuilder *staticBuilder; xVec3 *vert; unsigned short *tempTri; int tri_size; Graphics::Primitiv
//           eType type; xMat4x3 mmat; xMat4x3 imat; unsigned char *temp_scratch; clip_decal_indexed_params *arg; float rx;
//            float ry; unsigned char flip; unsigned short i1; unsigned short i0; unsigned short *outPos; unsigned short *l
//           astIndex; decal_instance *decal; int i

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
void xDecalEmitter::get_render_data(const xDecalEmitter::unit_data &a0, float a1, xColor_tag &a2, xMat4x3 &a3, xVec2 &a4, xVec2 &a5, int a6) {
    zCam *t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    unsigned char t13;
    float t14;
    a2.rgbaU32 = (((((int)(0.5f + (a0.frac * ((float)((this->curve[a0.curve_index + 1].color.rgbaU32 >> 8) & 255) - (float)((this->curve[a0.curve_index].color.rgbaU32 >> 8) & 255)) + (float)((this->curve[a0.curve_index].color.rgbaU32 >> 8) & 255))) & 255) << 8) & 0xffffff00) | (((int)(0.5f + (a0.frac * ((float)(unsigned char)this->curve[a0.curve_index + 1].color.rgbaU32 - (float)(unsigned char)this->curve[a0.curve_index].color.rgbaU32) + (float)(unsigned char)this->curve[a0.curve_index].color.rgbaU32)) & 0xff))) | (((((int)(0.5f + (a0.frac * ((float)((this->curve[a0.curve_index + 1].color.rgbaU32 >> 16) & 255) - (float)((this->curve[a0.curve_index].color.rgbaU32 >> 16) & 255)) + (float)((this->curve[a0.curve_index].color.rgbaU32 >> 16) & 255))) & 255) << 16) & 0xffffff) | (((int)(0.5f + (a0.frac * ((float)(this->curve[a0.curve_index + 1].color.rgbaU32 >> 24) - (float)(this->curve[a0.curve_index].color.rgbaU32 >> 24)) + (float)(this->curve[a0.curve_index].color.rgbaU32 >> 24))) & 0xff) << 24));
    if (this->cfg.flags & 2) {
        t1 = zViewportGetCamera(0);
        a3.right = t1->camGroup.mat.right;
        t2 = a1 * a0.mat.right.x;
        t3 = a0.mat.right.z;
        a3.flags = t1->camGroup.mat.flags;
        t4 = a1 * t3;
        t5 = a3.right.x * t2;
        a3.up = t1->camGroup.mat.up;
        t6 = a3.right.y * t2;
        t7 = a3.up.x;
        a3.pad1 = t1->camGroup.mat.pad1;
        t8 = t7 * (a1 * a0.mat.right.y);
        t9 = a3.up.y * (a1 * a0.mat.right.y);
        a3.at = t1->camGroup.mat.at;
        t10 = a3.at.y * t4;
        t11 = a3.at.x * t4;
        t12 = a3.at.z * t4;
        a3.pad2 = t1->camGroup.mat.pad2;
        a3.right.x = t5;
        a3.right.y = t6;
        a3.right.z = a3.right.z * t2;
        a3.up.x = t8;
        a3.up.y = t9;
        a3.up.z = a3.up.z * (a1 * a0.mat.right.y);
        a3.at.x = t11;
        a3.at.y = t10;
        a3.at.z = t12;
        a3.pos = a0.mat.pos;
    } else {
        a3 = a0.mat;
        a3.right.x = a3.right.x * a1;
        a3.right.y = a3.right.y * a1;
        a3.right.z = a3.right.z * a1;
        a3.up.x = a3.up.x * a1;
        a3.up.y = a3.up.y * a1;
        a3.up.z = a3.up.z * a1;
        a3.at.x = a3.at.x * a1;
        a3.at.y = a3.at.y * a1;
        a3.at.z = a3.at.z * a1;
    }
    t13 = a0.v;
    t14 = (float)a0.u * this->texture.size.x + this->cfg.texture.uv[0].x;
    a4.x = t14;
    a4.y = (float)t13 * this->texture.size.y + this->cfg.texture.uv[0].y;
    a5.x = t14 + this->texture.size.x;
    a5.y = a4.y + this->texture.size.y;
}
#endif
