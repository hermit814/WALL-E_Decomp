// 0x801C2690, size 0x10, line 11
void World::_OGSoundsNamedEntity::Deactivate() {
    this->Destroy();
}

// 0x801C26A0, size 0x50, line 11
void World::_OGSoundsNamedEntity::Destroy() {
    this->~_OGSoundsNamedEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C2750, size 0x8, line 11
void World::_OGSoundsNamedSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C2760, size 0x4C, line 11
World::EntityStub *World::_OGSoundsNamedSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C27B0, size 0x18, line 11
void World::_OGSoundsNamedSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C27D0, size 0x68, line 11
World::Entity *World::_OGSoundsNamedSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World20_OGSoundsNamedEntity;
        *(int *)t1 = 0x49826000;
    }
    return (World::Entity *)t1;
}

// 0x801C2880, size 0x1C, line 19
namespace {
void SoundsNamedEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_2_7B53 *)a1)->f2(a0);
}
}

#ifdef NON_MATCHING
// 0x801C28A0, size 0x18C, line 57. Compiles, but does not match the original code.
zSoundsNamed::zSoundsNamed(Sext::zSoundsNamedAsset &asset) {
    this->m_pSounds = 0;
    this->m_pNext = 0;
    xBaseInit(this, &asset);
    this->eventFunc = SoundsNamedEventWrapper;
    unsigned int t1 = asset.Sounds.count;
    if ((int)t1) {
        this->m_soundsQuantity = t1;
        unsigned int t2 = t1 * 132;
        void *t3 = Memory::AllocGlobalHeap(t2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)2, false);
        if (t3 && t1 > 0) {
            void *v1 = t3;
            for (int i4 = 0; i4 < t1; i4++) {
                if (v1) {
                    *(int *)((char *)v1 + 0x10) = 0;
                    *(int *)((char *)v1 + 0x14) = 0;
                    *(int *)((char *)v1 + 0x18) = 0;
                    *(int *)((char *)v1 + 0x1c) = 0;
                    *(int *)((char *)v1 + 0x20) = 0;
                    *(int *)((char *)v1 + 0x24) = 0;
                    *(int *)((char *)v1 + 0x28) = 0;
                    *(int *)((char *)v1 + 0x2c) = 0;
                    *(int *)((char *)v1 + 0x30) = 0;
                    *(int *)((char *)v1 + 0x34) = 0;
                    *(int *)((char *)v1 + 0x38) = 0;
                    *(unsigned char *)((char *)v1 + 0x82) = 0;
                    *(unsigned char *)((char *)v1 + 0x83) = 1;
                    *(unsigned char *)((char *)v1 + 0x7c) = 0;
                    *(int *)v1 = 0;
                }
                v1 = (void *)((char *)v1 + 0x84);
            }
        }
        this->m_pSounds = (zSoundNamed *)t3;
        unsigned int iSound = 0;
        int v2;
        int v3;
        for (v2 = 0, v3 = 0; iSound < this->m_soundsQuantity; iSound++) {
            *(int *)((char *)this->m_pSounds + v3) = *(int *)((char *)asset.Sounds.data._p + v2);
            *(int *)((char *)this->m_pSounds + v3 + 0x4) = *(int *)((char *)(asset.Sounds.data._p + v2) + 0x4);
            *(int *)((char *)this->m_pSounds + v3 + 0x8) = *(int *)((char *)(asset.Sounds.data._p + v2) + 0x8);
            *(int *)((char *)this->m_pSounds + v3 + 0xc) = *(int *)((char *)(asset.Sounds.data._p + v2) + 0xc);
            v2 += 16;
            v3 += 132;
        }
    }
    if (!s_pSoundsNamedInSceneHead) {
        s_pSoundsNamedInSceneHead = this;
        s_pSoundsNamedInSceneTail = this;
    } else {
        s_pSoundsNamedInSceneTail->m_pNext = this;
        s_pSoundsNamedInSceneTail = this;
    }
}
#endif

// 0x801C2A30, size 0x10, line 111
void zSoundsNamed::Init(void *a0, void *a1) {
    if (!a0) {
        return;
    }
    __ct__12zSoundsNamedFRQ24Sext17zSoundsNamedAsset(a0, a1);
}

#ifdef NON_MATCHING
// 0x801C2A40, size 0x154, line 138. Compiles, but does not match the original code.
void zSoundsNamed::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case -596309199: {
        int t1 = *(int *)a2;
        if (!globals.NoSoundFX) {
            unsigned int t2 = this->m_soundsQuantity;
            unsigned int v1;
            zSoundAsset *v2;
            int v3;
            for (v1 = 0; v1 < t2; v1 = (unsigned int)v2) {
                zSoundNamed *t3 = this->m_pSounds;
                unsigned int t4 = t3[v1].m_asset.Name._p;
                if (!strcmp((const char *)t4, (const char *)t1)) {
                    zSoundAsset *t5 = &t3[v1].m_soundAsset;
                    if (t3[v1].m_soundAsset.indicesCount) {
                        zSoundModule *t6 = sMod;
                        t3[v1].m_soundAsset.event = t6->Play(t5, 0, -1, 0, -1);
                    }
                    v2 = t5;
                    v3 = v1 * 132;
                } else {
                    v2 = (zSoundAsset *)(v1 + 1);
                    v3 = v1 * 132 + 132;
                }
            }
        }
        break;
    }
    case 1778761999: {
        int t7 = *(int *)a2;
        if (!globals.NoSoundFX) {
            unsigned int t8 = this->m_soundsQuantity;
            unsigned int v4;
            unsigned int v5;
            int v6;
            for (v4 = 0; v4 < t8; v4 = v5) {
                zSoundNamed *t9 = this->m_pSounds;
                unsigned int t10 = t9[v4].m_asset.Name._p;
                if (!strcmp((const char *)t10, (const char *)t7)) {
                    if (t9[v4].m_soundAsset.event && !System::gSysForceExit && t9[v4].m_soundAsset.event) {
                        t9[v4].m_soundAsset.event->stop(false);
                    }
                    v5 = v4;
                    v6 = v4 * 132;
                } else {
                    v5 = v4 + 1;
                    v6 = v4 * 132 + 132;
                }
            }
        }
        break;
    }
    }
}
#endif
