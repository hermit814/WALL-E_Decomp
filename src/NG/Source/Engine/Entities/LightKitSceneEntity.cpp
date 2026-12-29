// LightKitSceneEntity.cpp: written by hand, 10 of 10 functions match the original (REV0).

// 0x8023EC00, size 0x4, line 17
void World::LightKitSceneSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{

}

// 0x8023EC04, size 0x4C, line 22
World::EntityStub *World::LightKitSceneSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_Light) EntityStub(typeIndex);
}

// 0x8023EC50, size 0x18, line 28
void World::LightKitSceneSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8023EC68, size 0x18, line 33
World::Entity *World::LightKitSceneSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return LightKitSceneEntity::Create(handle, baseAsset, id, size);
}

// 0x8023EC80, size 0x24, line 40
World::LightKitSceneEntity::LightKitSceneEntity(World::EntityHandleBase *handle) : Entity(handle)
{
    typeID = 0x4B000000;
}

// 0x8023ECA4, size 0x55C, line 46
void World::LightKitSceneEntity::ActivateOneKit(Overseer::Goodie *goodie, int kit, unsigned long long id)
{   NGASSERT(kit < NumKits);
    DeactivateOneKit(kit);

    if (id)
    {   World::EntityHandle<World::LightKitEntity> *kitHandle;
        if (goodie)
            kitHandle = goodie->Find<World::LightKitEntity>(id);
        else


            kitHandle = (World::EntityHandle<World::LightKitEntity> *)Overseer::GetScadManager()->FindEntity(id);

        NGASSERT(kitHandle);
        kitHandle->Activate(Util::Referrer(this, "lightkit", false));
        lightKits[kit] = **kitHandle;
    }
    else
        lightKits[kit] = NULL;
}
void World::LightKitSceneEntity::DeactivateOneKit(int kit)
{
    if (lightKits[kit])
        lightKits[kit]->GetHandle()->Deactivate(Util::Referrer(this, "lightkit", false));
}


// 0x8023F200, size 0x130, line 75
World::LightKitSceneEntity *World::LightKitSceneEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(handle);
    NGASSERT(baseAsset);
    const Sext::LightKitSceneAsset *asset = (const Sext::LightKitSceneAsset *)baseAsset;
    Overseer::Goodie *goodie = handle->GetGoodie();


    void *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_Light, sizeof(LightKitSceneEntity));
    LightKitSceneEntity *entity = new (mem) LightKitSceneEntity(handle);
    for (int i = 0; i < NumKits; i++)
        entity->lightKits[i] = NULL;

    entity->ActivateOneKit(goodie, 1, asset->NPC.Get());
    entity->ActivateOneKit(goodie, 2, asset->Player.Get());
    entity->ActivateOneKit(goodie, 3, asset->Object.Get());
    entity->ActivateOneKit(goodie, 4, asset->Environment.Get());

    entity->asset = *asset;
    entity->goodie = goodie;

    return entity;
}

// 0x8023F374, size 0x118, line 99
void World::LightKitSceneEntity::Deactivate()
{
    for (int i = 0; i < NumKits; i++)
        if (lightKits[i])
            lightKits[i]->GetHandle()->Deactivate(Util::Referrer(this, "lightkit", false));


    void *mem = this;
    this->~LightKitSceneEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, sizeof(LightKitSceneEntity));
}

// 0x8023F4E0, size 0xB8, line 119
void World::LightKitSceneEntity::SetNewLightkit(unsigned long long id, bool setNPC, bool setPlayer, bool setObject, bool setEnvironment)
{
    if (setNPC)
    {
        ActivateOneKit(goodie, 1, id);
    }
    if (setPlayer)
    {
        ActivateOneKit(goodie, 2, id);
    }
    if (setObject)
    {
        ActivateOneKit(goodie, 3, id);
    }
    if (setEnvironment)
    {
        ActivateOneKit(goodie, 4, id);
    }

}

// 0x8023F598, size 0xA8, line 140
void World::LightKitSceneEntity::Reset()
{
    ActivateOneKit(goodie, 1, asset.NPC.Get());
    ActivateOneKit(goodie, 2, asset.Player.Get());
    ActivateOneKit(goodie, 3, asset.Object.Get());
    ActivateOneKit(goodie, 4, asset.Environment.Get());
}
