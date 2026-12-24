// 0x8023BDD0, size 0xC, line 186
// Graphics::Channel::Send<Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *>>(Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *> *): template instance, see the end of WAD00.cpp

// 0x8023BDC4, size 0xC, line 300
void *__nw(unsigned long a0, Graphics::ChannelBufferEnum a1) {
    return Graphics::Channel::buffer;
}

// 0x8023BDDC, size 0x3C, line 509
// TODO: Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *>::AutoMemberCommandObject2(World::GlobalFXEntity *, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *, void (World::GlobalFXEntity::*)(World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *)const )

// 0x8023BE18, size 0x38, line 513
void Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *>::Callback(Graphics::Channel::Command *cmd) {
    AutoMemberCommandObject2 *c = (AutoMemberCommandObject2 *)cmd;
    typedef void (World::GlobalFXEntity::*Fn)(World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *);
    (c->inst->**(Fn *)c->FuncPtr)(c->a1, c->a2);
}
