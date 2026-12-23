#ifdef UNIT_RTWAD00
// 0x80080E00, size 0x4, line 207
void World::xOGEntity::RegisterContext(World::xOGEntityContext *a0) {
}

// 0x80080DF0, size 0x4, line 216
void World::xOGEntity::UnregisterContext() {
}

// 0x80084080, size 0x8, line 255
void World::xOGSchema<World::BoulderEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80084370, size 0x8, line 255
void World::xOGSchema<World::BSPEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80084090, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::BoulderEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80084380, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::BSPEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800840E0, size 0x18, line 267
void World::xOGSchema<World::BoulderEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800843D0, size 0x18, line 267
void World::xOGSchema<World::BSPEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

#ifdef NON_MATCHING
// 0x80084100, size 0x270, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::BoulderEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int a3) {
    float v2;
    if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
        v2 = *(float *)((char *)baseAsset + 0x38);
    } else {
        v2 = *(float *)((char *)baseAsset + 0x3c);
    }
    float v3 = *(float *)((char *)baseAsset + 0x40);
    if (!(v2 > v3)) {
        ;
    } else if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
        v3 = *(float *)((char *)baseAsset + 0x38);
    } else {
        v3 = *(float *)((char *)baseAsset + 0x3c);
    }
    float v4 = 1.0f;
    if (v3 > v4) {
        float v5;
        if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
            v5 = *(float *)((char *)baseAsset + 0x38);
        } else {
            v5 = *(float *)((char *)baseAsset + 0x3c);
        }
        v4 = *(float *)((char *)baseAsset + 0x40);
        if (!(v5 > v4)) {
            ;
        } else {
            v4 = *(float *)((char *)baseAsset + 0x38);
            v4 = v4 > *(float *)((char *)baseAsset + 0x3c) ? v4 : *(float *)((char *)baseAsset + 0x3c);
        }
    }
    Overseer::Goodie *t1 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t1, *(const World::ModelInstanceAsset *)((char *)baseAsset + 0x60), 0, 0);
    int t2 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t3) {
        *(World::EntityHandleBase **)((char *)t3 + 0xc) = handle;
        *(int *)t3 = 0x40000000;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t3 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t3 + 0x96) = 1;
        *(int *)((char *)t3 + 0xb0) = 0;
        *(int *)((char *)t3 + 0xb4) = 0;
        *(int *)((char *)t3 + 0xb8) = 0;
        handle->updateFlags = 2;
        *(float *)((char *)t3 + 0x10) = 1.0f;
        *(float *)((char *)t3 + 0x14) = 1.0f;
        *(float *)((char *)t3 + 0x18) = 1.0f;
        *(float *)((char *)t3 + 0x1c) = 1.0f;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World13BoulderEntity;
        *(int *)t3 = 0x499a0000;
    }
    int t4 = (unsigned int)((char *)((char *)t3 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t3 + 0xb4) = t2;
    ((World::ModelInstanceArticle *)((char *)t3 + 0x20))->Create((void *)t4, tmp1, t1, *(const World::ModelInstanceAsset *)((char *)baseAsset + 0x60), false);
    int t5 = ((VObj_4_10_005A *)t3)->f10() + 40;
    int v6;
    for (v6 = 0; v6 < *(unsigned short *)((char *)t5 + 0x48); v6++) {
        int t6 = *(int *)((char *)*(int *)((char *)t5 + 0x38) + v6 * 4);
        void (Graphics::Renderable::*fn7)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
        ((Graphics::Renderable *)t6->*fn7)((Graphics::Viewport::VisibilityMask)5);
    }
    if (1.0f != v4) {
        ((Graphics::Model *)t5)->AmendLODScale(v4);
    }
    return (World::Entity *)t3;
}
#endif

