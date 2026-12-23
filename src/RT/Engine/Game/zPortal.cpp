// 0x8017D1D0, size 0x10, line 33
void World::_OGPortalEntity::Deactivate() {
    this->Destroy();
}

// 0x8017D1E0, size 0x50, line 33
void World::_OGPortalEntity::Destroy() {
    this->~_OGPortalEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8017D290, size 0x8, line 33
void World::_OGPortalSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8017D2A0, size 0x4C, line 33
World::EntityStub *World::_OGPortalSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8017D2F0, size 0x18, line 33
void World::_OGPortalSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017D310, size 0x64, line 33
World::Entity *World::_OGPortalSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGPortalEntity;
        *(int *)t1 = 0x499e0000;
    }
    return (World::Entity *)t1;
}

// 0x8017D3C0, size 0x50, line 40
void zPortalInit(void *portal, void *passet) {
    xBaseInit((xBase *)portal, (const xBaseAsset *)passet);
    *(void **)((char *)portal + 0x20) = passet;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)portal + 0x18) = zPortalEventCB;
    *(void **)((char *)portal + 0x14) = ((char *)passet + 0x30);
}

// 0x8017D410, size 0x50, line 45
void zPortalInit(zPortal *portal, Sext::xPortalAsset *passet) {
    xBaseInit(portal, passet);
    portal->passet = passet;
    portal->eventFunc = zPortalEventCB;
    portal->linkArray = &passet->EventLinksNew;
}

#ifdef NON_MATCHING
// 0x8017D460, size 0x438, line 136. Compiles, but does not match the original code.
void zPortalEventCB(xBase *a0, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams) {
    xSerial xser;
    xser.idtag = 0;
    xser.baseoff = 0;
    xser.ctxtdata = 0;
    xser.warned = 0;
    xser.curele = 0;
    xser.bitidx = 0;
    xser.bittally = 0;
    xSerial *s = &xser;
    s->setClient(0x4e534944);
    int next_scene;
    next_scene = 0;
    unsigned int allowPortal = 1;
    switch (toEvent) {
    case -1464258489:
    case 949879232:
        xBaseReset(to, ((zPortal *)to)->passet);
        break;
    case 915708084: {
        char tmp1[16];
        if (UIMgr::returningToTitle) {
            unsigned int v2 = ((zPortal *)to)->passet->sceneID._p;
            unsigned int v3;
            for (v3 = ((zPortal *)to)->passet->sceneID._p; (signed char)*(unsigned char *)v3; v3++) {
                if ((signed char)*(unsigned char *)v3 == 47) {
                    v2 = v3 + 1;
                }
            }
            strncpy(tmp1, (const char *)v2, 4);
            tmp1[4] = 0;
            xStrupr(tmp1);
            if (!strcmp(tmp1, "WMNS")) {
                strcpy(tmp1, "MNUS");
            }
            if ((unsigned int)((tmp1[3] | (tmp1[2] << 8)) | ((tmp1[0] << 24) | (tmp1[1] << 16))) != 0x4d4e5553) {
                allowPortal = 0;
            }
        }
        if (OSWii::IsShutdownInProgress()) {
            allowPortal = 0;
        }
        if (allowPortal) {
            if (globals.timingGame) {
                long long t1 = OSGetTime();
                *(int *)((char *)tmp1 + 0x8) = (unsigned int)(t1 >> 32);
                *(int *)((char *)tmp1 + 0xc) = (unsigned int)t1;
                globals.gameTimer += t1 - globals.lastGameTick;
                globals.timeGameAfterPortal = true;
            }
            globals.loadSavedCheckpoint = false;
            if (globals.sceneCur) {
                if (globals.saveGameEnabled && !globals.resettingSave) {
                    if (zCheatGetSaveAllowed()) {
                        zSaveLoadEventCB(0, 0, 0x522e07f4, 0);
                    } else if (!globals.resettingSave) {
                        zSceneSave(globals.sceneCur, false);
                    }
                } else if (!globals.resettingSave) {
                    zSceneSave(globals.sceneCur, false);
                }
            }
            zScene *t2 = globals.sceneCur;
            t2->pendingPortal.assetPortal = (zPortal *)to;
            t2->pendingPortal.manualPortal = 0;
            if (to) {
                gNGLoadingScreen.nextLoadingScreenID = ((zPortal *)to)->passet->loadingScreenID.internalUid;
            }
            zSceneSwitch(*(unsigned char *)genericParams, ((EventActionTeleportPlayer *)genericParams)->SameScene, 0);
        }
        globals.AutoSaving = false;
        break;
    }
    case -2066841054: {
        s->Read_b1(&next_scene);
        if (next_scene) {
            char *dst_string = (char *)((zPortal *)to)->passet->sceneID._p;
            allowPortal = (unsigned int)((char *)to + 0x20);
            s->Read(dst_string, 34);
            if (!*dst_string) {
                snprintf(dst_string, 34, "%s", STR_ER01);
            }
        } else {
            allowPortal = (unsigned int)((char *)to + 0x20);
            snprintf((char *)((zPortal *)to)->passet->sceneID._p, 34, "%s", STR_ER01);
        }
        if (globals.sceneCur) {
            if (globals.saveGameEnabled && !globals.resettingSave) {
                if (zCheatGetSaveAllowed()) {
                    zSaveLoadEventCB(0, 0, 0x522e07f4, 0);
                } else if (!globals.resettingSave) {
                    zSceneSave(globals.sceneCur, false);
                }
            } else if (!globals.resettingSave) {
                zSceneSave(globals.sceneCur, false);
            }
        }
        zScene *t3 = globals.sceneCur;
        t3->pendingPortal.assetPortal = (zPortal *)to;
        t3->pendingPortal.manualPortal = 0;
        if (to) {
            gNGLoadingScreen.nextLoadingScreenID = *(unsigned long long *)((char *)*(int *)allowPortal + 0x20);
        }
        zSceneSwitch(*(unsigned char *)genericParams, ((EventActionTeleportPlayer *)genericParams)->SameScene, 0);
        globals.AutoSaving = false;
        break;
    }
    }
    __dt__7xSerialFv(&xser, -1);
}
#endif

