// zScene.cpp: written by hand, 52 of 52 functions match the original (REV0).

OG_ASSET_TYPE(Scene, eBaseTypeScene)

#define SCOBJ_HASHTABLE_SIZE (1 << 14)

U8 HACK_BASETYPE;
S32 roomCnt;
S32 bytesNeeded;
S32 availOnDisk;
S32 neededFiles;

S32 enableScreenAdj;
F32 offsetx;
F32 offsety;
F32 oldOffsetx;
F32 oldOffsety;
F32 menuOldOffsetx;
F32 menuOldOffsety;

static S32 sMemDepthSceneInit = -1;
static S32 sMemDepthSceneStart = -1;
static S32 sMemDepthJustHIPStart = -1;
static S32 sSceneMemDepthStack[2];
static S32 sSceneMemDepthStackTop = -1;
static S32 sMemDepthSceneLoadEnd = -1;

static void LightKitSceneInit();
static void LightKitSceneReset();
static void LightKitSceneExit();
static bool zSceneLeavingLevel();
static void zSceneObjHashtableInit(S32 nobj);
void zScene_SetMinVSync();
S16 zSceneGetLevelIndex();
void zSoundAsset_Restart();
static void zSceneObjHashtableExit();
void zObjectSystemsDeinitialize();
void zPlayerResourcesSceneExit();
void zPlayerSceneExit();
void zPlatform_SceneExit();
void zSoundFX_SceneExit();

// inlined everywhere
static U32 get_dyn_type_size(const dynamic_type_data &d, xDynAsset *a)
{
    if (d.type == eBaseTypeCarryableObject)
    {
        zCarryableProperty *prop = (zCarryableProperty *)xSTFindAsset(((zCarryableObjectAsset *)a)->Property.Get(), NULL);
        ((void)0);
        switch (prop->type)
        {
        case HASH_Use_Property_Bomb:
            return sizeof(zBombObject);
        case HASH_Use_Property_Glide:
            return sizeof(zGlideObject);
        default:
            return sizeof(zCarryableObject);
        }
    }
    return d.size;
}

// inlined everywhere
static U32 find_total_size(const dynamic_type_data &d, S32 count)
{
    if (d.type == eBaseTypeCarryableObject)
    {
        U32 total = 0;
        S32 dyn_size = xSTAssetCountByType(eBaseTypeCarryableObject);
        for (S32 i = 0; i < dyn_size; i++)
        {
            U32 asset_size;
            xDynAsset *a = (xDynAsset *)xSTFindAssetByType(eBaseTypeCarryableObject, i, &asset_size);
            total += get_dyn_type_size(d, a);
        }
        return total;
    }
    return d.size * count;
}

// 0x801B1DA0, size 0x274, line 757
static U32 init_dynamic_type(zScene &s, U32 index, const dynamic_type_data &d)
{
    ((void)0);
    S32 idx = GetAssetTypeIndex(d.type);
    s.baseList[idx] = NULL;
    S32 count = s.baseCount[idx];
    if (count == 0)
        return index;

    if (d.size)
    {
        s.baseList[idx] = (xBase *)xMemAlloc(Memory::GlobalHeap, find_total_size(d, count), 0, eMemMgrTag_Scene);
        ((void)0);
    }

    S32 dyn_size = xSTAssetCountByType(d.type);
    xBase *b = NULL;
    xBase *next = s.baseList[idx];
    for (S32 i = 0; i < dyn_size; i++)
    {
        U32 asset_size;
        xDynAsset *a = (xDynAsset *)xSTFindAssetByType(d.type, i, &asset_size);
        if (!a)
        {
            ((void)0);
            continue;
        }

        a->baseType = d.type;


        if (d.size)
        {
            b = next;
            zSceneSet(b, index);
        }

        if (d.load)
            d.load(b, a, asset_size);

        if (d.size)
        {
            if (d.is_ent)
            {
                xSceneAddEnt(&s, (xEnt *)s.base[index]);
            }


            zSceneObjHashtableAdd(b->id, b);

            index++;

            next = (xBase *)((U8 *)next + get_dyn_type_size(d, a));
        }
    }
    return index;
}

static U32 init_dynamic_types(zScene &s, U32 index)
{
    for (size_t i = 0; i < ARRAY_LENGTH(dynamic_types); i++)
    {
        const dynamic_type_data &d = dynamic_types[i];
        if (d.load)
            index = init_dynamic_type(s, index, d);
    }

    return index;
}

// 0x801B2020, size 0xC8, line 855
void GrowBoxFuncDynamic(zScene &s)
{

    for (size_t i = 0; i < ARRAY_LENGTH(dynamic_types); i++)
    {

        if (dynamic_types[i].load && dynamic_types[i].loc_offset)
        {

            S32 idx = GetAssetTypeIndex(dynamic_types[i].type);
            S32 count = s.baseCount[idx];
            for (S32 i2 = 0; i2 < count; i2++)
            {
                S32 dyn_size = xSTAssetCountByType(dynamic_types[i].type);
                for (S32 i3 = 0; i3 < dyn_size; i3++)
                {
                    U32 asset_size;
                    xDynAsset *a = (xDynAsset *)xSTFindAssetByType(dynamic_types[i].type, i3, &asset_size);
                    if (!a)
                    {
                        ((void)0);

                        continue;
                    }

                    xEntGrowGlobalBoundingBox((xVec3 *)((U8 *)a + dynamic_types[i].loc_offset));
                }
            }
        }
    }
}

// expanded in zSceneInit
static void add_dynamic_types(zScene &s)
{
    for (size_t i = 0; i < ARRAY_LENGTH(dynamic_types); i++)
    {
        S32 count = xSTAssetCountByType(dynamic_types[i].type);
        s.baseCount[GetAssetTypeIndex(dynamic_types[i].type)] = count;
        if (dynamic_types[i].size)
            s.num_base += count;
    }
}

// expanded in zSceneInit, debug size 0x110
static void GrowBoxFunc(zScene *s, zSceneObjectInstanceDesc *desc)
{
    S32 idx = GetAssetTypeIndex(desc->type);
    S32 count = s->baseCount[idx];
    for (S32 i = 0; i < count; i++)
    {
        U32 asset_size;
        void *asset = xSTFindAssetByType(desc->type, i, &asset_size);
        if (asset)
            xEntGrowGlobalBoundingBox((xVec3 *)((U8 *)asset + desc->loc_offset));
    }
}

// 0x801B20F0, size 0x10C, line 887
static U32 zSceneInitFunc_DefaultEnt(zScene *s, zSceneObjectInstanceDesc *desc, U32 base_idx)
{
    U8 *block = NULL;
    S32 count = 0;
    U32 assetSize = 0;
    U32 offset;
    xBase *b = NULL;

    ((void)0);


    S32 type_idx = GetAssetTypeIndex(desc->type);
    offset = desc->sizeRuntime;
    count = s->baseCount[type_idx];
    if (count)
    {
        block = (U8 *)xMemAlloc(Memory::GlobalHeap, count * offset, 0, eMemMgrTag_EntityMisc);
        ((void)0);

        s->baseList[type_idx] = (xBase *)block;
    }




    for (S32 i = 0; i < count; i++)
    {
        ((void)0);


        void *asset = xSTFindAssetByType(desc->type, i, &assetSize);
        ((void)0);


        b = (xBase *)(block + i * offset);

        zSceneSet(b, base_idx);

        if (desc->objectInitFunc)
            desc->objectInitFunc(b, asset);


        xSceneAddEnt(s, (xEnt *)s->base[base_idx]);


        zSceneObjHashtableAdd(b->id, b);


        base_idx++;

    }

    return base_idx;
}

// 0x801B2200, size 0xF4, line 942
static U32 zSceneInitFunc_Default(zScene *s, zSceneObjectInstanceDesc *desc, U32 base_idx)
{
    U8 *block = NULL;
    S32 count = 0;
    U32 assetSize = 0;
    U32 offset;
    xBase *b = NULL;

    ((void)0);

    S32 type_idx = GetAssetTypeIndex(desc->type);
    offset = desc->sizeRuntime;
    count = s->baseCount[type_idx];
    if (count)
    {
        block = (U8 *)xMemAlloc(Memory::GlobalHeap, count * offset, 0, eMemMgrTag_Scene);
        ((void)0);

        s->baseList[type_idx] = (xBase *)block;
    }



    for (S32 i = 0; i < count; i++)
    {
        ((void)0);




        void *asset = xSTFindAssetByType(desc->type, i, &assetSize);
        ((void)0);


        b = (xBase *)(block + i * offset);
        zSceneSet(b, base_idx);

        if (desc->objectInitFunc)
            desc->objectInitFunc(b, asset);


        zSceneObjHashtableAdd(b->id, b);


        base_idx++;
    }

    return base_idx;
}

// 0x801B2300, size 0xD8, line 993
static U32 zSceneInitFunc_Env(zScene *s, zSceneObjectInstanceDesc *desc, U32 base_idx)
{
    U8 *block = NULL;
    S32 count = 0;

    U32 offset;
    xBase *b = NULL;

    S32 type_idx = GetAssetTypeIndex(desc->type);
    offset = desc->sizeRuntime;
    count = s->baseCount[type_idx];

    ((void)0);

    if (count)
    {



        block = (U8 *)xMemAlloc(Memory::GlobalHeap, count * offset, 0, eMemMgrTag_Scene);


        s->baseList[type_idx] = (xBase *)block;
        s->env = (xEnv *)block;

        void *asset = xSTFindAssetByType(desc->type, 0, NULL);


        b = (xBase *)block;
        zSceneSet(b, base_idx);
        if (desc->objectInitFunc)
            desc->objectInitFunc(b, asset);
        base_idx++;
    }
    return base_idx;
}

// 0x801B23E0, size 0x144, line 1030
static U32 zSceneInitFunc_Player(zScene *s, zSceneObjectInstanceDesc *desc, U32 base_idx)
{
    S32 type_idx = GetAssetTypeIndex(desc->type);
    S32 count = s->baseCount[type_idx];

    ((void)0);

    if (count)
    {


        zEnt *entBlock = (zEnt *)xMemAlloc(Memory::GlobalHeap, count * sizeof(zEnt), 0, eMemMgrTag_Player);
        s->baseList[type_idx] = entBlock;



        for (S32 idx = 0; idx < count; idx++)
        {











            xBase *b = xglobals->players.playerArray[idx];

            zSceneSet(b, base_idx);
            b->baseType = eBaseTypePlayer;
            b->baseFlags |= k_XBASE_IS_ENTITY;






            xSceneAddEnt(s, (xEnt *)s->base[base_idx]);

            S32 playerAssetCount = xSTAssetCountByType(eBaseTypePlayer);
            xEntPlayerAsset *asset = NULL;
            for (S32 i = 0; i < playerAssetCount; i++)
            {
                xEntPlayerAsset *temp = (xEntPlayerAsset *)xSTFindAssetByType(eBaseTypePlayer, i, NULL);
                if (temp->PlayerIndex - 1 == idx)
                {
                    asset = temp;
                    break;
                }
            }
            ((void)0);
            b->id = asset->id;

            zSceneObjHashtableAdd(b->id, b);

            base_idx++;
        }
    }
    else
    {
        ((void)0);
    }



    return base_idx;
}

