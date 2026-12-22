// 0x8017E2E0, size 0x10, line 44
void World::_OGPOWGroupEntity::Deactivate() {
    this->Destroy();
}

// 0x8017E2F0, size 0x50, line 44
void World::_OGPOWGroupEntity::Destroy() {
    this->~_OGPOWGroupEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8017E3A0, size 0x8, line 44
void World::_OGPOWGroupSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8017E3B0, size 0x4C, line 44
World::EntityStub *World::_OGPOWGroupSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8017E400, size 0x18, line 44
void World::_OGPOWGroupSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017E420, size 0x64, line 44
World::Entity *World::_OGPOWGroupSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGPOWGroupEntity;
        *(int *)t1 = 0x49b70000;
    }
    return (World::Entity *)t1;
}

// 0x8017E4D0, size 0x38, line 61
void zPOWGroup_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__9zPOWGroup;
        *(int *)((char *)a0 + 0x20) = 0;
        *(int *)((char *)a0 + 0x90) = 0;
        *(unsigned char *)((char *)a0 + 0xd4) = 0;
        *(int *)((char *)a0 + 0xd8) = 0;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x8017E510, size 0x1C, line 67
void POWGroupEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_6_7B53 *)a1)->f6(a0);
}

// 0x8017E530, size 0x188, line 72
// TODO: void zPOWGroup::Init(Sext::zPOWGroupAsset *)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x8017E6C0, size 0x1C0, line 118. Compiles, but does not match the original code.
void zPOWGroup::SetMatrix(dxTriMeshData *a0) {
    Math::Vector4 row_3;
    Math::Vector4 row_2;
    Math::Vector4 row_1;
    if (this->numObjs) {
        Sext::zPOWGroupAsset *t1 = this->asset;
        unsigned char t2 = t1->VolumeType;
        if (!t2) {
            float n4 = t1->Box.Transform.v[0].data[3];
            float n22 = t1->Box.Transform.v[0].data[3];
            float n3 = t1->Box.Transform.v[0].data[2];
            float n19 = t1->Box.Transform.v[0].data[2];
            float n2 = t1->Box.Transform.v[0].data[1];
            float n16 = t1->Box.Transform.v[0].data[1];
            float n1 = t1->Box.Transform.v[0].data[0];
            float n13 = t1->Box.Transform.v[0].data[0];
            float n8 = t1->Box.Transform.v[1].data[3];
            float n23 = t1->Box.Transform.v[1].data[3];
            float n7 = t1->Box.Transform.v[1].data[2];
            float n20 = t1->Box.Transform.v[1].data[2];
            float n6 = t1->Box.Transform.v[1].data[1];
            float n17 = t1->Box.Transform.v[1].data[1];
            float n5 = t1->Box.Transform.v[1].data[0];
            float n14 = t1->Box.Transform.v[1].data[0];
            float n12 = t1->Box.Transform.v[2].data[3];
            float n24 = t1->Box.Transform.v[2].data[3];
            float n11 = t1->Box.Transform.v[2].data[2];
            float n21 = t1->Box.Transform.v[2].data[2];
            float n10 = t1->Box.Transform.v[2].data[1];
            float n18 = t1->Box.Transform.v[2].data[1];
            float n9 = t1->Box.Transform.v[2].data[0];
            float n15 = t1->Box.Transform.v[2].data[0];
            row_1.data.x = n1;
            row_1.data.y = n2;
            row_1.data.z = n3;
            row_1.data.w = n4;
            row_2.data.x = n5;
            row_2.data.y = n6;
            row_2.data.z = n7;
            row_2.data.w = n8;
            row_3.data.x = n9;
            row_3.data.y = n10;
            row_3.data.z = n11;
            row_3.data.w = n12;
            this->mat.right.x = n13;
            this->mat.right.y = n14;
            this->mat.right.z = n15;
            this->mat.up.x = n16;
            this->mat.up.y = n17;
            this->mat.up.z = n18;
            this->mat.at.x = n19;
            this->mat.at.y = n20;
            this->mat.at.z = n21;
            this->mat.pos.x = n22;
            this->mat.pos.y = n23;
            this->mat.pos.z = n24;
        } else {
            if (t2 == 1) {
                float n25 = xVec3::m_UnitAxisX.x;
                float n27 = xVec3::m_UnitAxisX.z;
                float n26 = xVec3::m_UnitAxisX.y;
                float n30 = xVec3::m_UnitAxisY.z;
                float n29 = xVec3::m_UnitAxisY.y;
                float n28 = xVec3::m_UnitAxisY.x;
                float n33 = xVec3::m_UnitAxisZ.z;
                float n32 = xVec3::m_UnitAxisZ.y;
                float n31 = xVec3::m_UnitAxisZ.x;
                float n36 = t1->Box.Transform.v[0].data[2];
                float n35 = t1->Box.Transform.v[0].data[1];
                float n34 = t1->Box.Transform.v[0].data[0];
                this->mat.right.x = n25;
                this->mat.right.y = n26;
                this->mat.right.z = n27;
                this->mat.up.x = n28;
                this->mat.up.y = n29;
                this->mat.up.z = n30;
                this->mat.at.x = n31;
                this->mat.at.y = n32;
                this->mat.at.z = n33;
                this->mat.pos.x = n34;
                this->mat.pos.y = n35;
                this->mat.pos.z = n36;
            } else {
                if (t2 == 2) {
                    float n37 = xVec3::m_UnitAxisX.x;
                    float n39 = xVec3::m_UnitAxisX.z;
                    float n38 = xVec3::m_UnitAxisX.y;
                    float n42 = xVec3::m_UnitAxisY.z;
                    float n41 = xVec3::m_UnitAxisY.y;
                    float n40 = xVec3::m_UnitAxisY.x;
                    float n45 = xVec3::m_UnitAxisZ.z;
                    float n44 = xVec3::m_UnitAxisZ.y;
                    float n43 = xVec3::m_UnitAxisZ.x;
                    float n48 = t1->Box.Transform.v[0].data[2];
                    float n47 = t1->Box.Transform.v[0].data[1];
                    float n46 = t1->Box.Transform.v[0].data[0];
                    this->mat.right.x = n37;
                    this->mat.right.y = n38;
                    this->mat.right.z = n39;
                    this->mat.up.x = n40;
                    this->mat.up.y = n41;
                    this->mat.up.z = n42;
                    this->mat.at.x = n43;
                    this->mat.at.y = n44;
                    this->mat.at.z = n45;
                    this->mat.pos.x = n46;
                    this->mat.pos.y = n47;
                    this->mat.pos.z = n48;
                }
            }
        }
    }
}
#endif

