// 0x800DC450, size 0x13C, line 16
// TODO: void zFXScriptSpawnPtMgr::Setup()

#ifdef NON_MATCHING
// 0x800DC770, size 0x3E8, line 34. Compiles, but does not match the original code.
zFXScriptSpawnPt *zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(const char *a0) {
    zFXScriptSpawnPtMgr *t1 = fxScriptSpawnPtMgr;
    int t2 = *(int *)((char *)t1 + 0x1180c);
    int t3 = *(int *)((char *)t1 + 0x11808);
    int t4 = (t3 + t2) % 256;
    if (t2 >= 256) {
        *(int *)((char *)t1 + 0x11808) = (t3 + 1) % 256;
    } else {
        (*(int *)((char *)t1 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x110) = 0;
    unsigned int t5 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
    if (!*(int *)((char *)t5 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t5 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t5 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t5)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t5 + 0x48) = 0;
        if (*(int *)((char *)t5 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x38); v2++) {
                int t6 = *(int *)((char *)t5 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t6 + 0x3c) >= 0) {
                    xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t6 + 0x24) + 0x28));
                    *(xBase **)((char *)t6 + 0x28) = t7;
                    int t8 = ((VObj_1C_10_005A *)t7)->f10();
                    *(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t8 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t6 + 0x3c);
                    *(int *)((char *)t6 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x3c); v3++) {
                int t9 = *(int *)((char *)t5 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t9 + 0x8c) >= 0) {
                    xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x30) + 0x28));
                    *(xBase **)((char *)t9 + 0x34) = t10;
                    int t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t11 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t9 + 0x8c);
                    *(int *)((char *)t9 + 0x8c) = -1;
                    *(float *)((char *)t9 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t5 + 0x38) = 1;
        unsigned int t12 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        *(unsigned char *)((char *)t12 + 0x48) = 0;
        if (*(int *)((char *)t12 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v4++) {
                int t13 = *(int *)((char *)t12 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t13 + 0x3c) >= 0) {
                    xBase *t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x24) + 0x28));
                    *(xBase **)((char *)t13 + 0x28) = t14;
                    int t15 = ((VObj_1C_10_005A *)t14)->f10();
                    *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t15 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t13 + 0x3c);
                    *(int *)((char *)t13 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v5++) {
                int t16 = *(int *)((char *)t12 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t16 + 0x8c) >= 0) {
                    xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x30) + 0x28));
                    *(xBase **)((char *)t16 + 0x34) = t17;
                    int t18 = ((VObj_1C_10_005A *)t17)->f10();
                    *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t18 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t16 + 0x8c);
                    *(int *)((char *)t16 + 0x8c) = -1;
                    *(float *)((char *)t16 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x38) = 1;
    return (zFXScriptSpawnPt *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
}
#endif

// 0x800DCB60, size 0xC, line 66
void zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(zFXScriptSpawnPt *a0) {
    a0->toFree = true;
}

#ifdef NON_MATCHING
// 0x800DCB70, size 0x268, line 93. Compiles, but does not match the original code.
void zFXScriptSpawnPtMgr::Reset() {
int d__ __attribute__((aligned(16))); (void)d__;
    zFXScriptSpawnPtMgr *t1 = fxScriptSpawnPtMgr;
    int v1 = 0;
    while (v1 < *(int *)((char *)t1 + 0x1180c)) {
        unsigned int *v2;
        if (*(int *)((char *)t1 + 0x1180c) <= 0) {
            v2 = 0;
        } else {
            v2 = &(&t1->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t1 + 0x11808) + v1) % 256] + 1540;
        }
        int t2 = *(int *)v2;
        if (!*(int *)((char *)t2 + 0x110)) {
            int v3 = 0;
            while (v3 < *(int *)((char *)t2 + 0x44)) {
                if (*(int *)((char *)*(int *)((char *)t2 + 0x40) + v3 * 4) == 1) {
                    ((zFXScriptSpawnPt *)t2)->StopFX(v3);
                }
                v3++;
            }
            int t3 = *(int *)v2;
            *(unsigned char *)((char *)t3 + 0x48) = 0;
            if (*(int *)((char *)t3 + 0x34)) {
                int v4 = 0;
                while (v4 < *(int *)((char *)*(int *)((char *)t3 + 0x34) + 0x38)) {
                    int t4 = *(int *)((char *)t3 + 0xb0) + v4 * 136;
                    if (*(int *)((char *)t4 + 0x3c) >= 0) {
                        xBase *t5 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t4 + 0x24) + 0x28));
                        *(xBase **)((char *)t4 + 0x28) = t5;
                        int t6 = ((VObj_1C_10_005A *)t5)->f10();
                        *(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                        *(int *)((char *)t6 + 0x18) = *(int *)((char *)t6 + 0x18) - 1;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t4 + 0x3c);
                        *(int *)((char *)t4 + 0x3c) = -1;
                    }
                    v4++;
                }
                int v5 = 0;
                while (v5 < *(int *)((char *)*(int *)((char *)t3 + 0x34) + 0x3c)) {
                    int t7 = *(int *)((char *)t3 + 0xb4) + v5 * 144;
                    if (*(int *)((char *)t7 + 0x8c) >= 0) {
                        xBase *t8 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t7 + 0x30) + 0x28));
                        *(xBase **)((char *)t7 + 0x34) = t8;
                        int t9 = ((VObj_1C_10_005A *)t8)->f10();
                        *(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                        *(int *)((char *)t9 + 0x18) = *(int *)((char *)t9 + 0x18) - 1;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t7 + 0x8c);
                        *(int *)((char *)t7 + 0x8c) = -1;
                        *(float *)((char *)t7 + 0x28) = -1.0f;
                    }
                    v5++;
                }
            }
            *(int *)((char *)*(int *)v2 + 0x110) = 1;
        }
        v1++;
    }
    *(int *)((char *)t1 + 0x1180c) = 0;
    *(int *)((char *)t1 + 0x11808) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x800DCDE0, size 0x548, line 115. Compiles, but does not match the original code.
