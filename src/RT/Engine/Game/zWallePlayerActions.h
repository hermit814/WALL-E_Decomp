#ifdef NON_MATCHING
// 0x80213D40, size 0x100, line 95. Compiles, but does not match the original code.
unsigned int zWallePlayerIdle::anIdleWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v8 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v6 = 0;
        int v2 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && ((zWallePlayer *)t3)->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            int v4 = 0;
            int v3 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v3 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v3 & 4096) && !*(int *)((char *)t3 + 0x339c)) {
                v4 = 1;
            }
            if (v4) {
                v6 = 1;
            }
        }
        if (v6) {
            v8 = 1;
        }
    }
    return v8;
}
#endif

#ifdef NON_MATCHING
// 0x80213C40, size 0x100, line 96. Compiles, but does not match the original code.
unsigned int zWallePlayerIdle::anIdleAimGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v8 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v6 = 0;
        int v2 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && ((zWallePlayer *)t3)->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            int v4 = 0;
            int v3 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v3 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (v3 & 4096 || *(int *)((char *)t3 + 0x339c)) {
                v4 = 1;
            }
            if (v4) {
                v6 = 1;
            }
        }
        if (v6) {
            v8 = 1;
        }
    }
    return v8;
}
#endif

// 0x80213B90, size 0xA8, line 97
unsigned int zWallePlayerIdle::anIdleWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    int t3;
    int v4;
    void *t1;
    void *t2;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v2 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && ((zWalleProjectileManager *)(t3 + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80213E40, size 0xA8, line 98
unsigned int zWallePlayerIdle::anIdleWithHCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    int t3;
    int v4;
    void *t1;
    void *t2;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v2 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && ((zWalleProjectileManager *)(t3 + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80213EF0, size 0xD8, line 99
unsigned int zWallePlayerIdle::anIdleLowHealthCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        zCombat *t4 = ((zPlayer *)t3)->GetCombat();
        float t5 = t4->currentHitPoints / t4->maximumHitPoints;
        int v1 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && t5 <= 0.15f) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x80213FD0, size 0xDC, line 100
unsigned int zWallePlayerIdle::anIdleLowHealthWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t2;
    float t5;
    int v2;
    int v4;
    int t3;
    void *t1;
    zCombat *t4;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        t4 = ((zPlayer *)t3)->GetCombat();
        t5 = t4->currentHitPoints / t4->maximumHitPoints;
        v2 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && (((zWalleProjectileManager *)(t3 + 13016))->GetNumProjectiles() > 0 && t5 <= 0.15f)) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80214830, size 0xA8, line 103
// TODO: unsigned int zWallePlayerIdle::anIdleRareCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80214900, size 0xA4, line 104
// TODO: unsigned int zWallePlayerIdle::anIdleActionCheck(xAnimTransition *, xAnimSingle *, void *)

#ifdef NON_MATCHING
// 0x802149B0, size 0x98, line 105. Compiles, but does not match the original code.
unsigned int zWallePlayerIdle::anIdleFidgetCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        unsigned int t2 = (unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44) + 0x6d8) >> 31;
        int v1 = 0;
        if (!(((*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44) + 0x6d8) & 1) ^ t2) - t2) && *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x48) & 0x20000) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

// 0x802148E0, size 0x18, line 111
unsigned int zWallePlayerIdle::anExtraIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    return ((zWallePlayerIdle *)t1)->ExtraIdleCB(a0, a1);
}

// 0x802156E0, size 0xAC, line 125
unsigned int zWallePlayerWalk::anWalkWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zCommonPlayerAction *)t2)->WalkCheck(a0, a1) && ((zWalleProjectileManager *)(*(int *)((char *)t2 + 0x4) + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

#ifdef NON_MATCHING
// 0x80215490, size 0x108, line 126. Compiles, but does not match the original code.
unsigned int zWallePlayerWalk::anWalkWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
    int v7 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
        int v2 = 0;
        if (((zCommonPlayerAction *)t2)->WalkCheck(a0, a1) && (((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun() && !*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x339c))) {
            v2 = 1;
        }
        int v5 = 0;
        if (v2) {
            int v3 = 0;
            if (*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578)) {
                v3 = *(int *)((char *)*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578) + 0x88);
            }
            if (!(v3 & 4096)) {
                v5 = 1;
            }
        }
        if (v5) {
            v7 = 1;
        }
    }
    return v7;
}
#endif

#ifdef NON_MATCHING
// 0x802155A0, size 0x138, line 127. Compiles, but does not match the original code.
unsigned int zWallePlayerWalk::anWalkAimGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v4;
    void *t2;
    int v12;
    int v10;
    int v8;
    void *t1;
    int t3;
    int t4;
    int v5;
    int v6;
    t1 = a0->Dest->CallbackData;
    v12 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v4 = 0;
        if (!((zCommonPlayerAction *)t2)->WalkCheck(a0, a1)) {
            if (((zCommonPlayerAction *)t2)->RunCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
                v4 = 1;
            }
        } else {
            t3 = *(int *)((char *)t2 + 0x4);
            if (((zWallePlayer *)t3)->CarryingGun()) {
                v4 = 1;
            }
        }
        v8 = 0;
        if (v4) {
            t4 = *(int *)((char *)t2 + 0x4);
            v5 = 0;
            if (zViewportNS::viewports[*(int *)((char *)t4 + 0x104)].zcam.camGroup.primary) {
                v5 = zViewportNS::viewports[*(int *)((char *)t4 + 0x104)].zcam.camGroup.primary->flags;
            }
            v6 = 0;
            if (v5 & 4096 || *(int *)((char *)t4 + 0x339c)) {
                v6 = 1;
            }
            if (v6) {
                v8 = 1;
            }
        }
        v10 = 0;
        if (v8 && !((zWalleProjectileManager *)(*(int *)((char *)t2 + 0x4) + 13016))->GetNumProjectiles()) {
            v10 = 1;
        }
        if (v10) {
            v12 = 1;
        }
    }
    return v12;
}
#endif

// 0x80215310, size 0x74, line 129
unsigned int zWallePlayerWalk::anStoppedAimingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && !*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x339c)) {
        v1 = 1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80215D10, size 0xF8, line 141. Compiles, but does not match the original code.
inline bool inl219D7A_0(void *t2, xAnimTransition *a0, xAnimSingle *a1) { return ((zCommonPlayerAction *)t2)->RunCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun(); }
unsigned int zWallePlayerRun::anRunWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v7 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int v5 = 0;
        if (inl219D7A_0(t2, a0, a1)) {
            int v3 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v3 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v3 & 4096)) {
                v5 = 1;
            }
        }
        if (v5) {
            v7 = 1;
        }
    }
    return v7;
}
#endif

// 0x80215E10, size 0xAC, line 142
unsigned int zWallePlayerRun::anRunWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zCommonPlayerAction *)t2)->RunCheck(a0, a1) && ((zWalleProjectileManager *)(*(int *)((char *)t2 + 0x4) + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80217380, size 0xA8, line 155
unsigned int zWallePlayerDash::anDashWithGunStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zCommonPlayerDash *)t2)->StartCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80217430, size 0xAC, line 156
unsigned int zWallePlayerDash::anDashWithCubeStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zCommonPlayerDash *)t2)->StartCheck(a0, a1) && ((zWalleProjectileManager *)(*(int *)((char *)t2 + 0x4) + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80216340, size 0xAC, line 200
unsigned int zWallePlayerFall::anFallWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zCommonPlayerAction *)t2)->FallCheck(a0, a1) && ((zWalleProjectileManager *)(*(int *)((char *)t2 + 0x4) + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x802163F0, size 0xA8, line 201
unsigned int zWallePlayerFall::anFallWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zCommonPlayerAction *)t2)->FallCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x802165F0, size 0x5C, line 204
// TODO: unsigned int zWallePlayerFall::anFallHighWithCubeCB(xAnimTransition *, xAnimSingle *, void *)

