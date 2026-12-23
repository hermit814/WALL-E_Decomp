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
    int i = 0;
    for (; i < this->foodLeft; i++) {
        zProjectileLaunchData launchData;
        __ct__21zProjectileLaunchDataFv(&launchData);
        memset(&launchData, 0, 60);
        launchData.launchPos = this->mat.pos;
        launchData.launchPos.y += 1.0f;
        launchData.target = player;
        float t1 = (float)this->asset->FoodModels.count;
        launchData.model = (World::ModelInstanceAsset *)(this->asset->FoodModels.data._p + ((int)(t1 * xrand_GenRandFloatLessThanOne()) << 6));
        zProjectileManager::sEmit(&gFoodItemParams, &launchData, this);
    }
    this->foodLeft = 0;
    if (((VObj_1C_49_005A *)player)->f49()) {
        zProjectileLaunchData launchData_2;
        __ct__21zProjectileLaunchDataFv(&launchData_2);
        memset(&launchData_2, 0, 60);
        launchData_2.launchPos = this->mat.pos;
        launchData_2.launchPos.y += 1.0f;
        launchData_2.target = player;
        xrand_GenRandFloatLessThanOne();
        launchData_2.model = (World::ModelInstanceAsset *)(this->asset->FoodModels.data._p + ((this->asset->FoodModels.count ^ 0x80000000) << 6));
        int j = 0;
        for (; j < this->healthLeft; j++) {
            zProjectileManager::sEmit(&gHealthItemParams, &launchData_2, this);
        }
        this->healthLeft = 0;
        return;
    }
    zProjectileLaunchData launchData_3;
    __ct__21zProjectileLaunchDataFv(&launchData_3);
    memset(&launchData_3, 0, 60);
    launchData_3.launchPos = this->mat.pos;
    launchData_3.launchPos.y += 1.0f;
    xrand_GenRandFloatLessThanOne();
    launchData_3.model = (World::ModelInstanceAsset *)(this->asset->FoodModels.data._p + ((this->asset->FoodModels.count ^ 0x80000000) << 6));
    int j_2 = 0;
    for (; j_2 < this->healthLeft; j_2++) {
        zProjectileManager::sEmit(&gMissedHealthItemParams, &launchData_3, this);
    }
    this->DisableUpdate();
}
#endif

// 0x800C6140, size 0x50, line 84
void zDebrisPile::Init(Sext::zDebrisPileAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->eventFunc = DebrisPileEventWrapper;
    this->asset = inAsset;
    this->linkArray = &inAsset->EventLinksNew;
}

#ifdef NON_MATCHING
// 0x800C6190, size 0x124, line 95. Compiles, but does not match the original code.
void zDebrisPile::Setup() {
    xBaseSetup(this);
    xModelInstance *t1 = xModelInstanceAlloc(this, 0, 0, 0);
    this->model = t1;
    t1->modelID = this->asset->ModelInstance.modelPrototypeID;
    this->Reset();
    xOGRenderHelper::ModelHelperInfo *t2 = xOGRenderHelper::ModelHelperInfo::Create();
    this->renderHelperInfo = t2;
    t2->Setup(&this->asset->ModelInstance, (eShadow)0, 0);
    Graphics::Scene *t3 = World::WorldPrivate::primaryScene;
    World::ModelInstanceArticle *t4 = this->renderHelperInfo->modelArticle;
    int v1;
    for (v1 = 0; v1 < t4->model.renderableCount; v1++) {
        if (t4->model.renderables[v1]->showScene != t3) {
            t4->model.renderables[v1]->showScene = t3;
            Graphics::Renderable3D *t5 = t4->model.renderables[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t3->*fn2)(t5);
        }
    }
}
#endif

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

// 0x800C6380, size 0x110, line 130
void zDebrisPile::Update(float a0) {
    this->Render();
    xEnt *closest;
    float minDist2;
    if (!this->noUpdate) {
        if (this->foodLeft || this->healthLeft) {
            xGlobals *t1 = xglobals;
            closest = 0;
            minDist2 = this->asset->Radius * this->asset->Radius;
            int t2 = t1->players.numPlayers;
            int i;
            for (i = 0; i < t2; i++) {
                float t3 = this->mat.pos.Distance2(t1->players.playerArray[i]->frame->mat.pos);
                if (t3 < minDist2) {
                    minDist2 = t3;
                    closest = t1->players.playerArray[i];
                }
            }
            if (closest) {
                if (!this->playerInRange) {
                    this->SpawnItems(closest);
                }
                this->playerInRange = true;
                return;
            }
            this->playerInRange = false;
        }
    }
}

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
    xBaseSave__FP5xBaseP7xSerial(this, s);
    Write__7xSerialFi(s, this->foodLeft);
    Write__7xSerialFi(s, this->healthLeft);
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

// 0x800C6660, size 0x98, line 261
void zDebrisPileUpdate(float dt) {
    zDebrisPile *current = (zDebrisPile *)globals.sceneCur->baseList[debrisPileTypeIndex];
    zDebrisPile *last = &current[globals.sceneCur->baseCount[debrisPileTypeIndex]];
    while (current < last) {
        if (current->baseFlags & 1) {
            current->Update(dt);
        }
        current = (zDebrisPile *)((char *)current + 0x80);
    }
}

// 0x800C6700, size 0x7C, line 274
void zDebrisPileSceneExit() {
    zDebrisPile *current = (zDebrisPile *)globals.sceneCur->baseList[debrisPileTypeIndex];
    zDebrisPile *last = &current[globals.sceneCur->baseCount[debrisPileTypeIndex]];
    while (current < last) {
        current->SceneExit();
        current = (zDebrisPile *)((char *)current + 0x80);
    }
}
