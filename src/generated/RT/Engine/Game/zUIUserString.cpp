// 0x801D09A0, size 0x10, line 32
void World::_OGUI_User_StringEntity::Deactivate() {
    this->Destroy();
}

// 0x801D09B0, size 0x50, line 32
void World::_OGUI_User_StringEntity::Destroy() {
    this->~_OGUI_User_StringEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801D0A60, size 0x8, line 32
void World::_OGUI_User_StringSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801D0A70, size 0x4C, line 32
World::EntityStub *World::_OGUI_User_StringSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801D0AC0, size 0x18, line 32
void World::_OGUI_User_StringSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801D0AE0, size 0x68, line 32
World::Entity *World::_OGUI_User_StringSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World23_OGUI_User_StringEntity;
        *(int *)t1 = 0x49810494;
    }
    return (World::Entity *)t1;
}

// 0x801D0B90, size 0x7C, line 35
void zUIUserString::DoInit() {
    this->zUIText::DoInit();
    this->linkArray = (LinkAsset *)((char *)this->asset + 0xec);
    int t1 = ((Sext::zScaleformAsset *)this->asset)->CheckIRMouse + 1;
    iSystemEnterCriticalSection();
    void *t2 = Memory::AllocGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)67, false);
    iSystemLeaveCriticalSection();
    this->textBuffer = (char *)t2;
    this->SetText((const char *)t2);
}

// 0x801D0C10, size 0x1C, line 51
void zUIUserString::DoExit() {
    Memory::GlobalHeapEnum t1 = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0);
    if (this->textBuffer) {
        Memory::FreeGlobalHeap(this->textBuffer, t1);
    }
}

// 0x801D0C30, size 0x80, line 57
void zUIUserString::DoReset() {
    this->zUIText::DoReset();
    this->SetText(this->textBuffer);
    char *t1 = this->text;
    this->maxLength = *(unsigned char *)((char *)this->asset + 0xe9);
    char *t2 = this->textBuffer;
    this->length = 0;
    *t2 = 0;
    if (t1) {
        strcpy(this->textBuffer, t1);
        this->length = strlen(t1);
    }
}

#ifdef NON_MATCHING
// 0x801D0CB0, size 0x204, line 80. Compiles, but does not match the original code.
void zUIUserString::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    EventActionLegacy *params;
    switch (a1) {
    case 778331539: {
        unsigned int len;
        unsigned int stringHash = 0;
        if (a2) {
            stringHash = (unsigned int)((EventActionLegacy *)a2)->paramWidgetAssetID.internalUid;
        }
        stringHash = (unsigned int)xTextFindString(stringHash, &len);
        if (!stringHash) {
            char *asset;
            asset = 0;
            *this->textBuffer = (char)asset;
            this->length = (int)asset;
            zEntEvent(this, 0, this, 0x406afeb0, 0, (ForceEvent)1);
            return;
        }
        strcpy(this->textBuffer, (const char *)(stringHash + 1));
        stringHash = len;
        this->length = stringHash;
        if ((int)stringHash < this->maxLength) {
            return;
        }
        zEntEvent(this, 0, this, 0x406afeb0, 0, (ForceEvent)1);
        return;
    }
    case -1041287313: {
        char ch = (signed char)(int)*(float *)a2;
        int t1 = this->length;
        if (t1 >= this->maxLength) {
            return;
        }
        this->textBuffer[t1] = ch;
        this->length++;
        this->textBuffer[this->length] = 0;
        if (this->length != this->maxLength) {
            return;
        }
        zEntEvent(this, 0, this, 0x43139e6c, 0, (ForceEvent)1);
        return;
    }
    case 1744374005: {
        int t2 = this->length;
        if (t2 <= 0) {
            return;
        }
        this->length--;
        this->textBuffer[this->length] = 0;
        if (this->length) {
            return;
        }
        zEntEvent(this, 0, this, 0x406afeb0, 0, (ForceEvent)1);
        return;
    }
    case 1232948915: {
        params = (EventActionLegacy *)(int)((EventActionLegacy *)a2)->param1;
        this->maxLength = (int)params;
        bool t3 = ((Sext::zScaleformAsset *)this->asset)->CheckIRMouse;
        if ((int)params > (int)t3) {
            this->maxLength = t3;
        }
        int t4 = this->maxLength;
        if (this->length <= t4) {
            return;
        }
        this->length = t4;
        this->textBuffer[t4] = 0;
        return;
    }
    default:
        this->zUI::DoHandleEvent(a0, a1, a2);
        break;
    }
}
#endif

// 0x801D0EC0, size 0x10, line 190
unsigned long long zUIUserString::GetSortKey() const {
    return this->asset->id;
}

// 0x801D0ED0, size 0x8C, line 195
// TODO: void zUIUserString_Init(xBase &, xDynAsset &, unsigned long)
