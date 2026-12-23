// 0x80213D40, size 0x100, line 95
unsigned int zWallePlayerIdle::anIdleWithGunCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    xAnimSingle *v2;
    void *t2;
    xAnimTransition *t1;
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        v2 = anim;
        anim = 0;
        t2 = tran->Dest->CallbackData;
        int *t3 = (int *)((char *)t2 + 0x4);
        int v3 = 0;
        xAnimTransition *v5 = tran;
        t1 = (xAnimTransition *)*t3;
        tran = t1;
        v3 = ((zPlayerIdle *)t2)->IdleAnyCheck(v5, v2) && ((zWallePlayer *)tran)->CarryingGun() ? 1 : v3;
        if (v3) {
            int v6 = 0;
            xCamGroup *t4 = &zViewportNS::viewports[*(int *)((char *)*t3 + 0x104)].zcam.camGroup;
            v3 = t4->primary ? t4->primary->flags : 0;
            if (!(v3 & 4096) && !*(int *)((char *)tran + 0x339c)) {
                v6 = 1;
            }
            if (v6) {
                anim = (xAnimSingle *)0x1;
            }
        }
        if (anim) {
            v1 = 1;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80213C40, size 0x100, line 96. Compiles, but does not match the original code.
unsigned int zWallePlayerIdle::anIdleAimGunCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int v2 = 0;
        void *t1 = tran->Dest->CallbackData;
        int v3 = 0;
        int t2 = *(int *)((char *)t1 + 0x4);
        if ((int)((zPlayerIdle *)t1)->IdleAnyCheck(tran, anim)) {
            if (((zWallePlayer *)t2)->CarryingGun()) {
                v3 = 1;
            }
        }
        if (v3) {
            int v4 = 1;
            int t3 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x104)].zcam.IsAimingCamera();
            if (!t3 && !*(int *)((char *)t2 + 0x339c)) {
                v4 = 0;
            }
            if (v4) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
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
inline bool inl5455CD_0(xAnimTransition *tran) { return !(*(int *)((char *)tran->Dest->CallbackData + 0x6d8) % 18) && (unsigned int)tran->Dest->UserData & 0x20000; }
unsigned int zWallePlayerIdle::anIdleRareCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl5455CD_0(tran)) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x80214900, size 0xA4, line 104
inline bool inlD0D9A1_0(xAnimTransition *tran) { return !(*(int *)((char *)tran->Dest->CallbackData + 0x6d8) % 6) && (unsigned int)tran->Dest->UserData & 0x20000; }
unsigned int zWallePlayerIdle::anIdleActionCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inlD0D9A1_0(tran)) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x802149B0, size 0x98, line 105
inline bool inl9D8E27_0(xAnimTransition *tran) { return !(((*(int *)((char *)tran->Dest->CallbackData + 0x6d8) & 1) ^ ((unsigned int)*(int *)((char *)tran->Dest->CallbackData + 0x6d8) >> 31)) - ((unsigned int)*(int *)((char *)tran->Dest->CallbackData + 0x6d8) >> 31)) && (unsigned int)tran->Dest->UserData & 0x20000; }
unsigned int zWallePlayerIdle::anIdleFidgetCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl9D8E27_0(tran)) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x802148E0, size 0x18, line 111
// zWallePlayerIdle::anExtraIdleCB(xAnimTransition *, xAnimSingle *, void *): defined inline in walle/types.h, emitted at the end of WAD04.cpp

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
unsigned int zWallePlayerWalk::anWalkWithGunCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int v2 = 0;
        void *t1 = tran->Dest->CallbackData;
        int v3 = 0;
        if ((int)((zCommonPlayerAction *)t1)->WalkCheck(tran, anim)) {
            if (((zWallePlayer *)*(int *)((char *)t1 + 0x4))->CarryingGun() && !*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x339c)) {
                v3 = 1;
            }
        }
        if (v3) {
            int t2 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x104)].zcam.IsAimingCamera();
            if (!t2) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x802155A0, size 0x138, line 127. Compiles, but does not match the original code.
unsigned int zWallePlayerWalk::anWalkAimGunCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v4;
    void *t2;
    int v1;
    int v2;
    int v3;
    void *t1;
    int t3;
    int t4;
    int v5;
    int v6;
    int t5;
    v1 = 0;
    t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        v2 = 0;
        t2 = tran->Dest->CallbackData;
        v3 = 0;
        v4 = 0;
        if ((int)((zCommonPlayerAction *)t2)->WalkCheck(tran, anim)) {
            t3 = *(int *)((char *)t2 + 0x4);
            if (((zWallePlayer *)t3)->CarryingGun()) {
                v4 = 1;
            }
        } else if ((int)((zCommonPlayerAction *)t2)->RunCheck(tran, anim)) {
            t4 = *(int *)((char *)t2 + 0x4);
            if (((zWallePlayer *)t4)->CarryingGun()) {
                v4 = 1;
            }
        }
        if (v4) {
            v5 = 1;
            if (!zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary) {
                v6 = 0;
            } else {
                v6 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v6 & 4096) && !*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x339c)) {
                v5 = 0;
            }
            if (v5) {
                v3 = 1;
            }
        }
        if (v3) {
            t5 = *(int *)((char *)t2 + 0x4) + 13016;
            if (!((zWalleProjectileManager *)t5)->GetNumProjectiles()) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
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
unsigned int zWallePlayerRun::anRunWithGunCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int v2 = 0;
        void *t1 = tran->Dest->CallbackData;
        int v3 = 0;
        if ((int)((zCommonPlayerAction *)t1)->RunCheck(tran, anim)) {
            if (((zWallePlayer *)*(int *)((char *)t1 + 0x4))->CarryingGun()) {
                v3 = 1;
            }
        }
        if (v3) {
            int t2 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x104)].zcam.IsAimingCamera();
            if (!t2) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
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
unsigned int zWallePlayerFall::anFallHighWithCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    ((zWalleProjectileManager *)(*(int *)((char *)t1 + 0x4) + 13016))->DropProjectiles(-1.0f, xVec3::m_Null);
    return 0;
}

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
    tmp1.flags = 0;
    tmp1.from = 0;
    tmp1.damage = 2.0f;
    tmp1.source = (zHitSource)1;
    tmp1.target = (zHitTarget)0;
    tmp1.knockback = xVec3::m_Null;
    tmp1.hitLocation = xVec3::m_Null;
    tmp1.direction = xVec3::m_Null;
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
unsigned int zWallePlayerShootGun::anShootGunIdleCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int v2 = 0;
        void *t1 = tran->Dest->CallbackData;
        int v3 = 0;
        int v4 = 0;
        int t2 = *(int *)((char *)t1 + 0x4);
        if ((int)((zWallePlayerShootGun *)t1)->StartCheck(tran, anim) && !(signed char)*(unsigned char *)((char *)t2 + 0x1154)) {
            v4 = 1;
        }
        if (v4) {
            int t3 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x104)].zcam.IsAimingCamera();
            if (!t3) {
                v3 = 1;
            }
        }
        if (v3 && !*(int *)((char *)t2 + 0x339c)) {
            v2 = 1;
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}
#endif

