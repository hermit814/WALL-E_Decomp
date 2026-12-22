// 0x800C5C30, size 0x10, line 17
void World::_OGDebrisPileEntity::Deactivate() {
    this->Destroy();
}

// 0x800C5C40, size 0x50, line 17
void World::_OGDebrisPileEntity::Destroy() {
    this->~_OGDebrisPileEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C5CF0, size 0x8, line 17
void World::_OGDebrisPileSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C5D00, size 0x4C, line 17
World::EntityStub *World::_OGDebrisPileSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C5D50, size 0x18, line 17
void World::_OGDebrisPileSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C5D70, size 0x64, line 17
World::Entity *World::_OGDebrisPileSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGDebrisPileEntity;
        *(int *)t1 = 0x498d0000;
    }
    return (World::Entity *)t1;
}

// 0x800C5E20, size 0x1C, line 22
namespace {
void DebrisPileEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_8_7B53 *)a1)->f8(a0);
}
}

#ifdef NON_MATCHING
// 0x800C5E40, size 0x2E0, line 40. Compiles, but does not match the original code.
void zDebrisPile::SpawnItems(xEnt *player) {
    zProjectileLaunchData tmp1;
    zProjectileLaunchData tmp2;
    zProjectileLaunchData launchData;
    int i = 0;
    while (i < *(int *)((char *)this + 0x64)) {
        __ct__21zProjectileLaunchDataFv(&launchData);
        memset(&launchData, 0, 60);
        launchData.launchPos.x = *(float *)((char *)this + 0x54);
        float t1 = *(float *)((char *)this + 0x58);
        launchData.launchPos.y = t1;
        float t2 = t1 + 1.0f;
        launchData.launchPos.z = *(float *)((char *)this + 0x5c);
        launchData.launchPos.y = t2;
        launchData.target = player;
        float t3 = (float)*(int *)((char *)*(int *)((char *)this + 0x20) + 0x74);
        launchData.model = (World::ModelInstanceAsset *)(*(int *)((char *)*(int *)((char *)this + 0x20) + 0x78) + ((int)(t3 * xrand_GenRandFloatLessThanOne()) << 6));
        zProjectileManager::sEmit(&gFoodItemParams, &launchData, this);
        i++;
    }
    *(int *)((char *)this + 0x64) = 0;
    if (((VObj_1C_49_005A *)player)->f49()) {
        __ct__21zProjectileLaunchDataFv(&tmp2);
        memset(&tmp2, 0, 60);
        tmp2.launchPos.x = *(float *)((char *)this + 0x54);
        float t4 = *(float *)((char *)this + 0x58);
        tmp2.launchPos.y = t4;
        float t5 = t4 + 1.0f;
        tmp2.launchPos.z = *(float *)((char *)this + 0x5c);
        tmp2.launchPos.y = t5;
        tmp2.target = player;
        xrand_GenRandFloatLessThanOne();
        tmp2.model = (World::ModelInstanceAsset *)(*(int *)((char *)*(int *)((char *)this + 0x20) + 0x78) + ((*(int *)((char *)*(int *)((char *)this + 0x20) + 0x74) ^ 0x80000000) << 6));
        int j = 0;
        while (j < *(int *)((char *)this + 0x68)) {
            zProjectileManager::sEmit(&gHealthItemParams, &tmp2, this);
            j++;
        }
        *(int *)((char *)this + 0x68) = 0;
    } else {
        __ct__21zProjectileLaunchDataFv(&tmp1);
        memset(&tmp1, 0, 60);
        tmp1.launchPos.x = *(float *)((char *)this + 0x54);
        float t6 = *(float *)((char *)this + 0x58);
        tmp1.launchPos.y = t6;
        float t7 = t6 + 1.0f;
        tmp1.launchPos.z = *(float *)((char *)this + 0x5c);
        tmp1.launchPos.y = t7;
        xrand_GenRandFloatLessThanOne();
        tmp1.model = (World::ModelInstanceAsset *)(*(int *)((char *)*(int *)((char *)this + 0x20) + 0x78) + ((*(int *)((char *)*(int *)((char *)this + 0x20) + 0x74) ^ 0x80000000) << 6));
        int v3 = 0;
        while (v3 < *(int *)((char *)this + 0x68)) {
            zProjectileManager::sEmit(&gMissedHealthItemParams, &tmp1, this);
            v3++;
        }
        ((VObj_1C_12_663C *)this)->f12();
    }
}
#endif

// 0x800C6140, size 0x50, line 84
void zDebrisPile::Init(Sext::zDebrisPileAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->eventFunc = DebrisPileEventWrapper;
    this->asset = inAsset;
    this->linkArray = &inAsset->EventLinksNew;
}

// 0x800C6190, size 0x124, line 95
// TODO: void zDebrisPile::Setup()