// 0x80216D90, size 0xAC, line 218
unsigned int zWallePlayerLand::anLandWalkWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zPlayerLand *)t2)->LandWalkCheck(a0, a1) && ((zWalleProjectileManager *)(*(int *)((char *)t2 + 0x4) + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80216E40, size 0xAC, line 219
unsigned int zWallePlayerLand::anLandRunWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zPlayerLand *)t2)->LandRunCheck(a0, a1) && ((zWalleProjectileManager *)(*(int *)((char *)t2 + 0x4) + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80216C30, size 0xA8, line 220
unsigned int zWallePlayerLand::anLandWalkWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zPlayerLand *)t2)->LandWalkCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80216CE0, size 0xA8, line 221
unsigned int zWallePlayerLand::anLandRunWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zPlayerLand *)t2)->LandRunCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

#ifdef NON_MATCHING
// 0x80216B90, size 0x98, line 224. Compiles, but does not match the original code.
unsigned int zWallePlayerLand::anLandHighCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    zCombatDamageInfo tmp1;
    float t1 = *(int *)&xVec3::m_Null;
    tmp1.flags = 0;
    float t2 = *(int *)((char *)&xVec3::m_Null + 0x4);
    float t3 = *(int *)((char *)&xVec3::m_Null + 0x8);
    tmp1.from = 0;
    tmp1.damage = 2.0f;
    tmp1.source = (zHitSource)1;
    tmp1.target = (zHitTarget)0;
    *(int *)((char *)&tmp1 + 0x14) = t1;
    *(int *)((char *)&tmp1 + 0x18) = t2;
    *(int *)((char *)&tmp1 + 0x1c) = t3;
    *(int *)((char *)&tmp1 + 0x20) = t1;
    *(int *)((char *)&tmp1 + 0x24) = t2;
    *(int *)((char *)&tmp1 + 0x28) = t3;
    *(int *)((char *)&tmp1 + 0x2c) = t1;
    *(int *)((char *)&tmp1 + 0x30) = t2;
    *(int *)((char *)&tmp1 + 0x34) = t3;
    zCombatDamage((xEnt *)*(int *)((char *)a0->Dest->CallbackData + 0x4), tmp1);
    return 0;
}
#endif

// 0x80217AF0, size 0xA8, line 237
unsigned int zWallePlayerHitLaunch::anLaunchFrontWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zPlayerHitLaunch *)t2)->LaunchFrontCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x80217BA0, size 0xA8, line 238
unsigned int zWallePlayerHitLaunch::anLaunchBackWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v2 = 0;
        if (((zPlayerHitLaunch *)t2)->LaunchBackCheck(a0, a1) && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x8022A600, size 0x8, line 249
unsigned int zWallePlayerShootGun::GetID() {
    return 30;
}

#ifdef NON_MATCHING
// 0x80218260, size 0xFC, line 259. Compiles, but does not match the original code.
inline bool inl610496_0(void *t2, xAnimTransition *a0, xAnimSingle *a1, int t3) { return ((zWallePlayerShootGun *)t2)->StartCheck(a0, a1) && !(signed char)*(unsigned char *)((char *)t3 + 0x1154); }
inline bool inl610496_1(int v4, int t3) { return v4 && !*(int *)((char *)t3 + 0x339c); }
unsigned int zWallePlayerShootGun::anShootGunIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v7 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v4 = 0;
        if (inl610496_0(t2, a0, a1, t3)) {
            int v2 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v2 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v2 & 4096)) {
                v4 = 1;
            }
        }
        if (inl610496_1(v4, t3)) {
            v7 = 1;
        }
    }
    return v7;
}
#endif

#ifdef NON_MATCHING
// 0x80218390, size 0x120, line 260. Compiles, but does not match the original code.
inline bool inl5F8E05_0(void *t2, xAnimTransition *a0, xAnimSingle *a1) { return ((zWallePlayerShootGun *)t2)->StartCheck(a0, a1) && (((zCommonPlayerAction *)t2)->WalkCheck(a0, a1) || ((zCommonPlayerAction *)t2)->RunCheck(a0, a1)); }
inline bool inl5F8E05_1(int v6, int t3) { return v6 && !*(int *)((char *)t3 + 0x339c); }
unsigned int zWallePlayerShootGun::anShootGunMovingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v9 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v6 = 0;
        if (inl5F8E05_0(t2, a0, a1)) {
            int v4 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v4 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v4 & 4096)) {
                v6 = 1;
            }
        }
        if (inl5F8E05_1(v6, t3)) {
            v9 = 1;
        }
    }
    return v9;
}
#endif

#ifdef NON_MATCHING
// 0x802184B0, size 0xFC, line 261. Compiles, but does not match the original code.
inline bool inlB17CD3_0(void *t2, xAnimTransition *a0, xAnimSingle *a1, int t3) { return ((zWallePlayerShootGun *)t2)->StartCheck(a0, a1) && !(signed char)*(unsigned char *)((char *)t3 + 0x1154); }
inline bool inlB17CD3_1(int v2, int t3) { return v2 & 4096 || *(int *)((char *)t3 + 0x339c); }
unsigned int zWallePlayerShootGun::anShootGunAimedIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v7 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v5 = 0;
        if (inlB17CD3_0(t2, a0, a1, t3)) {
            int v2 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v2 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (inlB17CD3_1(v2, t3)) {
                v5 = 1;
            }
        }
        if (v5) {
            v7 = 1;
        }
    }
    return v7;
}
#endif

#ifdef NON_MATCHING
// 0x802185B0, size 0x120, line 262. Compiles, but does not match the original code.
unsigned int zWallePlayerShootGun::anShootGunAimedMovingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v9 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v7 = 0;
        int v3 = 0;
        if (((zWallePlayerShootGun *)t2)->StartCheck(a0, a1) && (((zCommonPlayerAction *)t2)->WalkCheck(a0, a1) || ((zCommonPlayerAction *)t2)->RunCheck(a0, a1))) {
            v3 = 1;
        }
        if (v3) {
            int v5 = 0;
            int v4 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v4 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (v4 & 4096 || *(int *)((char *)t3 + 0x339c)) {
                v5 = 1;
            }
            if (v5) {
                v7 = 1;
            }
        }
        if (v7) {
            v9 = 1;
        }
    }
    return v9;
}
#endif

// 0x80218360, size 0x30, line 264
unsigned int zWallePlayerShootGun::anShootCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zWallePlayer *)*(int *)((char *)a0->Dest->CallbackData + 0x4))->ShootGun();
    return 0;
}

// 0x8022A5F0, size 0x8, line 277
unsigned int zWallePlayerThrowCube::GetID() {
    return 29;
}

