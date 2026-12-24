// 0x8011E290, size 0xC, line 77
zNPCManager *zNPCManager::Manager() {
    return &gNPCManager;
}

// 0x8011E2A0, size 0xDC, line 94
void zNPCManager::ModulePrepUse() {
    zNPCType **v1;
    zNPCGroupType **v4;
    unsigned int i;
    unsigned int t1;
    unsigned int v3;
    unsigned int t2;
    zNPCType *v2;
    zNPCGroupType *v5;
    *(int *)this = *(unsigned int *)this | 0x4c000000;
    i = 0;
    v1 = zNPCRegistry::npcTypes;
    do {
        if (*v1) {
            v2 = *v1;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        v2->InitTypeParameters();
        t1 = i + 1;
        i = t1;
        v1++;
    } while (i < 31);
    v3 = 0;
    v4 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v4) {
            v5 = *v4;
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        v5->InitTypeParameters();
        t2 = v3 + 1;
        v3 = t2;
        v4++;
    } while (v3 < 3);
    this->animTables = 0;
}

// 0x8011E3A0, size 0xBC, line 128
void zNPCManager::ScenePrepare() {
    zNPCType **v1;
    zNPCGroupType **v4;
    unsigned int i;
    unsigned int t1;
    unsigned int v3;
    unsigned int t2;
    zNPCType *v2;
    zNPCGroupType *v5;
    i = 0;
    v1 = zNPCRegistry::npcTypes;
    do {
        if (*v1) {
            v2 = *v1;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        v2->ScenePrepare();
        t1 = i + 1;
        i = t1;
        v1++;
    } while (i < 31);
    v3 = 0;
    v4 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v4) {
            v5 = *v4;
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        v5->ScenePrepare();
        t2 = v3 + 1;
        v3 = t2;
        v4++;
    } while (v3 < 3);
}

// 0x8011E470, size 0xBC, line 139
void zNPCManager::SceneFinish() {
    zNPCType **v1;
    zNPCGroupType **v4;
    unsigned int i;
    unsigned int t1;
    unsigned int v3;
    unsigned int t2;
    zNPCType *v2;
    zNPCGroupType *v5;
    i = 0;
    v1 = zNPCRegistry::npcTypes;
    do {
        if (*v1) {
            v2 = *v1;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        v2->SceneFinish();
        t1 = i + 1;
        i = t1;
        v1++;
    } while (i < 31);
    v3 = 0;
    v4 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v4) {
            v5 = *v4;
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        v5->SceneFinish();
        t2 = v3 + 1;
        v3 = t2;
        v4++;
    } while (v3 < 3);
}

// 0x8011E550, size 0xE8, line 150
void zNPCManager::SceneInit() {
    zNPCType **v1;
    zNPCGroupType **v4;
    unsigned int i;
    unsigned int t1;
    unsigned int v3;
    unsigned int t2;
    zNPCType *v2;
    zNPCGroupType *v5;
    zNPCManager::factory.Initialize(xMemAlloc((Memory::GlobalHeapEnum)0, 0x100000, 0, (eMemMgrTag)16), 0x100000, 0);
    i = 0;
    v1 = zNPCRegistry::npcTypes;
    do {
        if (*v1) {
            v2 = *v1;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        v2->SceneInit();
        t1 = i + 1;
        i = t1;
        v1++;
    } while (i < 31);
    v3 = 0;
    v4 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v4) {
            v5 = *v4;
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        v5->SceneInit();
        t2 = v3 + 1;
        v3 = t2;
        v4++;
    } while (v3 < 3);
}

// 0x8011E660, size 0xBC, line 164
void zNPCManager::ScenePostInit() {
    zNPCType **v1;
    zNPCGroupType **v4;
    unsigned int i;
    unsigned int t1;
    unsigned int v3;
    unsigned int t2;
    zNPCType *v2;
    zNPCGroupType *v5;
    i = 0;
    v1 = zNPCRegistry::npcTypes;
    do {
        if (*v1) {
            v2 = *v1;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        v2->ScenePostInit();
        t1 = i + 1;
        i = t1;
        v1++;
    } while (i < 31);
    v3 = 0;
    v4 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v4) {
            v5 = *v4;
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        v5->ScenePostInit();
        t2 = v3 + 1;
        v3 = t2;
        v4++;
    } while (v3 < 3);
}