// 0x80218390, size 0x120, line 260
inline bool inl5F8E05_0(void *t2, xAnimTransition *tran, xAnimSingle *anim) { return (int)((zWallePlayerShootGun *)t2)->StartCheck(tran, anim) && ((int)((zCommonPlayerAction *)t2)->WalkCheck(tran, anim) || (int)((zCommonPlayerAction *)t2)->RunCheck(tran, anim)); }
unsigned int zWallePlayerShootGun::anShootGunMovingCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    void *t2;
    int t3;
    int v1;
    int v2;
    int v3;
    int v5;
    v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        v2 = 0;
        t2 = tran->Dest->CallbackData;
        int *t1 = (int *)((char *)t2 + 0x4);
        v3 = 0;
        t3 = *t1;
        if ((int)((zWallePlayerShootGun *)t2)->StartCheck(tran, anim) && ((int)((zCommonPlayerAction *)t2)->WalkCheck(tran, anim) || (int)((zCommonPlayerAction *)t2)->RunCheck(tran, anim)) ? true : false) {
            zViewport &t4 = zViewportNS::viewports[*(int *)((char *)*t1 + 0x104)];
            v5 = t4.zcam.camGroup.primary ? t4.zcam.camGroup.primary->flags : 0;
            if (!(v5 & 4096)) {
                v3 = 1;
            }
        }
        if (v3 && !*(int *)((char *)t3 + 0x339c)) {
            v2 = true;
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x802184B0, size 0xFC, line 261. Compiles, but does not match the original code.
unsigned int zWallePlayerShootGun::anShootGunAimedIdleCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v3;
    void *v4;
    int v1;
    void *t1;
    xAnimSingle *v2;
    xAnimTransition *v5;
    int v6;
    int v7;
    v1 = 0;
    t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4() != 0) {
        v2 = anim;
        anim = 0;
        v3 = 0;
        v4 = tran->Dest->CallbackData;
        v5 = tran;
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        if ((int)((zWallePlayerShootGun *)v4)->StartCheck(v5, v2) != 0 && (signed char)*(unsigned char *)((char *)tran + 0x1154) == 0) {
            v3 = 1;
        }
        if (v3 != 0) {
            v6 = 1;
            if (zViewportNS::viewports[*(int *)((char *)*(int *)((char *)v4 + 0x4) + 0x104)].zcam.camGroup.primary != 0) {
                v7 = zViewportNS::viewports[*(int *)((char *)*(int *)((char *)v4 + 0x4) + 0x104)].zcam.camGroup.primary->flags;
            } else {
                v7 = 0;
            }
            if ((v7 & 4096) == 0 && *(int *)((char *)tran + 0x339c) == 0) {
                v6 = 0;
            }
            if (v6 != 0) {
                anim = (xAnimSingle *)0x1;
            }
        }
        if (anim != 0) {
            v1 = 1;
        }
    }
    return v1;
}
#endif

// 0x802185B0, size 0x120, line 262
inline bool inl8F5C9B_0(void *t2, xAnimTransition *tran, xAnimSingle *anim) { return (int)((zWallePlayerShootGun *)t2)->StartCheck(tran, anim) && ((int)((zCommonPlayerAction *)t2)->WalkCheck(tran, anim) || (int)((zCommonPlayerAction *)t2)->RunCheck(tran, anim)); }
unsigned int zWallePlayerShootGun::anShootGunAimedMovingCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int t3;
    int v1;
    int v2;
    int v4;
    int v5;
    v1 = 0;
    void *t2 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t2)->f4()) {
        v2 = 0;
        t2 = tran->Dest->CallbackData;
        int *t1 = (int *)((char *)t2 + 0x4);
        t3 = *t1;
        if ((int)((zWallePlayerShootGun *)tran->Dest->CallbackData)->StartCheck(tran, anim) && ((int)((zCommonPlayerAction *)t2)->WalkCheck(tran, anim) || (int)((zCommonPlayerAction *)t2)->RunCheck(tran, anim)) ? true : false) {
            v4 = 1;
            zViewport *t4 = zViewportNS::viewports + *(int *)((char *)*t1 + 0x104);
            v5 = t4->zcam.camGroup.primary ? t4->zcam.camGroup.primary->flags : 0;
            if (!(v5 & 4096) && !*(int *)((char *)t3 + 0x339c)) {
                v4 = 0;
            }
            if (v4) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x80218360, size 0x30, line 264
unsigned int zWallePlayerShootGun::anShootCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zWallePlayer *)*(int *)((char *)a1->State->CallbackData + 0x4))->ShootGun();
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