// 0x8017E880, size 0xB28, line 153
// TODO: void zPOWGroup::UpdatePositions(zPOWGroup::positionDestination, xMat4x3 *)
//   locals: float ival; float kdelta; float jdelta; float idelta; xVec3 startpos; int numk; int numj; int numi; int objInd
//           ex; int i; float jval; int j; float kval; int k; float radius; float z; float y; float x; int m

#ifdef NON_MATCHING
// 0x8017F3B0, size 0x104, line 344. Compiles, but does not match the original code.
void zPOWGroup::Setup() {
    void *t1;
    int t2;
    int t3;
    IDBasePair *t4;
    int t5;
    int v3;
    int v1;
    int t7;
    int v2;
    xBaseSetup(this);
    t1 = xSTFindAsset(*(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x20), 0);
    *(void **)((char *)this + 0xd8) = t1;
    xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)((char *)xSTFindAsset(*(unsigned long long *)((char *)t1 + 0x10), 0) + 0x10));
    *(int *)((char *)this + 0x24) = 0;
    t2 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x34);
    if (t2) {
        t3 = scobj_size;
        t4 = scobj_idbps;
        t5 = t2 & (t3 - 1);
        if (t3 > 0) {
            v1 = t5;
            for (int i6 = 0; i6 < t3; i6++) {
                if (!*(int *)&t4[v1]) {
                    v3 = 0;
                    goto lab10_1;
                } else {
                    if (!((*(int *)((char *)*(int *)&t4[v1] + 0x4) ^ t2) | *(int *)*(int *)&t4[v1])) {
                        v3 = *(int *)&t4[v1];
                        goto lab10_1;
                    } else {
                        t7 = v1 + 1;
                        v2 = 0;
                        if (t7 != t3) {
                            v2 = t7;
                        }
                    }
                }
                v1 = v2;
            }
            v3 = 0;
            lab10_1:;
            if (v3) {
                *(int *)((char *)this + 0x24) = v3;
            }
            if (*(unsigned short *)((char *)this + 0xe) & 1) {
                this->Activate();
            }
            return;
        } else {
            if (0) {
                *(int *)((char *)this + 0x24) = 0;
            }
            if (*(unsigned short *)((char *)this + 0xe) & 1) {
                this->Activate();
            }
            return;
        }
    } else {
        if (*(unsigned short *)((char *)this + 0xe) & 1) {
            this->Activate();
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8017F4C0, size 0x544, line 371. Compiles, but does not match the original code.
void zPOWGroup::Activate() {
    int t1 = *(int *)((char *)this + 0x24);
    int t2 = *(int *)((char *)xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)((char *)xSTFindAsset(*(unsigned long long *)((char *)*(int *)((char *)this + 0xd8) + 0x10), 0) + 0x10)) + 0x58) + 16;
    *(int *)((char *)this + 0x7c) = 0;
    int t3 = *(int *)((char *)this + 0xd8);
    *(int *)((char *)this + 0x80) = 0;
    *(int *)((char *)this + 0x88) = *(unsigned char *)((char *)t3 + 0x18);
    *(int *)((char *)this + 0x84) = 0;
    *(unsigned char *)((char *)this + 0x28) = 0;
    if (t1 && *(int *)((char *)t1 + 0xd0) && *(unsigned char *)((char *)*(int *)((char *)t1 + 0xd0) + 0xa8)) {
        *(unsigned char *)((char *)this + 0x28) = 1;
    }
    int i = 0;
    while (i < *(int *)((char *)this + 0x78)) {
        void *t4 = zPOWManager::factory.AllocMem(72, (eFactoryMemType)18);
        void *v1;
        if (!t4) {
            v1 = 0;
        } else {
            if (t4) {
                *(int *)((char *)t4 + 0x1c) = (int)__vt__14zPhysicsObject;
                *(int *)((char *)t4 + 0x3c) = 0;
                *(int *)((char *)t4 + 0x44) = 0;
                *(int *)((char *)t4 + 0x30) = 0;
                *(unsigned char *)((char *)t4 + 0x40) = ((*(unsigned char *)((char *)t4 + 0x40) & -129) | 96) & -31;
                *(int *)((char *)t4 + 0x38) = 0;
                *(int *)((char *)t4 + 0x8) = 0x49b80000;
            }
            v1 = t4;
        }
        if (v1) {
            int t5 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x20);
            *(int *)((char *)v1 + 0x4) = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x24);
            *(int *)v1 = t5;
            void *t6 = zPOWManager::factory.AllocMem(304, (eFactoryMemType)19);
            void *v2;
            if (!t6) {
                v2 = 0;
            } else {
                v2 = t6;
            }
            *(void **)((char *)v1 + 0x30) = v2;
            float t7 = *(int *)((char *)&g_I3 + 0x4);
            *(int *)((char *)v2 + 0xdc) = *(int *)&g_I3;
            *(int *)((char *)v2 + 0xe0) = t7;
            *(int *)((char *)v2 + 0xe4) = *(int *)((char *)&g_I3 + 0x8);
            *(int *)((char *)v2 + 0xe8) = g_I3.flags;
            float t8 = *(int *)((char *)&g_I3 + 0x14);
            *(int *)((char *)v2 + 0xec) = *(int *)((char *)&g_I3 + 0x10);
            *(int *)((char *)v2 + 0xf0) = t8;
            *(int *)((char *)v2 + 0xf4) = *(int *)((char *)&g_I3 + 0x18);
            *(int *)((char *)v2 + 0xf8) = g_I3.pad1;
            float t9 = *(int *)((char *)&g_I3 + 0x24);
            *(int *)((char *)v2 + 0xfc) = *(int *)((char *)&g_I3 + 0x20);
            *(int *)((char *)v2 + 0x100) = t9;
            *(int *)((char *)v2 + 0x104) = *(int *)((char *)&g_I3 + 0x28);
            *(int *)((char *)v2 + 0x108) = g_I3.pad2;
            float t10 = *(int *)((char *)&g_I3 + 0x34);
            *(int *)((char *)v2 + 0x10c) = *(int *)((char *)&g_I3 + 0x30);
            *(int *)((char *)v2 + 0x110) = t10;
            *(int *)((char *)v2 + 0x114) = *(int *)((char *)&g_I3 + 0x38);
            *(int *)((char *)v2 + 0x118) = g_I3.pad3;
            *(float *)((char *)*(int *)((char *)v1 + 0x30) + 0x8) = 1.0f;
            *(int *)((char *)*(int *)((char *)this + 0x74) + i * 4) = (int)v1;
        }
        i++;
    }
    this->SetMatrix((dxTriMeshData *)t2);
    this->UpdatePositions((zPOWGroup::positionDestination)0, 0);
    int v3 = 0;
    while (v3 < *(int *)((char *)this + 0x78)) {
        int t11 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x74) + v3 * 4) + 0x30);
        *(float *)((char *)t11 + 0x11c) = *(float *)((char *)t11 + 0x10c);
        *(float *)((char *)t11 + 0x120) = *(float *)((char *)t11 + 0x110);
        *(float *)((char *)t11 + 0x124) = *(float *)((char *)t11 + 0x114);
        v3++;
    }
    this->SetupDrivenBy();
    int v4 = 0;
    while (v4 < *(int *)((char *)this + 0x78)) {
        int t12 = *(int *)((char *)*(int *)((char *)this + 0x74) + v4 * 4);
        if (t12) {
            int t13 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x54);
            unsigned char t14 = *(unsigned char *)((char *)this + 0x28);
            int t15 = *(int *)((char *)t12 + 0x30) + 268;
            unsigned char t16 = *(unsigned char *)((char *)*(int *)((char *)this + 0xd8) + 0x28);
            float t17 = *(float *)((char *)*(int *)((char *)this + 0xd8) + 0x1c);
            float t18 = *(float *)((char *)*(int *)((char *)this + 0xd8) + 0x20);
            float t19 = *(float *)((char *)*(int *)((char *)this + 0xd8) + 0x24);
            *(zPOWGroup **)((char *)t12 + 0x24) = this;
            if (this && *(int *)((char *)this + 0xd8)) {
                int v5;
                if (*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x30) && (signed char)*(unsigned char *)*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x30) && *(int *)((char *)*(int *)((char *)this + 0xd8) + 0x34) && *(int *)*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x34)) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
                int v8;
                if (!v5) {
                    int v6;
                    if (*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x3c) && (signed char)*(unsigned char *)*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x3c) && *(int *)((char *)*(int *)((char *)this + 0xd8) + 0x40) && *(int *)*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x40)) {
                        v6 = 1;
                    } else {
                        v6 = 0;
                    }
                    int v7;
                    if (!v6) {
                        v7 = 0;
                    } else {
                        v7 = 1;
                    }
                    v8 = v7;
                } else {
                    v8 = 1;
                }
                int v11;
                if (!v8) {
                    int v9;
                    if (*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x48) && (signed char)*(unsigned char *)*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x48) && *(int *)((char *)*(int *)((char *)this + 0xd8) + 0x4c) && *(int *)*(int *)((char *)*(int *)((char *)this + 0xd8) + 0x4c)) {
                        v9 = 1;
                    } else {
                        v9 = 0;
                    }
                    int v10;
                    if (!v9) {
                        v10 = 0;
                    } else {
                        v10 = 1;
                    }
                    v11 = v10;
                } else {
                    v11 = 1;
                }
                if (v11) {
                    int t20 = sPhysQueue.size;
                    int t21 = (sPhysQueue.first + t20) % 512;
                    if (t20 >= 512) {
                        sPhysQueue.first = (sPhysQueue.first + 1) % 512;
                    } else {
                        sPhysQueue.size = t20 + 1;
                    }
                    int t22 = *(int *)((char *)&sPhysQueue + t21 * 4 + 0x8);
                    *(int *)((char *)t12 + 0x44) = t22;
                    int t23 = *(int *)((char *)this + 0xd8);
                    *(unsigned char *)((char *)t22 + 0x170) = 0;
                    *(float *)((char *)t22 + 0x15c) = *(float *)((char *)t23 + 0x50);
                    *(float *)((char *)t22 + 0x160) = *(float *)((char *)t23 + 0x54);
                    *(float *)((char *)t22 + 0x164) = *(float *)((char *)t23 + 0x58);
                    *(float *)((char *)t22 + 0x168) = *(float *)((char *)t23 + 0x5c);
                    *(float *)((char *)t22 + 0x16c) = *(float *)((char *)t23 + 0x60);
                    ((zSoundAsset *)t22)->Init((const char *)*(int *)((char *)t23 + 0x30), (int *)*(int *)((char *)t23 + 0x34), *(bool *)((char *)t23 + 0x2c));
                    ((zSoundAsset *)(t22 + 116))->Init((const char *)*(int *)((char *)t23 + 0x3c), (int *)*(int *)((char *)t23 + 0x40), *(bool *)((char *)t23 + 0x38));
                    ((zSoundAsset *)(t22 + 232))->Init((const char *)*(int *)((char *)t23 + 0x48), (int *)*(int *)((char *)t23 + 0x4c), *(bool *)((char *)t23 + 0x44));
                }
            }
            if (*(int *)((char *)t12 + 0x30)) {
                ((zPhysicsObjectEntity *)*(int *)((char *)t12 + 0x30))->LoadModel((World::ModelInstanceAsset *)((char *)xSTFindAsset(*(unsigned long long *)((char *)*(int *)((char *)this + 0xd8) + 0x10), 0) + 0x10));
                int t24 = *(int *)((char *)t12 + 0x30);
                float t25 = *(float *)((char *)t15 + 0x8);
                float t26 = *(float *)((char *)t15 + 0x4);
                *(float *)((char *)t24 + 0x10c) = *(float *)t15;
                *(float *)((char *)t24 + 0x110) = t26;
                *(float *)((char *)t24 + 0x114) = t25;
                *(unsigned char *)((char *)t24 + 0xc) = *(unsigned char *)((char *)t24 + 0xc) | 128;
                ((zPhysicsObject *)t12)->CreatePhysicsObject((World::ModelInstanceAsset *)((char *)xSTFindAsset(*(unsigned long long *)((char *)*(int *)((char *)this + 0xd8) + 0x10), 0) + 0x10), (xVec3 *)t15, t19, t18, t17, (Sext::magCharge)t16, t14, (Sext::zPOWGroupAsset::eCollisionLayer)t13);
            }
            ((zPhysicsObject *)t12)->Update(0.0f);
        }
        v4++;
    }
    *(int *)((char *)this + 0x2c) = -1;
}
#endif

