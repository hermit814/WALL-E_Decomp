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
    int t1;
    int v2;
    int v1;
    hkpWorldObject *v3;
    int v4;
    hkpWorldObject *v5;
    int v6;
    t1 = a0->m_properties.m_size;
    if (t1 > 0) {
        v1 = 0;
        for (int i2 = 0; i2 < t1; i2++) {
            if ((unsigned int)*(int *)((char *)a0->m_properties.m_data + v1) == 6666) {
                v2 = 1;
                goto lab5_1;
            }
            v1 += 16;
        }
        v2 = 0;
        lab5_1:;
        if (!(signed char)v2) {
            return true;
        } else {
            if (t1 > 0) {
                v3 = a0;
                v4 = 0;
                for (int i3 = 0; i3 < t1; i3++) {
                    if ((unsigned int)*(int *)((char *)v3->m_properties.m_data + v4 * 16) == 6666) {
                        v3 = (hkpWorldObject *)*(int *)((char *)v3->m_properties.m_data + v4 * 16 + 0x8);
                        goto lab12_2;
                    }
                    v4++;
                }
                lab12_2:;
                if (0 != 1) {
                    return false;
                }
                return true;
            } else {
                if (0 != 1) {
                    return false;
                }
                return true;
            }
        }
    } else {
        if (!(signed char)0) {
            return true;
        } else {
            if (t1 > 0) {
                v5 = a0;
                v6 = 0;
                for (int i4 = 0; i4 < t1; i4++) {
                    if ((unsigned int)*(int *)((char *)v5->m_properties.m_data + v6 * 16) == 6666) {
                        v5 = (hkpWorldObject *)*(int *)((char *)v5->m_properties.m_data + v6 * 16 + 0x8);
                        goto lab12_3;
                    }
                    v6++;
                }
                lab12_3:;
                if (0 != 1) {
                    return false;
                }
                return true;
            } else {
                if (0 != 1) {
                    return false;
                }
                return true;
            }
        }
    }
}
#endif

// 0x801E9D60, size 0x24, line 227
void TriggerPhantom_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__14TriggerPhantom;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

#ifdef NON_MATCHING
// 0x801E9D90, size 0x7C, line 242. Compiles, but does not match the original code.
void TriggerPhantom_SceneExit() {
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49cd0000) * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49cd0000) * 4 + 0x70) * 1424;
    unsigned int v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_3_663C *)v1)->f3();
        v1 += 1424;
    }
}
#endif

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
// TODO: void TriggerPhantom::RemovePenetratingCollidableFromList(int)
//   locals: int i

// 0x801EC840, size 0x38, line 933
void TriggerPhantom::AddToDotTargetList(xBase *a0) {
    this->dotTargetList[this->dotTargetCount] = a0;
    this->dotTimerList[this->dotTargetCount] = 0.0f;
    this->dotTargetCount = this->dotTargetCount + 1;
}

// 0x801EC880, size 0x80, line 942
// TODO: void TriggerPhantom::RemoveFromDotTargetList(xBase *)
//   locals: bool found; int i

#ifdef NON_MATCHING
// 0x801EC900, size 0x108, line 966. Compiles, but does not match the original code.
bool TriggerPhantom::IsDotTarget(xBase *a0) {
    int t1 = *(int *)((char *)this + 0x4f8);
    int v4 = 0;
    if ((unsigned int)t1 > 0) {
        int v1 = 0;
        int v2 = 0;
        for (int i2 = 0; i2 < t1; i2++) {
            int v3 = 1;
            if ((*(int *)((char *)a0 + 0x4) ^ *(int *)((char *)(*(int *)((char *)this + 0x4f0) + v1) + 0x4)) | (*(int *)a0 ^ *(int *)((char *)v1 + *(int *)((char *)this + 0x4f0)))) {
                v3 = v2;
            }
            v1 += 8;
            v2 = v3;
        }
        v4 = v2;
    }
    int t3 = *(int *)((char *)this + 0x4f4);
    bool t4 = t3 == 0;
    bool v8;
    if ((unsigned int)t3 > 0) {
        int v5 = 0;
        bool v6 = t4;
        for (int i5 = 0; i5 < t3; i5++) {
            bool v7 = true;
            if ((*(int *)((char *)a0 + 0x4) ^ *(int *)((char *)(*(int *)((char *)this + 0x4ec) + v5) + 0x4)) | (*(int *)a0 ^ *(int *)((char *)v5 + *(int *)((char *)this + 0x4ec)))) {
                v7 = v6;
            }
            v5 += 8;
            v6 = v7;
        }
        v8 = v6;
    } else {
        v8 = t4;
    }
    bool v9 = false;
    if (!v4 && v8) {
        v9 = true;
    }
    if (!v9) {
        return false;
    } else {
        if (*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x54) && 0.0f != *(float *)((char *)*(int *)((char *)this + 0x2c) + 0x58)) {
            return *(int *)((char *)a0 + 0x8) == 0x49840000;
        } else {
            return false;
        }
    }
}
#endif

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

