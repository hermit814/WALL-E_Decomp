// 0x801BB120, size 0x33C, line 34
// TODO: void zSceneDependency::ParseSceneDependencies(xIniFile *)
//   locals: xIniSection *section; char *str; int index; int i; unsigned short baseStringLength; char *tok; char localStr[1
//           024]; int j

#ifdef NON_MATCHING
// 0x801BB460, size 0x130, line 74. Compiles, but does not match the original code.
void zSceneDependency::_BuildSceneList(unsigned int a0, const char *a1, zSceneDependency::SceneRecord *a2, int &a3) {
    zSceneDependency::SceneRecord *v1;
    DependencyEntry *v2;
    void *v7;
    void *v5;
    int currIdx;
    int i;
    int v6;
    int v4;
    unsigned int t2;
    zSceneDependency::SceneRecord *v3;
    int t1;
    bool hasIt;
    if (!a0) {
        a3 = 0;
    } else {
        a2->sceneID = a0;
        if (a1) {
            strcpy(a2->sceneLayer, a1);
        }
        a3 = 1;
        currIdx = 0;
        v1 = a2;
        while (currIdx < a3) {
            i = 0;
            v2 = zSceneDependency::sceneDependencies;
            while (i < zSceneDependency::sceneDependencyCount) {
                if (v1->sceneID == v2->sceneID) {
                    t1 = a3;
                    if (t1 != 2) {
                        t2 = v2->baseScene.sceneID;
                        if (t1 > 0) {
                            v3 = a2;
                            hasIt = false;
                            for (int i3 = 0; i3 < t1; i3++) {
                                if (v3->sceneID == t2) {
                                    hasIt = true;
                                    break;
                                }
                                v3 = (zSceneDependency::SceneRecord *)((char *)v3 + 0x84);
                            }
                            if (!hasIt) {
                                a2[t1].sceneID = v2->baseScene.sceneID;
                                strcpy(a2[a3].sceneLayer, v2->baseScene.sceneLayer);
                                a3 = a3 + 1;
                            }
                            v4 = i + 1;
                            v5 = ((char *)v2 + 0x88);
                        } else {
                            if (!0) {
                                a2[t1].sceneID = v2->baseScene.sceneID;
                                strcpy(a2[a3].sceneLayer, v2->baseScene.sceneLayer);
                                a3 = a3 + 1;
                            }
                            v4 = i + 1;
                            v5 = ((char *)v2 + 0x88);
                        }
                    } else {
                        return;
                    }
                    v6 = v4;
                    v7 = v5;
                } else {
                    v6 = i + 1;
                    v7 = ((char *)v2 + 0x88);
                }
                i = v6;
                v2 = (DependencyEntry *)v7;
            }
            currIdx++;
            v1 = (zSceneDependency::SceneRecord *)((char *)v1 + 0x84);
        }
    }
}
#endif

// 0x801BB590, size 0x134, line 152
// TODO: void zSceneDependency::PrepareForUnload(unsigned int)
//   locals: int j; int i