// 0x801B2530, size 0x174, line 1102
static U32 zSceneInitFunc_Camera(zScene *s, zSceneObjectInstanceDesc *desc, U32 base_idx)
{

    S32 count = 0;


    S32 type_idx = GetAssetTypeIndex(desc->type);
    count = s->baseCount[type_idx];




    if (count)
    {
        xBase *camBlock = NULL;
        switch (desc->type)
        {
        case eBaseTypeCamera:
            camBlock = (xBase *)xMemAlloc(Memory::GlobalHeap, count * sizeof(zCamFixed), 0, eMemMgrTag_Camera);
            break;
        case eBaseTypeMG2PCamera:
            camBlock = (xBase *)xMemAlloc(Memory::GlobalHeap, count * sizeof(zCamMG2PWidget), 0, eMemMgrTag_Camera);
            break;
        }



        s->baseList[type_idx] = camBlock;
        for (S32 idx = 0; idx < count; idx++)
        {




            xBase *b;
            switch (desc->type)
            {
            case eBaseTypeCamera:
            {
                b = &((zCamFixed *)camBlock)[idx];
                Sext::xCamAsset *assetCam = (Sext::xCamAsset *)xSTFindAssetByType(eBaseTypeCamera, idx, NULL);
                zSceneSet(b, base_idx);
                zCamFixed::Init(b, assetCam);
                break;
            }
            case eBaseTypeMG2PCamera:
            {
                b = &((zCamMG2PWidget *)camBlock)[idx];
                Sext::zMG2PCamAsset *assetCam = (Sext::zMG2PCamAsset *)xSTFindAssetByType(eBaseTypeMG2PCamera, idx, NULL);
                zSceneSet(b, base_idx);
                zCamMG2PWidget::Init(b, assetCam);
                break;
            }
            default:
                b = NULL;
                break;
            }

            if (b)
                zSceneObjHashtableAdd(b->id, b);



            base_idx++;
        }
    }

    return base_idx;
}

// 0x801B26B0, size 0xA8, line 1173
static U32 zSceneInitFunc_Surface(zScene *s, zSceneObjectInstanceDesc *desc, U32 base_idx)
{

    S32 count = 0;


    S32 type_idx = GetAssetTypeIndex(desc->type);
    count = s->baseCount[type_idx];


    if (count)
    {



        s->baseList[type_idx] = xSurfaceGetByIdx(0);




        for (S32 idx = 0; idx < count; idx++)
        {



            xBase *b = xSurfaceGetByIdx(idx);


            zSceneSet(b, base_idx);


            zSceneObjHashtableAdd(b->id, b);


            base_idx++;
        }
    }

    return base_idx;
}

// 0x801B2760, size 0xD0, line 1215
static U32 zSceneInitFunc_Dispatcher(zScene *s, zSceneObjectInstanceDesc *desc, U32 base_idx)
{

    S32 count = 0;


    S32 type_idx = GetAssetTypeIndex(desc->type);
    count = s->baseCount[type_idx];

    if (count)
    {



        st_ZDISPATCH_DATA *dpat_pool;

        dpat_pool = zDispatcher_memPool(count);
        s->baseList[type_idx] = dpat_pool;



        for (S32 idx = 0; idx < count; idx++)
        {




            xBase *b = zDispatcher_getInst(dpat_pool, idx);


            xEntAsset *asset = (xEntAsset *)xSTFindAssetByType(eBaseTypeDispatcher, idx, NULL);



            zSceneSet(b, base_idx);


            zDispatcher_Init((st_ZDISPATCH_DATA *)b, (xBaseAsset *)asset);


            zSceneObjHashtableAdd(b->id, b);



            base_idx++;
        }
    }

    return base_idx;
}

// 0x801B2830, size 0x1C, line 1281
void zSceneSet(xBase *b, S32 idx)
{
    ((void)0);
    ((void)0);
    globals.sceneCur->base[idx] = b;
}

// 0x801B2850, size 0xE8, line 1405
void zSceneStartLoadingScreen()
{


    static U32 loadingScreenHash = xStrHash("flashLoadScreenRef");



    if (!gNGLoadingScreen.IsActive())
    {
        U64 nextLoadingScreenID = gNGLoadingScreen.GetNextLoadingScreenID();
        Sext::LoadingScreen *loadingScreenAsset = NULL;



        if (nextLoadingScreenID) loadingScreenAsset = (Sext::LoadingScreen *)xSTFindAsset(nextLoadingScreenID, NULL);


        if (!loadingScreenAsset && loadingScreenHash)
        {
            loadingScreenAsset = (Sext::LoadingScreen *)xUIDMgrFindAsset(loadingScreenHash, NULL);
        }



        if (renderLoadingScreen)
        {
            gNGLoadingScreen.Start(loadingScreenAsset);
            gNGLoadingScreen.SetNextLoadingScreenID(0);
        }
    }
    else
        gNGLoadingScreen.Step();
}

// expanded in zSceneInit, debug size 0x21C
static U32 BaseTypeNeedsUpdate(U32 baseType)
{
    switch (baseType)
    {
    case 0x40A00000:
    case 0x49810000:
    case eBaseTypeUIGroup:
    case 0x49811800:
    case eBaseTypePushableObject:
    case eBaseTypeSpringboard:
    case eBaseTypeCarryableObject:
    case eBaseTypeFunctionGenerator:
    case eBaseTypeCatapult:
    case eBaseTypePlatform:
    case eBaseTypeScript:
    case eBaseTypeTrigger:
    case eBaseTypeDestructible:
    case eBaseTypeTimer:
    case eBaseTypeBSP:
    case eBaseTypeBoulder:
    case 0x499B0000:
    case eBaseTypePointJump:
    case eBaseTypeMissionBeacon:
    case 0x49A80000:
    case eBaseTypeBreakawayPlatform:
    case eBaseTypeFXScriptSpawnPtAsset:
    case 0x49B50000:
    case eBaseTypePOWGroup:
    case 0x49B90000:
    case eBaseTypeSurface:
    case eBaseTypeTriggerPhantom:
    case eBaseTypeProjectileSpawner:
    case eBaseTypeExplosiveObject:
    case eBaseTypeUIFlashOnScreenText:
    case eBaseTypeLever:
        return TRUE;
    }
    return FALSE;
}

// 0x801B2940, size 0x1808, line 1610
bool zSceneInit(U32 theSceneID, S32 reloadInProgress, const char *fullSceneName)
{

    zScene *s;
    S32 i;
    static F32 pdone;
    static U32 theLoadSceneID;
    char theLoadScene[128] = { 0 };

    bool done = false;









    switch (sceneInitState)
    {
    case eSceneInitState_eSceneInit:
    {











        if (zPlayerResourcesGetPlayerMemDepth() < 0) sMemDepthSceneInit = xMemPushBase();

        gInSceneResetOrInit = true;










        zJSPExtraData::ClearGroupAssociations();

        EnvClearTriMeshList();

        zPlayerResourcesScenePrepare();

        zCarryableObject::SceneInit();
        zObjectSystemsInitialize();



        zPlayerResourcesLoadHIP(theSceneID);

        sceneInitState = eLoadingPlayer;
        break; }
    case eLoadingPlayer:
    {



        if (renderLoadingScreen)
            gNGLoadingScreen.Step();

        if (zPlayerResourcesLoadHIPStep())
        {

            zPlayerResourcesAddPlayers();











            gTransitionSceneID = theSceneID;









            {
            char *pSceneId = (char *)&theSceneID;
            pSceneId[0] = xToUpper(pSceneId[0]);
            pSceneId[1] = xToUpper(pSceneId[1]);
            pSceneId[2] = xToUpper(pSceneId[2]);
            pSceneId[3] = xToUpper(pSceneId[3]);
            }

            zSceneDependency::BuildSceneList(theSceneID, fullSceneName);
            zSceneDependency::PrepareForLoad();


            xUtil_idtag2string(theSceneID, 0);











            if (!reloadInProgress)
            {

                if (sSceneMemDepthStackTop < 0) sMemDepthSceneStart = xMemPushBase();
            }



            zGameScreenTransitionBegin();

            zButtonMasherController::Init();

            xModelBlur::scene_enter();











            pdone = 2.0f;











            if (sSceneMemDepthStackTop < 0) sMemDepthJustHIPStart = xMemPushBase();


            System::Time time = System::GetStartupTime();
            xUtil_idtag2string(theSceneID, 0), time.GetSeconds();



            if (zMenuRunning())
            {


                World::ScaleformBlobEntity::LoadTextures();
                World::ScaleformBlobEntity::EnableExtendedMemAllocator(); }


            theLoadSceneID = zSceneDependency::NextSceneToLoad(theLoadScene);
            if (theLoadSceneID)
            {
                sSceneMemDepthStack[++sSceneMemDepthStackTop] = xMemPushBase();

                zSceneLoadPackFile(theLoadSceneID, 1, true, theLoadScene);
            }

            sceneInitState = eLoadingScenes; }
        break;
    }
    case eLoadingScenes:
    {


        if (renderLoadingScreen)
            gNGLoadingScreen.Step();

        if (Domains::IsDomainUnloading()) break;


        if (theLoadSceneID && !zSceneLoadPackFileStep(theLoadSceneID, 1)) break;



        theLoadSceneID = zSceneDependency::NextSceneToLoad(theLoadScene);
        if (theLoadSceneID)
        {
            sSceneMemDepthStack[++sSceneMemDepthStackTop] = xMemPushBase();
            zSceneLoadPackFile(theLoadSceneID, 1, true, theLoadScene);
            break;
        }











        pdone += 2.0f;
        zGameScreenTransitionUpdate(pdone, "...initializing scene - sound\n");


        sMemDepthSceneLoadEnd = xMemPushBase();




        s = globals.sceneCur = (zScene *)xMemAlloc(Memory::GlobalHeap, sizeof(zScene), 0, eMemMgrTag_Scene);





        s->sceneID = theSceneID;
        s->env = NULL;


        xSceneInit(s, 1024, 448, 2048, 2068, 384);

        s->parameters = NULL;
        S32 numDynAsset = xSTAssetCountByTypeMask(0x49810000, 0xFFFF0000);
        for (i = 0; i < numDynAsset; i++)
        {
            U32 asset_size;
            xDynAsset *asset = (xDynAsset *)xSTFindAssetByTypeMask(0x49810000, 0xFFFF0000, i, &asset_size);
            if (asset->type == HASH_Scene)
            {
                s->parameters = (zSceneParameters *)asset;


                break;
            }
        }


        if (!s->parameters)
        {
            s->parameters = (zSceneParameters *)xMemAlloc(Memory::GlobalHeap, sizeof(zSceneParameters), 0, eMemMgrTag_Scene);
            memset(s->parameters, 0, sizeof(zSceneParameters));
            s->parameters->bombCount = 20;
            s->parameters->extraIdleDelay = 5;
            s->parameters->uDefaultMusicHash = 0;
            s->parameters->flags = 0;
            s->parameters->lodFadeDistance = 4.0f;
        }

        xtextbox::clear_layout_cache();

        xSTSwitchScene(theSceneID, NULL, NULL);


        globals.sceneCur->resolvID = zSceneFindObject;
        globals.sceneCur->id2Name = zSceneGetName;
        globals.sceneCur->base2Name = zSceneGetName;











        xParticleBatchSceneEnter();
        xDecal::scene_enter();
        xDecalInit();
        xLightSceneInit();

        zDispatcher_scenePrepare();

        zAnimListInit();










        zGameScreenTransitionUpdate(100.0f, "...initializing scene - base types\n");





        for (i = 0; i < 248; i++)
        {
            s->baseCount[i] = 0;


            s->baseList[i] = NULL;
        }





        xGameFontCache::ResetCache();
        ztextbox::init();

        zDebrisPileSceneInit();
        zFloatingCollectibleSceneInit();
        zContextObjectManager::Init();

        xCounterInit();
        zSurfaceInit();
        xOneLiner::SceneInit();





        xDrawTextInit(0, 0);











        xModelInstStaticAlloc = TRUE;


        i = 0;
        s->num_base = 0;
        while (sInitTable[i].type)
        {

            S32 typeCount = xSTAssetCountByType(sInitTable[i].type);



            S32 type_idx = GetAssetTypeIndex(sInitTable[i].type);
            s->baseCount[type_idx] = typeCount;


            s->num_base += typeCount;







            if (sInitTable[i].querySubObjects)
            {
                for (S32 j = 0; j < typeCount; j++)
                {
                    s->num_base += sInitTable[i].querySubObjects(xSTFindAssetByType(sInitTable[i].type, j, NULL));
                } }


            i++;
        }


        zModule::Mgr_ScenePrepare();

        add_dynamic_types(*s);










        i = zNPCManager::FindNumberOfBases();


        S32 type_idx = GetAssetTypeIndex(eBaseTypeNPC);
        s->baseCount[type_idx] = i;
        s->num_base += i;




        InitAnimFXInstances();
        zSoundSourcesPhysics::InitInstances();


        xAnimTempTransitionInit(i * 2 + 32);
        xAnimTempStateInit(i * 2 + 32);



        if (s->num_base)
            s->base = (xBase **)xMemAlloc(Memory::GlobalHeap, s->num_base * sizeof(xBase *), 0, eMemMgrTag_Scene);
        else
            s->base = NULL;



        zSceneObjHashtableInit(SCOBJ_HASHTABLE_SIZE);











        zModule::Mgr_SceneInit();



        xFFXPoolInit(12);
        xFFXShakePoolInit(3);
        xFFXRotMatchPoolInit(1);

        xEntSceneInit();






        xPartitionReset();

        xFXRibbon::scene_enter();


        zCamMarkerSceneEnter();



        S32 base_idx = 0;



        i = 0;
        while (sInitTable[i].type)
        {
            if (sInitTable[i].loc_offset)
                GrowBoxFunc(s, &sInitTable[i]);

            i++; }
        GrowBoxFuncDynamic(*s);





        zInitShrapnelLaunchers(s);


        zFXScriptSpawnPtMgr::Setup();











        i = 0;
        while (sInitTable[i].type)
        {
            if (sInitTable[i].func) base_idx = sInitTable[i].func(s, &sInitTable[i], base_idx);

            i++;
        }





        zParticleSceneEnter();
        zObjectSceneEnter();

        base_idx = init_dynamic_types(*s, base_idx);





        zFXScript::RegisterAllScripts();









        s->baseList[GetAssetTypeIndex(eBaseTypeNPC)] = NULL;


        zNPCManager::LoadBases();


        zNPCManager::RegisterBases(s, &base_idx);










        U32 BOOT_SCENE_ID;
        U32 numOfSceneToCheck;


        BOOT_SCENE_ID = IDTAG('B', 'U', 'L', 'K');
        numOfSceneToCheck = 1;






        U64 bootBaseID;
        xBase *b;
        bool globalListDone;
        s->num_global_persistant = 0;
        s->global_persistant = NULL;
        while (numOfSceneToCheck--)
        {
            globalListDone = false;

            for (i = 0; !globalListDone; i++)
            {
                if (xSTFindAssetByScene(BOOT_SCENE_ID, i, NULL, NULL, &bootBaseID))
                {
                    b = zSceneFindObject(bootBaseID);

                    if (b && (b->baseFlags & k_XBASE_IS_PERSISTENT))
                        s->num_global_persistant++;
                }

                else globalListDone = true;
            }
            BOOT_SCENE_ID = IDTAG('B', 'O', 'O', 'T');
        }






        if (s->num_global_persistant)
        {
            s->global_persistant = (xBase **)xMemAlloc(Memory::GlobalHeap, s->num_global_persistant * sizeof(xBase *), 0, eMemMgrTag_Scene);

            globalListDone = false;

            for (i = 0, numOfSceneToCheck = 0; !globalListDone; i++)

            {   if (xSTFindAssetByScene(IDTAG('B', 'U', 'L', 'K'), i, NULL, NULL, &bootBaseID))
                {
                    b = zSceneFindObject(bootBaseID);

                    if (b && (b->baseFlags & k_XBASE_IS_PERSISTENT))
                    {




                        b->baseFlags = b->baseFlags & ~k_XBASE_IS_PERSISTENT;


                        s->global_persistant[numOfSceneToCheck] = b;
                        numOfSceneToCheck++;
                    }
                }






                else globalListDone = true;


            }
        }






        S32 curidx;
        s->num_update_base = 0;
        for (i = 0; i < s->num_base; i++)
        {
            if (s->base[i] && BaseTypeNeedsUpdate(s->base[i]->baseType))
            {
                s->num_update_base++;
            }
        }
        s->update_base = (xBase **)xMemAlloc(Memory::GlobalHeap, s->num_update_base * sizeof(xBase *), 0, eMemMgrTag_Scene);
        curidx = 0;
        for (i = 0; i < s->num_base; i++)
        {
            if (s->base[i] && BaseTypeNeedsUpdate(s->base[i]->baseType))
            {
                s->update_base[curidx++] = s->base[i];
            }
        }


        xModelInstStaticAlloc = FALSE;



        zGameScreenTransitionEnd();











        xLightResolveLinks();



        LightKitSceneInit();





        zShrapnel_SceneInit(globals.sceneCur);






        zInteraction_SceneInit(globals.sceneCur);

        zCheckpoint::SceneInit(globals.sceneCur);




        zCameraFly_SceneInit();



        zCameraTweakGlobal_Reset();





        zCombatInit();
        zCombatSystemReset();


        S32 idx = GetAssetTypeIndex(eBaseTypePlatform);
        for (i = 0; i < s->baseCount[idx]; i++)
        {
        }











        zScene_SetMinVSync();


        gInSceneResetOrInit = false;


        gBombManager.SceneInit();





        done = true;
        sceneInitState = eSceneInitState_eSceneInit;










        if (globals.settings.DisableScaleformRenderingInMasterDuringCinematics)
        {

            char c0 = (theSceneID >> 24) & 0xFF, c1 = (theSceneID >> 16) & 0xFF, c2 = (theSceneID >> 8) & 0xFF;
            if ((c0 == 'C' && c1 == 'S' && c2 == '_') || c0 == 'S')
            {

                Graphics::SceneGraph::ToggleScaleformRendering(false);
            }
        }



        break;
    }
    }



    return done;
}

