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

#ifdef NON_MATCHING
// 0x8011E740, size 0x134, line 175. Compiles, but does not match the original code.
void zNPCManager::SceneSetup() {
    int i = 0;
    zNPCGroupBase *curNPCGroup;
    unsigned int i_2;
    for (; i < this->numberOfAllNPCGroups; i++) {
        curNPCGroup = this->AllNPCGroups[i];
        curNPCGroup->Setup();
        i_2 = 0;
        while (i_2 < curNPCGroup->npcsNum) {
            i_2++;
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
#endif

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
    int i;
    int i_2;
    unsigned int i_3;
    unsigned int i_4;
    zNPCBase *t1;
    zNPCType **v1;
    zNPCGroupType **v3;
    Sext::NPCAsset *t2;
    zNPCType *v2;
    zNPCType *t3;
    zNPCGroupType *v4;
    zNPCGroupType *t4;
    i = 0;
    for (; i < this->numberOfAllNPCs; i++) {
        this->AllNPCs[i]->BaseDeactivate();
        t1 = this->AllNPCs[i];
        t1->quietKill = false;
        *(unsigned char *)((char *)t1 + 0x50) = (((((*(unsigned char *)((char *)t1 + 0x50) & 0xffffffbf) | ((t1->npcAsset->EnemyFlags & 0x1) << 6)) << 1) & 128) | (((*(unsigned char *)((char *)t1 + 0x50) & 0xffffffbf) | ((t1->npcAsset->EnemyFlags & 0x1) << 6)) & 0xffffff7f)) & -17;
        xVec3Copy(&t1->npcStatus.lastPos, (const xVec3 *)&t1->npcAsset->EntAsset.Pos);
        xVec3Copy(&t1->npcStatus.lastOrientation, (const xVec3 *)&t1->npcAsset->EntAsset.Orientation);
        t1->npcStatus.lastStatus = (eNPCStatus)0;
        t1->ResetAllComponents(&t1->npcStatus);
        if (t1->activated) {
            t1->BaseDeactivate();
        }
        ((VObj_1C_16_663C *)t1)->f16();
        t2 = this->AllNPCs[i]->npcAsset;
        this->NPCUpdateLODs[i].npcBase = this->AllNPCs[i];
        this->NPCUpdateLODs[i].lodType = (eNPCLODType)t2->LODType;
        if ((int)t2->LODType == 1) {
            this->NPCUpdateLODs[i].lodCylinder = (LODTypeCylinder *)&t2->LODAlwaysUpdate;
        }
    }
    i_2 = 0;
    for (; i_2 < this->numberOfAllNPCGroups; i_2++) {
        ((VObj_1C_4_663C *)this->AllNPCGroups[i_2])->f4();
    }
    i_3 = 0;
    v1 = zNPCRegistry::npcTypes;
    for (; i_3 < 31; i_3++, v1++) {
        t3 = *v1;
        if (t3) {
            v2 = t3;
        } else {
            v2 = &zNPCRegistry::npcDeafultType;
        }
        ((VObj_38_10_663C *)v2)->f10();
    }
    i_4 = 0;
    v3 = zNPCRegistry::npcGroupTypes;
    for (; i_4 < 3; i_4++, v3++) {
        t4 = *v3;
        if (t4) {
            v4 = t4;
        } else {
            v4 = &zNPCRegistry::npcGroupDefaultType;
        }
        ((VObj_10_8_663C *)v4)->f8();
    }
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

#ifdef NON_MATCHING
// 0x8011EDA0, size 0x114, line 289. Compiles, but does not match the original code.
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
#endif

#ifdef NON_MATCHING
// 0x8011EEC0, size 0x5AC, line 323. Compiles, but does not match the original code.
static inline int LoadBases_l1(int v2, zNPCType *v1) {
    int curNPCTypeCount;
    curNPCTypeCount = v1->npcTypeEnum;
    if (curNPCTypeCount == -1) {
        v2 = 0;
    } else {
        unsigned int t1 = v1->npcTID_ID;
        unsigned int t2 = v1->npcTID_Mask;
        int t3 = xSTAssetCountByTypeMask(t1, t2);
        v2 = t3;
    }
    return v2;
}
static inline int LoadBases_l2(int v5, zNPCGroupType *v4) {
    int curNPCGroupTypeCount;
    curNPCGroupTypeCount = v4->npcGroupTypeEnum;
    if (curNPCGroupTypeCount == -1) {
        v5 = 0;
    } else {
        unsigned int t4 = v4->npcGroupTID_ID;
        unsigned int t5 = v4->npcGroupTID_Mask;
        int t6 = xSTAssetCountByTypeMask(t4, t5);
        v5 = t6;
    }
    return v5;
}
static inline void LoadBases_l3(zNPCManager *self) {
    void *v7;
    if (self->numberOfAllNPCs > 0) {
        int t7 = self->numberOfAllNPCs << 2;
        void *t8 = xMemAlloc((Memory::GlobalHeapEnum)0, t7, 0, (eMemMgrTag)16);
        v7 = t8;
    } else {
        v7 = 0;
    }
    self->AllNPCs = (zNPCBase **)v7;
}
static inline void LoadBases_l4(zNPCManager *self) {
    void *v8;
    if (self->numberOfAllNPCGroups > 0) {
        v8 = xMemAlloc((Memory::GlobalHeapEnum)0, self->numberOfAllNPCGroups << 2, 0, (eMemMgrTag)16);
    } else {
        v8 = 0;
    }
    self->AllNPCGroups = (zNPCGroupBase **)v8;
}
static inline void LoadBases_l5(zNPCManager *self, unsigned int i_3, int curNPCNum) {
    eNPCType curNPCTypeEnum_2;
    if (self->numberOfNPCs[i_3] > 0) {
        curNPCTypeEnum_2 = (eNPCType)&self->AllNPCs[curNPCNum];
    } else {
        curNPCTypeEnum_2 = (eNPCType)0;
    }
    self->NPCs[i_3] = (zNPCBase **)curNPCTypeEnum_2;
}
static inline void LoadBases_l6(zNPCManager *self, unsigned int dynAssetSize, int v9, void *v10, zNPCType *curNPCType_2) {
    void *v11;
    void *v12;
    unsigned int t9 = dynAssetSize;
    int t10 = *(int *)((char *)self->AllNPCs + v9);
    if (((zNPCType *)v10)->npcTID_ID == 0x5baf00cb) {
        unsigned long long t11 = zCompLogicAnimViewer::FindCharacterAssetID();
        void *t12 = xSTFindAsset(t11, 0);
        ((zNPCType *)v10)->perceptionCreator = (unk::zCreatorI *)((zNPCType *)v10)->animSetType;
        ((zNPCType *)v10)->steeringCreator = (unk::zCreatorI *)((zNPCType *)v10)->npcTypeEnum;
        *(unsigned short *)((char *)(zNPCType *)v10 + 0x2c) = *(unsigned short *)((char *)(zNPCType *)v10 + 0xc);
        ((zNPCType *)v10)->combatCreator = (unk::zCreatorI *)0x49810300;
        if (t12) {
            v11 = t12;
        } else if (*(unsigned long long *)((char *)v10 + 0x128) != 0) {
            void *t13 = xSTFindAsset(*(unsigned long long *)((char *)v10 + 0x128), 0);
            v11 = t13;
        } else {
            v11 = 0;
        }
        if (v11) {
            eNPCType t14 = ((zNPCType *)v11)->npcTypeEnum;
            *(Sext::AnimationSet::eAnimSetType *)((char *)(zNPCType *)v10 + 0x84) = ((zNPCType *)v11)->animSetType;
            *(eNPCType *)((char *)(zNPCType *)v10 + 0x80) = t14;
        } else {
            *(int *)((char *)(zNPCType *)v10 + 0x84) = 0;
            *(int *)((char *)(zNPCType *)v10 + 0x80) = 0;
        }
    } else {
        ((zNPCType *)v10)->perceptionCreator = (unk::zCreatorI *)((zNPCType *)v10)->animSetType;
        ((zNPCType *)v10)->steeringCreator = (unk::zCreatorI *)((zNPCType *)v10)->npcTypeEnum;
        *(unsigned short *)((char *)(zNPCType *)v10 + 0x2c) = *(unsigned short *)((char *)(zNPCType *)v10 + 0xc);
        ((zNPCType *)v10)->combatCreator = (unk::zCreatorI *)0x49810300;
        if (0) {
            v12 = 0;
        } else if (*(unsigned long long *)((char *)v10 + 0x128) != 0) {
            void *t15 = xSTFindAsset(*(unsigned long long *)((char *)v10 + 0x128), 0);
            v12 = t15;
        } else {
            v12 = 0;
        }
        if (v12) {
            eNPCType t16 = ((zNPCType *)v12)->npcTypeEnum;
            *(Sext::AnimationSet::eAnimSetType *)((char *)(zNPCType *)v10 + 0x84) = ((zNPCType *)v12)->animSetType;
            *(eNPCType *)((char *)(zNPCType *)v10 + 0x80) = t16;
        } else {
            *(int *)((char *)(zNPCType *)v10 + 0x84) = 0;
            *(int *)((char *)(zNPCType *)v10 + 0x80) = 0;
        }
    }
    ((VObj_1C_3_FD47 *)t10)->f3(curNPCType_2, v10, t9);
}
static inline void LoadBases_l7(zNPCManager *self, int curNPCNum, int curNPCGroupNum) {
    eNPCGroupType curNPCGroupTypeEnum_2;
    if (*(int *)((char *)self + curNPCNum + 0x128) > 0) {
        curNPCGroupTypeEnum_2 = (eNPCGroupType)&self->AllNPCGroups[curNPCGroupNum];
    } else {
        curNPCGroupTypeEnum_2 = (eNPCGroupType)0;
    }
    *(eNPCGroupType *)((char *)self + curNPCNum + 0x134) = curNPCGroupTypeEnum_2;
}
static inline int LoadBases_l8(zNPCManager *self, int curNPCGroupNum, int i_5) {
    for (; i_5 < self->numberOfAllNPCs; i_5++, curNPCGroupNum += 4) {
        int t20 = *(int *)((char *)self->AllNPCs + curNPCGroupNum);
        if (*(int *)((char *)*(int *)((char *)t20 + 0x3c) + 0x1c)) {
            *(int *)((char *)t20 + 0x58) = ((VObj_0_0_4589 *)*(int *)((char *)*(int *)((char *)t20 + 0x3c) + 0x1c))->f0(&zNPCManager::factory);
        }
        ((VObj_1C_17_E8EA *)t20)->f17(t20 + 32);
        if (*(int *)((char *)*(int *)((char *)t20 + 0x3c) + 0x1c)) {
            int t21 = *(int *)((char *)t20 + 0x58) + 184;
            *(int *)t21 = t20;
            ((VObj_4_0_E8EA *)t21)->f0(t20 + 32);
        }
    }
    return curNPCGroupNum;
}
static inline void LoadBases_l9(zNPCManager *self, int i_6, int curNPCGroupNum) {
    for (; i_6 < self->numberOfAllNPCGroups; i_6++, curNPCGroupNum += 4) {
        ((VObj_1C_5_663C *)*(int *)((char *)self->AllNPCGroups + curNPCGroupNum))->f5();
    }
}
static inline void LoadBases_l10(zNPCManager *self, int i_7) {
    Sext::NPCAsset *t22 = self->AllNPCs[i_7]->npcAsset;
    self->NPCUpdateLODs[i_7].npcBase = self->AllNPCs[i_7];
    unsigned int t23 = t22->LODType;
    self->NPCUpdateLODs[i_7].lodType = (eNPCLODType)t23;
    if ((int)t23 == 1) {
        self->NPCUpdateLODs[i_7].lodCylinder = (LODTypeCylinder *)&t22->LODAlwaysUpdate;
    }
}
void zNPCManager::_LoadBases() {
    this->numberOfAllNPCs = 0;
    unsigned int i = 0;
    zNPCType *v1;
    int v2;
    char *v3;
    for (; i < 31; i++) {
        if (zNPCRegistry::npcTypes[i]) {
            v1 = zNPCRegistry::npcTypes[i];
        } else {
            v1 = &zNPCRegistry::npcDeafultType;
        }
        v2 = LoadBases_l1(v2, v1);
        v3 = ((char *)this + i * 4);
        *(int *)((char *)v3 + 0x28) = v2;
        this->numberOfAllNPCs += v2;
    }
    this->numberOfAllNPCGroups = 0;
    unsigned int i_2 = 0;
    zNPCGroupType *v4;
    int v5;
    char *v6;
    for (; i_2 < 3; i_2++) {
        if (zNPCRegistry::npcGroupTypes[i_2]) {
            v4 = zNPCRegistry::npcGroupTypes[i_2];
        } else {
            v4 = &zNPCRegistry::npcGroupDefaultType;
        }
        v5 = LoadBases_l2(v5, v4);
        v6 = ((char *)this + i_2 * 4);
        *(int *)((char *)v6 + 0x128) = v5;
        this->numberOfAllNPCGroups += v5;
    }
    LoadBases_l3(this);
    LoadBases_l4(this);
    this->NPCUpdateLODs = (zNPCUpdateLOD *)xMemAlloc((Memory::GlobalHeapEnum)0, this->numberOfAllNPCs * 12, 0, (eMemMgrTag)16);
    int curNPCNum = 0;
    unsigned int i_3 = 0;
    zNPCType *curNPCType_2;
    int j;
    int v9;
    void *v10;
    for (; i_3 < 31; i_3++) {
        curNPCType_2 = zNPCRegistry::npcTypes[i_3];
        curNPCType_2 = curNPCType_2 ? curNPCType_2 : &zNPCRegistry::npcDeafultType;
        LoadBases_l5(this, i_3, curNPCNum);
        j = 0;
        for (v9 = curNPCNum << 2; j < this->numberOfNPCs[i_3]; j++) {
            *(int *)((char *)this->AllNPCs + v9) = (int)curNPCType_2->allocateNPCFunction();
            unsigned int dynAssetSize;
            if (curNPCType_2->npcTypeEnum == -1) {
                v10 = 0;
            } else {
                v10 = xSTFindAssetByTypeMask(curNPCType_2->npcTID_ID, curNPCType_2->npcTID_Mask, j, &dynAssetSize);
            }
            if (v10) {
                LoadBases_l6(this, dynAssetSize, v9, v10, curNPCType_2);
                v9 += 4;
                curNPCNum++;
            }
        }
    }
    int curNPCGroupNum = 0;
    unsigned int i_4 = 0;
    curNPCNum = 0;
    zNPCGroupType *curNPCGroupType_2;
    int j_2;
    int v13;
    void *v14;
    for (; i_4 < 3; i_4++, curNPCNum += 4) {
        curNPCGroupType_2 = (zNPCGroupType *)*(int *)((char *)zNPCRegistry::npcGroupTypes + curNPCNum);
        curNPCGroupType_2 = curNPCGroupType_2 ? curNPCGroupType_2 : &zNPCRegistry::npcGroupDefaultType;
        LoadBases_l7(this, curNPCNum, curNPCGroupNum);
        j_2 = 0;
        for (v13 = curNPCGroupNum << 2; j_2 < *(int *)((char *)this + curNPCNum + 0x128); j_2++) {
            *(int *)((char *)this->AllNPCGroups + v13) = (int)curNPCGroupType_2->allocateNPCGroupFunction();
            unsigned int dynAssetSize_2;
            if (curNPCGroupType_2->npcGroupTypeEnum == -1) {
                v14 = 0;
            } else {
                unsigned int t17 = curNPCGroupType_2->npcGroupTID_ID;
                unsigned int t18 = curNPCGroupType_2->npcGroupTID_Mask;
                void *t19 = xSTFindAssetByTypeMask(t17, t18, j_2, &dynAssetSize_2);
                v14 = t19;
            }
            if (v14) {
                ((VObj_1C_2_0233 *)*(int *)((char *)this->AllNPCGroups + v13))->f2(curNPCGroupType_2, v14, dynAssetSize_2);
                v13 += 4;
                curNPCGroupNum++;
            }
        }
    }
    int i_5 = 0;
    curNPCGroupNum = 0;
    curNPCGroupNum = LoadBases_l8(this, curNPCGroupNum, i_5);
    int i_6 = 0;
    curNPCGroupNum = 0;
    LoadBases_l9(this, i_6, curNPCGroupNum);
    int i_7 = 0;
    for (; i_7 < this->numberOfAllNPCs; i_7++) {
        LoadBases_l10(this, i_7);
    }
}
#endif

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
