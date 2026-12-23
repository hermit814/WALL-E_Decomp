// 0x801E9A90, size 0x10, line 40
void World::_OGTriggerPhantomEntity::Deactivate() {
    this->Destroy();
}

// 0x801E9AA0, size 0x50, line 40
void World::_OGTriggerPhantomEntity::Destroy() {
    this->~_OGTriggerPhantomEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801E9B50, size 0x8, line 40
void World::_OGTriggerPhantomSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801E9B60, size 0x4C, line 40
World::EntityStub *World::_OGTriggerPhantomSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801E9BB0, size 0x18, line 40
void World::_OGTriggerPhantomSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801E9BD0, size 0x64, line 40
World::Entity *World::_OGTriggerPhantomSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World23_OGTriggerPhantomEntity;
        *(int *)t1 = 0x49cd0000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x801E9C80, size 0xD8, line 218. Compiles, but does not match the original code.
bool CheckForActiveBodyPartProperty(hkpWorldObject *a0) {
    int i;
    char v1;
    int v2;
    for (i = 0; i < a0->m_properties.m_size; i++) {
        if ((unsigned int)*(int *)((char *)a0->m_properties.m_data + i * 16) == 6666) {
            v1 = 1;
            goto lab5_1;
        }
    }
    v1 = 0;
    lab5_1:;
    if (!v1) {
        return true;
    }
    for (v2 = 0; v2 < a0->m_properties.m_size; v2++) {
        if ((unsigned int)*(int *)((char *)a0->m_properties.m_data + v2 * 16) == 6666) {
            goto lab12_2;
        }
    }
    lab12_2:;
    if (0 == 1) {
        return true;
    }
    return false;
}
#endif

// 0x801E9D60, size 0x24, line 227
void TriggerPhantom_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__14TriggerPhantom;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x801E9D90, size 0x7C, line 242
void TriggerPhantom_SceneExit() {
    int tidx = GetAssetTypeIndex(0x49cd0000);
    TriggerPhantom *current = (TriggerPhantom *)globals.sceneCur->baseList[tidx];
    TriggerPhantom *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        current->SceneExit();
        current = (TriggerPhantom *)((char *)current + 0x590);
    }
}

// 0x801E9E10, size 0x2C, line 255
void TriggerPhantomEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_6_11E0 *)a1)->f6(a0, a1, a2, a3);
}

// 0x801E9E40, size 0x908, line 260
// TODO: void TriggerPhantom::Init(Sext::TriggerPhantomAsset *)
//   locals: unsigned int i; hkAabb infoAABB; Math::Vector4 scaleAABBox; Math::Vector4 posAABBox; xVec3 scale; Math::Matrix
//           43 matNg; xMat4x3 matrix; hkVector4 halfExtent; hkTransform transform; hkRotation rt; xMat3x3 tempMat; xQuat q
//           uat; hkVector4 trans; xVec3 *pos; hkVector4 capV1; hkVector4 capV0; float height; float capRadius; unsigned lo
//           ng long baseID; hkpPropertyValue val; int i

// 0x801EA840, size 0x708, line 494
// TODO: void TriggerPhantom::SetupDrivenBy()
//   locals: unsigned int i; Sext::LinkAssetBaseNew *la; xEnt *dent; xMat4x3 invMat; xMat4x3 curMat; hkTransform trans; Eve
//           ntActionDrivenBy *actionParamsLink

// 0x801EAF50, size 0x8EC, line 535
// TODO: void TriggerPhantom::Update(float)
//   locals: AabbPhantomCollector *collector; hkAabb infoAABB; Math::Vector4 posAABBox; xMat4x3 mat; Math::Vector4 scaleAAB
//           Box; xVec3 scale; Math::Matrix43 matNg; xMat4x3 matrix; SimpleShapePhantomCollector *collector; hkTransform tr
//           ansform; hkVector4 trans; hkRotation rot; hkTransform oldTransform

// 0x801EB840, size 0x7F0, line 611
// TODO: void TriggerPhantom::UpdatePenetrations()
//   locals: hkpAllCdBodyPairCollector collPenetrations; int i; hkpCollidable *c; xBase *to; bool hasLeft; int j; hkpWorldO
//           bject *wo; bool hasEntered

// 0x801EC710, size 0xD0, line 902
void TriggerPhantom::AddPenetratingCollidableToList(const hkpCollidable *pColl) {
    this->penetrationList[this->penetrationCount] = (hkpCollidable *)pColl;
    this->weightList[this->penetrationCount] = (float)(int)this->getCollidableWeight(pColl);
    this->baseTypeList[this->penetrationCount] = *(int *)((char *)*(int *)((char *)pColl + pColl->m_ownerOffset + 0xc) + 0x8);
    int t1 = this->penetrationCount;
    float t2 = this->penetrationWeight;
    this->prevPenetrationWeight = t2;
    float t3 = t2 + this->weightList[t1];
    this->penetrationCount = t1 + 1;
    this->penetrationWeight = t3;
}

// 0x801EC7E0, size 0x58, line 915
void TriggerPhantom::RemovePenetratingCollidableFromList(int a0) {
    this->prevPenetrationWeight = this->penetrationWeight;
    this->penetrationWeight -= this->weightList[a0];
    int i = a0;
    char *v1 = ((char *)this + a0 * 4);
    while (i < this->penetrationCount - 1) {
        *(int *)((char *)v1 + 0x30) = *(int *)((char *)v1 + 0x34);
        *(float *)((char *)v1 + 0x1c0) = *(float *)((char *)v1 + 0x1c4);
        *(int *)((char *)v1 + 0x350) = *(int *)((char *)v1 + 0x354);
        i++;
        v1 += 4;
    }
    this->penetrationCount--;
}

// 0x801EC840, size 0x38, line 933
void TriggerPhantom::AddToDotTargetList(xBase *a0) {
    this->dotTargetList[this->dotTargetCount] = a0;
    this->dotTimerList[this->dotTargetCount] = 0.0f;
    this->dotTargetCount = this->dotTargetCount + 1;
}

// 0x801EC880, size 0x80, line 942
void TriggerPhantom::RemoveFromDotTargetList(xBase *a0) {
    bool found = false;
    int i = 0;
    for (; i < this->dotTargetCount && !found; i++) {
        if (this->dotTargetList[i] == a0) {
            found = true;
        }
    }
    char *v1;
    for (v1 = ((char *)this + i * 4); i < this->dotTargetCount - 1; i++) {
        *(int *)((char *)v1 + 0x544) = *(int *)((char *)v1 + 0x548);
        *(float *)((char *)v1 + 0x564) = *(float *)((char *)v1 + 0x568);
        v1 += 4;
    }
    this->dotTargetCount--;
}