// 0x80219010, size 0xD4, line 287
static inline int anThrowCubeMovingCheck_inl1(xAnimSingle *anim_h37, void *t3_h37, int t4_h37, xAnimTransition *tran_h37) {
    unsigned int v1_h37;
    if (*(unsigned char *)((char *)t4_h37 + 0x15a1)) {
        int t5_h37 = *(int *)((char *)t4_h37 + 0x6bc);
        unsigned int t6_h37 = ((zPlayerInput *)t5_h37)->WallEveThrowCube();
        v1_h37 = t6_h37;
    } else {
        int t7_h37 = *(int *)((char *)t4_h37 + 0x6bc);
        unsigned int t8_h37 = ((zPlayerInput *)t7_h37)->WalleThrowCube();
        v1_h37 = t8_h37;
    }
    int v2_h37 = 0;
    if (v1_h37) {
        if ((int)((zCommonPlayerAction *)t3_h37)->WalkCheck(tran_h37, anim_h37) || (int)((zCommonPlayerAction *)t3_h37)->RunCheck(tran_h37, anim_h37)) {
            if (((zWalleProjectileManager *)(t4_h37 + 13016))->GetNumProjectiles() == 1) {
                v2_h37 = 1;
            }
        }
    }
    return v2_h37;
}
unsigned int zWallePlayerThrowCube::anThrowCubeMovingCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        return anThrowCubeMovingCheck_inl1(anim, t3, t4, tran) != 0;
    }
    return t2;
}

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

// 0x802191B0, size 0xD4, line 289
static inline int anThrowCubeFromStackMovingCheck_inl1(xAnimSingle *anim_h37, void *t3_h37, int t4_h37, xAnimTransition *tran_h37) {
    unsigned int v1_h37;
    if (*(unsigned char *)((char *)t4_h37 + 0x15a1)) {
        int t5_h37 = *(int *)((char *)t4_h37 + 0x6bc);
        unsigned int t6_h37 = ((zPlayerInput *)t5_h37)->WallEveThrowCube();
        v1_h37 = t6_h37;
    } else {
        int t7_h37 = *(int *)((char *)t4_h37 + 0x6bc);
        unsigned int t8_h37 = ((zPlayerInput *)t7_h37)->WalleThrowCube();
        v1_h37 = t8_h37;
    }
    int v2_h37 = 0;
    if (v1_h37) {
        if ((int)((zCommonPlayerAction *)t3_h37)->WalkCheck(tran_h37, anim_h37) || (int)((zCommonPlayerAction *)t3_h37)->RunCheck(tran_h37, anim_h37)) {
            if (((zWalleProjectileManager *)(t4_h37 + 13016))->GetNumProjectiles() > 1) {
                v2_h37 = 1;
            }
        }
    }
    return v2_h37;
}
unsigned int zWallePlayerThrowCube::anThrowCubeFromStackMovingCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        return anThrowCubeFromStackMovingCheck_inl1(anim, t3, t4, tran) != 0;
    }
    return t2;
}

// 0x8022A5E0, size 0x8, line 302
unsigned int zWallePlayerSwitchCube::GetID() {
    return 31;
}

// 0x80219660, size 0xC4, line 312
unsigned int zWallePlayerSwitchCube::anSwitchCubeIdleCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        int v3 = 0;
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int t2 = *(int *)((char *)tran + 0x6bc);
        if (((zPlayerInput *)t2)->WalleSwitchCubes() != 0 && (signed char)*(unsigned char *)((char *)tran + 0x1154) == 0) {
            v3 = 1;
        }
        if (v3) {
            if (((zWalleProjectileManager *)((char *)tran + 0x32d8))->GetNumProjectiles() > 1) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x80219730, size 0xE4, line 313
inline bool inlD3B653_0(void *t2, xAnimTransition *tran, xAnimSingle *anim) { return (int)((zCommonPlayerAction *)t2)->WalkCheck(tran, anim) || (int)((zCommonPlayerAction *)t2)->RunCheck(tran, anim); }
unsigned int zWallePlayerSwitchCube::anSwitchCubeMovingCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    void *t2;
    int v1;
    int v2;
    int v3;
    int t3;
    void *t1;
    int t4;
    v1 = 0;
    t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        v2 = 0;
        v3 = 0;
        t2 = tran->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        t4 = *(int *)((char *)t3 + 0x6bc);
        if ((int)((zPlayerInput *)t4)->WalleSwitchCubes()) {
            if (inlD3B653_0(t2, tran, anim)) {
                v3 = 1;
            }
        }
        if (v3 && ((zWalleProjectileManager *)(t3 + 13016))->GetNumProjectiles() > 1) {
            v2 = 1;
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8022A5D0, size 0x8, line 325
unsigned int zWallePlayerZeroPointHit::GetID() {
    return 32;
}

#ifdef NON_MATCHING
// 0x80219CE0, size 0x9C, line 329. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartFrontCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v1;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 1 && ((zCommonPlayer *)tran)->GetZeroPointState() != 2) {
            v1 = 0;
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 1) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        return v1 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80219D80, size 0x9C, line 330. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartBackCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v1;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 1 && ((zCommonPlayer *)tran)->GetZeroPointState() != 2) {
            v1 = 0;
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 2) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        return v1 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80219E20, size 0xC4, line 331. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartWithGunFrontCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    if (v1) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v2;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 1) {
            if (((zCommonPlayer *)tran)->GetZeroPointState() == 2) {
                if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 1) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
            } else {
                v2 = 0;
            }
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 1) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        int v3 = 0;
        if (v2) {
            if (((zWallePlayer *)tran)->CarryingGun()) {
                v3 = 1;
            }
        }
        v1 = (unsigned int)(-v3 | v3) >> 31;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80219EF0, size 0xC4, line 332. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointHit::anStartWithGunBackCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    if (v1) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v2;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 1) {
            if (((zCommonPlayer *)tran)->GetZeroPointState() == 2) {
                if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 2) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
            } else {
                v2 = 0;
            }
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 2) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        int v3 = 0;
        if (v2) {
            if (((zWallePlayer *)tran)->CarryingGun()) {
                v3 = 1;
            }
        }
        v1 = (unsigned int)(-v3 | v3) >> 31;
    }
    return v1;
}
#endif

