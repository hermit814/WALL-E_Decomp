// 0x80182030, size 0x28, line 72
void zPOWManager_Startup() {
    zModuleMgr_RegisterModule(&gPOWManager, 0x504f574d, "POW Manager", (enModulePriority)1, (enModulePriority)1);
}

// 0x80182060, size 0x4, line 78
void zPOWManager_Shutdown() {
}

// 0x80182070, size 0x88, line 116
void zPOWManager::ScenePrepare() {
    this->water1 = 0;
    this->water2 = 0;
    this->water3 = 0;
    zPOWManager::factory.Initialize(xMemAlloc((Memory::GlobalHeapEnum)0, 0x20000, 0, (eMemMgrTag)46), 0x20000, 0);
    zPOWManagerNS::POWGroupTID = GetAssetTypeIndex(0x49b70000);
    this->SceneReset();
}

#ifdef NON_MATCHING
// 0x80182100, size 0x16C, line 130. Compiles, but does not match the original code.
void zPOWManager::SceneSetup() {
    int t1;
    IDBasePair *t2;
    int t3;
    xBase *v3;
    int v1;
    int v2;
    int t5;
    IDBasePair *t6;
    int t7;
    xBase *v6;
    int v4;
    int v5;
    int t9;
    IDBasePair *t10;
    int t11;
    xBase *v9;
    int v7;
    int v8;
    int t13;
    IDBasePair *t14;
    int t15;
    xBase *v12;
    int v10;
    int v11;
    int t17;
    IDBasePair *t18;
    int t19;
    xBase *v15;
    int v13;
    int v14;
    int t21;
    IDBasePair *t22;
    int t23;
    xBase *v18;
    int v16;
    int v17;
    int t25;
    IDBasePair *t26;
    int t27;
    xBase *v21;
    int v19;
    int v20;
    t1 = scobj_size;
    t2 = scobj_idbps;
    t3 = (t1 - 1) & 8791;
    if (t1 > 0) {
        v1 = t3;
        for (int i4 = 0; i4 < t1; i4++) {
            if (!t2[v1].base) {
                v3 = 0;
                goto lab10_1;
            } else {
                if (!(t2[v1].base->id != 0x3200002257ULL)) {
                    v3 = t2[v1].base;
                    goto lab10_1;
                } else {
                    v2 = v1 + 1;
                    if (v2 == t1) {
                        v2 = 0;
                    }
                }
            }
            v1 = v2;
        }
        v3 = 0;
        lab10_1:;
        this->water1 = (xEnt *)v3;
        t5 = scobj_size;
        t6 = scobj_idbps;
        t7 = (t5 - 1) & 9411;
        if (t5 > 0) {
            v4 = t7;
            for (int i8 = 0; i8 < t5; i8++) {
                if (!t6[v4].base) {
                    v6 = 0;
                    goto lab20_2;
                } else {
                    if (!(t6[v4].base->id != 0x32000024c3ULL)) {
                        v6 = t6[v4].base;
                        goto lab20_2;
                    } else {
                        v5 = v4 + 1;
                        if (v5 == t5) {
                            v5 = 0;
                        }
                    }
                }
                v4 = v5;
            }
            v6 = 0;
            lab20_2:;
            this->water2 = (xEnt *)v6;
            t9 = scobj_size;
            t10 = scobj_idbps;
            t11 = (t9 - 1) & 9414;
            if (t9 > 0) {
                v7 = t11;
                for (int i12 = 0; i12 < t9; i12++) {
                    if (!t10[v7].base) {
                        v9 = 0;
                        goto lab30_3;
                    } else {
                        if (!(t10[v7].base->id != 0x32000024c6ULL)) {
                            v9 = t10[v7].base;
                            goto lab30_3;
                        } else {
                            v8 = v7 + 1;
                            if (v8 == t9) {
                                v8 = 0;
                            }
                        }
                    }
                    v7 = v8;
                }
                v9 = 0;
                lab30_3:;
                this->water3 = (xEnt *)v9;
                return;
            } else {
                this->water3 = 0;
                return;
            }
        } else {
            this->water2 = 0;
            t13 = scobj_size;
            t14 = scobj_idbps;
            t15 = (t13 - 1) & 9414;
            if (t13 > 0) {
                v10 = t15;
                for (int i16 = 0; i16 < t13; i16++) {
                    if (!t14[v10].base) {
                        v12 = 0;
                        goto lab30_4;
                    } else {
                        if (!(t14[v10].base->id != 0x32000024c6ULL)) {
                            v12 = t14[v10].base;
                            goto lab30_4;
                        } else {
                            v11 = v10 + 1;
                            if (v11 == t13) {
                                v11 = 0;
                            }
                        }
                    }
                    v10 = v11;
                }
                v12 = 0;
                lab30_4:;
                this->water3 = (xEnt *)v12;
                return;
            } else {
                this->water3 = 0;
                return;
            }
        }
    } else {
        this->water1 = 0;
        t17 = scobj_size;
        t18 = scobj_idbps;
        t19 = (t17 - 1) & 9411;
        if (t17 > 0) {
            v13 = t19;
            for (int i20 = 0; i20 < t17; i20++) {
                if (!t18[v13].base) {
                    v15 = 0;
                    goto lab20_5;
                } else {
                    if (!(t18[v13].base->id != 0x32000024c3ULL)) {
                        v15 = t18[v13].base;
                        goto lab20_5;
                    } else {
                        v14 = v13 + 1;
                        if (v14 == t17) {
                            v14 = 0;
                        }
                    }
                }
                v13 = v14;
            }
            v15 = 0;
            lab20_5:;
            this->water2 = (xEnt *)v15;
            t21 = scobj_size;
            t22 = scobj_idbps;
            t23 = (t21 - 1) & 9414;
            if (t21 > 0) {
                v16 = t23;
                for (int i24 = 0; i24 < t21; i24++) {
                    if (!t22[v16].base) {
                        v18 = 0;
                        goto lab30_6;
                    } else {
                        if (!(t22[v16].base->id != 0x32000024c6ULL)) {
                            v18 = t22[v16].base;
                            goto lab30_6;
                        } else {
                            v17 = v16 + 1;
                            if (v17 == t21) {
                                v17 = 0;
                            }
                        }
                    }
                    v16 = v17;
                }
                v18 = 0;
                lab30_6:;
                this->water3 = (xEnt *)v18;
                return;
            } else {
                this->water3 = 0;
                return;
            }
        } else {
            this->water2 = 0;
            t25 = scobj_size;
            t26 = scobj_idbps;
            t27 = (t25 - 1) & 9414;
            if (t25 > 0) {
                v19 = t27;
                for (int i28 = 0; i28 < t25; i28++) {
                    if (!t26[v19].base) {
                        v21 = 0;
                        goto lab30_7;
                    } else {
                        if (!(t26[v19].base->id != 0x32000024c6ULL)) {
                            v21 = t26[v19].base;
                            goto lab30_7;
                        } else {
                            v20 = v19 + 1;
                            if (v20 == t25) {
                                v20 = 0;
                            }
                        }
                    }
                    v19 = v20;
                }
                v21 = 0;
                lab30_7:;
                this->water3 = (xEnt *)v21;
                return;
            } else {
                this->water3 = 0;
                return;
            }
        }
    }
}
#endif

// 0x80182270, size 0x4, line 140
void zPOWManager::SceneReset() {
}

// 0x80182280, size 0x4, line 151
void zPOWManager::SceneInit() {
}

#ifdef NON_MATCHING
// 0x80182290, size 0x88, line 159. Compiles, but does not match the original code.
void zPOWManager::SceneExit() {
    int t1;
    unsigned int v1;
    int t2;
    t1 = *(int *)((char *)globals.sceneCur + zPOWManagerNS::POWGroupTID * 4 + 0x450);
    t2 = t1 + *(int *)((char *)globals.sceneCur + zPOWManagerNS::POWGroupTID * 4 + 0x70) * 224;
    v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_7_663C *)v1)->f7();
        v1 += 224;
    }
    zPOWManager::factory.Deinitialize();
}
#endif

// 0x80182320, size 0x4, line 197
void zPOWManager::Timestep(float a0) {
}
