// 0x801C4CF0, size 0x10, line 9
void World::_OGTortureChamberEntity::Deactivate() {
    this->Destroy();
}

// 0x801C4D00, size 0x50, line 9
void World::_OGTortureChamberEntity::Destroy() {
    this->~_OGTortureChamberEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C4DB0, size 0x8, line 9
void World::_OGTortureChamberSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C4DC0, size 0x4C, line 9
World::EntityStub *World::_OGTortureChamberSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C4E10, size 0x18, line 9
void World::_OGTortureChamberSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C4E30, size 0x64, line 9
World::Entity *World::_OGTortureChamberSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World23_OGTortureChamberEntity;
        *(int *)t1 = 0x49ac0000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x801C4EE0, size 0xF4, line 14. Compiles, but does not match the original code.
namespace {
void TortureChamberManagerEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    default:
        return;
    case -331413888: {
        if ((unsigned int)(*(int *)a3 - 1) > 1) {
            ((zTortureChamberManager *)a1)->shouldReset = true;
        }
        int v1 = *(int *)a3;
        if (!*(int *)((char *)a1 + v1 * 24 + 0x20)) {
            switch (v1) {
            default: {
                v1 = 0;
                if (!*(unsigned int *)((char *)(ztextbox *)a1 + 0x20)) {
                    return;
                }
                int t1 = *(int *)((char *)a1 + v1 * 24 + 0x24);
                *(int *)((char *)a1 + v1 * 24 + 0x24) = (t1 + 1) % *(int *)((char *)a1 + v1 * 24 + 0x20);
                zEntEvent(a1, 0, (xBase *)*(int *)((char *)*(int *)((char *)((int)((char *)a1 + v1 * 24) + (t1 << 2)) + 0x28) + 0x10), 0xacc48b8, 0, (ForceEvent)1);
                return;
            }
            case 1:
            case 2:
                return;
            }
        } else {
            int t2 = *(int *)((char *)a1 + v1 * 24 + 0x24);
            *(int *)((char *)a1 + v1 * 24 + 0x24) = (t2 + 1) % *(int *)((char *)a1 + v1 * 24 + 0x20);
            zEntEvent(a1, 0, (xBase *)*(int *)((char *)*(int *)((char *)((int)((char *)a1 + v1 * 24) + (t2 << 2)) + 0x28) + 0x10), 0xacc48b8, 0, (ForceEvent)1);
            return;
        }
        break;
    }
    case 528692959:
        if (a3 && *(unsigned char *)a3) {
            ((zTortureChamberManager *)a1)->shouldReset = false;
        }
        if (!((zTortureChamberManager *)a1)->shouldReset) {
            return;
        }
        ((zTortureChamberManager *)a1)->shouldReset = false;
        zSceneReset();
        return;
    }
}
}
#endif

char zz_bss_7380[306928];

// 0x801C4FE0, size 0x44, line 20
void zTortureChamberManager::Init() {
    static zTortureChamberManager tcmgr;
    globals.tortureChamberMgr = &tcmgr;
    tcmgr._Init();
}

// 0x801C5070, size 0xA0, line 27
void zTortureChamberManager::_Init() {
    unsigned short t1 = this->baseFlags;
    this->eventFunc = TortureChamberManagerEventWrapper;
    this->baseFlags = t1 | 1;
    this->shouldReset = false;
    int i = 0;
    zTortureChamberManager *v1 = this;
    do {
        v1->rows[0].validCellCount = 0;
        void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 96, 0, (eMemMgrTag)4);
        v1->rows[0].cells[0] = (TortureCell *)t2;
        int t3 = i + 1;
        v1->rows[0].cells[1] = (TortureCell *)((char *)t2 + 0x18);
        v1->rows[0].cells[2] = (TortureCell *)((char *)t2 + 0x30);
        v1->rows[0].cells[3] = (TortureCell *)((char *)t2 + 0x48);
        i = t3;
        v1 = (zTortureChamberManager *)&v1->eventFunc;
    } while (i < 21);
}

// 0x801C5110, size 0x98, line 92
void zTortureChamberManager::RemoveCells(unsigned long long a0) {
    int t4;
    zTortureChamberManager *v1;
    zTortureChamberManager *v2;
    zTortureChamberManager *v3;
    TortureCell *t2;
    int j;
    int v4;
    v1 = this;
    for (int i1 = 0; i1 < 21; i1++) {
        j = 0;
        v2 = v1;
        while (j < 4) {
            t2 = v2->rows[0].cells[0];
            if (!(a0 != t2->ownerAssetID)) {
                t2->ownerAssetID = 0x0ULL;
                t2->cineID = 0x0ULL;
                t2->cine = 0;
                t4 = v1->rows[0].validCellCount - 1;
                v2->rows[0].cells[0] = (TortureCell *)*(int *)((char *)v1 + t4 * 4 + 0x28);
                *(TortureCell **)((char *)v1 + t4 * 4 + 0x28) = t2;
                v1->rows[0].validCellCount = v1->rows[0].validCellCount - 1;
                v3 = v2;
                v4 = j;
            } else {
                v3 = (zTortureChamberManager *)((char *)v2 + 0x4);
                v4 = j + 1;
            }
            j = v4;
            v2 = v3;
        }
        v1 = (zTortureChamberManager *)&v1->eventFunc;
    }
}

#ifdef NON_MATCHING
// 0x801C51B0, size 0xD0, line 199. Compiles, but does not match the original code.
static inline void zTortureChamberRead_l1(void *a2, unsigned int i, unsigned long long a1) {
    zTortureChamberManager *t1 = globals.tortureChamberMgr;
    int t2 = *(int *)((char *)((Sext::zTortureChamberAsset *)a2)->ChamberCells.data._p + i * 16);
    int t3 = *(int *)((char *)(((Sext::zTortureChamberAsset *)a2)->ChamberCells.data._p + i * 16) + 0x8);
    int t4 = *(int *)((char *)(((Sext::zTortureChamberAsset *)a2)->ChamberCells.data._p + i * 16) + 0xc);
    if (t1->rows[t2].validCellCount < 4) {
        int t5 = *(int *)((char *)((int)((char *)t1 + t2 * 24) + (t1->rows[t2].validCellCount << 2)) + 0x28);
        *(int *)((char *)t5 + 0x4) = (unsigned int)a1;
        *(int *)t5 = (unsigned int)(a1 >> 32);
        int t6 = *(int *)((char *)((int)((char *)t1 + t2 * 24) + (t1->rows[t2].validCellCount << 2)) + 0x28);
        *(int *)((char *)t6 + 0xc) = t4;
        *(int *)((char *)t6 + 0x8) = t3;
        *(int *)((char *)*(int *)((char *)((int)((char *)t1 + t2 * 24) + (t1->rows[t2].validCellCount << 2)) + 0x28) + 0x10) = 0;
        t1->rows[t2].validCellCount = t1->rows[t2].validCellCount + 1;
    }
}
void *zTortureChamberRead(void *a0, unsigned long long a1, void *a2, unsigned int a3, unsigned int *a4) {
    unsigned int i = 0;
    for (; i < ((Sext::zTortureChamberAsset *)a2)->ChamberCells.count; i++) {
        zTortureChamberRead_l1(a2, i, a1);
    }
    *a4 = a3;
    return a2;
}
#endif

// 0x801C5280, size 0x10, line 214
void zTortureChamberUnload(void *a0, unsigned long long a1) {
    globals.tortureChamberMgr->RemoveCells(a1);
}
