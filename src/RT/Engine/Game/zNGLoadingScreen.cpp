// zNGLoadingScreen.cpp: written by hand, 15 of 15 functions match the original (REV0).

// zNGLoadingScreen: the loading screens. They are built from the user interface classes (or are a Flash film) and run in a small
// memory buffer of their own, because the memory of the scene does not exist yet.
template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext(); // (known to be empty before the first use)
OG_ASSET_TYPE(LoadingScreen, eBaseTypeLoadingScreen)

char sLoadingScreenMemoryBuffer[8192];
zNGLoadingScreen gNGLoadingScreen;

extern void PlayMovieTemp(Graphics::MovieData *movie);
xBase *UIGroupUIDLookup(unsigned long long uid);
void UIGroupEventHandler(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams);


// 0x80205B20, size 0xC, line 98
void CustomSignalHandler(zUI *from, unsigned long long toID, unsigned int event, Sext::EventAny *genericParams, void *user)
{
    ((zNGLoadingScreen *)user)->CustomSignal(from, toID, event, genericParams);
}

// 0x80205B30, size 0x9C, line 107
zNGLoadingScreen::zNGLoadingScreen() : mAsset(NULL), mSfEntity(NULL), mSfAsset(NULL), mIsFlash(false), currentIndex(0), nextLoadingScreenID(0), width(1280.0f), height(720.0f), xPos(0.0f), yPos(0.0f), cleaned(true), immediatePrototypePointer(NULL), immediateArticlePointer(NULL), uiElementBuffer(NULL), uiElementBufferSize(0), uiElements(NULL), uiGroups(NULL), uiElementCount(0), uiGroupCount(0), timer(0.0f), showingFMV(false)
{











}

