// 0x80210400, size 0x10, line 27
void World::_OGUI_Flash_On_Screen_TextEntity::Deactivate() {
    this->Destroy();
}

// 0x80210410, size 0x50, line 27
void World::_OGUI_Flash_On_Screen_TextEntity::Destroy() {
    this->~_OGUI_Flash_On_Screen_TextEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802104C0, size 0x8, line 27
void World::_OGUI_Flash_On_Screen_TextSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x802104D0, size 0x4C, line 27
World::EntityStub *World::_OGUI_Flash_On_Screen_TextSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80210520, size 0x18, line 27
void World::_OGUI_Flash_On_Screen_TextSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80210540, size 0x64, line 27
World::Entity *World::_OGUI_Flash_On_Screen_TextSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World32_OGUI_Flash_On_Screen_TextEntity;
        *(int *)t1 = 0x49d50000;
    }
    return (World::Entity *)t1;
}

// 0x802105F0, size 0x110, line 33
void zUIFlashOnScreenText::init(xDynAsset &dynAsset) {
    xBaseInit(this, &dynAsset);
    this->eventFunc = zUIFlashOnScreenText_StaticHandleEvent;
    this->asset = (Sext::zUIFlashOnScreenTextAsset *)&dynAsset;
    int t1 = *(int *)((char *)&dynAsset + 0xb8);
    this->type = (OSTType)t1;
    this->animationType = (TutorialAnimationType)*(int *)((char *)&dynAsset + 0xc0);
    this->linkArray = (LinkAsset *)((char *)&dynAsset + 0xe0);
    this->text = (char *)*(int *)((char *)&dynAsset + 0xbc);
    this->curCounterValue = 0;
    this->minutesStr[0] = 0;
    this->secondsStr[0] = 0;
    switch (t1) {
    case 4:
        if (*(unsigned long long *)((char *)&dynAsset + 0xc8) != 0) {
            this->counterUID = *(unsigned long long *)((char *)&dynAsset + 0xc8);
            this->totalCounterNum = *(int *)((char *)&dynAsset + 0xd0);
        }
        break;
    case 3:
        if (*(unsigned long long *)((char *)&dynAsset + 0xc8) != 0) {
            this->timerUID = *(unsigned long long *)((char *)&dynAsset + 0xc8);
        }
        break;
    case 5:
        if (*(unsigned long long *)((char *)&dynAsset + 0xc8) != 0) {
            this->counterUID = *(unsigned long long *)((char *)&dynAsset + 0xc8);
            this->totalCounterNum = *(int *)((char *)&dynAsset + 0xd0);
        }
        if (this->asset->timerCounter.TextboxTimer.internalUid != 0) {
            this->timerUID = this->asset->timerCounter.TextboxTimer.internalUid;
        }
        break;
    }
}

// 0x80210700, size 0x4E4, line 107
// TODO: void zUIFlashOnScreenText::doHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xCounter *counter; xTimer *timer

// 0x80210BF0, size 0x30C, line 195
// TODO: void zUIFlashOnScreenText::Update(float)
//   locals: xCounter *counter; xTimer *timer

// 0x80210F00, size 0x10, line 256
void zUIFlashOnScreenText_StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zUIFlashOnScreenText *)a1)->doHandleEvent(a0, a2, a3);
}

// 0x80210F10, size 0x4, line 262
void zUIFlashOnScreenText_Init(xBase &base, xDynAsset &asset, unsigned long size) {
    ((zUIFlashOnScreenText &)base).init(asset);
}
