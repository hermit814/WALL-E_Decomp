// ScaleformCoord.cpp: written by hand, 53 of 54 functions match the original (REV0).
// Not matching yet:
//   Scaleform::CustomImageCreator::CreateImage

namespace Scaleform
{

// 0x8029A4C0, size 0x328, line 45 (does not match yet)
GImageInfoBase *CustomImageCreator::CreateImage(const GFxImageCreateInfo &info)
{
    switch (info.Type)
    {
        case Input_Image:
        {
            GPtr<GImageInfo> pimage(NULL); pimage = *new GImageInfo(info.pImage);
            pimage->SetRefCountMode(1);
            pimage->AddRef();
            return pimage;
        }

        case Input_File:
            break;

        default:
        {

            GPtr<GImageInfo> pimage(NULL); pimage = *new GImageInfo((GImage *)NULL);
            pimage->SetRefCountMode(1);
            pimage->AddRef();
            return pimage;
        }
    }


    GPtr<GImageInfoBase> pimage(NULL);

    Coordinator *coord = Coordinator::GetCoord();
    TextureNode *texNode = coord->GetTextureNode(info.pFileInfo->FileName.ToCStr());





    if (texNode && texNode->texPtr)
    {










        GTextureWii *sfTexObj = (GTextureWii *)coord->GetRenderer()->CreateTexture();
        _GXTexObj *texHandle = texNode->texPtr->GetHandle();


        _GXTexObj *alphaTexHandle =
            texNode->texPtr->GetNumTextures() == 2
                ? &texHandle[1]

                : NULL;











        sfTexObj->InitTexture(texHandle, texNode->width, texNode->height, false, alphaTexHandle);
        pimage = *new GImageInfo(sfTexObj, texNode->width, texNode->height);






        pimage->SetRefCountMode(1);
        pimage->AddRef();
    }


    return pimage;
}

// 0x8029A90C, size 0x17C, line 142
void CustomCommandHandler::Callback(GFxMovieView *pmovie, const char *pcommand, const char *parg)
{
    if (isOn)
    {




        ViewNode *view = coord->GetMovie(pmovie);



        SFCallbackNode *node = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFCallbackNode;
        node->pcommand = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_Scaleform, strlen(pcommand) + 1);
        node->parg = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_Scaleform, strlen(parg) + 1);

        strcpy(node->pcommand, pcommand);
        strcpy(node->parg, parg);

        view->sfCallbacks.PushBack(node);
    }
}

// 0x8029AAE8, size 0x42C, line 191
FileOpener::~FileOpener()
{
    Util::PoolList<GPtr<GSFMemoryFile> >::NodeType *pool = fileList.GetPool();
    int size = fileList.GetPoolSize();
    if (pool)
        DeleteArray(Memory::GlobalHeap, pool, size);
}

// line 195, expanded wherever it is used
void FileOpener::AddMemFile(GSFMemoryFile *pfile)
{
    fileList.PushBack(pfile);
}

// 0x8029AF1C, size 0x100, line 205
void FileOpener::RemoveFile(const char *purl)
{


    Util::PoolList<GPtr<GSFMemoryFile> >::Iterator iter = fileList.Begin();
    Util::PoolList<GPtr<GSFMemoryFile> >::Iterator end = fileList.End();
    GPtr<GSFMemoryFile> file;

    while (!file && iter != end)
    {
        if (strcmp((*iter)->GetFilePath(), purl) == 0)
        {
            file = *iter;
        }
        else
        {
            ++iter;
        }
    }

    file->Release();
    Util::PoolList<GPtr<GSFMemoryFile> >::Iterator next = iter;
    fileList.Erase(iter, ++next);
}

// 0x8029B024, size 0x2C0, line 252
GFile *FileOpener::OpenFile(const char *purl)
{


    Util::PoolList<GPtr<GSFMemoryFile> >::Iterator iter = fileList.Begin();
    Util::PoolList<GPtr<GSFMemoryFile> >::Iterator end = fileList.End();

    GSFMemoryFile *curFile = NULL;
    GSFMemoryFile *curFilePtr;

    int urlLen = strlen(purl);

    while (!curFile && iter != end)
    {
        if (strcmp((*iter)->GetFilePath(), purl) == 0)
        {
            curFile = *iter;
        }

        ++iter;
    }



    if (strcmp(purl + urlLen - 3, "tga") == 0)
    {
        GTextureMemoryFile *file = new GTextureMemoryFile((GTextureMemoryFile *)curFile);
        file->SetRefCountMode(1);
        return file;
    }
    else
    {
        GSFMemoryFile *file = new GSFMemoryFile(curFile);
        file->SetRefCountMode(1);
        return file;
    }
}

// 0x8029BB40, size 0x360, line 368
void HeapAllocator::Create()
{

    Memory::PhysicalMemoryPool pool = mHeap == Memory::GlobalHeapMain ? Memory::PHYS_MEM_MAIN : Memory::PHYS_MEM_SECONDARY;


    memTracker = Memory::GetGlobalHeapTracker(mHeap);


    fixedBuffer[0] = (unsigned char *)Memory::AllocPhysicalMemory(12288, 16, pool);
    fixedBuffer[1] = (unsigned char *)Memory::AllocPhysicalMemory(32768, 16, pool);
    fixedBuffer[2] = (unsigned char *)Memory::AllocPhysicalMemory(65536, 16, pool);
    fixedBuffer[3] = (unsigned char *)Memory::AllocPhysicalMemory(6144 * 44, 16, pool);
    fixedBuffer[4] = (unsigned char *)Memory::AllocPhysicalMemory(5120 * 60, 16, pool);
    fixedBuffer[5] = (unsigned char *)Memory::AllocPhysicalMemory(5120 * 132, 16, pool);
    fixedBuffer[6] = (unsigned char *)Memory::AllocPhysicalMemory(4096 * 264, 16, pool);
    fixedBuffer[7] = (unsigned char *)Memory::AllocPhysicalMemory(2048 * 520, 16, pool);











    debugBuffer[0] = NULL;
    debugBuffer[1] = NULL;
    debugBuffer[2] = NULL;
    debugBuffer[3] = NULL;
    debugBuffer[4] = NULL;
    debugBuffer[5] = NULL;
    debugBuffer[6] = NULL;
    debugBuffer[7] = NULL;





    falloc[0] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);
    falloc[1] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);
    falloc[2] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);
    falloc[3] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);
    falloc[4] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);
    falloc[5] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);
    falloc[6] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);
    falloc[7] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(sizeof(Memory::FixedAllocator), 16, pool);







    new (falloc[0]) Memory::FixedAllocator(12288, 4, fixedBuffer[0], debugBuffer[0], memTracker, false);
    new (falloc[1]) Memory::FixedAllocator(32768, 8, fixedBuffer[1], debugBuffer[1], memTracker, false);
    new (falloc[2]) Memory::FixedAllocator(65536, 16, fixedBuffer[2], debugBuffer[2], memTracker, false);
    new (falloc[3]) Memory::FixedAllocator(6144 * 44, 44, fixedBuffer[3], debugBuffer[3], memTracker, false);
    new (falloc[4]) Memory::FixedAllocator(5120 * 60, 60, fixedBuffer[4], debugBuffer[4], memTracker, false);
    new (falloc[5]) Memory::FixedAllocator(5120 * 132, 132, fixedBuffer[5], debugBuffer[5], memTracker, false);
    new (falloc[6]) Memory::FixedAllocator(4096 * 264, 264, fixedBuffer[6], debugBuffer[6], memTracker, false);
    new (falloc[7]) Memory::FixedAllocator(2048 * 520, 520, fixedBuffer[7], debugBuffer[7], memTracker, false);

}