// 0x801EC900, size 0x108, line 966
static inline bool IsDotTarget_inl1(xBase *t1, TriggerPhantom *t2) {
    int v1 = 0;
    unsigned int i = 0;
    while (i < t2->excludedEntCount) {
        if (t1->id != *(unsigned long long *)(t2->excludedEnt + i) == 0) {
            v1 = 1;
        }
        i++;
    }
    bool v2 = t2->includedEntCount == 0;
    for (i = 0; i < t2->includedEntCount; ++i) {
        if (t1->id != *(unsigned long long *)(t2->includedEnt + i) == 0) {
            v2 = true;
        }
    }
    if ((!v1 && v2 ? true : 0) == 0) {
        return false;
    } else {
        if (!(int)t2->Asset->DotDamageAmount || t2->Asset->DotDamageFreq == 0.0f) {
            return false;
        }
        return t1->baseType == 0x49840000;
    }
}
bool TriggerPhantom::IsDotTarget(xBase *a0) {
    return IsDotTarget_inl1(a0, this);
}

// 0x801ECA10, size 0x150, line 992
void TriggerPhantom::DealDotDamage(float dt) {
    zCombatDamageInfo info;
    int i = 0;
    while (i < this->dotTargetCount) {
        float t1 = this->dotTimerList[i] - dt;
        this->dotTimerList[i] = t1;
        if (t1 <= 0.0f) {
            this->dotTimerList[i] = this->Asset->DotDamageFreq;
            if (this->dotTargetList[i]->baseType == 0x49840000) {
                info.flags = 8;
                info.from = this;
                Sext::TriggerPhantomAsset *t2 = this->Asset;
                info.damage = (float)t2->DotDamageAmount;
                if (t2->DotDrownThePlayer) {
                    info.source = (zHitSource)19;
                } else {
                    info.source = (zHitSource)16;
                }
                info.target = (zHitTarget)0;
                info.knockback.x = 0.0f;
                info.knockback.y = 0.0f;
                info.knockback.z = 0.0f;
                info.hitLocation.x = 0.0f;
                info.hitLocation.y = 0.0f;
                info.hitLocation.z = 0.0f;
                info.direction.x = 0.0f;
                info.direction.y = 0.0f;
                info.direction.z = 0.0f;
                zCombatDamage((xEnt *)this->dotTargetList[i], info);
            }
        }
        i++;
    }
}

#ifdef NON_MATCHING
// 0x801ECB60, size 0xDC, line 1021. Compiles, but does not match the original code.
bool TriggerPhantom::CanPenetrate(const hkpCollidable *a0) {
    char *v1;
    char *v2;
    bool v3;
    int i;
    char v4;
    v1 = a0->m_broadPhaseHandle.m_type == 1 ? ((char *)a0 + a0->m_ownerOffset) : 0;
    v2 = a0->m_broadPhaseHandle.m_type == 2 ? ((char *)a0 + a0->m_ownerOffset) : 0;
    v3 = v2 != 0;
    if (v2 != 0) {
        for (i = 0; i < *(int *)((char *)a0 + a0->m_ownerOffset + 0x78); i++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)a0 + a0->m_ownerOffset + 0x74) + i * 16) == 7777) {
                v4 = 1;
                goto lab12_1;
            }
        }
        v4 = 0;
        lab12_1:;
        v3 = v4 == 0;
    }
    if (v3) {
        return true;
    }
    if (!v1) {
        return false;
    }
    if ((signed char)(v1[216] == 7)) {
        return false;
    }
    return true;
}
#endif

// 0x801ECC40, size 0x7EC, line 1034
// TODO: void TriggerPhantom::Reset()
//   locals: hkAabb infoAABB; Math::Vector4 scaleAABBox; Math::Vector4 posAABBox; xVec3 scale; Math::Matrix43 matNg; xMat4x
//           3 matrix; hkVector4 halfExtent; hkTransform transform; hkRotation rt; xMat3x3 tempMat; xQuat quat; hkVector4 t
//           rans; xVec3 *pos; hkVector4 capV1; hkVector4 capV0; float height; float capRadius; hkpPropertyValue val; int i

// 0x801ED430, size 0x4, line 1358
void TriggerPhantom::Setup() {
}