#ifdef NON_MATCHING
// 0x800843F0, size 0x160, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::BSPEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *a1, unsigned long long a2, int a3) {
    Overseer::Goodie *t1 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x60), 0, 0);
    int t2 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t3) {
        *(World::EntityHandleBase **)((char *)t3 + 0xc) = handle;
        *(int *)t3 = 0x40000000;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t3 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t3 + 0x96) = 1;
        *(int *)((char *)t3 + 0xb0) = 0;
        *(int *)((char *)t3 + 0xb4) = 0;
        *(int *)((char *)t3 + 0xb8) = 0;
        handle->updateFlags = 2;
        ((xVec3 *)((char *)t3 + 0x10))->assign(1.0f);
        *(float *)((char *)t3 + 0x1c) = 1.0f;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World9BSPEntity;
        *(int *)t3 = 0x49990000;
    }
    int t4 = (unsigned int)((char *)((char *)t3 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t3 + 0xb4) = t2;
    ((World::ModelInstanceArticle *)((char *)t3 + 0x20))->Create((void *)t4, tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x60), false);
    ((VObj_4_10_663C *)t3)->f10();
    return (World::Entity *)t3;
}
#endif

#endif

#ifdef UNIT_RTWAD01
// 0x800CF210, size 0x8, line 255
void World::xOGSchema<World::ExplosiveObjectEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800CF690, size 0x8, line 255
void World::xOGSchema<World::BeamEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800CF790, size 0x8, line 255
void World::xOGSchema<World::_BreakawayPlatformEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800CF220, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::ExplosiveObjectEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800CF6A0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::BeamEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800CF7A0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::_BreakawayPlatformEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800CF270, size 0x18, line 267
void World::xOGSchema<World::ExplosiveObjectEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800CF6F0, size 0x18, line 267
void World::xOGSchema<World::BeamEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800CF7F0, size 0x18, line 267
void World::xOGSchema<World::_BreakawayPlatformEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