// 0x8029BEA0, size 0x1A0, line 435
void HeapAllocator::Destroy()
{

    falloc[7]->~FixedAllocator();
    falloc[6]->~FixedAllocator();
    falloc[5]->~FixedAllocator();
    falloc[4]->~FixedAllocator();
    falloc[3]->~FixedAllocator();
    falloc[2]->~FixedAllocator();
    falloc[1]->~FixedAllocator();
    falloc[0]->~FixedAllocator();

    Memory::FreePhysicalMemory(falloc[7], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(falloc[6], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(falloc[5], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(falloc[4], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(falloc[3], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(falloc[2], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(falloc[1], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(falloc[0], sizeof(Memory::FixedAllocator), Memory::PHYS_MEM_MAIN);











    Memory::FreePhysicalMemory(fixedBuffer[7], 2048 * 520, Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(fixedBuffer[6], 4096 * 264, Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(fixedBuffer[5], 5120 * 132, Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(fixedBuffer[4], 5120 * 60, Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(fixedBuffer[3], 6144 * 44, Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(fixedBuffer[2], 65536, Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(fixedBuffer[1], 32768, Memory::PHYS_MEM_MAIN);
    Memory::FreePhysicalMemory(fixedBuffer[0], 12288, Memory::PHYS_MEM_MAIN);
}

// 0x8029C040, size 0x5AC, line 497
void *HeapAllocator::Alloc(unsigned long size)
{











    memTracker->PushTag(mTag);
    void *mem = NULL;
    if (size <= 4)
        mem = falloc[0]->Alloc(size);
    if (!mem && size <= 8)
        mem = falloc[1]->Alloc(size);
    if (!mem && size <= 16)
        mem = falloc[2]->Alloc(size);
    if (!mem && size <= 44)
        mem = falloc[3]->Alloc(size);
    if (!mem && size <= 60)
        mem = falloc[4]->Alloc(size);
    if (!mem && size <= 132)
        mem = falloc[5]->Alloc(size);
    if (!mem && size <= 264)
        mem = falloc[6]->Alloc(size);
    if (!mem && size <= 520)
        mem = falloc[7]->Alloc(size);




    if (!mem && size == 8184)
    {
        if (staticAllocator)

            mem = staticAllocator->Alloc(size);


        if (!mem)
            mem = Memory::AllocGlobalHeap(size, Memory::GlobalHeapSecondary, mTag, true);
    }




    if (!mem)
        mem = NewArray<char>(mHeap, mTag, size);
    memTracker->PopTag();











    return mem;
}

// addresses of the movies that were given back, for tests
void *movieReleaseTest;
void *nearestMovieReleased;

// 0x8029C5EC, size 0x76C, line 623
void HeapAllocator::Free(void *mem)
{





    if (mem)
    {






        if (movieReleaseTest)
        {
            if (mem <= movieReleaseTest && mem > nearestMovieReleased)
                nearestMovieReleased = mem;
        }





        memTracker->PushTag(mTag);
        int i;
        for (i = 0; i < 8; i++)
        {
            if (falloc[i]->Owns(mem))
            {



                falloc[i]->Free(mem);
                break;
            }
        }
        if (i == 8)
        {

            if (staticAllocator && staticAllocator->Owns(mem))
            {



                staticAllocator->Free(mem);
            }
            else if (Memory::GetMemorySize(mem) == 8184)
            {



                Memory::FreeGlobalHeap(mem, Memory::GlobalHeapSecondary);
            }
            else
            {




                DeleteArray(mHeap, (char *)mem, 1);
            }
        }
        memTracker->PopTag();
    }











}

// 0x8029CD58, size 0x2D0, line 710
void *HeapAllocator::Realloc(void *oldMem, unsigned long size)
{



    int oldSize = 0;
    for (int i = 0; i < 8; i++)
    {
        if (falloc[i]->Owns(oldMem))
        {
            oldSize = falloc[i]->GetMemorySize(oldMem);
            break;
        }
    }



    if (staticAllocator && !oldSize && staticAllocator->Owns(oldMem))
    {

        oldSize = staticAllocator->GetMemorySize(oldMem);
    }



    void *newMem;
    if (oldMem == NULL || (oldSize && oldSize <= 520) || size <= 520)
    {
        newMem = Alloc(size);

        if (oldMem)
        {
            if (oldSize == 0)
            {

                oldSize = Memory::GetMemorySize(oldMem);
            }

            memcpy(newMem, oldMem, (int)size < oldSize ? (int)size : oldSize);
            Free(oldMem);
        }
    }
    else
    {

        newMem = Memory::ReallocGlobalHeap(oldMem, size, mHeap, mTag);
    }






    return newMem;
}

// 0x802C5ACC, size 0x10, line 843
void MemCB_ScaleformAllocMemory::Relocating(Domains::MemHandle *handle)
{
    NGASSERT(false);
    handle->lockFlags |= 4;
}

MemCB_ScaleformAllocMemory memCB_scaleformAllocMemory;

// 0x8029D334, size 0xC8, line 860
void HeapAllocator::EnableStaticMemAllocator()
{



    Domains::MemVolume *memVolume = ((Domains::DynaMemModule *)Domains::dynaMemModule)->GetMemManager()->GetVolume((Domains::enVolIdx)0);

    staticAllocatorHandle = memVolume->Acquire(2560 * 1024, -1, &memCB_scaleformAllocMemory);










    if (staticAllocatorHandle)
    {





        staticAllocator = new (mHeap, eMemMgrTag_Scaleform) Memory::FixedAllocator(2560 * 1024, 8184, staticAllocatorHandle->Data(), NULL, memTracker, false);
    }

}

// 0x8029D3FC, size 0x3D8, line 890
void HeapAllocator::DisableStaticMemAllocator()
{

    if (staticAllocator)
    {







        Delete(mHeap, staticAllocator);
        staticAllocator = NULL;







        Domains::MemVolume *memVolume = ((Domains::DynaMemModule *)Domains::dynaMemModule)->GetMemManager()->GetVolume((Domains::enVolIdx)0);
        staticAllocatorHandle->lockFlags &= ~1;
        memVolume->Release(staticAllocatorHandle);
    }

}
}

Scaleform::Coordinator *Scaleform::Coordinator::coord;
bool Scaleform::Coordinator::initialized;
volatile bool Scaleform::Coordinator::accessLock;

namespace Scaleform
{

// 0x8029D7D4, size 0x820, line 958
Coordinator::Coordinator()
{
    Util::PoolList<MovieNode *>::NodeType *movieNodes = NewArray<Util::PoolList<MovieNode *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_Scaleform, 64);
    Util::PoolList<TextureNode *>::NodeType *textureNodes = NewArray<Util::PoolList<TextureNode *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_Scaleform, 512);
    Util::PoolList<ViewNode *>::NodeType *viewNodes = NewArray<Util::PoolList<ViewNode *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_Scaleform, 64);
    Util::PoolList<ScaleformListener *>::NodeType *listenerNodes = NewArray<Util::PoolList<ScaleformListener *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_Scaleform, 32);

    pMovieDefs.SetPool(movieNodes, 64);
    pTextures.SetPool(textureNodes, 512);
    pMovieViews.SetPool(viewNodes, 64);
    listeners.SetPool(listenerNodes, 32);










    viewIterRend = pMovieViews.Begin();
    viewTail = pMovieViews.End();

    sfIntEnt = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) Graphics::ScaleformInternalEntity;



    mBlockAllocator.SetHeap(Memory::GlobalHeap, eMemMgrTag_Scaleform);
    mBlockAllocator.Create();



    mBlockAllocator.SetSpam(false);
    GMemory::SetAllocator(&mBlockAllocator);




    mLoader = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) GFxLoader;




    mActionControl.SetActionErrorSuppress(true);
    mActionControl.SetVerboseAction(false);
    mLoader->SetState(GFxState::State_ActionControl, &mActionControl);
    mLoader->SetState(GFxState::State_Log, NULL);



    pFileOpener = *new FileOpener;
    pFileOpener->SetRefCountMode(1);
    pFileOpener->SetSpam(false);
    mLoader->SetFileOpener(pFileOpener);
    handler = *new CustomCommandHandler(this);
    handler->SetRefCountMode(1);

    mLoader->SetFontLib(NULL);

    fontCacheConfig.TextureWidth = 1024;
    fontCacheConfig.TextureHeight = 1024;
    fontCacheConfig.MaxSlotHeight = 48;
    fontCacheConfig.MaxNumTextures = 1;
    fontCacheConfig.SlotPadding = 3;
    mLoader->GetFontCacheManager()->SetTextureConfig(fontCacheConfig);
    mLoader->GetFontCacheManager()->EnableDynamicCache(true);
    mLoader->GetFontCacheManager()->SetMaxRasterScale(1.0f);



    pFontMap = *new GFxFontMap;
    pFontMap->SetRefCountMode(1);

    prevLangCode[0] = '\0';

    strTranslator = *new CustomTranslator;
    strTranslator->SetRefCountMode(1);
    mLoader->SetTranslator(strTranslator);

    updULMovies = rendULMovies = NULL;





    firstMovie = true;
    firstPlay = true;
    moviesStopped = true;
    standardDef = false;
    texturesLoaded = false;
    sfEnabled = true;






    numUpdULMovies = numRendULMovies = 0;
    rendArraySize = updArraySize = 0;
}

// 0x8029FB74, size 0x218, line 1060
Coordinator::~Coordinator()
{
    GPtr<GFxFontLib> plib = mLoader->GetFontLib();
    if (plib)
        plib->Release();

    DeleteArray(Memory::GlobalHeap, pMovieDefs.GetPool(), 64);
    DeleteArray(Memory::GlobalHeap, pTextures.GetPool(), 512);
    DeleteArray(Memory::GlobalHeap, pMovieViews.GetPool(), 64);
    DeleteArray(Memory::GlobalHeap, listeners.GetPool(), 32);

    sfIntEnt->Detach();
    Delete(Memory::GlobalHeap, sfIntEnt);

    if (pRenderConfig)
        pRenderConfig->Release();

    if (handler)
        handler->Release();

    if (pFontMap)
        pFontMap->Release();

    if (strTranslator)
        strTranslator->Release();

    mBlockAllocator.Destroy();

    initialized = false;
}

// 0x802A1684, size 0x84, line 1093
Coordinator *Coordinator::GetCoord()
{



    while (accessLock)
        ;
    if (!initialized)
    {
        accessLock = true;
        initialized = true;
        coord = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) Coordinator();
        accessLock = false;
    }


    return coord;
}

// 0x802A1708, size 0x83C, line 1116
void Coordinator::LoadMovie(World::ScaleformBlobEntity *ent, const void *pmem, int size)
{




    if (firstMovie)
    {
        sfIntEnt->Attach();

        pDevice = NULL;











        if (pRenderer = *GRendererWii::CreateRenderer())
        {











            pRenderer->SetDependentVideoMode(Graphics::Display::GetRenderModeObj(), 0, 0);




            pRenderConfig = *new GFxRenderConfig(pRenderer, GFxRenderConfig::RF_NoViewCull | GFxRenderConfig::RF_OptimizeTriangles | GFxRenderConfig::RF_EdgeAA | GFxRenderConfig::RF_StrokeCorrect);

            pRenderConfig->SetRefCountMode(1);
            mLoader->SetRenderConfig(pRenderConfig);
            pImageCreator = *new CustomImageCreator;
            pImageCreator->SetRefCountMode(1);
            mLoader->SetImageCreator(pImageCreator);
        }
    }

    MovieNode *movieNode = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) MovieNode;
    movieNode->curNGEntity = ent;
    movieNode->size = size;
    movieNode->filename = (char *)pmem;
    movieNode->loaded = false;
    unsigned int memIndex = strlen((const char *)pmem) + 1;
    unsigned int texArraySize = ((const char *)pmem)[memIndex];
    memIndex++;
    for (unsigned int i = 0; i < texArraySize; i++)
    {
        char *uidString = &((char *)pmem)[memIndex];
        memIndex += strlen(uidString) + 1;
        char *texFilename = &((char *)pmem)[memIndex];
        memIndex += strlen(texFilename) + 1;

        TextureNode *texNode = GetTextureNode(texFilename);
        if (texNode)
        {
            texNode->refCount++;
        }
        else
        {
            unsigned long long curValue = 0;
            unsigned char curChar;
            unsigned int uidIndex;
            curChar = uidString[0];
            uidIndex = 0;
            while (curChar)
            {

                curValue <<= 4;
                if (curChar >= '1' && curChar <= '9')
                {
                    curValue += curChar - '0';
                }
                else if (curChar >= 'a' && curChar <= 'f')
                {
                    curValue += curChar - 'a' + 10;
                }
                else if (curChar >= 'A' && curChar <= 'F')
                {
                    curValue += curChar - 'A' + 10;
                }

                uidIndex++;
                curChar = uidString[uidIndex];
            }

            texNode = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) TextureNode;
            texNode->pFilename = texFilename;
            texNode->uid = curValue;
            texNode->refCount = 1;


            pTextures.PushBack(texNode);


            texturesLoaded = false;
        }
    }

    movieNode->assetFont = ((const char *)pmem)[memIndex];


    pMovieDefs.PushBack(movieNode);
    GPtr<GSFMemoryFile> file = *new GSFMemoryFile(&((const char *)pmem)[memIndex + 1], size - (memIndex + 1), movieNode->filename, 0);
    file->SetRefCountMode(1);
    pFileOpener->AddMemFile(file);

    firstMovie = false;
}

// 0x802A1FA4, size 0x17C, line 1290
void Coordinator::LoadTextures()
{









    Util::PoolList<TextureNode *>::Iterator texEnd = pTextures.End();
    for (Util::PoolList<TextureNode *>::Iterator texIter = pTextures.Begin(); texIter != texEnd; ++texIter)
    {
        TextureNode *curTexNode = *texIter;
        if (!curTexNode->loaded)
        {

            curTexNode->texHandle = NULL;
            Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
            unk::EntityHandle *texHeaderEntity = (unk::EntityHandle *)scadMgr->FindEntity(curTexNode->uid);
            if (texHeaderEntity)
            {
                curTexNode->texHandle = texHeaderEntity;
                curTexNode->texHandle->Activate(Util::Referrer(this, "tex", false));
                curTexNode->texPtr = ((World::TextureResourceEntity *)texHeaderEntity->entity)->GetTexture();
                curTexNode->width = curTexNode->texPtr->GetWidth();
                curTexNode->height = curTexNode->texPtr->GetHeight();
            }

            curTexNode->loaded = true;
        }
    }


    Util::PoolList<MovieNode *>::Iterator movieIter = pMovieDefs.Begin();
    Util::PoolList<MovieNode *>::Iterator movieEnd = pMovieDefs.End();

    while (movieIter != movieEnd)
    {
        MovieNode *curMovieNode = *movieIter;

        if (!curMovieNode->loaded)
        {







            Graphics::Channel::AutoMemberCommand<Graphics::ScaleformInternalEntity, const char *>(sfIntEnt, curMovieNode->filename, &Graphics::ScaleformInternalEntity::LoadMovie);
        }



        ++movieIter;
    }






    ChangeSFPlayerState((eSFPlayerState)1);


    texturesLoaded = true;
}

// 0x802A2120, size 0x1A8, line 1364
void Coordinator::InstantiateMovie(const char *filename)
{


    MovieNode *node = GetMovieByFilename(filename);

    NGASSERT(node != NULL);

    NGASSERT(!node->loaded);






    OSGetTime();

    node->data = mLoader->CreateMovie(filename, 0x80001);
    OSGetTime();

    if (node->assetFont)
    {
        if (!mLoader->GetFontLib())
        {
            GPtr<GFxFontLib> fontLib = *new GFxFontLib;
            fontLib->SetRefCountMode(1);
            mLoader->SetFontLib(fontLib);
        }

        mLoader->GetFontLib()->AddFontsFrom(node->data, true);
    }
    OSGetTime();



    NGASSERT(node->data != NULL);




    node->loaded = true;
}

// 0x802A22C8, size 0x3D4, line 1421
void Coordinator::PlayMovie(const char *filename, World::ScaleformOGAsset *oga, const char *langCode, U32 viewnum, Graphics::Rect2D dispRect, bool checkHealth, bool checkStick, bool persist)
{


    if (firstPlay)
    {
        firstPlay = false;
    }




    ViewNode *view = GetMovieByAsset(oga);
    if (!view)
    {



        if (strcmp(langCode, prevLangCode) != 0)
        {
            strcpy(prevLangCode, langCode);
            if (langCode[0] == 'K' && langCode[1] == 'O')
            {
                pFontMap->MapFont("$BodyCopy", "HAN_TEGO");
                pFontMap->MapFont("$Header", "HAN_TEGO");
            }
            else if (langCode[0] == 'A' && langCode[1] == 'R')
            {
                pFontMap->MapFont("$BodyCopy", "Simplified Arabic");
                pFontMap->MapFont("$Header", "Simplified Arabic");
            }
            else if (langCode[0] == 'R' && langCode[1] == 'U')
            {
                pFontMap->MapFont("$BodyCopy", "A_BosaNovaCps");
                pFontMap->MapFont("$Header", "A_BosaNovaCps");
            }
            else if (langCode[0] == 'J' && langCode[1] == 'A')
            {
                pFontMap->MapFont("$BodyCopy", "MotoyaExAporo");
                pFontMap->MapFont("$Header", "MotoyaExAporo");
            }
            else
            {
                pFontMap->MapFont("$BodyCopy", "HandelGotDLig");
                pFontMap->MapFont("$Header", "HandelGotDBol");
            }
            mLoader->SetFontMap(pFontMap);
        }



        MovieNode *node = GetMovieByFilename(filename);
        NGASSERT(node != NULL);
        NGASSERT(node->loaded);


        view = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) ViewNode;

        view->left = dispRect.x;
        view->top = dispRect.y;
        view->width = dispRect.w;
        view->height = dispRect.h;

        view->curOGAsset = oga;
        view->viewnum = viewnum;

        view->checkHealth = checkHealth;
        view->checkStick = checkStick;
        view->SetPersist(persist);

        view->healthChanged = false;


        view->checkMultiplayerIRMouse = false;











        pMovieViews.PushBack(view);



        Graphics::Channel::AutoMemberCommand<Graphics::ScaleformInternalEntity, World::ScaleformOGAsset *, const char *>(sfIntEnt, oga, filename, &Graphics::ScaleformInternalEntity::PlayMovie);
    }
}

// 0x802A269C, size 0x314, line 1521
void Coordinator::GraphicsPlayMovie(World::ScaleformOGAsset *oga, const char *filename)
{


    ViewNode *view = GetMovieByAsset(oga);
    MovieNode *node = GetMovieByFilename(filename);

    NGASSERT(view);
    NGASSERT(node);





    view->pMovieUpd = node->data->CreateInstance(false);
    view->pMovieUpd->SetRefCountMode(1);
    view->pMovieUpd->SetFSCommandHandler(handler);
    view->pMovieUpd->SetBackgroundAlpha(0.0f);











    if (view->width == 0 || view->height == 0)
    {
        view->refreshViewport = view->renderMovie = view->viewnum == 0 || view->viewnum == 4;











        view->width = Graphics::Display::GetRenderModeObj()->fbWidth;
        view->height = Graphics::Display::GetRenderModeObj()->efbHeight;
        standardDef = view->width == 640;

        view->pMovieUpd->SetViewport(200, 100, 0, 0, view->width, view->height);



    }
    else
    {

        standardDef = view->width == 640;








        view->refreshViewport = false;
        view->pMovieUpd->SetViewport(200, 100, view->left, view->top, view->width, view->height);
    }




    view->pMovieUpd->Advance(0.0f, 0);



    handler->TurnOn(true);







    view->loaded = true;
    moviesStopped = false;









}

// 0x802A29B0, size 0xA4, line 1654
void Coordinator::StopMovie(World::ScaleformOGAsset *oga)
{


    ViewNode *node = GetMovieByAsset(oga);

    if (node)
    {

        if (node->pMovieUpd)
        {
            node->pMovieUpd->SetVisible(false);
        }








        node->destroyed = true;
    }










}

// 0x802A2A54, size 0xA4, line 1689
void Coordinator::GraphicsStopMovie(World::ScaleformOGAsset *oga)
{






    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    viewTail = pMovieViews.End();

    while (iter != pMovieViews.End())
    {
        if ((*iter)->curOGAsset == oga)
        {
            ViewNode *node = *iter;
            if (node->pMovieUpd)
            {
                node->pMovieUpd->Release(0);
                node->pMovieUpd = NULL;
            }









            node->curOGAsset = NULL;
            break;
        }

        ++iter;
    }


}

// 0x802A2B3C, size 0x64, line 1729
void Coordinator::PauseMovie(World::ScaleformOGAsset *oga)
{
    ViewNode *node = GetMovieByAsset(oga);

    if (node)
    {

        node->paused = true;
    }
}

// 0x802A2BA0, size 0x64, line 1739
void Coordinator::UnpauseMovie(World::ScaleformOGAsset *oga)
{
    ViewNode *node = GetMovieByAsset(oga);

    if (node)
    {

        node->paused = false;
    }
}

// 0x802A2C04, size 0x64, line 1749
void Coordinator::ClearMovie(World::ScaleformOGAsset *oga)
{
    ViewNode *node = GetMovieByAsset(oga);

    if (node)
    {

        node->cleared = true;
    }
}

// 0x802A2C68, size 0x64, line 1759
void Coordinator::UnclearMovie(World::ScaleformOGAsset *oga)
{
    ViewNode *node = GetMovieByAsset(oga);

    if (node)
    {

        node->cleared = false;
    }
}

// 0x802A2CCC, size 0x124, line 1774
void Coordinator::StopAllMovies()
{






    if (moviesStopped || firstMovie)
        return;

    ChangeSFPlayerState(eState_Unloading);
    moviesStopped = true;
    Graphics::SceneGraph::renderGameComponents = true;
    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    while (iter != viewTail)
    {

        ViewNode *node = *iter;
        if (!node->IsPersist())
        {
            node->loaded = false;

            if (node->pMovieUpd)
            {
                node->pMovieUpd->SetVisible(false);
            }






        }

        ++iter;
    }


    if (pMovieViews.Begin() != viewTail)
    {
        Graphics::PostRenderChannel::AutoMemberCommand<Graphics::ScaleformInternalEntity>(sfIntEnt, &Graphics::ScaleformInternalEntity::StopAllMovies);
    }
}

// 0x802A2DF0, size 0x194, line 1823
void Coordinator::BroadcastEvent(World::eSFEventType toEvent)
{
    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    while (iter != viewTail)
    {

        ViewNode *node = GetMovieByAsset((*iter)->curOGAsset);
        if (!node)
        {
            ++iter;
            continue;
        }

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(0);
        event->e = toEvent;
        node->pendingEvents->PushBack(event);

        ++iter;
    }
}

// 0x802A2F84, size 0x188, line 1844
void Coordinator::BroadcastEvent(World::eSFEventType toEvent, const char *str)
{
    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    while (iter != viewTail)
    {

        ViewNode *node = GetMovieByAsset((*iter)->curOGAsset);
        if (!node)
        {
            ++iter;
            continue;
        }

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(1);
        event->arg[0].SetString(str);
        event->e = toEvent;
        node->pendingEvents->PushBack(event);

        ++iter;
    }
}

// 0x802A310C, size 0x190, line 1866
void Coordinator::BroadcastEvent(World::eSFEventType toEvent, float num)
{
    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    while (iter != viewTail)
    {

        ViewNode *node = GetMovieByAsset((*iter)->curOGAsset);
        if (!node)
        {
            ++iter;
            continue;
        }

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(1);
        event->arg[0].SetNumber(num);
        event->e = toEvent;
        node->pendingEvents->PushBack(event);

        ++iter;
    }
}

// 0x802A329C, size 0x2C4, line 1888
void Coordinator::BroadcastEvent(World::eSFEventType toEvent, float *args, U32 numArgs)
{
    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    while (iter != viewTail)
    {

        ViewNode *node = GetMovieByAsset((*iter)->curOGAsset);
        if (!node)
        {
            ++iter;
            continue;
        }

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(numArgs);
        event->e = toEvent;

        for (U32 i = 0; i < numArgs; i++)
        {
            event->arg[i].SetNumber(args[i]);
        }

        node->pendingEvents->PushBack(event);

        ++iter;
    }
}

// 0x802A3560, size 0xBC, line 1920
void Coordinator::GraphicsStopAllMovies()
{


    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    while (iter != viewTail)
    {

        ViewNode *node = *iter;



        if (!node->IsPersist())
        {
            if (node->pMovieUpd)
            {
                node->pMovieUpd->Release(0);
                node->pMovieUpd = NULL;
            }









            node->curOGAsset = NULL;
        }
        ++iter;
    }




    viewIterRend = viewTail;

}

// 0x802A361C, size 0x474, line 1964
void Coordinator::UnloadMovie(const char *filename)
{


    if (!rendULMovies)
    {
        rendArraySize = pMovieDefs.Size();
        rendULMovies = NewArray<void *>(Memory::GlobalHeap, eMemMgrTag_Scaleform, pMovieDefs.Size());
    }

    Util::PoolList<MovieNode *>::Iterator iter = pMovieDefs.Begin();
    Util::PoolList<MovieNode *>::Iterator end = pMovieDefs.End();
    MovieNode *curNode = NULL;

    while (!curNode && iter != end)
    {
        if (strcmp((*iter)->filename, filename) == 0)
        {
            curNode = *iter;
            rendULMovies[numRendULMovies] = curNode->filename;
            Delete(Memory::GlobalHeap, curNode);

            Util::PoolList<MovieNode *>::Iterator next = iter;
            pMovieDefs.Erase(iter, ++next);
        }
        else
        {
            ++iter;
        }
    }
    numRendULMovies++;
    pFileOpener->RemoveFile(filename);
}

// 0x802A3A90, size 0x4F0, line 2003
void Coordinator::UnloadTextures(const void *pmem)
{




    U32 memIndex = strlen((const char *)pmem) + 1;
    U32 texArraySize = ((const char *)pmem)[memIndex];
    memIndex++;
    for (U32 i = 0; i < texArraySize; i++)
    {

        memIndex += strlen((const char *)pmem + memIndex) + 1;
        const char *texFilename = (const char *)pmem + memIndex;
        memIndex += strlen(texFilename) + 1;

        Util::PoolList<TextureNode *>::Iterator iter = FindTextureNode(texFilename);

        TextureNode *curTexNode = *iter;


        curTexNode->refCount--;

        if (curTexNode->refCount == 0)
        {


            Util::PoolList<TextureNode *>::Iterator next = iter;
            pTextures.Erase(iter, ++next);
            Delete(Memory::GlobalHeap, curTexNode);
        }
    }
}

// inlined everywhere, size 0x5C
void Coordinator::CleanupMovies()
{
    for (U32 i = 0; i < numUpdULMovies; i++)
        UnloadTextures(updULMovies[i]);
}

// inlined everywhere, size 0x14
bool Coordinator::GetMoviesUnloaded()
{
    return numUpdULMovies != 0;
}

// inlined everywhere, size 0x84
TextureNode *Coordinator::GetTextureNode(const char *filename)
{
    TextureNode *node = NULL;
    Util::PoolList<TextureNode *>::Iterator iter = FindTextureNode(filename);
    if (iter != pTextures.End())
        node = *iter;
    return node;
}

// inlined everywhere, size 0xBC
Util::PoolList<TextureNode *>::Iterator Coordinator::FindTextureNode(const char *filename)
{
    Util::PoolList<TextureNode *>::Iterator iter;
    for (iter = pTextures.Begin(); iter != pTextures.End(); ++iter)
    {
        if (strcmp((*iter)->pFilename, filename) == 0)
            break;
    }
    return iter;
}

// inlined everywhere, size 0xAC
ViewNode *Coordinator::GetNextMovie(eSFBufferType bufferType)
{
    if (firstMovie)
        return NULL;
    if (!viewIterRend.isValid() || viewIterRend == viewTail)
        return NULL;
    return *viewIterRend++;
}

// 0x802A3F80, size 0x43C, line 2155
void Coordinator::SwitchMovies()
{
    if (firstMovie)
        return;

    if (updULMovies)
        DeleteArray(Memory::GlobalHeap, updULMovies, updArraySize);
    updULMovies = rendULMovies;
    rendULMovies = NULL;

    updArraySize = rendArraySize;
    rendArraySize = 0;

    numUpdULMovies = numRendULMovies;
    numRendULMovies = 0;




    viewTail = pMovieViews.End();

    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();

    while (iter != viewTail)
    {
        if ((*iter)->curOGAsset == NULL)
        {
            Delete(Memory::GlobalHeap, *iter);
            Util::PoolList<ViewNode *>::Iterator lastIter = iter;
            ++iter;
            pMovieViews.Erase(lastIter, iter);
            continue;
        }









        if (!(*iter)->pendingEvents->Empty())
        {
            Util::PoolList<SFEventNode *>::Iterator pendIter = (*iter)->pendingEvents->Begin();
            Util::PoolList<SFEventNode *>::Iterator pendTail = (*iter)->pendingEvents->End();
            while (pendIter != pendTail)
            {
                Delete(Memory::GlobalHeap, *pendIter);
                ++pendIter;
            }


            Util::PoolList<SFEventNode *>::NodeType *pool = (*iter)->pendingEvents->GetPool();
            int poolSize = (*iter)->pendingEvents->GetPoolSize();

            (*iter)->pendingEvents->SetPool(pool, poolSize);
        }


        if (!(*iter)->sfCallbacks.Empty())
        {
            Util::PoolList<SFCallbackNode *>::Iterator cbIter = (*iter)->sfCallbacks.Begin();
            Util::PoolList<SFCallbackNode *>::Iterator cbTail = (*iter)->sfCallbacks.End();
            while (cbIter != cbTail)
            {

                if (!moviesStopped)
                    (*iter)->curOGAsset->sendEvent(*iter, (*cbIter)->pcommand, (*cbIter)->parg);

                if ((*cbIter)->pcommand)
                    DeleteArray(Memory::GlobalHeap, (*cbIter)->pcommand, strlen((*cbIter)->pcommand) + 1);

                if ((*cbIter)->parg)
                    DeleteArray(Memory::GlobalHeap, (*cbIter)->parg, strlen((*cbIter)->parg) + 1);

                Delete(Memory::GlobalHeap, *cbIter);
                ++cbIter;
            }


            Util::PoolList<SFCallbackNode *>::NodeType *oldCBPool = (*iter)->sfCallbacks.GetPool();
            int oldCBSize = (*iter)->sfCallbacks.GetPoolSize();

            (*iter)->sfCallbacks.SetPool(oldCBPool, oldCBSize);
        }








        ++iter;
    }

    moviesStopped = pMovieViews.Empty();





    viewIterRend = pMovieViews.Begin();

    viewTail = pMovieViews.End();






}

// inlined everywhere, size 0x54
void Coordinator::ResetViewIter(eSFBufferType bufferType)
{
    if (firstMovie)
        return;
    viewIterRend = pMovieViews.Begin();
}

// inlined everywhere, size 0xF4
ViewNode *Coordinator::GetMovie(GFxMovieView *pmovie)
{
    if (firstMovie)
        return NULL;

    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    Util::PoolList<ViewNode *>::Iterator end = pMovieViews.End();
    ViewNode *node = NULL;

    while (!node && iter != end)
    {
        if ((*iter)->pMovieUpd == pmovie)
            node = *iter;
        ++iter;
    }

    return node;
}

// inlined everywhere, size 0xC4
ViewNode *Coordinator::GetMovieByAsset(World::ScaleformOGAsset *asset)
{
    if (firstMovie)
        return NULL;

    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    ViewNode *node = NULL;
    while (!node && iter != viewTail)
    {
        if ((*iter)->curOGAsset == asset)
            node = *iter;
        ++iter;
    }
    return node;
}

// inlined everywhere, size 0xC8
MovieNode *Coordinator::GetMovieByFilename(const char *filename)
{
    MovieNode *node = NULL;
    Util::PoolList<MovieNode *>::Iterator iter = pMovieDefs.Begin();
    Util::PoolList<MovieNode *>::Iterator end = pMovieDefs.End();
    while (!node && iter != end)
    {
        MovieNode *cur = *iter;
        if (strcmp(cur->filename, filename) == 0)
            node = cur;
        ++iter;
    }
    return node;
}

// 0x802A53A0, size 0x2A8, line 2396
void Coordinator::InvokeASFunc(World::ScaleformOGAsset *oga, const char *funcName, U32 numArgs, float *args)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {
        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(numArgs);
        event->str = (char *)funcName;
        for (U32 i = 0; i < numArgs; i++)
        {
            event->arg[i].SetNumber(args[i]);
        }
        event->e = World::eSFEvent_InvokeASFunc;
        node->pendingEvents->PushBack(event);
    }
}

// 0x802A5648, size 0x298, line 2414
void Coordinator::InvokeASFunc(World::ScaleformOGAsset *oga, const char *funcName, U32 numArgs, bool *args)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(numArgs);

        event->str = (char *)funcName;
        for (U32 i = 0; i < numArgs; i++)
        {
            event->arg[i].SetBoolean(args[i]);
        }

        event->e = World::eSFEvent_InvokeASFunc;
        node->pendingEvents->PushBack(event);
    }
}