// line 2446, expanded wherever it is used
// empty in the release build
void zScene_SetMinVSync()
{
}

// 0x801B4150, size 0xE08, line 2446
void zSceneExit(int beginReload)
{





    zScene *s;
    S32 i;
    for (i = 0; i < CURPLAYERS.size(); i++)
    {
        CURPLAYERS[i]->SceneExit(globals.sceneCur);
    }

    xRumble::Manager::Get().Reset();

    U32 sceneID = globals.sceneCur->sceneID;
    U32 nextSceneID = 0;
    if (globals.sceneCur->pendingPortal.IsPending()) {
        nextSceneID = globals.sceneCur->pendingPortal.GetSceneID();
        gNextSceneID = nextSceneID;
    }


    zTriggerSceneExit();


    zMission::SceneExit();






    zPlayerLocationPlatformConnector::Exit();
    xLightSceneExit();
    s = globals.sceneCur;
    ((void)0);







    iFuncProfileDump();


    zEntEventAll(NULL, 0, eEventRoomEnd, NULL);


    zEntEventAll(NULL, 0, eEventSceneEnd, NULL);

    zFloatingCollectibleSceneExit();
    zShrapnel_Reset();
    zFXRibbonPool_SceneReset();
    zFXScriptSpawnPtMgr::Reset();

    soundMod.SceneExit();


    zModule::Mgr_SceneExit();

    if (globals.sceneCur->pendingPortal.IsPending())
    {
        // the names of both scenes were only written into the log of the debug build

        char nextScene[8];
        char curScene[8];
        strcpy(nextScene, xUtil_idtag2string(globals.sceneCur->pendingPortal.GetSceneID(), 0));
        strcpy(curScene, xUtil_idtag2string(globals.sceneCur->sceneID, 0));
    }











    zSurfaceExit();
    xEntSceneExit();

    zUIMgrExit(s);





    zSceneObjHashtableExit();







    zAnimListExit();





    zModule::Mgr_SceneFinish();

    zLever_SceneExit();



    zDispatcher_sceneFinish();
    zCinematic_SceneExit();
    zCameraFly_SceneExit();
    zFXScript_SceneExit();
    zPlayerResourcesSceneExit();
    xModelBlur::scene_exit();
    timehandler_mgr.clear();
    zInteraction_SceneExit();
    xDecalDestroy();
    xDecal::scene_exit();





    zParticleSceneExit();
    zObjectSystemsDeinitialize();
    zObjectSceneExit();
    xParticleBatchSceneExit();

    zDebrisPileSceneExit();

    zBreakawayPlatformSceneExit();
    zPlatform_SceneExit();
    zEntSimpleObj_SceneExit();
    zExplosiveObj_SceneExit();

    zGustSceneExit();
    zTortureChamberSceneExit();
    zSpringboard::SceneExit();
    zCarryableObject::SceneExit();
    zContextObjectBeam::SceneExit();
    zContextObjectPipe::SceneExit();
    xEntBoulder_SceneExit();
    xBSPSceneExit();
    zEnvSceneExit();
    gOneLinerSystem.SceneExit();

    zMissionBeacon::SceneExit();
    zSoundsNamed::SceneExit();
    zSoundFX_SceneExit();
    AnimationSoundsSceneExit();

    LightKitSceneExit();
    TriggerPhantom_SceneExit();









    zSceneDependency::PrepareForUnload(nextSceneID);
    xMemPopBase(sMemDepthSceneLoadEnd);

    if (beginReload)
    {
        U32 id;
        while ((id = zSceneDependency::NextSceneToUnload()) != 0)
        {
            xSTUnLoadSceneMany(id, 5);
            xMemPopBase(sSceneMemDepthStack[sSceneMemDepthStackTop--]);
        }
        if (sSceneMemDepthStackTop < 0)
        {
            xMemPopBase(sMemDepthJustHIPStart);




            sMemDepthJustHIPStart = -1;
        }
    }
    else
    {
        U32 id;
        while ((id = zSceneDependency::NextSceneToUnload()) != 0)
        {
            xSTUnLoadSceneMany(id, 7);
            xMemPopBase(sSceneMemDepthStack[sSceneMemDepthStackTop--]);
        }
        if (sSceneMemDepthStackTop < 0)
            xMemPopBase(sMemDepthSceneStart);
        globals.sceneCur = NULL;





        if (sSceneMemDepthStackTop < 0)
        {
            sMemDepthSceneStart = -1;
            sMemDepthJustHIPStart = -1;
        }
    }



    zSceneStartLoadingScreen();

    if (!zPlayerResourcesScenesUseSamePlayers(sceneID, gNextSceneID))
        zPlayerResourcesUnloadHIP();
    zPlayerSceneExit();
    zEventSpy::DestroySpyList();









    ((void)0);

    ((void)0); xUtil_idtag2string(sceneID, 0);











    DeInitAnimFXInstances();
    zSoundSourcesPhysics::DeInitInstances();


    int soundCurrent, soundTotal;
    soundCurrent = 0;
    soundTotal = 0;
    FMOD_Memory_GetStats(&soundCurrent, &soundTotal);

    xUtil_idtag2string(sceneID, 0);




    globals.sceneCur = NULL;

    xSceneExit(s);






    if (sMemDepthJustHIPStartPlayer < 0)
        xMemPopBase(sMemDepthSceneInit);








    for (S32 j = 0; j < 4u; j++)
    {
        xRumble::Manager::Get().ClearRumbling(j);
    }

    xHavok_DeleteAndCreate();

    CHavokShapeBuilder::getInstance().Release();

}

// 0x801B4F60, size 0xB4, line 2763
void zSetPortal(zPortal *portal)
{
    ((void)0);
    zSceneSaveGameIfPossible();
    globals.sceneCur->pendingPortal.Set(portal);
}

// line 2763, expanded wherever it is used
void zSetPortal(const char *portalName)
{
    zSceneSaveGameIfPossible();

    globals.sceneCur->pendingPortal.Set(portalName);
}