#ifdef NON_MATCHING
// 0x800CF290, size 0x3F4, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::ExplosiveObjectEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int a3) {
    int t1 = (*(unsigned char *)((char *)baseAsset + 0x10) >> 3) & 1;
    float v2;
    if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
        v2 = *(float *)((char *)baseAsset + 0x38);
    } else {
        v2 = *(float *)((char *)baseAsset + 0x3c);
    }
    float v3 = *(float *)((char *)baseAsset + 0x40);
    if (!(v2 > v3)) {
        ;
    } else if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
        v3 = *(float *)((char *)baseAsset + 0x38);
    } else {
        v3 = *(float *)((char *)baseAsset + 0x3c);
    }
    float v4 = 1.0f;
    if (v3 > v4) {
        float v5;
        if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
            v5 = *(float *)((char *)baseAsset + 0x38);
        } else {
            v5 = *(float *)((char *)baseAsset + 0x3c);
        }
        v4 = *(float *)((char *)baseAsset + 0x40);
        if (!(v5 > v4)) {
            ;
        } else {
            v4 = *(float *)((char *)baseAsset + 0x38);
            v4 = v4 > *(float *)((char *)baseAsset + 0x3c) ? v4 : *(float *)((char *)baseAsset + 0x3c);
        }
    }
    Overseer::Goodie *t2 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t2, *(const World::ModelInstanceAsset *)((char *)baseAsset + 0x60), 0, 0);
    int t3 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t4 = Memory::AllocGlobalHeap(t3, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t4) {
        *(World::EntityHandleBase **)((char *)t4 + 0xc) = handle;
        *(int *)t4 = 0x40000000;
        *(int *)((char *)t4 + 0x8) = 0;
        *(int *)((char *)t4 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t4 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t4 + 0x96) = 1;
        *(int *)((char *)t4 + 0xb0) = 0;
        *(int *)((char *)t4 + 0xb4) = 0;
        *(int *)((char *)t4 + 0xb8) = 0;
        handle->updateFlags = 2;
        *(float *)((char *)t4 + 0x10) = 1.0f;
        *(float *)((char *)t4 + 0x14) = 1.0f;
        *(float *)((char *)t4 + 0x18) = 1.0f;
        *(float *)((char *)t4 + 0x1c) = 1.0f;
        *(int *)((char *)t4 + 0x4) = (int)__vt__Q25World21ExplosiveObjectEntity;
        *(int *)t4 = 0x49d40000;
    }
    int t5 = (unsigned int)((char *)((char *)t4 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t4 + 0xb4) = t3;
    ((World::ModelInstanceArticle *)((char *)t4 + 0x20))->Create((void *)t5, tmp1, t2, *(const World::ModelInstanceAsset *)((char *)baseAsset + 0x60), false);
    int t6 = ((VObj_4_10_005A *)t4)->f10() + 40;
    if (t1 == 1) {
        int v6;
        for (v6 = 0; v6 < *(unsigned short *)((char *)t6 + 0x48); v6++) {
            int t7 = *(int *)((char *)*(int *)((char *)t6 + 0x38) + v6 * 4);
            void (Graphics::Renderable::*fn7)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            ((Graphics::Renderable *)t7->*fn7)((Graphics::Viewport::VisibilityMask)5);
        }
    } else if (t1 == 2) {
        baseAsset = (const World::Asset *)"";
        handle = (World::EntityHandleBase *)"";
        int v8;
        for (v8 = 0; v8 < *(unsigned short *)((char *)t6 + 0x48); v8++) {
            int t8 = *(int *)((char *)*(int *)((char *)t6 + 0x38) + v8 * 4);
            void (Graphics::Renderable::*fn9)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            ((Graphics::Renderable *)t8->*fn9)((Graphics::Viewport::VisibilityMask)5);
            if (!v8) {
                void (Graphics::Renderable3D::*fn10)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)t8->*fn10)(2048);
            } else {
                void (Graphics::Renderable3D::*fn11)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)t8->*fn11)(*(int *)((char *)t8 + 0xe8) & 0xfffffff0);
            }
        }
    } else if (t1 == 3) {
        baseAsset = (const World::Asset *)"";
        handle = (World::EntityHandleBase *)"";
        int v12;
        for (v12 = 0; v12 < *(unsigned short *)((char *)t6 + 0x48); v12++) {
            int t9 = *(int *)((char *)*(int *)((char *)t6 + 0x38) + v12 * 4);
            void (Graphics::Renderable::*fn13)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            ((Graphics::Renderable *)t9->*fn13)((Graphics::Viewport::VisibilityMask)5);
            if (!v12) {
                void (Graphics::Renderable3D::*fn14)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)t9->*fn14)(4096);
            }
        }
    }
    if (1.0f != v4) {
        ((Graphics::Model *)t6)->AmendLODScale(v4);
    }
    return (World::Entity *)t4;
}
#endif