// 0x802A58E0, size 0x2A0, line 2432
void Coordinator::InvokeASFunc(World::ScaleformOGAsset *oga, World::eSFEventType e, U32 numArgs, float *args)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(numArgs);

        for (U32 i = 0; i < numArgs; i++)
        {
            event->arg[i].SetNumber(args[i]);
        }
        event->e = e;
        node->pendingEvents->PushBack(event);
    }
}

// 0x802A5B80, size 0x178, line 2448
void Coordinator::SetASVariable(World::ScaleformOGAsset *oga, const char *varName, float varValue)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(1);

        event->str = (char *)varName;
        event->arg[0].SetNumber(varValue);
        event->e = World::eSFEvent_SetASVar;
        node->pendingEvents->PushBack(event);
    }
}

// 0x802A5CF8, size 0x2A8, line 2476
void Coordinator::SetASArray(World::ScaleformOGAsset *oga, const char *varName, U32 numArgs, float *args)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(numArgs);

        event->str = (char *)varName;
        event->e = World::eSFEvent_SetASArray;

        for (U32 i = 0; i < numArgs; i++)
        {
            event->arg[i].SetNumber(args[i]);
        }

        node->pendingEvents->PushBack(event);
    }
}

// 0x802A5FA0, size 0x298, line 2495
void Coordinator::SetASArray(World::ScaleformOGAsset *oga, const char *varName, U32 numArgs, bool *args)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        SFEventNode *event = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) SFEventNode(numArgs);

        event->str = (char *)varName;
        event->e = World::eSFEvent_SetASArray;

        for (U32 i = 0; i < numArgs; i++)
        {
            event->arg[i].SetBoolean(args[i]);
        }

        node->pendingEvents->PushBack(event);
    }
}