#ifdef NON_MATCHING
// 0x801ED440, size 0x39C, line 1363. Compiles, but does not match the original code.
hkTransform TriggerPhantom::getTransform() {
    hkTransform ret_;
    if (!this->shape && !this->Asset->Type) {
        xMat4x3 matrix;
        Math::Matrix43 matNg;
        Math::Matrix43 *v19;
        for (v19 = &matNg; &v19->v[1] < (Math::Vector4 *)&matrix; v19 = (Math::Matrix43 *)&v19->v[1]) {
        }
        float t1 = this->Asset->AABBox.Transform.v[0].data[2];
        float t2 = this->Asset->AABBox.Transform.v[0].data[1];
        float t3 = this->Asset->AABBox.Transform.v[0].data[0];
        matNg.v[0].data.w = this->Asset->AABBox.Transform.v[0].data[3];
        matNg.v[0].data.x = t3;
        matNg.v[0].data.y = t2;
        matNg.v[0].data.z = t1;
        float t4 = this->Asset->AABBox.Transform.v[1].data[2];
        float t5 = this->Asset->AABBox.Transform.v[1].data[1];
        float t6 = this->Asset->AABBox.Transform.v[1].data[0];
        matNg.v[1].data.w = this->Asset->AABBox.Transform.v[1].data[3];
        matNg.v[1].data.x = t6;
        matNg.v[1].data.y = t5;
        matNg.v[1].data.z = t4;
        float t7 = this->Asset->AABBox.Transform.v[2].data[3];
        float t8 = this->Asset->AABBox.Transform.v[2].data[2];
        float t9 = this->Asset->AABBox.Transform.v[2].data[1];
        float t10 = this->Asset->AABBox.Transform.v[2].data[0];
        matNg.v[2].data.x = t10;
        matNg.v[2].data.y = t9;
        matNg.v[2].data.z = t8;
        matNg.v[2].data.w = t7;
        matrix.right.x = (float)t3;
        matrix.right.y = (float)t6;
        matrix.right.z = (float)t10;
        matrix.up.x = (float)t2;
        matrix.up.y = (float)t5;
        matrix.up.z = (float)t9;
        matrix.at.x = (float)t1;
        matrix.at.y = (float)t4;
        matrix.at.z = (float)t8;
        matrix.pos.x = matNg.v[0].data.w;
        matrix.pos.y = matNg.v[1].data.w;
        matrix.pos.z = (float)t7;
        xVec3 scale_;
        xMat3x3GetScale(&matrix, &scale_);
        float t11 = matrix.pos.z;
        float t12 = matrix.pos.y;
        float t13 = matrix.pos.x;
        Math::Vector4 posAABBox;
        posAABBox.data.x = t13;
        posAABBox.data.y = t12;
        posAABBox.data.z = t11;
        posAABBox.data.w = 0.0f;
        hkTransform trans;
        int tmp16;
        *((__vec2x32float__ *)&tmp16) = *(__vec2x32float__ *)"";
        int tmp17;
        *((__vec2x32float__ *)&tmp17) = *(__vec2x32float__ *)"";
        trans.m_rotation.m_col0.m_quad.m_a = *((__vec2x32float__ *)&tmp16);
        trans.m_rotation.m_col0.m_quad.m_b = *((__vec2x32float__ *)&tmp17);
        trans.m_rotation.m_col1.m_quad.m_a = *((__vec2x32float__ *)&tmp16);
        trans.m_rotation.m_col1.m_quad.m_b = *((__vec2x32float__ *)&tmp17);
        trans.m_rotation.m_col2.m_quad.m_a = *((__vec2x32float__ *)&tmp16);
        trans.m_rotation.m_col2.m_quad.m_b = *((__vec2x32float__ *)&tmp17);
        *((float *)&trans) = 1.0f;
        *(float *)((char *)&trans + 0x14) = 1.0f;
        *(float *)((char *)&trans + 0x28) = 1.0f;
        trans.m_translation.m_quad.m_a = *(__vec2x32float__ *)"";
        trans.m_translation.m_quad.m_b = *(__vec2x32float__ *)"";
        int tmp18[4];
        *(__vec2x32float__ *)tmp18 = ps_merge00(t13, t12);
        *(__vec2x32float__ *)((char *)tmp18 + 0x8) = ps_merge00(t11, 0.0f);
        trans.m_translation.m_quad.m_a = *(__vec2x32float__ *)tmp18;
        trans.m_translation.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp18 + 0x8);
        int tmp8;
        *((__vec2x32float__ *)&tmp8) = trans.m_rotation.m_col0.m_quad.m_a;
        int tmp9;
        *((__vec2x32float__ *)&tmp9) = trans.m_rotation.m_col0.m_quad.m_b;
        int tmp10;
        *((__vec2x32float__ *)&tmp10) = trans.m_rotation.m_col1.m_quad.m_a;
        int tmp11;
        *((__vec2x32float__ *)&tmp11) = trans.m_rotation.m_col1.m_quad.m_b;
        int tmp12;
        *((__vec2x32float__ *)&tmp12) = trans.m_rotation.m_col2.m_quad.m_a;
        int tmp13;
        *((__vec2x32float__ *)&tmp13) = trans.m_rotation.m_col2.m_quad.m_b;
        int tmp14;
        *((__vec2x32float__ *)&tmp14) = trans.m_translation.m_quad.m_a;
        int tmp15;
        *((__vec2x32float__ *)&tmp15) = trans.m_translation.m_quad.m_b;
        ret_.m_rotation.m_col0.m_quad.m_a = *((__vec2x32float__ *)&tmp8);
        ret_.m_rotation.m_col0.m_quad.m_b = *((__vec2x32float__ *)&tmp9);
        ret_.m_rotation.m_col1.m_quad.m_a = *((__vec2x32float__ *)&tmp10);
        ret_.m_rotation.m_col1.m_quad.m_b = *((__vec2x32float__ *)&tmp11);
        ret_.m_rotation.m_col2.m_quad.m_a = *((__vec2x32float__ *)&tmp12);
        ret_.m_rotation.m_col2.m_quad.m_b = *((__vec2x32float__ *)&tmp13);
        ret_.m_translation.m_quad.m_a = *((__vec2x32float__ *)&tmp14);
        ret_.m_translation.m_quad.m_b = *((__vec2x32float__ *)&tmp15);
        return ret_;
    }
    hkpPhantom *t14 = this->collector;
    char loc_10[8];
    *(__vec2x32float__ *)loc_10 = *(__vec2x32float__ *)((char *)t14 + 0xa0);
    int tmp1;
    *((__vec2x32float__ *)&tmp1) = *(__vec2x32float__ *)((char *)t14 + 0xa8);
    int tmp2;
    *((__vec2x32float__ *)&tmp2) = *(__vec2x32float__ *)((char *)t14 + 0xb0);
    int tmp3;
    *((__vec2x32float__ *)&tmp3) = *(__vec2x32float__ *)((char *)t14 + 0xb8);
    int tmp4;
    *((__vec2x32float__ *)&tmp4) = *(__vec2x32float__ *)((char *)t14 + 0xc0);
    int tmp5;
    *((__vec2x32float__ *)&tmp5) = *(__vec2x32float__ *)((char *)t14 + 0xc8);
    int tmp6;
    *((__vec2x32float__ *)&tmp6) = *(__vec2x32float__ *)((char *)t14 + 0xd0);
    int tmp7;
    *((__vec2x32float__ *)&tmp7) = *(__vec2x32float__ *)((char *)t14 + 0xd8);
    ret_.m_rotation.m_col0.m_quad.m_a = *(__vec2x32float__ *)loc_10;
    ret_.m_rotation.m_col0.m_quad.m_b = *((__vec2x32float__ *)&tmp1);
    ret_.m_rotation.m_col1.m_quad.m_a = *((__vec2x32float__ *)&tmp2);
    ret_.m_rotation.m_col1.m_quad.m_b = *((__vec2x32float__ *)&tmp3);
    ret_.m_rotation.m_col2.m_quad.m_a = *((__vec2x32float__ *)&tmp4);
    ret_.m_rotation.m_col2.m_quad.m_b = *((__vec2x32float__ *)&tmp5);
    ret_.m_translation.m_quad.m_a = *((__vec2x32float__ *)&tmp6);
    ret_.m_translation.m_quad.m_b = *((__vec2x32float__ *)&tmp7);
    return ret_;
}
#endif

// 0x801ED7F0, size 0x1C, line 1392
void TriggerPhantom::SceneExit() {
    if (this->Asset->Type > 3) {
        return;
    }
    xHavok_ImmediateRemoveFromSimWorldPhantomObject(this->collector);
}