// 0x8011E740, size 0x134, line 175
void zNPCManager::SceneSetup() {
    int i = 0;
    zNPCGroupBase *curNPCGroup;
    unsigned int i_2;
    for (; i < this->numberOfAllNPCGroups; i++) {
        curNPCGroup = this->AllNPCGroups[i];
        curNPCGroup->Setup();
        for (i_2 = 0; i_2 < curNPCGroup->npcsNum; i_2++) {
            curNPCGroup->npcs[i_2]->parentGroup = curNPCGroup;
        }
    }
    unsigned int i_3 = 0;
    zNPCType *v1;
    for (; i_3 < 31; i_3++) {
        if (zNPCRegistry::npcTypes[i_3]) {
            v1 = zNPCRegistry::npcTypes[i_3];
        } else {
            v1 = &zNPCRegistry::npcDeafultType;
        }
        v1->SceneSetup();
    }
    unsigned int i_4 = 0;
    zNPCGroupType *v2;
    for (; i_4 < 3; i_4++) {
        if (zNPCRegistry::npcGroupTypes[i_4]) {
            v2 = zNPCRegistry::npcGroupTypes[i_4];
        } else {
            v2 = &zNPCRegistry::npcGroupDefaultType;
        }
        v2->SceneSetup();
    }
}

// 0x8011E8A0, size 0xBC, line 214
void zNPCManager::ScenePostSetup() {
    zNPCType **v1;
    zNPCGroupType **v4;
    unsigned int i;
    unsigned int t1;
    unsigned int v3;
    unsigned int t2;
    zNPCType *v2;
    zNPCGroupType *v5;
    i = 0;
    v1 = zNPCRegistry::npcTypes;
    do {
        if (*v1) {
            v2 = *v1;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        v2->ScenePostSetup();
        t1 = i + 1;
        i = t1;
        v1++;
    } while (i < 31);
    v3 = 0;
    v4 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v4) {
            v5 = *v4;
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        v5->ScenePostSetup();
        t2 = v3 + 1;
        v3 = t2;
        v4++;
    } while (v3 < 3);
}

#ifdef NON_MATCHING
// 0x8011E980, size 0x1F4, line 225. Compiles, but does not match the original code.
void zNPCManager::SceneReset() {
int d__ __attribute__((aligned(16))); (void)d__;
    int v2;
    int v1;
    int i;
    int v4;
    unsigned int v6;
    unsigned int t11;
    unsigned int v9;
    unsigned int t12;
    int t1;
    int v3;
    zNPCType **v5;
    zNPCGroupType **v8;
    int t2;
    int t3;
    float t4;
    float t5;
    float t6;
    float t7;
    zNPCUpdateLOD *t8;
    int t9;
    int t10;
    zNPCType *v7;
    zNPCGroupType *v10;
    i = 0;
    v1 = 0;
    v2 = 0;
    while (i < this->numberOfAllNPCs) {
        ((zNPCBase *)*(int *)((char *)this->AllNPCs + v2))->BaseDeactivate();
        t1 = *(int *)((char *)this->AllNPCs + v2);
        t2 = t1 + 32;
        *(unsigned char *)((char *)t1 + 0x51) = *(unsigned char *)((char *)t1 + 0x51) & -129;
        *(unsigned char *)((char *)t1 + 0x50) = (((((*(unsigned char *)((char *)t1 + 0x50) & 0xffffffbf) | ((*(int *)((char *)*(int *)((char *)t1 + 0x40) + 0x158) & 0x1) << 6)) << 1) & 128) | (((*(unsigned char *)((char *)t1 + 0x50) & 0xffffffbf) | ((*(int *)((char *)*(int *)((char *)t1 + 0x40) + 0x158) & 0x1) << 6)) & 0xffffff7f)) & -17;
        t3 = *(int *)((char *)t1 + 0x40);
        t4 = *(float *)((char *)t3 + 0x54);
        t5 = *(float *)((char *)t3 + 0x50);
        *(float *)((char *)t1 + 0x20) = *(float *)((char *)t3 + 0x4c);
        *(float *)((char *)t1 + 0x24) = t5;
        *(float *)((char *)t1 + 0x28) = t4;
        t6 = *(float *)((char *)t3 + 0x48);
        t7 = *(float *)((char *)t3 + 0x44);
        *(float *)((char *)t1 + 0x2c) = *(float *)((char *)t3 + 0x40);
        *(float *)((char *)t1 + 0x30) = t7;
        *(float *)((char *)t1 + 0x34) = t6;
        *(int *)((char *)t1 + 0x38) = 0;
        ((zNPCBase *)t1)->ResetAllComponents((const zNPCStatus *)t2);
        if ((*(unsigned char *)((char *)t1 + 0x50) >> 5) & 1) {
            ((zNPCBase *)t1)->BaseDeactivate();
        }
        ((VObj_1C_16_663C *)t1)->f16();
        t8 = this->NPCUpdateLODs;
        t9 = *(int *)((char *)*(int *)((char *)this->AllNPCs + v2) + 0x40);
        *(int *)((char *)t8 + v1 + 0x8) = *(int *)((char *)this->AllNPCs + v2);
        t10 = *(int *)((char *)t9 + 0x170);
        *(int *)((char *)t8 + v1) = t10;
        if (t10 == 1) {
            *(int *)((char *)t8 + v1 + 0x4) = t9 + 372;
        }
        i++;
        v1 += 12;
        v2 += 4;
    }
    v3 = 0;
    v4 = 0;
    while (v4 < this->numberOfAllNPCGroups) {
        ((VObj_1C_4_663C *)*(int *)((char *)this->AllNPCGroups + v3))->f4();
        v3 += 4;
        v4++;
    }
    v5 = zNPCRegistry::npcTypes;
    v6 = 0;
    do {
        if (*v5) {
            v7 = *v5;
        } else {
            v7 = &zNPCRegistry::npcDeafultType;
        }
        v7->SceneReset();
        t11 = v6 + 1;
        v5++;
        v6 = t11;
    } while (v6 < 31);
    v8 = zNPCRegistry::npcGroupTypes;
    v9 = 0;
    do {
        if (*v8) {
            v10 = *v8;
        } else {
            v10 = &zNPCRegistry::npcGroupDefaultType;
        }
        v10->SceneReset();
        t12 = v9 + 1;
        v8++;
        v9 = t12;
    } while (v9 < 3);
}
#endif

