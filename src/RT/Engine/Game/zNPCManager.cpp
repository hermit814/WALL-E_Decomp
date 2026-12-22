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
    int i;
    zNPCType **v2;
    zNPCGroupType **v5;
    zNPCGroupBase *t1;
    zNPCGroupBase *curNPCGroup;
    void *t2;
    unsigned int v4;
    unsigned int t3;
    unsigned int v1;
    zNPCType *v3;
    zNPCGroupType *v6;
    i = 0;
    while (i < this->numberOfAllNPCGroups) {
        t1 = this->AllNPCGroups[i];
        t1->Setup();
        v1 = 0;
        while (v1 < t1->npcsNum) {
            t1->npcs[v1]->parentGroup = t1;
            v1++;
        }
        i++;
    }
    curNPCGroup = 0;
    v2 = zNPCRegistry::npcTypes;
    do {
        if (*v2) {
            v3 = *v2;
        } else {
            v3 = &zNPCRegistry::npcDeafultType;
        }
        v3->SceneSetup();
        t2 = ((char *)curNPCGroup + 0x1);
        curNPCGroup = (zNPCGroupBase *)t2;
        v2++;
    } while (t2 < (void *)31);
    v4 = 0;
    v5 = zNPCRegistry::npcGroupTypes;
    do {
        if (*v5) {
            v6 = *v5;
        } else {
            v6 = &zNPCRegistry::npcGroupDefaultType;
        }
        v6->SceneSetup();
        t3 = v4 + 1;
        v4 = t3;
        v5++;
    } while (v4 < 3);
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

#ifdef NON_MATCHING
// 0x8011EDA0, size 0x114, line 289. Compiles, but does not match the original code.
int zNPCManager::_FindNumberOfBases() {
    unsigned int i;
    unsigned int v3;
    zNPCType *v1;
    int v2;
    unsigned int t1;
    unsigned int t2;
    int t3;
    int v4;
    zNPCGroupType *v5;
    int v6;
    unsigned int t4;
    unsigned int t5;
    int t6;
    int t7;
    this->numberOfAllNPCs = 0;
    for (i = 0; i < 31; i++) {
        if (zNPCRegistry::npcTypes[i]) {
            v1 = zNPCRegistry::npcTypes[i];
        } else {
            v1 = &zNPCRegistry::npcDeafultType;
        }
        if (v1->npcTypeEnum == -1) {
            v2 = 0;
        } else {
            t1 = v1->npcTID_ID;
            t2 = v1->npcTID_Mask;
            t3 = xSTAssetCountByTypeMask(t1, t2);
            v2 = t3;
        }
        this->numberOfNPCs[i] = v2;
        this->numberOfAllNPCs = this->numberOfAllNPCs + v2;
    }
    this->numberOfAllNPCGroups = 0;
    for (v3 = 0; v3 < 3; v3++) {
        if (zNPCRegistry::npcGroupTypes[v3]) {
            v5 = zNPCRegistry::npcGroupTypes[v3];
        } else {
            v5 = &zNPCRegistry::npcGroupDefaultType;
        }
        if (v5->npcGroupTypeEnum == -1) {
            v6 = 0;
        } else {
            t4 = v5->npcGroupTID_ID;
            t5 = v5->npcGroupTID_Mask;
            t6 = xSTAssetCountByTypeMask(t4, t5);
            v6 = t6;
        }
        this->numberOfNPCGroups[v3] = v6;
        t7 = this->numberOfAllNPCGroups + v6;
        this->numberOfAllNPCGroups = t7;
        v4 = t7;
    }
    return this->numberOfAllNPCs + v4;
}
#endif

// 0x8011EEC0, size 0x5AC, line 323
// TODO: void zNPCManager::_LoadBases()
//   locals: int curNPCNum; int curNPCGroupNum; unsigned int i; int curNPCTypeCount; zNPCType *curNPCType; eNPCType curNPCT
//           ypeEnum; int curNPCGroupTypeCount; zNPCGroupType *curNPCGroupType; eNPCGroupType curNPCGroupTypeEnum; int j; x
//           DynAsset__v2 *dynAsset; unsigned int dynAssetSize; int i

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
    int t3 = this->numberOfNPCs[a0];
    zNPCBase **t4 = this->NPCs[a0];
    if (t3 > 0) {
        zNPCBase **v1 = t4;
        for (int i5 = 0; i5 < t3; i5++) {
            if ((*v1)->npcEntity && ((*v1)->npcEntity->frame->mat.pos.x - a1->x) * ((*v1)->npcEntity->frame->mat.pos.x - a1->x) + ((*v1)->npcEntity->frame->mat.pos.z - a1->z) * ((*v1)->npcEntity->frame->mat.pos.z - a1->z) < a2 * a2 && (*v1)->npcEntity->frame->mat.pos.y - a1->y < a3 && (*v1)->npcEntity->frame->mat.pos.y - a1->y > -a4) {
                return true;
            }
            v1++;
        }
        return false;
    } else {
        return false;
    }
}
#endif

// 0x8011F6B0, size 0x8, line 567
unsigned int sAnimationErrorStateCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x8011F6C0, size 0x1B0, line 574
// TODO: xAnimTable * zNPCManager::_CreateAnimTable(Sext::AnimationSet::eAnimSetType, unsigned long long)
//   locals: xAnimTable *table

// 0x8011F880, size 0x4, line 596
void zNPCManager::_DestroyAnimTable(Sext::AnimationSet::eAnimSetType a0, unsigned long long a1) {
    this->_RemoveAnimTable(a1);
}

// 0x8011F890, size 0xAC, line 634
// TODO: bool zNPCManager::_RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *prevTable; xAnimTable *curTable

// 0x8011F940, size 0x5B8, line 693
// TODO: void zNPCManager::Timestep(float)
//   locals: int i; zNPCUpdateLODResult lodResult
