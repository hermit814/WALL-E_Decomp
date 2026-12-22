// 0x8003F450, size 0x78, line 68
void xFXUpdate(float dt) {
    int t1 = xFXRibbon::activities_used;
    unk::activity_data__v2 **v1 = xFXRibbon::activities;
    while (v1 != &xFXRibbon::activities[t1]) {
        (*v1)->owner->update(dt);
        v1++;
    }
    zFXScriptSpawnPtMgr::UpdateAll(dt);
}

// 0x8003F4D0, size 0x30, line 161
void xFXRibbon::create(int a0) {
    this->alphaModifier = 1.0f;
    this->texture_offset = 0.0f;
    this->texture_increment_scale = 1.0f;
    this->act = 0;
    this->cfg = 0;
    this->entity = 0;
}

#ifdef NON_MATCHING
// 0x8003F500, size 0x128, line 179. Compiles, but does not match the original code.
void xFXRibbon::clear() {
    unsigned char t6;
    int t8;
    unk::activity_data__v2 *t1;
    unk::activity_data__v2 *t7;
    int t10;
    unsigned char t5;
    unk::activity_data__v2 *t11;
    tier_queue_allocator *t4;
    unk::activity_data__v2 **t9;
    unsigned char t3;
    unsigned int t2;
    unsigned int v1;
    t1 = this->act;
    if (!t1) {
        return;
    }
    if (t1->joints._size) {
        t2 = t1->joints.first >> t1->joints.alloc->_block_size_shift;
        t3 = (unsigned char)(t2 + ((t1->joints._size + t1->joints.alloc->_block_size - 1) >> t1->joints.alloc->_block_size_shift));
        v1 = t2;
        while (v1 != t3) {
            t4 = t1->joints.alloc;
            t5 = t1->joints.blocks[v1];
            t4->blocks[t5].next = t4->head;
            t6 = t4->blocks[t4->head].prev;
            t4->blocks[t5].prev = t6;
            t4->blocks[t6].next = t5;
            t4->blocks[t4->blocks[t5].next].prev = t5;
            t4->head = t5;
            v1 = (unsigned char)(v1 + 1);
        }
        t1->joints._size = 0;
        t1->joints.first = 0;
    }
    t7 = this->act;
    if (!t7) {
        return;
    }
    if (!xFXRibbon::activities_used) {
        return;
    }
    t8 = xFXRibbon::activities_used - 1;
    xFXRibbon::activities_used = t8;
    t9 = t7->position;
    t10 = *(int *)((char *)&xFXRibbon::activities + t8 * 4);
    t11 = *t9;
    *t9 = (unk::activity_data__v2 *)t10;
    *(unk::activity_data__v2 ***)((char *)t10 + 0x4) = t9;
    *(unk::activity_data__v2 **)((char *)&xFXRibbon::activities + t8 * 4) = t11;
    t11->position = (unk::activity_data__v2 **)((char *)&xFXRibbon::activities + t8 * 4);
    this->act = 0;
    xFXRibbon::need_sort = true;
}
#endif

// 0x8003F630, size 0x64, line 190
// TODO: void xFXRibbon::load_default_config(xFXRibbon::config_type &)

// 0x8003F6A0, size 0xA0, line 205
void xFXRibbon::set_config(const xFXRibbon::config_type *cfg) {
    Overseer::Goodie *t3;
    Overseer::ScadMgr *t1;
    this->cfg = (xFXRibbon::config_type *)cfg;
    t1 = Overseer::GetScadManager();
    unsigned long long t2 = cfg->entity;
    t3 = t1->FindGoodie(t2, true);
    if (t3) {
        this->entity = (World::ImmediatePrototypeEntity *)t3->entityHandle.entity;
    }
    if (this->act) {
        this->act->ilife = 1.0f / cfg->life_time;
        this->act->mlife = (unsigned int)(cfg->life_time * 1000.0f);
        xFXRibbon::need_sort = true;
    }
}

// 0x8003F740, size 0x5F4, line 227
// TODO: void xFXRibbon::insert(const xVec3 &, const xVec3 &, float, float, int)

// 0x8003FD40, size 0x5F4, line 246
// TODO: void xFXRibbon::insert(const xVec3 &, float, float, float, int)