// 0x8011EBB0, size 0x1C0, line 249
void zNPCManager::SceneExit() {
    int t1;
    int t2;
    int i;
    int v5;
    zNPCType **v7;
    zNPCGroupType **v10;
    int v3;
    long v1;
    int v2;
    unsigned int v6;
    int v4;
    unsigned int t3;
    unsigned int v9;
    zNPCType *v8;
    unsigned int t4;
    zNPCGroupType *v11;
    i = 0;
    v1 = 0;
    while (i < this->numberOfAllNPCs) {
        ((zNPCBase *)*(int *)((char *)this->AllNPCs + v1))->BaseDeactivate();
        v1 += 4;
        i++;
    }
    v2 = 0;
    v3 = 0;
    while (v2 < this->numberOfAllNPCs) {
        t1 = *(int *)((char *)this->AllNPCs + v3);
        ((VObj_1C_20_E8EA *)t1)->f20(t1 + 32);
        if (*(int *)((char *)*(int *)((char *)t1 + 0x3c) + 0x1c) && *(int *)((char *)t1 + 0x58)) {
            t2 = *(int *)((char *)t1 + 0x58) + 184;
            if (*(int *)((char *)*(int *)((char *)t1 + 0x58) + 0xb8)) {
                ((VObj_4_1_E8EA *)t2)->f1(t1 + 32);
                *(int *)t2 = 0;
            }
            zNPCManager::factory.DeallocMem((void *)*(int *)((char *)t1 + 0x58));
            *(int *)((char *)t1 + 0x58) = 0;
        }
        v3 += 4;
        v2++;
    }
    v4 = 0;
    v5 = 0;
    while (v4 < this->numberOfAllNPCGroups) {
        ((VObj_1C_6_663C *)*(int *)((char *)this->AllNPCGroups + v5))->f6();
        v5 += 4;
        v4++;
    }
    v6 = 0;
    v7 = zNPCRegistry::npcTypes;
    do {
        if (*v7) {
            v8 = *v7;
        } else {
            v8 = &zNPCRegistry::npcDeafultType;
        }
        v8->SceneExit();
        t3 = v6 + 1;
        v6 = t3;
        v7++;
    } while (v6 < 31);
    v9 = 0;
    v10 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v10) {
            v11 = *v10;
        } else {
            v11 = &zNPCRegistry::npcGroupDefaultType;
        }
        v11->SceneExit();
        t4 = v9 + 1;
        v9 = t4;
        v10++;
    } while (v9 < 3);
    zNPCManager::factory.Deinitialize();
}

zNPCType zNPCRegistry::npcDeafultType;