// 0x802A6238, size 0xB0, line 2514
void Coordinator::SetHealth(World::ScaleformOGAsset *oga, U32 health)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {



        float newHealth;






        newHealth = (health == 0) ? 1.0f : health * 4;



        if (node->health != newHealth)
        {
            node->healthChanged = true;
            node->health = newHealth;
        }
    }
}

// 0x802A62E8, size 0x78, line 2540
void Coordinator::SetStickPos(World::ScaleformOGAsset *oga, U32 portNum, float x, float y)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        U32 doublePortNum = portNum * 2;
        node->stickPos[doublePortNum] = x;
        node->stickPos[doublePortNum + 1] = y;
    }
}

// 0x802A6360, size 0x168, line 2552
void Coordinator::SetIRMousePos(World::ScaleformOGAsset *oga, float x, float y)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {


        x *= Graphics::Display::GetScreenWidth() / 2;
        y = -y * (Graphics::Display::GetScreenHeight() / 2);
        GFxMouseEvent mouseEvent(GFxEvent::MouseMove, 0, x, y);
        node->pMovieUpd->HandleEvent(mouseEvent);
    }
}

// 0x802A64C8, size 0x14C, line 2565
void Coordinator::SetMultiplayerIRMousePos(World::ScaleformOGAsset *oga, U32 portNum, float x, float y)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {


        x *= Graphics::Display::GetScreenWidth() / 2;
        y = -y * (Graphics::Display::GetScreenHeight() / 2);

        U32 doublePortNum = portNum * 2;
        node->mouseArray[doublePortNum] = x;
        node->mouseArray[doublePortNum + 1] = y;
        node->checkMultiplayerIRMouse = true;
    }
}

