// 0x801BBE80, size 0x10, line 56
void World::_OGShrapnelAssetDefEntity::Deactivate() {
    this->Destroy();
}

// 0x801BBE90, size 0x50, line 56
void World::_OGShrapnelAssetDefEntity::Destroy() {
    this->~_OGShrapnelAssetDefEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801BBF40, size 0x8, line 56
void World::_OGShrapnelAssetDefSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801BBF50, size 0x4C, line 56
// TODO: World::EntityStub * World::_OGShrapnelAssetDefSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BBFA0, size 0x18, line 56
void World::_OGShrapnelAssetDefSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BBFC0, size 0x64, line 56
// TODO: World::Entity * World::_OGShrapnelAssetDefSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BC070, size 0x170, line 219
// TODO: zFrag * zFrag_Alloc(bool)

// 0x801BC1E0, size 0x180, line 260
// TODO: void zFrag_Free(zFrag *)

// 0x801BC380, size 0x4, line 307
void zShrapnel_GameInit() {
}

// 0x801BC390, size 0x44, line 340
// TODO: void zShrapnel_Reset()
//   locals: zFrag *curr; zFrag *next

// 0x801BC3E0, size 0x194, line 355
// TODO: void zShrapnel_DefaultInit(zFXScriptSpawnPt *, Sext::ShrapnelAssetDef *, xModelInstance *, World::ModelInstanceAsset *)
//   locals: zFrag *frag; int i; Sext::ShrapnelAssetDef::zFragAsset *fasset; zFXScriptSpawnPt *sPt; zFXScriptSpawnPt *spawn
//           Pt

// 0x801BC580, size 0x5E8, line 407
// TODO: void zFragLoc_InitMat(Sext::ShrapnelAssetDef::zFragBoneRandomized *, xMat4x3 *, xModelInstance *)
//   locals: xVec3 offset; int index; xMat4x3 normalizedMat

// 0x801BCF30, size 0xF18, line 471
// TODO: void zFrag_ProjectileSetupPath(zFrag *, Sext::ShrapnelAssetDef::Projectile *)
//   locals: zFragProjectile *proj; xVec3 baseVel; float angVel; xVec3 angVelAxis; float vel2; xQuat quat; hkpRigidBody **r
//           igidBody; xVec3 *driverPos; xVec3 rotVals; xMat3x3 rotMat; xVec3 randVel; zFragBone randLoc; xVec3 back; float
//            len2; xVec3 randAxis

// 0x801BCB70, size 0x3A8, line 625
// TODO: bool zFrag_DefaultInit(zFrag *, Sext::ShrapnelAssetDef::zFragAsset *, unsigned long long)
//   locals: Sext::ShrapnelAssetDef::Projectile *passet; Sext::UIDModelReference *MIAsset; hkpShape *pNewShape; hkpShape *s
//           caled_shape; hkpPropertyValue val; World::ModelPrototypeEntity *proto; float boundRadius; World::CollisionMesh
//           BlobEntity *collMesh; dxTriMeshData *triMeshData

// 0x801BDE50, size 0x1C4, line 800
// TODO: void zFragUpdate(zFrag *, float)
//   locals: zFragProjectile *proj; hkTransform xform