// 0x800CF710, size 0x78, line 272
World::Entity *World::xOGSchema<World::BeamEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)111, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World10BeamEntity;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)t1 = 0x49818800;
        a0->updateFlags = 2;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800CF810, size 0x214, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::_BreakawayPlatformEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *a1, unsigned long long a2, int a3) {
    float v2;
    if (*(float *)((char *)a1 + 0x30) > *(float *)((char *)a1 + 0x34)) {
        v2 = *(float *)((char *)a1 + 0x30);
    } else {
        v2 = *(float *)((char *)a1 + 0x34);
    }
    float v3 = *(float *)((char *)a1 + 0x38);
    if (!(v2 > v3)) {
        ;
    } else if (*(float *)((char *)a1 + 0x30) > *(float *)((char *)a1 + 0x34)) {
        v3 = *(float *)((char *)a1 + 0x30);
    } else {
        v3 = *(float *)((char *)a1 + 0x34);
    }
    float v4 = 1.0f;
    if (v3 > v4) {
        float v5;
        if (*(float *)((char *)a1 + 0x30) > *(float *)((char *)a1 + 0x34)) {
            v5 = *(float *)((char *)a1 + 0x30);
        } else {
            v5 = *(float *)((char *)a1 + 0x34);
        }
        v4 = *(float *)((char *)a1 + 0x38);
        if (!(v5 > v4)) {
            ;
        } else {
            v4 = *(float *)((char *)a1 + 0x30);
            v4 = v4 > *(float *)((char *)a1 + 0x34) ? v4 : *(float *)((char *)a1 + 0x34);
        }
    }
    Overseer::Goodie *t1 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x40), 0, 0);
    int t2 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t3) {
        *(World::EntityHandleBase **)((char *)t3 + 0xc) = handle;
        *(int *)t3 = 0x40000000;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t3 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t3 + 0x96) = 1;
        *(int *)((char *)t3 + 0xb0) = 0;
        *(int *)((char *)t3 + 0xb4) = 0;
        *(int *)((char *)t3 + 0xb8) = 0;
        handle->updateFlags = 2;
        *(float *)((char *)t3 + 0x10) = 1.0f;
        *(float *)((char *)t3 + 0x14) = 1.0f;
        *(float *)((char *)t3 + 0x18) = 1.0f;
        *(float *)((char *)t3 + 0x1c) = 1.0f;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World24_BreakawayPlatformEntity;
        *(int *)t3 = 0x49a90000;
    }
    int t4 = (unsigned int)((char *)((char *)t3 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t3 + 0xb4) = t2;
    ((World::ModelInstanceArticle *)((char *)t3 + 0x20))->Create((void *)t4, tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x40), false);
    int t5 = ((VObj_4_10_005A *)t3)->f10() + 40;
    if (1.0f != v4) {
        ((Graphics::Model *)t5)->AmendLODScale(v4);
    }
    return (World::Entity *)t3;
}
#endif

#endif

#ifdef UNIT_RTWAD02
// 0x801556F0, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80155AE0, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80155ED0, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801562C0, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801566B0, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80156AA0, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80156E90, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80157280, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80157670, size 0x8, line 255
void World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> >::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80157A60, size 0x8, line 255
void World::xOGSchema<World::_MissionBeaconEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80155700, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80155AF0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80155EE0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801562D0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801566C0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80156AB0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80156EA0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80157290, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80157680, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> >::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80157A70, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::_MissionBeaconEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80155750, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80155B40, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80155F30, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80156320, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80156710, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80156B00, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80156EF0, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801572E0, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801576D0, size 0x18, line 267
void World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> >::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80157AC0, size 0x18, line 267
void World::xOGSchema<World::_MissionBeaconEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80155770, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80155B60, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80155F50, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156340, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156730, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156B20, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156F10, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80157300, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801576F0, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#ifdef NON_MATCHING
// 0x80157AE0, size 0x160, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::_MissionBeaconEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *a1, unsigned long long a2, int a3) {
    Overseer::Goodie *t1 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x30), 0, 0);
    int t2 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t3) {
        *(World::EntityHandleBase **)((char *)t3 + 0xc) = handle;
        *(int *)t3 = 0x40000000;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t3 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t3 + 0x96) = 1;
        *(int *)((char *)t3 + 0xb0) = 0;
        *(int *)((char *)t3 + 0xb4) = 0;
        *(int *)((char *)t3 + 0xb8) = 0;
        handle->updateFlags = 2;
        ((xVec3 *)((char *)t3 + 0x10))->assign(1.0f);
        *(float *)((char *)t3 + 0x1c) = 1.0f;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World20_MissionBeaconEntity;
        *(int *)t3 = 0x49a50000;
    }
    int t4 = (unsigned int)((char *)((char *)t3 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t3 + 0xb4) = t2;
    ((World::ModelInstanceArticle *)((char *)t3 + 0x20))->Create((void *)t4, tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x30), false);
    ((VObj_4_10_663C *)t3)->f10();
    return (World::Entity *)t3;
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x801DD650, size 0x8, line 255
void World::xOGSchema<World::_UI_ModelEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DD8A0, size 0x8, line 255
void World::xOGSchema<World::SpringboardEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DDB00, size 0x8, line 255
void World::xOGSchema<World::xOGEntitySoundBankWrap>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DDC10, size 0x8, line 255
void World::xOGSchema<World::PlayerEntityOG>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DE110, size 0x8, line 255
void World::xOGSchema<World::PlatformEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DD660, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::_UI_ModelEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DD8B0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::SpringboardEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DDB10, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::xOGEntitySoundBankWrap>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DDC20, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::PlayerEntityOG>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DE120, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::PlatformEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DD6B0, size 0x18, line 267
void World::xOGSchema<World::_UI_ModelEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DD900, size 0x18, line 267
void World::xOGSchema<World::SpringboardEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DDB60, size 0x18, line 267
void World::xOGSchema<World::xOGEntitySoundBankWrap>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DDC70, size 0x18, line 267
void World::xOGSchema<World::PlayerEntityOG>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DE170, size 0x18, line 267
void World::xOGSchema<World::PlatformEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

