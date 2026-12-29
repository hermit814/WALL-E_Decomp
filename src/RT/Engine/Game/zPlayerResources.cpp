// zPlayerResources.cpp: written by hand, 15 of 15 functions match the original (REV0).

#define MAX_PLAYER_TYPES 4
#define NUM_SCENE_PLAYER_MAPPINGS 80

namespace
{
enum
{
    ePlayerType_PLYE,
    ePlayerType_PLYW,
    ePlayerType_PLYM,
    ePlayerType_PLYV
};

const U32 gPlayerTags[MAX_PLAYER_TYPES] = { IDTAG('P','L','Y','E'), IDTAG('P','L','Y','W'), IDTAG('P','L','Y','M'), IDTAG('P','L','Y','V') };

char *gPlayerLayers[MAX_PLAYER_TYPES] =
{
    "/wale/global_scenes/players/plye",
    "/wale/global_scenes/players/plyw",
    "/wale/global_scenes/players/plym",
    "/wale/global_scenes/players/plyv",
};

const Sext::AnimationSet::eAnimSetType gPlayerAnimSetTypeMap[MAX_PLAYER_TYPES] =
{
    (Sext::AnimationSet::eAnimSetType)1,
    (Sext::AnimationSet::eAnimSetType)2,
    (Sext::AnimationSet::eAnimSetType)2,
    (Sext::AnimationSet::eAnimSetType)1,
};

// asset of each player character (for each of the four players), -1: named after the player's tag
S32 gPlayerCharacterAssetMap[MAX_PLAYER_TYPES][4] =
{
    { -1, -1, -1, -1 },
    { -1, -1, -1, -1 },
    { 0, 1, 2, 3 },
    { 0, 1, 2, 3 },
};
}











namespace
{
S32 GetPlayerTypeIndexFromPlayerTag(U32 playerTag);
S32 GetSceneEntryIndex(U32 sceneID);
zPlayerResourcesSceneEntry *GetSceneEntry(U32 sceneID);
S32 GetScenePlayerCount(U32 sceneID);
S32 GetPlayerTagIdx(U32 sceneID, U32 playerIndex);

U32 ePLYMPlayerTypeHashes[] =
{
    xStrHash("PLYM_RED"),
    xStrHash("PLYM_GREEN"),
    xStrHash("PLYM_BLUE"),
    xStrHash("PLYM_YELLOW"),
    xStrHash("PLYM_NERD"),
    xStrHash("PLYM_MILKMAN"),
    xStrHash("PLYM_WHITEDICE"),
    xStrHash("PLYM_REDDICE"),
    xStrHash("PLYM_SUIT"),
    xStrHash("PLYM_CLOWN"),
    xStrHash("PLYM_FIREMAN"),
    xStrHash("PLYM_DISGUISE"),
    xStrHash("PLYM_FOURTHOFJULY"),
    xStrHash("PLYM_HALLOWEEN"),
    xStrHash("PLYM_THANKSGIVING"),
    xStrHash("PLYM_CHRISTMAS"),
    xStrHash("PLYM_VALENTINES"),
};
#define NUM_PLYM_PLAYER_TYPES 17

U32 ePLYVPlayerTypeHashes[] =
{
    xStrHash("PLYV_RED"),
    xStrHash("PLYV_GREEN"),
    xStrHash("PLYV_BLUE"),
    xStrHash("PLYV_YELLOW"),
    xStrHash("PLYV_DALMATIAN"),
    xStrHash("PLYV_DIVER"),
    xStrHash("PLYV_FLORAL"),
    xStrHash("PLYV_ICECREAM"),
    xStrHash("PLYV_HALLOWEEN"),
    xStrHash("PLYV_THANKSGIVING"),
    xStrHash("PLYV_CHRISTMAS"),
    xStrHash("PLYV_VALENTINES"),
};
#define NUM_PLYV_PLAYER_TYPES 12

U32 PLYMAnimSetMap[NUM_PLYM_PLAYER_TYPES] = { 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2 };
U32 PLYVAnimSetMap[NUM_PLYV_PLAYER_TYPES] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 };
}











