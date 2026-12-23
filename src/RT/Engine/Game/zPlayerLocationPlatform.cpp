// 0x80179F20, size 0x10, line 32
void World::_OGPlayer_Location_Platform_ConnectorEntity::Deactivate() {
    this->Destroy();
}

// 0x80179F30, size 0x50, line 32
void World::_OGPlayer_Location_Platform_ConnectorEntity::Destroy() {
    this->~_OGPlayer_Location_Platform_ConnectorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80179FE0, size 0x8, line 32
void World::_OGPlayer_Location_Platform_ConnectorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80179FF0, size 0x4C, line 32
World::EntityStub *World::_OGPlayer_Location_Platform_ConnectorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8017A040, size 0x18, line 32
void World::_OGPlayer_Location_Platform_ConnectorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017A060, size 0x68, line 32
World::Entity *World::_OGPlayer_Location_Platform_ConnectorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World43_OGPlayer_Location_Platform_ConnectorEntity;
        *(int *)t1 = 0x49814000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x8017A110, size 0x120, line 37. Compiles, but does not match the original code.
zPlayerLocationPlatformConnector::zPlayerLocationPlatformConnector(Sext::Player_Location_Platform_Connector *theAsset) {
    int v1;
    int i;
    xBase *v2;
    int v3;
    zPlayerLocationPlatformConnector *cur;
    xBaseInit(this, theAsset);
    this->asset = theAsset;
    v1 = (unsigned int)theAsset->Platform.internalUid & (scobj_size - 1);
    for (i = 0; i < scobj_size; i++) {
        v2 = scobj_idbps[v1].base;
        if (!v2) {
            v2 = 0;
            goto lab9_1;
        }
        if (!(v2->id != theAsset->Platform.internalUid)) {
            goto lab9_1;
        }
        v3 = 0;
        if (v1 + 1 != scobj_size) {
            v3 = v1 + 1;
        }
        v1 = v3;
    }
    v2 = 0;
    lab9_1:;
    this->platform = (xEnt *)v2;
    this->eventFunc = 0;
    this->linkArray = &this->asset->EventLinksNew;
    this->next = 0;
    this->firstUpdate = true;
    cur = zPlayerLocationPlatformConnector::head;
    if (!cur) {
        zPlayerLocationPlatformConnector::head = this;
    } else {
        while (cur->next) {
            cur = cur->next;
        }
        cur->next = this;
    }
}
#endif

// 0x8017A230, size 0x10, line 71
void zPlayerLocationPlatformConnector::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    __ct__32zPlayerLocationPlatformConnectorFPQ24Sext34Player_Location_Platform_Connector(&a0, &a1);
}

#ifdef NON_MATCHING
// 0x8017A240, size 0x364, line 77. Compiles, but does not match the original code.
void zPlayerLocationPlatformConnector::Update(float a0) {
    int v1;
    int i;
    xBase *v2;
    int v3;
    if (!(this->baseFlags & 1)) {
        return;
    }
    if (this->firstUpdate) {
        v1 = (unsigned int)this->asset->Player.internalUid & (scobj_size - 1);
        for (i = 0; i < scobj_size; i++) {
            v2 = scobj_idbps[v1].base;
            if (!v2) {
                v2 = 0;
                goto lab11_1;
            }
            if (!(v2->id != this->asset->Player.internalUid)) {
                goto lab11_1;
            }
            v3 = 0;
            if (v1 + 1 != scobj_size) {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab11_1:;
        if (v2->baseType == 0x49840000) {
            this->attachEnt = (xEnt *)v2;
        } else if (v2->baseType == 0x49810300) {
            this->attachEnt = (xEnt *)((zWallePlayer *)v2)->frame;
        } else if (v2->baseType == 0x49810280) {
            this->attachEnt = (xEnt *)v2;
        }
        this->firstUpdate = false;
    }
    if (this->asset->WalleHack && this->attachEnt->baseType == 0x49840000 && !((zWallePlayer *)this->attachEnt)->eName) {
        if (this->platform->frame) {
            xMat4x3Copy((xMat4x3 *)this->platform->frame, &((zWallePlayer *)this->attachEnt)->overheadHammerMatrix);
        }
        if (!this->platform->model) {
            return;
        }
        xMat4x3Copy(&this->platform->model->Mat, &((zWallePlayer *)this->attachEnt)->overheadHammerMatrix);
        return;
    }
    if (this->platform->frame) {
        xMat4x3Copy((xMat4x3 *)this->platform->frame, &this->attachEnt->model->Mat);
    }
    if (!this->platform->model) {
        return;
    }
    xMat4x3Copy(&this->platform->model->Mat, &this->attachEnt->model->Mat);
}
#endif

// 0x8017A5B0, size 0x54, line 142
void zPlayerLocationPlatformConnector::UpdateAll(float dt) {
    zPlayerLocationPlatformConnector *t1 = zPlayerLocationPlatformConnector::head;
    zPlayerLocationPlatformConnector *cur = t1;
    while (cur) {
        cur->Update(dt);
        cur = cur->next;
    }
}