// 0x8011EDA0, size 0x114, line 289
#pragma opt_strength_reduction off
int zNPCManager::_FindNumberOfBases() {
    this->numberOfAllNPCs = 0;
    unsigned int i = 0;
    int curNPCTypeCount;
    zNPCType *v1;
    int v2;
    char *v3;
    for (; i < 31; i++) {
        if (zNPCRegistry::npcTypes[i]) {
            v1 = zNPCRegistry::npcTypes[i];
        } else {
            v1 = &zNPCRegistry::npcDeafultType;
        }
        curNPCTypeCount = v1->npcTypeEnum;
        if (curNPCTypeCount == -1) {
            v2 = 0;
        } else {
            unsigned int t1 = v1->npcTID_ID;
            unsigned int t2 = v1->npcTID_Mask;
            int t3 = xSTAssetCountByTypeMask(t1, t2);
            v2 = t3;
        }
        v3 = ((char *)this + i * 4);
        *(int *)((char *)v3 + 0x28) = v2;
        this->numberOfAllNPCs += v2;
    }
    this->numberOfAllNPCGroups = 0;
    unsigned int i_2 = 0;
    int curNPCGroupTypeCount;
    int v4;
    zNPCGroupType *v5;
    int v6;
    char *v7;
    for (; i_2 < 3; i_2++) {
        if (zNPCRegistry::npcGroupTypes[i_2]) {
            v5 = zNPCRegistry::npcGroupTypes[i_2];
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        curNPCGroupTypeCount = v5->npcGroupTypeEnum;
        if (curNPCGroupTypeCount == -1) {
            v6 = 0;
        } else {
            unsigned int t4 = v5->npcGroupTID_ID;
            unsigned int t5 = v5->npcGroupTID_Mask;
            int t6 = xSTAssetCountByTypeMask(t4, t5);
            v6 = t6;
        }
        v7 = ((char *)this + i_2 * 4);
        *(int *)((char *)v7 + 0x128) = v6;
        int t7 = this->numberOfAllNPCGroups;
        this->numberOfAllNPCGroups += v6;
        v4 = this->numberOfAllNPCGroups;
    }
    return this->numberOfAllNPCs + v4;
}
#pragma opt_strength_reduction reset

#ifdef NON_MATCHING
// 0x8011EEC0, size 0x5AC, line 323. Compiles, but does not match the original code.
void zNPCManager::_LoadBases() {
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned int tmp1;
    unsigned int dynAssetSize;
    int t21;
    int v27;
    unsigned int t20;
    void *v13;
    void *t19;
    int v26;
    int v29;
    int curNPCNum;
    int v12;
    int v19;
    int v22;
    zNPCGroupType *curNPCGroupType;
    int v23;
    unsigned int i;
    unsigned int t4;
    zNPCType *curNPCType;
    int v10;
    unsigned int v21;
    unsigned int t34;
    int v32;
    int curNPCGroupNum;
    int j;
    int v20;
    int v25;
    int v30;
    int v31;
    int v34;
    int v9;
    int t35;
    int v4;
    int v11;
    int v18;
    int v33;
    int v2;
    int v3;
    int t1;
    int t2;
    int t3;
    int v5;
    int v6;
    int t5;
    int t6;
    int t7;
    void *v7;
    int t8;
    void *t9;
    int t12;
    void *v8;
    int t13;
    void *t14;
    int t15;
    int t16;
    xDynAsset *dynAsset;
    int t17;
    int t18;
    unsigned long long t22;
    void *t23;
    eNPCType t24;
    void *v15;
    void *v14;
    void *t25;
    eNPCType t27;
    eNPCType t28;
    void *v17;
    void *v16;
    void *t29;
    eNPCType t30;
    zNPCGroupBase **v24;
    void *v28;
    int t31;
    int t32;
    void *t33;
    int t36;
    int t37;
    int t38;
    int v35;
    int v36;
    int v37;
    zNPCUpdateLOD *t39;
    int t40;
    int t41;
    this->numberOfAllNPCs = 0;
    curNPCGroupNum = 0;
    i = 0;
    do {
        if (*(int *)((char *)zNPCRegistry::npcTypes + curNPCGroupNum)) {
            v2 = *(int *)((char *)zNPCRegistry::npcTypes + curNPCGroupNum);
        } else {
            v2 = (int)&zNPCRegistry::npcDeafultType;
        }
        if (*(int *)v2 == -1) {
            v3 = 0;
        } else {
            t1 = *(int *)((char *)v2 + 0x10);
            t2 = *(int *)((char *)v2 + 0x14);
            t3 = xSTAssetCountByTypeMask(t1, t2);
            v3 = t3;
        }
        t4 = i + 1;
        *(int *)((char *)this + curNPCGroupNum + 0x28) = v3;
        this->numberOfAllNPCs = this->numberOfAllNPCs + v3;
        curNPCGroupNum += 4;
        i = t4;
    } while (i < 31);
    this->numberOfAllNPCGroups = 0;
    v4 = 0;
    curNPCType = 0;
    do {
        if (*(int *)((char *)zNPCRegistry::npcGroupTypes + v4)) {
            v5 = *(int *)((char *)zNPCRegistry::npcGroupTypes + v4);
        } else {
            v5 = (int)&zNPCRegistry::npcGroupDefaultType;
        }
        if (*(int *)v5 == -1) {
            v6 = 0;
        } else {
            t5 = *(int *)((char *)v5 + 0x8);
            t6 = *(int *)((char *)v5 + 0xc);
            t7 = xSTAssetCountByTypeMask(t5, t6);
            v6 = t7;
        }
        *(int *)((char *)this + v4 + 0x128) = v6;
        this->numberOfAllNPCGroups = this->numberOfAllNPCGroups + v6;
        v4 += 4;
        curNPCType = (zNPCType *)((char *)curNPCType + 0x1);
    } while (((char *)curNPCType + 0x1) < (void *)3);
    if (this->numberOfAllNPCs > 0) {
        t8 = this->numberOfAllNPCs << 2;
        t9 = xMemAlloc((Memory::GlobalHeapEnum)0, t8, 0, (eMemMgrTag)16);
        v7 = t9;
    } else {
        v7 = 0;
    }
    t12 = this->numberOfAllNPCGroups;
    this->AllNPCs = (zNPCBase **)v7;
    if (t12 > 0) {
        t13 = t12 << 2;
        t14 = xMemAlloc((Memory::GlobalHeapEnum)0, t13, 0, (eMemMgrTag)16);
        v8 = t14;
    } else {
        v8 = 0;
    }
    t15 = this->numberOfAllNPCs;
    this->AllNPCGroups = (zNPCGroupBase **)v8;
    t16 = t15 * 12;
    this->NPCUpdateLODs = (zNPCUpdateLOD *)xMemAlloc((Memory::GlobalHeapEnum)0, t16, 0, (eMemMgrTag)16);
    v9 = 0;
    curNPCGroupType = 0;
    curNPCNum = 0;
    do {
        if (*(int *)((char *)zNPCRegistry::npcTypes + v9)) {
            v10 = *(int *)((char *)zNPCRegistry::npcTypes + v9);
        } else {
            v10 = (int)&zNPCRegistry::npcDeafultType;
        }
        if (*(int *)((char *)this + v9 + 0x28) > 0) {
            dynAsset = (xDynAsset *)&this->AllNPCs[curNPCNum];
        } else {
            dynAsset = 0;
        }
        *(xDynAsset **)((char *)this + v9 + 0xa4) = dynAsset;
        v11 = curNPCNum << 2;
        j = 0;
        v12 = curNPCNum;
        while (j < *(int *)((char *)this + v9 + 0x28)) {
            *(int *)((char *)this->AllNPCs + v11) = ((int (*)())*(int *)((char *)v10 + 0xc))();
            if (*(int *)v10 == -1) {
                v13 = 0;
            } else {
                t17 = *(int *)((char *)v10 + 0x10);
                t18 = *(int *)((char *)v10 + 0x14);
                t19 = xSTFindAssetByTypeMask(t17, t18, j, &dynAssetSize);
                v13 = t19;
            }
            if (v13) {
                t20 = dynAssetSize;
                t21 = *(int *)((char *)this->AllNPCs + v11);
                if (((zNPCType *)v13)->npcTID_ID == 0x5baf00cb) {
                    t22 = zCompLogicAnimViewer::FindCharacterAssetID();
                    t23 = xSTFindAsset(t22, 0);
                    t24 = ((zNPCType *)v13)->npcTypeEnum;
                    ((zNPCType *)v13)->perceptionCreator = (unk::zCreatorI *)((zNPCType *)v13)->animSetType;
                    ((zNPCType *)v13)->steeringCreator = (unk::zCreatorI *)t24;
                    *(unsigned short *)((char *)(zNPCType *)v13 + 0x2c) = *(unsigned short *)((char *)(zNPCType *)v13 + 0xc);
                    ((zNPCType *)v13)->combatCreator = (unk::zCreatorI *)0x49810300;
                    if (t23) {
                        v15 = t23;
                    } else {
                        if (*(unsigned long long *)((char *)v13 + 0x128) != 0) {
                            t25 = xSTFindAsset(*(unsigned long long *)((char *)v13 + 0x128), 0);
                            v14 = t25;
                        } else {
                            v14 = 0;
                        }
                        v15 = v14;
                    }
                    if (v15) {
                        t27 = ((zNPCType *)v15)->npcTypeEnum;
                        *(Sext::AnimationSet::eAnimSetType *)((char *)(zNPCType *)v13 + 0x84) = ((zNPCType *)v15)->animSetType;
                        *(eNPCType *)((char *)(zNPCType *)v13 + 0x80) = t27;
                    } else {
                        *(int *)((char *)(zNPCType *)v13 + 0x84) = 0;
                        *(int *)((char *)(zNPCType *)v13 + 0x80) = 0;
                    }
                } else {
                    t28 = ((zNPCType *)v13)->npcTypeEnum;
                    ((zNPCType *)v13)->perceptionCreator = (unk::zCreatorI *)((zNPCType *)v13)->animSetType;
                    ((zNPCType *)v13)->steeringCreator = (unk::zCreatorI *)t28;
                    *(unsigned short *)((char *)(zNPCType *)v13 + 0x2c) = *(unsigned short *)((char *)(zNPCType *)v13 + 0xc);
                    ((zNPCType *)v13)->combatCreator = (unk::zCreatorI *)0x49810300;
                    if (0) {
                        v17 = 0;
                    } else {
                        if (*(unsigned long long *)((char *)v13 + 0x128) != 0) {
                            t29 = xSTFindAsset(*(unsigned long long *)((char *)v13 + 0x128), 0);
                            v16 = t29;
                        } else {
                            v16 = 0;
                        }
                        v17 = v16;
                    }
                    if (v17) {
                        t30 = ((zNPCType *)v17)->npcTypeEnum;
                        *(Sext::AnimationSet::eAnimSetType *)((char *)(zNPCType *)v13 + 0x84) = ((zNPCType *)v17)->animSetType;
                        *(eNPCType *)((char *)(zNPCType *)v13 + 0x80) = t30;
                    } else {
                        *(int *)((char *)(zNPCType *)v13 + 0x84) = 0;
                        *(int *)((char *)(zNPCType *)v13 + 0x80) = 0;
                    }
                }
                ((VObj_1C_3_E012 *)t21)->f3(v10, v13, t20);
                v18 = v11 + 4;
                v19 = v12 + 1;
            } else {
                v18 = v11;
                v19 = v12;
            }
            v11 = v18;
            j++;
            v12 = v19;
        }
        v9 += 4;
        curNPCGroupType = (zNPCGroupType *)((char *)curNPCGroupType + 0x1);
        curNPCNum = v12;
    } while (((char *)curNPCGroupType + 0x1) < (void *)31);
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        if (*(int *)((char *)zNPCRegistry::npcGroupTypes + v22)) {
            v23 = *(int *)((char *)zNPCRegistry::npcGroupTypes + v22);
        } else {
            v23 = (int)&zNPCRegistry::npcGroupDefaultType;
        }
        if (*(int *)((char *)this + v22 + 0x128) > 0) {
            v24 = &this->AllNPCGroups[v20];
        } else {
            v24 = 0;
        }
        *(zNPCGroupBase ***)((char *)this + v22 + 0x134) = v24;
        v25 = v20;
        v26 = v20 << 2;
        v27 = 0;
        while (v27 < *(int *)((char *)this + v22 + 0x128)) {
            *(int *)((char *)this->AllNPCGroups + v26) = ((int (*)())*(int *)((char *)v23 + 0x4))();
            if (*(int *)v23 == -1) {
                v28 = 0;
            } else {
                t31 = *(int *)((char *)v23 + 0x8);
                t32 = *(int *)((char *)v23 + 0xc);
                t33 = xSTFindAssetByTypeMask(t31, t32, v27, &tmp1);
                v28 = t33;
            }
            if (v28) {
                ((VObj_1C_2_E012 *)*(int *)((char *)this->AllNPCGroups + v26))->f2(v23, v28, tmp1);
                v29 = v26 + 4;
                v30 = v25 + 1;
            } else {
                v29 = v26;
                v30 = v25;
            }
            v25 = v30;
            v26 = v29;
            v27++;
        }
        t34 = v21 + 1;
        v20 = v25;
        v21 = t34;
        v22 += 4;
    } while (v21 < 3);
    v31 = 0;
    v32 = 0;
    while (v32 < this->numberOfAllNPCs) {
        t35 = *(int *)((char *)this->AllNPCs + v31);
        t36 = *(int *)((char *)*(int *)((char *)t35 + 0x3c) + 0x1c);
        if (t36) {
            *(int *)((char *)t35 + 0x58) = ((VObj_0_0_4589 *)t36)->f0(&zNPCManager::factory);
        }
        ((VObj_1C_17_E8EA *)t35)->f17(t35 + 32);
        if (*(int *)((char *)*(int *)((char *)t35 + 0x3c) + 0x1c)) {
            t37 = t35 + 32;
            t38 = *(int *)((char *)t35 + 0x58) + 184;
            *(int *)t38 = t35;
            ((VObj_4_0_E8EA *)t38)->f0(t37);
        }
        v31 += 4;
        v32++;
    }
    v33 = 0;
    v34 = 0;
    while (v33 < this->numberOfAllNPCGroups) {
        ((VObj_1C_5_663C *)*(int *)((char *)this->AllNPCGroups + v34))->f5();
        v33++;
        v34 += 4;
    }
    v35 = 0;
    v36 = 0;
    v37 = 0;
    while (v37 < this->numberOfAllNPCs) {
        t39 = this->NPCUpdateLODs;
        t40 = *(int *)((char *)*(int *)((char *)this->AllNPCs + v36) + 0x40);
        *(int *)((char *)t39 + v35 + 0x8) = *(int *)((char *)this->AllNPCs + v36);
        t41 = *(int *)((char *)t40 + 0x170);
        *(int *)((char *)t39 + v35) = t41;
        if (t41 == 1) {
            *(int *)((char *)t39 + v35 + 0x4) = t40 + 372;
        }
        v35 += 12;
        v36 += 4;
        v37++;
    }
}
#endif

