// xGroup.cpp: written by hand, 13 of 13 functions match the original (REV0).

OG_ASSET_TYPE(Group, eBaseTypeGroup)


// 0x80043C00, size 0x25C, line 37
void xGroupInit(void *b, void *asset)
{
    int t1 = *(int *)asset;
    *(int *)((char *)b + 0x4) = *(int *)((char *)asset + 0x4);
    *(int *)b = t1;
    *(int *)((char *)b + 0x8) = *(int *)((char *)asset + 0x8);
    *(unsigned short *)((char *)b + 0xe) = *(unsigned short *)((char *)asset + 0xe) | 4;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)b + 0x18) = xGroupEventCB;
    *(void **)((char *)b + 0x20) = asset;
    *(void **)((char *)b + 0x14) = (void *)((char *)asset + 0x14);
    unsigned int v1;
    if (b) {
        v1 = *(unsigned short *)((char *)asset + 0x10);
    } else {
        v1 = 0;
    }
    void *v2;
    if (v1) {
        int t2 = v1 << 2;
        void *const mem = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)53, false);
        v2 = mem;
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum heap2 = memWatermark.allocList.heap;
                eMemMgrTag memTag2 = memWatermark.allocList.memTag;
                void *mem2 = Memory::AllocGlobalHeap(16, heap2, memTag2, false);
                if (mem2) {
                    *(int *)((char *)mem2 + 0x4) = 0;
                    *(int *)((char *)mem2 + 0x8) = 0;
                    *(int *)((char *)mem2 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)mem2;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t6 = memWatermark.allocList.blockSize << 2;
                Memory::GlobalHeapEnum globalHeapEnum = memWatermark.allocList.heap;
                eMemMgrTag memMgrTag = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t6, globalHeapEnum, memMgrTag, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
                eMemMgrTag t10 = memWatermark.allocList.memTag;
                void *t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
                if (t11) {
                    *(int *)((char *)t11 + 0x4) = 0;
                    *(int *)((char *)t11 + 0x8) = 0;
                    *(int *)((char *)t11 + 0xc) = -1;
                }
                memWatermark.allocList.blockPool = (Util::BlockAllocatorArray<void *>::Block *)t11;
                Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
                int t13 = memWatermark.allocList.blockSize << 2;
                eMemMgrTag t14 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t13, t12, t14, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount++;
        }
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = v2;
        memset(v2, 0, t2);
    } else {
        v2 = 0;
    }
    *(void **)((char *)b + 0x24) = v2;
    *(int *)((char *)b + 0x28) = 0;
    *(int *)((char *)b + 0x2c) = 0;
    *(int *)((char *)b + 0x30) = 0;
    *(unsigned short *)((char *)b + 0xe) |= 1024;
}

// inlined everywhere, debug size 0xcc
static void xGroupInit(xBase *b, xGroupAsset *asset)
{
    xGroupInit((xBase*)b, (xGroupAsset*)asset);
}

// 0x80043E60, size 0x128, line 68
void xGroupSetup(xGroup *g)
{
    g->baseFlags |= (1 << 10);
    if (g->flg_group & 1) {
        return;
    }
    unsigned short count = g ? g->asset->itemCount : 0;
    unsigned int i = 0;
    World::Asset *baseAsset;
    for (; i < count;) {
        unsigned long long t1 = *(unsigned long long *)(i * 8 + (char *)g->asset + 0x28);
        g->item[i] = zSceneFindObject(t1);
        if (g->item[i]) {
            g->flg_group |= 2;
        } else {
            if (t1 == 0) {
                baseAsset = 0;
            } else {
                Overseer::Goodie *scadManager = Overseer::GetScadManager()->FindGoodie(t1, true);
                baseAsset = scadManager ? scadManager->GetAsset() : 0;
            }
            g->item[i] = (xBase *)baseAsset;
            if (g->item[i]) {
                g->flg_group |= 4;
            }
        }
        i++;
    }
    g->flg_group |= 1;
}

// 0x80043F90, size 0x64, line 124
void xGroupSave(xGroup *ent, xSerial *s)
{
    xBaseSave(ent, s);

    xASSERT_L(119, ent);
    xASSERT_L(120, s);
}

// 0x80044000, size 0x80, line 143
void xGroupLoad(xGroup *ent, xSerial *s)
{
    char tmp1;
    *((int *)&tmp1) = 0;
    s->Read(&tmp1, 4, -1);
    if (ent) {
        if (*((int *)&tmp1)) {
            ent->baseFlags = ent->baseFlags | 1;
        } else {
            ent->baseFlags = ent->baseFlags & 65534;
        }
    }
    ent->baseFlags |= (1 << 10);
}

// inlined everywhere, debug size 0x110
static void xGroupReset(xGroup *ent)
{
    xASSERT_L(144, ent);
    xASSERT_L(145, ent->asset);

    xBaseReset(ent, ent->asset);
    ent->baseFlags |= (1 << 10);
}

// 0x80044080, size 0x348, line 173
void xGroupEventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{
    xGroup *g = (xGroup *)to;

    xASSERT_L(178, g);
    xASSERT_L(179, g->asset);

    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset:
        xGroupReset(g);
        break;
    case eEventDisableGroupContents:
        toEvent = eEventDisable;
        break;
    case eEventEnableGroupContents:
        toEvent = eEventEnable;
        break;
    }

    S32 rand = -1;
    if (g->asset->groupFlags & 0x1)
    {
        rand = xrand_RandomChoice(g->asset->itemCount);
    }

    switch (toEvent)
    {
    case eEventFastVisible:
    case eEventFastInvisible:
    case eEventVisibilityCullOn:
    case eEventVisibilityCullOff:
    {
        void (*entVisEventHandler)(xEnt *);
        switch (toEvent)
        {
        case eEventFastVisible:
            entVisEventHandler = xEntShow;
            break;
        case eEventFastInvisible:
            entVisEventHandler = xEntHide;
            break;
        case eEventVisibilityCullOn:
            entVisEventHandler = xEntVisibilityCullOn;
            break;
        case eEventVisibilityCullOff:
            entVisEventHandler = xEntVisibilityCullOff;
            break;
        }

        for (S32 i = 0; i < g->asset->itemCount; i++)
        {
            if (rand == -1 || rand == i)
            {
                xBase *b = g->item[i];
                if (b)
                    if (b->baseFlags & k_XBASE_IS_ENTITY)
                        if (xBaseIsEnabled(b))
                            entVisEventHandler((xEnt *)b);
                        else {}
                    else
                        zEntEvent(NULL, 0, b, toEvent, params, (ForceEvent)1);
            }
        }
        break;
    }
    default:
        for (S32 i = 0; i < g->asset->itemCount; i++)
        {
            if (rand == -1 || rand == i)
            {
                xBase *b = g->item[i];
                if (b)
                    zEntEvent(NULL, 0, b, toEvent, params, (ForceEvent)1);
            }
        }
        break;
    }
}

// 0x80044430, size 0x1C, line 283
unsigned int xGroupGetCount(xGroup *g)
{
    if (g) {
        return g->asset->itemCount;
    } else {
        return 0;
    }
}

// 0x80044450, size 0x60, line 307
xBase *xGroupGetItemPtr(xGroup *g, unsigned int index)
{
    if (!(g->flg_group & 0x1)) {
        xGroupSetup(g);
    }

    return g->item ? g->item[index] : NULL;
}