// 0x802A6614, size 0x120, line 2581
void Coordinator::IRMouseButtonPress(World::ScaleformOGAsset *oga, U32 button, float x, float y)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        x *= node->width / 2;
        y = -y * (node->height / 2);
        GFxMouseEvent mouseEvent(GFxEvent::MouseDown, button, x, y);
        node->pMovieUpd->HandleEvent(mouseEvent);
    }
}

// 0x802A6734, size 0x120, line 2593
void Coordinator::IRMouseButtonRelease(World::ScaleformOGAsset *oga, U32 button, float x, float y)
{
    ViewNode *node = GetMovieByAsset(oga);
    if (node)
    {

        x *= node->width / 2;
        y = -y * (node->height / 2);
        GFxMouseEvent mouseEvent(GFxEvent::MouseUp, button, x, y);
        node->pMovieUpd->HandleEvent(mouseEvent);
    }
}

// 0x802A6854, size 0x2C, line 2606
void Coordinator::RefreshViewports()
{
    Util::PoolList<ViewNode *>::Iterator iter = pMovieViews.Begin();
    while (iter != viewTail)
    {

        (*iter)->refreshNextFrame = true;
        ++iter;
    }
}

// 0x802A6880, size 0x60, line 2617
void Coordinator::SwitchFPCam(U32 viewport, bool enable)
{
    float args[2];
    args[0] = viewport;
    args[1] = enable;
    BroadcastEvent(World::eSFEvent_ToggleFPView, args, 2);
}

