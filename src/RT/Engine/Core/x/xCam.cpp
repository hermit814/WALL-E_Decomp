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
        float t2 = this->spatial.coord.cylinder.theta;
        float t3 = this->spatial.coord.cart.y + this->spatial.coord.cylinder.height;
        this->mat.pos.x = this->spatial.coord.cylinder.dist * (float)sin(t1) + this->spatial.coord.cart.x;
        this->mat.pos.y = t3;
        this->mat.pos.z = this->spatial.coord.cylinder.dist * (float)cos(t2) + this->spatial.coord.cart.z;
        break;
    }
    case (xCamCoordType)2: {
        float t4 = 2.0f * this->spatial.coord.cylinder.height;
        float t5 = 2.0f * this->spatial.coord.cylinder.theta;
        float t6 = 2.0f * this->spatial.coord.sphere.dir.v.z;
        float t7 = this->spatial.coord.cylinder.dist;
        float t8 = this->spatial.coord.cart.z;
        float t9 = t7 * (t6 * this->spatial.coord.cylinder.theta + t4 * this->spatial.coord.sphere.dir.s) + this->spatial.coord.cart.y;
        float t10 = 1.0f - t4 * this->spatial.coord.cylinder.height - t5 * this->spatial.coord.cylinder.theta;
        this->mat.pos.x = t7 * (t6 * this->spatial.coord.cylinder.height - t5 * this->spatial.coord.sphere.dir.s) + this->spatial.coord.cart.x;
        float t11 = t7 * t10 + t8;
        this->mat.pos.y = t9;
        this->mat.pos.z = t11;
        break;
    }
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
            float t12 = this->coll_spatial.coord.cylinder.theta;
            float t13 = this->coll_spatial.coord.cylinder.theta;
            float t14 = this->coll_spatial.coord.cart.y + this->coll_spatial.coord.cylinder.height;
            this->coll_mat.pos.x = this->coll_spatial.coord.cylinder.dist * (float)sin(t12) + this->coll_spatial.coord.cart.x;
            this->coll_mat.pos.y = t14;
            this->coll_mat.pos.z = this->coll_spatial.coord.cylinder.dist * (float)cos(t13) + this->coll_spatial.coord.cart.z;
            break;
        }
        case (xCamCoordType)2: {
            float t15 = 2.0f * this->coll_spatial.coord.cylinder.height;
            float t16 = 2.0f * this->coll_spatial.coord.cylinder.theta;
            float t17 = 2.0f * this->coll_spatial.coord.sphere.dir.v.z;
            float t18 = this->coll_spatial.coord.cylinder.dist;
            float t19 = this->coll_spatial.coord.cart.z;
            float t20 = t18 * (t17 * this->coll_spatial.coord.cylinder.theta + t15 * this->coll_spatial.coord.sphere.dir.s) + this->coll_spatial.coord.cart.y;
            float t21 = 1.0f - t15 * this->coll_spatial.coord.cylinder.height - t16 * this->coll_spatial.coord.cylinder.theta;
            this->coll_mat.pos.x = t18 * (t17 * this->coll_spatial.coord.cylinder.height - t16 * this->coll_spatial.coord.sphere.dir.s) + this->coll_spatial.coord.cart.x;
            float t22 = t18 * t21 + t19;
            this->coll_mat.pos.y = t20;
            this->coll_mat.pos.z = t22;
            break;
        }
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
void xCamShake::Update(float a0, xMat4x3 &a1) {
    xVec3 e;
    xVec3 d;
    float t31;
    float t8;
    float t21;
    float v22;
    float v18;
    float t34;
    float noise;
    float t35;
    float x;
    float t42;
    float v16;
    float t43;
    float v15;
    float scale;
    float v6;
    float v5;
    float t10;
    float t27;
    float t1;
    float t2;
    float n23;
    float n24;
    float n25;
    int t3;
    unsigned int *v1;
    int v2;
    unsigned int *v3;
    int v4;
    unsigned int *t4;
    unsigned int t5;
    unsigned int t6;
    unsigned int t7;
    xVec3 *t9;
    float n26;
    float n27;
    float n28;
    float n29;
    float n30;
    float n31;
    float t11;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    int t19;
    float t20;
    unsigned int *v7;
    int v8;
    unsigned int *v9;
    int v10;
    unsigned int *t22;
    unsigned int t23;
    float t24;
    unsigned int t25;
    unsigned int t26;
    float t28;
    float t29;
    float t30;
    float v11;
    float v12;
    float v21;
    float v17;
    float t32;
    float t33;
    float t36;
    float t37;
    float t38;
    float v14;
    float t39;
    float v13;
    float t40;
    float t41;
    float t44;
    float t45;
    float t46;
    float v20;
    float t47;
    float v19;
    float t48;
    float n32;
    float n33;
    float t49;
    if (this->isActive) {
        t1 = this->maxTime;
        t2 = this->elapsedTime + a0;
        this->elapsedTime = t2;
        if (t1 > 0.0f && t2 > t1) {
            this->isActive = false;
        } else {
            this->cycleTime = this->cycleTime + a0;
            while (this->cycleTime > this->cycleMax) {
                n23 = -this->dir.x;
                n24 = -this->dir.y;
                n25 = this->cycleTime - this->cycleMax;
                this->dir.x = n23;
                this->dir.y = n24;
                this->cycleTime = n25;
            }
            if (3.4028235e+38f != this->maxTime) {
                scale = this->dampenRate * (this->maxTime - this->elapsedTime);
            } else {
                scale = 1.0f;
            }
            t3 = xRandNS::left - 1;
            xRandNS::left = t3;
            if (!t3) {
                xRandNS::left = 624;
                next = state;
                v1 = state;
                v2 = 228;
                while (v2 - 1) {
                    *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                    v1++;
                }
                v3 = v1;
                v4 = 397;
                while (v4 - 1) {
                    *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
                    v3++;
                }
                *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            t4 = next;
            next = t4 + 1;
            t5 = *t4 ^ (*t4 >> 11);
            t6 = t5 ^ ((t5 << 7) & 0x9d2c5680);
            t7 = t6 ^ ((t6 << 15) & 0xefc60000);
            t8 = 0.1f * (2.3283064e-10f * (float)(t7 ^ (t7 >> 18)) - 0.5f);
            if (this->radius > 0.0f && this->epicenterP) {
                t9 = this->player;
                if (!t9) {
                    n26 = a1.pos.x - this->epicenter.x;
                    n27 = a1.pos.y - this->epicenter.y;
                    n28 = a1.pos.z - this->epicenter.z;
                    d.x = n26;
                    d.y = n27;
                    d.z = n28;
                } else {
                    n29 = t9->x - this->epicenter.x;
                    n30 = t9->y - this->epicenter.y;
                    n31 = t9->z - this->epicenter.z;
                    d.x = n29;
                    d.y = n30;
                    d.z = n31;
                }
                t10 = d.z * d.z + (d.x * d.x + d.y * d.y);
                t11 = t10 * xrsqrt(t10);
                if (t11 > this->radius) {
                    v5 = 0.0f;
                } else {
                    t14 = 1.0f - t11 / this->radius;
                    v5 = scale * (t14 * t14);
                }
                v6 = v5;
            } else {
                v6 = scale;
            }
            t15 = 3.1415927f * (this->cycleTime / this->cycleMax);
            t16 = (float)sin(t15);
            t17 = this->cycleMax;
            t18 = this->cycleTime;
            t19 = xRandNS::left - 1;
            t20 = this->dir.x * (this->magnitude + t8);
            xRandNS::left = t19;
            t21 = t18 * (v6 * t20 / t17) * t16;
            if (!t19) {
                xRandNS::left = 624;
                next = state;
                v7 = state;
                v8 = 228;
                while (v8 - 1) {
                    *v7 = v7[397] ^ ((((*v7 & 0x80000000) | ((v7[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v7[1] & 1)));
                    v7++;
                }
                v9 = v7;
                v10 = 397;
                while (v10 - 1) {
                    *v9 = v9[-227] ^ ((((*v9 & 0x80000000) | ((v9[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v9[1] & 1)));
                    v9++;
                }
                *v9 = v9[-227] ^ ((((*v9 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            t22 = next;
            next = t22 + 1;
            t23 = *t22 ^ (*t22 >> 11);
            t24 = 3.1415927f * (this->cycleTime / this->cycleMax);
            t25 = t23 ^ ((t23 << 7) & 0x9d2c5680);
            t26 = t25 ^ ((t25 << 15) & 0xefc60000);
            t27 = 0.1f * (2.3283064e-10f * (float)(t26 ^ (t26 >> 18)) - 0.5f);
            t28 = (float)sin(t24);
            this->mat = a1;
            t29 = this->mat.up.x * (this->cycleTime * (v6 * (this->dir.y * (this->magnitude + t27)) / this->cycleMax) * t28) + (this->mat.right.x * t21 + this->mat.pos.x);
            t30 = this->mat.up.z * (this->cycleTime * (v6 * (this->dir.y * (this->magnitude + t27)) / this->cycleMax) * t28) + (this->mat.right.z * t21 + this->mat.pos.z);
            this->mat.pos.y = this->mat.up.y * (this->cycleTime * (v6 * (this->dir.y * (this->magnitude + t27)) / this->cycleMax) * t28) + (this->mat.right.y * t21 + this->mat.pos.y);
            this->mat.pos.x = t29;
            this->mat.pos.z = t30;
            if (this->mat.at.y > 1.0f) {
                v11 = 1.0f;
            } else {
                v11 = this->mat.at.y;
            }
            if (v11 < -1.0f) {
                v12 = -1.0f;
            } else {
                v12 = v11;
            }
            t31 = -((float)asin(v12));
            if (t31 < 1.5707964f) {
                if (t31 > -1.5707964f) {
                    t32 = this->mat.at.z;
                    t33 = this->mat.at.x;
                    t34 = (float)atan2(t33, t32);
                    if (t34 < 0.0f) {
                        t35 = t34 + 6.2831855f;
                        noise = t35;
                    } else {
                        if (t34 >= 6.2831855f) {
                            x = t34 - 6.2831855f;
                        } else {
                            x = t34;
                        }
                        noise = x;
                    }
                    t36 = this->mat.up.y;
                    t37 = this->mat.right.y;
                    t38 = (float)atan2(t37, t36);
                    if (t38 < 0.0f) {
                        t39 = t38 + 6.2831855f;
                        v14 = t39;
                    } else {
                        if (t38 >= 6.2831855f) {
                            v13 = t38 - 6.2831855f;
                        } else {
                            v13 = t38;
                        }
                        v14 = v13;
                    }
                    v17 = v14;
                    v18 = noise;
                } else {
                    t40 = this->mat.right.x;
                    t41 = -this->mat.up.x;
                    t42 = (float)atan2(t41, t40);
                    if (t42 < 0.0f) {
                        t43 = t42 + 6.2831855f;
                        v16 = t43;
                    } else {
                        if (t42 >= 6.2831855f) {
                            v15 = t42 - 6.2831855f;
                        } else {
                            v15 = t42;
                        }
                        v16 = v15;
                    }
                    v17 = 0.0f;
                    v18 = v16;
                }
                v21 = v17;
                v22 = v18;
            } else {
                t44 = this->mat.right.x;
                t45 = -this->mat.up.x;
                t46 = (float)atan2(t45, t44);
                if (t46 < 0.0f) {
                    t47 = t46 + 6.2831855f;
                    v20 = t47;
                } else {
                    if (t46 >= 6.2831855f) {
                        v19 = t46 - 6.2831855f;
                    } else {
                        v19 = t46;
                    }
                    v20 = v19;
                }
                v21 = 0.0f;
                v22 = -v20;
            }
            t48 = (float)t31;
            n32 = t31;
            n33 = this->rotate_magnitude * (v6 * (0.1f * (0.63661975f * (this->cycleTime / this->cycleMax - 0.5f)))) + (float)(double)v21;
            e.x = v22;
            e.y = n32;
            t49 = this->rotate_magnitude * (v6 * (0.1f * (0.63661975f * (this->cycleTime / this->cycleMax - 0.5f)))) + (float)(double)v21;
            e.z = n33;
            xMat3x3Euler(&this->mat, (float)(double)v22, t48, t49);
        }
    }
}
#endif

// 0x8001D0B0, size 0x468, line 503
// TODO: void xCamGroup::create(xCamGroup *)
//   locals: xCamBlend **end; xCamBlend **it

#ifdef NON_MATCHING
// 0x8001D520, size 0xB8, line 529. Compiles, but does not match the original code.
void xCamGroup::destroy() {
    xCam *t1;
    xCamBlend **t2;
    xCamBlend **it;
    void *t3;
    t1 = this->primary;
    if (t1) {
        if (t1->flags & 1) {
            t1->stop();
        }
        t1->group = 0;
        this->primary = 0;
    }
    t2 = this->blend_cam;
    t3 = ((char *)this + 0x154);
    it = t2;
    while (it != t3) {
        (*it)->destroy();
        it++;
    }
    if (!this->isExternalICam) {
        __dl__FPv(this->iCam);
        this->iCam = 0;
    }
}
#endif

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
// TODO: void xCamGroup::transition_to(xCam &, const xCamTransitionParams *, bool, bool)
//   locals: xCam *next

// 0x8001DC40, size 0x54, line 624
// TODO: void xCamGroup::add(xCam &, bool)

#ifdef NON_MATCHING
// 0x8001DCA0, size 0x1C4, line 632. Compiles, but does not match the original code.
void xCamGroup::remove(xCam &a0, bool a1) {
    if (a0.group == this) {
        if (a0.flags & 1) {
            a0.stop();
        }
        xCam *t1 = a0.next;
        a0.group = 0;
        if (t1) {
            this->primary = t1;
            a0.next = 0;
        }
        this->primary->group = this;
        this->primary->mat = this->mat;
        this->primary->coll_mat = this->coll_mat;
        this->primary->fov = this->fov_default;
        if (this->viewportIndex != this->primary->viewportIndex) {
            this->primary->viewportIndex = this->viewportIndex;
        }
        this->primary->start();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8001DE70, size 0x3EC, line 695. Compiles, but does not match the original code.
void xCamGroup::set_primary(xCam *a0, bool a1) {
    if ((a1 || !this->primary) || this->primary != a0) {
        xCam *t1 = this->primary;
        if (t1 && !(t1->group_flags & 16)) {
            if (t1->flags & 1) {
                t1->stop();
            }
            t1->group = 0;
            xCam *t2 = this->primary;
            this->mat = t2->mat;
            this->coll_mat = t2->coll_mat;
            if (fabsf(this->coll_mat.at.x * this->coll_mat.at.x + this->coll_mat.at.z * this->coll_mat.at.z - 1.0f) <= 1e-05f) {
                float n1 = this->coll_mat.at.x;
                float n2 = this->coll_mat.at.z;
                this->coll_atXZ.x = n1;
                this->coll_atXZ.z = n2;
            } else {
                if (fabsf(this->coll_mat.at.x * this->coll_mat.at.x + this->coll_mat.at.z * this->coll_mat.at.z) <= 1e-05f) {
                    this->coll_atXZ.x = 0.0f;
                    this->coll_atXZ.z = 0.0f;
                } else {
                    float t3 = 1.0f / ((this->coll_mat.at.x * this->coll_mat.at.x + this->coll_mat.at.z * this->coll_mat.at.z) * xrsqrt(this->coll_mat.at.x * this->coll_mat.at.x + this->coll_mat.at.z * this->coll_mat.at.z));
                    float n3 = this->coll_mat.at.x * t3;
                    float n4 = this->coll_mat.at.z * t3;
                    this->coll_atXZ.x = n3;
                    this->coll_atXZ.z = n4;
                }
            }
            this->coll_atXZ.y = 0.0f;
        }
        if (a0) {
            a0->next = this->primary;
            this->primary = a0;
            a0->group = this;
            this->primary->mat = this->mat;
            this->primary->coll_mat = this->coll_mat;
            this->primary->fov = this->fov_default;
            this->primary->start();
        }
    }
}
#endif

// 0x8001E260, size 0x1D0, line 735
// TODO: xCam * xCamGroup::get_blend(xCamTransition *, xCam &)
//   locals: float blend_time; xCam *pTo; xCamBlend *parent

// 0x8001E430, size 0x13C, line 831
// TODO: void xCamGroup::CreatePhantom()
//   locals: xVec3 cameraPos; Math::Vector4 posAABBox; Math::Vector4 scaleAABBox; hkAabb infoAABB; hkpPropertyValue val

// 0x8001E580, size 0xD0, line 854
// TODO: void xCamGroup::UpdatePhantom()
//   locals: xVec3 cameraPos; Math::Vector4 posAABBox; Math::Vector4 scaleAABBox; hkAabb infoAABB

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
    this->dofBlur = 1.0f;
    this->dofNearFocusPoint = 0.0f;
    this->dofNearFocusFalloff = 0.0f;
    this->dofFarFocusPoint = 10000.0f;
    this->dofFarFocusFalloff = 0.0f;
    this->flags = 4;
    this->coord_type = (xCamCoordType)-1;
    this->orient_type = (xCamOrientType)-1;
}
#endif

// 0x8001E990, size 0x4, line 999
void xCamBlend::destroy() {
}

// 0x8001E9A0, size 0x36C, line 1005
// TODO: void xCamBlend::start()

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
    float t2 = t1->GetBias();
    xCam *t3 = this->src;
    this->src = t3->do_transient_replacement();
    xCam *t4 = this->dst;
    this->dst = t4->do_transient_replacement();
    this->src->analog.operator=(this->analog);
    this->src->update(scene, dt);
    this->dst->analog.operator=(this->analog);
    this->dst->update(scene, dt);
    this->blend_coord(t2);
    this->blend_orient(t2);
    xCam::blend(this->fov, this->src->fov, this->dst->fov, t2);
    xCam::blend(this->dofBlur, this->src->dofBlur, this->dst->dofBlur, t2);
    xCam::blend(this->dofNearFocusPoint, this->src->dofNearFocusPoint, this->dst->dofNearFocusPoint, t2);
    xCam::blend(this->dofNearFocusFalloff, this->src->dofNearFocusFalloff, this->dst->dofNearFocusFalloff, t2);
    xCam *t5 = this->dst;
    bool t6 = t5->dofEnabled;
    if (t6 && this->src->dofEnabled) {
        xCam::blend(this->dofFarFocusPoint, this->src->dofFarFocusPoint, t5->dofFarFocusPoint, t2);
        xCam::blend(this->dofFarFocusFalloff, this->src->dofFarFocusFalloff, this->dst->dofFarFocusFalloff, t2);
        this->dofEnabled = true;
    } else {
        if (t6) {
            this->dofFarFocusPoint = t5->dofFarFocusPoint;
            this->dofFarFocusFalloff = this->dst->dofFarFocusFalloff;
            this->dofEnabled = true;
        } else {
            this->dofFarFocusPoint = t5->dofFarFocusPoint;
            this->dofFarFocusFalloff = this->dst->dofFarFocusFalloff;
            this->dofEnabled = false;
        }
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
    xCamCoordCylinder c1;
    xCamCoordCylinder c2;
    xCamCoordSphere tmp2;
    xCamCoordSphere tmp1;
    switch (this->coord_type) {
    case (xCamCoordType)0:
        xCam::blend(*(xVec3 *)&this->spatial, this->src->mat.pos, this->dst->mat.pos, s);
        xCam::blend(*(xVec3 *)&this->coll_spatial, this->src->coll_mat.pos, this->dst->coll_mat.pos, s);
        break;
    case (xCamCoordType)1: {
        xCam *t1 = this->dst;
        xCamCoordCylinder *t2 = this->convert(*t1, c2);
        xCam *t3 = this->src;
        xCam::blend(*(xCamCoordCylinder *)&this->spatial, *this->convert(*t3, c1), *t2, s);
        xCam *t4 = this->dst;
        xCamCoordCylinder *t5 = this->coll_convert(*t4, c2);
        xCam *t6 = this->src;
        xCam::blend(*(xCamCoordCylinder *)&this->coll_spatial, *this->coll_convert(*t6, c1), *t5, s);
        break;
    }
    case (xCamCoordType)2: {
        xCam *t7 = this->dst;
        xCamCoordSphere *t8 = this->convert(*t7, tmp1);
        xCam *t9 = this->src;
        xCam::blend(*(xCamCoordSphere *)&this->spatial, *this->convert(*t9, tmp2), *t8, s);
        xCam *t10 = this->dst;
        xCamCoordSphere *t11 = this->coll_convert(*t10, tmp1);
        xCam *t12 = this->src;
        xCam::blend(*(xCamCoordSphere *)&this->coll_spatial, *this->coll_convert(*t12, tmp2), *t11, s);
        break;
    }
    }
}

// 0x8001FCB0, size 0xDC0, line 1270
// TODO: void xCamBlend::blend_orient(float)
//   locals: xQuat c2; xQuat c1; xCamOrientEuler c2; xCamOrientEuler c1

#ifdef NON_MATCHING
// 0x80020A70, size 0x64, line 1318. Compiles, but does not match the original code.
void xCamDebug::create() {
    this->coord_type = (xCamCoordType)-1;
    this->orient_type = (xCamOrientType)-1;
    this->flags = 0;
    this->group = 0;
    this->viewportIndex = 0;
    this->dofEnabled = false;
    this->dofBlur = 1.0f;
    this->dofNearFocusPoint = 0.0f;
    this->dofNearFocusFalloff = 0.0f;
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
    float t1 = this->mat.at.y;
    this->flags = this->flags | 1;
    this->spatial.coord.cart = this->mat.pos;
    float v1 = t1;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2 = v1;
    if (v2 < -1.0f) {
        v2 = -1.0f;
    }
    float t2 = -((float)asin(v2));
    float v13;
    float v14;
    if (t2 < 1.5707964f) {
        float v9;
        float v10;
        if (t2 > -1.5707964f) {
            float t3 = this->mat.at.z;
            float t4 = this->mat.at.x;
            float t5 = (float)atan2(t4, t3);
            float v4;
            if (t5 < 0.0f) {
                float t6 = t5 + 6.2831855f;
                v4 = t6;
            } else {
                float v3;
                if (t5 >= 6.2831855f) {
                    v3 = t5 - 6.2831855f;
                } else {
                    v3 = t5;
                }
                v4 = v3;
            }
            float t7 = this->mat.up.y;
            float t8 = this->mat.right.y;
            float t9 = (float)atan2(t8, t7);
            float v6;
            if (t9 < 0.0f) {
                float t10 = t9 + 6.2831855f;
                v6 = t10;
            } else {
                float v5;
                if (t9 >= 6.2831855f) {
                    v5 = t9 - 6.2831855f;
                } else {
                    v5 = t9;
                }
                v6 = v5;
            }
            v9 = v6;
            v10 = v4;
        } else {
            float t11 = this->mat.right.x;
            float t12 = -this->mat.up.x;
            float t13 = (float)atan2(t12, t11);
            float v8;
            if (t13 < 0.0f) {
                float t14 = t13 + 6.2831855f;
                v8 = t14;
            } else {
                float v7;
                if (t13 >= 6.2831855f) {
                    v7 = t13 - 6.2831855f;
                } else {
                    v7 = t13;
                }
                v8 = v7;
            }
            v9 = 0.0f;
            v10 = v8;
        }
        v13 = v9;
        v14 = v10;
    } else {
        float t15 = this->mat.right.x;
        float t16 = -this->mat.up.x;
        float t17 = (float)atan2(t16, t15);
        float v12;
        if (t17 < 0.0f) {
            float t18 = t17 + 6.2831855f;
            v12 = t18;
        } else {
            float v11;
            if (t17 >= 6.2831855f) {
                v11 = t17 - 6.2831855f;
            } else {
                v11 = t17;
            }
            v12 = v11;
        }
        v13 = 0.0f;
        v14 = -v12;
    }
    this->spatial.orient.quat.v.z = v13;
    this->spatial.orient.quat.v.x = v14;
    this->spatial.orient.quat.v.y = t2;
    this->dpad.y = 0.0f;
    this->dpad.x = 0.0f;
    this->slow_input = 0.0f;
    this->spatial.orient.quat.v.z = 0.0f;
}
#endif

// 0x80020CD0, size 0x4A8, line 1339
// TODO: void xCamDebug::update(xScene &, float)
//   locals: xVec2 primaryStickInput; xVec2 secondaryStickInput; xVec3 dat; float dy; xVec3 dright; float dpitch; float dya
//           w; float move_mult; float turn_mult
