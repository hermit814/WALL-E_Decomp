// zUIUserString.cpp: written by hand, 12 of 12 functions match the original (REV0).

// a text that the player types in
OG_ASSET_TYPE(UI_User_String, eBaseTypeUIUserString)


// 0x801D0B90, size 0x7C, line 35
void zUIUserString::DoInit()
{
    zUIText::DoInit();
    linkArray = &GetAsset()->EventLinksNew;








    textBuffer = (char *)mallocWrapper(GetAsset()->hardMaxChars + 1, (eMemMgrTag)67);
    SetText(textBuffer);
}

// 0x801D0C10, size 0x1C, line 51
void zUIUserString::DoExit()
{
    xASSERT(textBuffer);
    freeWrapper(textBuffer);
}

// 0x801D0C30, size 0x80, line 57
void zUIUserString::DoReset()
{
    zUIText::DoReset();
    SetText(textBuffer);


    const char *initialText = GetText();


    maxLength = GetAsset()->softMaxChars;


    length = 0;
    textBuffer[0] = '\0';

    if (initialText)
    {
        strcpy(textBuffer, initialText);
        length = strlen(initialText);
        xASSERT(length <= maxLength);
    }
}

// 0x801D0CB0, size 0x204, line 80
void zUIUserString::DoHandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    EventActionLegacy *params = (EventActionLegacy *)genericParams;
    switch (toEvent)
    {
    case eEventSetText:
    {
        U32 len;
        U32 stringHash = 0;

        if (params)
            stringHash = params->paramWidgetAssetID.Get();




        char *asset = xTextFindString(stringHash, &len);
        if (!asset)
        {
            textBuffer[0] = '\0';
            length = 0;
            zEntEvent(this, this, eEventUIStringEmpty);
        }
        else
        {

            strcpy(textBuffer, asset + 1);
            length = len;
            xASSERT(length <= maxLength);
            if (length >= maxLength)
                zEntEvent(this, this, eEventUIStringEmpty);
        }

        break;
    }
    case eEventUIAddChar:
    {
        char ch = (S32)params->param0;
        if (length < maxLength)
        {
            textBuffer[length++] = ch;
            textBuffer[length] = '\0';
            if (length == maxLength)
                zEntEvent(this, this, eEventUIStringFull);
        }

        break;
    }
    case eEventUIDelChar:

        if (length > 0)
        {
            textBuffer[--length] = '\0';
            if (length == 0)
                zEntEvent(this, this, eEventUIStringEmpty);
        }

        break;

    case eEventUISetMaxChars:

        maxLength = params->param1;
        xASSERT(maxLength >= 0);
        if (maxLength > GetAsset()->hardMaxChars)
            maxLength = GetAsset()->hardMaxChars;
        if (length > maxLength)
        {
            length = maxLength;
            textBuffer[length] = '\0';
        }

        break;











    default:
        zUI::DoHandleEvent(from, toEvent, genericParams);
        break;
    }
}

// 0x801D0EC0, size 0x10, line 190
U64 zUIUserString::GetSortKey() const
{
    return GetAsset()->id;
}

void zUIUserString_Init(zUIUserString *userString, Sext::UI_User_String *asset);
// 0x801D0ED0, size 0x8C, line 195
void zUIUserString_Init(xBase &data, xDynAsset &asset, size_t)
{
    zUIUserString_Init((zUIUserString *)&data, (Sext::UI_User_String *)&asset);
}

// expanded everywhere, debug size 0x58
void zUIUserString_Init(zUIUserString *userString, Sext::UI_User_String *asset)
{
    new (userString) zUIUserString;
    zUI_Init(userString, asset);
}
