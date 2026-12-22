// 0x8004F3F0, size 0x10, line 26
void World::_OGMovePointEntity::Deactivate() {
    this->Destroy();
}

// 0x8004F400, size 0x50, line 26
void World::_OGMovePointEntity::Destroy() {
    this->~_OGMovePointEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8004F4B0, size 0x8, line 26
void World::_OGMovePointSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8004F4C0, size 0x4C, line 26
World::EntityStub *World::_OGMovePointSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8004F510, size 0x18, line 26
void World::_OGMovePointSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8004F530, size 0x64, line 26
World::Entity *World::_OGMovePointSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGMovePointEntity;
        *(int *)t1 = 0x49950000;
    }
    return (World::Entity *)t1;
}

// 0x8004F5E0, size 0x10, line 34
void xMovePointLifo::Push(xMovePoint *a0) {
    a0->lifoNext = (xMovePoint *)*(int *)this;
    *(xMovePoint **)this = a0;
}

// 0x8004F5F0, size 0x30, line 44
xMovePoint *xMovePointLifo::Pop() {
    int t1 = *(int *)this;
    if ((unsigned int)t1 == 0xccffccff) {
        return 0;
    } else {
        *(int *)this = *(int *)((char *)t1 + 0x40);
        *(int *)((char *)t1 + 0x40) = 0;
        return (xMovePoint *)t1;
    }
}

#ifdef NON_MATCHING
// 0x8004F620, size 0x74, line 62. Compiles, but does not match the original code.
void xMovePoint::Init(void *a0, void *a1) {
    ((xMovePoint *)a0)->id = ((xMovePoint *)a1)->id;
    ((xMovePoint *)a0)->baseType = ((xMovePoint *)a1)->baseType;
    ((xMovePoint *)a0)->linkArray = 0;
    ((xMovePoint *)a0)->baseFlags = ((xMovePoint *)a1)->baseFlags | 4;
    ((xMovePoint *)a0)->asset = (Sext::xMovePointAsset *)a1;
    ((xMovePoint *)a0)->pos = (xVec3 *)((char *)a1 + 0x10);
    ((xMovePoint *)a0)->on = *(unsigned short *)((char *)(xMovePoint *)a1 + 0x1e) & 1;
    ((xMovePoint *)a0)->spl = 0;
    ((xMovePoint *)a0)->lifoNext = 0;
    ((xMovePoint *)a0)->children = 0;
    ((xMovePoint *)a0)->parents = 0;
    ((xMovePoint *)a0)->numParents = 0;
    ((xMovePoint *)a0)->eventFunc = xMovePoint::EventCB;
    ((xMovePoint *)a0)->linkArray = (LinkAsset *)((char *)a1 + 0x2c);
    ((xMovePoint *)a0)->visited = 0;
}
#endif

// 0x8004F6A0, size 0x598, line 105
// TODO: void xSceneMovePointSetup(zScene *)
//   locals: int numberOfSceneMovePoints; xMovePoint *sceneMovePoints; int i

// 0x8004FC40, size 0x128, line 222
// TODO: void xMovePoint::SplinePreSetup()
//   locals: xMovePoint *mptr

// 0x8004FD70, size 0x3EC, line 283
// TODO: void xMovePoint::SplineSetup()
//   locals: xVec3 points[2]; xVec3 p1; xVec3 p2

#ifdef NON_MATCHING
// 0x80050160, size 0x64, line 362. Compiles, but does not match the original code.
void xMovePoint::Save(xSerial *a0) {
    char tmp1;
    char tmp2;
    if (this->baseFlags & 1) {
        *((int *)&tmp1) = 1;
        a0->Write(&tmp1, 4, -1);
    } else {
        *((int *)&tmp2) = 0;
        a0->Write(&tmp2, 4, -1);
    }
}
#endif