#ifdef NON_MATCHING
// 0x801DD6D0, size 0x1CC, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::_UI_ModelEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *a1, unsigned long long a2, int a3) {
    Overseer::Goodie *t1 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0xc0), 0, 0);
    int t2 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t3) {
        *(World::EntityHandleBase **)((char *)t3 + 0xc) = handle;
        *(int *)t3 = 0x40000000;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t3 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t3 + 0x96) = 1;
        *(int *)((char *)t3 + 0xb0) = 0;
        *(int *)((char *)t3 + 0xb4) = 0;
        *(int *)((char *)t3 + 0xb8) = 0;
        handle->updateFlags = 2;
        ((xVec3 *)((char *)t3 + 0x10))->assign(1.0f);
        *(float *)((char *)t3 + 0x1c) = 1.0f;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World15_UI_ModelEntity;
        *(int *)t3 = 0x498104d0;
    }
    int t4 = (unsigned int)((char *)((char *)t3 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t3 + 0xb4) = t2;
    ((World::ModelInstanceArticle *)((char *)t3 + 0x20))->Create((void *)t4, tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0xc0), false);
    ((VObj_4_10_663C *)t3)->f10();
    int t5 = ((VObj_4_10_005A *)t3)->f10();
    unsigned short t6 = *(unsigned short *)((char *)t5 + 0x70);
    int t7 = *(int *)((char *)t5 + 0x60);
    int v2;
    unsigned int v3;
    for (v2 = t7, v3 = 0; v3 < t6; v2 += 4, v3++) {
        int t8 = *(int *)v2;
        void (Graphics::Renderable::*fn4)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
        ((Graphics::Renderable *)t8->*fn4)((Graphics::Viewport::VisibilityMask)2);
    }
    return (World::Entity *)t3;
}
#endif

