// xOGEntity.cpp: written by hand, 2 of 4 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xOGEntity.cpp):
//   World::xOGEntity::FixAsset, World::xOGEntity::UpdateRender

// 0x801E05E0, size 0x84, line 41
World::xOGEntity *World::xOGEntity::RegisterContext(World::xOGEntityContext *context, xBase *inBase, U64 aid)
{
    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(aid, true);
    xASSERT(goodie);

    World::xOGEntity *entity = (World::xOGEntity *)goodie->entityHandle.entity;
    xASSERT(entity);

    entity->RegisterContext(context);

    xASSERT(inBase);

    inBase->worldEntity = entity;

    return entity;
}

// 0x801E0670, size 0x64, line 59
World::xOGEntity *World::xOGEntity::UnregisterContext(U64 aid)
{
    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(aid, true);
    xASSERT(goodie);

    World::xOGEntity *entity = (World::xOGEntity *)goodie->entityHandle.entity;
    xASSERT(entity);

    entity->UnregisterContext();

    return entity;
}
