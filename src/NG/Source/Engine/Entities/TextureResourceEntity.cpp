// TextureResourceEntity.cpp: written by hand, 10 of 10 functions match the original (REV0).

// 0x802488F4, size 0x4C, line 20
World::EntityStub *World::TextureResourceSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_TextureEnt) EntityStub(typeIndex);
}

// 0x80248940, size 0x18, line 26
void World::TextureResourceSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x80248958, size 0x18, line 31
World::Entity *World::TextureResourceSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return TextureResourceEntity::Create(handle, baseAsset, id, size);
}

// 0x80248970, size 0x4, line 42
void World::TextureResourceEntity::BlobOwner::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{

}
World::TextureResourceEntity::TextureResourceEntity(World::EntityHandleBase *handle) : Entity(handle)
{
    typeID = 0x41800000;
}


// 0x802489B4, size 0x478, line 53
World::TextureResourceEntity *World::TextureResourceEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(handle && baseAsset);

    const TextureResourceAssetBase *asset = (const TextureResourceAssetBase *)baseAsset;

    Overseer::Goodie *goodie = handle->GetGoodie();

    TextureResourceEntity *entity = new (Memory::EntityPool, eMemMgrTag_TextureEnt) TextureResourceEntity(handle);
    entity->imageBlob = goodie->Find<World::RawBlobEntity>(asset->imageBlobID);
    NGASSERT(entity->imageBlob);
    entity->imageOwner.res = handle;
    entity->imageBlob->Activate(Util::Referrer(handle, "Texture", false));

    (*entity->imageBlob)->SetDeferDestroy(true);
    (*entity->imageBlob)->AddOwner(&entity->imageOwner);











    void *imageBuffer = (void *)(*entity->imageBlob)->GetData();

    entity->CreateTextureMemory();




    entity->texMem->CreateTexture(imageBuffer, (*entity->imageBlob)->GetDataSize());




    entity->texMem->texture.tileX = asset->tileX;
    entity->texMem->texture.tileY = asset->tileY;
    entity->texMem->texture.tileZ = asset->tileZ;
    return entity;
}

// 0x80248E2C, size 0x1A8, line 98
void World::TextureResourceEntity::Deactivate()
{
    DeferDestroy();
}

// 0x80248FD4, size 0x50, line 103
void World::TextureResourceEntity::Destroy()
{
    Delete(Memory::EntityPool, this);
}
void World::TextureResourceEntity::DeferDestroy()
{
    texMem->DeferDestroy();
    texMem = NULL;
    (*imageBlob)->RemoveOwner(&imageOwner);
    imageBlob->Deactivate(Util::Referrer(handle, "Texture", false));
    Graphics::Limbo::AutoMemberCommand<TextureResourceEntity>(this, &TextureResourceEntity::Destroy);
}

void World::TextureResourceEntity::CreateTextureMemory()
{
    texMem = new (Memory::EntityPool, eMemMgrTag_TextureEnt) TextureContainer;
}


// 0x802490B8, size 0x7C, line 142
void World::TextureResourceEntity::TextureContainer::Allocate(void *data, int size)
{
    CreateTexture(data, size);
}

// 0x80249134, size 0x70, line 164
void World::TextureResourceEntity::TextureContainer::Release()
{
    DeferDestroy();
}
void World::TextureResourceEntity::TextureContainer::DeferDestroy()
{
    texture.Detach();
    Graphics::Limbo::AutoMemberCommand<TextureContainer>(this, &TextureContainer::Destroy);
}


// 0x802491A4, size 0x44, line 178
void World::TextureResourceEntity::TextureContainer::Destroy()
{
    NGASSERT(texture.GetHandle());
    texture.Destroy();
    Delete(Memory::EntityPool, this);
}
