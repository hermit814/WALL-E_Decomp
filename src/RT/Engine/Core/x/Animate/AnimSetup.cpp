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

// 0x8007DCB0, size 0x268, line 585
// TODO: void AnimationSetUnload(void *, unsigned long long)
//   locals: Sext::AnimationSet *animationSet; Sext::AnimationSet::eAnimSetType animSetType
