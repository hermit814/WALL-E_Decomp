// 0x800F0720, size 0x8, line 32
void zNPCAnimViewer::Type::CreateAnimTable(xAnimTable *a0) {
    zCompLogicAnimViewer::CreateAnimTable(a0);
}

// 0x800F0730, size 0x1EC, line 38
// TODO: bool zNPCAnimViewer::Activate(const zNPCStatus *)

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
// TODO: void zNPCAnimViewer::Update(float)

// 0x800F0AF0, size 0x24, line 82
// TODO: void zNPCAnimViewer::Render()