#ifdef NON_MATCHING
// 0x801ED810, size 0x200, line 1412. Compiles, but does not match the original code.
void TriggerPhantom::HandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *genericParams) {
    switch (a2) {
    case 1432922307:
        this->enabled = true;
        break;
    case 1377316936:
        this->enabled = false;
        break;
    case -1464258489:
    case 949879232:
        this->Reset();
        break;
    case 1071983379:
        if (genericParams && ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            if (!zSceneFindObject(((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid)) {
                xSTFindAsset(((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid, 0);
            }
        }
        break;
    case 1380725613:
        if (genericParams && ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            if (!zSceneFindObject(((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid)) {
                xSTFindAsset(((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid, 0);
            }
        }
        break;
    case 472259971: {
        xBase *toParamWidgetPtr_3 = 0;
        if (genericParams && ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            xBase *t1 = zSceneFindObject(((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid);
            toParamWidgetPtr_3 = t1;
            if (!t1) {
                unsigned long long t2 = ((EventActionMount *)genericParams)->paramWidgetAssetID.internalUid;
                toParamWidgetPtr_3 = (xBase *)xSTFindAsset(t2, 0);
            }
        }
        if (toParamWidgetPtr_3) {
            this->driver = 0;
            xMat3x3Identity(&this->driveInfoMat);
            this->driveInfoMat.pos = g_I3.pos;
            this->driveInfoMat.pad3 = g_I3.pad3;
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801EDA10, size 0x9C, line 1526. Compiles, but does not match the original code.
void TriggerPhantom::Listen(xBase *to, unsigned int eventToListen) {
    if (this->linkArray && (int)this->linkArray->EventLinksArray.count) {
        unsigned int i = 0;
        for (; i < this->linkArray->EventLinksArray.count; i++) {
            unsigned int t1 = this->linkArray->EventLinksArray.data._p + i * 40;
            if ((unsigned int)*(int *)((char *)this->linkArray->EventLinksArray.data._p + i * 40) == eventToListen) {
                zEntEvent(this, eventToListen, to, *(int *)((char *)t1 + 0x8), (Sext::EventAny *)*(int *)((char *)t1 + 0x4), (ForceEvent)1);
            }
        }
    }
}
#endif

// 0x801EDAB0, size 0xB8, line 1542
bool TriggerPhantom::Notify(xBase *a0) {
    bool excluded = false;
    unsigned int i;
    for (i = 0; i < this->excludedEntCount; i++) {
        if (!(a0->id != *(unsigned long long *)&this->excludedEnt[i])) {
            excluded = true;
        }
    }
    bool included = this->includedEntCount == 0;
    unsigned int i_2;
    for (i_2 = 0; i_2 < this->includedEntCount; i_2++) {
        if (!(a0->id != *(unsigned long long *)&this->includedEnt[i_2])) {
            included = true;
        }
    }
    return !excluded && included;
}

// 0x801EDB70, size 0x89C, line 1562
// TODO: void TriggerPhantom::ApplyTriggerPhysics(const hkpCollidable *, bool)
//   locals: hkpRigidBody *rb; hkpPhantom *phantom; hkVector4 linVec; xBase *base; zPlayer *player; xVec3 vec; zNPCSteering
//            *npcSteering; zNPCEntity *npc

// 0x801EE500, size 0x4FC, line 1764
// TODO: void TriggerPhantom::ComputeVelocityInTriggerSpace(hkVector4 &)
//   locals: hkRotation rotation

// 0x801EEAA0, size 0x9B8, line 1773
// TODO: void TriggerPhantom::ComputeVelocityToPoint(const hkVector4 *, hkVector4 &)
//   locals: hkVector4 offset; hkRotation eulerRotations; hkRotation rotation

// 0x801EF490, size 0x4FC, line 1794
// TODO: void TriggerPhantom::ComputeImpulseInTriggerSpace(hkVector4 &)
//   locals: hkRotation rotation

// 0x801EF990, size 0x9B8, line 1803
// TODO: void TriggerPhantom::ComputeImpulseToPoint(const hkVector4 *, hkVector4 &)
//   locals: hkVector4 offset; hkRotation eulerRotations; hkRotation rotation

// 0x801F0350, size 0x8F0, line 1824
// TODO: void TriggerPhantom::ComputeForceTorqueInTriggerSpace(const hkVector4 *, hkVector4 &)
//   locals: hkRotation rotation; hkVector4 fallOffVec; hkVector4 subjectDisplacementFromCenter

#ifdef NON_MATCHING
// 0x801F0C40, size 0x1F4, line 1846. Compiles, but does not match the original code.
void TriggerPhantom::ComputeForceTorqueToPoint(const hkVector4 *subjectPos, hkVector4 &output) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    hkVector4 offset;
    __ct__9hkVector4Fffff(&offset, this->Asset->VelocityTrigger.Direction.x, this->Asset->VelocityTrigger.Direction.y, this->Asset->VelocityTrigger.Direction.z, 0.0f);
    hkTransform tmp4 = this->getTransform();
    output.operator=(*tmp4.getTranslation());
    output.add4(offset);
    output.sub4(*subjectPos);
    float subjectDistFromPoint;
    float t1 = output.length3();
    output.normalize3();
    if (this->Asset->ForceTorquePoint.FallOff) {
        subjectDistFromPoint = t1 / this->Asset->ForceTorquePoint.FallOffDist;
        float fallOffFactor;
        fallOffFactor = 1.0f - subjectDistFromPoint;
        if (1.0f - subjectDistFromPoint < 0.0f) {
            fallOffFactor = 0.0f;
        }
        output.mul4(fallOffFactor);
    }
    hkRotation eulerRotations;
    __ct__10hkRotationFv(&eulerRotations);
    eulerRotations.setIdentity();
    __ct__9hkVector4Fffff(&tmp2, 1.0f, 0.0f, 0.0f, 0.0f);
    hkRotation::setAxisAngle(*(const hkVector4 *)&eulerRotations, 3.1415927f * (this->Asset->VelocityPoint.Yaw / 180.0f));
    __ct__9hkVector4Fffff(&tmp1, 0.0f, 1.0f, 0.0f, 0.0f);
    hkRotation::setAxisAngle(*(const hkVector4 *)&eulerRotations, 3.1415927f * (this->Asset->VelocityPoint.Offset.z / 180.0f));
    output._setRotatedDir(eulerRotations, output);
    hkRotation rotation_;
    hkTransform tmp3 = this->getTransform();
    __ct__10hkRotationFRC10hkRotation(&rotation_, tmp3.getRotation());
    output._setRotatedDir(rotation_, output);
    output.mul4(*(const float *)&this->Asset->None);
}
#endif

// 0x801F0E40, size 0xF8, line 1878
// TODO: float TriggerPhantom::getCollidableWeight(const hkpCollidable *)
//   locals: xBase *base

// 0x801F0F40, size 0x20, line 1948
bool TriggerPhantom::NotifyThresholdEnter(unsigned int a0) {
    return this->Asset->Threshold <= a0;
}

// 0x801F0F60, size 0x1C, line 1954
bool TriggerPhantom::NotifyThresholdExit(unsigned int a0) {
    return this->Asset->Threshold - 1 == a0;
}

// 0x801F0F80, size 0x28, line 1959
bool TriggerPhantom::NotifyWeightThresholdEnter(float a0, float a1) {
    return this->Asset->WeightThreshold <= a0 && a1 < this->Asset->WeightThreshold;
}

// 0x801F0FB0, size 0x28, line 1966
bool TriggerPhantom::NotifyWeightThresholdExit(float a0, float a1) {
    return a0 < this->Asset->WeightThreshold && this->Asset->WeightThreshold <= a1;
}

#ifdef NON_MATCHING
// 0x801F0FE0, size 0x84, line 1995. Compiles, but does not match the original code.
void TriggerPhantom::CalculateAABB(Math::Vector4 &a0, Math::Vector4 &a1, hkAabb &a2) {
    float t1 = -0.5f * a1.data.z + a0.data.z;
    a2.m_min.m_quad.m_a = ps_merge00(-0.5f * a1.data.x + a0.data.x, -0.5f * a1.data.y + a0.data.y);
    a2.m_min.m_quad.m_b = ps_merge00(t1, 0.0f);
    float t2 = 0.5f * a1.data.z + a0.data.z;
    a2.m_max.m_quad.m_a = ps_merge00(0.5f * a1.data.x + a0.data.x, 0.5f * a1.data.y + a0.data.y);
    a2.m_max.m_quad.m_b = ps_merge00(t2, 0.0f);
}
#endif

// 0x801F1070, size 0x58, line 2004
// TODO: AabbPhantomCollector::AabbPhantomCollector(const hkAabb &, TriggerPhantom *, unsigned int)

#ifdef NON_MATCHING
// 0x801F10D0, size 0x934, line 2012. Compiles, but does not match the original code.
static inline char addOverlappingCollidable_1(int t3, hkpCollidable *c, signed char t2) {
    int i;
    for (i = 0; i < t3; i++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)c + t2 + 0x74) + i * 16) == 8888) {
            return 1;
        }
    }
    return 0;
}
static inline char addOverlappingCollidable_2(int t3, hkpCollidable *c, signed char t2) {
    int i1;
    for (i1 = 0; i1 < t3; i1++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)c + t2 + 0x74) + i1 * 16) == 7777) {
            return 1;
        }
    }
    return 0;
}
static inline char addOverlappingCollidable_3(int t3, hkpCollidable *c, signed char t2) {
    int i2;
    for (i2 = 0; i2 < t3; i2++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)c + t2 + 0x74) + i2 * 16) == 6666) {
            return 1;
        }
    }
    return 0;
}
static inline void addOverlappingCollidable_4(int t3, hkpCollidable *c, signed char t2) {
    int v6;
    int t4;
    for (v6 = 0; v6 < t3; v6++) {
        t4 = *(int *)((char *)c + t2 + 0x74);
        if ((unsigned int)*(int *)((char *)t4 + v6 * 16) == 6666) {
            return;
        }
    }
}
static inline char addOverlappingCollidable_5(int t14, hkpCollidable *c, signed char t2) {
    int i7;
    for (i7 = 0; i7 < t14; i7++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)c + t2 + 0x74) + i7 * 16) == 6666) {
            return 1;
        }
    }
    return 0;
}
static inline void addOverlappingCollidable_6(int t14, hkpCollidable *c, signed char t2) {
    int v19;
    int t15;
    for (v19 = 0; v19 < t14; v19++) {
        t15 = *(int *)((char *)c + t2 + 0x74);
        if ((unsigned int)*(int *)((char *)t15 + v19 * 16) == 6666) {
            return;
        }
    }
}
void AabbPhantomCollector::addOverlappingCollidable(hkpCollidable *c) {
    char *v1;
    char *v2;
    xBase *to;
    xBase *to_2;
    TriggerPhantom *t6;
    unsigned int v25;
    unsigned int v12;
    TriggerPhantom *t17;
    signed char t1;
    signed char t2;
    int t3;
    char v3;
    char v4;
    bool v8;
    char v5;
    bool v7;
    TriggerPhantom *t5;
    int v9;
    unsigned int i3;
    bool v10;
    unsigned int i4;
    int v11;
    LinkAsset *t7;
    unsigned int t8;
    TriggerPhantom *t9;
    int v13;
    unsigned int i5;
    bool v14;
    unsigned int i6;
    int v15;
    bool v17;
    Sext::TriggerPhantomAsset *t10;
    bool v16;
    unsigned int t11;
    TriggerPhantom *t12;
    bool t13;
    bool v21;
    int t14;
    char v18;
    bool v20;
    TriggerPhantom *t16;
    int v22;
    unsigned int i8;
    bool v23;
    unsigned int i9;
    int v24;
    LinkAsset *t18;
    unsigned int t19;
    TriggerPhantom *t20;
    int v26;
    unsigned int i10;
    bool v27;
    unsigned int i11;
    int v28;
    bool v30;
    Sext::TriggerPhantomAsset *t21;
    bool v29;
    unsigned int t22;
    TriggerPhantom *t23;
    t1 = c->m_broadPhaseHandle.m_type;
    if (t1 == 1) {
        v1 = ((char *)c + c->m_ownerOffset);
    } else {
        v1 = 0;
    }
    if (t1 == 2) {
        v2 = ((char *)c + c->m_ownerOffset);
    } else {
        v2 = 0;
    }
    t2 = c->m_ownerOffset;
    if (v2) {
        t3 = *(int *)((char *)c + t2 + 0x78);
        v3 = addOverlappingCollidable_1(t3, c, t2);
        if (v3) {
            this->hkpAabbPhantom::addOverlappingCollidable(c);
            zEntEvent(0, 0, this->owner, 0xdefda6f1, 0, (ForceEvent)1);
            return;
        }
        v4 = addOverlappingCollidable_2(t3, c, t2);
        if (v4 == 0) {
            v5 = addOverlappingCollidable_3(t3, c, t2);
            if (!v5) {
                v7 = true;
            } else {
                addOverlappingCollidable_4(t3, c, t2);
                v7 = -1 == 0;
            }
            v8 = v7;
        } else {
            v8 = v4 == 0;
        }
        if (v8) {
            this->hkpAabbPhantom::addOverlappingCollidable(c);
            to = (xBase *)*(int *)((char *)v2 + 0xc);
            if (to) {
                t5 = this->owner;
                v9 = 0;
                for (i3 = 0; i3 < t5->excludedEntCount; i3++) {
                    if (!(to->id != *(unsigned long long *)&t5->excludedEnt[i3])) {
                        v9 = 1;
                    }
                }
                v10 = t5->includedEntCount == 0;
                for (i4 = 0; i4 < t5->includedEntCount; i4++) {
                    if (!(to->id != *(unsigned long long *)&t5->includedEnt[i4])) {
                        v10 = true;
                    }
                }
                v11 = 0;
                if (!v9 && v10) {
                    v11 = 1;
                }
                if (v11) {
                    if (t5->enabled) {
                        zEntEvent(0, 0, t5, 0x8a812dd8, 0, (ForceEvent)1);
                        t6 = this->owner;
                        t7 = t6->linkArray;
                        if (t7 && (int)t7->EventLinksArray.count) {
                            for (v12 = 0; v12 < t6->linkArray->EventLinksArray.count; v12++) {
                                t8 = t6->linkArray->EventLinksArray.data._p + v12 * 40;
                                if ((unsigned int)*(int *)((char *)t6->linkArray->EventLinksArray.data._p + v12 * 40) == 0xd6bc5172) {
                                    zEntEvent(t6, 0xd6bc5172, to, *(int *)((char *)t8 + 0x8), (Sext::EventAny *)*(int *)((char *)t8 + 0x4), (ForceEvent)1);
                                }
                            }
                        }
                        this->owner->ApplyTriggerPhysics(c, true);
                    }
                    t9 = this->owner;
                    v13 = 0;
                    for (i5 = 0; i5 < t9->excludedEntCount; i5++) {
                        if (!(to->id != *(unsigned long long *)&t9->excludedEnt[i5])) {
                            v13 = 1;
                        }
                    }
                    v14 = t9->includedEntCount == 0;
                    for (i6 = 0; i6 < t9->includedEntCount; i6++) {
                        if (!(to->id != *(unsigned long long *)&t9->includedEnt[i6])) {
                            v14 = true;
                        }
                    }
                    v15 = 0;
                    if (!v13 && v14) {
                        v15 = 1;
                    }
                    if (!v15) {
                        v17 = false;
                    } else {
                        t10 = t9->Asset;
                        if ((int)t10->DotDamageAmount && 0.0f != t10->DotDamageFreq) {
                            v16 = to->baseType == 0x49840000;
                        } else {
                            v16 = false;
                        }
                        v17 = v16;
                    }
                    if (v17) {
                        t9->dotTargetList[t9->dotTargetCount] = to;
                        t9->dotTimerList[t9->dotTargetCount] = 0.0f;
                        t9->dotTargetCount++;
                    }
                }
            }
            t11 = this->overlapCount;
            t12 = this->owner;
            this->overlapCount++;
            if (t12->Asset->Threshold <= this->overlapCount && t12->enabled) {
                zEntEvent(0, 0, t12, 0x2ca28a3, 0, (ForceEvent)1);
            }
        }
    } else if (v1) {
        t13 = (signed char)(v1[216] == 7) == 0;
        if (t13) {
            t14 = *(int *)((char *)c + t2 + 0x78);
            v18 = addOverlappingCollidable_5(t14, c, t2);
            if (!v18) {
                v20 = true;
            } else {
                addOverlappingCollidable_6(t14, c, t2);
                v20 = -1 == 0;
            }
            v21 = v20;
        } else {
            v21 = t13;
        }
        if (v21) {
            this->hkpAabbPhantom::addOverlappingCollidable(c);
            to_2 = (xBase *)*(int *)((char *)v1 + 0xc);
            if (to_2) {
                t16 = this->owner;
                v22 = 0;
                for (i8 = 0; i8 < t16->excludedEntCount; i8++) {
                    if (!(to_2->id != *(unsigned long long *)&t16->excludedEnt[i8])) {
                        v22 = 1;
                    }
                }
                v23 = t16->includedEntCount == 0;
                for (i9 = 0; i9 < t16->includedEntCount; i9++) {
                    if (!(to_2->id != *(unsigned long long *)&t16->includedEnt[i9])) {
                        v23 = true;
                    }
                }
                v24 = 0;
                if (!v22 && v23) {
                    v24 = 1;
                }
                if (v24) {
                    if (t16->enabled) {
                        zEntEvent(0, 0, t16, 0x8a812dd8, 0, (ForceEvent)1);
                        t17 = this->owner;
                        t18 = t17->linkArray;
                        if (t18 && (int)t18->EventLinksArray.count) {
                            for (v25 = 0; v25 < t17->linkArray->EventLinksArray.count; v25++) {
                                t19 = t17->linkArray->EventLinksArray.data._p + v25 * 40;
                                if ((unsigned int)*(int *)((char *)t17->linkArray->EventLinksArray.data._p + v25 * 40) == 0xd6bc5172) {
                                    zEntEvent(t17, 0xd6bc5172, to_2, *(int *)((char *)t19 + 0x8), (Sext::EventAny *)*(int *)((char *)t19 + 0x4), (ForceEvent)1);
                                }
                            }
                        }
                        this->owner->ApplyTriggerPhysics(c, true);
                    }
                    t20 = this->owner;
                    v26 = 0;
                    for (i10 = 0; i10 < t20->excludedEntCount; i10++) {
                        if (!(to_2->id != *(unsigned long long *)&t20->excludedEnt[i10])) {
                            v26 = 1;
                        }
                    }
                    v27 = t20->includedEntCount == 0;
                    for (i11 = 0; i11 < t20->includedEntCount; i11++) {
                        if (!(to_2->id != *(unsigned long long *)&t20->includedEnt[i11])) {
                            v27 = true;
                        }
                    }
                    v28 = 0;
                    if (!v26 && v27) {
                        v28 = 1;
                    }
                    if (!v28) {
                        v30 = false;
                    } else {
                        t21 = t20->Asset;
                        if ((int)t21->DotDamageAmount && 0.0f != t21->DotDamageFreq) {
                            v29 = to_2->baseType == 0x49840000;
                        } else {
                            v29 = false;
                        }
                        v30 = v29;
                    }
                    if (v30) {
                        t20->dotTargetList[t20->dotTargetCount] = to_2;
                        t20->dotTimerList[t20->dotTargetCount] = 0.0f;
                        t20->dotTargetCount++;
                    }
                }
            }
            t22 = this->overlapCount;
            t23 = this->owner;
            this->overlapCount++;
            if (t23->Asset->Threshold <= this->overlapCount && t23->enabled) {
                zEntEvent(0, 0, t23, 0x2ca28a3, 0, (ForceEvent)1);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F1A10, size 0x8F4, line 2101. Compiles, but does not match the original code.
void AabbPhantomCollector::removeOverlappingCollidable(hkpCollidable *a0) {
    char *v1;
    char *v2;
    xBase *to_2;
    xBase *to;
    char *v22;
    char *v4;
    char *v6;
    unsigned int v31;
    TriggerPhantom *t23;
    TriggerPhantom *t8;
    unsigned int v17;
    int v30;
    int v16;
    signed char t1;
    hkpWorldObject *wo;
    int t2;
    int v23;
    int v24;
    int v25;
    int t5;
    int v26;
    int v27;
    bool v28;
    int v29;
    LinkAsset *t9;
    unsigned int t10;
    int v32;
    int v33;
    bool v34;
    int v35;
    Sext::TriggerPhantomAsset *t13;
    unsigned int t14;
    TriggerPhantom *t15;
    int v3;
    int v5;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int t20;
    int v12;
    int v13;
    bool v14;
    int v15;
    LinkAsset *t24;
    unsigned int t25;
    int v18;
    int v19;
    bool v20;
    int v21;
    Sext::TriggerPhantomAsset *t28;
    unsigned int t29;
    TriggerPhantom *t30;
    t1 = a0->m_broadPhaseHandle.m_type;
    if (t1 != 1) {
        v1 = 0;
    } else {
        v1 = ((char *)a0 + a0->m_ownerOffset);
    }
    if (t1 != 2) {
        v2 = 0;
    } else {
        v2 = ((char *)a0 + a0->m_ownerOffset);
    }
    wo = (hkpWorldObject *)a0->m_ownerOffset;
    if (!v2) {
        if (v1) {
            v22 = ((char *)a0 + (int)wo);
            wo = (hkpWorldObject *)((signed char)(v1[216] == 7) == 0);
            if ((signed char)(v1[216] == 7) == 0) {
                t2 = *(int *)((char *)v22 + 0x78);
                v23 = 0;
                for (int i3 = 0; i3 < t2; i3++) {
                    if ((unsigned int)*(int *)((char *)*(int *)((char *)v22 + 0x74) + v23) == 6666) {
                        wo = (hkpWorldObject *)0x1;
                        goto lab85_10;
                    }
                    v23 += 16;
                }
                wo = 0;
                lab85_10:;
                if ((signed char)wo) {
                    v24 = 0;
                    v25 = 0;
                    for (int i4 = 0; i4 < t2; i4++) {
                        t5 = *(int *)((char *)v22 + 0x74);
                        if ((unsigned int)*(int *)((char *)t5 + v25) == 6666) {
                            v24 = t5 + (v24 << 4);
                            goto lab92_11;
                        }
                        v24++;
                        v25 += 16;
                    }
                    lab92_11:;
                    wo = (hkpWorldObject *)(-1 == 0);
                } else {
                    wo = (hkpWorldObject *)0x1;
                }
            }
            if (wo) {
                this->hkpAabbPhantom::removeOverlappingCollidable(a0);
                to_2 = (xBase *)*(int *)((char *)v1 + 0xc);
                if (to_2) {
                    v26 = 0;
                    v27 = 0;
                    for (int i6 = 0; i6 < this->owner->excludedEntCount; i6++) {
                        if (!(to_2->id != *(unsigned long long *)((char *)this->owner->excludedEnt + v27))) {
                            v26 = 1;
                        }
                        v27 += 8;
                    }
                    v28 = this->owner->includedEntCount == 0;
                    v29 = 0;
                    for (int i7 = 0; i7 < this->owner->includedEntCount; i7++) {
                        if (!(to_2->id != *(unsigned long long *)((char *)this->owner->includedEnt + v29))) {
                            v28 = true;
                        }
                        v29 += 8;
                    }
                    wo = 0;
                    if (!v26 && v28) {
                        wo = (hkpWorldObject *)0x1;
                    }
                    if (wo) {
                        if (this->owner->enabled) {
                            zEntEvent(0, 0, this->owner, 0x36599286, 0, (ForceEvent)1);
                            t8 = this->owner;
                            t9 = t8->linkArray;
                            if (t9 && (int)t9->EventLinksArray.count) {
                                v30 = 0;
                                for (v31 = 0; v31 < t8->linkArray->EventLinksArray.count; v31++) {
                                    t10 = t8->linkArray->EventLinksArray.data._p + v30;
                                    if ((unsigned int)*(int *)((char *)v30 + t8->linkArray->EventLinksArray.data._p) == 0x83b16590) {
                                        zEntEvent(t8, 0x83b16590, to_2, *(int *)((char *)t10 + 0x8), (Sext::EventAny *)*(int *)((char *)t10 + 0x4), (ForceEvent)1);
                                    }
                                    v30 += 40;
                                }
                            }
                        }
                        v32 = 0;
                        v33 = 0;
                        for (int i11 = 0; i11 < this->owner->excludedEntCount; i11++) {
                            if (!(to_2->id != *(unsigned long long *)((char *)this->owner->excludedEnt + v33))) {
                                v32 = 1;
                            }
                            v33 += 8;
                        }
                        v34 = this->owner->includedEntCount == 0;
                        v35 = 0;
                        for (int i12 = 0; i12 < this->owner->includedEntCount; i12++) {
                            if (!(to_2->id != *(unsigned long long *)((char *)this->owner->includedEnt + v35))) {
                                v34 = true;
                            }
                            v35 += 8;
                        }
                        wo = 0;
                        if (!v32 && v34) {
                            wo = (hkpWorldObject *)0x1;
                        }
                        if (wo) {
                            t13 = this->owner->Asset;
                            if (!(int)t13->DotDamageAmount || 0.0f == t13->DotDamageFreq) {
                                wo = 0;
                            } else {
                                wo = (hkpWorldObject *)(to_2->baseType == 0x49840000);
                            }
                        } else {
                            wo = 0;
                        }
                        if (wo) {
                            this->owner->RemoveFromDotTargetList(to_2);
                        }
                        ((xVec3 *)(*(int *)((char *)v22 + 0xc) + 3848))->assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
                    }
                }
                t14 = this->overlapCount;
                t15 = this->owner;
                this->overlapCount--;
                if (t15->Asset->Threshold - 1 == t14 && t15->enabled) {
                    zEntEvent(0, 0, t15, 0xb28da21, 0, (ForceEvent)1);
                }
            }
        }
    } else {
        v3 = 0;
        for (int i16 = 0; i16 < *(int *)((char *)a0 + (int)wo + 0x78); i16++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)a0 + (int)wo + 0x74) + v3) == 8888) {
                v4 = ((char *)a0 + (int)wo);
                v5 = *(int *)((char *)a0 + (int)wo + 0x78);
                wo = (hkpWorldObject *)0x1;
                goto lab12_1;
            }
            v3 += 16;
        }
        v6 = ((char *)a0 + (int)wo);
        v7 = *(int *)((char *)a0 + (int)wo + 0x78);
        wo = 0;
        v4 = v6;
        v5 = v7;
        lab12_1:;
        if ((signed char)wo) {
            this->hkpAabbPhantom::removeOverlappingCollidable(a0);
            zEntEvent(0, 0, this->owner, 0x6066f24b, 0, (ForceEvent)1);
            return;
        }
        v8 = 0;
        for (int i17 = 0; i17 < v5; i17++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v4 + 0x74) + v8) == 7777) {
                wo = (hkpWorldObject *)0x1;
                goto lab19_2;
            }
            v8 += 16;
        }
        wo = 0;
        lab19_2:;
        wo = (hkpWorldObject *)((signed char)wo == 0);
        if ((signed char)wo == 0) {
            v9 = 0;
            for (int i18 = 0; i18 < v5; i18++) {
                if ((unsigned int)*(int *)((char *)*(int *)((char *)v4 + 0x74) + v9) == 6666) {
                    wo = (hkpWorldObject *)0x1;
                    goto lab25_3;
                }
                v9 += 16;
            }
            wo = 0;
            lab25_3:;
            if ((signed char)wo) {
                v10 = 0;
                v11 = 0;
                for (int i19 = 0; i19 < v5; i19++) {
                    t20 = *(int *)((char *)v4 + 0x74);
                    if ((unsigned int)*(int *)((char *)t20 + v11) == 6666) {
                        v10 = t20 + (v10 << 4);
                        goto lab32_4;
                    }
                    v10++;
                    v11 += 16;
                }
                lab32_4:;
                wo = (hkpWorldObject *)(-1 == 0);
            } else {
                wo = (hkpWorldObject *)0x1;
            }
        }
        if (wo) {
            this->hkpAabbPhantom::removeOverlappingCollidable(a0);
            to = (xBase *)*(int *)((char *)v2 + 0xc);
            if (to) {
                v12 = 0;
                v13 = 0;
                for (int i21 = 0; i21 < this->owner->excludedEntCount; i21++) {
                    if (!(to->id != *(unsigned long long *)((char *)this->owner->excludedEnt + v13))) {
                        v12 = 1;
                    }
                    v13 += 8;
                }
                v14 = this->owner->includedEntCount == 0;
                v15 = 0;
                for (int i22 = 0; i22 < this->owner->includedEntCount; i22++) {
                    if (!(to->id != *(unsigned long long *)((char *)this->owner->includedEnt + v15))) {
                        v14 = true;
                    }
                    v15 += 8;
                }
                wo = 0;
                if (!v12 && v14) {
                    wo = (hkpWorldObject *)0x1;
                }
                if (wo) {
                    if (this->owner->enabled) {
                        zEntEvent(0, 0, this->owner, 0x36599286, 0, (ForceEvent)1);
                        t23 = this->owner;
                        t24 = t23->linkArray;
                        if (t24 && (int)t24->EventLinksArray.count) {
                            v16 = 0;
                            for (v17 = 0; v17 < t23->linkArray->EventLinksArray.count; v17++) {
                                t25 = t23->linkArray->EventLinksArray.data._p + v16;
                                if ((unsigned int)*(int *)((char *)v16 + t23->linkArray->EventLinksArray.data._p) == 0x83b16590) {
                                    zEntEvent(t23, 0x83b16590, to, *(int *)((char *)t25 + 0x8), (Sext::EventAny *)*(int *)((char *)t25 + 0x4), (ForceEvent)1);
                                }
                                v16 += 40;
                            }
                        }
                    }
                    v18 = 0;
                    v19 = 0;
                    for (int i26 = 0; i26 < this->owner->excludedEntCount; i26++) {
                        if (!(to->id != *(unsigned long long *)((char *)this->owner->excludedEnt + v19))) {
                            v18 = 1;
                        }
                        v19 += 8;
                    }
                    v20 = this->owner->includedEntCount == 0;
                    v21 = 0;
                    for (int i27 = 0; i27 < this->owner->includedEntCount; i27++) {
                        if (!(to->id != *(unsigned long long *)((char *)this->owner->includedEnt + v21))) {
                            v20 = true;
                        }
                        v21 += 8;
                    }
                    wo = 0;
                    if (!v18 && v20) {
                        wo = (hkpWorldObject *)0x1;
                    }
                    if (wo) {
                        t28 = this->owner->Asset;
                        if (!(int)t28->DotDamageAmount || 0.0f == t28->DotDamageFreq) {
                            wo = 0;
                        } else {
                            wo = (hkpWorldObject *)(to->baseType == 0x49840000);
                        }
                    } else {
                        wo = 0;
                    }
                    if (wo) {
                        this->owner->RemoveFromDotTargetList(to);
                    }
                    ((xVec3 *)(*(int *)((char *)v4 + 0xc) + 3848))->assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
                }
            }
            t29 = this->overlapCount;
            t30 = this->owner;
            this->overlapCount--;
            if (t30->Asset->Threshold - 1 == t29 && t30->enabled) {
                zEntEvent(0, 0, t30, 0xb28da21, 0, (ForceEvent)1);
            }
        }
    }
}
#endif

