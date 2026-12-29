// zUIText.cpp: written by hand, 23 of 23 functions match the original (REV0).

// a text of the user interface
OG_ASSET_TYPE(UI_Text, eBaseTypeUIText)

OG_ASSET_TYPE(StringReference, eBaseTypeStringReference)



namespace
{
    bool isCJK;
    F32 HSCALE;
    F32 VSCALE;
}


// 0x8020F620, size 0x78, line 52
void zUIText::DoInit()
{
    zUI::DoInit();
    linkArray = &GetAsset()->EventLinksNew;


    const Sext::UI_Text *asset = GetAsset();
    textID = asset->text;

    xColorInit(shadowColor, asset->shadowColor.red, asset->shadowColor.green, asset->shadowColor.blue, asset->shadowColor.alpha);





    cached = true;
    clearLayoutCache = false;
    dirty = true;
}

// 0x8020F6A0, size 0x74, line 72
void zUIText::DoReset()
{
    zUI::DoReset();
    text = NULL;
    cached = true;
    clearLayoutCache = false;
    dirty = true;

    const Sext::UI_Text *asset = GetAsset();

    textID = asset->text;

    xColorInit(shadowColor, asset->shadowColor.red, asset->shadowColor.green, asset->shadowColor.blue, asset->shadowColor.alpha);

}

// 0x8020F720, size 0x240, line 88
void zUIText::setup_textbox(xtextbox &tb, const Sext::UI_Text *asset) const
{

    tb.line_space = 0.0f;
    tb.tab_stop = 0.0f;
    tb.left_indent = tb.right_indent = 0.0f;



    tb.font.id = asset->font.Get();





    tb.font.width = 1.0f / SCREEN_WIDTH * asset->fontSizeW;
    tb.font.height = 1.0f / SCREEN_HEIGHT * asset->fontSizeH;
    tb.font.space = 1.0f / SCREEN_WIDTH * asset->fontSpacingX - tb.font.width;


    tb.font.color = current.color;
    tb.brightness = brighten ? current.brightness : 0;
    tb.font.shadowColor = shadowColor;
    tb.font.shadowOffsetX = asset->shadowOffsetX;
    tb.font.shadowOffsetY = asset->shadowOffsetY;











    tb.font.clip.assign(1.0f / SCREEN_WIDTH * (SCREEN_WIDTH / 2 + (current.position.x() - current.scale.x() / 2.0f)), 1.0f - 1.0f / SCREEN_HEIGHT * (SCREEN_HEIGHT / 2 + (current.position.y() + current.scale.y() / 2.0f)), 1.0f / SCREEN_WIDTH * current.scale.x(), 1.0f / SCREEN_HEIGHT * current.scale.y());






    tb.bounds = tb.font.clip;
    tb.draw_depth = current.position.z();





    tb.bounds.contract(1.0f / SCREEN_WIDTH * asset->textBoxInsetLeft, 1.0f / SCREEN_HEIGHT * asset->textBoxInsetTop, 1.0f / SCREEN_WIDTH * asset->textBoxInsetRight, 1.0f / SCREEN_HEIGHT * asset->textBoxInsetBottom);





    tb.flags = 0;


    switch (asset->justifyX)
    {
    case 0:
        tb.flags |= k_XTEXTBOX_XJUSTIFY_LEFT;
        break;

    case 2:
        tb.flags |= k_XTEXTBOX_XJUSTIFY_RIGHT;
        break;
    case 1:
    default:

        tb.flags |= k_XTEXTBOX_XJUSTIFY_CENTER;
        break;
    }

    switch (asset->justifyY)
    {
    case 0:
        tb.flags |= k_XTEXTBOX_YJUSTIFY_TOP;
        break;

    case 2:
        tb.flags |= k_XTEXTBOX_YJUSTIFY_BOTTOM;
        break;
    case 1:
    default:

        tb.flags |= k_XTEXTBOX_YJUSTIFY_CENTER;
        break;
    }
}