#ifdef NON_MATCHING
// 0x801DD920, size 0x1DC, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::SpringboardEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int a3) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    Overseer::Goodie *t2 = t1->FindGoodie(*(unsigned long long *)((char *)baseAsset + 0x38), true);
    World::Asset *t3 = t2->GetAsset();
    Overseer::Goodie *t4 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t4, *(const World::ModelInstanceAsset *)t3, 0, 0);
    int t5 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t6 = Memory::AllocGlobalHeap(t5, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    World::Asset *v2 = t3;
    baseAsset = (const World::Asset *)t6;
    if (baseAsset) {
        *(World::EntityHandleBase **)((char *)t6 + 0xc) = handle;
        *(int *)t6 = 0x40000000;
        *(int *)((char *)t6 + 0x8) = 0;
        *(int *)((char *)t6 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t6 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t6 + 0x96) = 1;
        *(int *)((char *)t6 + 0xb0) = 0;
        *(int *)((char *)t6 + 0xb4) = 0;
        *(int *)((char *)t6 + 0xb8) = 0;
        handle->updateFlags = 2;
        ((xVec3 *)((char *)t6 + 0x10))->assign(1.0f);
        *(float *)((char *)t6 + 0x1c) = 1.0f;
        *(int *)((char *)t6 + 0x4) = (int)__vt__Q25World17SpringboardEntity;
        *(int *)t6 = 0x49815200;
    }
    int t7 = (unsigned int)((char *)((char *)t6 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)baseAsset + 0xb4) = t5;
    ((World::ModelInstanceArticle *)((char *)baseAsset + 0x20))->Create((void *)t7, tmp1, t4, *(const World::ModelInstanceAsset *)v2, false);
    int t8 = ((VObj_4_10_005A *)baseAsset)->f10();
    int v3;
    for (v3 = 0; v3 < *(unsigned short *)((char *)t8 + 0x70); v3++) {
        int t9 = *(int *)((char *)*(int *)((char *)t8 + 0x60) + v3 * 4);
        void (Graphics::Renderable::*fn4)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
        ((Graphics::Renderable *)t9->*fn4)((Graphics::Viewport::VisibilityMask)5);
    }
    return (World::Entity *)baseAsset;
}
#endif

// 0x801DDB80, size 0x90, line 272
World::Entity *World::xOGSchema<World::xOGEntitySoundBankWrap>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int a3) {
    void *t1 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = handle;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22xOGEntitySoundBankWrap;
        *(int *)t1 = 0x49c60000;
    }
    *(int *)((char *)t1 + 0x14) = (unsigned int)id;
    *(int *)((char *)t1 + 0x10) = (unsigned int)(id >> 32);
    LoadSoundBank(id, (void *)baseAsset);
    return (World::Entity *)t1;
}

