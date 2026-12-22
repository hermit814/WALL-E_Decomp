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

// 0x801C28A0, size 0x18C, line 57
// TODO: zSoundsNamed::zSoundsNamed(Sext::zSoundsNamedAsset &)
//   locals: unsigned int iSound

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
    case 0xdc750b31: {
        int t1 = *(int *)a2;
        if (!globals.NoSoundFX) {
            int t2 = *(int *)((char *)this + 0x24);
            int v2 = 0;
            unsigned int v3 = 0;
            while (v3 < t2) {
                int t3 = *(int *)((char *)v2 + *(int *)((char *)this + 0x20));
                int t4 = *(int *)((char *)this + 0x20) + v2;
                if (!strcmp((const char *)t3, (const char *)t1)) {
                    int t5 = t4 + 16;
                    if (*(int *)((char *)t4 + 0x18)) {
                        zSoundModule *t6 = sMod;
                        *(FMOD::Event **)((char *)t5 + 0x14) = t6->Play((zSoundAsset *)t5, 0, -1, 0, -1);
                        return;
                    } else {
                        return;
                    }
                }
                v2 += 132;
                v3++;
            }
        }
        break;
    }
    case 0x6a05c10f: {
        int t7 = *(int *)a2;
        if (!globals.NoSoundFX) {
            int t8 = *(int *)((char *)this + 0x24);
            unsigned int v1 = 0;
            while (v1 < t8) {
                int t9 = *(int *)((char *)*(int *)((char *)this + 0x20) + v1 * 132);
                int t10 = *(int *)((char *)this + 0x20) + v1 * 132;
                if (!strcmp((const char *)t9, (const char *)t7)) {
                    if (*(int *)((char *)t10 + 0x24) && !System::gSysForceExit && *(int *)((char *)t10 + 0x24)) {
                        ((FMOD::Event *)*(int *)((char *)t10 + 0x24))->stop(false);
                        break;
                    } else {
                        break;
                    }
                }
                v1++;
            }
        }
        break;
    }
    }
}
#endif
