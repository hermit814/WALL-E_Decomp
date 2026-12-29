#ifdef NON_MATCHING
// 0x802A74D0, size 0x108, line 15. Compiles, but does not match the original code.
static inline void RenderStartup_l1(Scaleform::SFRenderModule *self) {
    do {
    } while (Scaleform::Coordinator::accessLock);
    if (!Scaleform::Coordinator::initialized) {
        Scaleform::Coordinator::accessLock = true;
        Scaleform::Coordinator::initialized = true;
        void *t1 = Memory::AllocGlobalHeap(400, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
        void *v1;
        if (t1) {
            void *t2 = __ct__Q29Scaleform11CoordinatorFv(t1);
            v1 = t2;
        } else {
            v1 = t1;
        }
        Scaleform::Coordinator::coord = (Scaleform::Coordinator *)v1;
        Scaleform::Coordinator::accessLock = false;
    }
    self->coordinator = Scaleform::Coordinator::coord;
}
static inline void RenderStartup_l2(Scaleform::SFRenderModule *self) {
    Scaleform::SFRenderModule *v2 = self;
    if (self) {
        v2 = (Scaleform::SFRenderModule *)((char *)self + 0x98);
    }
    Scaleform::Coordinator *t3 = self->coordinator;
    t3->listeners.PushBack();
    ((unk::NodeType *)t3->listeners.tail.prev)->value = v2;
}
void Scaleform::SFRenderModule::RenderStartup(int a0) {
    if (a0 == 3) {
        RenderStartup_l1(this);
        RenderStartup_l2(this);
    }
}
#endif

// 0x802A75D8, size 0x4, line 28
void Scaleform::SFRenderModule::RenderShutdown(int a0) {
}

// 0x802A75DC, size 0x250, line 33
// TODO: void Scaleform::SFRenderModule::display(unsigned int)
//   locals: unsigned int dispIndex

// 0x802A782C, size 0x4, line 105
void Scaleform::SFRenderModule::SwapRender(int a0) {
}

// 0x802A7830, size 0x8, line 117
void Scaleform::SFRenderModule::sfPlayerStateChanged(Scaleform::eSFPlayerState a0) {
    this->curState = a0;
}
