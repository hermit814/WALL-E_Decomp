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
// TODO: World::EntityStub * World::_OGPOWGroupSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8017E400, size 0x18, line 44
void World::_OGPOWGroupSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017E420, size 0x64, line 44
// TODO: World::Entity * World::_OGPOWGroupSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8017E4D0, size 0x38, line 61
// TODO: void zPOWGroup_Init(void *, void *)

// 0x8017E510, size 0x1C, line 67
// TODO: void POWGroupEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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
            float t3 = t1->Box.Transform.v[0].data[3];
            float t4 = t1->Box.Transform.v[0].data[2];
            float t5 = t1->Box.Transform.v[0].data[1];
            float t6 = t1->Box.Transform.v[0].data[0];
            float t7 = t1->Box.Transform.v[1].data[3];
            float t8 = t1->Box.Transform.v[1].data[2];
            float t9 = t1->Box.Transform.v[1].data[1];
            float t10 = t1->Box.Transform.v[1].data[0];
            float t11 = t1->Box.Transform.v[2].data[3];
            float t12 = t1->Box.Transform.v[2].data[2];
            float t13 = t1->Box.Transform.v[2].data[1];
            float t14 = t1->Box.Transform.v[2].data[0];
            row_1.data.x = t6;
            row_1.data.y = t5;
            row_1.data.z = t4;
            row_1.data.w = t3;
            row_2.data.x = t10;
            row_2.data.y = t9;
            row_2.data.z = t8;
            row_2.data.w = t7;
            row_3.data.x = t14;
            row_3.data.y = t13;
            row_3.data.z = t12;
            row_3.data.w = t11;
            this->mat.right.x = t6;
            this->mat.right.y = t10;
            this->mat.right.z = t14;
            this->mat.up.x = t5;
            this->mat.up.y = t9;
            this->mat.up.z = t13;
            this->mat.at.x = t4;
            this->mat.at.y = t8;
            this->mat.at.z = t12;
            this->mat.pos.x = t3;
            this->mat.pos.y = t7;
            this->mat.pos.z = t11;
        } else {
            if (t2 == 1) {
                float t15 = xVec3::m_UnitAxisX.z;
                float t16 = xVec3::m_UnitAxisX.y;
                float t17 = xVec3::m_UnitAxisY.z;
                float t18 = xVec3::m_UnitAxisY.y;
                float t19 = xVec3::m_UnitAxisY.x;
                float t20 = xVec3::m_UnitAxisZ.z;
                float t21 = xVec3::m_UnitAxisZ.y;
                float t22 = xVec3::m_UnitAxisZ.x;
                this->mat.right.x = xVec3::m_UnitAxisX.x;
                this->mat.right.y = t16;
                this->mat.right.z = t15;
                this->mat.up.x = t19;
                this->mat.up.y = t18;
                this->mat.up.z = t17;
                this->mat.at.x = t22;
                this->mat.at.y = t21;
                this->mat.at.z = t20;
                float t23 = t1->Box.Transform.v[0].data[2];
                float t24 = t1->Box.Transform.v[0].data[1];
                this->mat.pos.x = t1->Box.Transform.v[0].data[0];
                this->mat.pos.y = t24;
                this->mat.pos.z = t23;
            } else {
                if (t2 == 2) {
                    float t25 = xVec3::m_UnitAxisX.z;
                    float t26 = xVec3::m_UnitAxisX.y;
                    float t27 = xVec3::m_UnitAxisY.z;
                    float t28 = xVec3::m_UnitAxisY.y;
                    float t29 = xVec3::m_UnitAxisY.x;
                    float t30 = xVec3::m_UnitAxisZ.z;
                    float t31 = xVec3::m_UnitAxisZ.y;
                    float t32 = xVec3::m_UnitAxisZ.x;
                    this->mat.right.x = xVec3::m_UnitAxisX.x;
                    this->mat.right.y = t26;
                    this->mat.right.z = t25;
                    this->mat.up.x = t29;
                    this->mat.up.y = t28;
                    this->mat.up.z = t27;
                    this->mat.at.x = t32;
                    this->mat.at.y = t31;
                    this->mat.at.z = t30;
                    float t33 = t1->Box.Transform.v[0].data[2];
                    float t34 = t1->Box.Transform.v[0].data[1];
                    this->mat.pos.x = t1->Box.Transform.v[0].data[0];
                    this->mat.pos.y = t34;
                    this->mat.pos.z = t33;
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

// 0x8017F3B0, size 0x104, line 344
// TODO: void zPOWGroup::Setup()
//   locals: Sext::UIDModelReference *MIAsset; unsigned int destructibleAssetID; xEnt *ent

// 0x8017F4C0, size 0x544, line 371
// TODO: void zPOWGroup::Activate()
//   locals: Sext::UIDModelReference *MIAsset; World::ModelInstanceAsset *modelInstanceAsset; World::ModelPrototypeEntity *
//           proto; int i

// 0x8017FA10, size 0x84, line 437
// TODO: void zPOWGroup::Reset()

// 0x8017FAA0, size 0x1BC, line 445
// TODO: void zPOWGroup::ResetPhysObj()
//   locals: Sext::UIDModelReference *MIAsset; World::ModelInstanceAsset *modelInstanceAsset; World::ModelPrototypeEntity *
//           proto; int i

// 0x8017FC60, size 0x12C, line 480
// TODO: void zPOWGroup::FindClosest(xVec3 *, int *, int)
//   locals: int found; float distances[16]; int i; zPhysicsObject *curObj; float curDistSqr; int longestDistIdx; float lon
//           gestDist; int j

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
// TODO: void zPOWGroup::SceneExit()

// 0x801819A0, size 0x2BC, line 886
// TODO: void zPOWGroup::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: int i

// 0x80181C60, size 0x38C, line 923
// TODO: void zPOWGroup::SetupDrivenBy()
//   locals: unsigned int i; xEnt *dent; xMat4x3 invMat