// 0x801B5020, size 0x870, line 2777
void zSceneSwitch(int forceSameScene, bool sameScene, int playerNum)
{


    if (globals.timingGame)
    {
        globals.gameTimer += System::GetBaseTime().GetTicks() - globals.lastGameTick;
        globals.timeGameAfterPortal = TRUE;
    }
    globals.timingGame = FALSE;
    globals.sceneFirst = 0;




    if (!sameScene)
        xRumble::Manager::Get().Reset();

    if (!sameScene && (globals.sceneCur->sceneID != globals.sceneCur->pendingPortal.GetSceneID() || forceSameScene))
    {
        zUISetActivePlayersAtInitiatedPause(xTRCPadCountWereActiveTotal());
    }




    if (!sameScene && zSceneLeavingLevel())
    {
        gLevelChanged = TRUE;
    }
    else
    {
        gLevelChanged = FALSE;
    }

    U32 nextSceneID = globals.sceneCur->pendingPortal.GetSceneID();
    gNextSceneID = nextSceneID;






    if ((!forceSameScene && nextSceneID == globals.sceneCur->sceneID) || sameScene)
    {


        U64 PlayerMarkerStartCamID = globals.sceneCur->pendingPortal.GetCameraID();




        if (!sameScene)
        {
            globals.checkPoint.initCamID = PlayerMarkerStartCamID;
        }





        bool teleportPlayer = !CURPLAYERS[playerNum]->IsDead();



        for (S32 i = 0; i < globals.sceneCur->pendingPortal.GetDirectionIDCount(); i++)
        {
            U64 PlayerMarkerStartID = globals.sceneCur->pendingPortal.GetDirectionID(i);

            zDirection *direction = (zDirection *)zSceneFindObject(PlayerMarkerStartID);




            if (direction)
            {

                if (teleportPlayer)
                {
                    xEntFrame *frame = CURPLAYERS[i]->frame;
                    direction->GetLocation(&frame->mat.pos);
                    frame->rot.angle = direction->GetYaw();
                    frame->rot.axis = xVec3::m_UnitAxisY;
                    xMat3x3Euler(&CURPLAYERS[i]->frame->mat, frame->rot.angle, 0.0f, 0.0f);
                    CURPLAYERS[i]->model->Mat = frame->mat;
                }
            }
        }
        if (!sameScene)
        {
            zViewportReset();
        }



        globals.sceneCur->pendingPortal.Clear();
    }
}

// 0x801B5890, size 0x90, line 3394
void zSceneSaveGameIfPossible()
{

    if (globals.sceneCur)
    {











        if (globals.saveGameEnabled && !globals.resettingSave && zCheatGetSaveAllowed())
            zSaveLoadEventCB(NULL, NULL, eEventSaveLoad_Request_AutoSave, NULL);
        else
        {

            if (!globals.resettingSave)
            {
                zSceneSave(globals.sceneCur, false);
            }
        }

    }
}

// log of the saved data, empty in the release build
namespace DBG_Persist
{
static void AddTweaks()
{
}

static void Reset()
{
}

static void IncTypeCount(const xSerial *s, U32 baseType)
{
}

static void LogChkTypeSwitch(const xSerial *s, S32 baseType)
{
}

static void LogEachItem(const xSerial *s, U64 id)
{
}

static void LogFinalStats(const xSerial *s, U32 sceneID, S32 saving)
{
}
}

// expanded in zSceneSave, debug size 0x350
inline void HelpSaveXBase(xBase *b, xSerial *s)
{
    switch (b->baseType)
    {
    case eBaseTypeTrigger:
        zTriggerSave((zTrigger *)b, s);
        break;
    case eBaseTypePlatform:
        zPlatform_Save((zPlatform *)b, s);
        break;
    case eBaseTypeCamera:
        zCamMarkerSave((zCamMarker *)b, s);
        break;
    case eBaseTypeStatic:
        zEntSimpleObj_Save((zEntSimpleObj *)b, s);
        break;
    case eBaseTypeMovePoint:
        ((xMovePoint *)b)->Save(s);
        break;
    case eBaseTypeTimer:
        xTimerSave((xTimer *)b, s);
        break;
    case eBaseTypePortal:
        zPortalSave((zPortal *)b, s);
        break;
    case eBaseTypeGroup:
        xGroupSave((xGroup *)b, s);
        break;
    case eBaseTypeCounter:
        xCounterSave((xCounter *)b, s);
        break;
    case eBaseTypeSurface:
        zSurfaceSave((xSurface *)b, s);
        break;
    case eBaseTypeScript:
        zScriptSave((zScript *)b, s);
        break;
    case eBaseTypeDispatcher:
        zDispatcher_Save((st_ZDISPATCH_DATA *)b, s);
        break;
    case eBaseTypeCond:
        zConditionalSave((_zConditional *)b, s);
        break;
    case eBaseTypeCameraTweak:
        zCameraTweak_Save((zCameraTweak *)b, s);
        break;
    case eBaseTypeTask:
        ((zTask *)b)->Save(s);
        break;
    case eBaseTypeDebrisPile:
        ((zDebrisPile *)b)->Save(s);
        break;
    case eBaseTypeFloatingCollectible:
        ((zFloatingCollectible *)b)->Save(s);
        break;
    case eBaseTypeReference:
        zReferenceSave((zReference *)b, s);
        break;
    default:
        break;
    }
}

// 0x801B5920, size 0x87C, line 3435
void zSceneSave(zScene *ent, bool forceSave)
{


    if (globals.sceneCur->num_global_persistant)
    {
        for (U32 i = 0; i < globals.sceneCur->num_global_persistant; i++)
        {
            globals.sceneCur->global_persistant[i]->baseFlags &= ~k_XBASE_IS_PERSISTENT;
        }
    }




    {

        xSerial xser;
        xSerial *s = &xser;


        DBG_Persist::AddTweaks();
        DBG_Persist::Reset();






        s->setClient(IDTAG('P', 'L', 'Y', 'E'));


        s->Write_b1(1);


        s->Write((U8)CURPLAYERS.size());



        for (S32 i = 0; i < CURPLAYERS.size(); i++)
        {
            CURPLAYERS[i]->Save(s);
        }



        ((void)0);










        s->setClient(IDTAG('C', 'N', 'T', 'R'));







        s->Write_b1(1);


        zGameExtras_Save(s);

        s->Write(offsetx);
        s->Write(offsety);








        s->setClient(IDTAG('M', 'I', 'S', 'H'));







        s->Write_b1(1);

        zMission::SaveAll(s);











        s->setClient(ent->sceneID);








        s->Write_b1(1);


        xSceneSave(ent, s);

        for (S32 i = 0; i < globals.sceneCur->num_base; i++)
        {
            xBase *b = globals.sceneCur->base[i];
            ((void)0);


            if (b)
            {



                if (b->baseFlags & k_XBASE_IS_PERSISTENT)
                {
                    DBG_Persist::IncTypeCount(s, b->baseType);




                    HelpSaveXBase(b, s);
                }
            }
        }










        s->setClient(IDTAG('G', 'L', 'B', 'L'));







        zCinematic_Save(s);
        zCameraFly_Save(s);
        s->Write(soundMod.masterVolumeMusic);
        s->Write(soundMod.masterVolumeSFX);
        s->Write(soundMod.masterVolumeCine);
        xRumble::Manager::Get().RumbleSave(s);





        s->Write((char)zViewportGetInvertCameraControlVertical(0));
        s->Write((char)zViewportGetInvertCameraControlHorizontal(0));
        s->Write((char)zScaleform::IsSplitHorizontal());
        S16 level = zSceneGetLevelIndex();

        s->Write(globals.gameTimer);
        if (level >= globals.maxLevelUnlocked)
        {
            globals.maxLevelUnlocked = level;
            zCheckpoint::Save(s);
        }
        else
        {
            s->Write(globals.curCheckPointUID);
        }
        s->Write(globals.maxLevelUnlocked);


        s->Write(globals.sceneCur->num_global_persistant);



        for (U32 i = 0; i < globals.sceneCur->num_global_persistant; i++)
        {
            xBase *b = globals.sceneCur->global_persistant[i];
            ((void)0);






            if (b)
            {
                DBG_Persist::IncTypeCount(s, b->baseType);




                HelpSaveXBase(b, s);
            }

        }


        s->setClient(IDTAG('A', 'C', 'H', 'I'));
        s->Write_b1(1);
        zAchievementsMgr::Award_Save(s);

    }






}

// expanded in zSceneLoad, debug size 0x590
inline void HelpLoadXBase(xBase *b, xSerial *s, bool load)
{
    if (load)
    {
        switch (b->baseType)
        {
        case eBaseTypeTrigger:
            zTriggerLoad((zTrigger *)b, s);
            break;
        case eBaseTypePlatform:
            zPlatform_Load((zPlatform *)b, s);
            break;
        case eBaseTypeCamera:
            zCamMarkerLoad((zCamMarker *)b, s);
            break;
        case eBaseTypeStatic:
            zEntSimpleObj_Load((zEntSimpleObj *)b, s);
            break;
        case eBaseTypeMovePoint:
            ((xMovePoint *)b)->Load(s);
            break;
        case eBaseTypeTimer:
            xTimerLoad((xTimer *)b, s);
            break;
        case eBaseTypePortal:
            zPortalLoad((zPortal *)b, s);
            break;
        case eBaseTypeGroup:
            xGroupLoad((xGroup *)b, s);
            break;
        case eBaseTypeCounter:
            xCounterLoad((xCounter *)b, s);
            break;
        case eBaseTypeSurface:
            zSurfaceLoad((xSurface *)b, s);
            break;
        case eBaseTypeScript:
            zScriptLoad((zScript *)b, s);
            break;
        case eBaseTypeDispatcher:
            zDispatcher_Load((st_ZDISPATCH_DATA *)b, s);
            break;
        case eBaseTypeCond:
            zConditionalLoad((_zConditional *)b, s);
            break;
        case eBaseTypeCameraTweak:
            zCameraTweak_Load((zCameraTweak *)b, s);
            break;
        case eBaseTypeTask:
            ((zTask *)b)->Load(s, false);
            break;
        case eBaseTypeDebrisPile:
            ((zDebrisPile *)b)->Load(s, false);
            break;
        case eBaseTypeFloatingCollectible:
            ((zFloatingCollectible *)b)->Load(s);
            break;
        case eBaseTypeReference:
            zReferenceLoad((zReference *)b, s);
            break;
        default:
            break;
        }
    }
    else
    {
        // the data are only read over
        switch (b->baseType)
        {
        case eBaseTypeTrigger:
        case eBaseTypePlatform:
        case eBaseTypeStatic:
            zEntLoad(NULL, s);
            break;
        case eBaseTypeCamera:
        case eBaseTypeMovePoint:
        case eBaseTypePortal:
        case eBaseTypeGroup:
        case eBaseTypeSurface:
        case eBaseTypeScript:
        case eBaseTypeDispatcher:
        case eBaseTypeCond:
        case eBaseTypeCameraTweak:
            xBaseLoad(NULL, s);
            break;
        case eBaseTypeTimer:
            xTimerLoad(NULL, s);
            break;
        case eBaseTypeCounter:
            xCounterLoad(NULL, s);
            break;
        case eBaseTypeTask:
            ((zTask *)b)->Load(s, true);
            break;
        case eBaseTypeDebrisPile:
            ((zDebrisPile *)b)->Load(s, true);
            break;
        case eBaseTypeReference:
            zReferenceLoad(NULL, s);
            break;
        case eBaseTypeFloatingCollectible:
            ((zFloatingCollectible *)b)->Load(s);
            break;
        default:
            break;
        }
    }
}