// 0x8022A5C0, size 0x8, line 346
unsigned int zWallePlayerZeroPointLaunch::GetID() {
    return 33;
}

#ifdef NON_MATCHING
// 0x8021A290, size 0xAC, line 351. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartFrontCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v1;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 3 && ((zCommonPlayer *)tran)->GetZeroPointState() != 4) {
            v1 = 0;
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() != 1 && ((zCommonPlayer *)tran)->GetZeroPointFacing()) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        return v1 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021A340, size 0x9C, line 352. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartBackCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v1;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 3 && ((zCommonPlayer *)tran)->GetZeroPointState() != 4) {
            v1 = 0;
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 2) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        return v1 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021A3E0, size 0xD4, line 353. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartWithGunFrontCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v1;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 3 && ((zCommonPlayer *)tran)->GetZeroPointState() != 4) {
            v1 = 0;
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() != 1 && ((zCommonPlayer *)tran)->GetZeroPointFacing()) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        int v2 = 0;
        if (v1) {
            if (((zWallePlayer *)tran)->CarryingGun()) {
                v2 = 1;
            }
        }
        return v2 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021A4C0, size 0xC4, line 354. Compiles, but does not match the original code.
unsigned int zWallePlayerZeroPointLaunch::anStartWithGunBackCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    if (v1) {
        tran = (xAnimTransition *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        int v2;
        if (((zCommonPlayer *)tran)->GetZeroPointState() != 3) {
            if (((zCommonPlayer *)tran)->GetZeroPointState() == 4) {
                if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 2) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
            } else {
                v2 = 0;
            }
        } else if (((zCommonPlayer *)tran)->GetZeroPointFacing() == 2) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        int v3 = 0;
        if (v2) {
            if (((zWallePlayer *)tran)->CarryingGun()) {
                v3 = 1;
            }
        }
        v1 = (unsigned int)(-v3 | v3) >> 31;
    }
    return v1;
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

// 0x8021A9F0, size 0xD0, line 373
static inline unsigned int anStartWithGunFrontCheck_inl1(xAnimSingle *t3, void *t4, void *t5, xAnimTransition *t6, int t7, xAnimState *t8, xAnimTransition *t9, int t10, xAnimSingle *t11) {
    t4 = t6->Dest->CallbackData;
    if (((VObj_8_4_005A *)t4)->f4()) {
        t8 = t6->Dest;
        t9 = t6;
        t6 = 0;
        t5 = t8->CallbackData;
        t10 = 0;
        t11 = t3;
        t3 = (xAnimSingle *)*(int *)((char *)t5 + 0x4);
        if ((int)((zCommonPlayerAction *)t5)->LandCheck(t9, t11)) {
            if (((zCommonPlayer *)t3)->GetZeroPointFacing() == 1) {
                t10 = 1;
            }
        }
        if (t10) {
            if (((zWallePlayer *)t3)->CarryingGun()) {
                t6 = (xAnimTransition *)0x1;
            }
        }
        if (t6) {
            t7 = 1;
        }
    }
    return t7;
}
static inline unsigned int anStartWithGunFrontCheck_inl2(xAnimSingle *t12, void *t13, xAnimTransition *t14, int t15, xAnimState *t16, xAnimTransition *t17, int t18) {
    void *t2;
    xAnimSingle *v5;
    t15 = 0;
    return anStartWithGunFrontCheck_inl1(t12, t13, t2, t14, t15, t16, t17, t18, v5);
}
unsigned int zWallePlayerZeroPointLand::anStartWithGunFrontCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v4;
    int v1;
    void *t1;
    xAnimState *v2;
    xAnimTransition *v3;
    return anStartWithGunFrontCheck_inl2(anim, t1, tran, v1, v2, v3, v4);
}