// 0x80218F50, size 0xB4, line 286
unsigned int zWallePlayerThrowCube::anThrowCubeIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v3;
    int t3;
    void *t1;
    int t2;
    unsigned int v1;
    int t4;
    unsigned int t5;
    int t6;
    unsigned int t7;
    t1 = a0->Dest->CallbackData;
    t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2 != 0) {
        t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        if (*(unsigned char *)((char *)t3 + 0x15a1) != 0) {
            t4 = *(int *)((char *)t3 + 0x6bc);
            t5 = ((zPlayerInput *)t4)->WallEveThrowCube();
            v1 = t5;
        } else {
            t6 = *(int *)((char *)t3 + 0x6bc);
            t7 = ((zPlayerInput *)t6)->WalleThrowCube();
            v1 = t7;
        }
        v3 = 0;
        if (v1 != 0 && (signed char)*(unsigned char *)((char *)t3 + 0x1154) == 0 && ((zWalleProjectileManager *)(t3 + 13016))->GetNumProjectiles() == 1) {
            v3 = 1;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}

#ifdef NON_MATCHING
// 0x80219010, size 0xD4, line 287. Compiles, but does not match the original code.
unsigned int zWallePlayerThrowCube::anThrowCubeMovingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v6;
    void *t3;
    int t4;
    void *t1;
    int t2;
    unsigned int v1;
    int t5;
    unsigned int t6;
    int t7;
    unsigned int t8;
    int t9;
    t1 = a0->Dest->CallbackData;
    t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        t3 = a0->Dest->CallbackData;
        t4 = *(int *)((char *)t3 + 0x4);
        if (*(unsigned char *)((char *)t4 + 0x15a1)) {
            t5 = *(int *)((char *)t4 + 0x6bc);
            t6 = ((zPlayerInput *)t5)->WallEveThrowCube();
            v1 = t6;
        } else {
            t7 = *(int *)((char *)t4 + 0x6bc);
            t8 = ((zPlayerInput *)t7)->WalleThrowCube();
            v1 = t8;
        }
        v6 = 0;
        if (v1) {
            if (!((zCommonPlayerAction *)t3)->WalkCheck(a0, a1)) {
                if (((zCommonPlayerAction *)t3)->RunCheck(a0, a1) && ((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles() == 1) {
                    v6 = 1;
                }
            } else {
                t9 = t4 + 13016;
                if (((zWalleProjectileManager *)t9)->GetNumProjectiles() == 1) {
                    v6 = 1;
                }
            }
        }
        return (unsigned int)(-v6 | v6) >> 31;
    }
    return t2;
}
#endif

// 0x802190F0, size 0xB4, line 288
unsigned int zWallePlayerThrowCube::anThrowCubeFromStackIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v3;
    int t3;
    void *t1;
    int t2;
    unsigned int v1;
    int t4;
    unsigned int t5;
    int t6;
    unsigned int t7;
    t1 = a0->Dest->CallbackData;
    t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2 != 0) {
        t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        if (*(unsigned char *)((char *)t3 + 0x15a1) != 0) {
            t4 = *(int *)((char *)t3 + 0x6bc);
            t5 = ((zPlayerInput *)t4)->WallEveThrowCube();
            v1 = t5;
        } else {
            t6 = *(int *)((char *)t3 + 0x6bc);
            t7 = ((zPlayerInput *)t6)->WalleThrowCube();
            v1 = t7;
        }
        v3 = 0;
        if (v1 != 0 && (signed char)*(unsigned char *)((char *)t3 + 0x1154) == 0 && ((zWalleProjectileManager *)(t3 + 13016))->GetNumProjectiles() > 1) {
            v3 = 1;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}

#ifdef NON_MATCHING
// 0x802191B0, size 0xD4, line 289. Compiles, but does not match the original code.
unsigned int zWallePlayerThrowCube::anThrowCubeFromStackMovingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v6;
    void *t3;
    int t4;
    void *t1;
    int t2;
    unsigned int v1;
    int t5;
    unsigned int t6;
    int t7;
    unsigned int t8;
    int t9;
    t1 = a0->Dest->CallbackData;
    t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        t3 = a0->Dest->CallbackData;
        t4 = *(int *)((char *)t3 + 0x4);
        if (*(unsigned char *)((char *)t4 + 0x15a1)) {
            t5 = *(int *)((char *)t4 + 0x6bc);
            t6 = ((zPlayerInput *)t5)->WallEveThrowCube();
            v1 = t6;
        } else {
            t7 = *(int *)((char *)t4 + 0x6bc);
            t8 = ((zPlayerInput *)t7)->WalleThrowCube();
            v1 = t8;
        }
        v6 = 0;
        if (v1) {
            if (!((zCommonPlayerAction *)t3)->WalkCheck(a0, a1)) {
                if (((zCommonPlayerAction *)t3)->RunCheck(a0, a1) && ((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles() > 1) {
                    v6 = 1;
                }
            } else {
                t9 = t4 + 13016;
                if (((zWalleProjectileManager *)t9)->GetNumProjectiles() > 1) {
                    v6 = 1;
                }
            }
        }
        return (unsigned int)(-v6 | v6) >> 31;
    }
    return t2;
}
#endif

// 0x8022A5E0, size 0x8, line 302
unsigned int zWallePlayerSwitchCube::GetID() {
    return 31;
}

#ifdef NON_MATCHING
// 0x80219660, size 0xC4, line 312. Compiles, but does not match the original code.
unsigned int zWallePlayerSwitchCube::anSwitchCubeIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v5 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int t3 = *(int *)((char *)t2 + 0x6bc);
        int v3 = 0;
        int v1 = 0;
        if (((zPlayerInput *)t3)->WalleSwitchCubes() && !(signed char)*(unsigned char *)((char *)t2 + 0x1154)) {
            v1 = 1;
        }
        if (v1 && ((zWalleProjectileManager *)(t2 + 13016))->GetNumProjectiles() > 1) {
            v3 = 1;
        }
        if (v3) {
            v5 = 1;
        }
    }
    return v5;
}
#endif

#ifdef NON_MATCHING
// 0x80219730, size 0xE4, line 313. Compiles, but does not match the original code.
unsigned int zWallePlayerSwitchCube::anSwitchCubeMovingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v8 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int t4 = *(int *)((char *)t3 + 0x6bc);
        int v6 = 0;
        int v4 = 0;
        if (((zPlayerInput *)t4)->WalleSwitchCubes()) {
            int v2 = 0;
            if (((zCommonPlayerAction *)t2)->WalkCheck(a0, a1) || ((zCommonPlayerAction *)t2)->RunCheck(a0, a1)) {
                v2 = 1;
            }
            if (v2) {
                v4 = 1;
            }
        }
        if (v4 && ((zWalleProjectileManager *)(t3 + 13016))->GetNumProjectiles() > 1) {
            v6 = 1;
        }
        if (v6) {
            v8 = 1;
        }
    }
    return v8;
}
#endif

// 0x8022A5D0, size 0x8, line 325
unsigned int zWallePlayerZeroPointHit::GetID() {
    return 32;
}

#ifdef NON_MATCHING
// 0x80219CE0, size 0x9C, line 329. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v4;
        if (((zCommonPlayer *)t3)->GetZeroPointState() != 1) {
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 2) {
                if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 1) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        } else {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 1) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
        return (unsigned int)(-v4 | v4) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80219D80, size 0x9C, line 330. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v4;
        if (((zCommonPlayer *)t3)->GetZeroPointState() != 1) {
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 2) {
                if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        } else {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
        return (unsigned int)(-v4 | v4) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80219E20, size 0xC4, line 331. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartWithGunFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v4;
        if (((zCommonPlayer *)t3)->GetZeroPointState() != 1) {
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 2) {
                if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 1) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        } else {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 1) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
        int v6 = 0;
        if (v4) {
            if (((zWallePlayer *)t3)->CarryingGun()) {
                v6 = 1;
            }
        }
        return (unsigned int)(-v6 | v6) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80219EF0, size 0xC4, line 332. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartWithGunBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v4;
        if (((zCommonPlayer *)t3)->GetZeroPointState() != 1) {
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 2) {
                if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        } else {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
        int v6 = 0;
        if (v4) {
            if (((zWallePlayer *)t3)->CarryingGun()) {
                v6 = 1;
            }
        }
        return (unsigned int)(-v6 | v6) >> 31;
    }
    return t2;
}
#endif

// 0x8022A5C0, size 0x8, line 346
unsigned int zWallePlayerZeroPointLaunch::GetID() {
    return 33;
}