// 0x80205BD0, size 0x840, line 177
void zNGLoadingScreen::Start(Sext::LoadingScreen *asset)
{











    Graphics::Display::SetSuspendAndResume(true);



    HomeMenu::homeMenuModule->Allow(false);
    zPlayerInputNS::GetPadManager()->UpdatePadStatus(false);











    mAsset = asset;
    if (asset)
    {










        // a Flash film?
        mSfAsset = (Sext::zScaleformAsset *)xSTFindAsset(asset->scaleformPlayerId.internalUid, NULL);
        if (mSfAsset)
        {
            mIsFlash = true;


            zScaleform_Init(&mSfObj, mSfAsset);
            mSfObj.Setup();
        }



        if (mIsFlash)
        {
            World::ScaleformBlobEntity::LoadTextures();
            mSfObj.Play();
        }
        else
        {



            timer = 0.0f;


            currentIndex = mAsset->elements.size() - 1;


            showingFMV = false;


            oldBackgroundColor = EngineOG::TheScreenTarget.GetBackgroundColor();
            cleaned = false;
            Basic::ColorF setColor;
            xColor_tag *setXColor = (xColor_tag *)&mAsset->clearColor;
            setColor.r = (setXColor->rgbaU32 >> 24) / 255.0f;
            setColor.g = ((setXColor->rgbaU32 >> 16) & 0xFF) / 255.0f;
            setColor.b = ((setXColor->rgbaU32 >> 8) & 0xFF) / 255.0f;
            setColor.a = (setXColor->rgbaU32 & 0xFF) / 255.0f;
            EngineOG::TheScreenTarget.SetBackgroundColor(setColor);


            width = 1280.0f;
            height = 720.0f;
            xPos = 0.0f;
            yPos = 0.0f;
            float aspect_ratio = Graphics::HackGetMonitorAspectRatio();

            float scale = aspect_ratio / (16.0f / 9.0f);

            if (scale < 1.0f)
            {
                switch (mAsset->aspectRatioAdjustment)
                {
                case Crop:
                    break; case Scale:
                    width *= scale;
                    height *= scale;
                    break;
                case CropLeft:
                    xPos = -0.5f * width * (1.0f - scale);
                    break;
                case CropRight:
                    xPos = 0.5f * width * (1.0f - scale);
                    break;




                }
            }

            else if (scale > 1.0f)
            {
                switch (mAsset->aspectRatioAdjustment)
                {

                case Scale:
                    width /= scale;
                    height /= scale;
                    break;
                case CropTop:
                    yPos = 0.5 * width * ((scale - 1.0f) / scale);
                    break;
                case CropBottom:
                    yPos = -0.5 * width * ((scale - 1.0f) / scale);
                    break;




                }
            }





            // the size of all elements
            U32 modelCount = 0;
            Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();

            uiElementCount = mAsset->uiElements.size();
            uiGroupCount = 0;
            uiElementBufferSize = uiElementCount * sizeof(zUI *);
            for (U32 i = 0; i < uiElementCount; i++)
            {
                Overseer::Goodie *goodie = scadMgr->FindGoodie(mAsset->uiElements[i].internalUid, true);


                xDynAsset *uiAsset = (xDynAsset *)goodie->GetAsset();


                switch (uiAsset->type)
                {
                case HASH_UI_Box:
                    uiElementBufferSize += sizeof(zUIBox);
                    break;
                case HASH_UI_Controller:
                    uiElementBufferSize += sizeof(zUIController);
                    break;
                case HASH_UI_Image:
                    uiElementBufferSize += sizeof(zUIImage);
                    break;
                case HASH_UI_Model:
                    uiElementBufferSize += sizeof(zUIModel);
                    modelCount++;
                    break;
                case HASH_UI_Text:
                    uiElementBufferSize += sizeof(zUIText);
                    break;
                case HASH_UI_Group:
                    uiElementBufferSize += sizeof(zUIGroup);
                    uiGroupCount++;
                    break;
                default:
                    xASSERT(0); // an element that a loading screen can not have
                    break;
                }
            }








            char *memPointer;
            if (uiElementBufferSize <= sizeof(sLoadingScreenMemoryBuffer))
            {
                memset(sLoadingScreenMemoryBuffer, 0, uiElementBufferSize);
                uiElementBuffer = sLoadingScreenMemoryBuffer;
                memPointer = (char *)uiElementBuffer + uiElementCount * sizeof(zUI *);
                uiElements = (zUI **)uiElementBuffer;
                uiGroups = (zUIGroup **)&uiElements[uiElementCount - uiGroupCount];
            }
            else
            {

                uiElementCount = 0;
                uiElementBufferSize = 0;
                memPointer = NULL;
                uiElementBuffer = NULL;
                uiElements = NULL;
                uiGroups = NULL;
            }

            zUIGroup::SetUIDLookupFunction(UIGroupUIDLookup);
            zUIGroup::SetEventHandlerFunction(UIGroupEventHandler);
            zUISetCustomSignalHandler(CustomSignalHandler, this);

            U32 elementIndex = 0;
            U32 groupIndex = 0;

            for (U32 j = 0; j < uiElementCount; j++)
            {
                Overseer::Goodie *goodie = scadMgr->FindGoodie(mAsset->uiElements[j].internalUid, true);



                xDynAsset *uiAsset = (xDynAsset *)goodie->GetAsset();



                switch (uiAsset->type)
                {
                case HASH_UI_Box:
                    uiElements[elementIndex] = (zUI *)memPointer;
                    zUIBox_Init((zUIBox *)memPointer, (Sext::UI_Box *)uiAsset);

                    elementIndex++;
                    memPointer += sizeof(zUIBox);
                    break;
                case HASH_UI_Controller:
                    uiElements[elementIndex] = (zUI *)memPointer;
                    zUIController_Init((zUIController *)memPointer, (Sext::UI_Controller *)uiAsset);

                    elementIndex++;
                    memPointer += sizeof(zUIController);
                    break;
                case HASH_UI_Image:
                    uiElements[elementIndex] = (zUI *)memPointer;
                    zUIImage_Init((zUIImage *)memPointer, (Sext::UI_Image *)uiAsset);

                    elementIndex++;
                    memPointer += sizeof(zUIImage);
                    break;
                case HASH_UI_Model:
                    uiElements[elementIndex] = (zUI *)memPointer;
                    zUIModel_Init((zUIModel *)memPointer, (Sext::UI_Model *)uiAsset);

                    elementIndex++;
                    memPointer += sizeof(zUIModel);
                    break;
                case HASH_UI_Text:
                    uiElements[elementIndex] = (zUI *)memPointer;
                    zUIText_Init((zUIText *)memPointer, (Sext::UI_Text *)uiAsset);

                    elementIndex++;
                    memPointer += sizeof(zUIText);
                    break;
                case HASH_UI_Group:
                    uiGroups[groupIndex] = (zUIGroup *)memPointer;
                    zUIGroupInit((xBase *)memPointer, (Sext::UI_Group *)uiAsset);

                    groupIndex++;
                    memPointer += sizeof(zUIGroup);
                    break;


                }
            }


            uiElementCount -= uiGroupCount;


            zUIMgrSortList(uiElements, uiElementCount);


            for (U32 m = 0; m < uiGroupCount; m++)
                zUIGroupSetup(uiGroups[m]);


            for (U32 k = 0; k < uiElementCount; k++)
            {
                uiElements[k]->HandleEvent(uiElements[k], eEventUIFocusOn, NULL);
                uiElements[k]->Signal(eEventUIFocusOn);
            }

            thisTime = lastTime = System::GetStartupTime();
        }



        Step();
    }
}