// 0x8021AAC0, size 0xD0, line 374
static inline int anStartWithGunBackCheck_inl1(xAnimSingle *anim_h65, xAnimTransition *tran_h65, xAnimSingle *v4_h65, int v3_h65) {
    if ((int)((zCommonPlayerAction *)tran_h65->Dest->CallbackData)->LandCheck(tran_h65, v4_h65)) {
        if (((zCommonPlayer *)anim_h65)->GetZeroPointFacing() == 2) {
            v3_h65 = 1;
        }
    }
    return v3_h65;
}
unsigned int zWallePlayerZeroPointLand::anStartWithGunBackCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int v2 = 0;
        int v3 = 0;
        xAnimSingle *v4 = anim;
        anim = (xAnimSingle *)*(int *)((char *)tran->Dest->CallbackData + 0x4);
        if (anStartWithGunBackCheck_inl1(anim, tran, v4, v3)) {
            if (((zWallePlayer *)anim)->CarryingGun()) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8022A5A0, size 0x8, line 410
unsigned int zWallePlayerIntoCube::GetID() {
    return 21;
}

// 0x8021BE30, size 0x144, line 423
// TODO: unsigned int zWallePlayerIntoCube::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021BF80, size 0x144, line 424
// TODO: unsigned int zWallePlayerIntoCube::anStartCheckCarryCube(xAnimTransition *, xAnimSingle *, void *)

// 0x8021C0D0, size 0x144, line 425
// TODO: unsigned int zWallePlayerIntoCube::anStartCheckCarryGun(xAnimTransition *, xAnimSingle *, void *)

// 0x8021C220, size 0x144, line 426
unsigned int zWallePlayerIntoCube::anStartCheckCarryCubeAndGun(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *v6;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int v2 = 0;
        int v3 = 0;
        int v4 = 0;
        int v5 = 0;
        v6 = tran->Dest->CallbackData;
        int *t1 = (int *)((char *)v6 + 0x4);
        tran = 0;
        if (((zPlayerInput *)*(int *)((char *)*t1 + 0x6bc))->BoxformJump() || *(unsigned char *)((char *)*t1 + 0x1450) >> 7 & 1) {
            tran = (xAnimTransition *)0x1;
        }
        if (tran) {
            xCamGroup *t2 = &zViewportNS::viewports[*(int *)((char *)*t1 + 0x104)].zcam.camGroup;
            if (!((t2->primary ? t2->primary->flags : 0) & 512)) {
                v5 = 1;
            }
        }
        if (v5 && !(*(unsigned char *)((char *)*t1 + 0x1450) >> 4 & 1)) {
            v4 = 1;
        }
        if (v4) {
            if (((zWallePlayer *)*t1)->CarryingGun()) {
                v3 = 1;
            }
        }
        if (v3) {
            v4 = ((zWalleProjectileManager *)(*t1 + 13016))->GetNumProjectiles();
            if ((unsigned int)(~v4 & -v4) >> 31) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8021B2C0, size 0xF0, line 430. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) > 0) {
        return 0;
    }
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
    int v1;
    if (!(int)((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
        if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
            int t3 = *(int *)((char *)t1 + 0x4);
            if (!zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                v1 = 0;
            } else {
                v1 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v1 & 512)) {
                if (!((zWallePlayer *)t3)->CarryingGun()) {
                    int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (!((zWalleProjectileManager *)t4)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                        return 1;
                    }
                }
            }
        }
    } else {
        int t5 = *(int *)((char *)t1 + 0x4);
        if (!zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
            v1 = 0;
        } else {
            v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
        }
        if (!(v1 & 512)) {
            if (!((zWallePlayer *)t5)->CarryingGun()) {
                int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                if (!((zWalleProjectileManager *)t6)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8021B500, size 0xF0, line 431. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) > 0) {
        return 0;
    }
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
    int v1;
    if (!(int)((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
        if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
            int t3 = *(int *)((char *)t1 + 0x4);
            if (!zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                v1 = 0;
            } else {
                v1 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v1 & 512)) {
                if (!((zWallePlayer *)t3)->CarryingGun()) {
                    int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (((zWalleProjectileManager *)t4)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                        return 1;
                    }
                }
            }
        }
    } else {
        int t5 = *(int *)((char *)t1 + 0x4);
        if (!zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
            v1 = 0;
        } else {
            v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
        }
        if (!(v1 & 512)) {
            if (!((zWallePlayer *)t5)->CarryingGun()) {
                int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                if (((zWalleProjectileManager *)t6)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8021B750, size 0xF0, line 432. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeHoldGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) > 0) {
        return 0;
    }
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
    int v1;
    if (!(int)((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
        if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
            int t3 = *(int *)((char *)t1 + 0x4);
            if (!zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                v1 = 0;
            } else {
                v1 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v1 & 512)) {
                if (((zWallePlayer *)t3)->CarryingGun()) {
                    int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (!((zWalleProjectileManager *)t4)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                        return 1;
                    }
                }
            }
        }
    } else {
        int t5 = *(int *)((char *)t1 + 0x4);
        if (!zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
            v1 = 0;
        } else {
            v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
        }
        if (!(v1 & 512)) {
            if (((zWallePlayer *)t5)->CarryingGun()) {
                int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                if (!((zWalleProjectileManager *)t6)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8021B9A0, size 0xF0, line 433. Compiles, but does not match the original code.
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3420) > 0) {
        return 0;
    }
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
    int v1;
    if (!(int)((zPlayerInput *)t2)->BoxformJumpOn() || !*(int *)((char *)t1 + 0x24)) {
        if ((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 5) & 1 || *(int *)((char *)t1 + 0x24)) {
            int t3 = *(int *)((char *)t1 + 0x4);
            if (!zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary) {
                v1 = 0;
            } else {
                v1 = zViewportNS::viewports[*(int *)((char *)t3 + 0x104)].zcam.camGroup.primary->flags;
            }
            if (!(v1 & 512)) {
                if (((zWallePlayer *)t3)->CarryingGun()) {
                    int t4 = *(int *)((char *)t1 + 0x4) + 13016;
                    if (((zWalleProjectileManager *)t4)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                        return 1;
                    }
                }
            }
        }
    } else {
        int t5 = *(int *)((char *)t1 + 0x4);
        if (!zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary) {
            v1 = 0;
        } else {
            v1 = zViewportNS::viewports[*(int *)((char *)t5 + 0x104)].zcam.camGroup.primary->flags;
        }
        if (!(v1 & 512)) {
            if (((zWallePlayer *)t5)->CarryingGun()) {
                int t6 = *(int *)((char *)t1 + 0x4) + 13016;
                if (((zWalleProjectileManager *)t6)->CheckReacquire() && !((*(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x1450) >> 6) & 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#endif

// 0x8021BC00, size 0x2C, line 434
unsigned int zWallePlayerIntoCube::anCubeExtraIdleGrounded01Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a1->State->CallbackData + 0x1c) && !*(int *)((char *)a1->State->CallbackData + 0x20);
}

// 0x8021BC60, size 0x2C, line 435
unsigned int zWallePlayerIntoCube::anCubeExtraIdleAir01Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a1->State->CallbackData + 0x1c) == 2 && *(int *)((char *)a1->State->CallbackData + 0x20) == 1;
}

// 0x8021BC90, size 0x2C, line 436
unsigned int zWallePlayerIntoCube::anCubeExtraIdleAir02Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a1->State->CallbackData + 0x1c) == 2 && *(int *)((char *)a1->State->CallbackData + 0x20) == 2;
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
    ((zWallePlayer *)*(int *)((char *)a1->State->CallbackData + 0x4))->ShowGun(false);
    return 1;
}

// 0x8021B3B0, size 0x150, line 443
unsigned int zWallePlayerIntoCube::anOutofCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    unsigned char t3 = *(unsigned char *)((char *)t2 + 0x104);
    *(unsigned char *)((char *)t2 + 0x104) |= 32;
    if (!((*(unsigned char *)((char *)t2 + 0x104) >> 5) & 1)) {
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
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) &= 0xfdffffff;
    *(unsigned char *)((char *)t1 + 0x28) = 0;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021B5F0, size 0x160, line 444
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    unsigned char t3 = *(unsigned char *)((char *)t2 + 0x104);
    *(unsigned char *)((char *)t2 + 0x104) |= 32;
    if (!((*(unsigned char *)((char *)t2 + 0x104) >> 5) & 1)) {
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
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) &= 0xfdffffff;
    *(bool *)((char *)t1 + 0x28) = ((zWalleProjectileManager *)(*(int *)((char *)t1 + 0x4) + 13016))->ReacquireProjectiles((zTarget *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c));
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021B840, size 0x15C, line 445
unsigned int zWallePlayerIntoCube::anOutofCubeHoldGunCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    unsigned char t3 = *(unsigned char *)((char *)t2 + 0x104);
    *(unsigned char *)((char *)t2 + 0x104) |= 32;
    if (!((*(unsigned char *)((char *)t2 + 0x104) >> 5) & 1)) {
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
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) &= 0xfdffffff;
    *(unsigned char *)((char *)t1 + 0x28) = 0;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021BA90, size 0x16C, line 446
unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c);
    unsigned char t3 = *(unsigned char *)((char *)t2 + 0x104);
    *(unsigned char *)((char *)t2 + 0x104) |= 32;
    if (!((*(unsigned char *)((char *)t2 + 0x104) >> 5) & 1)) {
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
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) &= 0xfdffffff;
    *(bool *)((char *)t1 + 0x28) = ((zWalleProjectileManager *)(*(int *)((char *)t1 + 0x4) + 13016))->ReacquireProjectiles((zTarget *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x67c));
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0xfcc) = 0;
    return 1;
}

// 0x8021BC30, size 0x2C, line 447
unsigned int zWallePlayerIntoCube::anCubeExtraIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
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
unsigned int zWallePlayerCompactTrash::anIdleStartCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        bool v1;
        if (!((zWalleProjectileManager *)(t4 + 13016))->CanGenerateProjectile()) {
            v1 = false;
        } else if (!zSceneInAllMultiplayer()) {
            if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590)) {
                if (gWalleCheats.wallEveAnyCube) {
                    v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
                } else {
                    v1 = false;
                    if (*(unsigned char *)((char *)t4 + 0x327c)) {
                        if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v1 = true;
                        }
                    }
                }
            } else if (gWalleCheats.walleAnyCube) {
                v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
            } else {
                v1 = false;
                if (*(unsigned char *)((char *)t4 + 0x327c)) {
                    if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                        v1 = true;
                    }
                }
            }
        } else {
            v1 = false;
            if (*(unsigned char *)((char *)t4 + 0x327c)) {
                if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                    v1 = true;
                }
            }
        }
        int v2 = 0;
        if (v1 && !(signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154)) {
            if (!((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles()) {
                v2 = 1;
            }
        }
        return v2 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021D1F0, size 0x148, line 469. Compiles, but does not match the original code.
unsigned int zWallePlayerCompactTrash::anMovingStartCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        bool v1;
        if (!((zWalleProjectileManager *)(t4 + 13016))->CanGenerateProjectile()) {
            v1 = false;
        } else if (!zSceneInAllMultiplayer()) {
            if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590)) {
                if (gWalleCheats.wallEveAnyCube) {
                    v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
                } else {
                    v1 = false;
                    if (*(unsigned char *)((char *)t4 + 0x327c)) {
                        if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v1 = true;
                        }
                    }
                }
            } else if (gWalleCheats.walleAnyCube) {
                v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
            } else {
                v1 = false;
                if (*(unsigned char *)((char *)t4 + 0x327c)) {
                    if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                        v1 = true;
                    }
                }
            }
        } else {
            v1 = false;
            if (*(unsigned char *)((char *)t4 + 0x327c)) {
                if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                    v1 = true;
                }
            }
        }
        int v2 = 0;
        if (v1 && (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) > 0) {
            if (!((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles()) {
                v2 = 1;
            }
        }
        return v2 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021D340, size 0x148, line 470. Compiles, but does not match the original code.
unsigned int zWallePlayerCompactTrash::anIdleStartWithCubeCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        bool v1;
        if (!((zWalleProjectileManager *)(t4 + 13016))->CanGenerateProjectile()) {
            v1 = false;
        } else if (!zSceneInAllMultiplayer()) {
            if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590)) {
                if (gWalleCheats.wallEveAnyCube) {
                    v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
                } else {
                    v1 = false;
                    if (*(unsigned char *)((char *)t4 + 0x327c)) {
                        if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v1 = true;
                        }
                    }
                }
            } else if (gWalleCheats.walleAnyCube) {
                v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
            } else {
                v1 = false;
                if (*(unsigned char *)((char *)t4 + 0x327c)) {
                    if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                        v1 = true;
                    }
                }
            }
        } else {
            v1 = false;
            if (*(unsigned char *)((char *)t4 + 0x327c)) {
                if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                    v1 = true;
                }
            }
        }
        int v2 = 0;
        if (v1 && !(signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154)) {
            if (((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles() > 0) {
                v2 = 1;
            }
        }
        return v2 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8021D490, size 0x148, line 471. Compiles, but does not match the original code.
unsigned int zWallePlayerCompactTrash::anMovingStartWithCubeCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        bool v1;
        if (!((zWalleProjectileManager *)(t4 + 13016))->CanGenerateProjectile()) {
            v1 = false;
        } else if (!zSceneInAllMultiplayer()) {
            if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x1590)) {
                if (gWalleCheats.wallEveAnyCube) {
                    v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
                } else {
                    v1 = false;
                    if (*(unsigned char *)((char *)t4 + 0x327c)) {
                        if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                            v1 = true;
                        }
                    }
                }
            } else if (gWalleCheats.walleAnyCube) {
                v1 = ((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube() != 0;
            } else {
                v1 = false;
                if (*(unsigned char *)((char *)t4 + 0x327c)) {
                    if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                        v1 = true;
                    }
                }
            }
        } else {
            v1 = false;
            if (*(unsigned char *)((char *)t4 + 0x327c)) {
                if ((int)((zPlayerInput *)*(int *)((char *)t4 + 0x6bc))->CrushCube()) {
                    v1 = true;
                }
            }
        }
        int v2 = 0;
        if (v1 && (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) > 0) {
            if (((zWalleProjectileManager *)(t4 + 13016))->GetNumProjectiles() > 0) {
                v2 = 1;
            }
        }
        return v2 != 0;
    }
    return t2;
}
#endif