// 0x8020F960, size 0x67C, line 198
void zUIText::DoUpdate(F32 dt)
{
    zUI::DoUpdate(dt);

    if (visible)
    {


        if (!text)
        {






            text = xTextFindString(textID, NULL);
            SetText(text);
        }

        if (*text)
        {

            if (motion)
                dirty = true;






            if (dirty)
            {
                const Sext::UI_Text *asset = GetAsset();


                setup_textbox(tb, asset);



                tb.set_text(text);


                F32 hscale = 1.0f, vscale = 1.0f;











                if (isCJK)
                {




                    hscale = HSCALE;
                    vscale = VSCALE;

                }
                else if (asset->textFlags & 0x2)
                {

                    F32 oldWidth = tb.bounds.w;
                    F32 oldHeight = tb.bounds.h;

                    tb.bounds.w = 100000000.0f;
                    tb.bounds.h = 100000000.0f;

                    const xtextbox::layout &layout = tb.temp_layout(true);
                    F32 actualWidth = 0.0f, actualHeight = 0.0f;
                    layout.get_max_bounds(actualWidth, actualHeight);

                    tb.bounds.w = oldWidth;
                    tb.bounds.h = oldHeight;

                    if (actualWidth != 0.0f && actualWidth > 0.95f * tb.bounds.w)
                        hscale = 0.95f * tb.bounds.w / actualWidth;
                    if (actualHeight != 0.0f && actualHeight > 0.95f * tb.bounds.h)
                        vscale = 0.95f * tb.bounds.h / actualHeight;
                }







                tb.font.width *= hscale;
                if (hscale < 1.0f)
                    tb.font.space = 1.0f / SCREEN_WIDTH * (asset->fontSpacingX * hscale) - tb.font.width;
                tb.font.height *= vscale;


                if (vscale != 1.0f)
                {
                    tb.bounds.y -= tb.font.height * (vscale - 1.0f) / 2.0f;
                    tb.font.clip.y -= tb.font.height * (vscale - 1.0f) / 2.0f;
                }

                if (isCJK)
                    tb.font.space = 0.0f;



                dirty = false;
            }

            if (clearLayoutCache)
            {
                clearLayoutCache = false;
                xtextbox::clear_layout_cache();
            }
        }
    }

}

// 0x8020FFE0, size 0xA8, line 329
void zUIText::DoRender() const
{

    if (current.scale.x() < 1.0f || current.scale.y() < 1.0f)
        return;


    if (tb.font.width <= 0.0f || tb.font.height <= 0.0f)
        return;

    tb.render(cached);
    if (!cached)
        cached = true;
}

// 0x80210090, size 0x114, line 344
void zUIText::DoHandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    if (toEvent == eEventSetText)
    {


        EventActionLegacy *params = (EventActionLegacy *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!toParamWidgetPtr) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        if (!toParamWidgetPtr)
            textID = 0;
        else
            textID = ((zStringReference *)toParamWidgetPtr)->GetTextID();

        SetText(xTextFindString(textID, NULL));

    }
    else
    {
        zUI::DoHandleEvent(from, toEvent, genericParams);
    }

}

// 0x802101B0, size 0x4, line 373
void zUIText::DoApplyMotionFrame(const zUIMotionFrame *frame)
{
    zUI::DoApplyMotionFrame(frame);
    const Sext::UI_Text *asset = GetAsset();
}

// 0x802101C0, size 0x8C, line 379
void zUIText::SetText(const char *newText)
{
    if (!newText)
    {
        text = "";
    }
    else
    {

        text = newText;
    }
    tb.set_text(text);

    dirty = true;
}

void zUIText_Init(zUIText *text, Sext::UI_Text *asset);
// 0x80210250, size 0xCC, line 445
void zUIText_Init(xBase &data, xDynAsset &asset, size_t)
{
    zUIText_Init((zUIText *)&data, (Sext::UI_Text *)&asset);
}

// expanded everywhere, debug size 0xC0
void zUIText_Init(zUIText *text, Sext::UI_Text *asset)
{
    new (text) zUIText;

    if (IsSubSetOfLanguage(xSTGetLocalizationEnum(), LANG_KOREAN))
    {
        if (Basic::GetR(asset->color) == 0xFF && Basic::GetG(asset->color) == 0xFF && Basic::GetB(asset->color) == 0xC5 && Basic::GetA(asset->color) == 0x5F)
            asset->color = 0xFFDFDFDF;
    }

    zUI_Init(text, asset);
}

// 0x80210320, size 0x40, line 467
void zStringReference::Init(xBase &data, xDynAsset &asset, size_t asset_size)
{
    xBaseInit(&data, &asset);

    ((zStringReference &)data).textID = ((Sext::StringReference &)asset).textID;

}

// 0x80210360, size 0x94, line 475
void zUITextInitSystem()
{
    U16 region = xSTGetLocalizationEnum() & 0x3FF;

    switch (region)
    {

    case LANG_JAPANESE:
        isCJK = true;
        HSCALE = 0.8f;
        VSCALE = 0.8f;
        break;

    case LANG_GREEK:
        isCJK = true;
        HSCALE = 0.9f;
        VSCALE = 0.9f;
        break;

    default:
        isCJK = false;
        break;
    }






}
