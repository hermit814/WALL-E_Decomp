#ifdef NON_MATCHING
// 0x801BB120, size 0x33C, line 34. Compiles, but does not match the original code.
void zSceneDependency::ParseSceneDependencies(xIniFile *ini) {
    void *t4;
    void *t1;
    void *t3;
    void *v1;
    int i;
    char *tok;
    char *t5;
    unsigned short baseStringLength;
    xIniSection *t2;
    char *str;
    int j;
    char *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    char t6;
    char t7;
    char t8;
    char t9;
    char *t10;
    char t11;
    char t12;
    char t13;
    char t14;
    t1 = (void *)&Debug::quaternionFormatter;
    *(int *)((char *)(xIniSection *)t1 + 0x73d0) = 0;
    *(int *)((char *)(xIniSection *)t1 + 0x73d4) = 0;
    *(int *)((char *)(xIniSection *)t1 + 0x73d8) = 0;
    *(int *)((char *)(xIniSection *)t1 + 0x73dc) = -1;
    *(int *)((char *)(xIniSection *)t1 + 0x97f0) = -1;
    *(int *)((char *)(xIniSection *)t1 + 0x97f4) = -1;
    *(unsigned char *)((char *)(xIniSection *)t1 + 0x97f8) = 0;
    memset((void *)((char *)t1 + 0x73e0), 0, 8704);
    memset((void *)((char *)t1 + 0x95e0), 0, 264);
    memset((void *)((char *)t1 + 0x96e8), 0, 264);
    t2 = xIniGetSection(ini, "Scene Dependencies");
    if (!t2) {
        *(int *)((char *)(xIniSection *)t1 + 0x73d0) = 0;
        return;
    }
    *(int *)((char *)(xIniSection *)t1 + 0x73d0) = t2->count;
    t3 = (void *)((char *)t1 + 0x73e0);
    int index;
    index = t2->first;
    i = 0;
    t4 = (void *)&_current_locale;
    char localStr[1024];
    for (v1 = t3; i < *(int *)((char *)(xIniSection *)t1 + 0x73d0); i++) {
        strcpy(localStr, xIniGetString(ini, "SceneDependency", 0, index));
        t5 = strtok(localStr, " ,");
        tok = t5;
        baseStringLength = (unsigned short)strlen(t5);
        v2 = tok;
        for (j = 0; j < baseStringLength; j++) {
            str = (char *)*v2;
            v3 = 1;
            if ((unsigned int)(signed char)str <= 255) {
                v3 = 0;
            }
            str = v3 ? (char *)(signed char)str : (char *)*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)(xIniSection *)t4 + 0x38) + 0x10) + (signed char)str);
            *v2 = (char)str;
            v2++;
        }
        strcpy(((char *)v1 + 0x8), tok);
        v4 = 0;
        t6 = (&tok[baseStringLength])[-3];
        if ((unsigned char)(t6 - 97) <= 25) {
            v4 = 1;
        }
        v5 = v4 ? t6 - 32 : t6;
        t7 = (&tok[baseStringLength])[-4];
        v6 = 0;
        if ((unsigned char)(t7 - 97) <= 25) {
            v6 = 1;
        }
        v7 = v6 ? t7 - 32 : t7;
        t8 = (&tok[baseStringLength])[-2];
        v8 = 0;
        if ((unsigned char)(t8 - 97) <= 25) {
            v8 = 1;
        }
        v9 = v8 ? t8 - 32 : t8;
        t9 = (&tok[baseStringLength])[-1];
        v10 = 0;
        if ((unsigned char)(t9 - 97) <= 25) {
            v10 = 1;
        }
        v11 = v10 ? t9 - 32 : t9;
        ((xIniSection *)v1)->first = (signed char)v11 | (((signed char)v9 << 8) | ((v7 << 24) | ((signed char)v5 << 16)));
        t10 = strtok(0, " ,");
        t11 = t10[1];
        v12 = 0;
        if ((unsigned char)(t11 - 97) <= 25) {
            v12 = 1;
        }
        v13 = v12 ? t11 - 32 : t11;
        t12 = *t10;
        v14 = 0;
        if ((unsigned char)(t12 - 97) <= 25) {
            v14 = 1;
        }
        v15 = v14 ? t12 - 32 : t12;
        t13 = t10[2];
        v16 = 0;
        if ((unsigned char)(t13 - 97) <= 25) {
            v16 = 1;
        }
        v17 = v16 ? t13 - 32 : t13;
        t14 = t10[3];
        v18 = 0;
        if ((unsigned char)(t14 - 97) <= 25) {
            v18 = 1;
        }
        v19 = v18 ? t14 - 32 : t14;
        ((xIniSection *)v1)->sec = (char *)((signed char)v19 | (((signed char)v17 << 8) | ((v15 << 24) | ((signed char)v13 << 16))));
        v1 = (void *)((char *)v1 + 0x88);
    }
}
#endif