// both constructors are inline and expanded here, with the ones of their members:
// zWallePlayer: zProjectileLaunchData, zSoundWalleEngine; zEvePlayer: zCamTail, zProjectileController
namespace
{

// 0x8017A800, size 0x170, line 205
zPlayer *CreateWallePlayer(Sext::AnimationSet::eAnimSetType, S32)
{
    return new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayer();
}


// 0x8017A970, size 0x230, line 211
zPlayer *CreateEvePlayer(Sext::AnimationSet::eAnimSetType, S32)
{
    return new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayer();
}


// 0x8017ABA0, size 0x210, line 217
zPlayer *CreatePLYMPlayer(Sext::AnimationSet::eAnimSetType animSetType, S32 playerIndex)
{
    S32 idx = GetPlayerTypeIndexFromPlayerTag(IDTAG('P','L','Y','M'));
    if (PLYMAnimSetMap[gPlayerCharacterAssetMap[idx][playerIndex]] == animSetType)
        return new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayer();

    return NULL;
}


// 0x8017ADB0, size 0x2D0, line 227
zPlayer *CreatePLYVPlayer(Sext::AnimationSet::eAnimSetType animSetType, S32 playerIndex)
{
    S32 idx = GetPlayerTypeIndexFromPlayerTag(IDTAG('P','L','Y','V'));
    if (PLYVAnimSetMap[gPlayerCharacterAssetMap[idx][playerIndex]] == animSetType)
        return new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayer();

    return NULL;
}

typedef zPlayer *(*PlayerCreateFunc)(Sext::AnimationSet::eAnimSetType, S32);
const PlayerCreateFunc gPlayerCreateFuncs[MAX_PLAYER_TYPES] = { CreateEvePlayer, CreateWallePlayer, CreatePLYMPlayer, CreatePLYVPlayer };

typedef void (*AssetMapResetFunc)(S32);
const AssetMapResetFunc gAssetMapResetFuncs[MAX_PLAYER_TYPES] = { NULL, NULL, NULL, NULL };
bool gAssetMapResetFlag[MAX_PLAYER_TYPES];

xAnimTable *gAnimTables[4];
zPlayer *gPlayersCreated[4];
S32 gPlayerCount;
U32 gNextSceneID;
zPlayerResourcesSceneEntry gScenePlayerMappings[NUM_SCENE_PLAYER_MAPPINGS];
zPlayerResourcesSceneEntry gScenePlayerMappingDefault;
}











namespace
{
// 0x8017B080, size 0x8C, line 305
void PLYMChrAssetSetupFunc(U32 playerIndex, S32 type)
{
    S32 idx = GetPlayerTypeIndexFromPlayerTag(IDTAG('P','L','Y','M'));
    if (type >= 0 && type < NUM_PLYM_PLAYER_TYPES)
        gPlayerCharacterAssetMap[idx][playerIndex] = type;
}

// 0x8017B110, size 0x8C, line 312
void PLYVChrAssetSetupFunc(U32 playerIndex, S32 type)
{
    S32 idx = GetPlayerTypeIndexFromPlayerTag(IDTAG('P','L','Y','V'));
    if (type >= 0 && type < NUM_PLYV_PLAYER_TYPES)
        gPlayerCharacterAssetMap[idx][playerIndex] = type;
}

typedef void (*PlayerChrAssetSetupFunc)(U32, S32);
const PlayerChrAssetSetupFunc gPlayerChrAssetSetupFuncs[MAX_PLAYER_TYPES] = { NULL, NULL, PLYMChrAssetSetupFunc, PLYVChrAssetSetupFunc };

// size 0x3C
S32 GetPlayerTypeIndexFromPlayerTag(U32 playerTag)
{
    for (S32 i = 0; i < MAX_PLAYER_TYPES; i++)
    {
        if (gPlayerTags[i] == playerTag)
            return i;
    }
    return -1;
}

// size 0x3C
S32 GetSceneEntryIndex(U32 sceneID)
{
    for (S32 i = 0; i < NUM_SCENE_PLAYER_MAPPINGS; i++)
    {
        if (gScenePlayerMappings[i].sceneID == sceneID)
            return i;
    }
    return -1;
}

// size 0x44
zPlayerResourcesSceneEntry *GetSceneEntry(U32 sceneID)
{
    S32 idx = GetSceneEntryIndex(sceneID);
    if (idx < 0)
        return &gScenePlayerMappingDefault;
    return &gScenePlayerMappings[idx];
}

// size 0x4C
S32 GetScenePlayerCount(U32 sceneID)
{
    S32 idx = GetSceneEntryIndex(sceneID);
    if (idx < 0)
        return gScenePlayerMappingDefault.playerCount;
    return gScenePlayerMappings[idx].playerCount;
}

// size 0x4C
S32 GetPlayerTagIdx(U32 sceneID, U32 playerIndex)
{
    zPlayerResourcesSceneEntry *entry = GetSceneEntry(sceneID);
    if (playerIndex >= entry->playerCount)
        return -1;
    return entry->playerTypeIdxs[playerIndex];
}
}

