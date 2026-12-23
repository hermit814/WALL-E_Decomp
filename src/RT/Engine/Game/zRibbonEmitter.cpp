// 0x801AE750, size 0x10, line 20
void World::_OGRibbonEmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x801AE760, size 0x50, line 20
void World::_OGRibbonEmitterEntity::Destroy() {
    this->~_OGRibbonEmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801AE810, size 0x8, line 20
void World::_OGRibbonEmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801AE820, size 0x4C, line 20
World::EntityStub *World::_OGRibbonEmitterSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801AE870, size 0x18, line 20
void World::_OGRibbonEmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801AE890, size 0x68, line 20
World::Entity *World::_OGRibbonEmitterSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGRibbonEmitterEntity;
        *(int *)t1 = 0x4981a600;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x801AE940, size 0x114, line 24. Compiles, but does not match the original code.
void zRibbonEmitter::Init(xBase &data, xDynAsset &a1, unsigned long a2) {
    xFXRibbon *t2;
    xBase *v2;
    int t1;
    int v1;
    int i;
    int v3;
    ((zRibbonEmitter *)&data)->asset = (Sext::RibbonEmitter *)&a1;
    xBaseInit(&data, &a1);
    data.baseType = 0x4981a600;
    data.eventFunc = zRibbonEmitter::OnEvent;
    data.linkArray = &((zRibbonEmitter *)&data)->asset->EventLinksNew;
    t1 = scobj_size;
    v1 = (unsigned int)((zRibbonEmitter *)&data)->asset->ribbon.internalUid & (t1 - 1);
    for (i = 0; i < t1; i++) {
        if (!scobj_idbps[v1].base) {
            v2 = 0;
            goto lab9_1;
        }
        if (!(scobj_idbps[v1].base->id != ((zRibbonEmitter *)&data)->asset->ribbon.internalUid)) {
            v2 = scobj_idbps[v1].base;
            goto lab9_1;
        }
        v3 = 0;
        if (v1 + 1 != t1) {
            v3 = v1 + 1;
        }
        v1 = v3;
    }
    v2 = 0;
    lab9_1:;
    ((zRibbonEmitter *)&data)->ribbonEffect = (zRibbon *)v2;
    t2 = zFXRibbonPoolNew();
    if (t2) {
        t2->set_config((const xFXRibbon::config_type *)((char *)v2 + 0x28));
    }
    ((zRibbonEmitter *)&data)->ribbon = t2;
    ((zRibbonEmitter *)&data)->flags = 0;
    ((zRibbonEmitter *)&data)->time = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801AEA60, size 0x114, line 30. Compiles, but does not match the original code.
void zRibbonEmitter::init(Sext::RibbonEmitter &a0) {
    xFXRibbon *t1;
    xBase *v2;
    int v1;
    int i;
    int v3;
    this->asset = &a0;
    xBaseInit(this, &a0);
    this->baseType = 0x4981a600;
    this->eventFunc = zRibbonEmitter::OnEvent;
    this->linkArray = &this->asset->EventLinksNew;
    v1 = (unsigned int)this->asset->ribbon.internalUid & (scobj_size - 1);
    for (i = 0; i < scobj_size; i++) {
        v2 = scobj_idbps[v1].base;
        if (!v2) {
            v2 = 0;
            goto lab9_1;
        }
        if (!(v2->id != this->asset->ribbon.internalUid)) {
            goto lab9_1;
        }
        v3 = 0;
        if (v1 + 1 != scobj_size) {
            v3 = v1 + 1;
        }
        v1 = v3;
    }
    v2 = 0;
    lab9_1:;
    this->ribbonEffect = (zRibbon *)v2;
    t1 = zFXRibbonPoolNew();
    if (t1) {
        t1->set_config((const xFXRibbon::config_type *)((char *)v2 + 0x28));
    }
    this->ribbon = t1;
    this->flags = 0;
    this->time = 0.0f;
}
#endif

// 0x801AEB80, size 0x6C, line 47
void zRibbonEmitter::emit(void *a0) {
    xFXRibbon *t1 = this->ribbon;
    if (!t1) {
        return;
    }
    AssetType__v2 *t2 = this->ribbonEffect->asset;
    if (t2->autoCalcNorm) {
        t1->insert(this->baseTransform.transform.pos, 0.0f, t2->size, 1.0f, 0);
        return;
    }
    t1->insert(this->baseTransform.transform.pos, this->baseTransform.transform.up, t2->size, 1.0f, 0);
}

// 0x801AEBF0, size 0x54, line 56
void zRibbonEmitter::ResetMat() {
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->rot);
    Sext::RibbonEmitter *t1 = this->asset;
    this->baseTransform.transform.pos.x = t1->pos.x;
    this->baseTransform.transform.pos.y = t1->pos.y;
    this->baseTransform.transform.pos.z = t1->pos.z;
}

#ifdef NON_MATCHING
// 0x801AEC50, size 0x144, line 63. Compiles, but does not match the original code.
void zRibbonEmitter::OnEvent(xBase *a0, xBase *to, unsigned int a2, Sext::EventAny *genericParams) {
    switch (a2) {
    case -1464258489: {
        ((zRibbonEmitter *)to)->flags &= 0xfffffffe;
        if (((zRibbonEmitter *)to)->ribbon) {
            xFXRibbon *tmp2;
            tmp2 = ((zRibbonEmitter *)to)->ribbon;
            ((zRibbonEmitter *)to)->ribbon->clear();
            zFXRibbonPoolDelete(tmp2);
        }
        break;
    }
    case 805146119:
        ((zRibbonEmitter *)to)->flags |= 1;
        xMat3x3Euler((xMat3x3 *)((char *)to + 0x20), (const xVec3 *)&((zRibbonEmitter *)to)->asset->rot);
        ((zRibbonEmitter *)to)->baseTransform.transform.pos.x = ((zRibbonEmitter *)to)->asset->pos.x;
        ((zRibbonEmitter *)to)->baseTransform.transform.pos.y = ((zRibbonEmitter *)to)->asset->pos.y;
        ((zRibbonEmitter *)to)->baseTransform.transform.pos.z = ((zRibbonEmitter *)to)->asset->pos.z;
        ((zRibbonEmitter *)to)->ribbonEffect->setInitialProperties(*(xMat4x3 *)((char *)to + 0x20), *(xVec3 *)((char *)to + 0x74), *(xVec3 *)((char *)to + 0x80), 0);
        ((zRibbonEmitter *)to)->time = -1.0f;
        if (genericParams) {
            ((zRibbonEmitter *)to)->time = *(float *)genericParams;
        }
        if (((zRibbonEmitter *)to)->time <= 0.0f) {
            ((zRibbonEmitter *)to)->time = -1.0f;
        }
        break;
    case 916992184: {
        ((zRibbonEmitter *)to)->flags &= 0xfffffffe;
        if (((zRibbonEmitter *)to)->ribbon) {
            xFXRibbon *tmp1;
            tmp1 = ((zRibbonEmitter *)to)->ribbon;
            ((zRibbonEmitter *)to)->ribbon->clear();
            zFXRibbonPoolDelete(tmp1);
        }
        break;
    }
    }
}
#endif

// 0x801AEDA0, size 0xB0, line 92
void zRibbonEmitter::setActive(bool a0) {
    if (a0) {
        this->flags |= 1;
        xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->rot);
        this->baseTransform.transform.pos.x = this->asset->pos.x;
        this->baseTransform.transform.pos.y = this->asset->pos.y;
        this->baseTransform.transform.pos.z = this->asset->pos.z;
        this->ribbonEffect->setInitialProperties(*(xMat4x3 *)&this->baseTransform, this->offset, this->vel, 0);
    } else {
        this->flags &= 0xfffffffe;
        if (this->ribbon) {
            xFXRibbon *tmp1;
            tmp1 = this->ribbon;
            this->ribbon->clear();
            zFXRibbonPoolDelete(tmp1);
        }
    }
}
