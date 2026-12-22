#ifdef UNIT_RTWAD00
// 0x80082A50, size 0x40, line 74
// World::ModelInstanceArticle::~ModelInstanceArticle(): defined inline in the class, see the end of WAD00.cpp

// 0x800514E0, size 0x45C, line 103
// TODO: void World::ModelInstanceArticle::SetTransform(const Math::Matrix43 &)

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
Graphics::Model *World::ModelInstanceArticle::GetModel() {
    return &this->model;
}

// 0x8024B8E4, size 0x18, line 116
bool World::ModelInstanceArticle::HaveSkeleton() const {
    return (unsigned int)(-(*(int *)((char *)*(int *)((char *)this + 0x1c) + 0x54)) | *(int *)((char *)*(int *)((char *)this + 0x1c) + 0x54)) >> 31;
}

// 0x8024B8FC, size 0x10, line 121
Graphics::Skeleton *World::ModelInstanceArticle::GetSkeleton() const {
    return &this->protoEnt->skelBlob->skel;
}

#endif
