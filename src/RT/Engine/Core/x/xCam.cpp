// 0x8001C1A0, size 0x10, line 82
void xCam::start() {
    this->flags = this->flags | 1;
}

// 0x8001C1B0, size 0x10, line 89
void xCam::stop() {
    this->flags = this->flags & 0xfffffffe;
}

// 0x8001C1C0, size 0x4, line 96
void xCam::scene_enter() {
}

// 0x8001C1D0, size 0x4, line 101
void xCam::scene_exit() {
}

#ifdef NON_MATCHING
// 0x8001C240, size 0x3B8, line 136. Compiles, but does not match the original code.
void xCam::refresh_mat() {
    switch (this->coord_type) {
    case (xCamCoordType)0:
        this->mat.pos = this->spatial.coord.cart;
        break;
    case (xCamCoordType)1: {
        float t1 = this->spatial.coord.cylinder.theta;
        double t2 = sin(t1);
        float t3 = this->spatial.coord.cylinder.theta;
        this->mat.pos.x = this->spatial.coord.cylinder.dist * (float)t2 + this->spatial.coord.cart.x;
        this->mat.pos.y = this->spatial.coord.cart.y + this->spatial.coord.cylinder.height;
        double t4 = cos(t3);
        this->mat.pos.z = this->spatial.coord.cylinder.dist * (float)t4 + this->spatial.coord.cart.z;
        break;
    }
    case (xCamCoordType)2:
        this->mat.pos.x = this->spatial.coord.cylinder.dist * (2.0f * this->spatial.coord.sphere.dir.v.z * this->spatial.coord.cylinder.height - 2.0f * this->spatial.coord.cylinder.theta * this->spatial.coord.sphere.dir.s) + this->spatial.coord.cart.x;
        this->mat.pos.y = this->spatial.coord.cylinder.dist * (2.0f * this->spatial.coord.sphere.dir.v.z * this->spatial.coord.cylinder.theta + 2.0f * this->spatial.coord.cylinder.height * this->spatial.coord.sphere.dir.s) + this->spatial.coord.cart.y;
        this->mat.pos.z = this->spatial.coord.cylinder.dist * (1.0f - 2.0f * this->spatial.coord.cylinder.height * this->spatial.coord.cylinder.height - 2.0f * this->spatial.coord.cylinder.theta * this->spatial.coord.cylinder.theta) + this->spatial.coord.cart.z;
        break;
    }
    switch (this->orient_type) {
    case (xCamOrientType)0:
        xQuatToMat((const xQuat *)&this->spatial.orient, &this->mat);
        break;
    case (xCamOrientType)1:
        xMat3x3Euler(&this->mat, this->spatial.orient.quat.v.x, this->spatial.orient.quat.v.y, this->spatial.orient.quat.v.z);
        break;
    }
    if (this->flags & 128) {
        switch (this->coord_type) {
        case (xCamCoordType)0:
            this->coll_mat.pos = this->coll_spatial.coord.cart;
            break;
        case (xCamCoordType)1: {
            float t5 = this->coll_spatial.coord.cylinder.theta;
            double t6 = sin(t5);
            float t7 = this->coll_spatial.coord.cylinder.theta;
            this->coll_mat.pos.x = this->coll_spatial.coord.cylinder.dist * (float)t6 + this->coll_spatial.coord.cart.x;
            this->coll_mat.pos.y = this->coll_spatial.coord.cart.y + this->coll_spatial.coord.cylinder.height;
            double t8 = cos(t7);
            this->coll_mat.pos.z = this->coll_spatial.coord.cylinder.dist * (float)t8 + this->coll_spatial.coord.cart.z;
            break;
        }
        case (xCamCoordType)2:
            this->coll_mat.pos.x = this->coll_spatial.coord.cylinder.dist * (2.0f * this->coll_spatial.coord.sphere.dir.v.z * this->coll_spatial.coord.cylinder.height - 2.0f * this->coll_spatial.coord.cylinder.theta * this->coll_spatial.coord.sphere.dir.s) + this->coll_spatial.coord.cart.x;
            this->coll_mat.pos.y = this->coll_spatial.coord.cylinder.dist * (2.0f * this->coll_spatial.coord.sphere.dir.v.z * this->coll_spatial.coord.cylinder.theta + 2.0f * this->coll_spatial.coord.cylinder.height * this->coll_spatial.coord.sphere.dir.s) + this->coll_spatial.coord.cart.y;
            this->coll_mat.pos.z = this->coll_spatial.coord.cylinder.dist * (1.0f - 2.0f * this->coll_spatial.coord.cylinder.height * this->coll_spatial.coord.cylinder.height - 2.0f * this->coll_spatial.coord.cylinder.theta * this->coll_spatial.coord.cylinder.theta) + this->coll_spatial.coord.cart.z;
            break;
        }
        switch (this->orient_type) {
        case (xCamOrientType)0:
            xQuatToMat((const xQuat *)&this->coll_spatial.orient, &this->coll_mat);
            break;
        case (xCamOrientType)1:
            xMat3x3Euler(&this->coll_mat, this->coll_spatial.orient.quat.v.x, this->coll_spatial.orient.quat.v.y, this->coll_spatial.orient.quat.v.z);
            break;
        }
    } else {
        this->coll_mat = this->mat;
        this->coll_spatial = this->spatial;
    }
}
#endif

// 0x8001C600, size 0x120, line 192
// TODO: void xCam::GetTargets(xVec3 *, xVec3 *) const
//   locals: int playerIndex; zPlayer *p1; zPlayer *p2

// 0x8001C740, size 0x4C, line 223
void xCam::create() {
    this->flags = 0;
    this->coord_type = (xCamCoordType)-1;
    this->orient_type = (xCamOrientType)-1;
    this->group = 0;
    this->viewportIndex = 0;
    this->dofEnabled = false;
    this->dofBlur = 1.0f;
    this->dofNearFocusPoint = 0.0f;
    this->dofNearFocusFalloff = 0.0f;
    this->dofFarFocusPoint = 10000.0f;
    this->dofFarFocusFalloff = 0.0f;
}

// 0x8001C790, size 0xA8, line 382
void xCamShake::Start(float a0, float a1, float a2, float a3, float a4, const xVec3 *a5, const xVec3 *a6, bool a7) {
    this->maxTime = a0;
    this->magnitude = a1;
    if (a7) {
        this->dir.x = 0.0f;
        this->dir.y = 1.0f;
    } else {
        this->dir.x = 1.0f;
        this->dir.y = 0.0f;
    }
    this->cycleMax = a2;
    this->cycleTime = 0.0f;
    this->dampen = 0.0f;
    this->elapsedTime = 0.0f;
    this->rotate_magnitude = a3;
    this->dampenRate = 1.0f / a0;
    this->radius = a4;
    this->epicenterP = (xVec3 *)a5;
    if (a5) {
        this->epicenter = *a5;
    }
    this->player = (xVec3 *)a6;
    this->isActive = true;
}

