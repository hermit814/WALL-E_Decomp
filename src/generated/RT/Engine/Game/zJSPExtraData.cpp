// 0x800E4D50, size 0x10, line 22
void World::_OGJSP_Extra_DataEntity::Deactivate() {
    this->Destroy();
}

// 0x800E4D60, size 0x50, line 22
void World::_OGJSP_Extra_DataEntity::Destroy() {
    this->~_OGJSP_Extra_DataEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E4E10, size 0x8, line 22
void World::_OGJSP_Extra_DataSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E4E20, size 0x4C, line 22
World::EntityStub *World::_OGJSP_Extra_DataSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E4E70, size 0x18, line 22
void World::_OGJSP_Extra_DataSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E4E90, size 0x68, line 22
World::Entity *World::_OGJSP_Extra_DataSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World23_OGJSP_Extra_DataEntity;
        *(int *)t1 = 0x49811200;
    }
    return (World::Entity *)t1;
}

// 0x800E4F40, size 0xB4, line 28
void zJSPExtraData::ShowAllAssociatedGroups(bool show) {
    int i = 0;
    for (; i < zJSPExtraData::sNumPairs; i++) {
        unsigned long long t1 = zJSPExtraData::sJspGroupPairs[i].groupID;
        xBase *t2 = zSceneFindObject(t1);
        zJSPExtraData::sJspGroupPairs[i].pGroup = t2;
        if (t2) {
            if (show) {
                zEntEvent(0, 0, t2, 0x254d45eb, 0, (ForceEvent)1);
            } else {
                zEntEvent(0, 0, t2, 0xf29af8bf, 0, (ForceEvent)1);
            }
        }
    }
}

// 0x800E5000, size 0x10, line 78
void zJSPExtraData::ClearGroupAssociations() {
    zJSPExtraData::sNumPairs = 0;
}

// 0x800E5010, size 0x8C, line 95
struct JspA__ { char h[0x20]; unsigned long long jspID, groupID; };
static inline void AddPair__(unsigned long long jspID, unsigned long long groupID, xBase *w) {
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].jspID = jspID;
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].groupID = groupID;
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].pGroup = 0;
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].pWidget = w;
    zJSPExtraData::sNumPairs++;
}
void zJSPExtraData::Load(xBase &data, xDynAsset &asset, unsigned long a2) {
    xBaseInit(&data, &asset);
    data.linkArray = (LinkAsset *)((char *)&asset + 0x68);
    AddPair__(((JspA__ &)asset).jspID, ((JspA__ &)asset).groupID, &data);
}