// 0x8017FA10, size 0x84, line 437
void zPOWGroup::Reset() {
    int t1;
    int v2;
    xBaseReset(this, this->asset);
    int v1;
    v2 = 0;
    v1 = 0;
    while (v2 < this->numObjs) {
        t1 = *(int *)((char *)this->objPtrs + v1);
        if (t1 && *(int *)((char *)t1 + 0x30)) {
            xHavok_RemoveFromSimWorld((hkpRigidBody *)*(int *)((char *)t1 + 0x3c));
            *(int *)((char *)t1 + 0x3c) = 0;
        }
        v1 += 4;
        ++v2;
    }
    this->countdownToActivation = 2;
}

#ifdef NON_MATCHING
// 0x8017FAA0, size 0x1BC, line 445. Compiles, but does not match the original code.
void zPOWGroup::ResetPhysObj() {
    void *t2;
    zPhysicsObject *t5;
    int i;
    unsigned long long t1;
    dxTriMeshData *t3;
    int v1;
    zEntSimpleObj *t4;
    zPhysicsObjectEntity *t6;
    unsigned int t7;
    bool t8;
    unsigned char t9;
    xVec3 *t10;
    float t11;
    float t12;
    float t13;
    zPhysicsObjectEntity *t14;
    t1 = this->powObjAsset->ModelInstanceReference.internalUid;
    t2 = ((char *)xSTFindAsset(t1, 0) + 0x10);
    t3 = &xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)t2)->collmeshBlob->triMesh;
    this->SetMatrix(t3);
    this->UpdatePositions((zPOWGroup::positionDestination)0, 0);
    v1 = 0;
    while (v1 < this->numObjs) {
        this->objPtrs[v1]->entity->origPos = this->objPtrs[v1]->entity->matrix.pos;
        v1++;
    }
    this->collidedWithPlayer = 0;
    t4 = this->destObj;
    this->collidedWithPlayerHandled = 0;
    this->infiniteLife = this->powObjAsset->InfiniteLife;
    this->lifetimeSet = 0;
    this->collisionDisabled = false;
    if (t4 && t4->destructible && t4->destructible->active) {
        this->collisionDisabled = true;
    }
    i = 0;
    while (i < this->numObjs) {
        t5 = this->objPtrs[i];
        t6 = t5->entity;
        t7 = this->asset->initialCollisionFilter;
        t8 = this->collisionDisabled;
        t9 = this->powObjAsset->PhysicsData.Magnetic_Charge;
        t10 = &t6->matrix.pos;
        t11 = this->powObjAsset->PhysicsData.Mass;
        t12 = this->powObjAsset->PhysicsData.Friction;
        t13 = this->powObjAsset->PhysicsData.Elasticity;
        if (t6) {
            t6->alpha = 1.0f;
            t14 = t5->entity;
            t14->matrix.pos = t6->matrix.pos;
            t14->renderEnabled = true;
            t5->CreatePhysicsObject((World::ModelInstanceAsset *)t2, t10, t13, t12, t11, (Sext::magCharge)t9, t8, (Sext::zPOWGroupAsset::eCollisionLayer)t7);
        }
        t5->Update(0.0f);
        i++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8017FC60, size 0x12C, line 480. Compiles, but does not match the original code.
void zPOWGroup::FindClosest(xVec3 *a0, int *a1, int a2) {
    float distances[16];
    float *v1 = distances;
    int i = 0;
    int found = 0;
    while (i < *(int *)((char *)this + 0x78)) {
        float *v10;
        int v11;
        int v12;
        if (*(int *)((char *)*(int *)((char *)this + 0x74) + i * 4)) {
            int v2 = 0;
            if (*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x74) + i * 4) + 0x30)) {
                v2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x74) + i * 4) + 0x30) + 268;
            }
            float t1 = *(float *)((char *)v2 + 0x4) - *(float *)((char *)a0 + 0x4);
            float t2 = *(float *)v2 - *(float *)a0;
            float t3 = *(float *)((char *)v2 + 0x8) - *(float *)((char *)a0 + 0x8);
            float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
            if (found < a2) {
                *(float *)v1 = t4;
                *(int *)&a1[i] = i;
                v10 = v1 + 1;
                v11 = i * 4 + 4;
                v12 = found + 1;
            } else {
                int v5;
                float v6;
                if (found > 0) {
                    float longestDist = 0.0f;
                    int longestDistIdx = -1;
                    zPhysicsObject *curObj = (zPhysicsObject *)distances;
                    int j = 0;
                    for (int i5 = 0; i5 < found; i5++) {
                        float v3;
                        int v4;
                        if (*(float *)curObj > longestDist) {
                            v3 = *(float *)curObj;
                            v4 = j;
                        } else {
                            v3 = longestDist;
                            v4 = longestDistIdx;
                        }
                        longestDist = v3;
                        longestDistIdx = v4;
                        curObj = (zPhysicsObject *)((char *)curObj + 0x4);
                        j++;
                    }
                    v5 = longestDistIdx;
                    v6 = longestDist;
                } else {
                    v5 = -1;
                    v6 = 0.0f;
                }
                if (t4 < v6) {
                    *(int *)&a1[v5] = i;
                    *(float *)&distances[v5] = t4;
                }
                v10 = v1;
                v11 = i * 4;
                v12 = found;
            }
        } else {
            v10 = v1;
            v11 = i * 4;
            v12 = found;
        }
        v1 = v10;
        i++;
        found = v12;
    }
}
#endif