// 0x801B61B0, size 0xFE0, line 3671
void zSceneLoad(zScene *ent, bool forceLoad)
{

    if (globals.sceneCur->num_global_persistant)
    {
        for (U32 i = 0; i < globals.sceneCur->num_global_persistant; i++)
        {
            globals.sceneCur->global_persistant[i]->baseFlags &= ~k_XBASE_IS_PERSISTENT;
        }

    } xSerial xser;
    xSerial *s = &xser;




    s->setClient(IDTAG('P', 'L', 'Y', 'E'));






    ((void)0);








    S32 sceneExist = 0;
    s->Read_b1(&sceneExist);
    if (sceneExist)
    {
        U8 playerCount;
        s->Read(&playerCount);

        if (playerCount > CURPLAYERS.size()) playerCount = CURPLAYERS.size();



        for (S32 i = 0; i < playerCount; i++)
        {
            CURPLAYERS[i]->Load(s);
        }








    }
    s->setClient(IDTAG('C', 'N', 'T', 'R'));







    sceneExist = 0;
    s->Read_b1(&sceneExist);

    if (sceneExist)
    {

        zGameExtras_Load(s);
    }






    if (globals.autoSaveFeature)
    {
        s->Read(&offsetx);
        s->Read(&offsety);
    }

    oldOffsetx = offsetx;
    oldOffsety = offsety;








    s->setClient(IDTAG('M', 'I', 'S', 'H'));







    sceneExist = 0;
    s->Read_b1(&sceneExist);

    if (sceneExist)
    {
        zMission::LoadAll(s);
    }









    s->setClient(ent->sceneID);







    sceneExist = 0;
    s->Read_b1(&sceneExist);

    if (sceneExist)
    {

        xSceneLoad(ent, s);


        for (U16 i = 0; i < globals.sceneCur->num_base; i++)
        {
            xBase *b = globals.sceneCur->base[i];
            ((void)0);


            if (b->baseFlags & k_XBASE_IS_PERSISTENT)
            {
                DBG_Persist::IncTypeCount(s, b->baseType);


                HelpLoadXBase(b, s, globals.loadSavedCheckpoint);

            }
        }










    }
    s->setClient(IDTAG('G', 'L', 'B', 'L'));







    zCinematic_Load(s);
    zCameraFly_Load(s);

    F32 musicVolume, sfxVolume, cineVolume;
    zSoundModule *sMod = &soundMod;
    s->Read(&musicVolume);
    s->Read(&sfxVolume);
    s->Read(&cineVolume);

    if (g_saveData.lastRequestSucceeded)
    {
        sMod->SetMasterVolumeMusic(musicVolume);
        sMod->SetMasterVolumeSFX(sfxVolume);
        sMod->SetMasterVolumeCine(cineVolume);
    }
    else
    {
        sMod->SetMasterVolumeMusic(1.0f);
        sMod->SetMasterVolumeSFX(1.0f);
        sMod->SetMasterVolumeCine(1.0f);
    }

    xRumble::Manager::Get().RumbleLoad(s);

    if (!g_saveData.lastRequestSucceeded)
        xRumble::Manager::Get().EnableRumbling(globals.playerPort, true);











    bool inverted;
    bool splitHorizontal;
    s->Read((char *)&inverted);
    zViewportSetInvertCameraControlVertical(-1, inverted);
    s->Read((char *)&inverted);
    zViewportSetInvertCameraControlHorizontal(-1, inverted);
    s->Read((char *)&splitHorizontal);
    zScaleform::SetSplitHorizontal(splitHorizontal);
    if (!g_saveData.lastRequestSucceeded)
    {
        zViewportSetInvertCameraControlVertical(-1, iGetYInverted(0));
        zViewportSetInvertCameraControlHorizontal(-1, true);
        zScaleform::SetSplitHorizontal(true);
    }

    s->Read(&globals.gameTimer);
    if (!g_saveData.lastRequestSucceeded)
    {
        globals.gameTimer = 0;
    }

    s->Read(&globals.curCheckPointUID);
    s->Read(&globals.maxLevelUnlocked);

    if (globals.sceneCur->sceneID == IDTAG("MNUS"[0], "MNUS"[1], "MNUS"[2], "MNUS"[3]) && !g_saveData.lastRequestSucceeded)
    {
        globals.curCheckPointUID = 0;
        globals.maxLevelUnlocked = 0;
    }



    U32 count = 0;
    s->Read(&count);






    if (count)
    {

        for (U16 i = 0; i < globals.sceneCur->num_global_persistant; i++)
        {
            xBase *b = globals.sceneCur->global_persistant[i];
            ((void)0);











            HelpLoadXBase(b, s, true);


        }
    }

    s->setClient(IDTAG('A', 'C', 'H', 'I'));
    sceneExist = 0;
    s->Read_b1(&sceneExist);
    if (sceneExist)
        zAchievementsMgr::Award_Load(s);








    zSoundWrappersUpdatePaused(false);

}

// 0x801B71A0, size 0x48, line 3959
void zSaveReset()
{











    globals.resettingSave = true;
    xSerialWipeMainBuffer();
    zSaveLoadEventCB(NULL, NULL, eEventSaveLoad_Request_Reset, NULL);
}

// 0x801B71F0, size 0x5F4, line 4005
void zSceneReset()
{







    gInSceneResetOrInit = true;





    zScene *s = globals.sceneCur;



    zFXScriptSpawnPtMgr::Reset();



    xDecal::reset();

    zParticleReset();
    zObjectReset();
    xParticleBatchReset();

    zFXRibbonPool_SceneReset();
    xModelBlur::reset_all();
    zShrapnel_Reset();
    zCameraTweakGlobal_Reset();
    zCamMarkerReset();

    zMission::OnChangeInMissionConditions();
    LightKitSceneReset();

    gBombManager.SceneReset();






    zEntEventAll(NULL, 0, eEventRoomEnd, NULL);


    zEntEventAll(NULL, 0, eEventSceneEnd, NULL);


    if (!globals.clearXSerializer)
        zSceneSave(s, false);

    xRumble::Manager::Get().Reset();


    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        zPlayerReset(CURPLAYERS[i]);
    }











    zViewportReset();


    for (S32 i = 0; i < s->num_base; i++)
    {
        if (s->base[i])
        {
            switch (s->base[i]->baseType)
            {
            default:
                zEntEvent(NULL, 0, s->base[i], eEventReset, NULL, FE_YES);
                break;
            case 0x49820000: // sounds

                ((zSoundFX *)s->base[i])->Reset();
                break;
            case eBaseTypeGroup:
                break;


            case eBaseTypeCounter:
                xCounterReset(s->base[i]);
                break;

            case eBaseTypeFloatingCollectible:
                ((zFloatingCollectible *)s->base[i])->Reset();
                break;

            case eBaseTypePlatform:
                zPlatform_Reset((zPlatform *)s->base[i], globals.sceneCur);
                break;
            case eBaseTypePlayer:

                break;

            }
        }
    }



    zPlayerLocationPlatformConnector::ResetAll();

    zInteraction_SceneReset(globals.sceneCur);
    zCheatReset();


    zOneLinerSystemReset();


    xOneLiner::SceneReset();


    zModule::Mgr_SceneReset();


    if (!globals.clearXSerializer) {
        globals.loadSavedCheckpoint = true;
        zSceneLoad(globals.sceneCur, false);
    }



    xSerialTraverse(zSceneSetup_serialTraverseCB);









    xUpdateCull_Reset(globals.updateMgr);
    xUpdateCull_Update(globals.updateMgr, 100);





    zSoundAsset_Restart();

    zSoundModule::SoundCategorySetPause("master", false);




    zEntEventAll(NULL, 0, eEventSceneBegin, NULL);


    zEntEventAll(NULL, 0, eEventRoomBegin, NULL);


    zEntEventAll(NULL, 0, eEventSceneReset, NULL);





    xUpdateCull_Update(globals.updateMgr, 100);



    zGameExtras_SceneReset();


    xEntLoadCheckPoint();
    gInSceneResetOrInit = false;
    zCheckpoint::SceneReset(s);
    zJSPExtraData::ShowAllAssociatedGroups(false);
    zViewportSceneSetup();











    xRumble::Manager::Get().StopRumbling();
    for (S32 i = 0; i < 4; i++) {
        xRumble::Manager::Get().ClearRumbling(i);
    }
    numResets++;

}

// 0x801B77F0, size 0x110, line 4219
void zSceneStoreCheckPoint(U64 initialCameraID)
{
    zPlayerCheckPoint checkPoints[4];


    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        xVec3Copy(&checkPoints[i].position, &CURPLAYERS[i]->frame->mat.pos);
        checkPoints[i].rotation = xatan2(CURPLAYERS[i]->frame->mat.at.x, CURPLAYERS[i]->frame->mat.at.z);
    }
    zSceneStoreCheckPoint(checkPoints, initialCameraID);
}

// 0x801B7900, size 0x9C, line 4232
void zSceneStoreCheckPoint(zPlayerCheckPoint *checkPoints, U64 initialCameraID)
{

    zPlayer_StoreCheckPoint(checkPoints, initialCameraID);


    xEntStoreCheckPoint();
}

// 0x801B79A0, size 0x10, line 4241
static void ActivateCB(xBase *base)
{
    base->baseFlags &= (U8)~k_XBASE_IS_UPDATE_CULLED;






}

// 0x801B79B0, size 0x90, line 4251
static void DeactivateCB(xBase *base)
{
    base->baseFlags |= k_XBASE_IS_UPDATE_CULLED;







    if (base->baseType == eBaseTypePlatform || base->baseType == eBaseTypeBoulder || base->baseType == eBaseTypeNPC || base->baseType == eBaseTypeSpringboard || base->baseType == eBaseTypeCarryableObject)
    {


        if (((xEnt *)base)->pRigidBody)
        {


            xHavok_UpdateRigidBodyMotion(((xEnt *)base)->pRigidBody, hkVector4(), hkQuaternion(), 0.0f);
        }
    }
}

// 0x801B7A40, size 0xC4, line 4274
void zSceneSettings_Init()
{
    S32 numDynAsset = xSTAssetCountByTypeMask(0x49810000, 0xFFFF0000);

    for (S32 i = 0; i < numDynAsset; i++)
    {
        U32 asset_size;
        xDynAsset *asset = (xDynAsset *)xSTFindAssetByTypeMask(0x49810000, 0xFFFF0000, i, &asset_size);
        if (asset->type == HASH_Scene)
        {
            zSceneParameters *sp = (zSceneParameters *)asset;





            Graphics::GlobalHDRSettings.Enable = sp->HDREnable;
            Graphics::GlobalHDRSettings.Threshold = sp->HDRThreshold;
            Graphics::GlobalHDRSettings.BloomScale = sp->HDRBloomScale;
            Graphics::GlobalHDRSettings.BloomSize = sp->HDRBloomSize;
            Graphics::GlobalHDRSettings.BloomBrightness = sp->HDRBloomBrightness;
            Graphics::GlobalHDRSettings.StarScale = sp->HDRStarScale;
            Graphics::GlobalHDRSettings.BlurScale = sp->HDRBlurScale;



        }
    }


}