// 0x801ECB60, size 0xDC, line 1021
// TODO: bool TriggerPhantom::CanPenetrate(const hkpCollidable *)

// 0x801ECC40, size 0x7EC, line 1034
// TODO: void TriggerPhantom::Reset()
//   locals: hkAabb infoAABB; Math::Vector4 scaleAABBox; Math::Vector4 posAABBox; xVec3 scale; Math::Matrix43 matNg; xMat4x
//           3 matrix; hkVector4 halfExtent; hkTransform transform; hkRotation rt; xMat3x3 tempMat; xQuat quat; hkVector4 t
//           rans; xVec3 *pos; hkVector4 capV1; hkVector4 capV0; float height; float capRadius; hkpPropertyValue val; int i

// 0x801ED430, size 0x4, line 1358
void TriggerPhantom::Setup() {
}

// 0x801ED440, size 0x39C, line 1363
// TODO: hkTransform TriggerPhantom::getTransform()
//   locals: hkTransform trans; Math::Vector4 posAABBox; xVec3 scale; Math::Matrix43 matNg; xMat4x3 matrix

// 0x801ED7F0, size 0x1C, line 1392
void TriggerPhantom::SceneExit() {
    if (this->Asset->Type > 3) {
        return;
    }
    xHavok_ImmediateRemoveFromSimWorldPhantomObject(this->collector);
}

#ifdef NON_MATCHING
// 0x801ED810, size 0x200, line 1412. Compiles, but does not match the original code.
void TriggerPhantom::HandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0x5568a8c3:
        this->enabled = true;
        break;
    case 0x52183048:
        this->enabled = false;
        break;
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        break;
    case 0x3fe52b13:
    case 0x524c336d:
        if (a3 && *(unsigned long long *)((char *)a3 + 0x8) != 0) {
            if (!zSceneFindObject(*(unsigned long long *)((char *)a3 + 0x8))) {
                xSTFindAsset(*(unsigned long long *)((char *)a3 + 0x8), 0);
            }
        }
        break;
    case 0x1c261d83: {
        xBase *v1 = 0;
        if (a3 && *(unsigned long long *)((char *)a3 + 0x8) != 0) {
            xBase *t1 = zSceneFindObject(*(unsigned long long *)((char *)a3 + 0x8));
            if (!t1) {
                void *t2 = xSTFindAsset(*(unsigned long long *)((char *)a3 + 0x8), 0);
                v1 = (xBase *)t2;
            } else {
                v1 = t1;
            }
        }
        if (v1) {
            this->driver = 0;
            this->driveInfoMat = g_I3;
        }
        break;
    }
    }
}
#endif