// 0x80206430, size 0x4E8, line 490
void zNGLoadingScreen::Step()
{




    if (!IsActive())
        return;











    thisTime = System::GetStartupTime();
    float deltaTime = (thisTime - lastTime).GetSeconds();
    lastTime = thisTime;




    if (IsFlash())
    {






        ((void)0); // (the film moves on by itself)
    }
    else
    {




    for (U32 m = 0; m < uiGroupCount; m++)
        zUIGroupUpdate(uiGroups[m], NULL, deltaTime);


    for (U32 k = 0; k < uiElementCount; k++)
    {
        uiElements[k]->Update(deltaTime);
        if (uiElements[k]->visible)
            uiElements[k]->Render();
    }

    int elementCount = mAsset->elements.size();


    if (elementCount <= 0)
        return;

        U32 next = currentIndex;
        bool changed = false;


        if (!showingFMV)
            timer -= deltaTime;

        if (timer <= 0.0f || (showingFMV && !Graphics::HasMovie()))
        {

            changed = true;


            int clicks = showingFMV ? 1 : (int)(-timer / mAsset->delay) + 1;


            timer += showingFMV ? 0.0f : mAsset->delay * clicks;


            showingFMV = false;


            if (elementCount > 1)
            {
                if (mAsset->random)
                {
                    // any other picture
                    next = xrand_RandomChoice(elementCount - 1);




                    if (next >= currentIndex)
                        next++;

                    if (mAsset->elements[next].fmv)
                    {
                        showingFMV = true;
                        timer = mAsset->delay;
                    }
                }
                else
                {

                    for (int i = 1; i <= clicks; i++)
                    {
                        next = (currentIndex + i) % elementCount;
                        if (mAsset->elements[next].fmv)
                        {
                            showingFMV = true;
                            timer = mAsset->delay;
                            break;
                        }
                    }
                }
            }
            else if (mAsset->elements[0].fmv)
            {
                showingFMV = true;
                timer = mAsset->delay;
            }

            if (next != currentIndex)
            {

                currentIndex = next;
            }
        }

        if (showingFMV)
        {

            char name[8];
            zFMVFileGetName(name, mAsset->elements[currentIndex].fmv);
            if (changed)
                Graphics::RenderMovie(PlayMovieTemp, name, true, false, &gRect, &gDstRect, 0, NULL);

        }
        else
        {
            if (changed)
            {




                Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
                immediatePrototypePointer = scadMgr->FindEntity(mAsset->elements[currentIndex].image.immediatePrototypeID);
                if (immediateArticlePointer)
                {
                    World::ImmediateInstanceArticle::BufferDestroy(immediateArticlePointer);
                    immediateArticlePointer = NULL;
                }
            }

            if (immediatePrototypePointer)
            {
                Util::Referrer referrer(this, "Loading Screen", false);

                World::EntityHandleBase *immediatePrototype = (World::EntityHandleBase *)immediatePrototypePointer;

                if (!immediatePrototype->Active())
                    immediatePrototype->Activate(referrer);




                if (!immediateArticlePointer)
                    immediateArticlePointer = World::ImmediateInstanceArticle::BufferCreate(immediatePrototype->GetGoodie(), mAsset->elements[currentIndex].image);

                if (immediateArticlePointer)
                {

                    Math::Matrix43 transform;
                    transform.MakeScale(width, height, 1.0f);
                    transform.SetPos(xPos, yPos, 2000.0f);

                    ImmediateRenderUIImage image((World::ImmediatePrototypeEntity *)immediatePrototype->GetEntity(), false, NULL);
                    Graphics::Renderable3D *renderable = image.Build(immediateArticlePointer, NULL, &transform, (Graphics::Viewport::VisibilityMask)2);
                    if (renderable)
                    {
                        image.AddToScene(World::GetPrimaryScene(), renderable);
                    }
                }
            }
        }
    }
}

