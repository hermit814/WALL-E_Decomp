// 0x8005D900, size 0x4, line 42
void xSkyDome_EmptyRender(xEnt *a0) {
}

// 0x8005D910, size 0x10, line 48
void xSkyDome_Setup() {
    sSkyCount = 0;
}

#ifdef NON_MATCHING
// 0x8005D920, size 0x2B8, line 55. Compiles, but does not match the original code.
void xSkyDome_AddEntity(xEnt *a0, int a1, int a2, int a3, int a4) {
    if (a0->render != xSkyDome_EmptyRender) {
        int t1 = sSkyCount;
        if (t1 > 0) {
            bool inList = false;
            SkyDomeInfo *v1 = sSkyList;
            for (int i2 = 0; i2 < t1; i2++) {
                if (v1->ent == a0) {
                    inList = true;
                    break;
                }
                v1 = (SkyDomeInfo *)((char *)v1 + 0x14);
            }
            if (!inList) {
                if (t1 > 0) {
                    int v2 = 0;
                    SkyDomeInfo *v3 = sSkyList;
                    for (int i3 = 0; i3 < t1; i3++) {
                        if (a1 < v3->sortorder) {
                            break;
                        }
                        v2++;
                        v3 = (SkyDomeInfo *)((char *)v3 + 0x14);
                    }
                    int t4 = t1 - 1;
                    int t5 = t4 + 1 - v2;
                    if (t4 >= v2) {
                        unsigned int t6 = (unsigned int)t5 >> 2;
                        if (t6) {
                            SkyDomeInfo *v4 = &sSkyList[t4];
                            int j = t4;
                            for (int i7 = 0; i7 < t6; i7++) {
                                xEnt *t8 = v4->ent;
                                *(xEnt **)((char *)v4 + 0x14) = t8;
                                *(int *)((char *)v4 + 0x18) = v4->sortorder;
                                *(int *)((char *)v4 + 0x1c) = v4->lockXZ;
                                *(int *)((char *)v4 + 0x20) = v4->lockY;
                                *(int *)((char *)v4 + 0x24) = v4->zReadWrite;
                                t8->user_data = (void *)(j + 1);
                                int t9 = *(int *)((char *)v4 - 0x14);
                                v4->ent = (xEnt *)t9;
                                v4->sortorder = *(int *)((char *)v4 - 0x10);
                                v4->lockXZ = *(int *)((char *)v4 - 0xc);
                                v4->lockY = *(int *)((char *)v4 - 0x8);
                                v4->zReadWrite = *(int *)((char *)v4 - 0x4);
                                *(int *)((char *)t9 + 0xb4) = j;
                                int t10 = *(int *)((char *)v4 - 0x28);
                                *(int *)((char *)v4 - 0x14) = t10;
                                *(int *)((char *)v4 - 0x10) = *(int *)((char *)v4 - 0x24);
                                *(int *)((char *)v4 - 0xc) = *(int *)((char *)v4 - 0x20);
                                *(int *)((char *)v4 - 0x8) = *(int *)((char *)v4 - 0x1c);
                                *(int *)((char *)v4 - 0x4) = *(int *)((char *)v4 - 0x18);
                                *(int *)((char *)t10 + 0xb4) = j - 1;
                                int t11 = *(int *)((char *)v4 - 0x3c);
                                *(int *)((char *)v4 - 0x28) = t11;
                                *(int *)((char *)v4 - 0x24) = *(int *)((char *)v4 - 0x38);
                                *(int *)((char *)v4 - 0x20) = *(int *)((char *)v4 - 0x34);
                                *(int *)((char *)v4 - 0x1c) = *(int *)((char *)v4 - 0x30);
                                *(int *)((char *)v4 - 0x18) = *(int *)((char *)v4 - 0x2c);
                                *(int *)((char *)t11 + 0xb4) = j - 2;
                                v4 = (SkyDomeInfo *)((char *)v4 + -0x50);
                                j -= 4;
                            }
                            int t12 = t5 & 3;
                            if (t12) {
                                SkyDomeInfo *v5 = v4;
                                int v6 = j;
                                for (int i13 = 0; i13 < t12; i13++) {
                                    xEnt *t14 = v5->ent;
                                    *(xEnt **)((char *)v5 + 0x14) = t14;
                                    *(int *)((char *)v5 + 0x18) = v5->sortorder;
                                    *(int *)((char *)v5 + 0x1c) = v5->lockXZ;
                                    *(int *)((char *)v5 + 0x20) = v5->lockY;
                                    *(int *)((char *)v5 + 0x24) = v5->zReadWrite;
                                    t14->user_data = (void *)(v6 + 1);
                                    v5 = (SkyDomeInfo *)((char *)v5 + -0x14);
                                    v6--;
                                }
                            }
                        } else {
                            SkyDomeInfo *v7 = &sSkyList[t4];
                            int v8 = t4;
                            for (int i15 = 0; i15 < t5; i15++) {
                                xEnt *t16 = v7->ent;
                                *(xEnt **)((char *)v7 + 0x14) = t16;
                                *(int *)((char *)v7 + 0x18) = v7->sortorder;
                                *(int *)((char *)v7 + 0x1c) = v7->lockXZ;
                                *(int *)((char *)v7 + 0x20) = v7->lockY;
                                *(int *)((char *)v7 + 0x24) = v7->zReadWrite;
                                t16->user_data = (void *)(v8 + 1);
                                v7 = (SkyDomeInfo *)((char *)v7 + -0x14);
                                v8--;
                            }
                        }
                    }
                    int t17 = sSkyCount;
                    sSkyList[v2].ent = a0;
                    int t19 = t17 + 1;
                    sSkyList[v2].sortorder = a1;
                    sSkyList[v2].lockY = a2;
                    sSkyList[v2].lockXZ = a3;
                    sSkyList[v2].zReadWrite = a4;
                    sSkyCount = t19;
                    a0->user_data = (void *)v2;
                    a0->model->Flags = a0->model->Flags & 65534;
                    unsigned int t20 = a0->baseType;
                    int t21 = a0->baseFlags & 65519;
                    a0->render = xSkyDome_EmptyRender;
                    a0->baseFlags = t21;
                    if (t20 == 0x49880000) {
                        a0->baseFlags = t21 | 128;
                    }
                    zEntEvent(0, 0, a0, 0x6edb6de9, 0, (ForceEvent)1);
                    zEntEvent(0, 0, a0, 0xe1d3ab2, 0, (ForceEvent)1);
                    return;
                } else {
                    int t22 = t1 - 1;
                    int t23 = t22 + 1 - 0;
                    if (t22 >= 0) {
                        unsigned int t24 = (unsigned int)t23 >> 2;
                        if (t24) {
                            SkyDomeInfo *v9 = &sSkyList[t22];
                            int v10 = t22;
                            for (int i25 = 0; i25 < t24; i25++) {
                                xEnt *t26 = v9->ent;
                                *(xEnt **)((char *)v9 + 0x14) = t26;
                                *(int *)((char *)v9 + 0x18) = v9->sortorder;
                                *(int *)((char *)v9 + 0x1c) = v9->lockXZ;
                                *(int *)((char *)v9 + 0x20) = v9->lockY;
                                *(int *)((char *)v9 + 0x24) = v9->zReadWrite;
                                t26->user_data = (void *)(v10 + 1);
                                int t27 = *(int *)((char *)v9 - 0x14);
                                v9->ent = (xEnt *)t27;
                                v9->sortorder = *(int *)((char *)v9 - 0x10);
                                v9->lockXZ = *(int *)((char *)v9 - 0xc);
                                v9->lockY = *(int *)((char *)v9 - 0x8);
                                v9->zReadWrite = *(int *)((char *)v9 - 0x4);
                                *(int *)((char *)t27 + 0xb4) = v10;
                                int t28 = *(int *)((char *)v9 - 0x28);
                                *(int *)((char *)v9 - 0x14) = t28;
                                *(int *)((char *)v9 - 0x10) = *(int *)((char *)v9 - 0x24);
                                *(int *)((char *)v9 - 0xc) = *(int *)((char *)v9 - 0x20);
                                *(int *)((char *)v9 - 0x8) = *(int *)((char *)v9 - 0x1c);
                                *(int *)((char *)v9 - 0x4) = *(int *)((char *)v9 - 0x18);
                                *(int *)((char *)t28 + 0xb4) = v10 - 1;
                                int t29 = *(int *)((char *)v9 - 0x3c);
                                *(int *)((char *)v9 - 0x28) = t29;
                                *(int *)((char *)v9 - 0x24) = *(int *)((char *)v9 - 0x38);
                                *(int *)((char *)v9 - 0x20) = *(int *)((char *)v9 - 0x34);
                                *(int *)((char *)v9 - 0x1c) = *(int *)((char *)v9 - 0x30);
                                *(int *)((char *)v9 - 0x18) = *(int *)((char *)v9 - 0x2c);
                                *(int *)((char *)t29 + 0xb4) = v10 - 2;
                                v9 = (SkyDomeInfo *)((char *)v9 + -0x50);
                                v10 -= 4;
                            }
                            int t30 = t23 & 3;
                            if (t30) {
                                SkyDomeInfo *v11 = v9;
                                int v12 = v10;
                                for (int i31 = 0; i31 < t30; i31++) {
                                    xEnt *t32 = v11->ent;
                                    *(xEnt **)((char *)v11 + 0x14) = t32;
                                    *(int *)((char *)v11 + 0x18) = v11->sortorder;
                                    *(int *)((char *)v11 + 0x1c) = v11->lockXZ;
                                    *(int *)((char *)v11 + 0x20) = v11->lockY;
                                    *(int *)((char *)v11 + 0x24) = v11->zReadWrite;
                                    t32->user_data = (void *)(v12 + 1);
                                    v11 = (SkyDomeInfo *)((char *)v11 + -0x14);
                                    v12--;
                                }
                            }
                        } else {
                            SkyDomeInfo *v13 = &sSkyList[t22];
                            int v14 = t22;
                            for (int i33 = 0; i33 < t23; i33++) {
                                xEnt *t34 = v13->ent;
                                *(xEnt **)((char *)v13 + 0x14) = t34;
                                *(int *)((char *)v13 + 0x18) = v13->sortorder;
                                *(int *)((char *)v13 + 0x1c) = v13->lockXZ;
                                *(int *)((char *)v13 + 0x20) = v13->lockY;
                                *(int *)((char *)v13 + 0x24) = v13->zReadWrite;
                                t34->user_data = (void *)(v14 + 1);
                                v13 = (SkyDomeInfo *)((char *)v13 + -0x14);
                                v14--;
                            }
                        }
                    }
                    int t35 = sSkyCount;
                    sSkyList[0].ent = a0;
                    int t36 = t35 + 1;
                    sSkyList[0].sortorder = a1;
                    sSkyList[0].lockY = a2;
                    sSkyList[0].lockXZ = a3;
                    sSkyList[0].zReadWrite = a4;
                    sSkyCount = t36;
                    a0->user_data = 0;
                    a0->model->Flags = a0->model->Flags & 65534;
                    unsigned int t37 = a0->baseType;
                    int t38 = a0->baseFlags & 65519;
                    a0->render = xSkyDome_EmptyRender;
                    a0->baseFlags = t38;
                    if (t37 == 0x49880000) {
                        a0->baseFlags = t38 | 128;
                    }
                    zEntEvent(0, 0, a0, 0x6edb6de9, 0, (ForceEvent)1);
                    zEntEvent(0, 0, a0, 0xe1d3ab2, 0, (ForceEvent)1);
                    return;
                }
            } else {
                unsigned int t39 = a0->baseType;
                int t40 = a0->baseFlags & 65519;
                a0->render = xSkyDome_EmptyRender;
                a0->baseFlags = t40;
                if (t39 == 0x49880000) {
                    a0->baseFlags = t40 | 128;
                }
                zEntEvent(0, 0, a0, 0x6edb6de9, 0, (ForceEvent)1);
                zEntEvent(0, 0, a0, 0xe1d3ab2, 0, (ForceEvent)1);
                return;
            }
        } else {
            if (!0) {
                if (t1 > 0) {
                    int v15 = 0;
                    SkyDomeInfo *v16 = sSkyList;
                    for (int i41 = 0; i41 < t1; i41++) {
                        if (a1 < v16->sortorder) {
                            break;
                        }
                        v15++;
                        v16 = (SkyDomeInfo *)((char *)v16 + 0x14);
                    }
                    int t42 = t1 - 1;
                    int t43 = t42 + 1 - v15;
                    if (t42 >= v15) {
                        unsigned int t44 = (unsigned int)t43 >> 2;
                        if (t44) {
                            SkyDomeInfo *v17 = &sSkyList[t42];
                            int v18 = t42;
                            for (int i45 = 0; i45 < t44; i45++) {
                                xEnt *t46 = v17->ent;
                                *(xEnt **)((char *)v17 + 0x14) = t46;
                                *(int *)((char *)v17 + 0x18) = v17->sortorder;
                                *(int *)((char *)v17 + 0x1c) = v17->lockXZ;
                                *(int *)((char *)v17 + 0x20) = v17->lockY;
                                *(int *)((char *)v17 + 0x24) = v17->zReadWrite;
                                t46->user_data = (void *)(v18 + 1);
                                int t47 = *(int *)((char *)v17 - 0x14);
                                v17->ent = (xEnt *)t47;
                                v17->sortorder = *(int *)((char *)v17 - 0x10);
                                v17->lockXZ = *(int *)((char *)v17 - 0xc);
                                v17->lockY = *(int *)((char *)v17 - 0x8);
                                v17->zReadWrite = *(int *)((char *)v17 - 0x4);
                                *(int *)((char *)t47 + 0xb4) = v18;
                                int t48 = *(int *)((char *)v17 - 0x28);
                                *(int *)((char *)v17 - 0x14) = t48;
                                *(int *)((char *)v17 - 0x10) = *(int *)((char *)v17 - 0x24);
                                *(int *)((char *)v17 - 0xc) = *(int *)((char *)v17 - 0x20);
                                *(int *)((char *)v17 - 0x8) = *(int *)((char *)v17 - 0x1c);
                                *(int *)((char *)v17 - 0x4) = *(int *)((char *)v17 - 0x18);
                                *(int *)((char *)t48 + 0xb4) = v18 - 1;
                                int t49 = *(int *)((char *)v17 - 0x3c);
                                *(int *)((char *)v17 - 0x28) = t49;
                                *(int *)((char *)v17 - 0x24) = *(int *)((char *)v17 - 0x38);
                                *(int *)((char *)v17 - 0x20) = *(int *)((char *)v17 - 0x34);
                                *(int *)((char *)v17 - 0x1c) = *(int *)((char *)v17 - 0x30);
                                *(int *)((char *)v17 - 0x18) = *(int *)((char *)v17 - 0x2c);
                                *(int *)((char *)t49 + 0xb4) = v18 - 2;
                                v17 = (SkyDomeInfo *)((char *)v17 + -0x50);
                                v18 -= 4;
                            }
                            int t50 = t43 & 3;
                            if (t50) {
                                SkyDomeInfo *v19 = v17;
                                int v20 = v18;
                                for (int i51 = 0; i51 < t50; i51++) {
                                    xEnt *t52 = v19->ent;
                                    *(xEnt **)((char *)v19 + 0x14) = t52;
                                    *(int *)((char *)v19 + 0x18) = v19->sortorder;
                                    *(int *)((char *)v19 + 0x1c) = v19->lockXZ;
                                    *(int *)((char *)v19 + 0x20) = v19->lockY;
                                    *(int *)((char *)v19 + 0x24) = v19->zReadWrite;
                                    t52->user_data = (void *)(v20 + 1);
                                    v19 = (SkyDomeInfo *)((char *)v19 + -0x14);
                                    v20--;
                                }
                            }
                        } else {
                            SkyDomeInfo *v21 = &sSkyList[t42];
                            int v22 = t42;
                            for (int i53 = 0; i53 < t43; i53++) {
                                xEnt *t54 = v21->ent;
                                *(xEnt **)((char *)v21 + 0x14) = t54;
                                *(int *)((char *)v21 + 0x18) = v21->sortorder;
                                *(int *)((char *)v21 + 0x1c) = v21->lockXZ;
                                *(int *)((char *)v21 + 0x20) = v21->lockY;
                                *(int *)((char *)v21 + 0x24) = v21->zReadWrite;
                                t54->user_data = (void *)(v22 + 1);
                                v21 = (SkyDomeInfo *)((char *)v21 + -0x14);
                                v22--;
                            }
                        }
                    }
                    int t55 = sSkyCount;
                    sSkyList[v15].ent = a0;
                    int t56 = t55 + 1;
                    sSkyList[v15].sortorder = a1;
                    sSkyList[v15].lockY = a2;
                    sSkyList[v15].lockXZ = a3;
                    sSkyList[v15].zReadWrite = a4;
                    sSkyCount = t56;
                    a0->user_data = (void *)v15;
                    a0->model->Flags = a0->model->Flags & 65534;
                    unsigned int t57 = a0->baseType;
                    int t58 = a0->baseFlags & 65519;
                    a0->render = xSkyDome_EmptyRender;
                    a0->baseFlags = t58;
                    if (t57 == 0x49880000) {
                        a0->baseFlags = t58 | 128;
                    }
                    zEntEvent(0, 0, a0, 0x6edb6de9, 0, (ForceEvent)1);
                    zEntEvent(0, 0, a0, 0xe1d3ab2, 0, (ForceEvent)1);
                    return;
                } else {
                    int t59 = t1 - 1;
                    int t60 = t59 + 1 - 0;
                    if (t59 >= 0) {
                        unsigned int t61 = (unsigned int)t60 >> 2;
                        if (t61) {
                            SkyDomeInfo *v23 = &sSkyList[t59];
                            int v24 = t59;
                            for (int i62 = 0; i62 < t61; i62++) {
                                xEnt *t63 = v23->ent;
                                *(xEnt **)((char *)v23 + 0x14) = t63;
                                *(int *)((char *)v23 + 0x18) = v23->sortorder;
                                *(int *)((char *)v23 + 0x1c) = v23->lockXZ;
                                *(int *)((char *)v23 + 0x20) = v23->lockY;
                                *(int *)((char *)v23 + 0x24) = v23->zReadWrite;
                                t63->user_data = (void *)(v24 + 1);
                                int t64 = *(int *)((char *)v23 - 0x14);
                                v23->ent = (xEnt *)t64;
                                v23->sortorder = *(int *)((char *)v23 - 0x10);
                                v23->lockXZ = *(int *)((char *)v23 - 0xc);
                                v23->lockY = *(int *)((char *)v23 - 0x8);
                                v23->zReadWrite = *(int *)((char *)v23 - 0x4);
                                *(int *)((char *)t64 + 0xb4) = v24;
                                int t65 = *(int *)((char *)v23 - 0x28);
                                *(int *)((char *)v23 - 0x14) = t65;
                                *(int *)((char *)v23 - 0x10) = *(int *)((char *)v23 - 0x24);
                                *(int *)((char *)v23 - 0xc) = *(int *)((char *)v23 - 0x20);
                                *(int *)((char *)v23 - 0x8) = *(int *)((char *)v23 - 0x1c);
                                *(int *)((char *)v23 - 0x4) = *(int *)((char *)v23 - 0x18);
                                *(int *)((char *)t65 + 0xb4) = v24 - 1;
                                int t66 = *(int *)((char *)v23 - 0x3c);
                                *(int *)((char *)v23 - 0x28) = t66;
                                *(int *)((char *)v23 - 0x24) = *(int *)((char *)v23 - 0x38);
                                *(int *)((char *)v23 - 0x20) = *(int *)((char *)v23 - 0x34);
                                *(int *)((char *)v23 - 0x1c) = *(int *)((char *)v23 - 0x30);
                                *(int *)((char *)v23 - 0x18) = *(int *)((char *)v23 - 0x2c);
                                *(int *)((char *)t66 + 0xb4) = v24 - 2;
                                v23 = (SkyDomeInfo *)((char *)v23 + -0x50);
                                v24 -= 4;
                            }
                            int t67 = t60 & 3;
                            if (t67) {
                                SkyDomeInfo *v25 = v23;
                                int v26 = v24;
                                for (int i68 = 0; i68 < t67; i68++) {
                                    xEnt *t69 = v25->ent;
                                    *(xEnt **)((char *)v25 + 0x14) = t69;
                                    *(int *)((char *)v25 + 0x18) = v25->sortorder;
                                    *(int *)((char *)v25 + 0x1c) = v25->lockXZ;
                                    *(int *)((char *)v25 + 0x20) = v25->lockY;
                                    *(int *)((char *)v25 + 0x24) = v25->zReadWrite;
                                    t69->user_data = (void *)(v26 + 1);
                                    v25 = (SkyDomeInfo *)((char *)v25 + -0x14);
                                    v26--;
                                }
                            }
                        } else {
                            SkyDomeInfo *v27 = &sSkyList[t59];
                            int v28 = t59;
                            for (int i70 = 0; i70 < t60; i70++) {
                                xEnt *t71 = v27->ent;
                                *(xEnt **)((char *)v27 + 0x14) = t71;
                                *(int *)((char *)v27 + 0x18) = v27->sortorder;
                                *(int *)((char *)v27 + 0x1c) = v27->lockXZ;
                                *(int *)((char *)v27 + 0x20) = v27->lockY;
                                *(int *)((char *)v27 + 0x24) = v27->zReadWrite;
                                t71->user_data = (void *)(v28 + 1);
                                v27 = (SkyDomeInfo *)((char *)v27 + -0x14);
                                v28--;
                            }
                        }
                    }
                    int t72 = sSkyCount;
                    sSkyList[0].ent = a0;
                    int t73 = t72 + 1;
                    sSkyList[0].sortorder = a1;
                    sSkyList[0].lockY = a2;
                    sSkyList[0].lockXZ = a3;
                    sSkyList[0].zReadWrite = a4;
                    sSkyCount = t73;
                    a0->user_data = 0;
                    a0->model->Flags = a0->model->Flags & 65534;
                    unsigned int t74 = a0->baseType;
                    int t75 = a0->baseFlags & 65519;
                    a0->render = xSkyDome_EmptyRender;
                    a0->baseFlags = t75;
                    if (t74 == 0x49880000) {
                        a0->baseFlags = t75 | 128;
                    }
                    zEntEvent(0, 0, a0, 0x6edb6de9, 0, (ForceEvent)1);
                    zEntEvent(0, 0, a0, 0xe1d3ab2, 0, (ForceEvent)1);
                    return;
                }
            } else {
                unsigned int t76 = a0->baseType;
                int t77 = a0->baseFlags & 65519;
                a0->render = xSkyDome_EmptyRender;
                a0->baseFlags = t77;
                if (t76 == 0x49880000) {
                    a0->baseFlags = t77 | 128;
                }
                zEntEvent(0, 0, a0, 0x6edb6de9, 0, (ForceEvent)1);
                zEntEvent(0, 0, a0, 0xe1d3ab2, 0, (ForceEvent)1);
                return;
            }
        }
    } else {
        return;
    }
}
#endif
