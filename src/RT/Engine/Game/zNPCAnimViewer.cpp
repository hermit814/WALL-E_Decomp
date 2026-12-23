// 0x800F0720, size 0x8, line 32
void zNPCAnimViewer::Type::CreateAnimTable(xAnimTable *a0) {
    ((zCompLogicAnimViewer *)a0)->CreateAnimTable(a0);
}

#ifdef NON_MATCHING
// 0x800F0730, size 0x1EC, line 38. Compiles, but does not match the original code.
bool zNPCAnimViewer::Activate(const zNPCStatus *npcStatus) {
    zNPCAnimViewer::mIsPresent = true;
    void *t1 = zNPCManager::factory.AllocMem(24, (eFactoryMemType)2);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        v1 = t1;
        if (t1) {
            v1 = __ct__20zCompLogicAnimViewerFv(t1);
        }
    }
    this->npcLogic = (zNPCLogic *)v1;
    void *t2 = zNPCManager::factory.AllocMem(560, (eFactoryMemType)3);
    void *v2;
    if (!t2) {
        v2 = 0;
    } else {
        v2 = t2;
        if (t2) {
            *(int *)((char *)t2 + 0xb8) = 0;
            *(int *)((char *)t2 + 0x1c) = (int)__vt__10zNPCEntity;
            *(int *)((char *)t2 + 0xbc) = (int)(__vt__10zNPCEntity + 9);
            ((xVec3 *)((char *)t2 + 0xf0))->assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            ((xVec3 *)((char *)t2 + 0xfc))->assign(xVec3::m_Ones.x, xVec3::m_Ones.y, xVec3::m_Ones.z);
            *(int *)((char *)t2 + 0x108) = 0;
            *(unsigned char *)((char *)t2 + 0x118) = 0;
            *(int *)((char *)t2 + 0x15c) = 0;
            *(int *)((char *)t2 + 0x134) = 0;
            *(unsigned char *)((char *)t2 + 0x22c) = 0;
            *(unsigned char *)((char *)t2 + 0x22d) = 0;
            *(int *)((char *)t2 + 0x154) = 0;
            *(int *)((char *)t2 + 0x158) = 0;
            *(int *)((char *)t2 + 0xc0) = *(int *)&g_I3;
            *(int *)((char *)t2 + 0xc4) = *(int *)((char *)&g_I3 + 0x4);
            *(int *)((char *)t2 + 0xc8) = *(int *)((char *)&g_I3 + 0x8);
            *(int *)((char *)t2 + 0xcc) = g_I3.flags;
            *(int *)((char *)t2 + 0xd0) = *(int *)((char *)&g_I3 + 0x10);
            *(int *)((char *)t2 + 0xd4) = *(int *)((char *)&g_I3 + 0x14);
            *(int *)((char *)t2 + 0xd8) = *(int *)((char *)&g_I3 + 0x18);
            *(int *)((char *)t2 + 0xdc) = g_I3.pad1;
            *(int *)((char *)t2 + 0xe0) = *(int *)((char *)&g_I3 + 0x20);
            *(int *)((char *)t2 + 0xe4) = *(int *)((char *)&g_I3 + 0x24);
            *(int *)((char *)t2 + 0xe8) = *(int *)((char *)&g_I3 + 0x28);
            *(int *)((char *)t2 + 0xec) = g_I3.pad2;
            *(unsigned char *)((char *)t2 + 0x22e) = 0;
        }
    }
    zNPCLogic *t3 = this->npcLogic;
    this->npcEntity = (zNPCEntity *)v2;
    if (!t3 || !v2) {
        this->BaseDeactivate();
        return false;
    }
    t3->owner = this;
    ((VObj_4_0_FA39 *)t3)->f0(npcStatus);
    zNPCBase **t4 = &this->npcEntity->owner;
    this->npcEntity->owner = this;
    ((VObj_4_0_FA39 *)t4)->f0(npcStatus);
    return true;
}
#endif

// 0x800F0920, size 0x88, line 59
void zNPCAnimViewer::Deactivate(zNPCStatus *npcStatus) {
    zNPCInfoNode *v2;
    zNPCInfoNode *v1;
    zNPCAnimViewer::mIsPresent = false;
    v1 = this->npcInfoNodesFront;
    while (v1) {
        v2 = v1;
        v1 = v1->next;
        ((VObj_C_1_663C *)v2)->f1();
        zNPCManager::factory.DeallocMem(v2);
    }
    this->npcInfoNodesFront = 0;
    this->DetachAllComponents(npcStatus);
}

// 0x800F09B0, size 0x140, line 69
void zNPCAnimViewer::Update(float dt) {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_4_663C *)*(int *)((char *)this + 0x54))->f4();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_24_6488 *)*(int *)((char *)this + 0x58))->f24(dt);
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x5c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x60))->f4(dt);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x64))->f4(dt);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x68))->f4(dt);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x6c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_10_6488 *)*(int *)((char *)this + 0x54))->f10(dt);
    }
    this->PostUpdateAllComponents(dt);
}

// 0x800F0AF0, size 0x24, line 82
void zNPCAnimViewer::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}
