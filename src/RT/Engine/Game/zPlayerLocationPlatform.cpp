// 0x80179F20, size 0x10, line 32
void World::_OGPlayer_Location_Platform_ConnectorEntity::Deactivate() {
    this->Destroy();
}

// 0x80179F30, size 0x50, line 32
void World::_OGPlayer_Location_Platform_ConnectorEntity::Destroy() {
    this->~_OGPlayer_Location_Platform_ConnectorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80179FE0, size 0x8, line 32
void World::_OGPlayer_Location_Platform_ConnectorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80179FF0, size 0x4C, line 32
World::EntityStub *World::_OGPlayer_Location_Platform_ConnectorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8017A040, size 0x18, line 32
void World::_OGPlayer_Location_Platform_ConnectorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017A060, size 0x68, line 32
World::Entity *World::_OGPlayer_Location_Platform_ConnectorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World43_OGPlayer_Location_Platform_ConnectorEntity;
        *(int *)t1 = 0x49814000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x8017A110, size 0x120, line 37. Compiles, but does not match the original code.
zPlayerLocationPlatformConnector::zPlayerLocationPlatformConnector(Sext::Player_Location_Platform_Connector *theAsset) {
    int t1;
    int t2;
    IDBasePair *t3;
    int v3;
    int v1;
    int t5;
    int v2;
    int t6;
    int t7;
    zPlayerLocationPlatformConnector *t8;
    int v4;
    zPlayerLocationPlatformConnector *cur;
    int t9;
    int t10;
    zPlayerLocationPlatformConnector *t11;
    int v5;
    zPlayerLocationPlatformConnector *v6;
    *(int *)((char *)this + 0x1c) = (int)__vt__32zPlayerLocationPlatformConnector;
    xBaseInit(this, theAsset);
    *(Sext::Player_Location_Platform_Connector **)((char *)this + 0x20) = theAsset;
    t1 = scobj_size;
    t2 = *(int *)((char *)theAsset + 0x24) & (t1 - 1);
    t3 = scobj_idbps;
    if (t1 > 0) {
        v1 = t2;
        for (int i4 = 0; i4 < t1; i4++) {
            if (!*(int *)&t3[v1]) {
                v3 = 0;
                goto lab10_1;
            } else {
                if (!(*(unsigned long long *)*(int *)&t3[v1] != *(unsigned long long *)((char *)theAsset + 0x20))) {
                    v3 = *(int *)&t3[v1];
                    goto lab10_1;
                } else {
                    t5 = v1 + 1;
                    if (t5 == t1) {
                        v2 = 0;
                    } else {
                        v2 = t5;
                    }
                }
            }
            v1 = v2;
        }
        v3 = 0;
        lab10_1:;
        t6 = *(int *)((char *)this + 0x20);
        *(int *)((char *)this + 0x28) = v3;
        t7 = t6 + 52;
        *(int *)((char *)this + 0x18) = 0;
        *(int *)((char *)this + 0x14) = t7;
        *(int *)((char *)this + 0x30) = 0;
        *(unsigned char *)((char *)this + 0x24) = 1;
        t8 = zPlayerLocationPlatformConnector::head;
        if (!t8) {
            zPlayerLocationPlatformConnector::head = this;
        } else {
            v4 = 1;
            cur = t8;
            while (*(int *)((char *)cur + 0x30)) {
                cur = (zPlayerLocationPlatformConnector *)v4;
            }
            *(zPlayerLocationPlatformConnector **)((char *)cur + 0x30) = this;
        }
        return;
    } else {
        t9 = *(int *)((char *)this + 0x20);
        *(int *)((char *)this + 0x28) = 0;
        t10 = t9 + 52;
        *(int *)((char *)this + 0x18) = 0;
        *(int *)((char *)this + 0x14) = t10;
        *(int *)((char *)this + 0x30) = 0;
        *(unsigned char *)((char *)this + 0x24) = 1;
        t11 = zPlayerLocationPlatformConnector::head;
        if (!t11) {
            zPlayerLocationPlatformConnector::head = this;
        } else {
            v5 = 1;
            v6 = t11;
            while (*(int *)((char *)v6 + 0x30)) {
                v6 = (zPlayerLocationPlatformConnector *)v5;
            }
            *(zPlayerLocationPlatformConnector **)((char *)v6 + 0x30) = this;
        }
        return;
    }
}
#endif

// 0x8017A230, size 0x10, line 71
// TODO: void zPlayerLocationPlatformConnector::Init(xBase &, xDynAsset &, unsigned long)

#ifdef NON_MATCHING
// 0x8017A240, size 0x364, line 77. Compiles, but does not match the original code.
void zPlayerLocationPlatformConnector::Update(float a0) {
    int t1;
    int t2;
    IDBasePair *t3;
    int v3;
    int v1;
    int t5;
    int v2;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    int t19;
    int t20;
    int t21;
    int t22;
    int t23;
    int t24;
    int t25;
    int t26;
    int t27;
    int t28;
    int t29;
    int t30;
    int t31;
    int t32;
    int t33;
    int t34;
    int t35;
    int t36;
    int t37;
    int t38;
    int t39;
    int t40;
    int t41;
    int t42;
    int t43;
    int t44;
    int t45;
    int t46;
    int t47;
    int t48;
    int t49;
    int t50;
    int t51;
    int t52;
    int t53;
    int t54;
    int t55;
    int t56;
    int t57;
    int t58;
    int t59;
    int t60;
    int t61;
    int t62;
    int t63;
    int t64;
    int t65;
    int t66;
    int t67;
    int t68;
    int t69;
    int t70;
    int t71;
    int t72;
    int t73;
    if (!(*(unsigned short *)((char *)this + 0xe) & 1)) {
        return;
    }
    if (*(unsigned char *)((char *)this + 0x24)) {
        t1 = scobj_size;
        t2 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x2c) & (t1 - 1);
        t3 = scobj_idbps;
        if (t1 > 0) {
            v1 = t2;
            for (int i4 = 0; i4 < t1; i4++) {
                if (!*(int *)&t3[v1]) {
                    v3 = 0;
                    goto lab11_1;
                } else {
                    if (!(*(unsigned long long *)*(int *)&t3[v1] != *(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x28))) {
                        v3 = *(int *)&t3[v1];
                        goto lab11_1;
                    } else {
                        t5 = v1 + 1;
                        v2 = 0;
                        if (t5 != t1) {
                            v2 = t5;
                        }
                    }
                }
                v1 = v2;
            }
            v3 = 0;
            lab11_1:;
            if ((unsigned int)*(int *)((char *)v3 + 0x8) == 0x49840000) {
                *(int *)((char *)this + 0x2c) = v3;
            } else {
                t6 = *(int *)((char *)v3 + 0x8);
                if ((unsigned int)t6 == 0x49810300) {
                    *(int *)((char *)this + 0x2c) = *(int *)((char *)v3 + 0x58);
                } else {
                    if ((unsigned int)t6 == 0x49810280) {
                        *(int *)((char *)this + 0x2c) = v3;
                    }
                }
            }
            *(unsigned char *)((char *)this + 0x24) = 0;
            if (*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0x30) && (unsigned int)*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x8) == 0x49840000 && !*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x7a8)) {
                t7 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x58);
                if (t7) {
                    t8 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b4);
                    *(int *)t7 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b0);
                    *(int *)((char *)t7 + 0x4) = t8;
                    *(int *)((char *)t7 + 0x8) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b8);
                    *(int *)((char *)t7 + 0xc) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15bc);
                    t9 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c4);
                    *(int *)((char *)t7 + 0x10) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c0);
                    *(int *)((char *)t7 + 0x14) = t9;
                    *(int *)((char *)t7 + 0x18) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c8);
                    *(int *)((char *)t7 + 0x1c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15cc);
                    t10 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d4);
                    *(int *)((char *)t7 + 0x20) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d0);
                    *(int *)((char *)t7 + 0x24) = t10;
                    *(int *)((char *)t7 + 0x28) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d8);
                    *(int *)((char *)t7 + 0x2c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15dc);
                    t11 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e4);
                    *(int *)((char *)t7 + 0x30) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e0);
                    *(int *)((char *)t7 + 0x34) = t11;
                    *(int *)((char *)t7 + 0x38) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e8);
                    *(int *)((char *)t7 + 0x3c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15ec);
                }
                t12 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x3c);
                if (!t12) {
                    return;
                }
                t13 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b4);
                *(int *)((char *)t12 + 0x20) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b0);
                *(int *)((char *)t12 + 0x24) = t13;
                *(int *)((char *)t12 + 0x28) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b8);
                *(int *)((char *)t12 + 0x2c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15bc);
                t14 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c4);
                *(int *)((char *)t12 + 0x30) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c0);
                *(int *)((char *)t12 + 0x34) = t14;
                *(int *)((char *)t12 + 0x38) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c8);
                *(int *)((char *)t12 + 0x3c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15cc);
                t15 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d4);
                *(int *)((char *)t12 + 0x40) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d0);
                *(int *)((char *)t12 + 0x44) = t15;
                *(int *)((char *)t12 + 0x48) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d8);
                *(int *)((char *)t12 + 0x4c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15dc);
                t16 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e4);
                *(int *)((char *)t12 + 0x50) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e0);
                *(int *)((char *)t12 + 0x54) = t16;
                *(int *)((char *)t12 + 0x58) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e8);
                *(int *)((char *)t12 + 0x5c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15ec);
                return;
            } else {
                t17 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x58);
                if (t17) {
                    t18 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x3c);
                    t19 = *(int *)((char *)t18 + 0x24);
                    *(int *)t17 = *(int *)((char *)t18 + 0x20);
                    *(int *)((char *)t17 + 0x4) = t19;
                    *(int *)((char *)t17 + 0x8) = *(int *)((char *)t18 + 0x28);
                    *(int *)((char *)t17 + 0xc) = *(int *)((char *)t18 + 0x2c);
                    t20 = *(int *)((char *)t18 + 0x34);
                    *(int *)((char *)t17 + 0x10) = *(int *)((char *)t18 + 0x30);
                    *(int *)((char *)t17 + 0x14) = t20;
                    *(int *)((char *)t17 + 0x18) = *(int *)((char *)t18 + 0x38);
                    *(int *)((char *)t17 + 0x1c) = *(int *)((char *)t18 + 0x3c);
                    t21 = *(int *)((char *)t18 + 0x44);
                    *(int *)((char *)t17 + 0x20) = *(int *)((char *)t18 + 0x40);
                    *(int *)((char *)t17 + 0x24) = t21;
                    *(int *)((char *)t17 + 0x28) = *(int *)((char *)t18 + 0x48);
                    *(int *)((char *)t17 + 0x2c) = *(int *)((char *)t18 + 0x4c);
                    t22 = *(int *)((char *)t18 + 0x54);
                    *(int *)((char *)t17 + 0x30) = *(int *)((char *)t18 + 0x50);
                    *(int *)((char *)t17 + 0x34) = t22;
                    *(int *)((char *)t17 + 0x38) = *(int *)((char *)t18 + 0x58);
                    *(int *)((char *)t17 + 0x3c) = *(int *)((char *)t18 + 0x5c);
                }
                t23 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x3c);
                if (!t23) {
                    return;
                }
                t24 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x3c);
                t25 = *(int *)((char *)t24 + 0x24);
                *(int *)((char *)t23 + 0x20) = *(int *)((char *)t24 + 0x20);
                *(int *)((char *)t23 + 0x24) = t25;
                *(int *)((char *)t23 + 0x28) = *(int *)((char *)t24 + 0x28);
                *(int *)((char *)t23 + 0x2c) = *(int *)((char *)t24 + 0x2c);
                t26 = *(int *)((char *)t24 + 0x34);
                *(int *)((char *)t23 + 0x30) = *(int *)((char *)t24 + 0x30);
                *(int *)((char *)t23 + 0x34) = t26;
                *(int *)((char *)t23 + 0x38) = *(int *)((char *)t24 + 0x38);
                *(int *)((char *)t23 + 0x3c) = *(int *)((char *)t24 + 0x3c);
                t27 = *(int *)((char *)t24 + 0x44);
                *(int *)((char *)t23 + 0x40) = *(int *)((char *)t24 + 0x40);
                *(int *)((char *)t23 + 0x44) = t27;
                *(int *)((char *)t23 + 0x48) = *(int *)((char *)t24 + 0x48);
                *(int *)((char *)t23 + 0x4c) = *(int *)((char *)t24 + 0x4c);
                t28 = *(int *)((char *)t24 + 0x54);
                *(int *)((char *)t23 + 0x50) = *(int *)((char *)t24 + 0x50);
                *(int *)((char *)t23 + 0x54) = t28;
                *(int *)((char *)t23 + 0x58) = *(int *)((char *)t24 + 0x58);
                *(int *)((char *)t23 + 0x5c) = *(int *)((char *)t24 + 0x5c);
                return;
            }
        } else {
            if ((unsigned int)*(int *)((char *)0 + 0x8) == 0x49840000) {
                *(int *)((char *)this + 0x2c) = 0;
            } else {
                t29 = *(int *)((char *)0 + 0x8);
                if ((unsigned int)t29 == 0x49810300) {
                    *(int *)((char *)this + 0x2c) = *(int *)((char *)0 + 0x58);
                } else {
                    if ((unsigned int)t29 == 0x49810280) {
                        *(int *)((char *)this + 0x2c) = 0;
                    }
                }
            }
            *(unsigned char *)((char *)this + 0x24) = 0;
            if (*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0x30) && (unsigned int)*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x8) == 0x49840000 && !*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x7a8)) {
                t30 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x58);
                if (t30) {
                    t31 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b4);
                    *(int *)t30 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b0);
                    *(int *)((char *)t30 + 0x4) = t31;
                    *(int *)((char *)t30 + 0x8) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b8);
                    *(int *)((char *)t30 + 0xc) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15bc);
                    t32 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c4);
                    *(int *)((char *)t30 + 0x10) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c0);
                    *(int *)((char *)t30 + 0x14) = t32;
                    *(int *)((char *)t30 + 0x18) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c8);
                    *(int *)((char *)t30 + 0x1c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15cc);
                    t33 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d4);
                    *(int *)((char *)t30 + 0x20) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d0);
                    *(int *)((char *)t30 + 0x24) = t33;
                    *(int *)((char *)t30 + 0x28) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d8);
                    *(int *)((char *)t30 + 0x2c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15dc);
                    t34 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e4);
                    *(int *)((char *)t30 + 0x30) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e0);
                    *(int *)((char *)t30 + 0x34) = t34;
                    *(int *)((char *)t30 + 0x38) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e8);
                    *(int *)((char *)t30 + 0x3c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15ec);
                }
                t35 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x3c);
                if (!t35) {
                    return;
                }
                t36 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b4);
                *(int *)((char *)t35 + 0x20) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b0);
                *(int *)((char *)t35 + 0x24) = t36;
                *(int *)((char *)t35 + 0x28) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b8);
                *(int *)((char *)t35 + 0x2c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15bc);
                t37 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c4);
                *(int *)((char *)t35 + 0x30) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c0);
                *(int *)((char *)t35 + 0x34) = t37;
                *(int *)((char *)t35 + 0x38) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c8);
                *(int *)((char *)t35 + 0x3c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15cc);
                t38 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d4);
                *(int *)((char *)t35 + 0x40) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d0);
                *(int *)((char *)t35 + 0x44) = t38;
                *(int *)((char *)t35 + 0x48) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d8);
                *(int *)((char *)t35 + 0x4c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15dc);
                t39 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e4);
                *(int *)((char *)t35 + 0x50) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e0);
                *(int *)((char *)t35 + 0x54) = t39;
                *(int *)((char *)t35 + 0x58) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e8);
                *(int *)((char *)t35 + 0x5c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15ec);
                return;
            } else {
                t40 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x58);
                if (t40) {
                    t41 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x3c);
                    t42 = *(int *)((char *)t41 + 0x24);
                    *(int *)t40 = *(int *)((char *)t41 + 0x20);
                    *(int *)((char *)t40 + 0x4) = t42;
                    *(int *)((char *)t40 + 0x8) = *(int *)((char *)t41 + 0x28);
                    *(int *)((char *)t40 + 0xc) = *(int *)((char *)t41 + 0x2c);
                    t43 = *(int *)((char *)t41 + 0x34);
                    *(int *)((char *)t40 + 0x10) = *(int *)((char *)t41 + 0x30);
                    *(int *)((char *)t40 + 0x14) = t43;
                    *(int *)((char *)t40 + 0x18) = *(int *)((char *)t41 + 0x38);
                    *(int *)((char *)t40 + 0x1c) = *(int *)((char *)t41 + 0x3c);
                    t44 = *(int *)((char *)t41 + 0x44);
                    *(int *)((char *)t40 + 0x20) = *(int *)((char *)t41 + 0x40);
                    *(int *)((char *)t40 + 0x24) = t44;
                    *(int *)((char *)t40 + 0x28) = *(int *)((char *)t41 + 0x48);
                    *(int *)((char *)t40 + 0x2c) = *(int *)((char *)t41 + 0x4c);
                    t45 = *(int *)((char *)t41 + 0x54);
                    *(int *)((char *)t40 + 0x30) = *(int *)((char *)t41 + 0x50);
                    *(int *)((char *)t40 + 0x34) = t45;
                    *(int *)((char *)t40 + 0x38) = *(int *)((char *)t41 + 0x58);
                    *(int *)((char *)t40 + 0x3c) = *(int *)((char *)t41 + 0x5c);
                }
                t46 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x3c);
                if (!t46) {
                    return;
                }
                t47 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x3c);
                t48 = *(int *)((char *)t47 + 0x24);
                *(int *)((char *)t46 + 0x20) = *(int *)((char *)t47 + 0x20);
                *(int *)((char *)t46 + 0x24) = t48;
                *(int *)((char *)t46 + 0x28) = *(int *)((char *)t47 + 0x28);
                *(int *)((char *)t46 + 0x2c) = *(int *)((char *)t47 + 0x2c);
                t49 = *(int *)((char *)t47 + 0x34);
                *(int *)((char *)t46 + 0x30) = *(int *)((char *)t47 + 0x30);
                *(int *)((char *)t46 + 0x34) = t49;
                *(int *)((char *)t46 + 0x38) = *(int *)((char *)t47 + 0x38);
                *(int *)((char *)t46 + 0x3c) = *(int *)((char *)t47 + 0x3c);
                t50 = *(int *)((char *)t47 + 0x44);
                *(int *)((char *)t46 + 0x40) = *(int *)((char *)t47 + 0x40);
                *(int *)((char *)t46 + 0x44) = t50;
                *(int *)((char *)t46 + 0x48) = *(int *)((char *)t47 + 0x48);
                *(int *)((char *)t46 + 0x4c) = *(int *)((char *)t47 + 0x4c);
                t51 = *(int *)((char *)t47 + 0x54);
                *(int *)((char *)t46 + 0x50) = *(int *)((char *)t47 + 0x50);
                *(int *)((char *)t46 + 0x54) = t51;
                *(int *)((char *)t46 + 0x58) = *(int *)((char *)t47 + 0x58);
                *(int *)((char *)t46 + 0x5c) = *(int *)((char *)t47 + 0x5c);
                return;
            }
        }
    } else {
        if (*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0x30) && (unsigned int)*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x8) == 0x49840000 && !*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x7a8)) {
            t52 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x58);
            if (t52) {
                t53 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b4);
                *(int *)t52 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b0);
                *(int *)((char *)t52 + 0x4) = t53;
                *(int *)((char *)t52 + 0x8) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b8);
                *(int *)((char *)t52 + 0xc) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15bc);
                t54 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c4);
                *(int *)((char *)t52 + 0x10) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c0);
                *(int *)((char *)t52 + 0x14) = t54;
                *(int *)((char *)t52 + 0x18) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c8);
                *(int *)((char *)t52 + 0x1c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15cc);
                t55 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d4);
                *(int *)((char *)t52 + 0x20) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d0);
                *(int *)((char *)t52 + 0x24) = t55;
                *(int *)((char *)t52 + 0x28) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d8);
                *(int *)((char *)t52 + 0x2c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15dc);
                t56 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e4);
                *(int *)((char *)t52 + 0x30) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e0);
                *(int *)((char *)t52 + 0x34) = t56;
                *(int *)((char *)t52 + 0x38) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e8);
                *(int *)((char *)t52 + 0x3c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15ec);
            }
            t57 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x3c);
            if (!t57) {
                return;
            }
            t58 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b4);
            *(int *)((char *)t57 + 0x20) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b0);
            *(int *)((char *)t57 + 0x24) = t58;
            *(int *)((char *)t57 + 0x28) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15b8);
            *(int *)((char *)t57 + 0x2c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15bc);
            t59 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c4);
            *(int *)((char *)t57 + 0x30) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c0);
            *(int *)((char *)t57 + 0x34) = t59;
            *(int *)((char *)t57 + 0x38) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15c8);
            *(int *)((char *)t57 + 0x3c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15cc);
            t60 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d4);
            *(int *)((char *)t57 + 0x40) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d0);
            *(int *)((char *)t57 + 0x44) = t60;
            *(int *)((char *)t57 + 0x48) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15d8);
            *(int *)((char *)t57 + 0x4c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15dc);
            t61 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e4);
            *(int *)((char *)t57 + 0x50) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e0);
            *(int *)((char *)t57 + 0x54) = t61;
            *(int *)((char *)t57 + 0x58) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15e8);
            *(int *)((char *)t57 + 0x5c) = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x15ec);
            return;
        } else {
            t62 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x58);
            if (t62) {
                t63 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x3c);
                t64 = *(int *)((char *)t63 + 0x24);
                *(int *)t62 = *(int *)((char *)t63 + 0x20);
                *(int *)((char *)t62 + 0x4) = t64;
                *(int *)((char *)t62 + 0x8) = *(int *)((char *)t63 + 0x28);
                *(int *)((char *)t62 + 0xc) = *(int *)((char *)t63 + 0x2c);
                t65 = *(int *)((char *)t63 + 0x34);
                *(int *)((char *)t62 + 0x10) = *(int *)((char *)t63 + 0x30);
                *(int *)((char *)t62 + 0x14) = t65;
                *(int *)((char *)t62 + 0x18) = *(int *)((char *)t63 + 0x38);
                *(int *)((char *)t62 + 0x1c) = *(int *)((char *)t63 + 0x3c);
                t66 = *(int *)((char *)t63 + 0x44);
                *(int *)((char *)t62 + 0x20) = *(int *)((char *)t63 + 0x40);
                *(int *)((char *)t62 + 0x24) = t66;
                *(int *)((char *)t62 + 0x28) = *(int *)((char *)t63 + 0x48);
                *(int *)((char *)t62 + 0x2c) = *(int *)((char *)t63 + 0x4c);
                t67 = *(int *)((char *)t63 + 0x54);
                *(int *)((char *)t62 + 0x30) = *(int *)((char *)t63 + 0x50);
                *(int *)((char *)t62 + 0x34) = t67;
                *(int *)((char *)t62 + 0x38) = *(int *)((char *)t63 + 0x58);
                *(int *)((char *)t62 + 0x3c) = *(int *)((char *)t63 + 0x5c);
            }
            t68 = *(int *)((char *)*(int *)((char *)this + 0x28) + 0x3c);
            if (!t68) {
                return;
            }
            t69 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x3c);
            t70 = *(int *)((char *)t69 + 0x24);
            *(int *)((char *)t68 + 0x20) = *(int *)((char *)t69 + 0x20);
            *(int *)((char *)t68 + 0x24) = t70;
            *(int *)((char *)t68 + 0x28) = *(int *)((char *)t69 + 0x28);
            *(int *)((char *)t68 + 0x2c) = *(int *)((char *)t69 + 0x2c);
            t71 = *(int *)((char *)t69 + 0x34);
            *(int *)((char *)t68 + 0x30) = *(int *)((char *)t69 + 0x30);
            *(int *)((char *)t68 + 0x34) = t71;
            *(int *)((char *)t68 + 0x38) = *(int *)((char *)t69 + 0x38);
            *(int *)((char *)t68 + 0x3c) = *(int *)((char *)t69 + 0x3c);
            t72 = *(int *)((char *)t69 + 0x44);
            *(int *)((char *)t68 + 0x40) = *(int *)((char *)t69 + 0x40);
            *(int *)((char *)t68 + 0x44) = t72;
            *(int *)((char *)t68 + 0x48) = *(int *)((char *)t69 + 0x48);
            *(int *)((char *)t68 + 0x4c) = *(int *)((char *)t69 + 0x4c);
            t73 = *(int *)((char *)t69 + 0x54);
            *(int *)((char *)t68 + 0x50) = *(int *)((char *)t69 + 0x50);
            *(int *)((char *)t68 + 0x54) = t73;
            *(int *)((char *)t68 + 0x58) = *(int *)((char *)t69 + 0x58);
            *(int *)((char *)t68 + 0x5c) = *(int *)((char *)t69 + 0x5c);
            return;
        }
    }
}
#endif

// 0x8017A5B0, size 0x54, line 142
void zPlayerLocationPlatformConnector::UpdateAll(float dt) {
    zPlayerLocationPlatformConnector *t1 = zPlayerLocationPlatformConnector::head;
    zPlayerLocationPlatformConnector *cur = t1;
    while (cur) {
        cur->Update(dt);
        cur = cur->next;
    }
}
