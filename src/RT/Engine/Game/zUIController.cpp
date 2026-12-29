// zUIController.cpp: written by hand, 10 of 10 functions match the original (REV0).

// an element of the user interface without a picture of its own: only gets the events of the controllers
OG_ASSET_TYPE(UI_Controller, eBaseTypeUIController)

// 0x801CBDE0, size 0xA8, line 36
void zUIController::DoInit()
{
    zUI::DoInit();
    linkArray = &GetAsset()->EventLinksNew;
}

// 0x801CBE90, size 0x4, line 42
void zUIController::DoRender() const
{
}

// 0x801CBEA0, size 0x8C, line 47
void zUIController_Init(xBase &data, xDynAsset &asset, size_t)
{
    zUIController_Init((zUIController *)&data, (Sext::UI_Controller *)&asset);
}

// 0x801CBF30, size 0x8C, line 52
void zUIController_Init(zUIController *text, Sext::UI_Controller *asset)
{
    new (text) zUIController;
    zUI_Init(text, asset);
}
