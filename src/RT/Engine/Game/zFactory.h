#ifdef UNIT_RTWAD02
// 0x80152700, size 0x60, line 142
zNPCExtraModel *zCreator<11, zNPCExtraModel, zNPCExtraModel>::CreateV(zFactory *a0) {
    void *t1 = a0->AllocMem(172, (eFactoryMemType)11);
    zNPCExtraModel *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)t1 = 0;
            *(int *)((char *)t1 + 0x4) = (int)__vt__14zNPCExtraModel;
            *(unsigned char *)((char *)t1 + 0xaa) = 0;
            *(unsigned char *)((char *)t1 + 0xa9) = 0;
            *(unsigned char *)((char *)t1 + 0xa8) = 0;
        }
        v1 = (zNPCExtraModel *)t1;
    }
    return v1;
}

// 0x80152760, size 0x60, line 142
zNPCCombat *zCreator<7, zNPCCombat, zNPCCombat>::CreateV(zFactory *a0) {
    void *t1 = a0->AllocMem(28, (eFactoryMemType)7);
    zNPCCombat *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)t1 = 0;
            *(int *)((char *)t1 + 0x4) = (int)__vt__10zNPCCombat;
            *(int *)((char *)t1 + 0x10) = (int)__vt__27zNPCCombatCollisionListener;
        }
        v1 = (zNPCCombat *)t1;
    }
    return v1;
}

// 0x801527C0, size 0x44, line 142
zNPCSteering *zCreator<8, zNPCSteering, zNPCSteering>::CreateV(zFactory *a0) {
    void *v1 = a0->AllocMem(156, (eFactoryMemType)8);
    if (!v1) {
        v1 = 0;
    } else if (v1) {
        v1 = __ct__12zNPCSteeringFv(v1);
    }
    return (zNPCSteering *)v1;
}

#ifdef NON_MATCHING
// 0x80152810, size 0x1E0, line 142. Compiles, but does not match the original code.
zNPCPerception *zCreator<6, zNPCPerception, zNPCPerception>::CreateV(zFactory *a0) {
    void *t1 = a0->AllocMem(408, (eFactoryMemType)6);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__14zNPCPerception;
        void *v1 = ((char *)t1 + 0x10);
        do {
            *(int *)((char *)v1 + 0x8) = 0;
            *(unsigned char *)((char *)v1 + 0x14) = 1;
            if (((char *)v1 + 0x18) < ((char *)v1 + 0x58)) {
                int t2 = ((char *)v1 + 0x58) - ((char *)v1 + 0x18);
                int t3 = t2 + 15;
                int t4 = t3 / 16;
                int t5 = t4 + 1;
                void *v10;
                if (t5 > 8) {
                    int v4;
                    if (((char *)v1 + 0x18) <= ((char *)v1 + 0x58)) {
                        int v2;
                        if (!(t2 & 0x80000000) && t3 & 0x80000000) {
                            v2 = 0;
                        } else {
                            v2 = 1;
                        }
                        int v3;
                        if (v2) {
                            v3 = 1;
                        } else {
                            v3 = 0;
                        }
                        v4 = v3;
                    } else {
                        v4 = 0;
                    }
                    int v7;
                    if (v4) {
                        int t6 = t4 & 0x80000000;
                        int v5;
                        if (!t6 && t6 != (t5 & 0x80000000)) {
                            v5 = 0;
                        } else {
                            v5 = 1;
                        }
                        int v6;
                        if (v5) {
                            v6 = 1;
                        } else {
                            v6 = 0;
                        }
                        v7 = v6;
                    } else {
                        v7 = 0;
                    }
                    void *v9;
                    if (v7 && ((char *)v1 + 0x18) < ((char *)v1 + -0x28)) {
                        void *v8 = ((char *)v1 + 0x18);
                        for (int i7 = 0; i7 < (unsigned int)(((char *)v1 + 0x57) - ((char *)v1 + 0x18)) >> 7; i7++) {
                            *(int *)v8 = 0;
                            *(unsigned char *)((char *)v8 + 0xc) = 1;
                            *(int *)((char *)v8 + 0x10) = 0;
                            *(unsigned char *)((char *)v8 + 0x1c) = 1;
                            *(int *)((char *)v8 + 0x20) = 0;
                            *(unsigned char *)((char *)v8 + 0x2c) = 1;
                            *(int *)((char *)v8 + 0x30) = 0;
                            *(unsigned char *)((char *)v8 + 0x3c) = 1;
                            *(int *)((char *)v8 + 0x40) = 0;
                            *(unsigned char *)((char *)v8 + 0x4c) = 1;
                            *(int *)((char *)v8 + 0x50) = 0;
                            *(unsigned char *)((char *)v8 + 0x5c) = 1;
                            *(int *)((char *)v8 + 0x60) = 0;
                            *(unsigned char *)((char *)v8 + 0x6c) = 1;
                            *(int *)((char *)v8 + 0x70) = 0;
                            *(unsigned char *)((char *)v8 + 0x7c) = 1;
                            v8 = ((char *)v8 + 0x80);
                        }
                        v9 = v8;
                    } else {
                        v9 = ((char *)v1 + 0x18);
                    }
                    v10 = v9;
                } else {
                    v10 = ((char *)v1 + 0x18);
                }
                if (v10 < ((char *)v1 + 0x58)) {
                    void *v11 = v10;
                    for (int i8 = 0; i8 < (unsigned int)(((char *)v1 + 0x67) - v10) >> 4; i8++) {
                        *(int *)v11 = 0;
                        *(unsigned char *)((char *)v11 + 0xc) = 1;
                        v11 = ((char *)v11 + 0x10);
                    }
                }
            }
            *(float *)((char *)v1 + 0x58) = -0.1f;
            *(unsigned char *)((char *)v1 + 0x5c) = 0;
            *(int *)v1 = 0;
            v1 = ((char *)v1 + 0x60);
        } while (((char *)v1 + 0x60) < ((char *)t1 + 0x190));
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0xc) = 0;
        *(int *)((char *)t1 + 0x194) = 0;
        *(int *)((char *)t1 + 0x190) = 0;
    }
    return (zNPCPerception *)t1;
}
#endif

