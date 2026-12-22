#ifdef UNIT_RTWAD00
// 0x80023AE0, size 0x4C, line 108
// TODO: World::Entity::~Entity()

#endif

#ifdef UNIT_RTWAD03
// 0x801CDD70, size 0x14, line 22
bool World::EntityHandleBase::Active() const {
    return (unsigned int)(-this->rc.count & ~this->rc.count) >> 31;
}

// 0x801CDD90, size 0x70, line 27
void World::EntityHandleBase::Activate(const Util::Referrer &a0) {
    if (!this->rc.count) {
        World::Entity__v2 *t1 = this->entity;
        Overseer::Goodie *t2 = this->goodie;
        this->entity = (World::Entity__v2 *)t2->ActivateEntity(this, (World::EntityStub *)t1);
        this->goodie->DestroyStub(this, (World::EntityStub *)t1);
    }
    this->rc.count = this->rc.count + 1;
}

// 0x80164880, size 0x8, line 53
World::Entity *World::EntityHandleBase::GetEntity() {
    return (World::Entity *)this->entity;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801E9A80, size 0x8, line 73
Overseer::Goodie *World::EntityHandleBase::GetGoodie() const {
    return this->goodie;
}

#endif