zNPCGroupType *zNPCRegistry::npcGroupTypes[3];
zNPCGroupType zNPCRegistry::npcGroupDefaultType;
Type__v2 npcTypeAnimViewer;
zNPCRegistry npcTypeAnimViewerReg;
char zz_bss_24a09;
char zz_bss_24a0a;
char zz_bss_24a0b;
Type__v3 npcTypeSwarmMean;
zNPCRegistry npcTypeSwarmMeanReg;
char zz_bss_24a49;
char zz_bss_24a4a;
char zz_bss_24a4b;
Type__v4 npcTypeEve;
zNPCRegistry npcTypeEveReg;
char zz_bss_24a89;
char zz_bss_24a8a;
char zz_bss_24a8b;
Type__v5 npcTypeAxiomHuman;
zNPCRegistry npcTypeAxiomHumanReg;
char zz_bss_24ac9;
char zz_bss_24aca;
char zz_bss_24acb;
Type__v6 npcTypeCharger;
zNPCRegistry npcTypeChargerReg;
char zz_bss_24b09;
char zz_bss_24b0a;
char zz_bss_24b0b;
Type__v7 npcTypePuppet;
zNPCRegistry npcTypePuppetReg;
char zz_bss_24b49;
char zz_bss_24b4a;
char zz_bss_24b4b;
Type__v8 npcTypeSteward;
zNPCRegistry npcTypeStewardReg;
char zz_bss_24b89;
char zz_bss_24b8a;
char zz_bss_24b8b;
Type__v9 npcTypeTrapProjectile;
zNPCRegistry npcTypeTrapProjectileReg;
char zz_bss_24bc9;
char zz_bss_24bca;
char zz_bss_24bcb;
Type__v10 npcTypeMowbot;
zNPCRegistry npcTypeMowbotReg;
char zz_bss_24c09;
char zz_bss_24c0a;
char zz_bss_24c0b;
zNPCGroupType npcTypeCentipede;
zNPCRegistry npcTypeCentipedeReg;
char zz_bss_24c21;
char zz_bss_24c22;
char zz_bss_24c23;
zNPCGroupType npcTypeCircle;
zNPCRegistry npcTypeCircleReg;
char zz_bss_24c39;
char zz_bss_24c3a;
char zz_bss_24c3b;
zNPCGroupType npcTypeSpaceInvaders;
zNPCRegistry npcTypeSpaceInvadersReg;
char zz_bss_24c51;
char zz_bss_24c52;
char zz_bss_24c53;
zNPCStateResult zNPCStateResult::NotDone;