// 0x801529F0, size 0x5C, line 142
zNPCLogic *zCreator<2, zNPCMainStateHandler, zNPCLogic>::CreateV(zFactory *a0) {
    void *t1 = a0->AllocMem(16, (eFactoryMemType)2);
    zNPCLogic *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)t1 = 0;
            *(int *)((char *)t1 + 0x4) = (int)__vt__20zNPCMainStateHandler;
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0xc) = 0;
        }
        v1 = (zNPCLogic *)t1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80152A50, size 0x128, line 142. Compiles, but does not match the original code.
zNPCEntity *zCreator<3, zNPCEntity, zNPCEntity>::CreateV(zFactory *a0) {
    void *t1 = a0->AllocMem(560, (eFactoryMemType)3);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0xb8) = 0;
        *(int *)((char *)t1 + 0x1c) = (int)__vt__10zNPCEntity;
        *(int *)((char *)t1 + 0xbc) = (int)(__vt__10zNPCEntity + 9);
        ((xVec3 *)((char *)t1 + 0xf0))->assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
        ((xVec3 *)((char *)t1 + 0xfc))->assign(xVec3::m_Ones.x, xVec3::m_Ones.y, xVec3::m_Ones.z);
        *(int *)((char *)t1 + 0x108) = 0;
        *(unsigned char *)((char *)t1 + 0x118) = 0;
        *(int *)((char *)t1 + 0x15c) = 0;
        *(int *)((char *)t1 + 0x134) = 0;
        *(unsigned char *)((char *)t1 + 0x22c) = 0;
        *(unsigned char *)((char *)t1 + 0x22d) = 0;
        *(int *)((char *)t1 + 0x154) = 0;
        *(int *)((char *)t1 + 0x158) = 0;
        *(int *)((char *)t1 + 0xc0) = *(int *)&g_I3;
        *(int *)((char *)t1 + 0xc4) = *(int *)((char *)&g_I3 + 0x4);
        *(int *)((char *)t1 + 0xc8) = *(int *)((char *)&g_I3 + 0x8);
        *(int *)((char *)t1 + 0xcc) = g_I3.flags;
        *(int *)((char *)t1 + 0xd0) = *(int *)((char *)&g_I3 + 0x10);
        *(int *)((char *)t1 + 0xd4) = *(int *)((char *)&g_I3 + 0x14);
        *(int *)((char *)t1 + 0xd8) = *(int *)((char *)&g_I3 + 0x18);
        *(int *)((char *)t1 + 0xdc) = g_I3.pad1;
        *(int *)((char *)t1 + 0xe0) = *(int *)((char *)&g_I3 + 0x20);
        *(int *)((char *)t1 + 0xe4) = *(int *)((char *)&g_I3 + 0x24);
        *(int *)((char *)t1 + 0xe8) = *(int *)((char *)&g_I3 + 0x28);
        *(int *)((char *)t1 + 0xec) = g_I3.pad2;
        *(unsigned char *)((char *)t1 + 0x22e) = 0;
    }
    return (zNPCEntity *)t1;
}
#endif

