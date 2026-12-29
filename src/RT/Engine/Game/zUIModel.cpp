// zUIModel.cpp: written by hand, 9 of 9 functions match the original (REV0).

// a model that is drawn as an element of the user interface
// 0x801D00C0, size 0xB0, line 77
void zUIModel::DoInit()
{
    zUI::DoInit();
    linkArray = &GetAsset()->EventLinksNew;

    InitModel();
}

// 0x801D0170, size 0x140, line 85
void zUIModel::InitModel()
{

    Sext::UI_Model *asset = GetAsset();




    if (model) return;











    atbl = NULL;

    if (!asset->ModelInstance.modelPrototypeID)
    {
        model = NULL;
        return;
    }











    model = xModelInstanceAlloc(this, 0, 0, 0);
    xModelInstanceSetID(model, asset->ModelInstance.modelPrototypeID);

    xOGEntityModelContext context; context.model = model; World::xOGEntity::RegisterContext(&context, this, (Sext::uid &)this->asset->id);


    if (asset->animationList.Get() && zAnimListGetNumUsed(asset->animationList.Get()) > 0)
    {



        S32 idx = -1;
        atbl = zAnimListGetTable(asset->animationList.Get(), idx);
        xAnimPoolAlloc(&globals.sceneCur->mempool, this, atbl, model);


        xAnimState *state = xAnimTableGetState(atbl, "stop00");
        if (state)
            xAnimPlaySetState(model->Anim->Single, state, 0.0f);




    }
}

// 0x801D02B0, size 0x6C, line 207
void zUIModel::DoReset()
{
    zUI::DoReset();
}

// 0x801D0320, size 0x364, line 212
void zUIModel::DoRender() const
{











    Math::Matrix43 transform;
    GetTransform(transform);
    xMat4x3FromNGMatrix(&model->Mat, &transform);
    xModelShow(model);
    xModelRender(model);

}

// 0x801D0690, size 0x54, line 248
void zUIModel::DoUpdate(F32 dt)
{
    zUI::DoUpdate(dt);


    if (model)
    {
        xModelUpdate(model, dt);
        xModelEval(model);
    }

}

// 0x801D06F0, size 0x60, line 261
void zUIModel::DoExit()
{
    zUI::DoExit();
    if (model)
    {

        xModelInstanceFree(model, true);
        model = NULL;



        World::xOGEntity::UnregisterContext((Sext::uid &)asset->id);




    }
}

// 0x801D0750, size 0x12C, line 280
void zUIModel::DoHandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventAnimPlay:
    case eEventAnimPlayLoop:
    case eEventAnimStop:
    case eEventAnimPause:
    case eEventAnimResume:
    case eEventAnimTogglePause:
    case eEventAnimPlayRandom:
    case eEventAnimPlayMaybe:
        zEntAnimEventCore(model, atbl, toEvent, genericParams, NULL);
        break;


    case eEventUIResetMotion:
        zUI::DoHandleEvent(from, toEvent, genericParams);

        if (model->Anim && model->Anim->Single->State)
            xAnimPlaySetState(model->Anim->Single, model->Anim->Single->State, 0.0f);
        break;


    default:
        zUI::DoHandleEvent(from, toEvent, genericParams);
        break;
    }
}

// expanded everywhere, debug size 0x20
void zUIModel::DoAddTweaks(const char *baseName)
{
    zUI::DoAddTweaks(baseName);
}

// 0x801D0880, size 0x8C, line 319
void zUIModel_Init(xBase &data, xDynAsset &asset, size_t)
{
    zUIModel_Init((zUIModel *)&data, (Sext::UI_Model *)&asset);
}

// 0x801D0910, size 0x8C, line 324
void zUIModel_Init(zUIModel *model, Sext::UI_Model *asset)
{
    new (model) zUIModel;
    zUI_Init(model, asset);
}