// 0x800C62C0, size 0x90, line 113
void zDebrisPile::Reset() {
    float t3;
    float t2;
    Sext::zDebrisPileAsset *t1;
    xBaseReset(this, this->asset);
    xMat3x3Euler(&this->mat, this->asset->Orientation.yaw, this->asset->Orientation.pitch, this->asset->Orientation.roll);
    t1 = this->asset;
    t2 = t1->Position.z;
    t3 = t1->Position.y;
    this->mat.pos.x = t1->Position.x;
    this->mat.pos.y = t3;
    this->mat.pos.z = t2;
    this->foodLeft = t1->FoodCount;
    this->healthLeft = t1->GiveHealth;
    this->playerInRange = false;
    this->EnableUpdate();
}

// 0x800C6360, size 0x14, line 124
void zDebrisPile::Render() {
    ((xOGRenderHelper::HelperInfo *)*(int *)((char *)this + 0x74))->SetPos((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)this + 0x74) + 0x28), this->mat);
}

#ifdef NON_MATCHING
// 0x800C6380, size 0x110, line 130. Compiles, but does not match the original code.
void zDebrisPile::Update(float a0) {
    int t3;
    float t7;
    float t10;
    float t9;
    float t8;
    xEnt *v4;
    xEnt *closest;
    zPlayer *v3;
    float t4;
    float minDist2;
    float v2;
    xGlobals *t1;
    xGlobals *v1;
    this->Render();
    if (!this->noUpdate) {
        if (this->foodLeft || this->healthLeft) {
            t1 = xglobals;
            t3 = t1->players.numPlayers;
            t4 = this->asset->Radius * this->asset->Radius;
            v4 = 0;
            if (t3 > 0) {
                minDist2 = t4;
                closest = 0;
                v1 = t1;
                for (int i5 = 0; i5 < t3; i5++) {
                    t7 = v1->players.playerArray[0]->frame->mat.pos.y - this->mat.pos.y;
                    t8 = v1->players.playerArray[0]->frame->mat.pos.x - this->mat.pos.x;
                    t9 = v1->players.playerArray[0]->frame->mat.pos.z - this->mat.pos.z;
                    t10 = t9 * t9 + (t8 * t8 + t7 * t7);
                    if (t10 < minDist2) {
                        v2 = t10;
                        v3 = v1->players.playerArray[0];
                    } else {
                        v2 = minDist2;
                        v3 = (zPlayer *)closest;
                    }
                    minDist2 = v2;
                    closest = v3;
                    v1 = (xGlobals *)v1->profFunc;
                }
                v4 = closest;
            }
            if (v4) {
                if (!this->playerInRange) {
                    this->SpawnItems(v4);
                }
                this->playerInRange = true;
            } else {
                this->playerInRange = false;
            }
        }
    }
}
#endif

// 0x800C6490, size 0x6C, line 166
void zDebrisPile::SceneExit() {
    if (this->renderHelperInfo) {
        this->renderHelperInfo->DeferDestroy();
        this->renderHelperInfo = 0;
    }
    if (this->model) {
        xModelInstanceFree(this->model, true);
        this->model = 0;
    }
}

// 0x800C6500, size 0x2C, line 181
void zDebrisPile::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

// 0x800C6530, size 0x50, line 192
void zDebrisPile::Save(xSerial *s) {
    xBaseSave(this, s);
    s->Write(this->foodLeft);
    s->Write(this->healthLeft);
}

// 0x800C6580, size 0x80, line 202
void zDebrisPile::Load(xSerial *s, bool dummy) {
    xBaseLoad(this, s);
    int tempFoodLeft;
    int tempHealthLeft;
    if (!dummy) {
        s->Read(&this->foodLeft);
        s->Read(&this->healthLeft);
    } else {
        s->Read(&tempFoodLeft);
        s->Read(&tempHealthLeft);
    }
}

// 0x800C6600, size 0x24, line 224
void zDebrisPileInit(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__11zDebrisPile;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x800C6630, size 0x2C, line 230
void zDebrisPileSceneInit() {
    debrisPileTypeIndex = GetAssetTypeIndex(0x498d0000);
}

#ifdef NON_MATCHING
// 0x800C6660, size 0x98, line 261. Compiles, but does not match the original code.
void zDebrisPileUpdate(float dt) {
    int t1;
    unsigned int v1;
    int t2;
    t1 = *(int *)((char *)globals.sceneCur + debrisPileTypeIndex * 4 + 0x450);
    t2 = t1 + (*(int *)((char *)globals.sceneCur + debrisPileTypeIndex * 4 + 0x70) << 7);
    v1 = t1;
    while (v1 < t2) {
        if (*(unsigned short *)((char *)v1 + 0xe) & 1) {
            ((VObj_1C_7_6488 *)v1)->f7(dt);
        }
        v1 += 128;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800C6700, size 0x7C, line 274. Compiles, but does not match the original code.
void zDebrisPileSceneExit() {
    int t1;
    unsigned int v1;
    int t2;
    t1 = *(int *)((char *)globals.sceneCur + debrisPileTypeIndex * 4 + 0x450);
    t2 = t1 + (*(int *)((char *)globals.sceneCur + debrisPileTypeIndex * 4 + 0x70) << 7);
    v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_6_663C *)v1)->f6();
        v1 += 128;
    }
}
#endif
