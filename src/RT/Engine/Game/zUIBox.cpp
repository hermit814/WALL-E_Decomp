// zUIBox.cpp: written by hand, 12 of 12 functions match the original (REV0).

// a frame of nine textures (the corners, the sides and the center)
OG_ASSET_TYPE(UI_Box, eBaseTypeUIBox)











// 0x8020EE60, size 0x44, line 73
void zUIBox::DoInit()
{
    zUI::DoInit();
    linkArray = &GetAsset()->EventLinksNew;
    curRotation = 0.0f;
}

// 0x8020EEB0, size 0x104, line 80
void zUIBox::DoReset()
{
    zUI::DoReset();


    RefreshTextures();
}

// 0x8020EFC0, size 0x38, line 88
void zUIBox::DoResetMotion()
{
    zUI::DoResetMotion();
    curRotation = 0.0f;
}

// 0x8020F000, size 0x178, line 94
void zUIBox::DoHandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    if (toEvent == eEventUIChangeTexture)
    {


        RwTexture *pTexture = NULL;
        EventActionLegacy *params = (EventActionLegacy *)genericParams;
        if (params && params->paramWidgetAssetID.Get())
        {
            pTexture = (RwTexture *)zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!pTexture) pTexture = (RwTexture *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }

        S32 which = params->param0;
        if (which != 0)
        {
            if (pTexture)
                textures[which - 1].Reference(pTexture);
            else
                textures[which - 1].Reference(params->paramWidgetAssetID.Get(), params->param0 != 0.0f);
        }
        else for (S32 i = 0; i < 9; i++)
            if (pTexture)
                textures[i].Reference(pTexture);
            else
                textures[i].Reference(params->paramWidgetAssetID.Get(), params->param0 != 0.0f);


    }
    else
    {

        zUI::DoHandleEvent(from, toEvent, genericParams);
    }


}

// 0x8020F180, size 0x40, line 134
void zUIBox::DoApplyMotionFrame(const zUIMotionFrame *frame)
{
    zUI::DoApplyMotionFrame(frame);
    curRotation = frame->rotation;
}

// expanded everywhere, debug size 0x190
void zUIBox::RefreshTextures()
{
    SetTexture(0, GetAsset()->parts[0].image.Get(), false);
    SetTexture(1, GetAsset()->parts[1].image.Get(), false);
    SetTexture(2, GetAsset()->parts[2].image.Get(), false);
    SetTexture(3, GetAsset()->parts[3].image.Get(), false);
    SetTexture(4, GetAsset()->parts[4].image.Get(), false);
    SetTexture(5, GetAsset()->parts[5].image.Get(), false);
    SetTexture(6, GetAsset()->parts[6].image.Get(), false);
    SetTexture(7, GetAsset()->parts[7].image.Get(), false);
    SetTexture(8, GetAsset()->parts[8].image.Get(), false);
}

// expanded everywhere, debug size 0x2C
void zUIBox::SetTexture(S32 index, U64 textureID, bool cached)
{
    textures[index].Reference(textureID, cached);
}

void zUIBox_Init(zUIBox *box, Sext::UI_Box *asset);

// 0x8020F1C0, size 0x74, line 196
void zUIBox_Init(xBase &data, xDynAsset &asset, size_t)
{
    zUIBox_Init((zUIBox *)&data, (Sext::UI_Box *)&asset);
}

// expanded everywhere, debug size 0x58
void zUIBox_Init(zUIBox *box, Sext::UI_Box *asset)
{
    new (box) zUIBox;
    zUI_Init(box, asset);
}