// 0x801DDC90, size 0x478, line 272
// TODO: World::Entity * World::xOGSchema<World::PlayerEntityOG>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#ifdef NON_MATCHING
// 0x801DE190, size 0x404, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::PlatformEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int a3) {
    int t1 = (*(unsigned char *)((char *)baseAsset + 0x10) >> 3) & 1;
    float v2;
    if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
        v2 = *(float *)((char *)baseAsset + 0x38);
    } else {
        v2 = *(float *)((char *)baseAsset + 0x3c);
    }
    float v3 = *(float *)((char *)baseAsset + 0x40);
    if (!(v2 > v3)) {
        ;
    } else if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
        v3 = *(float *)((char *)baseAsset + 0x38);
    } else {
        v3 = *(float *)((char *)baseAsset + 0x3c);
    }
    float v4 = 1.0f;
    if (v3 > v4) {
        float v5;
        if (*(float *)((char *)baseAsset + 0x38) > *(float *)((char *)baseAsset + 0x3c)) {
            v5 = *(float *)((char *)baseAsset + 0x38);
        } else {
            v5 = *(float *)((char *)baseAsset + 0x3c);
        }
        v4 = *(float *)((char *)baseAsset + 0x40);
        if (!(v5 > v4)) {
            ;
        } else {
            v4 = *(float *)((char *)baseAsset + 0x38);
            v4 = v4 > *(float *)((char *)baseAsset + 0x3c) ? v4 : *(float *)((char *)baseAsset + 0x3c);
        }
    }
    Overseer::Goodie *t2 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t2, *(const World::ModelInstanceAsset *)((char *)baseAsset + 0x60), 0, 0);
    int t3 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t4 = Memory::AllocGlobalHeap(t3, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t4) {
        *(World::EntityHandleBase **)((char *)t4 + 0xc) = handle;
        *(int *)t4 = 0x40000000;
        *(int *)((char *)t4 + 0x8) = 0;
        *(int *)((char *)t4 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t4 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        *(unsigned char *)((char *)t4 + 0x96) = 1;
        *(int *)((char *)t4 + 0xb0) = 0;
        *(int *)((char *)t4 + 0xb4) = 0;
        *(int *)((char *)t4 + 0xb8) = 0;
        handle->updateFlags = 2;
        *(float *)((char *)t4 + 0x10) = 1.0f;
        *(float *)((char *)t4 + 0x14) = 1.0f;
        *(float *)((char *)t4 + 0x18) = 1.0f;
        *(float *)((char *)t4 + 0x1c) = 1.0f;
        *(int *)((char *)t4 + 0x4) = (int)__vt__Q25World14PlatformEntity;
        *(int *)t4 = 0x49880000;
    }
    int t5 = (unsigned int)((char *)((char *)t4 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t4 + 0xb4) = t3;
    ((World::ModelInstanceArticle *)((char *)t4 + 0x20))->Create((void *)t5, tmp1, t2, *(const World::ModelInstanceAsset *)((char *)baseAsset + 0x60), false);
    int t6 = ((VObj_4_10_005A *)t4)->f10() + 40;
    if (t1 == 1) {
        int v6;
        for (v6 = 0; v6 < *(unsigned short *)((char *)t6 + 0x48); v6++) {
            int t7 = *(int *)((char *)*(int *)((char *)t6 + 0x38) + v6 * 4);
            void (Graphics::Renderable::*fn7)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            ((Graphics::Renderable *)t7->*fn7)((Graphics::Viewport::VisibilityMask)5);
        }
    } else if (t1 == 2) {
        int v8;
        for (v8 = 0; v8 < *(unsigned short *)((char *)t6 + 0x48); v8++) {
            int t8 = *(int *)((char *)*(int *)((char *)t6 + 0x38) + v8 * 4);
            void (Graphics::Renderable::*fn9)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            ((Graphics::Renderable *)t8->*fn9)((Graphics::Viewport::VisibilityMask)5);
            if (!v8) {
                void (Graphics::Renderable3D::*fn10)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)t8->*fn10)(2048);
            } else {
                void (Graphics::Renderable3D::*fn11)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)t8->*fn11)(*(int *)((char *)t8 + 0xe8) & 0xfffffff0);
            }
        }
    } else if (t1 == 3) {
        int v12;
        for (v12 = 0; v12 < *(unsigned short *)((char *)t6 + 0x48); v12++) {
            int t9 = *(int *)((char *)*(int *)((char *)t6 + 0x38) + v12 * 4);
            void (Graphics::Renderable::*fn13)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            ((Graphics::Renderable *)t9->*fn13)((Graphics::Viewport::VisibilityMask)5);
            if (!v12) {
                void (Graphics::Renderable3D::*fn14)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)t9->*fn14)(4096);
            }
        }
    }
    if (1.0f != v4) {
        ((Graphics::Model *)t6)->AmendLODScale(v4);
    }
    return (World::Entity *)t4;
}
#endif

#endif

#ifdef UNIT_RTWAD04
// 0x8022BDB0, size 0x8, line 255
void World::xOGSchema<World::SimpleObjectEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8022C230, size 0x8, line 255
void World::xOGSchema<World::PipeEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8022C330, size 0x8, line 255
void World::xOGSchema<World::CarryableObjectEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8022BDC0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::SimpleObjectEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8022C240, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::PipeEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8022C340, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::CarryableObjectEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8022BE10, size 0x18, line 267
void World::xOGSchema<World::SimpleObjectEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8022C290, size 0x18, line 267
void World::xOGSchema<World::PipeEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8022C390, size 0x18, line 267
void World::xOGSchema<World::CarryableObjectEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8022BE30, size 0x400, line 272
// TODO: World::Entity * World::xOGSchema<World::SimpleObjectEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8022C2B0, size 0x74, line 272
World::Entity *World::xOGSchema<World::PipeEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)111, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World10PipeEntity;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)t1 = 0x499d0000;
        a0->updateFlags = 2;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x8022C3B0, size 0x2A0, line 272. Compiles, but does not match the original code.