// 0x8021CF70, size 0x18, line 477
// zWallePlayerCompactTrash::anLiftCubeCB(xAnimTransition *, xAnimSingle *, void *): defined inline in walle/types.h, emitted at the end of WAD04.cpp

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

// 0x8021E800, size 0x184, line 543
unsigned int zWallePlayerStorkJump::anStartCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    unsigned char v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int *t1 = (int *)((char *)tran->Dest->CallbackData + 0x4);
        int t4 = ((VObj_1C_54_005A *)*t1)->f54();
        int v2 = 0;
        int v3 = 0;
        int v4 = 0;
        int v5 = 0;
        tran = 0;
        if (*(unsigned char *)((char *)*t1 + 0x15a1)) {
            if (((zPlayerInput *)*(int *)((char *)*t1 + 0x6bc))->StorkJump()) {
                tran = (xAnimTransition *)0x1;
            }
        }
        if (tran && *(float *)((char *)*t1 + 0x15a8) > 0.0) {
            v5 = 1;
        }
        if (v5) {
            if (((zNPCEve *)t4)->StorkJumpAllowed()) {
                v4 = 1;
            }
        }
        if (v4) {
            xCamGroup &t2 = zViewportNS::viewports[*(int *)((char *)*t1 + 0x104)].zcam.camGroup;
            v5 = t2.primary ? t2.primary->flags : 0;
            if (!(v5 & 512)) {
                v3 = 1;
            }
        }
        if (v3) {
            xCamGroup &t3 = zViewportNS::viewports[*(int *)((char *)*t1 + 0x104)].zcam.camGroup;
            if (!((t3.primary ? t3.primary->flags : 0) & 4096)) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8021E240, size 0x3C, line 546
unsigned int zWallePlayerStorkJump::anReadyCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(unsigned char *)((char *)((VObj_1C_54_005A *)*(int *)((char *)a1->State->CallbackData + 0x4))->f54() + 0x1d95);
}