#ifdef NON_MATCHING
// 0x8021A290, size 0xAC, line 351. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v6;
        if (((zCommonPlayer *)t3)->GetZeroPointState() == 3) {
            int v5;
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() != 1) {
                int v4;
                if (!((zCommonPlayer *)t3)->GetZeroPointFacing()) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
                v5 = v4;
            } else {
                v5 = 1;
            }
            v6 = v5;
        } else {
            int v3;
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 4) {
                int v2;
                if (((zCommonPlayer *)t3)->GetZeroPointFacing() != 1) {
                    int v1;
                    if (!((zCommonPlayer *)t3)->GetZeroPointFacing()) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                    v2 = v1;
                } else {
                    v2 = 1;
                }
                v3 = v2;
            } else {
                v3 = 0;
            }
            v6 = v3;
        }
        return (unsigned int)(-v6 | v6) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021A340, size 0x9C, line 352. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v4;
        if (((zCommonPlayer *)t3)->GetZeroPointState() != 3) {
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 4) {
                if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        } else {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
        return (unsigned int)(-v4 | v4) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021A3E0, size 0xD4, line 353. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartWithGunFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v6 = 0;
        if (((zCommonPlayer *)t3)->GetZeroPointState() != 3) {
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 4 && (((zCommonPlayer *)t3)->GetZeroPointFacing() == 1 || !((zCommonPlayer *)t3)->GetZeroPointFacing())) {
                v6 = 1;
            }
        } else {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 1 || !((zCommonPlayer *)t3)->GetZeroPointFacing()) {
                v6 = 1;
            }
        }
        int v8 = 0;
        if (v6 && ((zWallePlayer *)t3)->CarryingGun()) {
            v8 = 1;
        }
        return (unsigned int)(-v8 | v8) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021A4C0, size 0xC4, line 354. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartWithGunBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v4;
        if (((zCommonPlayer *)t3)->GetZeroPointState() != 3) {
            if (((zCommonPlayer *)t3)->GetZeroPointState() == 4) {
                if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        } else {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
        int v6 = 0;
        if (v4) {
            if (((zWallePlayer *)t3)->CarryingGun()) {
                v6 = 1;
            }
        }
        return (unsigned int)(-v6 | v6) >> 31;
    }
    return t2;
}
#endif

// 0x8022A5B0, size 0x8, line 368
unsigned int zWallePlayerZeroPointLand::GetID() {
    return 34;
}

// 0x8021A890, size 0xA8, line 371
unsigned int zWallePlayerZeroPointLand::anStartFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    int t3;
    int v4;
    void *t1;
    void *t2;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v2 = 0;
        if (((zCommonPlayerAction *)t2)->LandCheck(a0, a1) && ((zCommonPlayer *)t3)->GetZeroPointFacing() == 1) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x8021A940, size 0xA8, line 372
unsigned int zWallePlayerZeroPointLand::anStartBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    int t3;
    int v4;
    void *t1;
    void *t2;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v2 = 0;
        if (((zCommonPlayerAction *)t2)->LandCheck(a0, a1) && ((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

#ifdef NON_MATCHING
// 0x8021A9F0, size 0xD0, line 373. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLand::anStartWithGunFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v6 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v2 = 0;
        if (((zCommonPlayerAction *)t2)->LandCheck(a0, a1) && ((zCommonPlayer *)t3)->GetZeroPointFacing() == 1) {
            v2 = 1;
        }
        int v4 = 0;
        if (v2 && ((zWallePlayer *)t3)->CarryingGun()) {
            v4 = 1;
        }
        if (v4) {
            v6 = 1;
        }
    }
    return v6;
}
#endif

#ifdef NON_MATCHING
// 0x8021AAC0, size 0xD0, line 374. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLand::anStartWithGunBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v6 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v2 = 0;
        if (((zCommonPlayerAction *)t2)->LandCheck(a0, a1) && ((zCommonPlayer *)t3)->GetZeroPointFacing() == 2) {
            v2 = 1;
        }
        int v4 = 0;
        if (v2 && ((zWallePlayer *)t3)->CarryingGun()) {
            v4 = 1;
        }
        if (v4) {
            v6 = 1;
        }
    }
    return v6;
}
#endif

// 0x8022A5A0, size 0x8, line 410
unsigned int zWallePlayerIntoCube::GetID() {
    return 21;
}

#ifdef NON_MATCHING
// 0x8021BE30, size 0x144, line 423. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
    int v11 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
        int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x6bc);
        int v1 = 0;
        if (((zPlayerInput *)t3)->BoxformJump() || (*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 7) & 1) {
            v1 = 1;
        }
        int v4 = 0;
        if (v1) {
            int v2 = 0;
            if (*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578)) {
                v2 = *(int *)((char *)*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578) + 0x88);
            }
            if (!(v2 & 512)) {
                v4 = 1;
            }
        }
        int v5 = 0;
        if (v4 && !((*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 4) & 1)) {
            v5 = 1;
        }
        int v7 = 0;
        if (v5 && !((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v7 = 1;
        }
        int v9 = 0;
        if (v7) {
            int t4 = *(int *)((char *)t2 + 0x4) + 13016;
            int t5 = ((zWalleProjectileManager *)t4)->GetNumProjectiles();
            if (!((unsigned int)(-t5 & ~t5) >> 31)) {
                v9 = 1;
            }
        }
        if (v9) {
            v11 = 1;
        }
    }
    return v11;
}
#endif

#ifdef NON_MATCHING
// 0x8021BF80, size 0x144, line 424. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anStartCheckCarryCube(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
    int v11 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
        int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x6bc);
        int v1 = 0;
        if (((zPlayerInput *)t3)->BoxformJump() || (*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 7) & 1) {
            v1 = 1;
        }
        int v4 = 0;
        if (v1) {
            int v2 = 0;
            if (*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578)) {
                v2 = *(int *)((char *)*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578) + 0x88);
            }
            if (!(v2 & 512)) {
                v4 = 1;
            }
        }
        int v5 = 0;
        if (v4 && !((*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 4) & 1)) {
            v5 = 1;
        }
        int v7 = 0;
        if (v5 && !((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v7 = 1;
        }
        int v9 = 0;
        if (v7) {
            int t4 = *(int *)((char *)t2 + 0x4) + 13016;
            int t5 = ((zWalleProjectileManager *)t4)->GetNumProjectiles();
            if ((unsigned int)(-t5 & ~t5) >> 31) {
                v9 = 1;
            }
        }
        if (v9) {
            v11 = 1;
        }
    }
    return v11;
}
#endif

#ifdef NON_MATCHING
// 0x8021C0D0, size 0x144, line 425. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anStartCheckCarryGun(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
    int v11 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
        int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x6bc);
        int v1 = 0;
        if (((zPlayerInput *)t3)->BoxformJump() || (*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 7) & 1) {
            v1 = 1;
        }
        int v4 = 0;
        if (v1) {
            int v2 = 0;
            if (*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578)) {
                v2 = *(int *)((char *)*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578) + 0x88);
            }
            if (!(v2 & 512)) {
                v4 = 1;
            }
        }
        int v5 = 0;
        if (v4 && !((*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 4) & 1)) {
            v5 = 1;
        }
        int v7 = 0;
        if (v5 && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v7 = 1;
        }
        int v9 = 0;
        if (v7) {
            int t4 = *(int *)((char *)t2 + 0x4) + 13016;
            int t5 = ((zWalleProjectileManager *)t4)->GetNumProjectiles();
            if (!((unsigned int)(-t5 & ~t5) >> 31)) {
                v9 = 1;
            }
        }
        if (v9) {
            v11 = 1;
        }
    }
    return v11;
}
#endif

#ifdef NON_MATCHING
// 0x8021C220, size 0x144, line 426. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anStartCheckCarryCubeAndGun(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
    int v11 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
        int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x6bc);
        int v1 = 0;
        if (((zPlayerInput *)t3)->BoxformJump() || (*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 7) & 1) {
            v1 = 1;
        }
        int v4 = 0;
        if (v1) {
            int v2 = 0;
            if (*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578)) {
                v2 = *(int *)((char *)*(int *)((char *)&zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)] + 0x578) + 0x88);
            }
            if (!(v2 & 512)) {
                v4 = 1;
            }
        }
        int v5 = 0;
        if (v4 && !((*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1450) >> 4) & 1)) {
            v5 = 1;
        }
        int v7 = 0;
        if (v5 && ((zWallePlayer *)*(int *)((char *)t2 + 0x4))->CarryingGun()) {
            v7 = 1;
        }
        int v9 = 0;
        if (v7) {
            int t4 = *(int *)((char *)t2 + 0x4) + 13016;
            int t5 = ((zWalleProjectileManager *)t4)->GetNumProjectiles();
            if ((unsigned int)(-t5 & ~t5) >> 31) {
                v9 = 1;
            }
        }
        if (v9) {
            v11 = 1;
        }
    }
    return v11;
}
#endif