World::Entity *World::xOGSchema<World::CarryableObjectEntity>::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *a1, unsigned long long a2, int a3) {
    float v2;
    if (*(float *)((char *)a1 + 0x58) > *(float *)((char *)a1 + 0x5c)) {
        v2 = *(float *)((char *)a1 + 0x58);
    } else {
        v2 = *(float *)((char *)a1 + 0x5c);
    }
    float v3 = *(float *)((char *)a1 + 0x60);
    if (!(v2 > v3)) {
        ;
    } else if (*(float *)((char *)a1 + 0x58) > *(float *)((char *)a1 + 0x5c)) {
        v3 = *(float *)((char *)a1 + 0x58);
    } else {
        v3 = *(float *)((char *)a1 + 0x5c);
    }
    float v4 = 1.0f;
    if (v3 > v4) {
        float v5;
        if (*(float *)((char *)a1 + 0x58) > *(float *)((char *)a1 + 0x5c)) {
            v5 = *(float *)((char *)a1 + 0x58);
        } else {
            v5 = *(float *)((char *)a1 + 0x5c);
        }
        v4 = *(float *)((char *)a1 + 0x60);
        if (!(v5 > v4)) {
            ;
        } else {
            v4 = *(float *)((char *)a1 + 0x58);
            v4 = v4 > *(float *)((char *)a1 + 0x5c) ? v4 : *(float *)((char *)a1 + 0x5c);
        }
    }
    Overseer::Goodie *t1 = handle->goodie;
    World::ModelInstanceArticle::CreateInfo tmp1;
    World::ModelInstanceArticle::GetCreateInfo(tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x80), 0, 0);
    int t2 = tmp1.memSize + ((tmp1.memAlign + 187) & ~(tmp1.memAlign - 1));
    void *t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t3) {
        *(World::EntityHandleBase **)((char *)t3 + 0xc) = handle;
        *(int *)t3 = 0x40000000;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World18xOGEntityWithModel;
        *(int *)((char *)t3 + 0x20) = (int)__vt__Q25World20ModelInstanceArticle;
        void *v6;
        for (v6 = (void *)((char *)t3 + 0x48); ((char *)v6 + 0x10) < ((char *)t3 + 0x78); v6 = (void *)((char *)v6 + 0x10)) {
        }
        *(unsigned char *)((char *)t3 + 0x96) = 1;
        *(int *)((char *)t3 + 0xb0) = 0;
        *(int *)((char *)t3 + 0xb4) = 0;
        *(int *)((char *)t3 + 0xb8) = 0;
        handle->updateFlags = 2;
        *(float *)((char *)t3 + 0x10) = 1.0f;
        *(float *)((char *)t3 + 0x14) = 1.0f;
        *(float *)((char *)t3 + 0x18) = 1.0f;
        *(float *)((char *)t3 + 0x1c) = 1.0f;
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q25World21CarryableObjectEntity;
        *(int *)t3 = 0x49815400;
    }
    int t4 = (unsigned int)((char *)((char *)t3 + 0xbc) + (tmp1.memAlign - 1)) & ~(tmp1.memAlign - 1);
    *(int *)((char *)t3 + 0xb4) = t2;
    ((World::ModelInstanceArticle *)((char *)t3 + 0x20))->Create((void *)t4, tmp1, t1, *(const World::ModelInstanceAsset *)((char *)a1 + 0x80), false);
    int t5 = ((VObj_4_10_005A *)t3)->f10() + 40;
    int v7;
    for (v7 = 0; v7 < *(unsigned short *)((char *)t5 + 0x48); v7++) {
        int t6 = *(int *)((char *)*(int *)((char *)t5 + 0x38) + v7 * 4);
        void (Graphics::Renderable::*fn8)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
        ((Graphics::Renderable *)t6->*fn8)((Graphics::Viewport::VisibilityMask)5);
    }
    if (1.0f != v4) {
        ((Graphics::Model *)t5)->AmendLODScale(v4);
    }
    return (World::Entity *)t3;
}
#endif

#endif