#ifdef NON_MATCHING
// 0x8017D8A0, size 0xCC, line 226. Compiles, but does not match the original code.
unsigned int zPortalGetSceneID(Sext::xPortalAsset *a0) {
    unsigned int v2 = a0->sceneID._p;
    unsigned int v3;
    for (v3 = v2; (signed char)*(unsigned char *)v2; v2++) {
        if ((signed char)*(unsigned char *)v2 == 47) {
            v3 = v2 + 1;
        }
    }
    char tmp1[20];
    strncpy(tmp1, (const char *)v3, 4);
    tmp1[4] = 0;
    xStrupr(tmp1);
    if (!strcmp(tmp1, "WMNS")) {
        strcpy(tmp1, "MNUS");
    }
    return (tmp1[3] | (tmp1[2] << 8)) | ((tmp1[0] << 24) | (tmp1[1] << 16));
}
#endif

// 0x8017D970, size 0x10, line 260
void zPortalPending::Clear() {
    this->assetPortal = 0;
    this->manualPortal = 0;
}

#ifdef NON_MATCHING
// 0x8017D980, size 0x184, line 275. Compiles, but does not match the original code.
unsigned int zPortalPending::GetSceneID() {
    if (this->assetPortal) {
        unsigned int v3 = this->assetPortal->passet->sceneID._p;
        unsigned int v4;
        for (v4 = this->assetPortal->passet->sceneID._p; (signed char)*(unsigned char *)v4; v4++) {
            if ((signed char)*(unsigned char *)v4 == 47) {
                v3 = v4 + 1;
            }
        }
        char tmp2[12];
        strncpy(tmp2, (const char *)v3, 4);
        tmp2[4] = 0;
        xStrupr(tmp2);
        if (!strcmp(tmp2, "WMNS")) {
            strcpy(tmp2, "MNUS");
        }
        return (tmp2[3] | (tmp2[2] << 8)) | ((tmp2[0] << 24) | (tmp2[1] << 16));
    }
    char *v5 = this->manualPortal;
    char *v6;
    for (v6 = this->manualPortal; *v6; v6++) {
        if (*v6 == 47) {
            v5 = v6 + 1;
        }
    }
    char tmp1[8];
    strncpy(tmp1, v5, 4);
    tmp1[4] = 0;
    xStrupr(tmp1);
    if (!strcmp(tmp1, "WMNS")) {
        strcpy(tmp1, "MNUS");
    }
    return (tmp1[3] | (tmp1[2] << 8)) | ((tmp1[0] << 24) | (tmp1[1] << 16));
}
#endif

// 0x8017DB10, size 0x20, line 284
char *zPortalPending::GetScenePath() {
    if (this->assetPortal) {
        return (char *)this->assetPortal->passet->sceneID._p;
    } else {
        return this->manualPortal;
    }
}

// 0x8017DB30, size 0x34, line 300
unsigned long long zPortalPending::GetDirectionID(int a0) {
    if (this->assetPortal) {
        return *(unsigned long long *)((char *)this->assetPortal->passet->directionID.data._p + a0 * 8);
    }
    return 0x0ULL;
}

// 0x8017DB70, size 0x20, line 309
int zPortalPending::GetDirectionIDCount() {
    if (this->assetPortal) {
        return this->assetPortal->passet->directionID.count;
    } else {
        return 0;
    }
}