#ifdef NON_MATCHING
// 0x80040340, size 0x3F0, line 301. Compiles, but does not match the original code.
void xFXRibbon::update(float a0) {
    unk::activity_data__v2 *t1;
    unk::activity_data__v2 *t8;
    int v1;
    int v2;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    unsigned long t9;
    unsigned int t10;
    unsigned char t11;
    unsigned int v3;
    tier_queue_allocator *t12;
    unsigned char t13;
    unsigned char t14;
    tier_queue_allocator *t15;
    unsigned long t16;
    unsigned long t17;
    unsigned long t18;
    unsigned int t19;
    unsigned long t20;
    unsigned int t21;
    unsigned char t22;
    unsigned int v4;
    tier_queue_allocator *t23;
    unsigned char t24;
    unsigned char t25;
    int t26;
    tier_queue_allocator *t27;
    unsigned int t28;
    unsigned char t29;
    unsigned char t30;
    unk::activity_data__v2 *t31;
    int t32;
    unk::activity_data__v2 **t33;
    int t34;
    unk::activity_data__v2 *t35;
    t1 = this->act;
    if (t1) {
        t1->mtime = t1->mtime + (unsigned int)(1000.0f * a0);
        v1 = 0;
        while (this->act->joints._size) {
            t2 = *(int *)((char *)v2 + 0x10);
            t3 = *(int *)((char *)v2 + 0x14);
            t4 = *(int *)((char *)v2 + 0xa0);
            t5 = (((*(int *)((char *)v2 + 0x8) + *(int *)((char *)v2 + 0xc)) & t2) - 1) & t2;
            t6 = *(int *)((char *)v2 + 0xa4);
            t7 = *(int *)((char *)(*(int *)t3 + (*(unsigned char *)((char *)(v2 + 8 + (t5 >> *(int *)((char *)t3 + 0xc))) + 0x10) << 3)) + 0x4) + (t5 & (*(int *)((char *)t3 + 0x8) - 1)) * 44;
            if ((unsigned int)(t4 - *(int *)((char *)t7 + 0x4)) >= t6) {
                *(int *)((char *)t7 + 0x4) = t4 - t6;
                t8 = this->act;
                if (t8->joints._size == 1) {
                    t9 = t8->joints.alloc->_block_size_shift;
                    t10 = t8->joints.first >> t9;
                    t11 = (unsigned char)(t10 + ((t8->joints._size + t8->joints.alloc->_block_size - 1) >> t9));
                    v3 = t10;
                    while (v3 != t11) {
                        t12 = t8->joints.alloc;
                        t13 = t8->joints.blocks[v3];
                        t12->blocks[t13].next = t12->head;
                        t14 = t12->blocks[t12->head].prev;
                        t12->blocks[t13].prev = t14;
                        t12->blocks[t14].next = t13;
                        t12->blocks[t12->blocks[t13].next].prev = t13;
                        t12->head = t13;
                        v3 = (unsigned char)(v3 + 1);
                    }
                    t8->joints._size = 0;
                    t8->joints.first = 0;
                    v1 = 0;
                    break;
                } else {
                    t15 = t8->joints.alloc;
                    t16 = t8->joints.wrap_mask;
                    t17 = t15->_block_size_shift;
                    t18 = t15->_block_size;
                    t19 = (((t8->joints.first + t8->joints._size) & t16) - 2) & t16;
                    if (t8->mtime - *(int *)((char *)t15->blocks[t8->joints.blocks[t19 >> t17]].data + (t19 & (t18 - 1)) * 44 + 0x4) >= t8->mlife) {
                        t20 = t8->joints._size;
                        if (t20 <= 1) {
                            t21 = t8->joints.first >> t17;
                            t22 = (unsigned char)(t21 + ((t20 + t18 - 1) >> t17));
                            v4 = t21;
                            while (v4 != t22) {
                                t23 = t8->joints.alloc;
                                t24 = t8->joints.blocks[v4];
                                t23->blocks[t24].next = t23->head;
                                t25 = t23->blocks[t23->head].prev;
                                t23->blocks[t24].prev = t25;
                                t23->blocks[t25].next = t24;
                                t23->blocks[t23->blocks[t24].next].prev = t24;
                                t23->head = t24;
                                v4 = (unsigned char)(v4 + 1);
                            }
                            t8->joints._size = v1;
                            t8->joints.first = v1;
                        } else {
                            t26 = t20 - 1;
                            t8->joints._size = t26;
                            t27 = t8->joints.alloc;
                            t28 = (t8->joints.first + t26) & t8->joints.wrap_mask;
                            if (!(t28 & (t27->_block_size - 1))) {
                                t29 = t8->joints.blocks[t28 >> t27->_block_size_shift];
                                t27->blocks[t29].next = t27->head;
                                t30 = t27->blocks[t27->head].prev;
                                t27->blocks[t29].prev = t30;
                                t27->blocks[t30].next = t29;
                                t27->blocks[t27->blocks[t29].next].prev = t29;
                                t27->head = t29;
                            }
                        }
                    } else {
                        v2 = t19;
                        break;
                    }
                }
            } else {
                break;
            }
            v2 = v2;
        }
        if (!this->act) {
            t31 = this->act;
            if (t31 && xFXRibbon::activities_used) {
                t32 = xFXRibbon::activities_used - 1;
                xFXRibbon::activities_used = t32;
                t33 = t31->position;
                t34 = *(int *)((char *)&xFXRibbon::activities + t32 * 4);
                t35 = *t33;
                *t33 = (unk::activity_data__v2 *)t34;
                *(unk::activity_data__v2 ***)((char *)t34 + 0x4) = t33;
                *(unk::activity_data__v2 **)((char *)&xFXRibbon::activities + t32 * 4) = t35;
                t35->position = (unk::activity_data__v2 **)((char *)&xFXRibbon::activities + t32 * 4);
                this->act = 0;
                xFXRibbon::need_sort = true;
            }
        } else {
            this->render();
        }
    }
}
#endif

