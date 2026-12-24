#ifdef UNIT_RTWAD00
// 0x80009C60, size 0x8, line 62
World::CollisionMeshBlobEntity *World::ModelPrototypeEntity::GetCollisionMeshBlobEntity() {
    return this->collmeshBlob;
}

// 0x8001B090, size 0x8, line 68
int World::ModelPrototypeEntity::GetRefCollCnt() const {
    return this->refCollCnt;
}

// 0x8001AF60, size 0x10, line 69
RefColl *World::ModelPrototypeEntity::GetRefColl(int a0) const {
    return &this->pRefColl[a0];
}

#endif

#ifdef UNIT_NGWAD00
// 0x80243D04, size 0x40, line 31
// World::ModelPrototypeSchema::~ModelPrototypeSchema(): defined inline in a header, emitted at the end of WAD00.cpp

char zz_data_e2c[4] = { 1 };
namespace World { namespace  { MIAPoolConfig miaPoolConfig[1] = { { 300, 368 } }; } }
char zz_data_e38[40] = { 1 };
namespace World { World::Schema *modelPrototypeSchema = (World::Schema *)&ModelPrototypeNS::schema; }

// 0x80241AD0, size 0x8, line 60
Graphics::ModelPrototype *World::ModelPrototypeEntity::GetModelPrototype() {
    return &this->modelProto;
}

#endif