// size 0x4C
U32 GetCurrentSceneID()
{
    if (gNextSceneID)
        return gNextSceneID;
    if (globals.showMenuOnBoot)
        return IDTAG('M','N','U','S');
    return globals.sceneStartID;
}











// 0x8017B1A0, size 0xF4, line 425
U64 zPlayerResourcesGetCharacterAssetID(U32 playerTag, U32 playerIndex)
{
    S32 idx = GetPlayerTypeIndexFromPlayerTag(playerTag);
    if (idx < 0) return 0;
    S32 type = gPlayerCharacterAssetMap[idx][playerIndex];


    if (type == -1)
        return xUIDMgrFindUID(xStrHash(xUtil_idtag2string(playerTag, 0)));

    return playerTag == gPlayerTags[3] ? xUIDMgrFindUID(ePLYVPlayerTypeHashes[type]) : xUIDMgrFindUID(ePLYMPlayerTypeHashes[type]);



}

// size 0x54
U64 zPlayerResourcesGetCharacterAssetID(U32 playerIndex)
{
    zPlayerResourcesSceneEntry *entry = GetSceneEntry(GetCurrentSceneID());
    return zPlayerResourcesGetCharacterAssetID(gPlayerTags[entry->playerTypeIdxs[playerIndex]], playerIndex);
}

// size 0x20
S32 zPlayerResourcesGetPlayerTypeIndexFromPlayerTag(U32 playerTag)
{
    return GetPlayerTypeIndexFromPlayerTag(playerTag);
}











// 0x8017B2A0, size 0xC, line 474
void zPlayerResourcesSetNextScene(U32 sceneID)
{
    gNextSceneID = sceneID;
}

// size 0x20
S32 zPlayerResourcesGetScenePlayerCount(U32 sceneID)
{
    return GetScenePlayerCount(sceneID);
}

// expanded in zSceneInit, debug size 0x60
void zPlayerResourcesScenePrepare()
{
    for (S32 i = 0; i < 4; i++)
        gAnimTables[i] = NULL;
    for (S32 i = 0; i < 4; i++)
        gPlayersCreated[i] = NULL;
    gPlayerCount = 0;
}



// 0x8017B2B0, size 0x1B0, line 497
void zPlayerResourcesParseScenePlayerMappingEntry(const char *str, zPlayerResourcesSceneEntry &entry)
{
    entry.playerCount = 0;
    while (entry.playerCount < 4 && *str)
    {
        while (isspace(*str))
        {
            str++;
        }
        U32 playerTag = IDTAG(toupper(str[0]), toupper(str[1]), toupper(str[2]), toupper(str[3]));

        bool found = false;
        for (S32 i = 0; i < MAX_PLAYER_TYPES; i++)
        {
            if (gPlayerTags[i] == playerTag)
            {
                entry.playerTypeIdxs[entry.playerCount] = i;
                found = true;
                break;
            }
        }

        if (found)
        {
            entry.playerCount++;
        }
        str += 4;
    }
}