#ifdef NON_MATCHING
// 0x8001C840, size 0x82C, line 424. Compiles, but does not match the original code.
void xCamShake::Update(float a0, xMat4x3 &m) {
    float y;
    float scale_;
    float noise;
    xVec3 e;
    if (this->isActive) {
        this->elapsedTime += a0;
        if (this->maxTime > 0.0f && this->elapsedTime > this->maxTime) {
            this->isActive = false;
            return;
        }
        this->cycleTime += a0;
        while (this->cycleTime > this->cycleMax) {
            this->dir.x = -this->dir.x;
            this->dir.y = -this->dir.y;
            this->cycleTime -= this->cycleMax;
        }
        scale_ = 1.0f;
        if (3.4028235e+38f != this->maxTime) {
            scale_ = this->dampenRate * (this->maxTime - this->elapsedTime);
        }
        int t1 = xRandNS::left;
        xRandNS::left--;
        if (!xRandNS::left) {
            xRandNS::left = 624;
            next = state;
            unsigned int *v1;
            int v2;
            for (v1 = state, v2 = 228; v2 - 1; v1++, v2--) {
                *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
            }
            unsigned int *v3;
            int v4;
            for (v3 = v1, v4 = 397; v4 - 1; v3++, v4--) {
                *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
            }
            *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
        }
        unsigned int *t2 = next;
        next++;
        noise = 0.1f * (2.3283064e-10f * (float)((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)) - 0.5f);
        if (((const xCamShake *)this)->radius > 0.0f && this->epicenterP) {
            xVec3 d;
            if (!this->player) {
                d.Sub(m.pos, this->epicenter);
            } else {
                d.Sub(*this->player, this->epicenter);
            }
            float t3 = d.dot(d);
            float len = xrsqrt(t3);
            float v5 = t3 * len;
            len = this->radius;
            if (v5 > len) {
                scale_ = 0.0f;
            } else {
                float s = 1.0f - v5 / len;
                scale_ *= s * s;
            }
        }
        float t4 = 3.1415927f * (this->cycleTime / this->cycleMax);
        noise = this->cycleTime * (scale_ * (this->dir.x * (this->magnitude + noise)) / this->cycleMax) * xsin(t4);
        int t5 = xRandNS::left;
        xRandNS::left--;
        if (!xRandNS::left) {
            xRandNS::left = 624;
            next = state;
            unsigned int *v6;
            int v7;
            for (v6 = state, v7 = 228; v7 - 1; v6++, v7--) {
                *v6 = v6[397] ^ ((((*v6 & 0x80000000) | ((v6[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v6[1] & 1)));
            }
            unsigned int *v8;
            int v9;
            for (v8 = v6, v9 = 397; v9 - 1; v8++, v9--) {
                *v8 = v8[-227] ^ ((((*v8 & 0x80000000) | ((v8[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v8[1] & 1)));
            }
            *v8 = v8[-227] ^ ((((*v8 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
        }
        unsigned int *t6 = next;
        next++;
        float t7 = 0.1f * (2.3283064e-10f * (float)((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)) - 0.5f);
        float t8 = 3.1415927f * (this->cycleTime / this->cycleMax);
        y = this->cycleTime * (scale_ * (this->dir.y * (this->magnitude + t7)) / this->cycleMax) * xsin(t8);
        this->mat = m;
        this->mat.pos.y = this->mat.up.y * y + (this->mat.right.y * noise + this->mat.pos.y);
        this->mat.pos.x = this->mat.up.x * y + (this->mat.right.x * noise + this->mat.pos.x);
        this->mat.pos.z = this->mat.up.z * y + (this->mat.right.z * noise + this->mat.pos.z);
        float v10 = this->mat.at.y;
        if (v10 > 1.0f) {
            v10 = 1.0f;
        }
        if (v10 < -1.0f) {
            v10 = -1.0f;
        }
        float t9 = -((float)asin(v10));
        float v11;
        if (t9 < 1.5707964f) {
            if (t9 > -1.5707964f) {
                noise = (float)atan2(this->mat.at.x, this->mat.at.z);
                if (noise < 0.0f) {
                    noise += 6.2831855f;
                } else if (noise >= 6.2831855f) {
                    noise -= 6.2831855f;
                }
                if ((float)atan2(this->mat.right.y, this->mat.up.y) < 0.0f) {
                    v11 = (float)atan2(this->mat.right.y, this->mat.up.y) + 6.2831855f;
                } else if ((float)atan2(this->mat.right.y, this->mat.up.y) >= 6.2831855f) {
                    v11 = (float)atan2(this->mat.right.y, this->mat.up.y) - 6.2831855f;
                } else {
                    v11 = (float)atan2(this->mat.right.y, this->mat.up.y);
                }
            } else {
                noise = (float)atan2(-this->mat.up.x, this->mat.right.x);
                if (noise < 0.0f) {
                    noise += 6.2831855f;
                } else if (noise >= 6.2831855f) {
                    noise -= 6.2831855f;
                }
                v11 = 0.0f;
            }
        } else {
            float v12;
            if ((float)atan2(-this->mat.up.x, this->mat.right.x) < 0.0f) {
                v12 = (float)atan2(-this->mat.up.x, this->mat.right.x) + 6.2831855f;
            } else if ((float)atan2(-this->mat.up.x, this->mat.right.x) >= 6.2831855f) {
                v12 = (float)atan2(-this->mat.up.x, this->mat.right.x) - 6.2831855f;
            } else {
                v12 = (float)atan2(-this->mat.up.x, this->mat.right.x);
            }
            noise = -v12;
            v11 = 0.0f;
        }
        e.x = noise;
        e.y = t9;
        e.z = this->rotate_magnitude * (scale_ * (0.1f * (0.63661975f * (this->cycleTime / this->cycleMax - 0.5f)))) + (float)(double)v11;
        xMat3x3Euler(&this->mat, (float)(double)noise, (float)t9, e.z);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8001D0B0, size 0x468, line 503. Compiles, but does not match the original code.
void xCamGroup::create(xCamGroup *a0) {
    void *v9;
    xCamBlend **t6;
    xCamBlend **it;
    xCamBlend **end;
    int v2;
    int v4;
    int v5;
    Graphics::View *t2;
    VoidList *t4;
    void *t1;
    VoidList *t3;
    unk::NodeHeader *v3;
    int v6;
    unk::NodeHeader *v7;
    void *v8;
    void *t5;
    Memory::GlobalHeapEnum t7;
    eMemMgrTag t8;
    void *t9;
    int t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    Memory::GlobalHeapEnum t13;
    eMemMgrTag t14;
    void *t15;
    Memory::GlobalHeapEnum t16;
    int t17;
    eMemMgrTag t18;
    int t19;
    if (a0) {
        this->isExternalICam = true;
        this->iCam = a0->iCam;
        this->viewport = a0->viewport;
        this->viewportIndex = a0->viewportIndex;
        this->fov_default = a0->iCam->fov;
    } else {
        this->isExternalICam = false;
        if (this->iCam && this->iCam) {
            Memory::FreeGlobalHeap(this->iCam, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
        }
        t1 = Memory::AllocGlobalHeap(72, (Memory::GlobalHeapEnum)0, (eMemMgrTag)3, false);
        if (t1) {
            *(int *)t1 = 0;
            *(int *)((char *)t1 + 0x8) = *(int *)&g_I3;
            *(int *)((char *)t1 + 0xc) = *(int *)((char *)&g_I3 + 0x4);
            *(int *)((char *)t1 + 0x10) = *(int *)((char *)&g_I3 + 0x8);
            *(int *)((char *)t1 + 0x14) = g_I3.flags;
            *(int *)((char *)t1 + 0x18) = *(int *)((char *)&g_I3 + 0x10);
            *(int *)((char *)t1 + 0x1c) = *(int *)((char *)&g_I3 + 0x14);
            *(int *)((char *)t1 + 0x20) = *(int *)((char *)&g_I3 + 0x18);
            *(int *)((char *)t1 + 0x24) = g_I3.pad1;
            *(int *)((char *)t1 + 0x28) = *(int *)((char *)&g_I3 + 0x20);
            *(int *)((char *)t1 + 0x2c) = *(int *)((char *)&g_I3 + 0x24);
            *(int *)((char *)t1 + 0x30) = *(int *)((char *)&g_I3 + 0x28);
            *(int *)((char *)t1 + 0x34) = g_I3.pad2;
            *(int *)((char *)t1 + 0x38) = *(int *)((char *)&g_I3 + 0x30);
            *(int *)((char *)t1 + 0x3c) = *(int *)((char *)&g_I3 + 0x34);
            *(int *)((char *)t1 + 0x40) = *(int *)((char *)&g_I3 + 0x38);
            *(int *)((char *)t1 + 0x44) = g_I3.pad3;
        }
        this->iCam = (iCamera *)t1;
        *(Graphics::Viewport **)t1 = this->viewport;
        if (this->viewport) {
            Math::Matrix43 tmp1;
            ((xVec3 *)&tmp1)->assign(*(float *)((char *)t1 + 0x8), *(float *)((char *)t1 + 0x18), *(float *)((char *)t1 + 0x28));
            ((xVec3 *)&tmp1.v[0].data.w)->assign(*(float *)((char *)t1 + 0x38), *(float *)((char *)t1 + 0xc), *(float *)((char *)t1 + 0x1c));
            ((xVec3 *)&tmp1.v[1].data.z)->assign(*(float *)((char *)t1 + 0x2c), *(float *)((char *)t1 + 0x3c), *(float *)((char *)t1 + 0x10));
            ((xVec3 *)&tmp1.v[2].data.y)->assign(*(float *)((char *)t1 + 0x20), *(float *)((char *)t1 + 0x30), *(float *)((char *)t1 + 0x40));
            if (*(int *)t1) {
                ((Graphics::Viewport *)*(int *)t1)->AmendCameraMatrix(tmp1);
            } else {
                t2 = Graphics::HackGetScreenView();
                t3 = &t2->viewports;
                v2 = 0;
                for (v3 = t2->viewports.tail.next; v3 != (unk::NodeHeader *)t3; v3 = v3->next) {
                    v4 = !*(int *)((char *)v3 + 0x78) ? v2 + 1 : v2;
                    v2 = v4;
                }
                if (v2 > 0) {
                    t4 = &t2->viewports;
                    if (v2 > 0) {
                        for (v5 = 0; v5 < v2; v5++) {
                            v6 = v5;
                            for (v7 = t2->viewports.tail.next; v7 != (unk::NodeHeader *)t4; v7 = v7->next) {
                                t5 = ((char *)v7 + -0xc);
                                v8 = t5;
                                if (!*(int *)((char *)v7 + 0x78) && v6 - 1 < 0) {
                                    v6--;
                                    goto lab25_3;
                                }
                                v6--;
                            }
                            v8 = 0;
                            lab25_3:;
                            ((Graphics::Viewport *)v8)->AmendCameraMatrix(tmp1);
                        }
                    }
                }
            }
        }
        this->fov_default = globals.settings.CameraFOV;
        this->iCam->SetFOV(globals.settings.CameraFOV);
    }
    t6 = this->blend_cam;
    it = t6;
    end = it + 4;
    if (it != end) {
        for (; it != end; it++) {
            v9 = Memory::AllocGlobalHeap(352, (Memory::GlobalHeapEnum)0, (eMemMgrTag)3, false);
            if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                if (memWatermark.allocList.blockPool) {
                    t7 = memWatermark.allocList.heap;
                    t8 = memWatermark.allocList.memTag;
                    t9 = Memory::AllocGlobalHeap(16, t7, t8, false);
                    if (t9) {
                        *(int *)((char *)t9 + 0x4) = 0;
                        *(int *)((char *)t9 + 0x8) = 0;
                        *(int *)((char *)t9 + 0xc) = -1;
                    }
                    memWatermark.allocList.backBlock->next = (Block *)t9;
                    memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                    memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                    t10 = memWatermark.allocList.blockSize << 2;
                    t11 = memWatermark.allocList.heap;
                    t12 = memWatermark.allocList.memTag;
                    memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t10, t11, t12, false);
                    memWatermark.allocList.backBlock->idx = 1;
                } else {
                    t13 = memWatermark.allocList.heap;
                    t14 = memWatermark.allocList.memTag;
                    t15 = Memory::AllocGlobalHeap(16, t13, t14, false);
                    if (t15) {
                        *(int *)((char *)t15 + 0x4) = 0;
                        *(int *)((char *)t15 + 0x8) = 0;
                        *(int *)((char *)t15 + 0xc) = -1;
                    }
                    memWatermark.allocList.blockPool = (Block *)t15;
                    t16 = memWatermark.allocList.heap;
                    t17 = memWatermark.allocList.blockSize << 2;
                    t18 = memWatermark.allocList.memTag;
                    memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t17, t16, t18, false);
                    memWatermark.allocList.blockPool->idx = 0;
                    memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                }
                memWatermark.allocList.blockCount++;
            }
            t19 = memWatermark.allocList.size;
            memWatermark.allocList.size++;
            memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = v9;
            memset(v9, 0, 352);
            if (v9) {
                *(int *)v9 = (int)__vt__9xCamBlend;
                *(unsigned char *)((char *)v9 + 0x148) = 0;
                *(int *)((char *)v9 + 0x144) = (int)__vt__12xCamTimeBias;
            }
            if (!v9) {
                v9 = 0;
            } else {
                ((VObj_0_4_663C *)v9)->f4();
                *(int *)((char *)v9 + 0x94) = 0x5843424c;
                *(int *)((char *)v9 + 0x90) = 0;
                *(unsigned char *)((char *)v9 + 0x110) = 255;
            }
            *it = (xCamBlend *)v9;
        }
    }
}
#endif

// 0x8001D520, size 0xB8, line 529
void xCamGroup::destroy() {
    xCam *t1 = this->primary;
    if (t1) {
        if (t1->flags & 1) {
            t1->stop();
        }
        t1->group = 0;
        this->primary = 0;
    }
    xCamBlend **it = this->blend_cam;
    xCamBlend **end = it + 4;
    for (; it != end; it++) {
        (*it)->destroy();
    }
    if (!this->isExternalICam) {
        __dl__FPv(this->iCam);
        this->iCam = 0;
    }
}

// 0x8001D5E0, size 0x19C, line 546
void xCamGroup::reset() {
    xCam *t1 = this->primary;
    if (t1) {
        if (t1->flags & 1) {
            t1->stop();
        }
        t1->group = 0;
        this->primary = 0;
    }
    this->fov = this->fov_default;
    this->child_flags_mask = -1;
    this->child_flags = 0;
    this->coll_mat = g_I3;
    this->coll_atXZ = this->coll_mat.at;
    this->mat = g_I3;
}

// 0x8001D780, size 0x3AC, line 562
// TODO: void xCamGroup::update(xScene &, float)

// 0x8001DB70, size 0xC4, line 595
void xCamGroup::transition_to(xCam &cam, const xCamTransitionParams *a1, bool a2, bool a3) {
    if (this->viewportIndex != cam.viewportIndex) {
        cam.viewportIndex = this->viewportIndex;
    }
    if ((a2 || !this->primary) || this->primary->owner != cam.owner) {
        if (a2 || !a1) {
            this->set_primary(&cam, a3);
        } else {
            xCamTransition *v1;
            if (!a1) {
                v1 = 0;
            } else {
                v1 = a1->mTransitionObject;
            }
            this->set_primary(this->get_blend(v1, cam), false);
        }
    }
}

#ifdef NON_MATCHING
// 0x8001DC40, size 0x54, line 624. Compiles, but does not match the original code.
void xCamGroup::add(xCam &a0, bool a1) {
    if (this->viewportIndex != a0.viewportIndex) {
        a0.viewportIndex = this->viewportIndex;
    }
    if (!a1 && this->primary) {
        if (!(this->primary->owner != a0.owner)) {
            return;
        }
        this->set_primary(&a0, false);
        return;
    }
    this->set_primary(&a0, false);
}
#endif

// 0x8001DCA0, size 0x1C4, line 632
void xCamGroup::remove(xCam &cam, bool a1) {
    if (cam.group == this) {
        if (cam.flags & 1) {
            cam.stop();
        }
        cam.group = 0;
        if (cam.next) {
            this->primary = cam.next;
            cam.next = 0;
        }
        this->primary->group = this;
        this->primary->mat = this->mat;
        this->primary->coll_mat = this->coll_mat;
        this->primary->fov = this->fov_default;
        xCam *t1 = this->primary;
        if (this->viewportIndex != t1->viewportIndex) {
            t1->viewportIndex = this->viewportIndex;
        }
        this->primary->start();
    }
}

// 0x8001DE70, size 0x3EC, line 695
void xCamGroup::set_primary(xCam *toCamera, bool a1) {
    if ((a1 || !this->primary) || this->primary != toCamera) {
        xCam *t1 = this->primary;
        if (t1 && !(t1->group_flags & 16)) {
            if (t1->flags & 1) {
                t1->stop();
            }
            t1->group = 0;
            this->mat = this->primary->mat;
            this->coll_mat = this->primary->coll_mat;
            float t2 = this->coll_mat.at.dotXZ(this->coll_mat.at);
            float v1;
            if (fabsf(t2 - 1.0f) <= 1e-05f) {
                this->coll_atXZ.x = ((const xCamGroup *)this)->coll_mat.at.x;
                this->coll_atXZ.z = ((const xCamGroup *)this)->coll_mat.at.z;
                v1 = fabsf(t2 - 1.0f);
            } else if (fabsf(t2) <= 1e-05f) {
                this->coll_atXZ.x = 0.0f;
                this->coll_atXZ.z = 0.0f;
                v1 = fabsf(t2);
            } else {
                float t3 = xinvsqrt(t2);
                this->coll_atXZ.x = this->coll_mat.at.x * t3;
                this->coll_atXZ.z = this->coll_mat.at.z * t3;
                v1 = this->coll_mat.at.x * t3;
            }
            this->coll_atXZ.y = 0.0f;
        }
        if (toCamera) {
            toCamera->next = this->primary;
            this->primary = toCamera;
            toCamera->group = this;
            xMat4x3Copy(&this->primary->mat, &this->mat);
            xCam *t4 = this->primary;
            xMat4x3Copy(&t4->coll_mat, &this->coll_mat);
            this->primary->fov = this->fov_default;
            this->primary->start();
        }
    }
}

#ifdef NON_MATCHING
// 0x8001E260, size 0x1D0, line 735. Compiles, but does not match the original code.
xCam *xCamGroup::get_blend(xCamTransition *a0, xCam &a1) {
    xCamBlend *parent;
    xCamBlend *t3;
    float blend_time;
    xCamBlend *v4;
    xCamBias *v5;
    bool v1;
    xCam *pTo;
    xCam *t1;
    xCamBlend *v2;
    xCamBlend **v3;
    int t2;
    xCam *v6;
    xCam *t4;
    xCam *t5;
    xCamBlend *v7;
    xCamBlend **v8;
    int t6;
    int t7;
    blend_time = a1.cfg_common.blend_time;
    if (this->primary) {
        if (a0) {
            if (a0->mType == 1) {
                v1 = false;
            } else {
                v1 = *(float *)((char *)a0->mAsset + 0x48) <= 0.0f;
            }
            if (!v1) {
                if (a1.group_flags & 16) {
                    parent = a1.blender;
                    pTo = &a1;
                    while (parent) {
                        if (parent->dst != pTo) {
                            t1 = parent->src;
                            parent->src = parent->dst;
                            parent->dst = t1;
                            ((VObj_0_4_663C *)parent->bias)->f4();
                        }
                        v2 = parent;
                        parent = parent->blender;
                        pTo = v2;
                    }
                    return this->primary;
                }
                for (v3 = this->blend_cam; v3 != (xCamBlend **)((char *)this + 0x154); v3++) {
                    if (!(*v3)->group) {
                        v4 = *v3;
                        goto lab21_2;
                    }
                }
                v4 = 0;
                lab21_2:;
                if (!v4) {
                    return &a1;
                }
                v4->blender = 0;
                a1.blender = v4;
                this->primary->blender = v4;
                this->primary->group_flags |= 16;
                a1.group_flags |= 16;
                v4->group_flags = 1;
                v4->src = this->primary;
                v4->dst = &a1;
                a1.group = this;
                if (a0) {
                    v5 = a0->mCamBlendBias;
                    if (!v5) {
                        v5 = &v4->timeBias;
                        v4->timeBias.blendTime = *(float *)((char *)a0->mAsset + 0x48);
                    }
                    v4->bias = v5;
                } else {
                    v4->timeBias.blendTime = blend_time;
                    v4->bias = &v4->timeBias;
                }
                v4->transition = a0;
                return v4;
            }
        } else if (blend_time > 0.0f) {
            t2 = a1.group_flags;
            if (t2 & 16) {
                t3 = a1.blender;
                parent = t3;
                v6 = &a1;
                while (parent) {
                    t4 = parent->dst;
                    if (t4 != v6) {
                        t5 = parent->src;
                        parent->src = t4;
                        parent->dst = t5;
                        ((VObj_0_4_663C *)parent->bias)->f4();
                    }
                    v7 = parent;
                    parent = parent->blender;
                    v6 = v7;
                }
                return this->primary;
            }
            for (v8 = this->blend_cam; v8 != (xCamBlend **)((char *)this + 0x154); v8++) {
                if (!(*v8)->group) {
                    v4 = *v8;
                    goto lab21_4;
                }
            }
            v4 = 0;
            lab21_4:;
            if (!v4) {
                return &a1;
            }
            v4->blender = 0;
            a1.blender = v4;
            this->primary->blender = v4;
            t6 = this->primary->group_flags;
            this->primary->group_flags |= 16;
            t7 = a1.group_flags;
            a1.group_flags |= 16;
            v4->group_flags = 1;
            v4->src = this->primary;
            v4->dst = &a1;
            a1.group = this;
            if (a0) {
                v5 = a0->mCamBlendBias;
                if (!v5) {
                    v5 = &v4->timeBias;
                    v4->timeBias.blendTime = *(float *)((char *)a0->mAsset + 0x48);
                }
                v4->bias = v5;
            } else {
                v4->timeBias.blendTime = blend_time;
                v4->bias = &v4->timeBias;
            }
            v4->transition = a0;
            return v4;
        }
    }
    if (a0) {
        a0->mActive = false;
    }
    return &a1;
}
#endif

// 0x8001E430, size 0x13C, line 831
// TODO: void xCamGroup::CreatePhantom()
//   locals: xVec3 cameraPos; Math::Vector4 posAABBox; Math::Vector4 scaleAABBox; hkAabb infoAABB; hkpPropertyValue val

#ifdef NON_MATCHING
// 0x8001E580, size 0xD0, line 854. Compiles, but does not match the original code.
void xCamGroup::UpdatePhantom() {
    xVec3 cameraPos = this->mat.pos;
    float t1 = cameraPos.y;
    float t2 = cameraPos.x;
    float t3 = cameraPos.z;
    Math::Vector4 posAABBox;
    posAABBox.data.x = t2;
    posAABBox.data.y = t1;
    posAABBox.data.z = t3;
    posAABBox.data.w = 0.0f;
    Math::Vector4 scaleAABBox;
    scaleAABBox.data.x = 0.1f;
    scaleAABBox.data.y = 0.1f;
    scaleAABBox.data.z = 0.1f;
    scaleAABBox.data.w = 0.1f;
    hkAabb infoAABB;
    infoAABB.m_min.m_quad.m_a = ps_merge00(-0.5f * 0.1f + t2, -0.5f * 0.1f + t1);
    infoAABB.m_min.m_quad.m_b = ps_merge00(-0.5f * 0.1f + t3, 0.0f);
    infoAABB.m_max.m_quad.m_a = ps_merge00(0.5f * 0.1f + t2, 0.5f * 0.1f + t1);
    infoAABB.m_max.m_quad.m_b = ps_merge00(0.5f * 0.1f + t3, 0.0f);
    hkpAabbPhantom::setAabb(*(const hkAabb *)this->phantomCamera);
}
#endif

// 0x8001E650, size 0xA0, line 870
// TODO: xCam * xCam::do_transient_replacement()
//   locals: xCam *curCam; xCam *next

// 0x8001E7D0, size 0x14, line 940
void xCamTimeBias::Start(int a0) {
    this->time = 0.0f;
    this->bias = 0.0f;
}

// 0x8001E7F0, size 0x68, line 945
void xCamTimeBias::Update(float a0) {
    float t1 = this->blendTime;
    float t2 = this->time + a0;
    this->time = t2;
    float v1 = t2 / t1;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2;
    if (v1 <= 0.5f) {
        v2 = 2.0f * v1 * v1;
    } else {
        float t3 = 1.0f - v1;
        v2 = 1.0f - 2.0f * t3 * t3;
    }
    this->bias = v2;
}

// 0x8001E860, size 0x80, line 950
void xCamTimeBias::Reverse() {
    float t1 = this->blendTime - this->time;
    this->time = t1;
    if (t1 < 0.0f) {
        this->time = 0.0f;
    }
    float v1 = this->time / this->blendTime;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2;
    if (v1 <= 0.5f) {
        v2 = 2.0f * v1 * v1;
    } else {
        float t2 = 1.0f - v1;
        v2 = 1.0f - 2.0f * t2 * t2;
    }
    this->bias = v2;
}

// 0x8001E8E0, size 0x8, line 957
float xCamTimeBias::GetBias() {
    return this->bias;
}

// 0x8001E8F0, size 0x18, line 961
bool xCamTimeBias::IsActive() {
    return this->time < this->blendTime;
}

// 0x8001E910, size 0x1C, line 965
bool xCamTimeBias::DidComplete() {
    return this->time >= this->blendTime;
}

#ifdef NON_MATCHING
// 0x8001E930, size 0x5C, line 991. Compiles, but does not match the original code.
void xCamBlend::create() {
    this->flags = 0;
    this->coord_type = (xCamCoordType)-1;
    this->orient_type = (xCamOrientType)-1;
    this->group = 0;
    this->viewportIndex = 0;
    this->dofEnabled = false;
    ((xVec3 *)&this->dofBlur)->assign(1.0f, 0.0f, 0.0f);
    this->dofFarFocusPoint = 10000.0f;
    this->dofFarFocusFalloff = 0.0f;
    this->flags = 0;
    this->flags |= 4;
    this->coord_type = (xCamCoordType)-1;
    this->orient_type = (xCamOrientType)-1;
}
#endif

// 0x8001E990, size 0x4, line 999
void xCamBlend::destroy() {
}

// 0x8001E9A0, size 0x36C, line 1005
void xCamBlend::start() {
    static const xCamCoordType coord_table[3][3] = { { (xCamCoordType)0 }, { (xCamCoordType)0, (xCamCoordType)1 } };
    static const xCamOrientType orient_table[2][2] = { { (xCamOrientType)0 }, { (xCamOrientType)0, (xCamOrientType)1 } };
    if (!(this->src->flags & 1)) {
        this->src->group = this->group;
        this->src->mat = this->mat;
        this->src->coll_mat = this->coll_mat;
        this->src->fov = this->fov;
        this->src->start();
    }
    if (!(this->dst->flags & 1)) {
        this->dst->group = this->group;
        this->dst->mat = this->mat;
        this->dst->coll_mat = this->coll_mat;
        this->dst->fov = this->fov;
        this->dst->start();
    }
    unsigned char v1;
    if (this->src->cfg_common.priority > this->dst->cfg_common.priority) {
        v1 = this->src->cfg_common.priority;
    } else {
        v1 = this->dst->cfg_common.priority;
    }
    this->cfg_common.priority = v1;
    this->coord_type = (xCamCoordType)*(int *)((char *)&coord_table[this->src->coord_type] + this->dst->coord_type * 4);
    this->orient_type = (xCamOrientType)*(int *)((char *)&orient_table[this->src->orient_type] + this->dst->orient_type * 4);
    if ((this->src->flags | this->dst->flags) & 128) {
        this->flags |= 128;
    } else {
        this->flags &= -129;
    }
    this->bias->Start(this->viewportIndex);
    this->flags |= 1;
}

// 0x8001ED10, size 0x218, line 1098
void xCamBlend::stop() {
    int t1 = *(int *)((char *)this + 0x138);
    *(int *)((char *)t1 + 0x130) = *(int *)((char *)t1 + 0x130) & -17;
    *(int *)((char *)t1 + 0x134) = 0;
    int t2 = *(int *)((char *)this + 0x13c);
    *(int *)((char *)t2 + 0x130) = *(int *)((char *)t2 + 0x130) & -17;
    *(int *)((char *)t2 + 0x134) = 0;
    *(int *)((char *)this + 0x134) = 0;
    int t3 = *(int *)((char *)this + 0x140);
    if (((VObj_0_6_005A *)t3)->f6()) {
        int t4 = *(int *)((char *)this + 0x140);
        if (((VObj_0_3_100F *)t4)->f3() < 0.5f) {
            int t5 = *(int *)((char *)this + 0x13c);
            if (*(int *)((char *)t5 + 0x88) & 1) {
                ((VObj_0_7_663C *)t5)->f7();
            }
            *(int *)((char *)t5 + 0x98) = 0;
        } else {
            int t6 = *(int *)((char *)this + 0x138);
            if (*(int *)((char *)t6 + 0x88) & 1) {
                ((VObj_0_7_663C *)t6)->f7();
            }
            *(int *)((char *)t6 + 0x98) = 0;
        }
    } else {
        int t7 = *(int *)((char *)this + 0x138);
        if (*(int *)((char *)t7 + 0x88) & 1) {
            ((VObj_0_7_663C *)t7)->f7();
        }
        *(int *)((char *)t7 + 0x98) = 0;
        int t8 = *(int *)((char *)this + 0x13c);
        if (*(int *)((char *)t8 + 0x88) & 1) {
            ((VObj_0_7_663C *)t8)->f7();
        }
        *(int *)((char *)t8 + 0x98) = 0;
    }
    if (*(int *)((char *)this + 0x158)) {
        int t9 = *(int *)((char *)this + 0x140);
        int t10 = ((VObj_0_6_005A *)t9)->f6();
        int t11 = *(int *)((char *)this + 0x158);
        *(unsigned char *)((char *)t11 + 0x2c) = 0;
        if (t10) {
            switch (*(int *)((char *)t11 + 0x28)) {
            case 0:
                zEntEvent(0, 0, (xBase *)t11, 0x6cb500f8, 0, (ForceEvent)1);
                break;
            case 1: {
                int v1;
                if (*(float *)((char *)*(int *)((char *)t11 + 0x30) + 0x1c) < 0.5f) {
                    v1 = 0xcabc33f6;
                } else {
                    v1 = 0xdc49ea47;
                }
                zEntEvent(0, 0, (xBase *)t11, v1, 0, (ForceEvent)1);
                break;
            }
            }
        }
        *(int *)((char *)this + 0x158) = 0;
    }
    *(int *)((char *)this + 0x88) = *(int *)((char *)this + 0x88) & 0xfffffffe;
}

// 0x8001EF30, size 0x60, line 1141
void xCamBlend::pre_update(xScene &scene) {
    this->src->pre_update(scene);
    this->dst->pre_update(scene);
}

// 0x8001EF90, size 0x60, line 1147
void xCamBlend::post_update(xScene &scene) {
    this->src->post_update(scene);
    this->dst->post_update(scene);
}

#ifdef NON_MATCHING
// 0x8001EFF0, size 0x224, line 1153. Compiles, but does not match the original code.
void xCamBlend::update(xScene &scene, float dt) {
    this->bias->Update(dt);
    xCamBias *t1 = this->bias;
    float s = t1->GetBias();
    xCam *t2 = this->src;
    this->src = t2->do_transient_replacement();
    xCam *t3 = this->dst;
    this->dst = t3->do_transient_replacement();
    this->src->analog.operator=(this->analog);
    this->src->update(scene, dt);
    this->dst->analog.operator=(this->analog);
    this->dst->update(scene, dt);
    this->blend_coord(s);
    this->blend_orient(s);
    xCam::blend(this->fov, this->src->fov, this->dst->fov, s);
    xCam::blend(this->dofBlur, this->src->dofBlur, this->dst->dofBlur, s);
    xCam::blend(this->dofNearFocusPoint, this->src->dofNearFocusPoint, this->dst->dofNearFocusPoint, s);
    xCam::blend(this->dofNearFocusFalloff, this->src->dofNearFocusFalloff, this->dst->dofNearFocusFalloff, s);
    bool t4 = this->dst->dofEnabled;
    if (t4 && this->src->dofEnabled) {
        xCam::blend(this->dofFarFocusPoint, this->src->dofFarFocusPoint, this->dst->dofFarFocusPoint, s);
        xCam::blend(this->dofFarFocusFalloff, this->src->dofFarFocusFalloff, this->dst->dofFarFocusFalloff, s);
        this->dofEnabled = true;
    } else if (t4) {
        this->dofFarFocusPoint = this->dst->dofFarFocusPoint;
        this->dofFarFocusFalloff = this->dst->dofFarFocusFalloff;
        this->dofEnabled = true;
    } else {
        this->dofFarFocusPoint = this->dst->dofFarFocusPoint;
        this->dofFarFocusFalloff = this->dst->dofFarFocusFalloff;
        this->dofEnabled = false;
    }
    this->refresh_mat();
}
#endif

// 0x8001F240, size 0x7C, line 1200
xCam *xCamBlend::get_next() {
    xCamBias *t1 = this->bias;
    xCamBlend *v2;
    if (t1->IsActive()) {
        v2 = this;
    } else {
        xCamBias *t2 = this->bias;
        xCam *v1;
        if (t2->GetBias() < 0.5f) {
            v1 = this->src;
        } else {
            v1 = this->dst;
        }
        v2 = (xCamBlend *)v1;
    }
    return v2;
}

// 0x8001F2C0, size 0x7C, line 1214
xCam *xCamBlend::find_camera(unsigned long long ownerID) {
    xCam *t2 = this->src;
    xCam *t3 = t2->find_camera(ownerID);
    xCam *v1;
    if (t3) {
        v1 = t3;
    } else {
        xCam *t4 = this->dst;
        xCam *t5 = t4->find_camera(ownerID);
        v1 = t5;
    }
    return v1;
}

// 0x8001F360, size 0x170, line 1240
void xCamBlend::blend_coord(float s) {
    switch (this->coord_type) {
    case (xCamCoordType)0:
        xCam::blend(*(xVec3 *)&this->spatial, this->src->mat.pos, this->dst->mat.pos, s);
        xCam::blend(*(xVec3 *)&this->coll_spatial, this->src->coll_mat.pos, this->dst->coll_mat.pos, s);
        break;
    case (xCamCoordType)1: {
        xCam *t1 = this->dst;
        xCamCoordCylinder c1;
        xCamCoordCylinder c2;
        xCamCoordCylinder *t2 = this->convert(*t1, c2);
        xCam::blend(*(xCamCoordCylinder *)&this->spatial, *this->convert(*this->src, c1), *t2, s);
        xCam *t3 = this->dst;
        xCamCoordCylinder *t4 = this->coll_convert(*t3, c2);
        xCam::blend(*(xCamCoordCylinder *)&this->coll_spatial, *this->coll_convert(*this->src, c1), *t4, s);
        break;
    }
    case (xCamCoordType)2: {
        xCam *t5 = this->dst;
        xCamCoordSphere c1_2;
        xCamCoordSphere c2_2;
        void *t6 = convert__9xCamBlendCFRC4xCamR15xCamCoordSphere(this, t5, &c2_2);
        xCam::blend(*(xCamCoordSphere *)&this->spatial, *(const xCamCoordSphere *)convert__9xCamBlendCFRC4xCamR15xCamCoordSphere(this, this->src, &c1_2), *(const xCamCoordSphere *)t6, s);
        xCam *t7 = this->dst;
        void *t8 = coll_convert__9xCamBlendCFRC4xCamR15xCamCoordSphere(this, t7, &c2_2);
        xCam::blend(*(xCamCoordSphere *)&this->coll_spatial, *(const xCamCoordSphere *)coll_convert__9xCamBlendCFRC4xCamR15xCamCoordSphere(this, this->src, &c1_2), *(const xCamCoordSphere *)t8, s);
        break;
    }
    }
}

#ifdef NON_MATCHING
// 0x8001FCB0, size 0xDC0, line 1270. Compiles, but does not match the original code.
void xCamBlend::blend_orient(float s) {
    switch (this->orient_type) {
    case (xCamOrientType)0: {
        xQuat c1;
        xQuat c2;
        xCamOrient *v9;
        switch (this->src->orient_type) {
        case (xCamOrientType)0: {
            v9 = &this->src->spatial.orient;
            break;
        }
        case (xCamOrientType)1: {
            xMat3x3 tmp8;
            xMat3x3Euler(&tmp8, this->src->spatial.orient.quat.v.x, this->src->spatial.orient.quat.v.y, this->src->spatial.orient.quat.v.z);
            xQuatFromMat(&c1, &tmp8);
            v9 = (xCamOrient *)&c1;
            break;
        }
        default: {
            v9 = (xCamOrient *)&c1;
            break;
        }
        }
        xCamOrient *v10;
        switch (this->dst->orient_type) {
        case (xCamOrientType)0: {
            v10 = &this->dst->spatial.orient;
            break;
        }
        case (xCamOrientType)1: {
            xMat3x3 tmp7;
            xMat3x3Euler(&tmp7, this->dst->spatial.orient.quat.v.x, this->dst->spatial.orient.quat.v.y, this->dst->spatial.orient.quat.v.z);
            xQuatFromMat(&c2, &tmp7);
            v10 = (xCamOrient *)&c2;
            break;
        }
        default: {
            v10 = (xCamOrient *)&c2;
            break;
        }
        }
        xQuatSlerp((xQuat *)&this->spatial.orient, (const xQuat *)v9, (const xQuat *)v10, s);
        xCamOrient *v11;
        switch (this->src->orient_type) {
        case (xCamOrientType)0: {
            v11 = &this->src->coll_spatial.orient;
            break;
        }
        case (xCamOrientType)1: {
            xMat3x3 tmp6;
            xMat3x3Euler(&tmp6, this->src->coll_spatial.orient.quat.v.x, this->src->coll_spatial.orient.quat.v.y, this->src->coll_spatial.orient.quat.v.z);
            xQuatFromMat(&c1, &tmp6);
            v11 = (xCamOrient *)&c1;
            break;
        }
        default: {
            v11 = (xCamOrient *)&c1;
            break;
        }
        }
        xCamOrient *v12;
        switch (this->dst->orient_type) {
        case (xCamOrientType)0: {
            v12 = &this->dst->coll_spatial.orient;
            break;
        }
        case (xCamOrientType)1: {
            xMat3x3 tmp5;
            xMat3x3Euler(&tmp5, this->dst->coll_spatial.orient.quat.v.x, this->dst->coll_spatial.orient.quat.v.y, this->dst->coll_spatial.orient.quat.v.z);
            xQuatFromMat(&c2, &tmp5);
            v12 = (xCamOrient *)&c2;
            break;
        }
        default: {
            v12 = (xCamOrient *)&c2;
            break;
        }
        }
        xQuatSlerp((xQuat *)&this->coll_spatial.orient, (const xQuat *)v11, (const xQuat *)v12, s);
        break;
    }
    case (xCamOrientType)1: {
        xCam *t1 = this->src;
        xCamOrientEuler c1_2;
        xCamOrientEuler c2_2;
        xCamOrientEuler *v17;
        switch (t1->orient_type) {
        case (xCamOrientType)0: {
            xMat3x3 tmp4;
            xQuatToMat((const xQuat *)&t1->spatial.orient, &tmp4);
            float v13 = tmp4.at.y;
            if (v13 > 1.0f) {
                v13 = 1.0f;
            }
            if (v13 < -1.0f) {
                v13 = -1.0f;
            }
            float t2 = -((float)asin(v13));
            float v14;
            float v15;
            if (t2 < 1.5707964f) {
                if (t2 > -1.5707964f) {
                    float t3 = tmp4.at.z;
                    float t4 = tmp4.at.x;
                    v14 = (float)atan2(t4, t3);
                    if (v14 < 0.0f) {
                        v14 += 6.2831855f;
                    } else if (v14 >= 6.2831855f) {
                        v14 -= 6.2831855f;
                    }
                    float t5 = tmp4.up.y;
                    float t6 = tmp4.right.y;
                    v15 = (float)atan2(t6, t5);
                    if (v15 < 0.0f) {
                        v15 += 6.2831855f;
                    } else if (v15 >= 6.2831855f) {
                        v15 -= 6.2831855f;
                    }
                } else {
                    float t7 = tmp4.right.x;
                    float t8 = -tmp4.up.x;
                    v14 = (float)atan2(t8, t7);
                    if (v14 < 0.0f) {
                        v14 += 6.2831855f;
                    } else if (v14 >= 6.2831855f) {
                        v14 -= 6.2831855f;
                    }
                    v15 = 0.0f;
                }
            } else {
                float t9 = tmp4.right.x;
                float t10 = -tmp4.up.x;
                float v16 = (float)atan2(t10, t9);
                if (v16 < 0.0f) {
                    v16 += 6.2831855f;
                } else if (v16 >= 6.2831855f) {
                    v16 -= 6.2831855f;
                }
                v14 = -v16;
                v15 = 0.0f;
            }
            c1_2.yaw = v14;
            v17 = &c1_2;
            c1_2.pitch = t2;
            c1_2.roll = v15;
            break;
        }
        case (xCamOrientType)1: {
            v17 = (xCamOrientEuler *)&t1->spatial.orient;
            break;
        }
        default: {
            v17 = &c1_2;
            break;
        }
        }
        xCam *t11 = this->dst;
        xCamOrientEuler *v22;
        switch (t11->orient_type) {
        case (xCamOrientType)0: {
            xMat3x3 tmp3;
            xQuatToMat((const xQuat *)&t11->spatial.orient, &tmp3);
            float v18 = tmp3.at.y;
            if (v18 > 1.0f) {
                v18 = 1.0f;
            }
            if (v18 < -1.0f) {
                v18 = -1.0f;
            }
            float t12 = -((float)asin(v18));
            float v19;
            float v20;
            if (t12 < 1.5707964f) {
                if (t12 > -1.5707964f) {
                    float t13 = tmp3.at.z;
                    float t14 = tmp3.at.x;
                    v19 = (float)atan2(t14, t13);
                    if (v19 < 0.0f) {
                        v19 += 6.2831855f;
                    } else if (v19 >= 6.2831855f) {
                        v19 -= 6.2831855f;
                    }
                    float t15 = tmp3.up.y;
                    float t16 = tmp3.right.y;
                    v20 = (float)atan2(t16, t15);
                    if (v20 < 0.0f) {
                        v20 += 6.2831855f;
                    } else if (v20 >= 6.2831855f) {
                        v20 -= 6.2831855f;
                    }
                } else {
                    float t17 = tmp3.right.x;
                    float t18 = -tmp3.up.x;
                    v19 = (float)atan2(t18, t17);
                    if (v19 < 0.0f) {
                        v19 += 6.2831855f;
                    } else if (v19 >= 6.2831855f) {
                        v19 -= 6.2831855f;
                    }
                    v20 = 0.0f;
                }
            } else {
                float t19 = tmp3.right.x;
                float t20 = -tmp3.up.x;
                float v21 = (float)atan2(t20, t19);
                if (v21 < 0.0f) {
                    v21 += 6.2831855f;
                } else if (v21 >= 6.2831855f) {
                    v21 -= 6.2831855f;
                }
                v19 = -v21;
                v20 = 0.0f;
            }
            c2_2.yaw = v19;
            v22 = &c2_2;
            c2_2.pitch = t12;
            c2_2.roll = v20;
            break;
        }
        case (xCamOrientType)1: {
            v22 = (xCamOrientEuler *)&t11->spatial.orient;
            break;
        }
        default: {
            v22 = &c2_2;
            break;
        }
        }
        float t21 = v17->yaw;
        float v23 = 3.1415927f + (v22->yaw - t21);
        float t22 = 0.15915494f * v23;
        if (t22 < 0.0f) {
            v23 = 6.2831855f * (1.0f + (t22 - (float)ceil(t22)));
        } else if (t22 >= 1.0f) {
            v23 = 6.2831855f * (t22 - (float)floor(t22));
        }
        float v24 = (v23 - 3.1415927f) * s + t21;
        float t23 = 0.15915494f * v24;
        if (t23 < 0.0f) {
            v24 = 6.2831855f * (1.0f + (t23 - (float)ceil(t23)));
        } else if (t23 >= 1.0f) {
            v24 = 6.2831855f * (t23 - (float)floor(t23));
        }
        this->spatial.orient.quat.v.x = v24;
        float t24 = v17->pitch;
        float v25 = 3.1415927f + (v22->pitch - t24);
        float t25 = 0.15915494f * v25;
        if (t25 < 0.0f) {
            v25 = 6.2831855f * (1.0f + (t25 - (float)ceil(t25)));
        } else if (t25 >= 1.0f) {
            v25 = 6.2831855f * (t25 - (float)floor(t25));
        }
        float v26 = (v25 - 3.1415927f) * s + t24;
        float t26 = 0.15915494f * v26;
        if (t26 < 0.0f) {
            v26 = 6.2831855f * (1.0f + (t26 - (float)ceil(t26)));
        } else if (t26 >= 1.0f) {
            v26 = 6.2831855f * (t26 - (float)floor(t26));
        }
        this->spatial.orient.quat.v.y = v26;
        float t27 = v17->roll;
        float v27 = 3.1415927f + (v22->roll - t27);
        float t28 = 0.15915494f * v27;
        if (t28 < 0.0f) {
            v27 = 6.2831855f * (1.0f + (t28 - (float)ceil(t28)));
        } else if (t28 >= 1.0f) {
            v27 = 6.2831855f * (t28 - (float)floor(t28));
        }
        float v28 = (v27 - 3.1415927f) * s + t27;
        float t29 = 0.15915494f * v28;
        if (t29 < 0.0f) {
            v28 = 6.2831855f * (1.0f + (t29 - (float)ceil(t29)));
        } else if (t29 >= 1.0f) {
            v28 = 6.2831855f * (t29 - (float)floor(t29));
        }
        this->spatial.orient.quat.v.z = v28;
        xCam *t30 = this->src;
        xCamOrientEuler *v33;
        switch (t30->orient_type) {
        case (xCamOrientType)0: {
            xMat3x3 tmp2;
            xQuatToMat((const xQuat *)&t30->coll_spatial.orient, &tmp2);
            float v29 = tmp2.at.y;
            if (v29 > 1.0f) {
                v29 = 1.0f;
            }
            if (v29 < -1.0f) {
                v29 = -1.0f;
            }
            float t31 = -((float)asin(v29));
            float v30;
            float v31;
            if (t31 < 1.5707964f) {
                if (t31 > -1.5707964f) {
                    float t32 = tmp2.at.z;
                    float t33 = tmp2.at.x;
                    v30 = (float)atan2(t33, t32);
                    if (v30 < 0.0f) {
                        v30 += 6.2831855f;
                    } else if (v30 >= 6.2831855f) {
                        v30 -= 6.2831855f;
                    }
                    float t34 = tmp2.up.y;
                    float t35 = tmp2.right.y;
                    v31 = (float)atan2(t35, t34);
                    if (v31 < 0.0f) {
                        v31 += 6.2831855f;
                    } else if (v31 >= 6.2831855f) {
                        v31 -= 6.2831855f;
                    }
                } else {
                    float t36 = tmp2.right.x;
                    float t37 = -tmp2.up.x;
                    v30 = (float)atan2(t37, t36);
                    if (v30 < 0.0f) {
                        v30 += 6.2831855f;
                    } else if (v30 >= 6.2831855f) {
                        v30 -= 6.2831855f;
                    }
                    v31 = 0.0f;
                }
            } else {
                float t38 = tmp2.right.x;
                float t39 = -tmp2.up.x;
                float v32 = (float)atan2(t39, t38);
                if (v32 < 0.0f) {
                    v32 += 6.2831855f;
                } else if (v32 >= 6.2831855f) {
                    v32 -= 6.2831855f;
                }
                v30 = -v32;
                v31 = 0.0f;
            }
            c1_2.yaw = v30;
            v33 = &c1_2;
            c1_2.pitch = t31;
            c1_2.roll = v31;
            break;
        }
        case (xCamOrientType)1: {
            v33 = (xCamOrientEuler *)&t30->coll_spatial.orient;
            break;
        }
        default: {
            v33 = &c1_2;
            break;
        }
        }
        xCam *t40 = this->dst;
        xCamOrientEuler *v38;
        switch (t40->orient_type) {
        case (xCamOrientType)0: {
            xMat3x3 tmp1;
            xQuatToMat((const xQuat *)&t40->coll_spatial.orient, &tmp1);
            float v34 = tmp1.at.y;
            if (v34 > 1.0f) {
                v34 = 1.0f;
            }
            if (v34 < -1.0f) {
                v34 = -1.0f;
            }
            float t41 = -((float)asin(v34));
            float v35;
            float v36;
            if (t41 < 1.5707964f) {
                if (t41 > -1.5707964f) {
                    float t42 = tmp1.at.z;
                    float t43 = tmp1.at.x;
                    v35 = (float)atan2(t43, t42);
                    if (v35 < 0.0f) {
                        v35 += 6.2831855f;
                    } else if (v35 >= 6.2831855f) {
                        v35 -= 6.2831855f;
                    }
                    float t44 = tmp1.up.y;
                    float t45 = tmp1.right.y;
                    v36 = (float)atan2(t45, t44);
                    if (v36 < 0.0f) {
                        v36 += 6.2831855f;
                    } else if (v36 >= 6.2831855f) {
                        v36 -= 6.2831855f;
                    }
                } else {
                    float t46 = tmp1.right.x;
                    float t47 = -tmp1.up.x;
                    v35 = (float)atan2(t47, t46);
                    if (v35 < 0.0f) {
                        v35 += 6.2831855f;
                    } else if (v35 >= 6.2831855f) {
                        v35 -= 6.2831855f;
                    }
                    v36 = 0.0f;
                }
            } else {
                float t48 = tmp1.right.x;
                float t49 = -tmp1.up.x;
                float v37 = (float)atan2(t49, t48);
                if (v37 < 0.0f) {
                    v37 += 6.2831855f;
                } else if (v37 >= 6.2831855f) {
                    v37 -= 6.2831855f;
                }
                v35 = -v37;
                v36 = 0.0f;
            }
            c2_2.yaw = v35;
            v38 = &c2_2;
            c2_2.pitch = t41;
            c2_2.roll = v36;
            break;
        }
        case (xCamOrientType)1: {
            v38 = (xCamOrientEuler *)&t40->coll_spatial.orient;
            break;
        }
        default: {
            v38 = &c2_2;
            break;
        }
        }
        float t50 = v33->yaw;
        float v39 = 3.1415927f + (v38->yaw - t50);
        float t51 = 0.15915494f * v39;
        if (t51 < 0.0f) {
            v39 = 6.2831855f * (1.0f + (t51 - (float)ceil(t51)));
        } else if (t51 >= 1.0f) {
            v39 = 6.2831855f * (t51 - (float)floor(t51));
        }
        float v40 = (v39 - 3.1415927f) * s + t50;
        float t52 = 0.15915494f * v40;
        if (t52 < 0.0f) {
            v40 = 6.2831855f * (1.0f + (t52 - (float)ceil(t52)));
        } else if (t52 >= 1.0f) {
            v40 = 6.2831855f * (t52 - (float)floor(t52));
        }
        this->coll_spatial.orient.quat.v.x = v40;
        float t53 = v33->pitch;
        float v41 = 3.1415927f + (v38->pitch - t53);
        float t54 = 0.15915494f * v41;
        if (t54 < 0.0f) {
            v41 = 6.2831855f * (1.0f + (t54 - (float)ceil(t54)));
        } else if (t54 >= 1.0f) {
            v41 = 6.2831855f * (t54 - (float)floor(t54));
        }
        float v42 = (v41 - 3.1415927f) * s + t53;
        float t55 = 0.15915494f * v42;
        if (t55 < 0.0f) {
            v42 = 6.2831855f * (1.0f + (t55 - (float)ceil(t55)));
        } else if (t55 >= 1.0f) {
            v42 = 6.2831855f * (t55 - (float)floor(t55));
        }
        this->coll_spatial.orient.quat.v.y = v42;
        float t56 = v33->roll;
        float v43 = 3.1415927f + (v38->roll - t56);
        float t57 = 0.15915494f * v43;
        if (t57 < 0.0f) {
            v43 = 6.2831855f * (1.0f + (t57 - (float)ceil(t57)));
        } else if (t57 >= 1.0f) {
            v43 = 6.2831855f * (t57 - (float)floor(t57));
        }
        float v44 = (v43 - 3.1415927f) * s + t56;
        float t58 = 0.15915494f * v44;
        if (t58 < 0.0f) {
            v44 = 6.2831855f * (1.0f + (t58 - (float)ceil(t58)));
        } else if (t58 >= 1.0f) {
            v44 = 6.2831855f * (t58 - (float)floor(t58));
        }
        this->coll_spatial.orient.quat.v.z = v44;
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80020A70, size 0x64, line 1318. Compiles, but does not match the original code.
void xCamDebug::create() {
    this->coord_type = (xCamCoordType)-1;
    this->orient_type = (xCamOrientType)-1;
    this->flags = 0;
    this->group = 0;
    this->viewportIndex = 0;
    this->dofEnabled = false;
    ((xVec3 *)&this->dofBlur)->assign(1.0f, 0.0f, 0.0f);
    this->dofFarFocusPoint = 10000.0f;
    this->dofFarFocusFalloff = 0.0f;
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)1;
    this->followTarget = 0;
    this->followCamDist = -10.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80020AE0, size 0x1F0, line 1328. Compiles, but does not match the original code.
void xCamDebug::start() {
    this->flags |= 1;
    this->spatial.coord.cart = this->mat.pos;
    float v1 = this->mat.at.y;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    if (v1 < -1.0f) {
        v1 = -1.0f;
    }
    float t1 = -((float)asin(v1));
    float v2;
    float v3;
    if (t1 < 1.5707964f) {
        if (t1 > -1.5707964f) {
            float t2 = this->mat.at.z;
            float t3 = this->mat.at.x;
            v2 = (float)atan2(t3, t2);
            if (v2 < 0.0f) {
                v2 += 6.2831855f;
            } else if (v2 >= 6.2831855f) {
                v2 -= 6.2831855f;
            }
            float t4 = this->mat.up.y;
            float t5 = this->mat.right.y;
            v3 = (float)atan2(t5, t4);
            if (v3 < 0.0f) {
                v3 += 6.2831855f;
            } else if (v3 >= 6.2831855f) {
                v3 -= 6.2831855f;
            }
        } else {
            float t6 = this->mat.right.x;
            float t7 = -this->mat.up.x;
            v2 = (float)atan2(t7, t6);
            if (v2 < 0.0f) {
                v2 += 6.2831855f;
            } else if (v2 >= 6.2831855f) {
                v2 -= 6.2831855f;
            }
            v3 = 0.0f;
        }
    } else {
        float t8 = this->mat.right.x;
        float t9 = -this->mat.up.x;
        float v4 = (float)atan2(t9, t8);
        if (v4 < 0.0f) {
            v4 += 6.2831855f;
        } else if (v4 >= 6.2831855f) {
            v4 -= 6.2831855f;
        }
        v2 = -v4;
        v3 = 0.0f;
    }
    this->spatial.orient.quat.v.z = v3;
    this->spatial.orient.quat.v.x = v2;
    this->spatial.orient.quat.v.y = t1;
    this->dpad.y = 0.0f;
    this->dpad.x = 0.0f;
    this->slow_input = 0.0f;
    this->spatial.orient.quat.v.z = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80020CD0, size 0x4A8, line 1339. Compiles, but does not match the original code.
void xCamDebug::update(xScene &a0, float dt) {
    xVec2 primaryStickInput;
    primaryStickInput = zPlayerInputNS::GetDebugPad()->GetStickOffset(0, (zPlayerInputNS::PadType)0);
    xVec2 secondaryStickInput;
    secondaryStickInput = zPlayerInputNS::GetDebugPad()->GetDpadAsStick();
    primaryStickInput.x = -primaryStickInput.x;
    float t1 = secondaryStickInput.x;
    float t2 = -t1;
    secondaryStickInput.x = t2;
    secondaryStickInput.y = -0.0f;
    if (!this->followTarget) {
        float turn_mult = (this->cfg.slow_turn - 1.0f) * this->slow_input + 1.0f;
        float move_mult = (this->cfg.slow_move - 1.0f) * this->slow_input + 1.0f;
        float dyaw = dt * (turn_mult * ((float)t2 * this->cfg.stick_vel.x));
        float t3 = this->spatial.orient.quat.v.x;
        float t4 = t3 + dyaw;
        this->spatial.orient.quat.v.x = t4;
        float t5 = 0.15915494f * t4;
        float v2;
        if (t5 < 0.0f) {
            float t6 = 6.2831855f * (1.0f + (t5 - (float)ceil(t5)));
            v2 = t6;
        } else {
            float v1;
            if (t5 >= 1.0f) {
                float t7 = 6.2831855f * (t5 - (float)floor(t5));
                v1 = t7;
            } else {
                v1 = t4;
            }
            v2 = v1;
        }
        this->spatial.orient.quat.v.x = v2;
        float dpitch = dt * (turn_mult * (secondaryStickInput.y * this->cfg.stick_vel.y));
        float t8 = this->spatial.orient.quat.v.y;
        this->spatial.orient.quat.v.y += dpitch;
        float v3;
        if (this->spatial.orient.quat.v.y <= -1.553343f) {
            v3 = -1.553343f;
        } else if (this->spatial.orient.quat.v.y >= 1.553343f) {
            v3 = 1.553343f;
        } else {
            v3 = this->spatial.orient.quat.v.y;
        }
        this->spatial.orient.quat.v.y = v3;
        xMat3x3Euler(&this->mat, this->spatial.orient.quat.v.x, (float)(double)v3, this->spatial.orient.quat.v.z);
        xVec3 dright = this->mat.right;
        float t9 = dright.y;
        float t10 = dright.x;
        float t11 = dright.z;
        dright.x *= dt * (move_mult * (primaryStickInput.x * this->cfg.move_vel.x));
        dright.y *= dt * (move_mult * (primaryStickInput.x * this->cfg.move_vel.x));
        dright.z *= dt * (move_mult * (primaryStickInput.x * this->cfg.move_vel.x));
        float t12 = this->spatial.coord.cart.y;
        float t13 = this->spatial.coord.cart.x;
        float t14 = this->spatial.coord.cart.z;
        this->spatial.coord.cart.x += dright.x;
        this->spatial.coord.cart.z += dright.z;
        float dy = dt * (move_mult * (-this->dpad.y * this->cfg.move_vel.y));
        this->spatial.coord.cart.y = t12 + dright.y + dy;
        xVec3 dat = this->mat.at;
        float t15 = dat.x;
        float t16 = dat.y;
        float t17 = dat.z;
        dat.x *= dt * (move_mult * (primaryStickInput.y * this->cfg.move_vel.z));
        dat.y *= dt * (move_mult * (primaryStickInput.y * this->cfg.move_vel.z));
        dat.z *= dt * (move_mult * (primaryStickInput.y * this->cfg.move_vel.z));
        this->spatial.coord.cart.x = this->spatial.coord.cart.x + dat.x;
        this->spatial.coord.cart.y = t12 + dright.y + dy + dat.y;
        this->spatial.coord.cart.z = this->spatial.coord.cart.z + dat.z;
        this->mat.pos.x = this->spatial.coord.cart.x + dat.x;
        this->mat.pos.y = t12 + dright.y + dy + dat.y;
        this->mat.pos.z = this->spatial.coord.cart.z + dat.z;
        return;
    }
    float turn_mult_2 = (this->cfg.slow_turn - 1.0f) * this->slow_input + 1.0f;
    float move_mult_2 = (this->cfg.slow_move - 1.0f) * this->slow_input + 1.0f;
    float dyaw_2 = dt * (turn_mult_2 * ((float)t2 * this->cfg.stick_vel.x));
    float t18 = this->spatial.orient.quat.v.x;
    float t19 = t18 - dyaw_2;
    this->spatial.orient.quat.v.x = t19;
    float t20 = 0.15915494f * t19;
    float v5;
    if (t20 < 0.0f) {
        float t21 = 6.2831855f * (1.0f + (t20 - (float)ceil(t20)));
        v5 = t21;
    } else {
        float v4;
        if (t20 >= 1.0f) {
            float t22 = 6.2831855f * (t20 - (float)floor(t20));
            v4 = t22;
        } else {
            v4 = t19;
        }
        v5 = v4;
    }
    this->spatial.orient.quat.v.x = v5;
    float dpitch_2 = dt * (turn_mult_2 * (secondaryStickInput.y * this->cfg.stick_vel.y));
    float t23 = this->spatial.orient.quat.v.y;
    this->spatial.orient.quat.v.y += dpitch_2;
    float v6;
    if (this->spatial.orient.quat.v.y <= -1.553343f) {
        v6 = -1.553343f;
    } else if (this->spatial.orient.quat.v.y >= 1.553343f) {
        v6 = 1.553343f;
    } else {
        v6 = this->spatial.orient.quat.v.y;
    }
    this->spatial.orient.quat.v.y = v6;
    xMat3x3Euler(&this->mat, this->spatial.orient.quat.v.x, (float)(double)v6, this->spatial.orient.quat.v.z);
    this->spatial.coord.cart = *this->followTarget;
    float t24 = this->followCamDist;
    this->followCamDist = dt * (10.0f * (primaryStickInput.y * move_mult_2)) + t24;
    if (dt * (10.0f * (primaryStickInput.y * move_mult_2)) + t24 > -2.0f) {
        this->followCamDist = -2.0f;
    }
    if (this->followCamDist < -25.0f) {
        this->followCamDist = -25.0f;
    }
    xVec3 dat_2 = this->mat.at;
    float t25 = dat_2.x;
    float t26 = dat_2.y;
    float t27 = dat_2.z;
    dat_2.x *= this->followCamDist;
    dat_2.y *= this->followCamDist;
    dat_2.z *= this->followCamDist;
    float t28 = this->spatial.coord.cart.x;
    float t29 = this->spatial.coord.cart.y;
    float t30 = this->spatial.coord.cart.z;
    this->spatial.coord.cart.x += dat_2.x;
    this->spatial.coord.cart.y += dat_2.y;
    this->spatial.coord.cart.z += dat_2.z;
    this->mat.pos.x = this->spatial.coord.cart.x;
    this->mat.pos.y = this->spatial.coord.cart.y;
    this->mat.pos.z = this->spatial.coord.cart.z;
}
#endif