// 0x802069B0, size 0x168, line 719
void zNGLoadingScreen::Stop()
{




    Graphics::Display::SetSuspendAndResume(false);



    HomeMenu::homeMenuModule->Allow(true);
    zPlayerInputNS::GetPadManager()->UpdatePadStatus(true);


    if (mIsFlash)
    {
        mSfObj.Stop();
        mIsFlash = false;
    }


    if (showingFMV)
    {
        iFMV_Stop();

        while (Graphics::HasMovie())
        {
            Graphics::PopMovie();
        }
    }
    mAsset = NULL;
    currentIndex = 0;
    immediatePrototypePointer = NULL;

    if (immediateArticlePointer)
    {
        World::ImmediateInstanceArticle::BufferDestroy(immediateArticlePointer);
        immediateArticlePointer = NULL;
    }


    for (U32 k = 0; k < uiElementCount; k++)
    {
        uiElements[k]->Exit();
    }

    zUISetCustomSignalHandler(NULL, NULL);
    zUIGroup::SetUIDLookupFunction(NULL);
    zUIGroup::SetEventHandlerFunction(NULL);

    uiElementBufferSize = 0;
    uiElementCount = 0;
    uiGroupCount = 0;
    uiElementBuffer = NULL;
    uiElements = NULL;
    uiGroups = NULL;

    timer = 0.0f;







    showingFMV = false;
}

// 0x80206B20, size 0x40, line 794
void zNGLoadingScreen::Cleanup()
{



    if (!cleaned)
    {

        EngineOG::TheScreenTarget.SetBackgroundColor(oldBackgroundColor);
        cleaned = true;
    }
}

// inlined everywhere, debug size 0xc8
void FollowLinks(xBase *base, U32 event)
{
    if (base->linkArray && base->linkArray->EventLinksArray.size())
    {
        for (U32 i = 0; i < base->linkArray->EventLinksArray.size(); i++)
        {
            Sext::LinkAssetBaseNew &link = base->linkArray->EventLinksArray[i];
            if (!link.disabled && link.srcEvent.type == event)
                gNGLoadingScreen.CustomSignal(base, link.dstAssetID.internalUid, link.dstEvent.type, (Sext::EventAny *)link.dstEvent.v._p);
        }
    }
}


// 0x80206B60, size 0x178, line 831
void zNGLoadingScreen::CustomSignal(xBase *from, unsigned long long toID, unsigned int event, Sext::EventAny *genericParams)
{
    for (U32 i = 0; i < uiElementCount; i++)
        if (uiElements[i]->id == toID)
        {
            uiElements[i]->HandleEvent(from, event, genericParams);
            return;

        }

    for (U32 j = 0; j < uiGroupCount; j++)
        if (uiGroups[j]->id == toID)
        {
            zUIGroupEventCB(from, uiGroups[j], event, genericParams);
            FollowLinks(uiGroups[j], event);
            return;
        }
}

// inlined everywhere, debug size 0xa8
zUI *zNGLoadingScreen::GetUIElement(unsigned long long id)
{
    for (U32 i = 0; i < uiElementCount; i++)
        if (uiElements[i]->id == id)
            return uiElements[i];
    for (U32 j = 0; j < uiGroupCount; j++)
        if (uiGroups[j]->id == id)
            return (zUI *)uiGroups[j];
    return NULL;
}


// 0x80206CE0, size 0xBC, line 867
xBase *UIGroupUIDLookup(unsigned long long uid)
{
    return (xBase *)gNGLoadingScreen.GetUIElement(uid);
}

// 0x80206DA0, size 0x30, line 874
void UIGroupEventHandler(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    if (to)
        gNGLoadingScreen.CustomSignal(from, to->id, toEvent, genericParams);
}