// 0x801525F0, size 0x48, line 143
zNPCFXNode *zCreator<5, zNPCFXLoopStunned, zNPCFXNode>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(44, (eFactoryMemType)5);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x8) = (int)__vt__17zNPCFXLoopStunned;
    }
    return (zNPCFXNode *)t1;
}

// 0x80152640, size 0x58, line 143
zNPCFXNode *zCreator<5, zNPCFXLoopFXScript, zNPCFXNode>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(24, (eFactoryMemType)5);
    zNPCFXNode *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = (int)__vt__18zNPCFXLoopFXScript;
            *(int *)((char *)t1 + 0xc) = 0;
            *(int *)((char *)t1 + 0x10) = 0;
            *(int *)((char *)t1 + 0x14) = 0;
        }
        v1 = (zNPCFXNode *)t1;
    }
    return v1;
}

// 0x801526A0, size 0x54, line 143
zNPCFXNode *zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(20, (eFactoryMemType)5);
    zNPCFXNode *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = (int)__vt__21zNPCFXOneShotFXScript;
            *(int *)((char *)t1 + 0xc) = 0;
            *(int *)((char *)t1 + 0x10) = 0;
        }
        v1 = (zNPCFXNode *)t1;
    }
    return v1;
}

#endif

#ifdef UNIT_RTWAD03
// 0x801DA4A0, size 0x48, line 143
zProjectileCollDetect *zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(12, (eFactoryMemType)17);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x8) = (int)__vt__21zProjectileCollDetect;
    }
    return (zProjectileCollDetect *)t1;
}

// 0x801DA4F0, size 0x48, line 143
zProjectileEntity *zCreator<14, zProjectileEntity, zProjectileEntity>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(280, (eFactoryMemType)14);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = 0;
    }
    return (zProjectileEntity *)t1;
}

// 0x801DA540, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajHover, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(196, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__20zProjectileTrajHover;
    }
    return (zProjectileTrajectory *)t1;
}

// 0x801DA590, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajTrackTarget, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(196, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__26zProjectileTrajTrackTarget;
    }
    return (zProjectileTrajectory *)t1;
}

// 0x801DA5E0, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajParabola, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(192, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__23zProjectileTrajParabola;
    }
    return (zProjectileTrajectory *)t1;
}

// 0x801DA630, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajStraight, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(180, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__23zProjectileTrajStraight;
    }
    return (zProjectileTrajectory *)t1;
}

// 0x801DA680, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajEveLaser, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(160, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__23zProjectileTrajEveLaser;
    }
    return (zProjectileTrajectory *)t1;
}

// 0x801DA6D0, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajGravityParabola, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(152, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__30zProjectileTrajGravityParabola;
    }
    return (zProjectileTrajectory *)t1;
}

// 0x801DA720, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajWALLECubeMagnetic, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(164, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__32zProjectileTrajWALLECubeMagnetic;
    }
    return (zProjectileTrajectory *)t1;
}

// 0x801DA770, size 0x48, line 143
zProjectileTrajectory *zCreator<15, zProjectileTrajLinear, zProjectileTrajectory>::Create(zFactory *a0) {
    void *t1 = ((zFactory *)this)->AllocMem(152, (eFactoryMemType)15);
    if (!t1) {
        return 0;
    }
    if (t1) {
        *(int *)((char *)t1 + 0x94) = (int)__vt__21zProjectileTrajLinear;
    }
    return (zProjectileTrajectory *)t1;
}

#endif