// size 0x1230
// 0x801B7B10, size 0x1230, line 4315
void zSceneSetup()
{






    gInSceneSetup = true;

    zScene *s = globals.sceneCur;


    zSceneSettings_Init();

    globals.tortureChamberMgr->SceneSetup();

    xUIDMgrSceneInit();


    xSceneSetup(s);

    xScreenFade::SceneInit();



    xModelInstStaticAlloc = TRUE;



    zCheatReset();

    zUIMgrInit(s);


    if (globals.dumpCutscene)
    {
        zEntEvent(HASH__LOSE_CHANCE_LOWER_BOX, eEventInvisible, NULL);
        zEntEvent(HASH__LOSE_CHANCE_UPPER_BOX, eEventInvisible, NULL);
    }



    s->gravity = globals.settings.Gravity;
    s->drag = 0.08f;
    s->flags = 5;







    zModule::Mgr_ScenePostInit();

    gTriggerEntityMgr.SceneSetup();






    xSceneMovePointSetup(s);

    zSceneSetupTriggers();

    soundMod.SceneSetup();
    zSoundsNamed::SceneSetup();
    zSoundFX_SceneSetup();
    zCarryableObject::SetupFX();





    for (S32 i = 0; i < s->num_base; i++)
    {
        xBase *b = s->base[i];
        if (b)
        {
            switch (b->baseType)
            {
            case eBaseTypeLever:
                ((zLever *)b)->Setup();
                break;

            case eBaseTypePlatform:
                zPlatform_Reset((zPlatform *)b, s);
                zPlatform_Setup((zPlatform *)b, s);
                break;







            case eBaseTypeStatic: zEntSimpleObj_Setup((zEntSimpleObj *)b);
                break;


            case eBaseTypeDispatcher: zDispatcher_InitDep((st_ZDISPATCH_DATA *)b, s);
                break;





            case eBaseTypeGroup:
                xGroupSetup((xGroup *)b);
                break;

            case eBaseTypeCameraFly: ((zCameraFly *)b)->Setup();
                break;

            case eBaseTypeBoulder:
                xEntBoulder_Setup((xEntBoulder *)b);
                break;





            case eBaseTypeTriggerEnt:
                ((zTriggerEntity *)b)->Setup();
                break;

            case eBaseTypeSFX:
                ((zSoundFX *)b)->Setup();
                break;











            case eBaseTypeCarryableObject:
            {
                if (zCarryableBombUseProperty::Is(((zCarryableObject *)b)->property))
                    ((zBombObject *)b)->Setup();
                else if (zCarryableGlideUseProperty::Is(((zCarryableObject *)b)->property))
                    ((zGlideObject *)b)->Setup();
                else
                    ((zCarryableObject *)b)->Setup();


                break;
            }






            case eBaseTypeMission:
                ((zMission *)b)->Setup();
                break;

            case eBaseTypeTask: ((zTask *)b)->Setup();
                break;

            case eBaseTypeDirection:
                ((zDirection *)b)->Setup();
                break;

            case eBaseTypePointJump:
                ((zContextObjectPointJump *)b)->Setup();
                break;

            case eBaseTypePipe:
                ((zContextObjectPipe *)b)->Setup();
                break;

            case eBaseTypeEventSpy:
                ((zEventSpy *)b)->Setup();
                break;

            case eBaseTypeUIGroup:
                zUIGroupSetup((zUIGroup *)b);
                break;

            case eBaseTypePolygonalVolume: ((zPolygonalVolume *)b)->Setup();
                break;

            case eBaseTypeGust: ((zGust *)b)->Setup();
                break;

            case eBaseTypeMissionBeacon: ((zMissionBeacon *)b)->Setup();
                break;

            case eBaseTypeDebrisPile: ((zDebrisPile *)b)->Setup();
                break;





            case eBaseTypeBreakawayPlatform:
                ((zBreakawayPlatform *)b)->Setup();
                break;

            case eBaseTypeCinematicPlayer: ((zCinematic *)b)->Setup();
                break;

            case eBaseTypePOWGroup: ((zPOWGroup *)b)->Setup();
                break;

            case eBaseTypeExplosiveObject: ((zExplosiveObject *)b)->Setup();
                break;

            case eBaseTypeCatapult: ((zCatapult *)b)->Setup();
                break;

            case eBaseTypeScaleformPlayer: ((zScaleform *)b)->Setup();
                break;
            default:
                break;
            }
        }











    }

    zMission::SetupAll();
    zContextObjectManager::Setup();

    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        CURPLAYERS[i]->SceneSetup();
    }





    zFXScriptSpawnPt::SetupAll();

    S32 type_idx = GetAssetTypeIndex(eBaseTypeFloatingCollectible);

    zFloatingCollectible *baseCollectible = (zFloatingCollectible *)s->baseList[type_idx];
    for (S32 i = 0; i < s->baseCount[type_idx]; i++)
    {

        baseCollectible->Setup();
        baseCollectible++;
    }











    zParticleSetup();
    zObjectSetup();


    if (!globals.clearXSerializer)
        zSceneLoad(globals.sceneCur, false);





    xSerialTraverse(zSceneSetup_serialTraverseCB);









    enableScreenAdj = 0;


    zModule::Mgr_SceneSetup();


    zOneLinerSystemSetup();






    S32 max_drivensort_iters = 256;
    U32 driven_swapped;
    do
    {
        U32 i, j;
        driven_swapped = 0;
        for (i = 0; i < s->num_update_base; i++)
        {
            xEnt *bdriven = (xEnt *)s->update_base[i];
            if (xBaseIsEntity(bdriven) && bdriven->driver)
            {

                for (j = i + 1; j < s->num_update_base; j++)
                {
                    if (bdriven->driver == s->update_base[j])
                    {

                        xBase *btmp = s->update_base[i];
                        s->update_base[i] = s->update_base[j];
                        s->update_base[j] = btmp;
                        driven_swapped = 1;
                    }
                }
            }
        }




        max_drivensort_iters--;
        ((void)0);
        if (!max_drivensort_iters)
        {
            break;
        }

    } while (driven_swapped);

    trigTypeIndex = GetAssetTypeIndex(eBaseTypeTrigger);
    simpObjTypeIndex = GetAssetTypeIndex(eBaseTypeStatic);





    zEntSimpleObj_MgrInit((zEntSimpleObj **)&s->actEnts[s->baseCount[trigTypeIndex]], s->baseCount[simpObjTypeIndex]);



    {

        xEnt **entList = &s->actEnts[s->baseCount[trigTypeIndex]];

        S32 entCount = s->numActEnts - s->baseCount[trigTypeIndex];











        S32 i, j;
        U32 k, numPrimeMovers = 0, numDriven = 0;
        for (i = 0; i < s->num_base; i++)
        {
            if (s->base[i] && xBaseIsEntity(s->base[i]))
            {

                xEnt *ent = (xEnt *)s->base[i]; ent->isCulled = 0;
            }
        }

        for (i = 0; i < s->num_base; i++)
        {
            if (s->base[i] && xBaseIsEntity(s->base[i]))
            {   xEnt *ent = (xEnt *)s->base[i];

                if (ent->driver)
                {
                    if (!ent->isCulled)

                    {   ent->isCulled = k_ZSCENE_DRIVEN;
                        numDriven++;
                    }

                    while (ent->driver)
                    {
                        ent = ent->driver;










                    } if (!ent->isCulled)
                    {
                        ent->isCulled = k_ZSCENE_PRIME_MOVER; numPrimeMovers++;
                    }
                }
            }

        }





        U32 numGroups = 0; for (i = 0; i < s->num_base; i++)
        {
            if (s->base[i] && s->base[i]->baseType == eBaseTypeGroup)
            {

                xGroup *grp = (xGroup *)s->base[i]; if (grp->linkArray && grp->linkArray->EventLinksArray.size())
                {
                    for (U32 j = 0; j < grp->linkArray->EventLinksArray.size(); j++)
                    {

                        Sext::LinkAssetBaseNew &link = grp->linkArray->EventLinksArray[j]; if (!link.disabled)
                        {
                            if (link.srcEvent.type == eEventSceneBegin && link.dstEvent.type == eEventGroupUpdateTogether)
                            {



                                numGroups++;



                                U32 gcnt = xGroupGetCount(grp); for (k = 0; k < gcnt; k++)
                                {


                                    xBase *gbase = xGroupGetItemPtr(grp, k); if (gbase && xBaseIsEntity(gbase))
                                    {

                                        xEnt *gent = (xEnt *)gbase; if (gent->isCulled)
                                        {


                                            if (gent->isCulled == k_ZSCENE_PRIME_MOVER) numPrimeMovers--;



                                            if (gent->isCulled != k_ZSCENE_PRIME_MOVER) numDriven--;

                                            gent->isCulled = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }




        xGroup *driveGroupList = NULL; if (numPrimeMovers)
        {
            U32 currMover = 0;
            U32 allocsize = numPrimeMovers * sizeof(xGroup) + numPrimeMovers * sizeof(Sext::xGroupAsset) + (numPrimeMovers + numDriven) * sizeof(xBase *);




            driveGroupList = (xGroup *)mallocWrapper(allocsize, eMemMgrTag_EntityMisc);
            memset(driveGroupList, 0, allocsize);
            Sext::xGroupAsset *grpAssetList = (Sext::xGroupAsset *)&driveGroupList[numPrimeMovers]; xBase **grpBaseList = (xBase **)&grpAssetList[numPrimeMovers];

            for (U32 i = 0; i < numPrimeMovers; i++)
            {


                driveGroupList[i].baseType = eBaseTypeGroup; driveGroupList[i].asset = &grpAssetList[i]; driveGroupList[i].flg_group |= 1;
            }
            for (S32 i = 0; i < s->num_base; i++)
            {
                if (s->base[i] && xBaseIsEntity(s->base[i]))
                {

                    xEnt *ent = (xEnt *)s->base[i]; if (ent->isCulled == k_ZSCENE_PRIME_MOVER)
                    {

                        Sext::xGroupAsset *gasset = driveGroupList[currMover].asset;



                        driveGroupList[currMover].item = grpBaseList; *grpBaseList = ent; grpBaseList++; gasset->itemCount++;


                        for (j = 0; j < s->num_base; j++)
                        {
                            if (s->base[j] && xBaseIsEntity(s->base[j]))
                            {

                                xEnt *other = (xEnt *)s->base[j]; if (other->isCulled == k_ZSCENE_DRIVEN)
                                {
                                    while (other->driver)
                                    {

                                        other = other->driver;
                                    } if (ent == other)
                                    {



                                        *grpBaseList = s->base[j]; grpBaseList++; gasset->itemCount++;
                                    }
                                }
                            }
                        }
                        if (gasset->itemCount > 1)
                        {


                            numGroups++;
                        }
                        currMover++;
                    }
                }


            }
        }





        xGroup **tempGrpList = NULL; if (numGroups)
        {
            tempGrpList = (xGroup **)mallocWrapper(numGroups * sizeof(xGroup *), eMemMgrTag_EntityMisc); xGroup **tempGrpCurr = tempGrpList;


            for (i = 0; i < s->num_base; i++)
            {
                if (s->base[i] && s->base[i]->baseType == eBaseTypeGroup)
                {

                    xGroup *grp = (xGroup *)s->base[i]; if (grp->linkArray && grp->linkArray->EventLinksArray.size())
                    {
                        for (U32 j = 0; j < grp->linkArray->EventLinksArray.size(); j++)
                        {

                            Sext::LinkAssetBaseNew &link = grp->linkArray->EventLinksArray[j]; if (link.srcEvent.type == eEventSceneBegin && link.dstEvent.type == eEventGroupUpdateTogether)
                            {




                                *tempGrpCurr = grp; tempGrpCurr++;
                            }
                        }
                    }
                }
            }

            for (U32 i = 0; i < numPrimeMovers; i++)
            {

                if (driveGroupList[i].asset->itemCount > 1)
                {

                    *tempGrpCurr = &driveGroupList[i]; tempGrpCurr++;
                }
            }
        }


        globals.updateMgr = xUpdateCull_Init((void **)entList, entCount, tempGrpList, numGroups);
        globals.updateMgr->activateCB = (void (*)(void *))ActivateCB;
        globals.updateMgr->deactivateCB = (void (*)(void *))DeactivateCB;




        FloatAndVoid defaultDist; defaultDist.f = 4900.0f; for (i = 0; i < entCount; i++)
        {

            xUpdateCull_SetCB(globals.updateMgr, entList[i], xUpdateCull_DistanceSquaredCB, defaultDist.v);

        }


        if (tempGrpList)
        {
            freeWrapper(tempGrpList);

        } if (driveGroupList)
        {
            freeWrapper(driveGroupList);
        }


        for (i = 0; i < s->num_base; i++)
        {
            if (s->base[i] && xBaseIsEntity(s->base[i]))
            {

                xEnt *ent = (xEnt *)s->base[i]; ent->isCulled = 0;
            }
        }
    }



    zModule::Mgr_ScenePostSetup();











    xModelInstStaticAlloc = FALSE;


    zUIMgrEnableHDR(false);

    zCheckpoint::SceneReset(s);



    gInSceneSetup = false;
}

// 0x801B8D40, size 0x120, line 5016
int zSceneSetup_serialTraverseCB(U32 clientID, xSerial *xser)
{
    char uiName[16];
    S32 val = 0;

    xser->Read_b1(&val);
    if (!val)
    {
        return 1;
    }




    sprintf(uiName, "%s", xUtil_idtag2string(clientID, 0));
    uiName[1] = ' ';

    strcat(uiName, " VISITED");


    xBase *UIptr = zSceneFindObject(xUIDMgrFindUID(xStrHash(uiName)));


    if (UIptr)
    {
        UIptr->baseFlags |= k_XBASE_IS_ENABLED;
    }


    return 1;

}

// 0x801B8E60, size 0x18D0, line 5067
void zSceneUpdate(F32 elapsedSec)
{

    if (0.0f == elapsedSec) return;





    if (globals.clearXSerializer)
    {
        xCounter *x_mnus_start_counter = (xCounter *)zSceneFindObject(0x390001A0);


        if (globals.sceneCur->sceneID != IDTAG('M', 'N', 'U', 'S') && !globals.sceneCur->pendingPortal.IsPending())
            x_mnus_start_counter->count = 0;

        globals.clearXSerializer = false;
    }





    S32 i;

    S32 isPaused = zGameIsPaused();

    gSceneUpdateTime = elapsedSec;

    zScene_SetMinVSync();




    for (i = 0; i < CURPLAYERS.size(); i++)
    {
        CURPLAYERS[i]->SetEnemyIsNear(false);
    }
    zCombatSystemFrameStart();

    xOneLiner::UpdateSounds();











    F32 apadx = 0.0f;
    F32 apady = 0.0f;


    if (enableScreenAdj)
    {
        for (S32 i = 0; i < NUM_PADS; i++)
        {
            if (xTRCPadIsPort(i, TRC_PadActive))
            {
                if (zPlayerInputNS::GetPadAtGamePort(i)->Pressed(zPlayerInputNS::ACTION_MISC_C, false, true))
                {
                    offsetx = oldOffsetx;
                    offsety = oldOffsety;
                }

                if (zPlayerInputNS::GetPadAtGamePort(i)->Pressed(zPlayerInputNS::ACTION_MISC_B, false, true))
                {
                    offsetx = 0.0f;
                    offsety = 0.0f;
                }

                if (zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).x > 45.0f)
                {
                    apadx = zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).x - 45.0f;
                    apadx = apadx > 90.0f ? 90.0f : apadx;
                }
                if (zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).x < -45.0f)
                {
                    apadx = 45.0f + zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).x;
                    apadx = apadx < -90.0f ? -90.0f : apadx;
                }
                if (zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).y > 45.0f)
                {
                    apady = zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).y - 45.0f;
                    apady = apady > 90.0f ? 90.0f : apady;
                }
                if (zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).y < -45.0f)
                {
                    apady = 45.0f + zPlayerInputNS::GetPadAtGamePort(i)->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).y;
                    apady = apady < -90.0f ? -90.0f : apady;
                }

                if (zPlayerInputNS::GetPadAtGamePort(i)->On(zPlayerInputNS::ACTION_MISC_UP, false, true))
                {
                    offsety -= 0.001f;
                }
                if (zPlayerInputNS::GetPadAtGamePort(i)->On(zPlayerInputNS::ACTION_MISC_DOWN, false, true))
                {
                    offsety += 0.001f;
                }
                if (zPlayerInputNS::GetPadAtGamePort(i)->On(zPlayerInputNS::ACTION_MISC_LEFT, false, true))
                {
                    offsetx -= 0.001f;
                }
                if (zPlayerInputNS::GetPadAtGamePort(i)->On(zPlayerInputNS::ACTION_MISC_RIGHT, false, true))
                {
                    offsetx += 0.001f;
                }

                offsetx += 0.00006f * apadx;
                offsety += 0.00006f * apady;


                if (offsetx > 0.2f)
                {
                    offsetx = 0.2f;
                }

                if (offsetx < -0.2f)

                    offsetx = -0.2f;


                if (offsety > 0.2f)

                    offsety = 0.2f;


                if (offsety < -0.2f)

                    offsety = -0.2f;

            }
        }
    }


    if (globals.runningCinematic && globals.skippableCutscenes)
    {
        for (S32 ii = 0; ii < NUM_PADS; ii++)
        {
            if (xTRCPadIsPort(ii, TRC_PadActive))
            {
                if (zPlayerInputNS::GetPadAtGamePort(ii)->Pressed(zPlayerInputNS::ACTION_MISC_A, false, true))
                {
                    zEntEvent(globals.runningCinematic, eEventStop);
                    break;
                }
            }
        }
    }

    if (globals.runningCameraFly && globals.skippableCutscenes)
    {
        for (S32 ii = 0; ii < NUM_PADS; ii++)
        {
            if (xTRCPadIsPort(ii, TRC_PadActive))
            {
                if (zPlayerInputNS::GetPadAtGamePort(ii)->Pressed(zPlayerInputNS::ACTION_MISC_A, false, true))
                {
                    zEntEvent(globals.runningCameraFly, eEventStop);
                    break;
                }
            }
        }
    }


    zScene *pScene = globals.sceneCur;
    ((void)0);
    xBase **ppBaseObjs = pScene->update_base;











    ztextbox::update_all(*pScene, elapsedSec);
    zUIMgrUpdate(elapsedSec);

    if (globals.runningCinematic)
        globals.runningCinematic->Timestep(elapsedSec);
    if (globals.runningCameraFly)
        globals.runningCameraFly->Timestep(elapsedSec);

    if (!isPaused)
    {
        zCheatUpdate(elapsedSec);

        zInteraction_Update(elapsedSec);



        zGustUpdate(elapsedSec);

        zDebrisPileUpdate(elapsedSec);

        gOneLinerSystem.Update(elapsedSec);
    }
    else
    {
        zCombo_Paused();
    }

    if (!isPaused || globals.runningCinematic)
        zFloatingCollectibleUpdate(elapsedSec);






    xUpdateCull_Update(globals.updateMgr, sSuddenMove ? 100 : 5);


    bool updateFXSystems = !isPaused;

    if (globals.runningCinematic) updateFXSystems = true;

    for (i = 0; i < (S32)pScene->num_update_base; i++)
    {

        xBase *bob = ppBaseObjs[i];
        ((void)0);









        if (xBaseIsEntity(bob) && ((xEnt *)bob)->pRigidBody)
        {

            xHavok_UpdateRigidBodyMotion(((xEnt *)bob)->pRigidBody, ((xEnt *)bob)->pRigidBody->getPosition(), ((xEnt *)bob)->pRigidBody->getRotation(), 0.0f);
        }

        switch (bob->baseType)
        {
        case eBaseTypeNPC:
        case eBaseTypePlatform:
        case eBaseTypeTrigger:
        case eBaseTypeBoulder:
        case eBaseTypeBSP:
        case eBaseTypeSpringboard:
        case eBaseTypeCarryableObject:
        case eBaseTypePushableObject:


            if (((xEnt *)bob)->update && !isPaused)
                ((void (*)(xEnt *, xScene *, F32))((xEnt *)bob)->update)((xEnt *)bob, pScene, elapsedSec);
            break;


        case eBaseTypePointJump:
            if (!isPaused)
                ((zContextObjectPointJump *)bob)->update();
            break;



        case eBaseTypeTimer:
            if (!isPaused || ((xTimer *)bob)->runsInPause)
            {
                xTimerUpdate(bob, pScene, elapsedSec);
            }

            break;
        case eBaseTypeScript:
        {

            bool runIt = false;
            if (!isPaused && !globals.runningCameraFly)
                runIt = true;
            else
            {
                if (!globals.runningCinematic && !globals.runningCameraFly)
                    if (((zScript *)bob)->runWhenPaused) runIt = true;
                if (globals.runningCinematic || globals.runningCameraFly)
                    if (((zScript *)bob)->runInCinematic) runIt = true;
            }

            if (runIt)
                zScriptUpdate(bob, pScene, elapsedSec);
            break;
        }
        case eBaseTypeFXScriptSpawnPtAsset:
            if (updateFXSystems)
            {
                zFXScriptSpawnPt::UpdateProxy(bob, pScene, elapsedSec);
            }
            break;






        case eBaseTypeSurface:
            if (!isPaused || ((xSurface *)bob)->type == 1)
                zSurfaceUpdate(bob, pScene, elapsedSec);
            break;

        case eBaseTypeFunctionGenerator:
            if (!isPaused)
            {

                ((xFunctionGenerator *)bob)->Update(elapsedSec);
            }
            break;

        case eBaseTypeMissionBeacon:
            if (!isPaused)
            {
                ((zMissionBeacon *)bob)->Update(elapsedSec);
            }
            break;


        case eBaseTypeUIGroup:
            zUIGroupUpdate(bob, pScene, elapsedSec);
            break;

        case eBaseTypeBreakawayPlatform:
            if (!isPaused)
            {
                ((zBreakawayPlatform *)bob)->Update(elapsedSec);
            }
            break;

        case eBaseTypePOWGroup:
            if (!isPaused)
            {
                ((zPOWGroup *)bob)->Update(elapsedSec);
            }
            break;

        case eBaseTypeTriggerPhantom:
            if (!isPaused)
            {
                ((TriggerPhantom *)bob)->Update(elapsedSec);
            }
            break;
        case eBaseTypeExplosiveObject:
            if (!isPaused)
            {
                ((zExplosiveObject *)bob)->Update(pScene, elapsedSec);
            }
            break;
        case eBaseTypeCatapult:
            if (!isPaused)
            {
                ((zCatapult *)bob)->Update(elapsedSec);
            }
            break;
        case eBaseTypeProjectileSpawner:
            if (!isPaused)
            {
                ((zProjectileSpawner *)bob)->Update(elapsedSec);
            }
            break;
        case eBaseTypeLever:
            if (!isPaused)
            {
                ((zLever *)bob)->Update(elapsedSec);
            }
            break;
        case eBaseTypeUIFlashOnScreenText:
            if (!isPaused)
            {
                ((zUIFlashOnScreenText *)bob)->Update(elapsedSec);
            }
            break;
        }











    }





    zModule::Mgr_Timestep(elapsedSec);

    if (!isPaused)
    {






        gTriggerEntityMgr.SceneUpdate();
    }











    if (!isPaused)
    {

        zEntSimpleObj_MgrCustomUpdate(pScene, elapsedSec);
    }










    if (!isPaused || globals.runningCinematic)
    {




        xScreenFade::update_all(elapsedSec);
    }


    if (!isPaused)
    {
        xLightUpdateAll(elapsedSec);











        timehandler_mgr.update(elapsedSec);



        zButtonMasherController::UpdateAll(elapsedSec);









        if (pScene->pendingPortal.IsPending() && !g_saveData.curRequest)
        {
            if (SCENE_ID_MNU_START == pScene->pendingPortal.GetSceneID())
            {








                zGameStateSwitch(eGameState_Exit);
            }
            else
            {
                zGameStateSwitch(eGameState_SceneSwitch);
            }
        }
    }




    if (!isPaused || globals.runningCinematic)
    {
        zShrapnel_Update(elapsedSec);
        zParticleUpdate(elapsedSec);
        zObjectUpdate(elapsedSec);
        xDecal::update(elapsedSec);
        xDecalUpdate(elapsedSec);
        xFXUpdate(elapsedSec);
    }
    else
    {
        xDecal::render_all();
    }


    zLocators_Update(elapsedSec);



    xScreenFade::render_all();











}