// 0x801BB460, size 0x130, line 74
void zSceneDependency::_BuildSceneList(unsigned int a0, const char *a1, zSceneDependency::SceneRecord *list, int &count) {
    if (!(int)a0) {
        count = 0;
        return;
    }
    list->sceneID = a0;
    if (a1) {
        strcpy(list->sceneLayer, a1);
    }
    count = 1;
    int currIdx = 0;
    while (currIdx < count) {
        int i;
        bool hasIt;
        int j;
        int v1;
        for (i = 0; i < zSceneDependency::sceneDependencyCount; i++) {
            if (list[currIdx].sceneID == zSceneDependency::sceneDependencies[i].sceneID) {
                if (count == 2) {
                    return;
                }
                v1 = 0;
                hasIt = v1;
                for (j = 0; j < count; j++) {
                    if (list[j].sceneID == zSceneDependency::sceneDependencies[i].baseScene.sceneID) {
                        v1 = 1;
                        hasIt = v1;
                        break;
                    }
                }
                if (!hasIt) {
                    list[count].sceneID = zSceneDependency::sceneDependencies[i].baseScene.sceneID;
                    strcpy(list[count].sceneLayer, zSceneDependency::sceneDependencies[i].baseScene.sceneLayer);
                    count++;
                }
            }
        }
        currIdx++;
    }
}

#ifdef NON_MATCHING
// 0x801BB590, size 0x134, line 152. Compiles, but does not match the original code.
void zSceneDependency::PrepareForUnload(unsigned int nextSceneID) {
    void *t1 = (void *)&Debug::quaternionFormatter;
    zSceneDependency::_BuildSceneList(nextSceneID, 0, (zSceneDependency::SceneRecord *)((char *)t1 + 0x96e8), *(int *)((char *)t1 + 0x73d8));
    int v1;
    int v2;
    int j;
    int v5;
    if ((int)nextSceneID) {
        unsigned int t2 = globals.sceneCur->sceneID;
        if (zPlayerResourcesScenesUseSamePlayers(nextSceneID, t2)) {
            v1 = *(int *)((char *)t1 + 0x73d4);
            int i = v1 - 1;
            v2 = *(int *)((char *)t1 + 0x73d8) - 1;
            j = v2;
            char *v3 = ((char *)((char *)t1 + 0x96e8) + v2 * 132);
            char *v4 = ((char *)((char *)t1 + 0x95e0) + i * 132);
            while (i >= 0 && j >= 0) {
                if ((unsigned int)*(int *)v4 == (unsigned int)*(int *)v3) {
                    i--;
                    v3 += -132;
                    j--;
                } else {
                    break;
                }
                v4 += -132;
            }
            v5 = i + 1;
            *(int *)((char *)t1 + 0x97f4) = v5;
            *(int *)((char *)t1 + 0x97f0) = j;
        } else {
            v1 = *(int *)((char *)t1 + 0x73d4);
            v2 = *(int *)((char *)t1 + 0x73d8) - 1;
            *(int *)((char *)t1 + 0x97f4) = v1;
            v5 = v1;
            *(int *)((char *)t1 + 0x97f0) = v2;
            j = v2;
        }
    } else {
        v1 = *(int *)((char *)t1 + 0x73d4);
        v2 = *(int *)((char *)t1 + 0x73d8) - 1;
        *(int *)((char *)t1 + 0x97f4) = v1;
        v5 = v1;
        *(int *)((char *)t1 + 0x97f0) = v2;
        j = v2;
    }
    if (v5 == v1 && j == v2) {
        *(unsigned char *)((char *)t1 + 0x97f8) = 0;
    } else {
        *(unsigned char *)((char *)t1 + 0x97f8) = 1;
    }
    *(int *)((char *)t1 + 0x73dc) = 0;
}
#endif
