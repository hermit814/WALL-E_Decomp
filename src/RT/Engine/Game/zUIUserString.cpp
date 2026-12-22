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
// TODO: void zUIUserString::DoInit()

// 0x801D0C10, size 0x1C, line 51
// TODO: void zUIUserString::DoExit()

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
    unsigned int len;
    switch (a1) {
    case 0x2e646593: {
        unsigned int stringHash = 0;
        if (a2) {
            stringHash = *(int *)((char *)a2 + 0x14);
        }
        char *t1 = xTextFindString(stringHash, &len);
        if (!t1) {
            *this->textBuffer = 0;
            this->length = 0;
            zEntEvent(this, 0, this, 0x406afeb0, 0, (ForceEvent)1);
        } else {
            strcpy(this->textBuffer, t1 + 1);
            unsigned int t2 = len;
            int t3 = this->maxLength;
            this->length = t2;
            if ((int)t2 >= t3) {
                zEntEvent(this, 0, this, 0x406afeb0, 0, (ForceEvent)1);
            }
        }
        break;
    }
    case 0xc1ef376f: {
        if (this->length < this->maxLength) {
            int t4 = this->length + 1;
            this->textBuffer[this->length] = (signed char)(int)*(float *)a2;
            this->length = t4;
            this->textBuffer[t4] = 0;
            if (this->length == this->maxLength) {
                zEntEvent(this, 0, this, 0x43139e6c, 0, (ForceEvent)1);
            }
        }
        break;
    }
    case 0x67f908f5: {
        if (this->length > 0) {
            int t5 = this->length - 1;
            this->length = t5;
            this->textBuffer[t5] = 0;
            if (!this->length) {
                zEntEvent(this, 0, this, 0x406afeb0, 0, (ForceEvent)1);
            }
        }
        break;
    }
    case 0x497d4eb3: {
        Sext::zUI *t6 = this->asset;
        int t7 = (int)*(float *)((char *)a2 + 0x4);
        this->maxLength = t7;
        if (t7 > *(unsigned char *)((char *)t6 + 0xe8)) {
            this->maxLength = *(unsigned char *)((char *)t6 + 0xe8);
        }
        int t8 = this->maxLength;
        if (this->length > t8) {
            this->length = t8;
            this->textBuffer[t8] = 0;
        }
        break;
    }
    default: {
        this->zUI::DoHandleEvent(a0, a1, a2);
    }
    }
}
#endif

// 0x801D0EC0, size 0x10, line 190
unsigned long long zUIUserString::GetSortKey() const {
    return this->asset->id;
}

// 0x801D0ED0, size 0x8C, line 195
// TODO: void zUIUserString_Init(xBase &, xDynAsset &, unsigned long)