static IDBasePair *scobj_idbps;
static S32 scobj_size = -1;
static S32 nidbps = -1;

static void zSceneObjHashtableInit(S32 nobj)
{
    ((void)0);
    scobj_idbps = (IDBasePair *)xMemAlloc(Memory::GlobalHeap, nobj * sizeof(IDBasePair), 0, eMemMgrTag_Scene);
    ((void)0);
    memset(scobj_idbps, 0, nobj * sizeof(IDBasePair));
    scobj_size = nobj;
    nidbps = 0;
}

static void zSceneObjHashtableExit()
{
    ((void)0);
    ((void)0);

    scobj_idbps = NULL;
    scobj_size = -1;
    nidbps = -1;
}

static S32 zSceneObjHashtableUsage()
{
    return nidbps;
}

// 0x801BA730, size 0x68, line 5875
void zSceneObjHashtableAdd(U64 id, xBase *base)
{
    ((void)0);



    S32 k = id & (scobj_size - 1);

    S32 chkd = 0;
    while (chkd < scobj_size)
    {
        IDBasePair *idbp = &scobj_idbps[k];
        if (!idbp->base)
        {

            idbp->base = base;
            nidbps++;
            return;
        }

        k++;


        if (k == scobj_size) k = 0;
        chkd++;
    }

    ((void)0);

}