// 0x8011F480, size 0xE4, line 452
void zNPCManager::_RegisterBases(zScene *a0, int *a1) {
    int i = 0;
    while (i < this->numberOfAllNPCs) {
        zSceneSet(this->AllNPCs[i], *a1);
        zSceneObjHashtableAdd(this->AllNPCs[i]->id, this->AllNPCs[i]);
        *a1 = *a1 + 1;
        i++;
    }
    int v1 = 0;
    while (v1 < this->numberOfAllNPCGroups) {
        zSceneSet(this->AllNPCGroups[v1], *a1);
        zSceneObjHashtableAdd(this->AllNPCGroups[v1]->id, this->AllNPCGroups[v1]);
        *a1 = *a1 + 1;
        v1++;
    }
}

// 0x8011F570, size 0x74, line 501
void zNPCManager::_EventByNPCType(xBase *a0, eNPCType a1, unsigned int a2, Sext::EventAny *a3) {
    int t2 = this->numberOfNPCs[a1];
    zNPCBase **t3 = this->NPCs[a1];
    int i = 0;
    while (i < t2) {
        zEntEvent(a0, 0, t3[i], a2, a3, (ForceEvent)1);
        i++;
    }
}

#ifdef NON_MATCHING
// 0x8011F5F0, size 0xBC, line 537. Compiles, but does not match the original code.
bool zNPCManager::_IsNPCInsideCylinderByType(eNPCType a0, xVec3 *a1, float a2, float a3, float a4) {
    int numNPCs = this->numberOfNPCs[a0];
    zNPCBase **v1 = this->NPCs[a0];
    for (int i1 = 0; i1 < numNPCs; i1++) {
        if ((*v1)->npcEntity && a1->Distance2XZ((*v1)->npcEntity->frame->mat.pos) < a2 * a2) {
            float npcDistY = (*v1)->npcEntity->frame->mat.pos.y - a1->y;
            if (npcDistY < a3 && npcDistY > -a4) {
                return true;
            }
        }
        v1++;
    }
    return false;
}
#endif

