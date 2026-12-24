#ifdef UNIT_RTWAD00
// 0x80082A50, size 0x40, line 74
// World::ModelInstanceArticle::~ModelInstanceArticle(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x800514E0, size 0x45C, line 103
// World::ModelInstanceArticle::SetTransform(const Math::Matrix43 &): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80009C50, size 0x8, line 114
World::ModelPrototypeEntity *World::ModelInstanceArticle::GetPrototype() const {
    return this->protoEnt;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024E474, size 0x8, line 50
unsigned int World::ModelInstanceArticle::GetTypeID() const {
    return 0x82200000;
}

// 0x8023863C, size 0x8, line 109
// TODO: Graphics::Model * World::ModelInstanceArticle::GetModel()

// 0x8024B8E4, size 0x18, line 116
// World::ModelInstanceArticle::HaveSkeleton() const: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024B8FC, size 0x10, line 121
// World::ModelInstanceArticle::GetSkeleton() const: defined inline in a header, emitted at the end of WAD00.cpp

#endif
