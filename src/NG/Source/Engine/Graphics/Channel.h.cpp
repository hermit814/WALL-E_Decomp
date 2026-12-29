// Channel.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// the commands to the renderer are templates: Send, constructor and Callback of the one command object that the game uses
typedef Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *> SetShadowImmediateCommand;

#pragma dont_inline on
void zz_send(World::GlobalFXEntity *entity) // makes the compiler write them
{
    Graphics::Channel::Send(new (Graphics::ChannelBuffer) SetShadowImmediateCommand(entity, entity->ShadowReceiveImmProtEnt, entity->PostProcessImmProtEnt, &World::GlobalFXEntity::SetShadowImmediate));
}
#pragma dont_inline reset