#ifdef NON_MATCHING
// 0x8021B2C0, size 0xF0, line 430. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) <= 0) {
        int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
        if (!((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
            if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
                int t3 = *(int *)((char *)t1 + 0x4);
                int v2;
                if (zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                    v2 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
                } else {
                    v2 = 0;
                }
                if (!(v2 & 512)) {
                    if (!((zWallePlayer *)t3)->CarryingGun()) {
                        int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                        if (((zWalleProjectileManager *)t4)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                            return 0;
                        }
                        return 1;
                    }
                    return 0;
                }
                return 0;
            }
        } else {
            int t5 = *(int *)((char *)t1 + 0x4);
            int v1;
            if (zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
                v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
            } else {
                v1 = 0;
            }
            if (!(v1 & 512)) {
                if (!((zWallePlayer *)t5)->CarryingGun()) {
                    int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (((zWalleProjectileManager *)t6)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                        return 0;
                    }
                    return 1;
                }
                return 0;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8021B500, size 0xF0, line 431. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) <= 0) {
        int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
        if (!((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
            if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
                int t3 = *(int *)((char *)t1 + 0x4);
                int v2;
                if (zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                    v2 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
                } else {
                    v2 = 0;
                }
                if (!(v2 & 512)) {
                    if (!((zWallePlayer *)t3)->CarryingGun()) {
                        int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                        if (!((zWalleProjectileManager *)t4)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                            return 0;
                        }
                        return 1;
                    }
                    return 0;
                }
                return 0;
            }
        } else {
            int t5 = *(int *)((char *)t1 + 0x4);
            int v1;
            if (zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
                v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
            } else {
                v1 = 0;
            }
            if (!(v1 & 512)) {
                if (!((zWallePlayer *)t5)->CarryingGun()) {
                    int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (!((zWalleProjectileManager *)t6)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                        return 0;
                    }
                    return 1;
                }
                return 0;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8021B750, size 0xF0, line 432. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeHoldGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) <= 0) {
        int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
        if (!((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
            if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
                int t3 = *(int *)((char *)t1 + 0x4);
                int v2;
                if (zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                    v2 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
                } else {
                    v2 = 0;
                }
                if (!(v2 & 512)) {
                    if (((zWallePlayer *)t3)->CarryingGun()) {
                        int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                        if (((zWalleProjectileManager *)t4)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                            return 0;
                        }
                        return 1;
                    }
                    return 0;
                }
                return 0;
            }
        } else {
            int t5 = *(int *)((char *)t1 + 0x4);
            int v1;
            if (zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
                v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
            } else {
                v1 = 0;
            }
            if (!(v1 & 512)) {
                if (((zWallePlayer *)t5)->CarryingGun()) {
                    int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (((zWalleProjectileManager *)t6)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                        return 0;
                    }
                    return 1;
                }
                return 0;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8021B9A0, size 0xF0, line 433. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) <= 0) {
        int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
        if (!((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
            if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
                int t3 = *(int *)((char *)t1 + 0x4);
                int v2;
                if (zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                    v2 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
                } else {
                    v2 = 0;
                }
                if (!(v2 & 512)) {
                    if (((zWallePlayer *)t3)->CarryingGun()) {
                        int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                        if (!((zWalleProjectileManager *)t4)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                            return 0;
                        }
                        return 1;
                    }
                    return 0;
                }
                return 0;
            }
        } else {
            int t5 = *(int *)((char *)t1 + 0x4);
            int v1;
            if (zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
                v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
            } else {
                v1 = 0;
            }
            if (!(v1 & 512)) {
                if (((zWallePlayer *)t5)->CarryingGun()) {
                    int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (!((zWalleProjectileManager *)t6)->CheckReacquire() || (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1) {
                        return 0;
                    }
                    return 1;
                }
                return 0;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
#endif

// 0x8021BC00, size 0x2C, line 434
unsigned int zWallePlayerIntoCube::anCubeExtraIdleGrounded01Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a0->Dest->CallbackData + 0x1c) && !*(int *)((char *)a0->Dest->CallbackData + 0x20);
}

// 0x8021BC60, size 0x2C, line 435
unsigned int zWallePlayerIntoCube::anCubeExtraIdleAir01Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a0->Dest->CallbackData + 0x1c) == 2 && *(int *)((char *)a0->Dest->CallbackData + 0x20) == 1;
}

// 0x8021BC90, size 0x2C, line 436
unsigned int zWallePlayerIntoCube::anCubeExtraIdleAir02Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a0->Dest->CallbackData + 0x1c) == 2 && *(int *)((char *)a0->Dest->CallbackData + 0x20) == 2;
}

// 0x8021C480, size 0x70, line 439
unsigned int zWallePlayerIntoCube::anFinishOutofCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(unsigned char *)((char *)a1->State->CallbackData + 0x28)) {
        v1 = 1;
    }
    return v1;
}

// 0x8021B280, size 0x34, line 442
unsigned int zWallePlayerIntoCube::anCubeIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zWallePlayer *)*(int *)((char *)a0->Dest->CallbackData + 0x4))->ShowGun(false);
    return 1;
}

// 0x8021B3B0, size 0x150, line 443
unsigned int zWallePlayerIntoCube::anOutofCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    int t3 = *(unsigned char *)((char *)t2 + 0x104) | 32;
    *(unsigned char *)((char *)t2 + 0x104) = t3;
    if (!((t3 >> 5) & 1)) {
        if (*(int *)((char *)t2 + 0x24)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x24), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x28)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x28), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x2c)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x2c), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x30)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x30), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x34)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x34), 0xae72e9e5, 0, (ForceEvent)1);
        }
    }
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->SetOutofCube();
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ShowOverheadHammer(true);
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) & 0xfdffffff;
    *(unsigned char *)((char *)t1 + 0x28) = 0;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021B5F0, size 0x160, line 444
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    int t3 = *(unsigned char *)((char *)t2 + 0x104) | 32;
    *(unsigned char *)((char *)t2 + 0x104) = t3;
    if (!((t3 >> 5) & 1)) {
        if (*(int *)((char *)t2 + 0x24)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x24), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x28)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x28), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x2c)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x2c), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x30)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x30), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x34)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x34), 0xae72e9e5, 0, (ForceEvent)1);
        }
    }
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->SetOutofCube();
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ShowOverheadHammer(true);
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) & 0xfdffffff;
    int t4 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    int t5 = *(int *)((char *)t1 + 0x4) + 13016;
    *(unsigned char *)((char *)t1 + 0x28) = ((zWalleProjectileManager *)t5)->ReacquireProjectiles((zTarget *)t4);
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021B840, size 0x15C, line 445
unsigned int zWallePlayerIntoCube::anOutofCubeHoldGunCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    int t3 = *(unsigned char *)((char *)t2 + 0x104) | 32;
    *(unsigned char *)((char *)t2 + 0x104) = t3;
    if (!((t3 >> 5) & 1)) {
        if (*(int *)((char *)t2 + 0x24)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x24), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x28)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x28), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x2c)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x2c), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x30)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x30), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x34)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x34), 0xae72e9e5, 0, (ForceEvent)1);
        }
    }
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->SetOutofCube();
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ShowGun(true);
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ShowOverheadHammer(true);
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) & 0xfdffffff;
    *(unsigned char *)((char *)t1 + 0x28) = 0;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021BA90, size 0x16C, line 446
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    int t3 = *(unsigned char *)((char *)t2 + 0x104) | 32;
    *(unsigned char *)((char *)t2 + 0x104) = t3;
    if (!((t3 >> 5) & 1)) {
        if (*(int *)((char *)t2 + 0x24)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x24), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x28)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x28), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x2c)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x2c), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x30)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x30), 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (*(int *)((char *)t2 + 0x34)) {
            zEntEvent(0, 0, (xBase *)*(int *)((char *)t2 + 0x34), 0xae72e9e5, 0, (ForceEvent)1);
        }
    }
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->SetOutofCube();
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ShowGun(true);
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ShowOverheadHammer(true);
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) & 0xfdffffff;
    int t4 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    int t5 = *(int *)((char *)t1 + 0x4) + 13016;
    *(unsigned char *)((char *)t1 + 0x28) = ((zWalleProjectileManager *)t5)->ReacquireProjectiles((zTarget *)t4);
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021BC30, size 0x2C, line 447
unsigned int zWallePlayerIntoCube::anCubeExtraIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(float *)((char *)t1 + 0x18) = 3.0f;
    *(int *)((char *)t1 + 0x1c) = 0;
    *(int *)((char *)t1 + 0x20) = -1;
    return 1;
}

