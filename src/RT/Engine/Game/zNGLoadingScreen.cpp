// 0x80205930, size 0x10, line 41
void World::_OGLoadingScreenEntity::Deactivate() {
    this->Destroy();
}

// 0x80205940, size 0x50, line 41
void World::_OGLoadingScreenEntity::Destroy() {
    this->~_OGLoadingScreenEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802059F0, size 0x8, line 41
void World::_OGLoadingScreenSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80205A00, size 0x4C, line 41
World::EntityStub *World::_OGLoadingScreenSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80205A50, size 0x18, line 41
void World::_OGLoadingScreenSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80205A70, size 0x68, line 41
World::Entity *World::_OGLoadingScreenSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGLoadingScreenEntity;
        *(int *)t1 = 0x4981a000;
    }
    return (World::Entity *)t1;
}

// 0x80205B20, size 0xC, line 98
void CustomSignalHandler(zUI *a0, unsigned long long a1, unsigned int a2, Sext::EventAny *a3, void *a4) {
    ((zNGLoadingScreen *)a4)->CustomSignal(a0, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x80205B30, size 0x9C, line 107. Compiles, but does not match the original code.
zNGLoadingScreen::zNGLoadingScreen() {
    this->mAsset = 0;
    this->mSfEntity = 0;
    this->mSfAsset = 0;
    *(int *)((char *)this + 0x2c) = (int)__vt__10zScaleform;
    *(int *)((char *)this + 0xe8) = (int)(__vt__10zScaleform + 37);
    this->mIsFlash = false;
    this->currentIndex = 0;
    this->nextLoadingScreenID = 0x0ULL;
    ((xVec3 *)&this->width)->assign(1280.0f, 720.0f, 0.0f);
    this->yPos = 0.0f;
    this->cleaned = true;
    this->immediatePrototypePointer = 0;
    this->immediateArticlePointer = 0;
    this->uiElementBuffer = 0;
    this->uiElementBufferSize = 0;
    this->uiElements = 0;
    this->uiGroups = 0;
    this->uiElementCount = 0;
    this->uiGroupCount = 0;
    this->timer = 0.0f;
    this->thisTime.ticks = 0x0ULL;
    this->lastTime.ticks = 0x0ULL;
    this->showingFMV = false;
}
#endif

// 0x80205BD0, size 0x840, line 177
// TODO: void zNGLoadingScreen::Start(Sext::LoadingScreen *)
//   locals: unsigned int groupIndex; unsigned int elementIndex; char *memPointer; Overseer::ScadMgr *scadMgr; unsigned int
//            modelCount; float scale; float aspect_ratio; xColor_tag *setXColor; Basic::ColorF setColor; unsigned int i; x
//           DynAsset *uiAsset; Overseer::Goodie *goodie; unsigned int j; unsigned int m; unsigned int k

// 0x80206430, size 0x4E8, line 490
// TODO: void zNGLoadingScreen::Step()
//   locals: float deltaTime; bool changed; unsigned int next; int elementCount; unsigned int m; unsigned int k; int clicks
//           ; int i; char name[8]; Overseer::ScadMgr *scadMgr; unk::EntityHandle *immediatePrototype; Util::Referrer refer
//           rer; Graphics::Renderable3D *renderable; ImmediateRenderUIImage image; Math::Matrix43 transform

// 0x802069B0, size 0x168, line 719
void zNGLoadingScreen::Stop() {
    Graphics::Display::SetSuspendAndResume(false);
    *(unsigned char *)((char *)HomeMenu::homeMenuModule + 0x95) = 1;
    zPlayerInputNS::GetPadManager()->updatePadStatus = true;
    if (this->mIsFlash) {
        this->mSfObj.moviePlaying = false;
        if (((UIText *)this->mSfObj.asset)->justifyY) {
            Graphics::SceneGraph::ToggleRendering(true);
        }
        zScaleform *t1 = &this->mSfObj;
        if (t1) {
            char *t2 = (char *)this;
            void *t3 = (void *)(t2 + 0xe8);
            void *t4 = t3;
        }
        this->mSfObj.ngScaleform->Stop((World::ScaleformOGAsset *)t1);
        this->mIsFlash = false;
    }
    if (this->showingFMV) {
        iFMV_Stop();
        while (Graphics::HasMovie()) {
            Graphics::PopMovie();
        }
    }
    this->mAsset = 0;
    this->currentIndex = 0;
    this->immediatePrototypePointer = 0;
    if (this->immediateArticlePointer) {
        World::ImmediateInstanceArticle::BufferDestroy(this->immediateArticlePointer);
        this->immediateArticlePointer = 0;
    }
    unsigned int k = 0;
    for (; k < this->uiElementCount; k++) {
        ((VObj_1C_26_663C *)this->uiElements[k])->f26();
    }
    zUISetCustomSignalHandler(0, 0);
    zUIGroup::lookupFunction = 0;
    zUIGroup::eventFunction = 0;
    this->uiElementBufferSize = 0;
    this->uiElementCount = 0;
    this->uiGroupCount = 0;
    this->uiElementBuffer = 0;
    this->uiElements = 0;
    this->uiGroups = 0;
    this->timer = 0.0f;
    this->showingFMV = false;
}

// 0x80206B20, size 0x40, line 794
void zNGLoadingScreen::Cleanup() {
    if (this->cleaned) {
        return;
    }
    EngineOG::TheScreenTarget.backgroundColor.r = this->oldBackgroundColor.r;
    EngineOG::TheScreenTarget.backgroundColor.g = this->oldBackgroundColor.g;
    EngineOG::TheScreenTarget.backgroundColor.b = this->oldBackgroundColor.b;
    EngineOG::TheScreenTarget.backgroundColor.a = this->oldBackgroundColor.a;
    this->cleaned = true;
}

#ifdef NON_MATCHING
// 0x80206B60, size 0x178, line 831. Compiles, but does not match the original code.
void zNGLoadingScreen::CustomSignal(xBase *a0, unsigned long long a1, unsigned int event, Sext::EventAny *a3) {
    unsigned int t1 = this->uiElementCount;
    unsigned int i = 0;
    zNGLoadingScreen *v1 = this;
    xBase *v2 = a0;
    int v3 = (unsigned int)(a1 >> 32);
    int v4 = (unsigned int)a1;
    Sext::EventAny *v5 = a3;
    for (; i < t1; i++) {
        if (!((v4 ^ (unsigned int)v1->uiElements[i]->id) | (v3 ^ (unsigned int)(v1->uiElements[i]->id >> 32)))) {
            v1->uiElements[i]->DoHandleEvent(v2, event, v5);
            return;
        }
    }
    unsigned int t2 = v1->uiGroupCount;
    unsigned int j = 0;
    unsigned int v6;
    for (; j < t2; j++) {
        if (!((v4 ^ (unsigned int)v1->uiGroups[j]->id) | (v3 ^ (unsigned int)(v1->uiGroups[j]->id >> 32)))) {
            zUIGroupEventCB(v2, v1->uiGroups[j], event, v5);
            zUIGroup *t3 = this->uiGroups[j];
            if (t3->linkArray && (int)t3->linkArray->EventLinksArray.count) {
                for (v6 = 0; v6 < t3->linkArray->EventLinksArray.count; v6++) {
                    if (!*(unsigned char *)((char *)(t3->linkArray->EventLinksArray.data._p + v6 * 40) + 0x21) && (unsigned int)*(int *)(t3->linkArray->EventLinksArray.data._p + v6 * 40) == event) {
                        gNGLoadingScreen.CustomSignal(t3, *(unsigned long long *)((char *)(t3->linkArray->EventLinksArray.data._p + v6 * 40) + 0x10), *(int *)((char *)(t3->linkArray->EventLinksArray.data._p + v6 * 40) + 0x8), (Sext::EventAny *)*(int *)((char *)(t3->linkArray->EventLinksArray.data._p + v6 * 40) + 0xc));
                    }
                }
                break;
            }
            break;
        }
    }
}
#endif

// 0x80206CE0, size 0xBC, line 867
static inline xBase *UIGroupUIDLookup_inl1(unsigned long long t1, int t2, int t3) {
    for (t3 = 0; t3 < gNGLoadingScreen.uiGroupCount; t3++) {
        if (!((unsigned int)t1 ^ (unsigned int)gNGLoadingScreen.uiGroups[t3]->id | t2 ^ (unsigned int)(gNGLoadingScreen.uiGroups[t3]->id >> 32))) {
            return gNGLoadingScreen.uiGroups[t3];
        }
    }
    return 0;
}
static inline xBase *UIGroupUIDLookup_inl2(unsigned long long t4, int t5) {
    unsigned int v2 = 0;
    for (; v2 < gNGLoadingScreen.uiElementCount; v2++) {
        if (!((unsigned int)t4 ^ (unsigned int)gNGLoadingScreen.uiElements[v2]->id | t5 ^ (unsigned int)(gNGLoadingScreen.uiElements[v2]->id >> 32))) {
            return gNGLoadingScreen.uiElements[v2];
        }
    }
    return UIGroupUIDLookup_inl1(t4, t5, v2);
}
xBase *UIGroupUIDLookup(unsigned long long a0) {
    return UIGroupUIDLookup_inl2(a0, a0 >> 32);
}

// 0x80206DA0, size 0x30, line 874
void UIGroupEventHandler(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (!a1) {
        return;
    }
    gNGLoadingScreen.CustomSignal(a0, a1->id, a2, a3);
}