static xBase *zSceneObjHashtableGet(U64 id)
{
    S32 k = id & (scobj_size - 1);
    S32 chkd = 0;
    while (chkd < scobj_size)
    {
        IDBasePair *idbp = &scobj_idbps[k];
        if (!idbp->base)
        {
            return NULL;
        }
        if (idbp->base->id == id)
        {
            return idbp->base;
        }

        if (++k == scobj_size)
        {
            k = 0;
        }
        chkd++;
    }

    return NULL;
}

// 0x801BA7A0, size 0x7C, line 5957
xBase *zSceneFindObject(U64 gameID)
{
    return zSceneObjHashtableGet(gameID);
}

// 0x801BA820, size 0xDC, line 5962
char *zSceneGetName(U64 gameID)
{
    xBase *b = zSceneFindObject(gameID);
    if (b)
    {
        return zSceneGetName(b);
    }


    const char *n = xSTAssetName(gameID);

    if (n) return (char *)n;

    return "";
}

// 0x801BA900, size 0x4C, line 5978
char *zSceneGetName(xBase *b)
{
    ((void)0);

    if (b)
    {
        const char *n = xSTAssetName(b->id);
        if (n)
            return (char *)n;
    }

    return "";
}

// 0x801BA950, size 0x94, line 6030
void zSceneForAllBase(xBase *(*func)(xBase *, zScene *, void *), void *data)
{
    ((void)0);

    zScene *s = globals.sceneCur;

    if (s)
    {
        for (U16 i = 0; i < s->num_base; i++)
        {
            ((void)0);
            if (!func(s->base[i], s, data)) break;
        }
    }
}

// line 6030, expanded wherever it is used
void zSceneForAllBase(xBase *(*func)(xBase *, zScene *, void *), S32 baseType, void *data)
{
    ((void)0);

    zScene *s = globals.sceneCur;
    if (s)
    {
        for (U16 i = 0; i < s->num_base; i++)
        {
            ((void)0);
            if (baseType == (S32)s->base[i]->baseType)
            {
                if (!func(s->base[i], s, data)) break;
            }



        }
    }
}

static xBase *zSceneExitSoundIteratorCB(xBase *b, zScene *, void *)
{
    return b;
}

static bool zSceneLeavingLevel()
{
    return globals.sceneCur->sceneID != globals.sceneCur->pendingPortal.GetSceneID();
}

// 0x801BA9F0, size 0xC4, line 6181
U32 zScenePathToID(const char *path)
{
    ((void)0);




    char *strPtr = (char *)path;
    char *tok = strPtr;
    while (*strPtr)
    {

        if (*strPtr == '/') tok = strPtr + 1;
        strPtr++;
    }





    char tempStr[5];
    strncpy(tempStr, tok, 4);
    tempStr[4] = 0;
    xStrupr(tempStr);
    if (strcmp(tempStr, "WMNS") == 0)
    {
        strcpy(tempStr, "MNUS");
    }

    return (tempStr[0] << 24) | (tempStr[1] << 16) | (tempStr[2] << 8) | tempStr[3];
}

S16 zSceneGetLevelIndex()
{
    return zDispatcher_FindLevelIndex(globals.sceneCur->sceneID);
}

// 0x801BAAC0, size 0x4, line 6289
void zScene_UpdateFlyToInterface(F32 dt)
{
}

// 0x801BAAD0, size 0xC, line 6302
void zSceneEnableScreenAdj(U32 enable)
{
    enableScreenAdj = enable;
}

// 0x801BAAE0, size 0x1C, line 6307
void zSceneSetOldScreenAdj()
{
    oldOffsetx = offsetx;
    oldOffsety = offsety;
}

// 0x801BAB00, size 0xA0, line 6340
bool zSceneLoadPackFile(U32 id, S32 options, bool noLocalized, const char *filename)
{

    S32 versionNumber;
    if (filename && filename[0])
        versionNumber = xSTPreLoadScene(id, NULL, options, 0x10, filename);
    else
        versionNumber = xSTPreLoadScene(id, NULL, options, 0, NULL);

    if (!versionNumber && (options & 3))
    {

        return false;
    }

    xSTQueueSceneAssets(id, options);

    return true;
}

// 0x801BABA0, size 0x60, line 6360
bool zSceneLoadPackFileStep(U32 id, S32 options)
{
    if (xSTLoadStep(id) < 1.0f)
        return false;



    xSTDisconnect(id, options);
    return true;
}

// 0x801BAC00, size 0xFC, line 6947
void zSceneSetZPlaneParams(F32 znear, F32 zfar)
{
    Graphics::View *view = Graphics::HackGetScreenView();
    if (view)
    {
        int count = view->GetViewportCount(Graphics::Viewport::VIEWPORT_3D);
        for (int i = 0; i < count; i++) {
            Graphics::Viewport *vp = view->GetViewport(Graphics::Viewport::VIEWPORT_3D, i);
            vp->AmendZPlanes(znear, zfar);
        }
    }

}

// 0x801BAD00, size 0xFC, line 6962
void zSceneSetFogStartEnd(F32 start, F32 end)
{
    Graphics::View *view = Graphics::HackGetScreenView();
    if (view)
    {
        int count = view->GetViewportCount(Graphics::Viewport::VIEWPORT_3D);
        for (int i = 0; i < count; i++) {
            Graphics::Viewport *vp = view->GetViewport(Graphics::Viewport::VIEWPORT_3D, i);
            vp->AmendFogStartEnd(start, end);
        }
    }

}

// 0x801BAE00, size 0x10C, line 6977
void zSceneSetFogColor(F32 red, F32 green, F32 blue)
{
    Graphics::View *view = Graphics::HackGetScreenView();
    if (view)
    {
        int count = view->GetViewportCount(Graphics::Viewport::VIEWPORT_3D);
        for (int i = 0; i < count; i++) {
            Graphics::Viewport *vp = view->GetViewport(Graphics::Viewport::VIEWPORT_3D, i);
            vp->AmendFogColor(red, green, blue);
        }
    }
}

// 0x801BAF10, size 0xCC, line 6991
void zSceneToggleLOD(bool enable)
{
    Graphics::View *view = Graphics::HackGetScreenView();
    if (view)
    {
        int count = view->GetViewportCount(Graphics::Viewport::VIEWPORT_3D);
        for (int i = 0; i < count; i++) {
            Graphics::Viewport *vp = view->GetViewport(Graphics::Viewport::VIEWPORT_3D, i);
            vp->AmendLodEnabled(enable);
        }
    }
}

static void LightKitSceneInit()
{
    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    if (scadMgr->CountEntityByType(HASH_LightKitScene))
    {
        Graphics::Scene *scene = World::GetPrimaryScene();
        World::LightKitSceneEntity *lightKitScene = (World::LightKitSceneEntity *)scadMgr->FindEntityByType(HASH_LightKitScene, 0);
        scene->AmendApplyLightKitScene(lightKitScene);
    }
}

static void LightKitSceneReset()
{
    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    if (scadMgr->CountEntityByType(HASH_LightKitScene))
    {
        Graphics::Scene *scene = World::GetPrimaryScene();
        scene->AmendUnapplyLightKitScene();
        World::LightKitSceneEntity *lightKitScene = (World::LightKitSceneEntity *)scadMgr->FindEntityByType(HASH_LightKitScene, 0);
        lightKitScene->Reset();
        scene->AmendApplyLightKitScene(lightKitScene);
    }
}

static void LightKitSceneExit()
{
    if (Overseer::GetScadManager()->CountEntityByType(HASH_LightKitScene))
        World::GetPrimaryScene()->AmendUnapplyLightKitScene();
}

// 0x801BAFE0, size 0x28, line 7072
int zSceneInMultiplayerTanks()
{
    ((void)0);




    U32 sceneID = globals.sceneCur->sceneID;
    U32 tanksID = 'WMG1';
    if (sceneID == tanksID)
        return TRUE;
    return FALSE;
}

// 0x801BB010, size 0x34, line 7100
int zSceneInMultiplayerShootingGallery()
{
    ((void)0);

    zScene *scene = globals.sceneCur;
    U32 sceneID = scene->sceneID;
    U32 galleryID1 = 'WMG3';
    U32 galleryID2 = 'WMG4';



    if (sceneID == galleryID1 || sceneID == galleryID2)
        return TRUE;
    return FALSE;
}

static int zSceneInWiiMultiplayer()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 levelID = 'WMG0';
    sceneID &= 0xFFFFFF00;
    levelID &= 0xFFFFFF00;
    if (sceneID == levelID)
        return TRUE;
    return FALSE;
}

static int zSceneInRegularMultiplayer()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 levelID = 'MP00';
    sceneID &= 0xFFFF0000;
    levelID &= 0xFFFF0000;
    if (sceneID == levelID)
        return TRUE;
    return FALSE;
}

static int zSceneInWiiRegularMultiplayer()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 levelID = 'WMP0';
    sceneID &= 0xFFFFFF00;
    levelID &= 0xFFFFFF00;
    if (sceneID == levelID)
        return TRUE;
    return FALSE;
}

static int zSceneInDeathmatch()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 levelID = 'MD00';
    sceneID &= 0xFFFF0000;
    levelID &= 0xFFFF0000;
    if (sceneID == levelID)
        return TRUE;
    return FALSE;
}

static int zSceneInWiiDeathmatch()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 levelID = 'WMD0';
    sceneID &= 0xFFFFFF00;
    levelID &= 0xFFFFFF00;
    if (sceneID == levelID)
        return TRUE;
    return FALSE;
}

static int zSceneInEveChallenge()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 levelID = 'ME00';
    sceneID &= 0xFFFF0000;
    levelID &= 0xFFFF0000;
    if (sceneID == levelID)
        return TRUE;
    return FALSE;
}

static int zSceneInWiiEveChallenge()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 levelID = 'WME0';
    sceneID &= 0xFFFFFF00;
    levelID &= 0xFFFFFF00;
    if (sceneID == levelID)
        return TRUE;
    return FALSE;
}

// 0x801BB050, size 0xD0, line 7236
int zSceneInAllMultiplayer()
{
    return zSceneInWiiMultiplayer() ||
        zSceneInRegularMultiplayer() ||
        zSceneInWiiRegularMultiplayer() ||
        zSceneInDeathmatch() ||
        zSceneInWiiDeathmatch() ||
        zSceneInEveChallenge() ||
        zSceneInWiiEveChallenge();
}