// 0x8022A590, size 0x8, line 460
unsigned int zWallePlayerCompactTrash::GetID() {
    return 22;
}

#ifdef NON_MATCHING
// 0x8021D0A0, size 0x148, line 468. Compiles, but does not match the original code.
unsigned int zWallePlayerCompactTrash::anIdleStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t4;
    unsigned int v11;
    unsigned int t8;
    unsigned int t11;
    int v13;
    void *t3;
    void *t1;
    int t2;
    int t5;
    int t6;
    unsigned int t7;
    int t9;
    unsigned int t10;
    t1 = a0->Dest->CallbackData;
    t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2 != 0) {
        t3 = a0->Dest->CallbackData;
        t4 = *(int *)((char *)t3 + 0x4);
        t5 = t4 + 13016;
        v11 = 0;
        if (((zWalleProjectileManager *)t5)->CanGenerateProjectile()) {
            if (zSceneInAllMultiplayer() == 0) {
                if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590) != 0) {
                    if (gWalleCheats.wallEveAnyCube) {
                        t6 = *(int *)((char *)t4 + 0x6bc);
                        t7 = ((zPlayerInput *)t6)->CrushCube();
                        t8 = (-t7 | t7) >> 31;
                        v11 = t8;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) != 0 && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0) {
                            v11 = 1;
                        }
                    }
                } else {
                    if (gWalleCheats.walleAnyCube) {
                        t9 = *(int *)((char *)t4 + 0x6bc);
                        t10 = ((zPlayerInput *)t9)->CrushCube();
                        t11 = (-t10 | t10) >> 31;
                        v11 = t11;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) != 0 && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0) {
                            v11 = 1;
                        }
                    }
                }
            } else {
                if (*(unsigned char *)((char *)t4 + 0x327c) != 0 && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0) {
                    v11 = 1;
                }
            }
        }
        v13 = 0;
        if (v11 != 0 && (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 0 && ((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles() == 0) {
            v13 = 1;
        }
        return (unsigned int)(-v13 | v13) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021D1F0, size 0x148, line 469. Compiles, but does not match the original code.
unsigned int zWallePlayerCompactTrash::anMovingStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        int t5 = t4 + 13016;
        unsigned int v11 = 0;
        if (((zWalleProjectileManager *)t5)->CanGenerateProjectile()) {
            if (!zSceneInAllMultiplayer()) {
                if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590)) {
                    if (gWalleCheats.wallEveAnyCube) {
                        int t6 = *(int *)((char *)t4 + 0x6bc);
                        unsigned int t7 = ((zPlayerInput *)t6)->CrushCube();
                        unsigned int t8 = (-t7 | t7) >> 31;
                        v11 = t8;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v11 = 1;
                        }
                    }
                } else {
                    if (gWalleCheats.walleAnyCube) {
                        int t9 = *(int *)((char *)t4 + 0x6bc);
                        unsigned int t10 = ((zPlayerInput *)t9)->CrushCube();
                        unsigned int t11 = (-t10 | t10) >> 31;
                        v11 = t11;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v11 = 1;
                        }
                    }
                }
            } else {
                if (*(unsigned char *)((char *)t4 + 0x327c) && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                    v11 = 1;
                }
            }
        }
        int v13 = 0;
        if (v11 && (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) > 0 && !((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles()) {
            v13 = 1;
        }
        return (unsigned int)(-v13 | v13) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021D340, size 0x148, line 470. Compiles, but does not match the original code.
unsigned int zWallePlayerCompactTrash::anIdleStartWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t4;
    unsigned int v11;
    unsigned int t8;
    unsigned int t11;
    int v13;
    void *t3;
    void *t1;
    int t2;
    int t5;
    int t6;
    unsigned int t7;
    int t9;
    unsigned int t10;
    t1 = a0->Dest->CallbackData;
    t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2 != 0) {
        t3 = a0->Dest->CallbackData;
        t4 = *(int *)((char *)t3 + 0x4);
        t5 = t4 + 13016;
        v11 = 0;
        if (((zWalleProjectileManager *)t5)->CanGenerateProjectile()) {
            if (zSceneInAllMultiplayer() == 0) {
                if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590) != 0) {
                    if (gWalleCheats.wallEveAnyCube) {
                        t6 = *(int *)((char *)t4 + 0x6bc);
                        t7 = ((zPlayerInput *)t6)->CrushCube();
                        t8 = (-t7 | t7) >> 31;
                        v11 = t8;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) != 0 && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0) {
                            v11 = 1;
                        }
                    }
                } else {
                    if (gWalleCheats.walleAnyCube) {
                        t9 = *(int *)((char *)t4 + 0x6bc);
                        t10 = ((zPlayerInput *)t9)->CrushCube();
                        t11 = (-t10 | t10) >> 31;
                        v11 = t11;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) != 0 && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0) {
                            v11 = 1;
                        }
                    }
                }
            } else {
                if (*(unsigned char *)((char *)t4 + 0x327c) != 0 && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0) {
                    v11 = 1;
                }
            }
        }
        v13 = 0;
        if (v11 != 0 && (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 0 && ((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles() > 0) {
            v13 = 1;
        }
        return (unsigned int)(-v13 | v13) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021D490, size 0x148, line 471. Compiles, but does not match the original code.
unsigned int zWallePlayerCompactTrash::anMovingStartWithCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        int t5 = t4 + 13016;
        unsigned int v11 = 0;
        if (((zWalleProjectileManager *)t5)->CanGenerateProjectile()) {
            if (!zSceneInAllMultiplayer()) {
                if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590)) {
                    if (gWalleCheats.wallEveAnyCube) {
                        int t6 = *(int *)((char *)t4 + 0x6bc);
                        unsigned int t7 = ((zPlayerInput *)t6)->CrushCube();
                        unsigned int t8 = (-t7 | t7) >> 31;
                        v11 = t8;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v11 = 1;
                        }
                    }
                } else {
                    if (gWalleCheats.walleAnyCube) {
                        int t9 = *(int *)((char *)t4 + 0x6bc);
                        unsigned int t10 = ((zPlayerInput *)t9)->CrushCube();
                        unsigned int t11 = (-t10 | t10) >> 31;
                        v11 = t11;
                    } else {
                        if (*(unsigned char *)((char *)t4 + 0x327c) && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v11 = 1;
                        }
                    }
                }
            } else {
                if (*(unsigned char *)((char *)t4 + 0x327c) && ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                    v11 = 1;
                }
            }
        }
        int v13 = 0;
        if (v11 && (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) > 0 && ((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles() > 0) {
            v13 = 1;
        }
        return (unsigned int)(-v13 | v13) >> 31;
    }
    return t2;
}
#endif

// 0x8021CF70, size 0x18, line 477
unsigned int zWallePlayerCompactTrash::anLiftCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    return ((zWallePlayerCompactTrash *)t1)->LiftCubeCB(a0, a1);
}

