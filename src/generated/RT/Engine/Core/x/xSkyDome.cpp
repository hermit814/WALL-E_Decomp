// 0x8005D900, size 0x4, line 42
void xSkyDome_EmptyRender(xEnt *a0) {
}

// 0x8005D910, size 0x10, line 48
void xSkyDome_Setup() {
    sSkyCount = 0;
}

#ifdef NON_MATCHING
// 0x8005D920, size 0x2B8, line 55. Compiles, but does not match the original code.
void xSkyDome_AddEntity(xEnt *ent, int a1, int a2, int a3, int a4) {
    bool inList;
    int j;
    int i;
    if (ent->render != xSkyDome_EmptyRender) {
        inList = false;
        bool v1 = inList;
        for (i = 0; i < sSkyCount; i++) {
            if (sSkyList[i].ent == ent) {
                inList = true;
                v1 = inList;
                break;
            }
        }
        if (!v1) {
            inList = (bool)sSkyList;
            int v2;
            for (v2 = 0; v2 < sSkyCount; v2++) {
                if (a1 < *(int *)((char *)inList + 0x4)) {
                    break;
                }
                inList += 20;
            }
            j = sSkyCount - 1;
            inList = j + 1 - v2;
            if (j >= v2) {
                if (inList >> 2) {
                    SkyDomeInfo *v3 = &sSkyList[j];
                    int i1;
                    int v4;
                    for (i1 = 0; i1 < (int)(inList >> 2); i1++) {
                        *(xEnt **)((char *)v3 + 0x14) = v3->ent;
                        *(int *)((char *)v3 + 0x18) = v3->sortorder;
                        *(int *)((char *)v3 + 0x1c) = v3->lockXZ;
                        *(int *)((char *)v3 + 0x20) = v3->lockY;
                        *(int *)((char *)v3 + 0x24) = v3->zReadWrite;
                        v3->ent = (xEnt *)*(int *)((char *)v3 - 0x14);
                        v3->sortorder = *(int *)((char *)v3 - 0x10);
                        v3->lockXZ = *(int *)((char *)v3 - 0xc);
                        v3->lockY = *(int *)((char *)v3 - 0x8);
                        v3->zReadWrite = *(int *)((char *)v3 - 0x4);
                        *(int *)((char *)v3 - 0x14) = *(int *)((char *)v3 - 0x28);
                        *(int *)((char *)v3 - 0x10) = *(int *)((char *)v3 - 0x24);
                        *(int *)((char *)v3 - 0xc) = *(int *)((char *)v3 - 0x20);
                        *(int *)((char *)v3 - 0x8) = *(int *)((char *)v3 - 0x1c);
                        *(int *)((char *)v3 - 0x4) = *(int *)((char *)v3 - 0x18);
                        *(int *)((char *)v3 - 0x28) = *(int *)((char *)v3 - 0x3c);
                        *(int *)((char *)v3 - 0x24) = *(int *)((char *)v3 - 0x38);
                        *(int *)((char *)v3 - 0x20) = *(int *)((char *)v3 - 0x34);
                        *(int *)((char *)v3 - 0x1c) = *(int *)((char *)v3 - 0x30);
                        *(int *)((char *)v3 - 0x18) = *(int *)((char *)v3 - 0x2c);
                        (*(xEnt **)((char *)v3 + 0x14))->user_data = (void *)(j + 1);
                        v3->ent->user_data = (void *)j;
                        *(int *)((char *)*(int *)((char *)v3 - 0x14) + 0xb4) = j - 1;
                        v4 = j - 2;
                        *(int *)((char *)*(int *)((char *)v3 - 0x28) + 0xb4) = v4;
                        v3 = (SkyDomeInfo *)((char *)v3 + -0x50);
                        j -= 4;
                    }
                    inList &= 3;
                    if (inList) {
                        SkyDomeInfo *v5 = v3;
                        int i2;
                        int v6;
                        for (i2 = 0; i2 < inList; i2++) {
                            *(xEnt **)((char *)v5 + 0x14) = v5->ent;
                            *(int *)((char *)v5 + 0x18) = v5->sortorder;
                            *(int *)((char *)v5 + 0x1c) = v5->lockXZ;
                            *(int *)((char *)v5 + 0x20) = v5->lockY;
                            *(int *)((char *)v5 + 0x24) = v5->zReadWrite;
                            v6 = j + 1;
                            (*(xEnt **)((char *)v5 + 0x14))->user_data = (void *)v6;
                            v5 = (SkyDomeInfo *)((char *)v5 + -0x14);
                            j--;
                        }
                    }
                } else {
                    int i3;
                    xEnt *v7;
                    int v8;
                    for (i3 = 0; i3 < inList; i3++) {
                        *(xEnt **)((char *)&sSkyList[j] + 0x14) = sSkyList[j].ent;
                        v7 = *(xEnt **)((char *)&sSkyList[j] + 0x14);
                        v8 = j + 1;
                        j--;
                        *(int *)((char *)&sSkyList[j] + 0x18) = sSkyList[j].sortorder;
                        *(int *)((char *)&sSkyList[j] + 0x1c) = sSkyList[j].lockXZ;
                        *(int *)((char *)&sSkyList[j] + 0x20) = sSkyList[j].lockY;
                        *(int *)((char *)&sSkyList[j] + 0x24) = sSkyList[j].zReadWrite;
                        v7->user_data = (void *)v8;
                    }
                }
            }
            i = v2 * 20;
            *(int *)((char *)sSkyList + i) = (int)ent;
            *(int *)((char *)sSkyList + i + 0x4) = a1;
            *(int *)((char *)sSkyList + i + 0xc) = a2;
            *(int *)((char *)sSkyList + i + 0x8) = a3;
            *(int *)((char *)sSkyList + i + 0x10) = a4;
            sSkyCount++;
            ent->user_data = (void *)v2;
            ent->model->Flags &= 65534;
        }
        ent->render = xSkyDome_EmptyRender;
        unsigned short t1 = ent->baseFlags;
        ent->baseFlags &= 65519;
        if (ent->baseType == 0x49880000) {
            ent->baseFlags = ent->baseFlags | 128;
        }
        zEntEvent(ent, 0x6edb6de9);
        zEntEvent(ent, 0xe1d3ab2);
    }
}
#endif
