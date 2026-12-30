// 0x8007C920, size 0x10, line 22
void World::_OGAnimationSetEntity::Deactivate() {
    this->Destroy();
}

// 0x8007C930, size 0x50, line 22
void World::_OGAnimationSetEntity::Destroy() {
    this->~_OGAnimationSetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8007C9E0, size 0x8, line 22
void World::_OGAnimationSetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8007C9F0, size 0x4C, line 22
World::EntityStub *World::_OGAnimationSetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8007CA40, size 0x18, line 22
void World::_OGAnimationSetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8007CA60, size 0x64, line 22
World::Entity *World::_OGAnimationSetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGAnimationSetEntity;
        *(int *)t1 = 0x49be0000;
    }
    return (World::Entity *)t1;
}

// 0x8007CB10, size 0xBC, line 75
void AnimationSoundsSceneExit() {
    int v1;
    zSoundAsset *v2;
    int t2;
    int i;
    if (System::gSoundReadyToExit) {
        sSAQueue.first = 0;
        sSAQueue.size = 0;
    } else {
        t2 = sSAQueue.size;
        i = 0;
        while (i < t2) {
            if (sSAQueue.size > 0) {
                v2 = sSAQueue.data[(sSAQueue.first + i) % 1024].sasset;
            } else {
                v2 = (zSoundAsset *)v1;
            }
            if (v2->event) {
                v2->event->stop(false);
            }
            v2->pos = 0;
            i++;
            v1 = (int)v2;
        }
    }
}

// 0x8007CBD0, size 0x10D8, line 140
// TODO: void * AnimationSetRead(void *, unsigned long long, void *, unsigned int, unsigned int *)
//   locals: Sext::AnimationSet *animationSet; unsigned int i; unsigned int j; void **rawAnimData; unsigned int row; unsign
//           ed int col; unsigned int slice; unsigned int maxFiles; xAnimFile **animFileList; Sext::AnimationSet::eAnimSetT
//           ype animSetType; xAnimTable *tables[4]; int tableCount; xAnimState *astate; bool AnimLoadSuccessful; int k; in
//           t effectsCount; int vfxCount; unsigned int subStateID; int j; xAnimVFX_Effect *effect; zSoundAsset *sasset; xA
//           nimFile *foundFile

#ifdef NON_MATCHING
// 0x8007DCB0, size 0x268, line 585. Compiles, but does not match the original code.
void AnimationSetUnload(void *userdata, unsigned long long aid) {
    if (System::gSoundReadyToExit) {
        sSAQueue.first = 0;
        sSAQueue.size = 0;
    } else {
        int v1;
        Sext::AnimationSet *v2;
        zSoundAsset *v3;
        for (v1 = 0; v1 < sSAQueue.size; v1++) {
            if (sSAQueue.size > 0) {
                v2 = sSAQueue.data[(sSAQueue.first + v1) % 1024].animset;
                v3 = sSAQueue.data[(sSAQueue.first + v1) % 1024].sasset;
            }
            if (v2 == userdata) {
                zSoundAsset_Unregister(v3);
                int t1 = sSAQueue.size;
                if (t1 < 2) {
                    if (t1 == 1) {
                        v2 = sSAQueue.data[sSAQueue.first].animset;
                        v3 = sSAQueue.data[sSAQueue.first].sasset;
                        sSAQueue.first = (sSAQueue.first + 1) % 1024;
                        sSAQueue.size--;
                        if (!sSAQueue.size) {
                            sSAQueue.first = 0;
                        }
                    }
                } else {
                    int t2 = (sSAQueue.first + v1) % 1024;
                    int t3 = (sSAQueue.first + t1 - 1) % 1024;
                    Sext::AnimationSet *t4 = sSAQueue.data[t2].animset;
                    zSoundAsset *t5 = sSAQueue.data[t2].sasset;
                    sSAQueue.data[t2].animset = sSAQueue.data[t3].animset;
                    sSAQueue.data[t2].sasset = sSAQueue.data[t3].sasset;
                    sSAQueue.data[t3].animset = t4;
                    sSAQueue.data[t3].sasset = t5;
                    int t6 = sSAQueue.size;
                    if (t6 > 0) {
                        v2 = sSAQueue.data[(sSAQueue.first + t6 - 1) % 1024].animset;
                        v3 = sSAQueue.data[(sSAQueue.first + t6 - 1) % 1024].sasset;
                        sSAQueue.size--;
                        if (!sSAQueue.size) {
                            sSAQueue.first = 0;
                        }
                    }
                }
                v1--;
            }
        }
    }
    Sext::AnimationSet::eAnimSetType animSetType = (Sext::AnimationSet::eAnimSetType)((Sext::AnimationSet *)userdata)->AnimSetType;
    switch (animSetType) {
    case (Sext::AnimationSet::eAnimSetType)23:
        zSpringboard::RemoveAnimTable(aid);
        break;
    case (Sext::AnimationSet::eAnimSetType)24:
    case (Sext::AnimationSet::eAnimSetType)25:
        zCarryableObject::RemoveAnimTable(aid);
        break;
    case (Sext::AnimationSet::eAnimSetType)27:
        zBreakawayPlatform::RemoveAnimTable(aid);
        break;
    case (Sext::AnimationSet::eAnimSetType)26:
        zLaunch::RemoveAnimTable(aid);
        break;
    default:
        zNPCManager::Manager()->_DestroyAnimTable(animSetType, aid);
        break;
    }
}
#endif