// 0x8022A580, size 0x8, line 493
unsigned int zWallePlayerReverse::GetID() {
    return 23;
}

// 0x8021DC40, size 0x90, line 499
inline bool inl89BF7E_0(xAnimTransition *a0) { return (signed char)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) < 0 && !(signed char)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1155); }
unsigned int zWallePlayerReverse::anReverseIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl89BF7E_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x8022A570, size 0x8, line 524
unsigned int zWallePlayerStorkJump::GetID() {
    return 24;
}

#ifdef NON_MATCHING
// 0x8021E800, size 0x184, line 543. Compiles, but does not match the original code.
inline bool inl019196_0(void *t2) { return *(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x15a1) && ((zPlayerInput *)*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x6bc))->StorkJump(); }
inline bool inl019196_1(void *t2) { return inl019196_0(t2) && *(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x15a8) > 0.0; }
inline bool inl019196_2(void *t2, int t4) { return inl019196_1(t2) && ((zNPCEve *)t4)->StorkJumpAllowed(); }
unsigned int zWallePlayerStorkJump::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v13 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int t4 = ((VObj_1C_54_005A *)t3)->f54();
        int v8 = 0;
        if (inl019196_2(t2, t4)) {
            int v6 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v6 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v6 & 512)) {
                v8 = 1;
            }
        }
        int v11 = 0;
        if (v8) {
            int v9 = 0;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v9 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v9 & 4096)) {
                v11 = 1;
            }
        }
        if (v11) {
            v13 = 1;
        }
    }
    return v13;
}
#endif

// 0x8021E240, size 0x3C, line 546
unsigned int zWallePlayerStorkJump::anReadyCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    return *(unsigned char *)((char *)((VObj_1C_54_005A *)t1)->f54() + 0x1d95);
}

#ifdef NON_MATCHING
// 0x8021E2D0, size 0x140, line 550. Compiles, but does not match the original code.
unsigned int zWallePlayerStorkJump::anOutOfCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    int t2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x4);
    if (strcmp((const char *)t2, "StorkJumpIntoCube")) {
        int v3 = 0;
        if (strcmp((const char *)t2, "StorkJumpIntoCube") && (*(int *)((char *)t1 + 0x654) & 2 && *(float *)((char *)t1 + 0x33f0) * xVec3::m_UnitAxisY.z + (*(float *)((char *)t1 + 0x33e8) * xVec3::m_UnitAxisY.x + *(float *)((char *)t1 + 0x33ec) * xVec3::m_UnitAxisY.y) >= (float)cos(0.017453292f * zWallePlayerStorkJumpNS::EXIT_SURFACE_ANGLE))) {
            v3 = 1;
        }
        if (!v3 || !(fabsf(*(int *)((char *)t1 + 0xf18)) < zWallePlayerStorkJumpNS::LAND_HARD_VEL_THRESHOLD)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8021E460, size 0x144, line 551. Compiles, but does not match the original code.
unsigned int zWallePlayerStorkJump::anOutOfCubeHardCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    int t2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x4);
    unsigned int v5;
    if (!strcmp((const char *)t2, "StorkJumpIntoCube")) {
        v5 = 0;
    } else {
        int v3;
        if (!strcmp((const char *)t2, "StorkJumpIntoCube")) {
            v3 = 0;
        } else {
            int v2;
            if (*(int *)((char *)t1 + 0x654) & 2) {
                float t3 = 0.017453292f * zWallePlayerStorkJumpNS::EXIT_SURFACE_ANGLE;
                int v1;
                if (*(float *)((char *)t1 + 0x33f0) * xVec3::m_UnitAxisY.z + (*(float *)((char *)t1 + 0x33e8) * xVec3::m_UnitAxisY.x + *(float *)((char *)t1 + 0x33ec) * xVec3::m_UnitAxisY.y) >= (float)cos(t3)) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                v2 = v1;
            } else {
                v2 = 0;
            }
            v3 = v2;
        }
        unsigned int v4;
        if (v3 && fabsf(*(int *)((char *)t1 + 0xf18)) >= zWallePlayerStorkJumpNS::LAND_HARD_VEL_THRESHOLD) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        v5 = v4;
    }
    return v5;
}
#endif

// 0x8021E600, size 0x2C, line 552
unsigned int zWallePlayerStorkJump::anHitDropCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac) == 2 || *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac) == 1;
}

#ifdef NON_MATCHING
// 0x8021E680, size 0x9C, line 553. Compiles, but does not match the original code.
unsigned int zWallePlayerStorkJump::anForceEndCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v3;
    void *t1;
    int t2;
    t1 = a0->Dest->CallbackData;
    t2 = *(int *)((char *)t1 + 0x4);
    v3 = 0;
    if (((VObj_1C_54_005A *)t2)->f54()) {
        if (*(int *)((char *)t2 + 0x654) & 2 && (*(float *)((char *)t1 + 0x28) > zWallePlayerStorkJumpNS::MAX_TIME || *(float *)((char *)t1 + 0x2c) > zWallePlayerStorkJumpNS::MAX_STUCK_TIME)) {
            v3 = 1;
        }
    } else {
        v3 = 1;
    }
    return v3;
}
#endif

// 0x8021E280, size 0x38, line 556
unsigned int zWallePlayerStorkJump::anReadyCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(unsigned char *)((char *)t1 + 0x20) = 1;
    ((zPlayer *)*(int *)((char *)t1 + 0x4))->ClearAllBasicPhysics();
    return 1;
}

// 0x8021E2C0, size 0x8, line 557
unsigned int zWallePlayerStorkJump::anCubeIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 1;
}

// 0x8021E410, size 0x50, line 558
unsigned int zWallePlayerStorkJump::anOutOfCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1590) + 0x1d91) = 1;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x15a4) = 1;
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ResetEveGasTank();
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)44);
    return 1;
}

// 0x8021E5B0, size 0x50, line 559
unsigned int zWallePlayerStorkJump::anOutOfCubeHardCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1590) + 0x1d92) = 1;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x15a4) = 1;
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ResetEveGasTank();
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)44);
    return 1;
}

// 0x8021E630, size 0x50, line 560
unsigned int zWallePlayerStorkJump::anHitDropCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1590) + 0x1d93) = 1;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x15a4) = 1;
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ResetEveGasTank();
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)44);
    return 1;
}

// 0x8021E720, size 0x68, line 561
unsigned int zWallePlayerStorkJump::anForceEndCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = *(int *)((char *)t1 + 0x4);
    int t3 = ((VObj_1C_54_005A *)t2)->f54();
    if (t3) {
        *(unsigned char *)((char *)t3 + 0x1d91) = 1;
    }
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x15a4) = 1;
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ResetEveGasTank();
    return 1;
}

// 0x8021DFB0, size 0x58, line 562
unsigned int zWallePlayerStorkJump::anReEnterCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    ((VObj_8_19_663C *)t1)->f19();
    ((VObj_8_18_663C *)t1)->f18();
    return 1;
}

#ifdef NON_MATCHING
// 0x8021F190, size 0xB4, line 577. Compiles, but does not match the original code.
unsigned int zWallePlayerDefeated::anInfiniteFallCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1;
    void *t2;
    int v3;
    void *t1;
    int t3;
    t1 = a0->Dest->CallbackData;
    v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v1 = 0;
        if (((VObj_1C_26_005A *)t3)->f26() && *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x10ac) == 3 && !(*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x654) & 0x2000000)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x8021F250, size 0xB4, line 578. Compiles, but does not match the original code.
unsigned int zWallePlayerDefeated::anInfiniteFallBoxCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1;
    void *t2;
    int v3;
    void *t1;
    int t3;
    t1 = a0->Dest->CallbackData;
    v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v1 = 0;
        if (((VObj_1C_26_005A *)t3)->f26() && *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x10ac) == 3 && *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x654) & 0x2000000) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

// 0x8022A560, size 0x8, line 589
unsigned int zWallePlayerContextSwitchLever::GetID() {
    return 25;
}