// 0x8017B460, size 0x20C, line 528
void zPlayerResourcesParseScenePlayerMapping(xIniFile *ini)
{
    const char *iniString = "";
    S32 idx = 0;


    iniString = xIniGetString(ini, "ScenePlayerMappingDefault", "");
    gScenePlayerMappingDefault.sceneID = IDTAG("DFLT"[0], "DFLT"[1], "DFLT"[2], "DFLT"[3]);
    zPlayerResourcesParseScenePlayerMappingEntry(iniString, gScenePlayerMappingDefault);

    iniString = xIniGetString(ini, "ScenePlayerMapping", "", idx);
    S32 i = 0;
    while (idx > 0)
    {
        while (isspace(*iniString))
            iniString++;
        gScenePlayerMappings[i].sceneID = IDTAG(toupper(iniString[0]), toupper(iniString[1]), toupper(iniString[2]),
                                                toupper(iniString[3]));
        iniString += 4;

        zPlayerResourcesParseScenePlayerMappingEntry(iniString, gScenePlayerMappings[i]);

        iniString = xIniGetString(ini, "ScenePlayerMapping", "", idx);
        i++;
    }
}

// size 0x14
Sext::AnimationSet::eAnimSetType MapAnimSetType(Sext::AnimationSet::eAnimSetType animSetType)
{
    if (animSetType >= 3 && animSetType <= 6) return (Sext::AnimationSet::eAnimSetType)7;
    return animSetType;
}









// 0x8017B670, size 0x350, line 570
S32 zPlayerResourcesCreatePlayers(Sext::AnimationSet::eAnimSetType AnimSetType, xAnimTable **tables)
{
    U32 sceneID = GetCurrentSceneID();


    zPlayerResourcesSceneEntry *entry = GetSceneEntry(sceneID);
    if (!entry)
        return 0;



    S32 tableCount = 0;
    Sext::AnimationSet::eAnimSetType mappedType = MapAnimSetType(AnimSetType);
    for (S32 j = 0; j < entry->playerCount; j++)
    {
        if (!gPlayersCreated[j])
        {
            U32 typeIdx = entry->playerTypeIdxs[j];
            if (mappedType == gPlayerAnimSetTypeMap[typeIdx])
            {
                zPlayer *player =
                    gPlayerCreateFuncs[typeIdx](AnimSetType, j);

                if (player)
                {
                    player->playerAnimSetType = mappedType;
                    player->playerIndex = j;
                    globals.playerTag[j] = gPlayerTags[typeIdx];
                    gPlayersCreated[j] = player;
                    gPlayerCount++;

                    player->viewportIndex = player->playerIndex;
                    zViewportAddPlayer(player->viewportIndex, player->playerIndex);

                    if (!gAnimTables[j])
                        gAnimTables[j] = player->playerAnimTable = player->CreateAnimTable();

                    if (gAnimTables[j])
                        tables[tableCount++] = gAnimTables[j];

                    if (j == 0 && globals.firstPlayerAnimSetType == 0)
                        globals.firstPlayerAnimSetType = mappedType; }
            }
        }
    }

    return tableCount;
}





// 0x8017B9C0, size 0x374, line 623
void zPlayerResourcesLoadHIP(U32 gameSceneID)
{
    if (xglobals->players.size() > 0)
        return;

    for (S32 i = 0; i < MAX_PLAYER_TYPES; i++)
    {
        playerHipLoading[i] = 0;
        playerHipLoaded[i] = 0;
    }

    globals.checkPoint.jsp_active = 0;
    globals.firstPlayerAnimSetType = (Sext::AnimationSet::eAnimSetType)0;
    sMemDepthJustHIPStartPlayer = xMemPushBase();

    zPlayerResourcesSceneEntry *entry = GetSceneEntry(gameSceneID);

    S32 playerCount = GetScenePlayerCount(gameSceneID);
    for (S32 i = 0; i < playerCount; i++)
    {
        globals.playerTag[i] = gPlayerTags[entry->playerTypeIdxs[i]];


        if (!playerHipLoading[entry->playerTypeIdxs[i]])
        {

            bool loaded = zSceneLoadPackFile(gPlayerTags[entry->playerTypeIdxs[i]], 1, true, gPlayerLayers[entry->playerTypeIdxs[i]]);




            if (loaded)
            {




                playerHipLoading[entry->playerTypeIdxs[i]] = gPlayerTags[entry->playerTypeIdxs[i]]; }
        }
    }
}