// 0x801F2310, size 0x5C, line 2202
// TODO: SimpleShapePhantomCollector::SimpleShapePhantomCollector(const hkpShape *, const hkTransform &, TriggerPhantom *, unsigned int)

#ifdef NON_MATCHING
// 0x801F2370, size 0xE8, line 2211. Compiles, but does not match the original code.
void SimpleShapePhantomCollector::addOverlappingCollidable(hkpCollidable *a0) {
    char *v1;
    char *v2;
    bool v3;
    int i;
    char v4;
    int v5;
    if (a0->m_broadPhaseHandle.m_type == 1) {
        v1 = ((char *)a0 + a0->m_ownerOffset);
    } else {
        v1 = 0;
    }
    if (a0->m_broadPhaseHandle.m_type == 2) {
        v2 = ((char *)a0 + a0->m_ownerOffset);
    } else {
        v2 = 0;
    }
    v3 = v2 != 0;
    if (v3) {
        for (i = 0; i < *(int *)((char *)a0 + a0->m_ownerOffset + 0x78); i++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)a0 + a0->m_ownerOffset + 0x74) + i * 16) == 7777) {
                v4 = 1;
                goto lab12_1;
            }
        }
        v4 = 0;
        lab12_1:;
        v3 = v4 == 0;
    }
    if (v3) {
        v5 = 1;
    } else {
        v5 = 0;
        if (v1 && !(signed char)(v1[216] == 7)) {
            v5 = 1;
        }
    }
    if (!v5) {
        return;
    }
    this->hkpSimpleShapePhantom::addOverlappingCollidable(a0);
}
#endif

// 0x801F2460, size 0x4, line 2219
void SimpleShapePhantomCollector::removeOverlappingCollidable(hkpCollidable *a0) {
    this->hkpSimpleShapePhantom::removeOverlappingCollidable(a0);
}