// 0x802A68E0, size 0x60, line 2625
void Coordinator::SwitchAimingCam(U32 viewport, bool enable)
{
    float args[2];
    args[0] = viewport;
    args[1] = enable;
    BroadcastEvent(World::eSFEvent_ToggleAimingCam, args, 2);
}

// inlined everywhere, size 0x3C
MovieNode::MovieNode()
{
    curNGEntity = NULL;
    size = 0;
    data = NULL;
    filename = NULL;
    assetFont = 0;
    loaded = false;
}

// inlined everywhere, size 0xF4
MovieNode::~MovieNode()
{
    if (data)
    {
        NGASSERT(movieReleaseTest == NULL);
        movieReleaseTest = data;
        data->Release();
        if (movieReleaseTest == data)
        {
            nearestMovieReleased = NULL;
            movieReleaseTest = NULL;
        }
    }
}

// 0x802A6940, size 0x15C, line 2809
ViewNode::ViewNode()
{



    pMovieUpd = NULL;


    memAllocator.Create(NewArray<U8>(Memory::GlobalHeap, eMemMgrTag_Scaleform, 3072), 3072);

    Util::PoolList<SFEventNode *>::NodeType *eventPool = NewArray<Util::PoolList<SFEventNode *>::NodeType>(memAllocator, eMemMgrTag_Scaleform, 128);
    pendingEvents = &pendingEventsList;
    pendingEvents->SetPool(eventPool, 128);

    Util::PoolList<SFCallbackNode *>::NodeType *callbackPool = NewArray<Util::PoolList<SFCallbackNode *>::NodeType>(memAllocator, eMemMgrTag_Scaleform, 128);
    sfCallbacks.SetPool(callbackPool, 128);




    destroyed = false;







    renderMovie = true;
    paused = false;
    pauseCaughtUp = false;
    loaded = false;
    cleared = false;
    persist = false;
    loadPage = false;





    for (int i = 0; i < 8; i++)
    {
        stickPos[i] = 0.0f;
    }





}