// 0x800501D0, size 0x74, line 369
void xMovePoint::Load(xSerial *a0) {
    char tmp1;
    *((int *)&tmp1) = 0;
    a0->Read(&tmp1, 4, -1);
    if (this) {
        if (*((int *)&tmp1)) {
            this->baseFlags = this->baseFlags | 1;
        } else {
            this->baseFlags = this->baseFlags & 65534;
        }
    }
}

#ifdef NON_MATCHING
// 0x80050250, size 0x408, line 407. Compiles, but does not match the original code.
float xMovePoint::GetRandomChildren(xMovePoint **a0, const xMovePoint *a1, xVec3 *a2) {
    if ((unsigned short)*(int *)((char *)*(int *)((char *)this + 0x20) + 0x24) < 1) {
        *(int *)a0 = 0;
        return 0.0f;
    } else {
        int t1 = xRandNS::left - 1;
        xRandNS::left = t1;
        if (!t1) {
            xRandNS::left = 624;
            next = state;
            int rnd = 228;
            unsigned int *v1 = state;
            while (rnd - 1) {
                *(int *)v1 = *(int *)((char *)v1 + 0x634) ^ ((((*(int *)v1 & 0x80000000) | ((*(int *)((char *)v1 + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)v1 + 0x4) & 1)));
                v1++;
            }
            int v2 = 397;
            unsigned int *v3 = v1;
            while (v2 - 1) {
                *(int *)v3 = *(int *)((char *)v3 - 0x38c) ^ ((((*(int *)v3 & 0x80000000) | ((*(int *)((char *)v3 + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)v3 + 0x4) & 1)));
                v3++;
            }
            *(int *)v3 = *(int *)((char *)v3 - 0x38c) ^ ((((*(int *)v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
        }
        unsigned int *t2 = next;
        next = t2 + 1;
        unsigned int t3 = *(int *)t2 ^ ((unsigned int)*(int *)t2 >> 11);
        unsigned int t4 = t3 ^ ((t3 << 7) & 0x9d2c5680);
        unsigned int t5 = t4 ^ ((t4 << 15) & 0xefc60000);
        unsigned int t6 = t5 ^ (t5 >> 18);
        unsigned int t7 = t6 - t6 / *(int *)((char *)this + 0x34) * *(int *)((char *)this + 0x34);
        xMovePoint *previousOption = 0;
        unsigned int v4 = t7;
        unsigned short idx = 0;
        while (idx < (unsigned short)*(int *)((char *)*(int *)((char *)this + 0x20) + 0x24)) {
            int t8 = *(int *)((char *)*(int *)((char *)this + 0x28) + (idx & 65535) * 4);
            *(int *)a0 = t8;
            unsigned int t9 = v4 - *(unsigned short *)((char *)*(int *)((char *)t8 + 0x20) + 0x1c);
            int v10;
            xMovePoint *v11;
            if (!*(unsigned char *)((char *)t8 + 0x3c)) {
                *(int *)a0 = 0;
                v10 = idx + 1;
                v11 = previousOption;
            } else {
                if ((unsigned int)t8 == (unsigned int)this) {
                    *(int *)a0 = 0;
                    v10 = idx + 1;
                    v11 = previousOption;
                } else {
                    if ((unsigned int)t8 == (unsigned int)a1) {
                        *(int *)a0 = 0;
                        v10 = idx + 1;
                        v11 = previousOption;
                    } else {
                        if (*(int *)((char *)this + 0x2c) && (unsigned int)t8 == *(int *)*(int *)((char *)this + 0x2c) && (unsigned short)*(int *)((char *)*(int *)((char *)this + 0x20) + 0x24) > 1) {
                            *(int *)a0 = 0;
                            v10 = idx + 1;
                        } else {
                            if ((int)t9 >= 0) {
                            } else {
                                previousOption = (xMovePoint *)t8;
                                v4 = t9;
                                break;
                            }
                            v10 = idx + 1;
                        }
                        v11 = (xMovePoint *)t8;
                    }
                }
            }
            previousOption = v11;
            v4 = v4;
            idx = v10;
        }
        if (!*(int *)a0) {
            if (previousOption) {
                *(xMovePoint **)a0 = previousOption;
                if (a2) {
                    float t10 = *(float *)((char *)*(int *)((char *)*(int *)a0 + 0x24) + 0x4) - *(float *)((char *)*(int *)((char *)this + 0x24) + 0x4);
                    float t11 = *(float *)*(int *)((char *)*(int *)a0 + 0x24) - *(float *)*(int *)((char *)this + 0x24);
                    float t12 = *(float *)((char *)*(int *)((char *)*(int *)a0 + 0x24) + 0x8) - *(float *)((char *)*(int *)((char *)this + 0x24) + 0x8);
                    float t13 = t12 * t12 + (t11 * t11 + t10 * t10);
                    float v13;
                    if (fabsf(t13 - 1.0f) <= 1e-05f) {
                        *(float *)a2 = t11;
                        *(float *)((char *)a2 + 0x4) = t10;
                        *(float *)((char *)a2 + 0x8) = t12;
                        v13 = 1.0f;
                    } else {
                        if (fabsf(t13) <= 1e-05f) {
                            *(float *)a2 = 0.0f;
                            *(float *)((char *)a2 + 0x4) = 1.0f;
                            *(float *)((char *)a2 + 0x8) = 0.0f;
                            v13 = 0.0f;
                        } else {
                            float t14 = t13 * xrsqrt(t13);
                            float t15 = 1.0f / t14;
                            float t16 = t10 * t15;
                            float t17 = t12 * t15;
                            *(float *)a2 = t11 * t15;
                            *(float *)((char *)a2 + 0x4) = t16;
                            *(float *)((char *)a2 + 0x8) = t17;
                            v13 = t14;
                        }
                    }
                    return (float)(double)v13;
                }
                return 0.0f;
            }
        } else {
            if (a2) {
                float t18 = *(float *)((char *)*(int *)((char *)*(int *)a0 + 0x24) + 0x4) - *(float *)((char *)*(int *)((char *)this + 0x24) + 0x4);
                float t19 = *(float *)*(int *)((char *)*(int *)a0 + 0x24) - *(float *)*(int *)((char *)this + 0x24);
                float t20 = *(float *)((char *)*(int *)((char *)*(int *)a0 + 0x24) + 0x8) - *(float *)((char *)*(int *)((char *)this + 0x24) + 0x8);
                float t21 = t20 * t20 + (t19 * t19 + t18 * t18);
                float v15;
                if (fabsf(t21 - 1.0f) <= 1e-05f) {
                    *(float *)a2 = t19;
                    *(float *)((char *)a2 + 0x4) = t18;
                    *(float *)((char *)a2 + 0x8) = t20;
                    v15 = 1.0f;
                } else {
                    if (fabsf(t21) <= 1e-05f) {
                        *(float *)a2 = 0.0f;
                        *(float *)((char *)a2 + 0x4) = 1.0f;
                        *(float *)((char *)a2 + 0x8) = 0.0f;
                        v15 = 0.0f;
                    } else {
                        float t22 = t21 * xrsqrt(t21);
                        float t23 = 1.0f / t22;
                        float t24 = t18 * t23;
                        float t25 = t20 * t23;
                        *(float *)a2 = t19 * t23;
                        *(float *)((char *)a2 + 0x4) = t24;
                        *(float *)((char *)a2 + 0x8) = t25;
                        v15 = t22;
                    }
                }
                return (float)(double)v15;
            }
            return 0.0f;
        }
        return 0.0f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80050660, size 0x74, line 515. Compiles, but does not match the original code.
void xMovePoint::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 10427:
        *(unsigned char *)((char *)a1 + 0x3c) = 1;
        return;
    case 0x14d3df:
        *(unsigned char *)((char *)a1 + 0x3c) = 0;
        return;
    case 0x389e01c0:
    case 0xa8b93047: {
        int t1 = *(int *)((char *)a1 + 0x20);
        a1->baseFlags = ((a1->baseFlags & 16) | ((*(unsigned short *)((char *)t1 + 0xe) & -17) & 0xffffffef)) | 4;
        *(unsigned char *)((char *)a1 + 0x3c) = *(unsigned short *)((char *)t1 + 0x1e) & 1;
        return;
    }
    default: {
        return;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800506E0, size 0x54, line 547. Compiles, but does not match the original code.
xMovePoint *xMovePoint::GetNextNotVisitedChild() {
    unsigned short t1 = (unsigned short)this->asset->Connections.count;
    if (t1 > 0) {
        xMovePoint *v1 = this;
        int i = 0;
        for (int i2 = 0; i2 < t1; i2++) {
            if (!v1->children[i]->visited) {
                return v1->children[i];
            }
            i++;
        }
        return 0;
    } else {
        return 0;
    }
}
#endif

// 0x80050740, size 0x390, line 680
// TODO: xMovePoint * xMovePoint::NetworkGetClosestPathXZ(const xVec3 &)
//   locals: CBNetworkClosestPath cbNetworkClosestPath

#ifdef NON_MATCHING
// 0x80050AD0, size 0x544, line 1071. Compiles, but does not match the original code.
void xMovePointPathPoint::SetClosestToXZ(xMovePoint *toMP, const xVec3 *point) {
    xVec3 tmp1;
    xVec3 tmp2;
    float maxParentDistance;
    float t10;
    float maxChildDistance;
    float v3;
    float t27;
    float v7;
    float t18;
    float t26;
    float t35;
    unsigned short t2;
    float t9;
    unsigned int t1;
    int childIndex;
    unsigned int i;
    unsigned int v5;
    unsigned int parentIndex;
    int v4;
    unsigned int v6;
    float n10;
    float n11;
    float n12;
    float t3;
    float t4;
    float t6;
    float t7;
    float t8;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t19;
    float n13;
    float n14;
    float n15;
    float t20;
    float n16;
    float n17;
    float n18;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t36;
    float n19;
    float n20;
    float n21;
    float t37;
    float n22;
    float n23;
    float n24;
    xMovePoint *t38;
    float n25;
    float n26;
    float n27;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float v9;
    float t44;
    float v8;
    t1 = toMP->numParents;
    t2 = (unsigned short)toMP->asset->Connections.count;
    if (!t1) {
        if (!t2) {
            n10 = xVec3::m_UnitAxisZ.x;
            n11 = xVec3::m_UnitAxisZ.y;
            n12 = xVec3::m_UnitAxisZ.z;
            this->from = toMP;
            this->dir.x = n10;
            this->dir.y = n11;
            this->dir.z = n12;
            this->t = 0.0f;
        } else {
            maxParentDistance = 3.4028235e+38f;
            parentIndex = 0;
            childIndex = 0;
            while (parentIndex < t2) {
                t3 = toMP->children[parentIndex]->pos->z - toMP->pos->z;
                t4 = toMP->children[parentIndex]->pos->x - toMP->pos->x;
                t6 = (t4 * (point->x - toMP->pos->x) + t3 * (point->z - toMP->pos->z)) / (t4 * t4 + t3 * t3);
                t7 = t3 * t6 + toMP->pos->z - point->z;
                t8 = t4 * t6 + toMP->pos->x - point->x;
                t9 = t8 * t8 + t7 * t7;
                t10 = t9 * xrsqrt(t9);
                if (t10 < maxParentDistance) {
                    i = parentIndex;
                    maxChildDistance = t10;
                } else {
                    i = childIndex;
                    maxChildDistance = maxParentDistance;
                }
                maxParentDistance = maxChildDistance;
                parentIndex++;
                childIndex = i;
            }
            this->from = toMP;
            t11 = toMP->children[childIndex]->pos->y - toMP->pos->y;
            t12 = toMP->children[childIndex]->pos->z;
            t13 = toMP->children[childIndex]->pos->x - toMP->pos->x;
            t14 = toMP->pos->z;
            tmp2.y = t11;
            t15 = t11 * t11;
            t16 = t12 - t14;
            tmp2.x = t13;
            t17 = t13 * t13 + t15;
            tmp2.z = t16;
            t18 = t16 * t16 + t17;
            t19 = t18 * xrsqrt(t18);
            if (t19 < 1e-05f) {
                n13 = xVec3::m_NegUnitAxisZ.x;
                n14 = xVec3::m_NegUnitAxisZ.y;
                n15 = xVec3::m_NegUnitAxisZ.z;
                this->dir.x = n13;
                this->dir.y = n14;
                this->dir.z = n15;
            } else {
                t20 = 1.0f / t19;
                n16 = tmp2.x * t20;
                n17 = tmp2.y * t20;
                n18 = tmp2.z * t20;
                this->dir.x = n16;
                this->dir.y = n17;
                this->dir.z = n18;
            }
            this->t = 0.0f;
        }
    } else {
        v3 = 3.4028235e+38f;
        v4 = 0;
        v5 = 0;
        while (v5 < t1) {
            t21 = toMP->parents[v5]->pos->z - toMP->pos->z;
            t22 = toMP->parents[v5]->pos->x - toMP->pos->x;
            t23 = (t22 * (point->x - toMP->pos->x) + t21 * (point->z - toMP->pos->z)) / (t22 * t22 + t21 * t21);
            t24 = t21 * t23 + toMP->pos->z - point->z;
            t25 = t22 * t23 + toMP->pos->x - point->x;
            t26 = t25 * t25 + t24 * t24;
            t27 = t26 * xrsqrt(t26);
            if (t27 < v3) {
                v6 = v5;
                v7 = t27;
            } else {
                v6 = v4;
                v7 = v3;
            }
            v3 = v7;
            v4 = v6;
            v5++;
        }
        this->from = toMP->parents[v4];
        t28 = toMP->pos->y - toMP->parents[v4]->pos->y;
        t29 = toMP->pos->z;
        t30 = toMP->pos->x - toMP->parents[v4]->pos->x;
        t31 = toMP->parents[v4]->pos->z;
        tmp1.y = t28;
        t32 = t28 * t28;
        t33 = t29 - t31;
        tmp1.x = t30;
        t34 = t30 * t30 + t32;
        tmp1.z = t33;
        t35 = t33 * t33 + t34;
        t36 = t35 * xrsqrt(t35);
        if (t36 < 1e-05f) {
            n19 = xVec3::m_NegUnitAxisZ.x;
            n20 = xVec3::m_NegUnitAxisZ.y;
            n21 = xVec3::m_NegUnitAxisZ.z;
            this->dir.x = n19;
            this->dir.y = n20;
            this->dir.z = n21;
        } else {
            t37 = 1.0f / t36;
            n22 = tmp1.x * t37;
            n23 = tmp1.y * t37;
            n24 = tmp1.z * t37;
            this->dir.x = n22;
            this->dir.y = n23;
            this->dir.z = n24;
        }
        t38 = this->from;
        n25 = -this->dir.x;
        n26 = -this->dir.y;
        n27 = -this->dir.z;
        this->dir.x = n25;
        t39 = point->z;
        this->dir.y = n26;
        t40 = point->x;
        this->dir.z = n27;
        t41 = toMP->pos->z - t38->pos->z;
        t42 = toMP->pos->x - t38->pos->x;
        t43 = t42 * (t40 - t38->pos->x) + t41 * (t39 - t38->pos->z);
        if (t43 <= 0.0f) {
            v9 = 0.0f;
        } else {
            t44 = t42 * t42 + t41 * t41;
            if (t43 >= t44) {
                v8 = 1.0f;
            } else {
                v8 = t43 / t44;
            }
            v9 = v8;
        }
        this->t = (float)(double)v9 * t36;
    }
}
#endif