void zFXScriptSpawnPtMgr::UpdateAll(float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t2;
    int v4;
    int v5;
    int v6;
    int v7;
    int t4;
    int t7;
    int t10;
    int t13;
    zFXScriptSpawnPtMgr *t3;
    int v1;
    int v9;
    int v3;
    zFXScriptSpawnPtMgr *t1;
    unsigned int *v2;
    xBase *t5;
    int t6;
    xBase *t8;
    int t9;
    xBase *t11;
    int t12;
    xBase *t14;
    int t15;
    unsigned int *v8;
    int t16;
    int t17;
    int t18;
    int t19;
    t1 = fxScriptSpawnPtMgr;
    v1 = 0;
    while (v1 < *(int *)((char *)t1 + 0x1180c)) {
        if (*(int *)((char *)t1 + 0x1180c) <= 0) {
            v2 = 0;
        } else {
            v2 = &(&t1->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t1 + 0x11808) + v1) % 256] + 1540;
        }
        t2 = *(int *)v2;
        if (*(unsigned char *)((char *)t2 + 0x20)) {
            t3 = fxScriptSpawnPtMgr;
            v3 = 0;
            while (v3 < *(int *)((char *)t2 + 0x44)) {
                if (*(int *)((char *)*(int *)((char *)t2 + 0x40) + v3 * 4) == 1) {
                    ((zFXScriptSpawnPt *)t2)->StopFX(v3);
                }
                v3++;
            }
            *(unsigned char *)((char *)t2 + 0x48) = 0;
            if (*(int *)((char *)t2 + 0x34)) {
                v4 = 0;
                while (v4 < *(int *)((char *)*(int *)((char *)t2 + 0x34) + 0x38)) {
                    t4 = *(int *)((char *)t2 + 0xb0) + v4 * 136;
                    if (*(int *)((char *)t4 + 0x3c) >= 0) {
                        t5 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t4 + 0x24) + 0x28));
                        *(xBase **)((char *)t4 + 0x28) = t5;
                        t6 = ((VObj_1C_10_005A *)t5)->f10();
                        *(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                        *(int *)((char *)t6 + 0x18) = *(int *)((char *)t6 + 0x18) - 1;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t4 + 0x3c);
                        *(int *)((char *)t4 + 0x3c) = -1;
                    }
                    v4++;
                }
                v5 = 0;
                while (v5 < *(int *)((char *)*(int *)((char *)t2 + 0x34) + 0x3c)) {
                    t7 = *(int *)((char *)t2 + 0xb4) + v5 * 144;
                    if (*(int *)((char *)t7 + 0x8c) >= 0) {
                        t8 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t7 + 0x30) + 0x28));
                        *(xBase **)((char *)t7 + 0x34) = t8;
                        t9 = ((VObj_1C_10_005A *)t8)->f10();
                        *(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                        *(int *)((char *)t9 + 0x18) = *(int *)((char *)t9 + 0x18) - 1;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t7 + 0x8c);
                        *(int *)((char *)t7 + 0x8c) = -1;
                        *(float *)((char *)t7 + 0x28) = -1.0f;
                    }
                    v5++;
                }
            }
            *(int *)((char *)t2 + 0x38) = 1;
            *(unsigned char *)((char *)t2 + 0x48) = 0;
            if (*(int *)((char *)t2 + 0x34)) {
                v6 = 0;
                while (v6 < *(int *)((char *)*(int *)((char *)t2 + 0x34) + 0x38)) {
                    t10 = *(int *)((char *)t2 + 0xb0) + v6 * 136;
                    if (*(int *)((char *)t10 + 0x3c) >= 0) {
                        t11 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t10 + 0x24) + 0x28));
                        *(xBase **)((char *)t10 + 0x28) = t11;
                        t12 = ((VObj_1C_10_005A *)t11)->f10();
                        *(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t12 + 0x14) + (*(int *)((char *)t12 + 0x18) << 2)) - 0x4);
                        *(int *)((char *)t12 + 0x18) = *(int *)((char *)t12 + 0x18) - 1;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t10 + 0x3c);
                        *(int *)((char *)t10 + 0x3c) = -1;
                    }
                    v6++;
                }
                v7 = 0;
                while (v7 < *(int *)((char *)*(int *)((char *)t2 + 0x34) + 0x3c)) {
                    t13 = *(int *)((char *)t2 + 0xb4) + v7 * 144;
                    if (*(int *)((char *)t13 + 0x8c) >= 0) {
                        t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x30) + 0x28));
                        *(xBase **)((char *)t13 + 0x34) = t14;
                        t15 = ((VObj_1C_10_005A *)t14)->f10();
                        *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                        *(int *)((char *)t15 + 0x18) = *(int *)((char *)t15 + 0x18) - 1;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t13 + 0x8c);
                        *(int *)((char *)t13 + 0x8c) = -1;
                        *(float *)((char *)t13 + 0x28) = -1.0f;
                    }
                    v7++;
                }
            }
            *(unsigned char *)((char *)t2 + 0x20) = 0;
            if (*(int *)((char *)t3 + 0x1180c) <= 0) {
                v8 = 0;
            } else {
                v8 = &(&t3->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t3 + 0x11808) + v1) % 256] + 1540;
            }
            if (v8 && *(int *)v8) {
                *(int *)((char *)*(int *)v8 + 0x110) = 1;
                t16 = *(int *)((char *)t3 + 0x1180c);
                if (t16 < 2) {
                    if (t16 == 1) {
                        *(int *)t3 = *(int *)((char *)&(&t3->slotsStorage[234].spawnPt.baseType)[*(int *)((char *)t3 + 0x11808)] + 0x1810);
                        *(int *)((char *)t3 + 0x11808) = (*(int *)((char *)t3 + 0x11808) + 1) % 256;
                        t17 = *(int *)((char *)t3 + 0x1180c) - 1;
                        *(int *)((char *)t3 + 0x1180c) = t17;
                        if (!t17) {
                            *(int *)((char *)t3 + 0x11808) = 0;
                        }
                    }
                } else {
                    t18 = *(int *)((char *)&(&t3->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t3 + 0x11808) + v1) % 256] + 0x1810);
                    *(int *)((char *)&(&t3->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t3 + 0x11808) + v1) % 256] + 0x1810) = *(int *)((char *)&(&t3->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t3 + 0x11808) + t16 - 1) % 256] + 0x1810);
                    *(int *)((char *)&(&t3->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t3 + 0x11808) + t16 - 1) % 256] + 0x1810) = t18;
                    if (*(int *)((char *)t3 + 0x1180c) > 0) {
                        *(int *)t3 = *(int *)((char *)&(&t3->slotsStorage[234].spawnPt.baseType)[(*(int *)((char *)t3 + 0x1180c) + *(int *)((char *)t3 + 0x11808) - 1) % 256] + 0x1810);
                        t19 = *(int *)((char *)t3 + 0x1180c) - 1;
                        *(int *)((char *)t3 + 0x1180c) = t19;
                        if (!t19) {
                            *(int *)((char *)t3 + 0x11808) = 0;
                        }
                    }
                }
            }
            v9 = v1 - 1;
        } else {
            if (!*(int *)((char *)t2 + 0x110)) {
                ((zFXScriptSpawnPt *)t2)->Update(dt);
            }
            v9 = v1;
        }
        v1 = v9 + 1;
    }
}
#endif
