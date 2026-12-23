// 0x8003F450, size 0x78, line 68
void xFXUpdate(float dt) {
    int t1 = xFXRibbon::activities_used;
    activity_data__v2 **v1;
    for (v1 = xFXRibbon::activities; v1 != &xFXRibbon::activities[t1]; v1++) {
        (*v1)->owner->update(dt);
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
    activity_data__v2 *t1;
    activity_data__v2 *t7;
    int t10;
    unsigned char t5;
    activity_data__v2 *t11;
    tier_queue_allocator *t4;
    activity_data__v2 **t9;
    unsigned char t3;
    unsigned int t2;
    unsigned int v1;
    t1 = this->act;
    if (!t1) {
        return;
    }
    if ((int)t1->joints._size) {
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
    *t9 = (activity_data__v2 *)t10;
    *(activity_data__v2 ***)((char *)t10 + 0x4) = t9;
    *(activity_data__v2 **)((char *)&xFXRibbon::activities + t8 * 4) = t11;
    t11->position = (activity_data__v2 **)((char *)&xFXRibbon::activities + t8 * 4);
    this->act = 0;
    xFXRibbon::need_sort = true;
}
#endif

#ifdef NON_MATCHING
// 0x8003F630, size 0x64, line 190. Compiles, but does not match the original code.
void xFXRibbon::load_default_config(xFXRibbon::config_type &a0) {
    static curve_node default_curve[2] = { { 0.0f, { -1 }, 1.0f }, { 1.0f, { -1 }, 1.0f } };
    a0.life_time = 1.0f;
    a0.pivot = 0.5f;
    a0.flags = 0;
    a0.curve = default_curve;
    a0.curve_size = 2;
}
#endif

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
    activity_data__v2 *t3;
    int v1;
    int v2;
    int t1;
    int t2;
    unsigned int t4;
    unsigned char t5;
    unsigned int v3;
    tier_queue_allocator *t6;
    unsigned char t7;
    unsigned char t8;
    unsigned int t9;
    unsigned long t10;
    unsigned int t11;
    unsigned char t12;
    unsigned int v4;
    tier_queue_allocator *t13;
    unsigned char t14;
    unsigned char t15;
    int t16;
    tier_queue_allocator *t17;
    unsigned int t18;
    unsigned char t19;
    unsigned char t20;
    activity_data__v2 *t21;
    int t22;
    activity_data__v2 **t23;
    int t24;
    activity_data__v2 *t25;
    if (this->act) {
        this->act->mtime = this->act->mtime + (unsigned int)(1000.0f * a0);
        v1 = 0;
        while ((int)this->act->joints._size) {
            t1 = (((*(int *)((char *)v2 + 0x8) + *(int *)((char *)v2 + 0xc)) & *(int *)((char *)v2 + 0x10)) - 1) & *(int *)((char *)v2 + 0x10);
            t2 = *(int *)((char *)(*(int *)*(int *)((char *)v2 + 0x14) + (*(unsigned char *)((char *)(v2 + 8 + (t1 >> *(int *)((char *)*(int *)((char *)v2 + 0x14) + 0xc))) + 0x10) << 3)) + 0x4) + (t1 & (*(int *)((char *)*(int *)((char *)v2 + 0x14) + 0x8) - 1)) * 44;
            if ((unsigned int)(*(int *)((char *)v2 + 0xa0) - *(int *)((char *)t2 + 0x4)) >= *(int *)((char *)v2 + 0xa4)) {
                *(int *)((char *)t2 + 0x4) = *(int *)((char *)v2 + 0xa0) - *(int *)((char *)v2 + 0xa4);
                t3 = this->act;
                if (t3->joints._size == 1) {
                    t4 = t3->joints.first >> t3->joints.alloc->_block_size_shift;
                    t5 = (unsigned char)(t4 + ((t3->joints._size + t3->joints.alloc->_block_size - 1) >> t3->joints.alloc->_block_size_shift));
                    v3 = t4;
                    while (v3 != t5) {
                        t6 = t3->joints.alloc;
                        t7 = t3->joints.blocks[v3];
                        t6->blocks[t7].next = t6->head;
                        t8 = t6->blocks[t6->head].prev;
                        t6->blocks[t7].prev = t8;
                        t6->blocks[t8].next = t7;
                        t6->blocks[t6->blocks[t7].next].prev = t7;
                        t6->head = t7;
                        v3 = (unsigned char)(v3 + 1);
                    }
                    t3->joints._size = 0;
                    t3->joints.first = 0;
                    v1 = 0;
                    break;
                } else {
                    t9 = (((t3->joints.first + t3->joints._size) & t3->joints.wrap_mask) - 2) & t3->joints.wrap_mask;
                    if (t3->mtime - *(int *)((char *)t3->joints.alloc->blocks[t3->joints.blocks[t9 >> t3->joints.alloc->_block_size_shift]].data + (t9 & (t3->joints.alloc->_block_size - 1)) * 44 + 0x4) >= t3->mlife) {
                        t10 = t3->joints._size;
                        if (t10 <= 1) {
                            t11 = t3->joints.first >> t3->joints.alloc->_block_size_shift;
                            t12 = (unsigned char)(t11 + ((t10 + t3->joints.alloc->_block_size - 1) >> t3->joints.alloc->_block_size_shift));
                            v4 = t11;
                            while (v4 != t12) {
                                t13 = t3->joints.alloc;
                                t14 = t3->joints.blocks[v4];
                                t13->blocks[t14].next = t13->head;
                                t15 = t13->blocks[t13->head].prev;
                                t13->blocks[t14].prev = t15;
                                t13->blocks[t15].next = t14;
                                t13->blocks[t13->blocks[t14].next].prev = t14;
                                t13->head = t14;
                                v4 = (unsigned char)(v4 + 1);
                            }
                            t3->joints._size = v1;
                            t3->joints.first = v1;
                        } else {
                            t16 = t10 - 1;
                            t3->joints._size = t16;
                            t17 = t3->joints.alloc;
                            t18 = (t3->joints.first + t16) & t3->joints.wrap_mask;
                            if (!(t18 & (t17->_block_size - 1))) {
                                t19 = t3->joints.blocks[t18 >> t17->_block_size_shift];
                                t17->blocks[t19].next = t17->head;
                                t20 = t17->blocks[t17->head].prev;
                                t17->blocks[t19].prev = t20;
                                t17->blocks[t20].next = t19;
                                t17->blocks[t17->blocks[t19].next].prev = t19;
                                t17->head = t19;
                            }
                        }
                    } else {
                        v2 = t9;
                        break;
                    }
                }
            } else {
                break;
            }
            v2 = v2;
        }
        if (!this->act) {
            t21 = this->act;
            if (t21 && xFXRibbon::activities_used) {
                t22 = xFXRibbon::activities_used - 1;
                xFXRibbon::activities_used = t22;
                t23 = t21->position;
                t24 = *(int *)((char *)&xFXRibbon::activities + t22 * 4);
                t25 = *t23;
                *t23 = (activity_data__v2 *)t24;
                *(activity_data__v2 ***)((char *)t24 + 0x4) = t23;
                *(activity_data__v2 **)((char *)&xFXRibbon::activities + t22 * 4) = t25;
                t25->position = (activity_data__v2 **)((char *)&xFXRibbon::activities + t22 * 4);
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
    float t1 = xsin(orient);
    float a = xcos(orient);
    float t2 = dir.y;
    float t3 = dir.x;
    float t4 = dir.z;
    if (fabsf(t3) < fabsf(t2) && fabsf(t3) < fabsf(t4)) {
        norm.x = -t1 * (t2 * t2 + t4 * t4);
        norm.y = t4 * (t1 * t2) + a * t4;
        norm.z = t4 * (t1 * t3) - a * t2;
        norm.operator/=(Math::sqrt(t2 * t2 + t4 * t4));
    } else if (fabsf(t2) < fabsf(t4)) {
        norm.x = dir.y * (t1 * dir.x) - a * dir.z;
        norm.y = -t1 * dir.dotXZ(dir);
        norm.z = dir.z * (t1 * dir.y) + a * dir.x;
        norm.operator/=(dir.lengthXZ());
    } else {
        norm.x = dir.z * (t1 * dir.x) + a * dir.y;
        norm.y = dir.z * (t1 * dir.y) - a * dir.x;
        norm.z = -t1 * (dir.x * dir.x + dir.y * dir.y);
        norm.operator/=(Math::sqrt(dir.x * dir.x + dir.y * dir.y));
    }
}
#endif

// 0x80040B50, size 0x2F0, line 407
// TODO: void xFXRibbon::refresh_joint(xFXRibbon::joint_data &, const tier_queue<xFXRibbon::joint_data>::iterator &)
//   locals: float mag2; xVec3 offset; xVec3 dir

#ifdef NON_MATCHING
// 0x80040E40, size 0x25C, line 458. Compiles, but does not match the original code.
void xFXRibbon::eval_joint(const xFXRibbon::joint_data &a0, xColor_tag &a1, float &a2) {
    float frac;
    curve_node *curve;
    curve_node *node0;
    curve_node *node1;
    float ifrac;
    float subfrac;
    unsigned char b;
    unsigned char g;
    unsigned char r;
    float alpha_;
    if (this->act) {
        frac = this->act->ilife * (0.001f * (float)(this->act->mtime - a0.born));
        if (frac > 1.0f) {
            frac = 1.0f;
        }
        curve = this->cfg->curve;
        unsigned int v1;
        for (v1 = a0.born; this->act->curve_index > 0; v1 = (unsigned int)this->act) {
            if (frac >= curve[this->act->curve_index].time && frac <= *(float *)((char *)&curve[this->act->curve_index] + 0xc)) {
                v1 = (unsigned int)this->act;
                break;
            }
            this->act->curve_index--;
        }
        node0 = &curve[this->act->curve_index];
        node1 = &curve[this->act->curve_index + 1];
        ifrac = 1.0f / (curve[this->act->curve_index + 1].time - node0->time);
        subfrac = ifrac * (frac - node0->time);
        r = (int)(0.5f + (frac * ((float)(node1->color.rgbaU32 >> 24) - (float)(node0->color.rgbaU32 >> 24)) + (float)(node0->color.rgbaU32 >> 24)));
        g = (int)(0.5f + (frac * ((float)((node1->color.rgbaU32 >> 16) & 255) - (float)((node0->color.rgbaU32 >> 16) & 255)) + (float)((node0->color.rgbaU32 >> 16) & 255)));
        b = (int)(0.5f + (frac * ((float)((node1->color.rgbaU32 >> 8) & 255) - (float)((node0->color.rgbaU32 >> 8) & 255)) + (float)((node0->color.rgbaU32 >> 8) & 255)));
        alpha_ = subfrac * ((float)(unsigned char)node1->color.rgbaU32 - (float)(unsigned char)node0->color.rgbaU32) + (float)(unsigned char)node0->color.rgbaU32;
        a1.rgbaU32 = ((((b & 255) << 8) & 0xffffff00) | (((int)(alpha_ * a0.alpha + 0.5f) & 0xff))) | ((((g & 255) << 16) & 0xffffff) | ((r & 0xff) << 24));
        alpha_ = subfrac * (node1->scale - node0->scale) + node0->scale;
        a2 = alpha_ * a0.scale;
    }
}
#endif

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
//   locals: activity_data__v2 **act; activity_data__v2 **end_act
