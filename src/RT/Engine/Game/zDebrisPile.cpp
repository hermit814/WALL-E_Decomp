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
// TODO: World::EntityStub * World::_OGDebrisPileSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C5D50, size 0x18, line 17
void World::_OGDebrisPileSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C5D70, size 0x64, line 17
// TODO: World::Entity * World::_OGDebrisPileSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C5E20, size 0x1C, line 22
// TODO: void @unnamed@WAD01_cpp@::DebrisPileEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800C5E40, size 0x2E0, line 40
// TODO: void zDebrisPile::SpawnItems(xEnt *)
//   locals: int i; zProjectileLaunchData launchData; int j

// 0x800C6140, size 0x50, line 84
void zDebrisPile::Init(Sext::zDebrisPileAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->eventFunc = DebrisPileEventWrapper;
    this->asset = inAsset;
    this->linkArray = &inAsset->EventLinksNew;
}

// 0x800C6190, size 0x124, line 95
// TODO: void zDebrisPile::Setup()

#ifdef NON_MATCHING
// 0x800C62C0, size 0x90, line 113. Compiles, but does not match the original code.
void zDebrisPile::Reset() {
    xBaseReset(this, this->asset);
    xMat3x3Euler(&this->mat, this->asset->Orientation.yaw, this->asset->Orientation.pitch, this->asset->Orientation.roll);
    Sext::zDebrisPileAsset *t1 = this->asset;
    float t2 = t1->Position.z;
    float t3 = t1->Position.y;
    this->mat.pos.x = t1->Position.x;
    this->mat.pos.y = t3;
    this->mat.pos.z = t2;
    this->foodLeft = t1->FoodCount;
    this->healthLeft = t1->GiveHealth;
    this->playerInRange = false;
    this->EnableUpdate();
}
#endif

// 0x800C6360, size 0x14, line 124
// TODO: void zDebrisPile::Render()

// 0x800C6380, size 0x110, line 130
// TODO: void zDebrisPile::Update(float)
//   locals: xEnt *closest; float minDist2; int i; float dist2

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

#ifdef NON_MATCHING
// 0x800C6500, size 0x2C, line 181. Compiles, but does not match the original code.
void zDebrisPile::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x389e0000 != 448) {
        if (a1 + 0x57470000 != 12359) {
            return;
        }
        this->Reset();
        return;
    } else {
        this->Reset();
        return;
    }
}
#endif

// 0x800C6530, size 0x50, line 192
void zDebrisPile::Save(xSerial *s) {
    xBaseSave(this, s);
    s->Write(this->foodLeft);
    s->Write(this->healthLeft);
}

#ifdef NON_MATCHING
// 0x800C6580, size 0x80, line 202. Compiles, but does not match the original code.
void zDebrisPile::Load(xSerial *s, bool dummy) {
    int tempHealthLeft;
    int tempFoodLeft;
    xBaseLoad(this, s);
    if (!dummy) {
        s->Read(&this->foodLeft);
        s->Read(&this->healthLeft);
    } else {
        s->Read(&tempFoodLeft);
        s->Read(&tempHealthLeft);
    }
}
#endif

// 0x800C6600, size 0x24, line 224
// TODO: void zDebrisPileInit(void *, void *)

// 0x800C6630, size 0x2C, line 230
void zDebrisPileSceneInit() {
    debrisPileTypeIndex = GetAssetTypeIndex(0x498d0000);
}

// 0x800C6660, size 0x98, line 261
// TODO: void zDebrisPileUpdate(float)
//   locals: zDebrisPile *current; zDebrisPile *last

// 0x800C6700, size 0x7C, line 274
// TODO: void zDebrisPileSceneExit()
//   locals: zDebrisPile *current; zDebrisPile *last