// 0x801EDA10, size 0x9C, line 1526
// TODO: void TriggerPhantom::Listen(xBase *, unsigned int)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x801EDAB0, size 0xB8, line 1542. Compiles, but does not match the original code.
bool TriggerPhantom::Notify(xBase *a0) {
    int t1 = *(int *)((char *)this + 0x4f8);
    bool v3;
    if ((unsigned int)t1 > 0) {
        int v1 = 0;
        bool excluded = false;
        for (int i2 = 0; i2 < t1; i2++) {
            bool v2;
            if (!((*(int *)((char *)a0 + 0x4) ^ *(int *)((char *)(*(int *)((char *)this + 0x4f0) + v1) + 0x4)) | (*(int *)a0 ^ *(int *)((char *)v1 + *(int *)((char *)this + 0x4f0))))) {
                v2 = true;
            } else {
                v2 = excluded;
            }
            v1 += 8;
            excluded = v2;
        }
        v3 = excluded;
    } else {
        v3 = false;
    }
    int t3 = *(int *)((char *)this + 0x4f4);
    bool t4 = t3 == 0;
    bool v6;
    if ((unsigned int)t3 > 0) {
        bool included = t4;
        int v4 = 0;
        for (int i5 = 0; i5 < t3; i5++) {
            bool v5;
            if (!((*(int *)((char *)a0 + 0x4) ^ *(int *)((char *)(*(int *)((char *)this + 0x4ec) + v4) + 0x4)) | (*(int *)a0 ^ *(int *)((char *)v4 + *(int *)((char *)this + 0x4ec))))) {
                v5 = true;
            } else {
                v5 = included;
            }
            included = v5;
            v4 += 8;
        }
        v6 = included;
    } else {
        v6 = t4;
    }
    if (v3) {
        return false;
    }
    if (!v6) {
        return false;
    }
    return true;
}
#endif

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

// 0x801F0C40, size 0x1F4, line 1846
// TODO: void TriggerPhantom::ComputeForceTorqueToPoint(const hkVector4 *, hkVector4 &)
//   locals: hkVector4 offset; float subjectDistFromPoint; hkRotation eulerRotations; hkRotation rotation; float fallOffFac
//           tor

// 0x801F0E40, size 0xF8, line 1878
// TODO: float TriggerPhantom::getCollidableWeight(const hkpCollidable *)
//   locals: xBase *base

// 0x801F0F40, size 0x20, line 1948
// TODO: bool TriggerPhantom::NotifyThresholdEnter(unsigned int)

#ifdef NON_MATCHING
// 0x801F0F60, size 0x1C, line 1954. Compiles, but does not match the original code.
bool TriggerPhantom::NotifyThresholdExit(unsigned int a0) {
    return a0 == this->Asset->Threshold - 1;
}
#endif

// 0x801F0F80, size 0x28, line 1959
bool TriggerPhantom::NotifyWeightThresholdEnter(float a0, float a1) {
    return this->Asset->WeightThreshold <= a0 && a1 < this->Asset->WeightThreshold;
}

// 0x801F0FB0, size 0x28, line 1966
bool TriggerPhantom::NotifyWeightThresholdExit(float a0, float a1) {
    return a0 < this->Asset->WeightThreshold && this->Asset->WeightThreshold <= a1;
}

// 0x801F0FE0, size 0x84, line 1995
// TODO: void TriggerPhantom::CalculateAABB(Math::Vector4 &, Math::Vector4 &, hkAabb &)

// 0x801F1070, size 0x58, line 2004
// TODO: AabbPhantomCollector::AabbPhantomCollector(const hkAabb &, TriggerPhantom *, unsigned int)

// 0x801F10D0, size 0x934, line 2012
// TODO: void AabbPhantomCollector::addOverlappingCollidable(hkpCollidable *)
//   locals: xBase *to

// 0x801F1A10, size 0x8F4, line 2101
// TODO: void AabbPhantomCollector::removeOverlappingCollidable(hkpCollidable *)
//   locals: hkpWorldObject *wo; xBase *to

// 0x801F2310, size 0x5C, line 2202
// TODO: SimpleShapePhantomCollector::SimpleShapePhantomCollector(const hkpShape *, const hkTransform &, TriggerPhantom *, unsigned int)

// 0x801F2370, size 0xE8, line 2211
// TODO: void SimpleShapePhantomCollector::addOverlappingCollidable(hkpCollidable *)

// 0x801F2460, size 0x4, line 2219
void SimpleShapePhantomCollector::removeOverlappingCollidable(hkpCollidable *a0) {
    this->hkpSimpleShapePhantom::removeOverlappingCollidable(a0);
}