// 0x8017FD90, size 0xAB0, line 569
// TODO: void zPOWGroup::MoveTo(xVec3 *, int *, int, float)
//   locals: bool alreadyDriven; int i; zPhysicsObject *curObj; xVec3 newPos; xVec3 *cPos; float len; xMat4x3 mat

// 0x80180840, size 0x284, line 644
// TODO: void zPOWGroup::Combat(xVec3 *, float)
//   locals: xVec3 delta; int i; zPhysicsObject *curObj; hkVector4 impulse; xVec3 playerDelta

// 0x80180AD0, size 0x2C8, line 679
// TODO: void zPOWGroup::GetBoundSphere(xVec3 &, float &)
//   locals: float atLen; float upLen; Math::Vector4 row_3; Math::Vector4 row_2; Math::Vector4 row_1; xVec3 right; xVec3 at
//           ; xVec3 up

// 0x80180DA0, size 0xAC8, line 715
// TODO: void zPOWGroup::Update(float)
//   locals: float radius; xVec3 center; int i; zPhysicsObject *curObj; xVec3 *oldPos; xVec3 *newPos; unsigned int i; bool 
//           newInside; bool oldInside; float lifetime

// 0x80181870, size 0x128, line 877
void zPOWGroup::SceneExit() {
    int t2;
    int t1;
    int t3;
    int v2;
    int v1;
    v2 = 0;
    v1 = 0;
    while (v2 < this->numObjs) {
        t1 = *(int *)((char *)this->objPtrs + v1);
        if (t1) {
            if (*(int *)((char *)t1 + 0x30)) {
                xHavok_RemoveFromSimWorld((hkpRigidBody *)*(int *)((char *)t1 + 0x3c));
                *(int *)((char *)t1 + 0x3c) = 0;
                t2 = *(int *)((char *)t1 + 0x30);
                ((VObj_24_1_663C *)*(int *)t2)->f1();
                *(int *)t2 = 0;
                *(int *)((char *)t2 + 0x128) = 0;
            }
            t3 = *(int *)((char *)t1 + 0x44);
            if (t3) {
                if (*(int *)((char *)t3 + 0x88) && !System::gSysForceExit && *(int *)((char *)t3 + 0x88)) {
                    ((FMOD::Event *)*(int *)((char *)t3 + 0x88))->stop(false);
                }
                if (*(int *)((char *)t3 + 0xfc) && !System::gSysForceExit && *(int *)((char *)t3 + 0xfc)) {
                    ((FMOD::Event *)*(int *)((char *)t3 + 0xfc))->stop(false);
                }
                *(unsigned char *)((char *)t3 + 0x170) = 1;
                *(int *)((char *)t1 + 0x44) = 0;
            }
            if (*(int *)((char *)t1 + 0x30)) {
                zPOWManager::factory.DeallocMem((void *)*(int *)((char *)t1 + 0x30));
                *(int *)((char *)t1 + 0x30) = 0;
            }
            zPOWManager::factory.DeallocMem((void *)t1);
            *(int *)((char *)this->objPtrs + v1) = 0;
        }
        v1 += 4;
        v2++;
    }
}

