// 0x800F0720, size 0x8, line 32
void zNPCAnimViewer::Type::CreateAnimTable(xAnimTable *a0) {
    ((zCompLogicAnimViewer *)a0)->CreateAnimTable(a0);
}

#ifdef NON_MATCHING
// 0x800F0730, size 0x1EC, line 38. Compiles, but does not match the original code.
bool zNPCAnimViewer::Activate(const zNPCStatus *npcStatus) {
    zNPCAnimViewer::mIsPresent = true;
    void *t1 = zNPCManager::factory.AllocMem(24, (eFactoryMemType)2);
    void *v2;
    if (!t1) {
        v2 = 0;
    } else {
        void *v1;
        if (t1) {
            void *t2 = __ct__20zCompLogicAnimViewerFv(t1);
            v1 = t2;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    this->npcLogic = (zNPCLogic *)v2;
    void *t3 = zNPCManager::factory.AllocMem(560, (eFactoryMemType)3);
    void *v3;
    if (!t3) {
        v3 = 0;
    } else {
        if (t3) {
            *(int *)((char *)t3 + 0xb8) = 0;
            *(int *)((char *)t3 + 0x1c) = (int)__vt__10zNPCEntity;
            *(int *)((char *)t3 + 0xbc) = (int)(__vt__10zNPCEntity + 9);
            *(float *)((char *)t3 + 0xf0) = xVec3::m_Null.x;
            *(float *)((char *)t3 + 0xf4) = xVec3::m_Null.y;
            *(float *)((char *)t3 + 0xf8) = xVec3::m_Null.z;
            *(float *)((char *)t3 + 0xfc) = xVec3::m_Ones.x;
            *(float *)((char *)t3 + 0x100) = xVec3::m_Ones.y;
            *(float *)((char *)t3 + 0x104) = xVec3::m_Ones.z;
            *(int *)((char *)t3 + 0x108) = 0;
            *(unsigned char *)((char *)t3 + 0x118) = 0;
            *(int *)((char *)t3 + 0x15c) = 0;
            *(int *)((char *)t3 + 0x134) = 0;
            *(unsigned char *)((char *)t3 + 0x22c) = 0;
            *(unsigned char *)((char *)t3 + 0x22d) = 0;
            *(int *)((char *)t3 + 0x154) = 0;
            *(int *)((char *)t3 + 0x158) = 0;
            float t4 = *(int *)((char *)&g_I3 + 0x4);
            *(int *)((char *)t3 + 0xc0) = *(int *)&g_I3;
            *(int *)((char *)t3 + 0xc4) = t4;
            *(int *)((char *)t3 + 0xc8) = *(int *)((char *)&g_I3 + 0x8);
            *(int *)((char *)t3 + 0xcc) = g_I3.flags;
            float t5 = *(int *)((char *)&g_I3 + 0x14);
            *(int *)((char *)t3 + 0xd0) = *(int *)((char *)&g_I3 + 0x10);
            *(int *)((char *)t3 + 0xd4) = t5;
            *(int *)((char *)t3 + 0xd8) = *(int *)((char *)&g_I3 + 0x18);
            *(int *)((char *)t3 + 0xdc) = g_I3.pad1;
            float t6 = *(int *)((char *)&g_I3 + 0x24);
            *(int *)((char *)t3 + 0xe0) = *(int *)((char *)&g_I3 + 0x20);
            *(int *)((char *)t3 + 0xe4) = t6;
            *(int *)((char *)t3 + 0xe8) = *(int *)((char *)&g_I3 + 0x28);
            *(int *)((char *)t3 + 0xec) = g_I3.pad2;
            *(unsigned char *)((char *)t3 + 0x22e) = 0;
        }
        v3 = t3;
    }
    zNPCLogic *t7 = this->npcLogic;
    this->npcEntity = (zNPCEntity *)v3;
    if (!t7 || !v3) {
        this->BaseDeactivate();
        return false;
    } else {
        t7->owner = this;
        t7->Attached(npcStatus);
        zNPCEntity *t8 = this->npcEntity;
        t8->owner = this;
        ((VObj_BC_0_FA39 *)&t8->owner)->f0(npcStatus);
        return true;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800F0920, size 0x88, line 59. Compiles, but does not match the original code.
void zNPCAnimViewer::Deactivate(zNPCStatus *npcStatus) {
    zNPCAnimViewer::mIsPresent = false;
    zNPCInfoNode *t1 = this->npcInfoNodesFront;
    zNPCInfoNode *v1 = t1;
    while (v1) {
        zNPCInfoNode *t2 = v1->next;
        v1->Detached();
        zNPCManager::factory.DeallocMem(v1);
        v1 = t2;
    }
    this->npcInfoNodesFront = 0;
    this->DetachAllComponents(npcStatus);
}
#endif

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