// expanded in zSceneInit, debug size 0xD0
bool zPlayerResourcesLoadHIPStep()
{
    bool loading = false;
    for (S32 i = 0; i < MAX_PLAYER_TYPES; i++)
    {
        if (playerHipLoading[i])
        {
            if (zSceneLoadPackFileStep(playerHipLoading[i], 1))
            {
                playerHipLoading[i] = 0;
                playerHipLoaded[i] = 1;
            }
            else
                loading = true;
        }
    }
    if (loading)
        return false;

    globals.playerLoaded = true;
    return true;
}



// 0x8017BD40, size 0x104, line 690
void zPlayerResourcesUnloadHIP()
{
    for (S32 i = 0; i < xglobals->players.size(); i++)
        xglobals->players[i]->Exit();

    for (S32 i = 0; i < MAX_PLAYER_TYPES; i++)
    {
        if (playerHipLoaded[i])
        {
            xUtil_idtag2string(gPlayerTags[i], 0);
            xSTUnLoadSceneMany(gPlayerTags[i], 5);
        }
    }

    xMemPopBase(sMemDepthJustHIPStartPlayer);
    sMemDepthJustHIPStartPlayer = -1;


    xglobals->players.empty();
    globals.playerLoaded = false;
}



// expanded in zSceneInit, debug size 0xF4
void zPlayerResourcesAddPlayers()
{
    if (xglobals->players.size() > 0)
        return;

    for (S32 i = 0; i < gPlayerCount; i++)
        xglobals->players.PushBack(gPlayersCreated[i]);
}



// 0x8017BE50, size 0x5F8, line 725
bool zPlayerResourcesScenesUseSamePlayers(U32 scene1, U32 scene2)
{
    if (GetScenePlayerCount(scene1) != GetScenePlayerCount(scene2))
        return false;
    if (scene1 == 0 || scene2 == 0)
        return false;

    zPlayerResourcesSceneEntry *entry1 = GetSceneEntry(scene1);
    zPlayerResourcesSceneEntry *entry2 = GetSceneEntry(scene2);
    U32 scene1Players = 0, scene2Players = 0;
    for (S32 i = 0; i < GetScenePlayerCount(scene1); i++)
    {
        scene1Players |= 1 << entry1->playerTypeIdxs[i];
        scene2Players |= 1 << entry2->playerTypeIdxs[i];
    }

    return scene1Players == scene2Players;
}

// size 0x28
bool zPlayerResourcesNextSceneUsesSamePlayers(U32 sceneID)
{
    return zPlayerResourcesScenesUseSamePlayers(sceneID, gNextSceneID);
}

// size 0xC
S32 zPlayerResourcesGetPlayerMemDepth() { return sMemDepthJustHIPStartPlayer; }


// 0x8017C450, size 0x18C, line 754
void zPlayerResourcesSetPlayerCharacterAsset(U32 playerIndex, S32 type)
{
    S32 idx = GetPlayerTagIdx(gNextSceneID, playerIndex);
    if (idx > 0 && gPlayerChrAssetSetupFuncs[idx])
    {
        gPlayerChrAssetSetupFuncs[idx](playerIndex, type);
        gAssetMapResetFlag[idx] = false;
    }
}

// size 0x94
void zPlayerResourcesSceneExit()
{
    for (S32 i = 0; i < MAX_PLAYER_TYPES; i++)
    {
        if (gAssetMapResetFuncs[i])
        {
            if (gAssetMapResetFlag[i])
                gAssetMapResetFuncs[i](i);
            else
                gAssetMapResetFlag[i] = true;
        }
    }
}