#ifdef NON_MATCHING
// 0x801819A0, size 0x2BC, line 886. Compiles, but does not match the original code.
void zPOWGroup::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        break;
    case 0x2c9d0683: {
        if (!this->wasEnabled) {
            unsigned short t1 = this->baseFlags;
            this->wasEnabled = true;
            this->baseFlags = t1 | 1;
            this->Activate();
        }
        break;
    }
    case 0x8662f06a: {
        int v8 = 0;
        while (v8 < this->numObjs) {
            zPhysicsObject *t2 = this->objPtrs[v8];
            if (t2) {
                if (t2->entity) {
                    xHavok_RemoveFromSimWorld(t2->havokSimObj.pRigidBody);
                    t2->havokSimObj.pRigidBody = 0;
                    zPhysicsObjectEntity *t3 = t2->entity;
                    t3->modelRenderInfo->DeferDestroy();
                    t3->modelRenderInfo = 0;
                    t3->modelInstanceAsset = 0;
                }
                zSoundSourcesPhysics *t4 = t2->soundSourcesPhysics;
                if (t4) {
                    if (t4->m_soundScrape.event && !System::gSysForceExit && t4->m_soundScrape.event) {
                        t4->m_soundScrape.event->stop(false);
                    }
                    if (t4->m_soundRoll.event && !System::gSysForceExit && t4->m_soundRoll.event) {
                        t4->m_soundRoll.event->stop(false);
                    }
                    t4->m_bScheduledForDelete = true;
                    t2->soundSourcesPhysics = 0;
                }
                if (t2->entity) {
                    zPOWManager::factory.DeallocMem(t2->entity);
                    t2->entity = 0;
                }
                zPOWManager::factory.DeallocMem(t2);
                this->objPtrs[v8] = 0;
            }
            v8++;
        }
        break;
    }
    case 0x90a29826: {
        int v4 = 0;
        while (v4 < this->numObjs) {
            zPhysicsObject *t5 = this->objPtrs[v4];
            int v5 = 0;
            if (t5 && t5->havokSimObj.pRigidBody) {
                v5 = 1;
            }
            int v7 = 0;
            if (v5 && !(signed char)((unsigned int)t5->havokSimObj.pRigidBody->isActive() >> 24)) {
                v7 = 1;
            }
            if (v7) {
                this->objPtrs[v4]->havokSimObj.pRigidBody->activate();
            }
            v4++;
        }
        break;
    }
    case 0xce1ba8cf: {
        int i = 0;
        while (i < this->numObjs) {
            zPhysicsObject *t6 = this->objPtrs[i];
            int v1 = 0;
            if (t6 && t6->havokSimObj.pRigidBody) {
                v1 = 1;
            }
            int v3 = 0;
            if (v1 && (signed char)((unsigned int)t6->havokSimObj.pRigidBody->isActive() >> 24)) {
                v3 = 1;
            }
            if (v3) {
                hkpEntity::deactivate();
            }
            i++;
        }
        break;
    }
    }
}
#endif

// 0x80181C60, size 0x38C, line 923
// TODO: void zPOWGroup::SetupDrivenBy()
//   locals: unsigned int i; xEnt *dent; xMat4x3 invMat