// 0x8011F6B0, size 0x8, line 567
unsigned int sAnimationErrorStateCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x8011F6C0, size 0x1B0, line 574
xAnimTable *zNPCManager::_CreateAnimTable(Sext::AnimationSet::eAnimSetType a0, unsigned long long animSetID) {
    zNPCType *v3;
    xAnimTable *table;
    int v1;
    zNPCType *v2;
    zNPCType *t1;
    void *t2;
    for (v1 = 0; v1 < 31; v1++) {
        t1 = zNPCRegistry::npcTypes[v1];
        if (t1) {
            v2 = t1;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        if (a0 == v2->animSetType) {
            if (zNPCRegistry::npcTypes[v1]) {
                v3 = zNPCRegistry::npcTypes[v1];
                goto lab10_1;
            }
            v3 = &zNPCRegistry::npcDeafultType;
            goto lab10_1;
        }
    }
    v3 = 0;
    lab10_1:;
    table = xAnimTableNew("NPC", 0, 0, 0);
    if (v3) {
        v3->CreateAnimTable(table);
    }
    xAnimTableNewState(table, "ERROR", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewTransition(table, "*", "ERROR", 0, 0, sAnimationErrorStateCB, 16, 0, 0.0f, 0.0f, 0, 0, 0.1f, 0);
    t2 = Memory::AllocGlobalHeap(8, (Memory::GlobalHeapEnum)0, (eMemMgrTag)6, false);
    ((xAnimTable *)t2)->Name = (char *)(unsigned int)animSetID;
    ((xAnimTable *)t2)->Next = (xAnimTable *)(unsigned int)(animSetID >> 32);
    table->UserContext = t2;
    table->Next = this->animTables;
    this->animTables = table;
    return table;
}

// 0x8011F880, size 0x4, line 596
void zNPCManager::_DestroyAnimTable(Sext::AnimationSet::eAnimSetType a0, unsigned long long a1) {
    this->_RemoveAnimTable(a1);
}

// 0x8011F890, size 0xAC, line 634
bool zNPCManager::_RemoveAnimTable(unsigned long long a0) {
    xAnimTable *prevTable = 0;
    xAnimTable *curTable = this->animTables;
    while (curTable) {
        if (curTable->UserContext && !(*(unsigned long long *)curTable->UserContext != a0)) {
            __dl__FPv(curTable->UserContext);
            curTable->UserContext = 0;
            if (prevTable) {
                prevTable->Next = curTable->Next;
            } else {
                this->animTables = curTable->Next;
            }
            return true;
        }
        prevTable = curTable;
        curTable = curTable->Next;
    }
    return false;
}

// 0x8011F940, size 0x5B8, line 693
// TODO: void zNPCManager::Timestep(float)
//   locals: int i; zNPCUpdateLODResult lodResult