// 0x8021F6C0, size 0x7C, line 595
unsigned int zWallePlayerContextSwitchLever::anStartCheckRight(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33ac) == 1) {
            *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33ac) = 0;
            v1 = 1;
        }
        return (unsigned int)(-v1 | v1) >> 31;
    }
    return t2;
}

// 0x8021F740, size 0x7C, line 596
unsigned int zWallePlayerContextSwitchLever::anStartCheckLeft(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33ac) == -1) {
            *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33ac) = 0;
            v1 = 1;
        }
        return (unsigned int)(-v1 | v1) >> 31;
    }
    return t2;
}

// 0x8022A550, size 0x8, line 606
unsigned int zWallePlayerContextFixVendingMachine::GetID() {
    return 26;
}

// 0x8021FAF0, size 0x74, line 612
unsigned int zWallePlayerContextFixVendingMachine::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33b0)) {
        v1 = 1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8021FB70, size 0x90, line 613. Compiles, but does not match the original code.
unsigned int zWallePlayerContextFixVendingMachine::anStartCheckWithGun(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v2 = 0;
        if (*(unsigned char *)((char *)t2 + 0x33b0)) {
            int v1 = 0;
            if (((zWallePlayer *)t2)->CarryingGun()) {
                v1 = 1;
            }
            v2 = v1;
        }
        int v3 = 0;
        if (v2) {
            v3 = 1;
        }
        v4 = v3;
    }
    return v4;
}
#endif

// 0x8021FC00, size 0x94, line 614
unsigned int zWallePlayerContextFixVendingMachine::anStartCheckWithCube(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        if (*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33b0) && ((zWalleProjectileManager *)(*(int *)((char *)a0->Dest->CallbackData + 0x4) + 13016))->GetNumProjectiles() > 0) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x8022A540, size 0x8, line 626
unsigned int zWallePlayerContextOverHeadGrab::GetID() {
    return 27;
}

// 0x8021FE70, size 0x7C, line 631
unsigned int zWallePlayerContextOverHeadGrab::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int v1 = 0;
        if (*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33a8)) {
            *(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x33a8) = 0;
            v1 = 1;
        }
        return (unsigned int)(-v1 | v1) >> 31;
    }
    return t2;
}

// 0x8022A530, size 0x8, line 645
unsigned int zWallePlayerContextPickUpCube::GetID() {
    return 28;
}

#ifdef NON_MATCHING
// 0x802201C0, size 0xBC, line 651. Compiles, but does not match the original code.
unsigned int zWallePlayerContextPickUpCube::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4) + 13016;
        bool v2;
        if (!((zWalleProjectileManager *)t4)->GetNumProjectiles()) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc);
            bool v1;
            if (((zPlayerInput *)t5)->PickUpCube()) {
                float t6 = 1.5f * 1.5f;
                int t7 = *(int *)((char *)t3 + 0x4) + 13016;
                bool t8 = ((zWalleProjectileManager *)t7)->PickupClosestCubeInRange(t6);
                v1 = t8;
            } else {
                v1 = false;
            }
            v2 = v1;
        } else {
            v2 = false;
        }
        return (unsigned int)(-v2 | v2) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80220280, size 0xBC, line 652. Compiles, but does not match the original code.
unsigned int zWallePlayerContextPickUpCube::anStartCheckWithCube(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4) + 13016;
        bool v2;
        if (((zWalleProjectileManager *)t4)->GetNumProjectiles() > 0) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc);
            bool v1;
            if (((zPlayerInput *)t5)->PickUpCube()) {
                float t6 = 1.5f * 1.5f;
                int t7 = *(int *)((char *)t3 + 0x4) + 13016;
                bool t8 = ((zWalleProjectileManager *)t7)->PickupClosestCubeInRange(t6);
                v1 = t8;
            } else {
                v1 = false;
            }
            v2 = v1;
        } else {
            v2 = false;
        }
        return (unsigned int)(-v2 | v2) >> 31;
    }
    return t2;
}
#endif

// 0x8022A520, size 0x8, line 661
unsigned int zWallePlayerRegenerate::GetID() {
    return 35;
}

#ifdef NON_MATCHING
// 0x80220A10, size 0xFC, line 665. Compiles, but does not match the original code.
unsigned int zWallePlayerRegenerate::anRegenCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v6;
    int t3;
    int v8;
    void *t1;
    void *t2;
    t1 = a0->Dest->CallbackData;
    v8 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v6 = 0;
        if (((zCommonPlayerAction *)t2)->LandCheck(a0, a1)) {
            if (*(unsigned char *)((char *)t3 + 0x158c)) {
                if (*(float *)((char *)t3 + 0x1140) >= -1e-05f && *(float *)((char *)t3 + 0x1140) <= 1e-05f) {
                } else {
                    if (((VObj_1C_49_005A *)t3)->f49()) {
                        if (!((zWallePlayer *)t3)->CarryingGun()) {
                            v6 = 1;
                        }
                    }
                }
            } else {
                if (!((zWallePlayer *)t3)->CarryingGun()) {
                    v6 = 1;
                }
            }
        }
        if (v6) {
            v8 = 1;
        }
    }
    return v8;
}
#endif

#ifdef NON_MATCHING
// 0x80220B80, size 0xFC, line 666. Compiles, but does not match the original code.
unsigned int zWallePlayerRegenerate::anRegenWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v6;
    int t3;
    int v8;
    void *t1;
    void *t2;
    t1 = a0->Dest->CallbackData;
    v8 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v6 = 0;
        if (((zCommonPlayerAction *)t2)->LandCheck(a0, a1)) {
            if (*(unsigned char *)((char *)t3 + 0x158c)) {
                if (*(float *)((char *)t3 + 0x1140) >= -1e-05f && *(float *)((char *)t3 + 0x1140) <= 1e-05f) {
                } else {
                    if (((VObj_1C_49_005A *)t3)->f49()) {
                        if (((zWallePlayer *)t3)->CarryingGun()) {
                            v6 = 1;
                        }
                    }
                }
            } else {
                if (((zWallePlayer *)t3)->CarryingGun()) {
                    v6 = 1;
                }
            }
        }
        if (v6) {
            v8 = 1;
        }
    }
    return v8;
}
#endif

// 0x80220870, size 0x70, line 669
unsigned int zWallePlayerRegenerate::anRegenStopCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    int t1;
    t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    v2 = 0;
    if (!((VObj_1C_49_005A *)t1)->f49() && !((zWallePlayer *)t1)->CarryingGun()) {
        v2 = 1;
    }
    return v2;
}

// 0x802208E0, size 0x70, line 670
unsigned int zWallePlayerRegenerate::anRegenWithGunStopCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    int t1;
    t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    v2 = 0;
    if (!((VObj_1C_49_005A *)t1)->f49() && ((zWallePlayer *)t1)->CarryingGun()) {
        v2 = 1;
    }
    return v2;
}

// 0x80220B10, size 0x70, line 673
// TODO: unsigned int zWallePlayerRegenerate::anRegenerateCB(xAnimTransition *, xAnimSingle *, void *)

// 0x80221180, size 0x90, line 687
unsigned int zWallePlayerMGLose::anStartLoseBoxCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7a4) == 2 && !*(int *)((char *)a0->Dest->CallbackData + 0xc)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x80221210, size 0x90, line 688
unsigned int zWallePlayerMGLose::anStartLoseBoxWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7a4) == 2 && (unsigned int)*(int *)((char *)a0->Dest->CallbackData + 0xc) == 1) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x80221060, size 0x90, line 689
unsigned int zWallePlayerMGLose::anStartLoseCryCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7a4) == 2 && (unsigned int)*(int *)((char *)a0->Dest->CallbackData + 0xc) == 2) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x802210F0, size 0x90, line 690
unsigned int zWallePlayerMGLose::anStartLoseCryWithGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7a4) == 2 && (unsigned int)*(int *)((char *)a0->Dest->CallbackData + 0xc) == 3) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}
