#ifdef UNIT_RTWAD00
// 0x80023AE0, size 0x4C, line 108
// World::Entity::~Entity(): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x801CDD70, size 0x14, line 22
// World::EntityHandleBase::Active() const: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CDD90, size 0x70, line 27
// World::EntityHandleBase::Activate(const Util::Referrer &): defined inline in a header, emitted at the end of WAD03.cpp

// 0x80164880, size 0x8, line 53
World::Entity *World::EntityHandleBase::GetEntity() {
    return (World::Entity *)this->entity;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801E9A80, size 0x8, line 73
// World::EntityHandleBase::GetGoodie() const: defined inline in a header, emitted at the end of WAD04.cpp

#endif