#ifdef NON_MATCHING
// 0x8021E2D0, size 0x140, line 550. Compiles, but does not match the original code.
unsigned int zWallePlayerStorkJump::anOutOfCubeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1;
    int t1;
    int t2;
    float t3;
    t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    t2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x4);
    if (!strcmp((const char *)t2, "StorkJumpIntoCube")) {
        return 0;
    }
    if (!strcmp((const char *)t2, "StorkJumpIntoCube")) {
        v1 = 0;
    } else {
        v1 = 0;
        if (*(int *)((char *)t1 + 0x654) & 2) {
            t3 = 0.017453292f * zWallePlayerStorkJumpNS::EXIT_SURFACE_ANGLE;
            if (((xVec3 *)(t1 + 13288))->dot(xVec3::m_UnitAxisY) >= xcos(t3)) {
                v1 = 1;
            }
        }
    }
    return v1 && fabsf(*(int *)((char *)t1 + 0xf18)) < zWallePlayerStorkJumpNS::LAND_HARD_VEL_THRESHOLD;
}
#endif

#ifdef NON_MATCHING
// 0x8021E460, size 0x144, line 551. Compiles, but does not match the original code.
unsigned int zWallePlayerStorkJump::anOutOfCubeHardCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1;
    int t1;
    int t2;
    float t3;
    t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    t2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x4);
    if (!strcmp((const char *)t2, "StorkJumpIntoCube")) {
        return 0;
    }
    if (!strcmp((const char *)t2, "StorkJumpIntoCube")) {
        v1 = 0;
    } else {
        v1 = 0;
        if (*(int *)((char *)t1 + 0x654) & 2) {
            t3 = 0.017453292f * zWallePlayerStorkJumpNS::EXIT_SURFACE_ANGLE;
            if (((xVec3 *)(t1 + 13288))->dot(xVec3::m_UnitAxisY) >= xcos(t3)) {
                v1 = 1;
            }
        }
    }
    return v1 && fabsf(*(int *)((char *)t1 + 0xf18)) >= zWallePlayerStorkJumpNS::LAND_HARD_VEL_THRESHOLD;
}
#endif

// 0x8021E600, size 0x2C, line 552
unsigned int zWallePlayerStorkJump::anHitDropCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10ac) == 2 || *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10ac) == 1;
}

#ifdef NON_MATCHING
// 0x8021E680, size 0x9C, line 553. Compiles, but does not match the original code.
unsigned int zWallePlayerStorkJump::anForceEndCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = a1->State->CallbackData;
    int t2 = *(int *)((char *)t1 + 0x4);
    if (((VObj_1C_54_005A *)t2)->f54()) {
        if (*(int *)((char *)t2 + 0x654) & 2) {
            if (*(float *)((char *)t1 + 0x28) > zWallePlayerStorkJumpNS::MAX_TIME || *(float *)((char *)t1 + 0x2c) > zWallePlayerStorkJumpNS::MAX_STUCK_TIME) {
                v1 = 1;
            }
        }
    } else {
        v1 = 1;
    }
    return v1;
}
#endif

// 0x8021E280, size 0x38, line 556
unsigned int zWallePlayerStorkJump::anReadyCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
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
    void *t1 = a1->State->CallbackData;
    *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1590) + 0x1d91) = 1;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x15a4) = 1;
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ResetEveGasTank();
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)44);
    return 1;
}

// 0x8021E5B0, size 0x50, line 559
unsigned int zWallePlayerStorkJump::anOutOfCubeHardCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1590) + 0x1d92) = 1;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x15a4) = 1;
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ResetEveGasTank();
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)44);
    return 1;
}