// 0x80040730, size 0x12C, line 340
// TODO: void xFXRibbon::render()
//   locals: int it; int next_it; int subsize; int break_it

#ifdef NON_MATCHING
// 0x80040860, size 0x2F0, line 376. Compiles, but does not match the original code.
void xFXRibbon::get_normal(xVec3 &norm, const xVec3 &dir, float orient) {
    float t8;
    float t10;
    float t12;
    float t1;
    float t7;
    float n2;
    float n1;
    float n3;
    float t9;
    float n4;
    float n5;
    float n6;
    float n7;
    float n8;
    float n9;
    float t11;
    float n10;
    float n11;
    float n12;
    float n13;
    float n14;
    float n15;
    float t13;
    float n16;
    float n17;
    float n18;
    t1 = (float)sin(orient);
    t7 = (float)cos(orient);
    if (fabsf(dir.x) < fabsf(dir.y) && fabsf(dir.x) < fabsf(dir.z)) {
        t8 = dir.y * dir.y + dir.z * dir.z;
        n2 = -t1 * t8;
        n1 = dir.z * (t1 * dir.y) + t7 * dir.z;
        n3 = dir.z * (t1 * dir.x) - t7 * dir.y;
        norm.y = n1;
        norm.x = n2;
        norm.z = n3;
        t9 = 1.0f / (t8 * xrsqrt(t8));
        n4 = norm.x * t9;
        n5 = norm.y * t9;
        n6 = norm.z * t9;
        norm.x = n4;
        norm.y = n5;
        norm.z = n6;
    } else {
        if (fabsf(dir.y) < fabsf(dir.z)) {
            t10 = dir.x * dir.x + dir.z * dir.z;
            n7 = dir.y * (t1 * dir.x) - t7 * dir.z;
            n8 = -t1 * t10;
            n9 = dir.z * (t1 * dir.y) + t7 * dir.x;
            norm.x = n7;
            norm.y = n8;
            norm.z = n9;
            t11 = 1.0f / (t10 * xrsqrt(t10));
            n10 = norm.x * t11;
            n11 = norm.y * t11;
            n12 = norm.z * t11;
            norm.x = n10;
            norm.y = n11;
            norm.z = n12;
        } else {
            t12 = dir.x * dir.x + dir.y * dir.y;
            n13 = dir.z * (t1 * dir.x) + t7 * dir.y;
            n14 = dir.z * (t1 * dir.y) - t7 * dir.x;
            n15 = -t1 * t12;
            norm.x = n13;
            norm.y = n14;
            norm.z = n15;
            t13 = 1.0f / (t12 * xrsqrt(t12));
            n16 = norm.x * t13;
            n17 = norm.y * t13;
            n18 = norm.z * t13;
            norm.x = n16;
            norm.y = n17;
            norm.z = n18;
        }
    }
}
#endif

// 0x80040B50, size 0x2F0, line 407
// TODO: void xFXRibbon::refresh_joint(xFXRibbon::joint_data &, const tier_queue<xFXRibbon::joint_data>::iterator &)
//   locals: float mag2; xVec3 offset; xVec3 dir

// 0x80040E40, size 0x25C, line 458
// TODO: void xFXRibbon::eval_joint(const xFXRibbon::joint_data &, xColor_tag &, float &)
//   locals: float frac; curve_node *curve; curve_node *node0; curve_node *node1; float ifrac; float subfrac; unsigned char
//            r; unsigned char g; unsigned char b; float alpha

// 0x800410A0, size 0x1C74, line 503
// TODO: void xFXRibbon::render_strip(tier_queue<xFXRibbon::joint_data>::iterator, unsigned long)
//   locals: int newSize; World::ImmediateContext<Sext::ImmediateVertex> immCtxt; int i; int controlIndex; float *cx; float
//            *cy; float *cz; float *nx; float *ny; float *nz; float *offset1; float *offset2; xColor_tag *color; float **t
//           ; float t1; float t2; float t3; float ulookup[2]; int j; float floatj; unk::iterator last; unk::iterator it; f
//           loat width; xColor_tag newColor; int thirdLastControlIndex; int secondLastControlIndex; int lastControlIndex; 
//           unsigned int newAlpha; float lerpAlpha; int adjustedIndex; float off2Lerp; float off1Lerp; float nzLerp; float
//            nyLerp; float nxLerp; float ctz; float cty; float ctx; float fourth; float third; float second; float first; 
//           int back; float u; float du

// 0x80042D20, size 0xCEC, line 1438
// TODO: void xFXRibbon::scene_enter()
//   locals: unk::activity_data__v2 **act; unk::activity_data__v2 **end_act
