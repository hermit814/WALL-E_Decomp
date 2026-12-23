#ifdef UNIT_RTWAD00
// 0x80082A90, size 0x40, line 58
// World::Article::~Article(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082DA0, size 0x4, line 59
void World::Article::Destroy() {
}

#endif

#ifdef UNIT_NGWAD00
// 0x8023D670, size 0x40, line 17
// World::ArticleSchema::~ArticleSchema(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8024E2F4, size 0x8, line 27
World::EntityStub *World::ArticleSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return 0;
}

// 0x8024E2F0, size 0x4, line 35
void World::ArticleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
}

// 0x8024E2E8, size 0x8, line 39
World::Entity *World::ArticleSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return 0;
}

#endif