// 0x8021E630, size 0x50, line 560
unsigned int zWallePlayerStorkJump::anHitDropCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1590) + 0x1d93) = 1;
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x15a4) = 1;
    ((zWallePlayer *)*(int *)((char *)t1 + 0x4))->ResetEveGasTank();
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)44);
    return 1;
}

// 0x8021E720, size 0x68, line 561
unsigned int zWallePlayerStorkJump::anForceEndCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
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
    void *t1 = a1->State->CallbackData;
    ((VObj_8_19_663C *)t1)->f19();
    ((VObj_8_18_663C *)t1)->f18();
    return 1;
}

#ifdef NON_MATCHING
// 0x8021F190, size 0xB4, line 577. Compiles, but does not match the original code.
unsigned int zWallePlayerDefeated::anInfiniteFallCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v2;
    int v1;
    void *t1;
    xAnimState *t2;
    v1 = 0;
    t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        v2 = 0;
        tran = (xAnimTransition *)tran->Dest->CallbackData;
        t2 = tran->Dest;
        if (((int (*)(xAnimState *))*(int *)((char *)*(int *)((char *)t2 + 0x1c) + 0x70))(t2) && *(int *)((char *)tran->Dest + 0x10ac) == 3 && !(*(int *)((char *)tran->Dest + 0x654) & 0x2000000)) {
            v2 = 1;
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x8021F250, size 0xB4, line 578. Compiles, but does not match the original code.
unsigned int zWallePlayerDefeated::anInfiniteFallBoxCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v2;
    int v1;
    void *t1;
    xAnimState *t2;
    v1 = 0;
    t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        v2 = 0;
        tran = (xAnimTransition *)tran->Dest->CallbackData;
        t2 = tran->Dest;
        if (((int (*)(xAnimState *))*(int *)((char *)*(int *)((char *)t2 + 0x1c) + 0x70))(t2) && *(int *)((char *)tran->Dest + 0x10ac) == 3 && *(int *)((char *)tran->Dest + 0x654) & 0x2000000) {
            v2 = 1;
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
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

// 0x8021FB70, size 0x90, line 613
unsigned int zWallePlayerContextFixVendingMachine::anStartCheckWithGun(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        xAnimState *v2 = tran->Dest;
        tran = 0;
        int t2 = *(int *)((char *)v2->CallbackData + 0x4);
        if (*(unsigned char *)((char *)t2 + 0x33b0)) {
            if (((zWallePlayer *)t2)->CarryingGun()) {
                tran = (xAnimTransition *)0x1;
            }
        }
        if (tran) {
            v1 = 1;
        }
    }
    return v1;
}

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
            if ((int)((zPlayerInput *)t5)->PickUpCube()) {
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
        return v2 != 0;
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
            if ((int)((zPlayerInput *)t5)->PickUpCube()) {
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
        return v2 != 0;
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
unsigned int zWallePlayerRegenerate::anRegenCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        xAnimState *v2 = tran->Dest;
        xAnimTransition *v3 = tran;
        tran = 0;
        void *t2 = v2->CallbackData;
        xAnimSingle *v4 = anim;
        anim = (xAnimSingle *)*(int *)((char *)t2 + 0x4);
        if ((int)((zCommonPlayerAction *)t2)->LandCheck(v3, v4)) {
            if (!*(unsigned char *)((char *)anim + 0x158c)) {
                if (!((zWallePlayer *)anim)->CarryingGun()) {
                    tran = (xAnimTransition *)0x1;
                }
            } else if (!(*(float *)((char *)anim + 0x1140) >= -1e-05f) || *(float *)((char *)anim + 0x1140) > 1e-05f) {
                if (((VObj_1C_49_005A *)anim)->f49()) {
                    if (!((zWallePlayer *)anim)->CarryingGun()) {
                        tran = (xAnimTransition *)0x1;
                    }
                }
            }
        }
        if (tran) {
            v1 = 1;
        }
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80220B80, size 0xFC, line 666. Compiles, but does not match the original code.
unsigned int zWallePlayerRegenerate::anRegenWithGunCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        xAnimState *v2 = tran->Dest;
        xAnimTransition *v3 = tran;
        tran = 0;
        void *t2 = v2->CallbackData;
        xAnimSingle *v4 = anim;
        anim = (xAnimSingle *)*(int *)((char *)t2 + 0x4);
        if ((int)((zCommonPlayerAction *)t2)->LandCheck(v3, v4)) {
            if (!*(unsigned char *)((char *)anim + 0x158c)) {
                if (((zWallePlayer *)anim)->CarryingGun()) {
                    tran = (xAnimTransition *)0x1;
                }
            } else if (!(*(float *)((char *)anim + 0x1140) >= -1e-05f) || *(float *)((char *)anim + 0x1140) > 1e-05f) {
                if (((VObj_1C_49_005A *)anim)->f49()) {
                    if (((zWallePlayer *)anim)->CarryingGun()) {
                        tran = (xAnimTransition *)0x1;
                    }
                }
            }
        }
        if (tran) {
            v1 = 1;
        }
    }
    return v1;
}
#endif

// 0x80220870, size 0x70, line 669
unsigned int zWallePlayerRegenerate::anRegenStopCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    int t1 = *(int *)((char *)a1->State->CallbackData + 0x4);
    if (!((VObj_1C_49_005A *)t1)->f49()) {
        if (!((zWallePlayer *)t1)->CarryingGun()) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x802208E0, size 0x70, line 670
unsigned int zWallePlayerRegenerate::anRegenWithGunStopCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    int t1 = *(int *)((char *)a1->State->CallbackData + 0x4);
    if (!((VObj_1C_49_005A *)t1)->f49()) {
        if (((zWallePlayer *)t1)->CarryingGun()) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x80220B10, size 0x70, line 673
unsigned int zWallePlayerRegenerate::anRegenerateCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    ((zWalleProjectileManager *)(*(int *)((char *)t1 + 0x4) + 13016))->DropProjectiles(-1.0f, xVec3::m_Null);
    *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x158c) = 1;
    return 0;
}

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
