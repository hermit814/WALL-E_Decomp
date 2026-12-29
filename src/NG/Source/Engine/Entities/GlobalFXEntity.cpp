// GlobalFXEntity.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x8023B9D0, size 0x3CC, line 13
World::GlobalFXEntity *World::GlobalFXEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();


    void *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_Graphics, sizeof(GlobalFXEntity));
    Memory::StackAllocator allocator(mem, sizeof(GlobalFXEntity));
    GlobalFXEntity *entity = new (allocator, eMemMgrTag_Graphics) GlobalFXEntity(handle);

    entity->mAsset = (const GlobalFX *)baseAsset;
    entity->HDRImmProtEnt = NULL;
    entity->DoFImmProtEnt = NULL;
    entity->MotionBlurImmProtEnt = NULL;
    entity->PostProcessImmProtEnt = NULL;
    entity->ShadowReceiveImmProtEnt = NULL;
    entity->DecalImmProtEnt = NULL;
    entity->DoF_HDR_BlurImmProtEnt = NULL;
    if (entity->mAsset->HDRImmediateModel.Get())
    {
        World::EntityHandleBase *handle = scadMgr->FindEntity(entity->mAsset->HDRImmediateModel.Get());
        if (handle)
        {
            handle->Activate(Util::Referrer(NULL, "GlobalFX", true));
            entity->HDRImmProtEnt = (ImmediatePrototypeEntity *)handle->GetEntity();
        }
    }

    if (entity->mAsset->DepthOfFieldImmediateModel.Get())
    {
        World::EntityHandleBase *handle = scadMgr->FindEntity(entity->mAsset->DepthOfFieldImmediateModel.Get());
        if (handle)
        {
            handle->Activate(Util::Referrer(NULL, "GlobalFX", true));
            entity->DoFImmProtEnt = (ImmediatePrototypeEntity *)handle->GetEntity();
        }
    }

    if (entity->mAsset->MotionBlurImmediateModel.Get())
    {
        World::EntityHandleBase *handle = scadMgr->FindEntity(entity->mAsset->MotionBlurImmediateModel.Get());
        if (handle)
        {
            handle->Activate(Util::Referrer(NULL, "GlobalFX", true));
            entity->MotionBlurImmProtEnt = (ImmediatePrototypeEntity *)handle->GetEntity();
        }
    }

    if (entity->mAsset->DoF_HDR_BlurImmediateModel.Get())
    {
        World::EntityHandleBase *handle = scadMgr->FindEntity(entity->mAsset->DoF_HDR_BlurImmediateModel.Get());
        if (handle)
        {
            handle->Activate(Util::Referrer(NULL, "GlobalFX", true));
            entity->DoF_HDR_BlurImmProtEnt = (ImmediatePrototypeEntity *)handle->GetEntity();
        }
    }

    {
        World::EntityHandleBase *handle = scadMgr->FindEntity(entity->mAsset->PostProcessImmediateModel.Get());
        if (handle)
        {
            handle->Activate(Util::Referrer(NULL, "GlobalFX", true));
            entity->PostProcessImmProtEnt = (ImmediatePrototypeEntity *)handle->GetEntity();


            int width = Graphics::Display::GetScreenWidth();
            int height = Graphics::Display::GetScreenHeight();
            Graphics::g_PostProcess.Init(width, height, entity);
        }
    }


    unsigned long long shadowReceiveImmUID = entity->mAsset->ShadowReceiveImmediateModel.Get();

    if (!shadowReceiveImmUID) shadowReceiveImmUID = 0x0000008A000000AAULL;

    if (shadowReceiveImmUID) {
        World::EntityHandleBase *handle = scadMgr->FindEntity(shadowReceiveImmUID);
        if (handle) {
            handle->Activate(Util::Referrer(NULL, "GlobalFX", true));
            entity->ShadowReceiveImmProtEnt = (ImmediatePrototypeEntity *)handle->GetEntity();
            Graphics::Channel::Send(new (Graphics::ChannelBuffer) Graphics::Channel::AutoMemberCommandObject2<GlobalFXEntity, ImmediatePrototypeEntity *, ImmediatePrototypeEntity *>(entity, entity->ShadowReceiveImmProtEnt, entity->PostProcessImmProtEnt, &GlobalFXEntity::SetShadowImmediate));
        }
    }



    return entity;
}

// 0x8023BE50, size 0x2F0, line 104
void World::GlobalFXEntity::Deactivate()
{
    if (HDRImmProtEnt)
    {
        HDRImmProtEnt->GetHandle()->Deactivate(Util::Referrer(NULL, "GlobalFX", true));
    }

    if (PostProcessImmProtEnt)
    {
        PostProcessImmProtEnt->GetHandle()->Deactivate(Util::Referrer(NULL, "GlobalFX", true));
    }

    if (ShadowReceiveImmProtEnt)
    {
        ShadowReceiveImmProtEnt->GetHandle()->Deactivate(Util::Referrer(NULL, "GlobalFX", true));
    }

    if (DoF_HDR_BlurImmProtEnt)
    {
        DoF_HDR_BlurImmProtEnt->GetHandle()->Deactivate(Util::Referrer(NULL, "GlobalFX", true));
    }

}

// 0x8023C140, size 0x14, line 128
void World::GlobalFXEntity::SetShadowImmediate(World::ImmediatePrototypeEntity *receiveImm, World::ImmediatePrototypeEntity *postProcessImm)
{
    Graphics::ProjectShadowView::SetShadowImmediate(receiveImm, postProcessImm);
}