// 0x802A6DD0, size 0x184, line 2865
ViewNode::~ViewNode()
{











    Util::PoolList<SFCallbackNode *>::Iterator cbIter = sfCallbacks.Begin();
    Util::PoolList<SFCallbackNode *>::Iterator cbTail = sfCallbacks.End();
    while (cbIter != cbTail)
    {
        Delete(Memory::GlobalHeap, *cbIter);
        ++cbIter;
    }

    DeleteArray(memAllocator, sfCallbacks.GetPool(), 128);

    Util::PoolList<SFEventNode *>::Iterator pendIter = pendingEvents->Begin();
    Util::PoolList<SFEventNode *>::Iterator pendTail = pendingEvents->End();
    while (pendIter != pendTail)
    {
        Delete(Memory::GlobalHeap, *pendIter);
        ++pendIter;
    }
    DeleteArray(memAllocator, pendingEvents->GetPool(), 128);

    DeleteArray(Memory::GlobalHeap, memAllocator.GetBuffer(), 3072);
}

// 0x802A6F84, size 0x240, line 2995
bool CustomTranslator::Translate(GFxWStringBuffer *dest, const wchar_t *pkey)
{
    bool bTranslated = false;




    if (IsKey(pkey))
    {








        wchar_t *it = (wchar_t *)&pkey[1];
        while (*it != 0)
        {
            if (*it == L'\r')
            {

                *it = 0;











                break;
            }
            ++it; }



        U32 len = 0;

        const char *text = NGStrings::findString(&pkey[1], &len);



        if (len)
        {

            if (xTagParserKludgeHasTags(text))
            {

                static char parsed[256];
                xTagParserKludgeParse(text, parsed, sizeof(parsed));
                text = parsed;
                len = strlen(text);
            }




            dest->Resize(len + 1);




            int wIndex = 0;
            wchar_t *wText = dest->ToWStr();
            wText[0] = 0;

            for (U32 i = 0; i < len; i++)
            {
                wText[wIndex] = (U8)text[i];
                switch (text[i] & 0xF0U)
                {



                    case 0xF0:

                        wText[wIndex] = wText[wIndex] << 8;
                        wText[wIndex] |= (U8)text[i + 1];
                        wIndex++;
                        wText[wIndex] = (U8)text[i + 2];
                        wText[wIndex] = wText[wIndex] << 8;
                        wText[wIndex] |= (U8)text[i + 3];
                        i += 3;
                        break;

                    case 0xE0:

                        wText[wIndex] = wText[wIndex] << 12;
                        wText[wIndex] |= (text[i + 1] & 0x3F) << 6;
                        wText[wIndex] |= text[i + 2] & 0x3F;
                        i += 2;
                        break;

                    case 0xC0:
                    case 0xD0:
                        i++;

                        wText[wIndex] = (wText[wIndex] & 0x1F) << 6;
                        wText[wIndex] |= text[i] & 0x3F;
                        break;
                }

                wIndex++;
            }

            wText[wIndex] = 0;



            bTranslated = true;
        }
    }











    return bTranslated;
}

// inlined everywhere, size 0x60
SFEventNode::SFEventNode(U32 count)
{
    numArgs = count;
    if (numArgs)
        arg = NewArray<GFxValue>(Memory::GlobalHeap, eMemMgrTag_Scaleform, numArgs);
    else
        arg = NULL;
}

// inlined everywhere, size 0x74
SFEventNode::~SFEventNode()
{
    if (arg)
        DeleteArray(Memory::GlobalHeap, arg, numArgs);
}

// inlined everywhere, size 0x5C
TextureNode::TextureNode()
{
    texPtr = NULL;
    texHandle = NULL;
    uid = 0;
    pFilename = NULL;
    width = height = refCount = 0;
    loaded = false;
}

// inlined everywhere, size 0x98
TextureNode::~TextureNode()
{
    if (texHandle && texHandle->Active())
        texHandle->Deactivate(Util::Referrer(Coordinator::GetCoord(), "tex", false));
}
}
