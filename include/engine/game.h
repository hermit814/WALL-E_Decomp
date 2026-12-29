// Header of the hand-written game files (src/RT, src/NG/Source/Engine), see "Hand-written game files" in
// README.md. The files under src/generated use include/walle/types.h.
#pragma once
// Base types and macros of the engine
typedef float F32;
typedef double F64;
typedef signed int S32;
typedef unsigned int U32;
typedef signed short S16;
typedef unsigned short U16;
typedef signed char S8;
typedef unsigned char U8;
typedef signed long long S64;
typedef unsigned long long U64;
#define NULL 0
#define TRUE 1
#define FALSE 0
#define size_t unsigned long
#define FLT_MAX 3.4028235e+38f
extern "C" {
double sin(double) __attribute__((nothrow)) __attribute__((const));
double cos(double) __attribute__((nothrow)) __attribute__((const));
double tan(double) __attribute__((nothrow)) __attribute__((const));
double asin(double) __attribute__((nothrow)) __attribute__((const));
double acos(double) __attribute__((nothrow)) __attribute__((const));
double atan(double) __attribute__((nothrow)) __attribute__((const));
double atan2(double, double) __attribute__((nothrow)) __attribute__((const));
double sqrt(double) __attribute__((nothrow)) __attribute__((const));
double floor(double) __attribute__((nothrow)) __attribute__((const));
double ceil(double) __attribute__((nothrow)) __attribute__((const));
double fmod(double, double) __attribute__((nothrow)) __attribute__((const));
double pow(double, double) __attribute__((nothrow)) __attribute__((const));
double exp(double) __attribute__((nothrow)) __attribute__((const));
double log(double) __attribute__((nothrow)) __attribute__((const));
}
#define MAX_POOL_CAMERAS 6 // (4 in Ratatouille)
#define xMEMALLOC_L(size, align, tag, assetID, line) xMemAlloc((Memory::GlobalHeapEnum)0, (size), (align), (tag))
#define xMEMALLOC(size, align, tag, assetID) xMemAlloc((Memory::GlobalHeapEnum)0, (size), (align), (tag))
#define xMEMPOPTEMP(pointer) xMemPopTemp((pointer))
void *xMemAlloc(Memory::GlobalHeapEnum heapID, unsigned int size, int align, eMemMgrTag tag);
enum xMemStaticType { eMemStaticType_0 };
inline void *operator new(unsigned long size, xMemStaticType, unsigned int tag, unsigned long long assetID = 0) { return xMEMALLOC_L(size, 0, (eMemMgrTag)tag, assetID, 650); }
inline void *operator new[](unsigned long size, xMemStaticType, unsigned int tag, unsigned long long assetID = 0) { return xMEMALLOC_L(size, 0, (eMemMgrTag)tag, assetID, 655); }
// xMath.h
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define CLAMP(x, a, b) MAX((a), MIN((x), (b)))
#define xsqr(x) ((x) * (x))
#define xOutInfo(...)
#define xOutWarn(...)
#define xOutError(...)
#define xOutDebug(...)
#define xOut(...)
// type numbers of the objects: names of the object types of the game data (World::_OG...), spelled as in the Evil Engine games where these have the same type
// four characters as a number (macro of the Evil Engine)
#define NUM_PADS 4U
#define IDTAG(a, b, c, d) (((U32)(a) << 24) | ((U32)(b) << 16) | ((U32)(c) << 8) | ((U32)(d)))

enum {
    eBaseTypeUnknown = 0x20000000,
    eBaseTypeNPCEntity = 0x49810280,
    eBaseTypeNPC = 0x49810300,
    eBaseTypeNPCSwarmMean = 0x49810308,
    eBaseTypeNPCGroupCentipede = 0x49810384,
    eBaseTypeNPCGroupCircle = 0x49810388,
    eBaseTypeNPCGroupSpaceInvaders = 0x4981038C,
    eBaseTypeUIUserString = 0x49810494,
    eBaseTypeUIText = 0x49810498,
    eBaseTypeUIBox = 0x498104A0,
    eBaseTypeUIController = 0x498104B0,
    eBaseTypeUIImage = 0x498104C0,
    eBaseTypeUIGroup = 0x49810500,
    eBaseTypeCheckpoint = 0x49810600,
    eBaseTypeSwitchLever = 0x49810E00,
    eBaseTypeLaunch = 0x49811000,
    eBaseTypeJSPExtraData = 0x49811200,
    eBaseTypeReference = 0x49811C00,
    eBaseTypeScene = 0x49812000,
    eBaseTypeTextBox = 0x49812A00,
    eBaseTypeBinaryPoi = 0x49813400,
    eBaseTypeCameraFly = 0x49813600,
    eBaseTypeCameraTweak = 0x49813800,
    eBaseTypeCameraParamAsset = 0x49813A00,
    eBaseTypePlayerLocationPlatformConnector = 0x49814000,
    eBaseTypeUIMotion = 0x49814600,
    eBaseTypeParticleGenerator = 0x49814800,
    eBaseTypePushableObject = 0x49815000,
    eBaseTypeSpringboard = 0x49815200,
    eBaseTypeCarryableObject = 0x49815400,
    eBaseTypePointer = 0x49816A00,
    eBaseTypeFunctionGenerator = 0x49816C00,
    eBaseTypeLight = 0x49816E00,
    eBaseTypeRumble = 0x49817000,
    eBaseTypeRumbleBoxEmitter = 0x49817200,
    eBaseTypeRumbleSphericalEmitter = 0x49817400,
    eBaseTypeScreenFade = 0x49817C00,
    eBaseTypeTransitionTime = 0x49817E00,
    eBaseTypeBoulderGenerator = 0x49818000,
    eBaseTypeButtonMasherWidget = 0x49818200,
    eBaseTypeMission = 0x49818400,
    eBaseTypeTask = 0x49818600,
    eBaseTypeGenericUseProperty = 0x49818A00,
    eBaseTypeUsePropertyAttract = 0x49818C00,
    eBaseTypeUsePropertyRepel = 0x49818E00,
    eBaseTypeUsePropertySwipe = 0x49819000,
    eBaseTypeUsePropertyHide = 0x49819200,
    eBaseTypeUsePropertyGlide = 0x49819400,
    eBaseTypeUsePropertyRoll = 0x49819600,
    eBaseTypeUsePropertyBomb = 0x49819800,
    eBaseTypeLightEffectFlicker = 0x49819C00,
    eBaseTypeLightEffectStrobe = 0x49819E00,
    eBaseTypeLoadingScreen = 0x4981A000,
    eBaseTypeCarryableType = 0x4981A200,
    eBaseTypeRibbon = 0x4981A400,
    eBaseTypeRibbonEmitter = 0x4981A600,
    eBaseTypeStringReference = 0x4981A800,
    eBaseTypeOption = 0x4981AA00,
    eBaseTypeFMVReference = 0x4981AC00,
    eBaseTypeExplosiveProperties = 0x4981AE00,
    eBaseTypeCatapult = 0x4981B000,
    eBaseTypeObjectGenerator = 0x4981B200,
    eBaseTypeSFX = 0x49820000,
    eBaseTypeSoundFX = 0x49822000,
    eBaseTypeOneLiner = 0x49824000,
    eBaseTypeSoundsNamed = 0x49826000,
    eBaseTypePlayer = 0x49840000,
    eBaseTypeStatic = 0x49850000,
    eBaseTypeCond = 0x49860000,
    eBaseTypePlatform = 0x49880000,
    eBaseTypeScript = 0x49890000,
    eBaseTypeCamera = 0x498A0000,
    eBaseTypeTrigger = 0x498B0000,
    eBaseTypeEventSpy = 0x498C0000,
    eBaseTypeDebrisPile = 0x498D0000,
    eBaseTypeFloatingCollectible = 0x498E0000,
    eBaseTypeDestructible = 0x498F0000,
    eBaseTypeMG2PCamera = 0x49900000,
    eBaseTypeDecalEmitter = 0x49910000,
    eBaseTypeCounter = 0x49920000,
    eBaseTypeEnv = 0x49930000,
    eBaseTypeGroup = 0x49940000,
    eBaseTypeMovePoint = 0x49950000,
    eBaseTypeTimer = 0x49960000,
    eBaseTypeCurveCamera = 0x49980000,
    eBaseTypeBSP = 0x49990000,
    eBaseTypeCollisionEnt = 0x49998000,
    eBaseTypeBoulder = 0x499A0000,
    eBaseTypeSwitchObject = 0x49CC0000,
    eBaseTypePipe = 0x499D0000,
    eBaseTypePortal = 0x499E0000,
    eBaseTypeSurfaceGamePlay = 0x499F0000,
    eBaseTypePointJump = 0x49A00000,
    eBaseTypeClimbableRope = 0x49814A00,
    eBaseTypePoleSwing = 0x49814C00,
    eBaseTypeTightrope = 0x49814E00,
    eBaseTypeBeam = 0x49818800,
    eBaseTypeDispatcher = 0x49A10000,
    eBaseTypeMarker = 0x49A20000,
    eBaseTypeDirection = 0x49A30000,
    eBaseTypeTriggerEnt = 0x49A40000,
    eBaseTypeMissionBeacon = 0x49A50000,
    eBaseTypeGust = 0x49A60000,
    eBaseTypePolygonalVolume = 0x49A70000,
    eBaseTypeBreakawayPlatform = 0x49A90000,
    eBaseTypeParticleSink = 0x49AA0000,
    eBaseTypeCinematicPlayer = 0x49AB0000,
    eBaseTypeTortureChamber = 0x49AC0000,
    eBaseTypeGradientCurve = 0x49AD0000,
    eBaseTypeSaveLoad = 0x49AE0000,
    eBaseTypeDecal = 0x49AF0000,
    eBaseTypePartGenSpawnPtAsset = 0x49B00000,
    eBaseTypeFXScriptAsset = 0x49B10000,
    eBaseTypeFXScriptSpawnPtAsset = 0x49B20000,
    eBaseTypeShrapnelSpawnPtAsset = 0x49B30000,
    eBaseTypeDynaLightSpawnPtAsset = 0x49B40000,
    eBaseTypePOWGroup = 0x49B70000,
    eBaseTypePOWObject = 0x49B80000,
    eBaseTypeCurve = 0x49BB0000,
    eBaseTypeUIDReference = 0x49BC0000,
    eBaseTypeProjectileAsset = 0x49BD0000,
    eBaseTypeAnimationSet = 0x49BE0000,
    eBaseTypeCharacterAssets = 0x49BF0000,
    eBaseTypeAnimList = 0x49C00000,
    eBaseTypeNPCPerception = 0x49C10000,
    eBaseTypeUIDModelReference = 0x49C20000,
    eBaseTypeShrapnelLauncher = 0x49C30000,
    eBaseTypeRawAsset = 0x49C40000,
    eBaseTypeWallNet = 0x49C50000,
    eBaseTypeScaleformPlayer = 0x49C70000,
    eBaseTypeShrapnelAssetDef = 0x49C80000,
    eBaseTypeSurface = 0x49C90000,
    eBaseTypeTriggerPhantom = 0x49CD0000,
    eBaseTypeLensFlare = 0x49CE0000,
    eBaseTypeLensFlareSpawnPt = 0x49CF0000,
    eBaseTypeRuntimeEntityAsset = 0x49D00000,
    eBaseTypeProjectileSpawner = 0x49D10000,
    eBaseTypeObjGenSpawnPtAsset = 0x49D20000,
    eBaseTypeTunnelCurve = 0x49D30000,
    eBaseTypeExplosiveObject = 0x49D40000,
    eBaseTypeUIFlashOnScreenText = 0x49D50000,
    eBaseTypeCollidable = 0x49CA0000,
    eBaseTypeLever = 0x49D60000,
    eBaseTypeLocator = 0x49D70000
};
// subType of a platform (names of the Evil Engine repositories, the values are those of WALL-E)
enum { ePlatformTypeSpline, ePlatformTypeMP, ePlatformTypeMech, ePlatformTypeConvBelt, ePlatformTypeTeeter, ePlatformTypeFM };
// Kinds of motion (the numbers changed since Ratatouille: ER, ORBIT and PEN are gone)
enum { k_XENTMOTIONTYPE_SPLINE = 0, k_XENTMOTIONTYPE_MP = 1, k_XENTMOTIONTYPE_MECH = 2, k_XENTMOTIONTYPE_CONVEYOR = 3 };
// events (eEvent...) are the hash values of their names: xStrHash("Reset") == eEventReset; the enumerators that a file needs are defined in front of it

// Functions of the asset type NAME for the world system: _OG<NAME>Entity and _OG<NAME>Schema.
// Every one of these types has exactly the same functions; the name of the macro is not known.
// FMOD (fmod.h, fmod_event.h)
#define FMOD_TIMEUNIT_MS 0x00000001
#define FMOD_EVENT_STATE_READY 0x00000001
#define FMOD_EVENT_STATE_LOADING 0x00000002
#define FMOD_EVENT_STATE_ERROR 0x00000004
#define FMOD_EVENT_STATE_PLAYING 0x00000008
#define FMOD_EVENT_STATE_CHANNELSACTIVE 0x00000010
#define FMOD_EVENT_STATE_INFOONLY 0x00000020
#define FMOD_EVENT_STATE_STARVING 0x00000040

#define OG_ASSET_TYPE(NAME, TYPE) \
    inline World::_OG##NAME##Entity::_OG##NAME##Entity(World::EntityHandleBase *handle) : xOGEntity(handle) \
    { \
        typeID = TYPE; \
    } \
    inline World::Entity *World::_OG##NAME##Entity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, U64 id, int size) \
    { \
        return new (Memory::EntityPool, eMemMgrTag_xOGEntity) _OG##NAME##Entity(handle); \
    } \
    void World::_OG##NAME##Entity::Deactivate() \
    { \
        Destroy(); \
    } \
    void World::_OG##NAME##Entity::Destroy() \
    { \
        this->~_OG##NAME##Entity(); \
        DeleteArray(Memory::EntityPool, (U8 *)this, sizeof(_OG##NAME##Entity)); \
    } \
    void World::_OG##NAME##Schema::Fix(World::Asset *baseAsset, long addrOffset, int size) \
    { \
        World::xOGEntity::FixAsset(typeWML, baseAsset, addrOffset, size); \
    } \
    World::EntityStub *World::_OG##NAME##Schema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, U64 id, int size) \
    { \
        return new (Memory::EntityPool, eMemMgrTag_xOGEntity) World::EntityStub(typeIndex); \
    } \
    void World::_OG##NAME##Schema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub) \
    { \
        Delete(Memory::EntityPool, stub); \
    } \
    World::Entity *World::_OG##NAME##Schema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, U64 id, int size) \
    { \
        return _OG##NAME##Entity::Create(handle, baseAsset, id, size); \
    }
// size of the screen in units of the user interface
#define SCREEN_WIDTH 1280
#define SCREEN_HEIGHT 720
// flags of an element of the user interface (zUIAsset.h, ALLOW_IN_SYSTEM_MESSAGE is new)
#define k_ZUIASSET_VISIBLE (1 << 0)
#define k_ZUIASSET_FOCUS (1 << 1)
#define k_ZUIASSET_SELECTED (1 << 2)
#define k_ZUIASSET_FOCUS_ON_VISIBLE (1 << 3)
#define k_ZUIASSET_UNFOCUS_ON_INVISIBLE (1 << 4)
#define k_ZUIASSET_ALWAYS_INPUT (1 << 5)
#define k_ZUIASSET_SELECTED_MOTION (1 << 6)
#define k_ZUIASSET_UNSELECTED_MOTION (1 << 7)
#define k_ZUIASSET_VISIBLE_WITH_FOCUS (1 << 8)
#define k_ZUIASSET_BRIGHTEN (1 << 9)
#define k_ZUIASSET_AUTO_MENU (1 << 10)
#define k_ZUIASSET_SELECTED_MOTION_RESET (1 << 11)
#define k_ZUIASSET_UNSELECTED_MOTION_RESET (1 << 12)
#define k_ZUIASSET_SELECTED_MOTION_LOOP (1 << 13)
#define k_ZUIASSET_UNSELECTED_MOTION_LOOP (1 << 14)
#define k_ZUIASSET_ALLOW_IN_SYSTEM_MESSAGE (1 << 15)
// commands of a motion (zUIMotionCmdAsset.h, VISIBILITY is new)
#define k_ZUIMOTIONCMD_MOVE 0
#define k_ZUIMOTIONCMD_SCALE 1
#define k_ZUIMOTIONCMD_ROTATE 2
#define k_ZUIMOTIONCMD_OPACITY 3
#define k_ZUIMOTIONCMD_ABSOLUTE_SCALE 4
#define k_ZUIMOTIONCMD_BRIGHTNESS 5
#define k_ZUIMOTIONCMD_COLOR 6
#define k_ZUIMOTIONCMD_UV_SCROLL 7
#define k_ZUIMOTIONCMD_VISIBILITY 8
typedef void (*zUICustomSignalHandler)(zUI *uiFrom, unsigned long long dstAssetID, unsigned int event, Sext::EventAny *params, void *user);
// language identifiers (the lower ten bits of the numbers that Windows uses, see IsSubSetOfLanguage)
#define LANG_CHINESE 0x04
#define LANG_DANISH 0x06
#define LANG_GERMAN 0x07
#define LANG_GREEK 0x08
#define LANG_ENGLISH 0x09
#define LANG_SPANISH 0x0A
#define LANG_FINNISH 0x0B
#define LANG_FRENCH 0x0C
#define LANG_ITALIAN 0x10
#define LANG_JAPANESE 0x11
#define LANG_KOREAN 0x12
#define LANG_DUTCH 0x13
#define LANG_NORWEGIAN 0x14
#define LANG_POLISH 0x15
#define LANG_PORTUGUESE 0x16
#define LANG_RUSSIAN 0x19
#define LANG_SWEDISH 0x1D
#define LANG_UKRAINIAN 0x22
#define eBaseTypeUIModel 0x498104D0

// values of zVarEntry::entry; the names follow the callback functions of zVarEntryTable (as in the repositories)
enum
{
    eVarEntryNone = 0,
    eVarEntryVibrationOnP1 = 1,
    eVarEntrySubtitlesOn = 2,
    eVarEntryCurrentSceneLetter = 3,
    eVarEntryCurrentRoom = 4,
    eVarEntryCounterValue = 5,
    eVarEntryIsEnabled = 6,
    eVarEntryIsVisible = 7,
    eVarEntryTimerSecondsLeftValue = 8,
    eVarEntryTimerMilliSecondsLeftValue = 9,
    eVarEntryIsMNUS = 10,
    eVarEntryDemoType = 11,
    eVarEntryIsReferenceNULL = 12,
    eVarEntryPauseType = 13,
    eVarEntryPlayerType = 14,
    eVarEntryStriaghtToMainMenuOnXbox = 15,
    eVarEntryShowEnglishVideos = 16,
    eVarEntryIsSceneUnlocked = 17,
    eVarEntryIsSceneCompleted = 18,
    eVarEntryShowHints = 19,
    eVarEntryIsTaskCompleted = 20,
    eVarEntryIsTaskAvailable = 21,
    eVarEntryIsMissionLocked = 22,
    eVarEntryIsMissionUnlocked = 23,
    eVarEntryIsMissionCompleted = 24,
    eVarEntryIsPlayersHealthLow = 25,
    eVarEntryIsPlayerFalling = 26,
    eVarEntryIsPlayerDashing = 27,
    eVarEntry_28 = 28,
    eVarEntryIsPlayerIdling = 29,
    eVarEntryIsPlayerRunning = 30,
    eVarEntryIsPlayerSlipping = 31,
    eVarEntryIsLevelPlayground = 32,
    eVarEntryIsLevelMission = 33,
    eVarEntryIsLevelHeist = 34,
    eVarEntryIsLevelChase = 35,
    eVarEntryIsLevelMinigame = 36,
    eVarEntryCheatMinigamesUnlocked = 37,
    eVarEntryCheatBNLCORP = 38,
    eVarEntryIsPrimaryControllerSignedIn = 39,
    eVarEntryHasSaveData = 40,
    eVarEntryHasSaveDataOnCurrentDevice = 41,
    eVarEntryIsEnglish = 42,
    eVarEntryIsJapanese = 43,
    eVarEntryIsKorean = 44,
    eVarEntryIsDutch = 45,
    eVarEntryIsGerman = 46,
    eVarEntryIsChinese = 47,
    eVarEntryIsDanish = 48,
    eVarEntryIsFinnish = 49,
    eVarEntryIsFrench = 50,
    eVarEntryIsGreek = 51,
    eVarEntryIsItalian = 52,
    eVarEntryIsNorwegian = 53,
    eVarEntryIsPolish = 54,
    eVarEntryIsPortuguese = 55,
    eVarEntryIsRussian = 56,
    eVarEntryIsSpanish = 57,
    eVarEntryIsSwedish = 58,
    eVarEntryIsUkranian = 59,
    eVarEntryHasAnyMowbotHitPlayer = 60,
    eVarEntryHasAnyHumanHitPlayer = 61,
    eVarEntryHumansKnockedOver = 62,
    eVarEntryCount
};

// zCondAsset::op
#define k_ZCONDASSET_OP_EQ 0
#define k_ZCONDASSET_OP_GT 1
#define k_ZCONDASSET_OP_LT 2
#define k_ZCONDASSET_OP_GE 3
#define k_ZCONDASSET_OP_LE 4
#define k_ZCONDASSET_OP_NE 5
#define MAX_SWARMERS 64

// constants of the Nintendo SDK that the debug info of the game does not contain (names and values: Revolution SDK headers)
#ifndef GX_ZC_LINEAR
enum _GXPixelFmt { GX_PF_RGB8_Z24 = 0, GX_PF_RGBA6_Z24 = 1, GX_PF_RGB565_Z16 = 2, GX_PF_Z24 = 3 };
#define GX_ZC_LINEAR 0
#define GX_GM_1_0 0
#endif
#ifndef VI_NTSC
#define VI_INTERLACE 0
#define VI_NON_INTERLACE 1
#define VI_PROGRESSIVE 2
#define VI_NTSC 0
#define VI_PAL 1
#define VI_MPAL 2
#define VI_EURGB60 5
#define VIPadFrameBufferWidth(width) ((unsigned short)(((unsigned short)(width) + 15) & ~15))
#endif
#ifndef SC_STATUS_BUSY
#define SC_STATUS_OK 0
#define SC_STATUS_BUSY 1
#define SC_PROGRESSIVE_MODE_ON 1
#endif
#ifndef GX_MT_XF_FLUSH
#define GX_MT_XF_FLUSH 1
#define GX_XF_FLUSH_SAFE 8
#endif
#ifndef OS_FONT_ENCODE_ANSI
#define OS_FONT_ENCODE_ANSI 0u
#define OS_FONT_ENCODE_SJIS 1u
#define OS_FONT_ROM_SIZE_ANSI 0x10120
#define OS_FONT_ROM_SIZE_SJIS 0x90EE4
#define OS_FONT_ROM_SIZE_UTF 0xA1004
#define OS_FONT_YAY0_SIZE_ANSI 0x3000
#define OS_FONT_YAY0_SIZE_SJIS 0x4D000
#endif

// constants of the Havok headers
#ifndef HK_REAL_MAX
#define HK_REAL_MAX 3.40282346638528860e+38f
#define HK_REAL_EPSILON 1.192092896e-07f
#endif
// names of the GX library
struct _GXLightObj; typedef struct _GXLightObj GXLightObj;
struct _GXColor; typedef struct _GXColor GXColor;
#define GXTexCoordID _GXTexCoordID
#define GXTexMapID _GXTexMapID
#define GXTevStageID _GXTevStageID
#define GXTevColorArg _GXTevColorArg
#define GXTevAlphaArg _GXTevAlphaArg
#define GXAttr _GXAttr
#define GXAttrType _GXAttrType
#define GXCompCnt _GXCompCnt
#define GXCompType _GXCompType
#define GXColorSrc _GXColorSrc
#define GXLightID _GXLightID
#ifndef GXSetTexCoordGen
#define GXSetTexCoordGen(dst, func, src, mtx) GXSetTexCoordGen2((dst), (func), (src), (mtx), GX_FALSE, GX_PTIDENTITY)
#endif
#define GXFogType _GXFogType
// texture palette files of the SDK (TPL.h)
struct TPLHeader
{
    unsigned short height;
    unsigned short width;
    unsigned int format;
    char *data;
    _GXTexWrapMode wrapS;
    _GXTexWrapMode wrapT;
    _GXTexFilter minFilter;
    _GXTexFilter magFilter;
    float LODBias;
    unsigned char edgeLODEnable;
    unsigned char minLOD;
    unsigned char maxLOD;
    unsigned char unpacked;
};
struct TPLClutHeader
{
    unsigned short numEntries;
    unsigned char unpacked;
    unsigned char pad8;
    int format;
    char *data;
};
struct TPLDescriptor
{
    TPLHeader *textureHeader;
    TPLClutHeader *CLUTHeader;
};
struct TPLPalette
{
    unsigned int versionNumber;
    unsigned int numDescriptors;
    TPLDescriptor *descriptorArray;
};

// Events. The number of an event is the hash value of its name: eEventReset == xStrHash("Reset").
enum
{
    eEventAIPlayerFollow = 0x7F49F0E2,
    eEventAccelerate = 0xBE500DCD,
    eEventActivate = 0x2FFD8E07,
    eEventActivateChevron = 0x52EF33F4,
    eEventAddText = 0x6575BFCE,
    eEventAllKeyStewardsInGroupKilled = 0xD477606A,
    eEventAllowAllPadActiveOnPressStart = 0x3DC6330B,
    eEventAllowAttractMode = 0x45A19663,
    eEventAllowDeviceLostSelection = 0x456E71D5,
    eEventAnimEnd = 0x8F751D76,
    eEventAnimPause = 0x71316E19,
    eEventAnimPlay = 0x6A66E1C9,
    eEventAnimPlayLoop = 0x8E0B3921,
    eEventAnimPlayMaybe = 0xBF6E4B2F,
    eEventAnimPlayRandom = 0xDD8D2820,
    eEventAnimResume = 0x2946B62E,
    eEventAnimStop = 0x6ACFEA03,
    eEventAnimTogglePause = 0x7BE98441,
    eEventArrive = 0x870BB3A3,
    eEventArriveHalfway = 0x26E73755,
    eEventAttachDriver = 0x78C3044D,
    eEventAutoSave = 0x4D77E164,
    eEventAvailable = 0x527D8B59,
    eEventAwardAchievement = 0xF49A9936,
    eEventBSPVisibilityDecrement = 0xBEEEA826,
    eEventBSPVisibilityIncrement = 0x6ED8C4AE,
    eEventCameraCollideOff = 0x0E1D3AB2,
    eEventCameraCollideOn = 0x8115B82C,
    eEventCameraTransitionBegin = 0x7C2B3753,
    eEventCameraTransitionDone = 0x6CB500F8,
    eEventCameraTransitionToADone = 0xCABC33F6,
    eEventCameraTransitionToBDone = 0xDC49EA47,
    eEventCameraYTrackingOn = 0x91F6AA82,
    eEventCameraYTrackingReset = 0x6A709EC4,
    eEventCarryableDisableRespawn = 0xBAF211C5,
    eEventCarryableDropped = 0xA4A17543,
    eEventCarryableEnableRespawn = 0x877A7050,
    eEventCarryableKilled = 0x39B7058A,
    eEventCarryablePickedUp = 0x59AADE84,
    eEventCatapultLaunch = 0x5589AA87,
    eEventCatapultLaunchDone = 0xDC5763D9,
    eEventCatapultSetDistance = 0x3EB1FA03,
    eEventCatapultSetHeight = 0xEF26D8AD,
    eEventCheckpointActivate = 0xBD08709F,
    eEventChiliBombActivated = 0x24AC31B6,
    eEventChiliBombExploded = 0xFFF36A76,
    eEventCinematicDone = 0x1F8336DF,
    eEventClearText = 0x3D2D81AE,
    eEventClearXSerializer = 0xD750209D,
    eEventCollisionOff = 0x6EDB6DE9,
    eEventCollisionOn = 0x4B1B1469,
    eEventCollisionReset = 0x880538A1,
    eEventCollision_Visible_Off = 0xD6094F29,
    eEventCollision_Visible_On = 0x34716A29,
    eEventCompactTrashStart = 0x321413F1,
    eEventCompactTrashStop = 0x50812887,
    eEventConnectToChild = 0x5047E5B3,
    eEventContextDismounted = 0xEB6D8781,
    eEventContextMounted = 0x13935C11,
    eEventControlOff = 0xDE7BABDE,
    eEventControlOn = 0xA7CE2290,
    eEventConveyorReverse = 0xDDB7FF53,
    eEventCopyReference = 0xC52BDB26,
    eEventCountChanged = 0xF878CBE1,
    eEventCountIs = 0xC7296509,
    eEventCreditsEnded = 0xE842256C,
    eEventCreditsSetDest = 0x9CF5F8EA,
    eEventCreditsStart = 0xDECF2D18,
    eEventCreditsStop = 0x07904414,
    eEventCustomAnimDone = 0x49431C40,
    eEventDamagePlayer = 0x07C60BE0,
    eEventDeactivate = 0x36A830B8,
    eEventDebugReset = 0x389E01C0,
    eEventDecreaseSpeed = 0xEAEF9159,
    eEventDecrement = 0x77B7EB7B,
    eEventDestroy = 0x8662F06A,
    eEventDetachDriver = 0x4EA7FFD7,
    eEventDisable = 0x71E42988,
    eEventDisableAttractor = 0x3CD758F4,
    eEventDisableGroupContents = 0x6CDC0AF5,
    eEventDisablePause = 0x48DE9A7E,
    eEventDisableProjectileSpawner = 0xF0E19003,
    eEventDisableRepeller = 0x7B4017A1,
    eEventDisableSpecialCamera = 0x761BA52E,
    eEventDisallowAttractMode = 0x8BC3DCF5,
    eEventDismount = 0x1C261D83,
    eEventDispatcherAssert = 0xC815BAED,
    eEventDispatcherScreenAdjustOFF = 0x517A8BD5,
    eEventDispatcherScreenAdjustON = 0x8D53030D,
    eEventDispatcher_DisableAutoSave = 0x499499F8,
    eEventDispatcher_FadeOut = 0xC6F017FA,
    eEventDispatcher_GameState = 0x8E1FC34B,
    eEventDispatcher_IntroState = 0x1B90D251,
    eEventDispatcher_LoadState = 0x1F23066B,
    eEventDispatcher_OptionsState_Options = 0xFF5DA82A,
    eEventDispatcher_PadCfg_Preset = 0xEF2DDCD5,
    eEventDispatcher_PauseGame = 0xDF0E4824,
    eEventDispatcher_PauseGame_Safe = 0x6FE3EEDC,
    eEventDispatcher_PauseState = 0xF97C1C3F,
    eEventDispatcher_SLCancel = 0x5ED1877B,
    eEventDispatcher_SLOkay = 0x168217ED,
    eEventDispatcher_SaveState = 0x15368178,
    eEventDispatcher_SetGameState = 0x1D368B2D,
    eEventDispatcher_SetGameState_GameStats = 0xF93301DF,
    eEventDispatcher_SetIntroState = 0x54391AF7,
    eEventDispatcher_SetLoadState = 0xAE39CE4D,
    eEventDispatcher_SetOptionsState_Options = 0xA6363BC0,
    eEventDispatcher_SetPauseState = 0x322464E5,
    eEventDispatcher_SetPauseType = 0x6FE94B46,
    eEventDispatcher_SetPlayerCharacter = 0xE70CFD2A,
    eEventDispatcher_SetSaveState = 0xA44D495A,
    eEventDispatcher_SetTitleState = 0xE1C1147F,
    eEventDispatcher_StoreCheckPoint = 0xF8F4DD6D,
    eEventDispatcher_SubtitlesOff = 0x8218C6AC,
    eEventDispatcher_SubtitlesOn = 0x494C672A,
    eEventDispatcher_TitleState = 0xA918CBD9,
    eEventDispatcher_UnpauseGame = 0xD0B6A0CB,
    eEventDone = 0x09317522,
    eEventDrivenBy = 0x3FE52B13,
    eEventDrivenby = 0x3FE52B13,
    eEventDrivenbyOff = 0x56509F60,
    eEventDrivenbyOn = 0x3954A566,
    eEventDropProjectiles = 0x93548797,
    eEventEmit = 0x09533A2B,
    eEventEnable = 0x2C9D0683,
    eEventEnableAttractor = 0x5020A905,
    eEventEnableGroupContents = 0xE0577656,
    eEventEnablePause = 0x5D13683F,
    eEventEnableProjectileSpawner = 0xCEB27FB4,
    eEventEnableRepeller = 0xECBDB87C,
    eEventEnableSpecialCamera = 0xE997108F,
    eEventEnable_AutoSave = 0x07349FCC,
    eEventEnterAll = 0x8A812CC5,
    eEventEnterAny = 0x8A812DD8,
    eEventEnterCamera = 0xDEFDA6F1,
    eEventEnterOne = 0x8A84D842,
    eEventEnterP1 = 0x22475DE5,
    eEventEnterP2 = 0x22475DE6,
    eEventEnterP3 = 0x22475DE7,
    eEventEnterP4 = 0x22475DE8,
    eEventEnterReply = 0xD6BC5172,
    eEventEnterThreshold = 0x02CA28A3,
    eEventEnterWeightThreshold = 0xDE922C1B,
    eEventEnteredOpenArea = 0xA34D2C66,
    eEventEnteredTunnelArea = 0x47AACDB0,
    eEventEvaluate = 0x008B5B1D,
    eEventEvaluateCounterValue = 0xD12E4082,
    eEventEveSetMinimumSpeed = 0xE535C2D3,
    eEventExitAll = 0x36599173,
    eEventExitAny = 0x36599286,
    eEventExitCamera = 0x6066F24B,
    eEventExitOne = 0x365D3CF0,
    eEventExitP1 = 0xDD3D4B1F,
    eEventExitP2 = 0xDD3D4B20,
    eEventExitP3 = 0xDD3D4B21,
    eEventExitP4 = 0xDD3D4B22,
    eEventExitReply = 0x83B16590,
    eEventExitThreshold = 0x0B28DA21,
    eEventExitWeightThreshold = 0x4DE9E9E9,
    eEventExpired = 0xAFC4A7FD,
    eEventFAILURE = 0x511C38DE,
    eEventFMOD_playSound = 0x3835F5B0,
    eEventFMOD_stopSound = 0x48B5A5BE,
    eEventFadeDownDone = 0xE3F74304,
    eEventFadeUpDone = 0xBDA54EFD,
    eEventFalse = 0xD5899FEB,
    eEventFastInvisible = 0x85B4C84D,
    eEventFastVisible = 0x5D2208CA,
    eEventFirstHealthPickup = 0x1FED2E4C,
    eEventFirstLedgeGrab = 0xCE238D9D,
    eEventFontBackdropOff = 0x81B9C856,
    eEventFontBackdropOn = 0x39A97AB8,
    eEventForceSceneReset = 0xC29F873A,
    eEventForward = 0xB1C7DAF5,
    eEventGameFinished = 0x7A7CD994,
    eEventGenerateBoulder = 0x14DB9CF0,
    eEventGiveCharms = 0x830C7D65,
    eEventGiveNPCDamage = 0x65652F47,
    eEventGroupUpdateTogether = 0x6AF4C342,
    eEventGuideClosed = 0x80AEA888,
    eEventGuideInvokeDeviceSelect = 0xFDA01976,
    eEventHUDCompassSwapTexture = 0x8B899071,
    eEventHideEveGun = 0xDF0A8672,
    eEventHideFlamethrower = 0x2138F8F2,
    eEventHideOverheadHammer = 0x49A7D8D0,
    eEventHideShield = 0xAB0F5A03,
    eEventHighRateThreshold = 0xD9C905F9,
    eEventHit = 0x00130037,
    eEventHitPlayer = 0x3BB155B8,
    eEventHit_BATTERYCUBE = 0x43DE35A6,
    eEventHit_Chili = 0x5B624AD5,
    eEventHit_Melee = 0x0A8546B0,
    eEventHit_POWERSURGE = 0xE2078109,
    eEventHit_Swipe = 0x76403E02,
    eEventHit_Throw = 0x85CDC31E,
    eEventIncreaseSpeed = 0xC3334861,
    eEventIncrement = 0x27A20803,
    eEventInitEndOfLevelScreen = 0xA1540362,
    eEventInitialize = 0x9A0D46E4,
    eEventInvisible = 0xAE72E9E5,
    eEventInvokeASFunc = 0xC85B193A,
    eEventInvokeMultiplayerASFunc = 0x05197890,
    eEventKeyStewardKilled = 0x0D49D71A,
    eEventKill = 0x0A20012A,
    eEventKillMember = 0xB9690398,
    eEventKillQuietly = 0x25FFF7B7,
    eEventKilled = 0xBB6E2C0D,
    eEventKilledPlayer = 0x3250101E,
    eEventKilled_Explosive = 0x866F218B,
    eEventLaunchBoulderAtPlayer = 0x7AA9D27E,
    eEventLaunchBoulderAtPoint = 0x0158B0EB,
    eEventLaunchBoulderAtWidget = 0x2700F1E1,
    eEventLaunchShrapnel = 0x8ABE5724,
    eEventLevelBegin = 0xB0D341ED,
    eEventLeverSwitchTurnedOff = 0x5144F37D,
    eEventLeverSwitchTurnedOn = 0x3F279C45,
    eEventLowRateThreshold = 0x6DADAC17,
    eEventMakeTransparent = 0xC50554CC,
    eEventMedRateThreshold = 0x0A6BE91F,
    eEventMemberKilled = 0x72B4A55B,
    eEventMemberKilledByP1 = 0xDFC57D03,
    eEventMemberKilledByP2 = 0xDFC57D04,
    eEventMemberKilledByP3 = 0xDFC57D05,
    eEventMemberKilledByP4 = 0xDFC57D06,
    eEventMissionBeaconHideAll = 0x4B1F625B,
    eEventMissionBeaconShowAll = 0xD6C8139C,
    eEventMissionEvaluate = 0x69FF96FD,
    eEventMissionLock = 0xB4EF023F,
    eEventMissionStart = 0x11D92452,
    eEventMissionUnlock = 0xB14C6B1C,
    eEventMissionWasCompleted = 0x35D66FC6,
    eEventMissionWasUnlocked = 0x71BE0A14,
    eEventMount = 0x524C336D,
    eEventMoveToTarget = 0x61A5DF75,
    eEventMowbotDistracted = 0x96205B3F,
    eEventNPCArrived = 0xBB691E08,
    eEventNPCFollowPath = 0x9A75D58B,
    eEventNPCGotHit = 0x758EAB40,
    eEventNPCLookAt = 0x5E79657B,
    eEventNPCLookEnd = 0x581FF747,
    eEventNPCPerceptionAlways = 0xF94E58D9,
    eEventNPCPerceptionNever = 0xBE13945E,
    eEventNPCPerceptionNormal = 0xF306E4B9,
    eEventNPCRespawn = 0x080601AB,
    eEventNPCTeleport = 0x6A29EB24,
    eEventNPCTeleported = 0xB403D3D7,
    eEventNPC_Hide_NPC = 0xF4D368C2,
    eEventNPC_Show_NPC = 0x6C261D05,
    eEventNPC_Teleport_NPC = 0xB0FF378B,
    eEventNoDamage = 0x72A071F0,
    eEventNoRateThreshold = 0x80CF3742,
    eEventNunchukConnectedP1 = 0xBFC43250,
    eEventNunchukConnectedP2 = 0xBFC43251,
    eEventNunchukConnectedP3 = 0xBFC43252,
    eEventNunchukConnectedP4 = 0xBFC43253,
    eEventNunchukDisconnectedP1 = 0xE7D6E33A,
    eEventNunchukDisconnectedP2 = 0xE7D6E33B,
    eEventNunchukDisconnectedP3 = 0xE7D6E33C,
    eEventNunchukDisconnectedP4 = 0xE7D6E33D,
    eEventOff = 0x0014D3DF,
    eEventOn = 0x000028BB,
    eEventOutLineOff = 0x9F9C0329,
    eEventOutLineOn = 0x62EDA629,
    eEventOutOfBounds = 0xDB14898E,
    eEventOverrideFreqency = 0x0E3E0B4F,
    eEventPad1Activated = 0xEFA1A23B,
    eEventPad1Unplugged = 0x15597A19,
    eEventPad2Activated = 0xC378439E,
    eEventPad2Unplugged = 0xE9301B7C,
    eEventPad3Activated = 0x974EE501,
    eEventPad3Unplugged = 0xBD06BCDF,
    eEventPad4Activated = 0x6B258664,
    eEventPad4Unplugged = 0x90DD5E42,
    eEventPadPressDown = 0x0DD4E84A,
    eEventPadPressE = 0x67BDB611,
    eEventPadPressL1 = 0x16142E79,
    eEventPadPressL2 = 0x16142E7A,
    eEventPadPressLeft = 0x0EE4AE1B,
    eEventPadPressO = 0x67BDB61B,
    eEventPadPressR1 = 0x1614318B,
    eEventPadPressR2 = 0x1614318C,
    eEventPadPressRight = 0x08E0D15C,
    eEventPadPressSelect = 0x410346D0,
    eEventPadPressSquare = 0x14DB8889,
    eEventPadPressStart = 0x1BE6503E,
    eEventPadPressTriangle = 0x91CFF120,
    eEventPadPressUp = 0x16143333,
    eEventPadPressX = 0x67BDB624,
    eEventPadReleaseDown = 0xBF0FED5E,
    eEventPadReleaseE = 0xF683E08D,
    eEventPadReleaseL1 = 0x257BEBED,
    eEventPadReleaseL2 = 0x257BEBEE,
    eEventPadReleaseLeft = 0xC01FB32F,
    eEventPadReleaseO = 0xF683E097,
    eEventPadReleaseR1 = 0x257BEEFF,
    eEventPadReleaseR2 = 0x257BEF00,
    eEventPadReleaseRight = 0xBA146A98,
    eEventPadReleaseSelect = 0xEE6AB084,
    eEventPadReleaseSquare = 0xC242F23D,
    eEventPadReleaseTriangle = 0xBB1CC474,
    eEventPadReleaseUp = 0x257BF0A7,
    eEventPadReleaseX = 0xF683E0A0,
    eEventPause = 0x85151A66,
    eEventPhysicsActivate = 0x90A29826,
    eEventPhysicsDeactivate = 0xCE1BA8CF,
    eEventPickupUseStartAction = 0xF9B7B5F5,
    eEventPlay = 0x0ACC48B8,
    eEventPlayCustomanimation = 0x7CF724FB,
    eEventPlayMovie = 0xEC3F0680,
    eEventPlaySoundByName = 0xDC750B31,
    eEventPlayerAnimSeqDone = 0x4F53236B,
    eEventPlayerAnimSeqPlay = 0x50EDF701,
    eEventPlayerAnimSeqStop = 0x5156FF3B,
    eEventPlayerDeath = 0xDD61D513,
    eEventPreSceneBegin = 0x9C6A5D64,
    eEventProjectileKilled = 0x00C8A50E,
    eEventProjectileSpawned = 0x2D44415D,
    eEventQueryAnimEnd = 0x9443AB92,
    eEventResetFrequency = 0xD705C3ED,
    eEventResetInPlace = 0xE0F3EC23,
    eEventResetPadStatus = 0x14316532,
    eEventReverse = 0x9ACE0F1E,
    eEventRoomBegin = 0xD9B20356,
    eEventRoomEnd = 0xF4280838,
    eEventRotGotoOrientation = 0x7DC5D926,
    eEventRotGotoOrientationDone = 0x9D1A2E28,
    eEventRotLocalX = 0x4996D964,
    eEventRotLocalXDone = 0xF08D55C6,
    eEventRotLocalY = 0x4996D965,
    eEventRotLocalYDone = 0x021B0C17,
    eEventRotLocalZ = 0x4996D966,
    eEventRotLocalZDone = 0x13A8C268,
    eEventRotSetOrientation = 0x196CB995,
    eEventRotToAbsoluteX = 0x3AB378FF,
    eEventRotToAbsoluteY = 0x3AB37900,
    eEventRotToAbsoluteZ = 0x3AB37901,
    eEventRotWorldX = 0x1A4B80B5,
    eEventRotWorldXDone = 0xF146DC67,
    eEventRotWorldY = 0x1A4B80B6,
    eEventRotWorldYDone = 0x02D492B8,
    eEventRotWorldZ = 0x1A4B80B7,
    eEventRotWorldZDone = 0x14624909,
    eEventRun = 0x0015A4AF,
    eEventSaveInfoToTextDepot = 0xE974007D,
    eEventSaveLoad_Check_Space = 0x0D462C0B,
    eEventSaveLoad_Done = 0x715338DA,
    eEventSaveLoad_Failed = 0xC46D20ED,
    eEventSaveLoad_Load_Cancelled = 0x7F702294,
    eEventSaveLoad_Load_Failed = 0xD9E3426A,
    eEventSaveLoad_Load_Successful = 0xC3965F83,
    eEventSaveLoad_Request_AutoSave = 0x522E07F4,
    eEventSaveLoad_Request_Delete = 0x17E93B23,
    eEventSaveLoad_Request_Load = 0x54FEA4E2,
    eEventSaveLoad_Request_Refresh_Info = 0x611F16F2,
    eEventSaveLoad_Request_Reset = 0xE64E54F7,
    eEventSaveLoad_Request_Save = 0x55EB2461,
    eEventSaveLoad_Save_Failed = 0x99C6FCDF,
    eEventSaveLoad_Save_Successful = 0xD8A48C88,
    eEventSaveLoad_Wii_NAND02 = 0x8C086F2B,
    eEventSaveLoad_Wii_NAND03 = 0x8C086F2C,
    eEventSaveLoad_Wii_NAND05 = 0x8C086F2E,
    eEventSaveLoad_Wii_NAND06 = 0x8C086F2F,
    eEventSaveLoad_Wii_NAND07 = 0x8C086F30,
    eEventSaveLoad_Wii_NAND08 = 0x8C086F31,
    eEventSaveLoad_Wii_NAND11 = 0x8C086FAD,
    eEventScale = 0xB9FD9846,
    eEventScaleDone = 0xB13E6748,
    eEventScaleX = 0x2CC4EC2A,
    eEventScaleXDone = 0x10880A6C,
    eEventScaleY = 0x2CC4EC2B,
    eEventScaleYDone = 0x2215C0BD,
    eEventScaleZ = 0x2CC4EC2C,
    eEventScaleZDone = 0x33A3770E,
    eEventSceneBegin = 0xD576CA21,
    eEventSceneEnd = 0x2DE3146B,
    eEventSceneEnter = 0x0B580CF4,
    eEventSceneReset = 0xEE555197,
    eEventScriptNoop = 0x6A0164E5,
    eEventScriptReset = 0x8397793C,
    eEventSetASVariable = 0x015729A4,
    eEventSetCameraStartOrientation = 0x7B0657E1,
    eEventSetColorIntensity = 0x565D8AE2,
    eEventSetCount = 0x944D1B0D,
    eEventSetDoF = 0x526A0811,
    eEventSetFogColor = 0x76D31F9F,
    eEventSetFogStartEnd = 0x099EBE05,
    eEventSetGlobalReverb = 0x2D2C129F,
    eEventSetGravity = 0xCC1F24A8,
    eEventSetHoldTimer1 = 0xD4B3D635,
    eEventSetHoldTimer2 = 0xD4B3D636,
    eEventSetHoldTimer3 = 0xD4B3D637,
    eEventSetHoldTimer4 = 0xD4B3D638,
    eEventSetHoldTimer5 = 0xD4B3D639,
    eEventSetIdleAnimNum = 0xD73685DF,
    eEventSetKillCount10 = 0x438AF4A6,
    eEventSetKillCount15 = 0x438AF4AB,
    eEventSetKillCount20 = 0x438AF529,
    eEventSetKillCount25 = 0x438AF52E,
    eEventSetKillCount5 = 0x160303D6,
    eEventSetLightEffectSpeed = 0x09926852,
    eEventSetLightKit = 0x5F75C64E,
    eEventSetLightKitScene = 0xD737947A,
    eEventSetMPPlayerCount2 = 0xA608C911,
    eEventSetMPPlayerCount3 = 0xA608C912,
    eEventSetMPPlayerCount4 = 0xA608C913,
    eEventSetMagneticOff = 0x62CFC3F5,
    eEventSetMagneticOn = 0x56BD306D,
    eEventSetMultiplayerHoldTimer = 0x6EC3E0B2,
    eEventSetObjectivesCounter = 0xE05DD6FC,
    eEventSetOpacity = 0x781FAA09,
    eEventSetOption = 0xBF127853,
    eEventSetPlayerAsPhysicsObject = 0xC3477AFD,
    eEventSetPlayerPosition = 0xBCFEDCC8,
    eEventSetReference = 0xC6EDA5CD,
    eEventSetScaleFactor = 0xA09CE7D7,
    eEventSetShadowCastDepth = 0x66D94DFA,
    eEventSetSkyDome = 0x06C193EE,
    eEventSetSpeed = 0xAD46987D,
    eEventSetSplitHorizontal = 0x34C9F1B0,
    eEventSetSplitScreenMode = 0x9BDDABFB,
    eEventSetSplitVertical = 0x3317DF8E,
    eEventSetText = 0x2E646593,
    eEventSetTimeLimit1 = 0x7C52D289,
    eEventSetTimeLimit2 = 0x7C52D28A,
    eEventSetTimeLimit3 = 0x7C52D28B,
    eEventSetTimeLimit4 = 0x7C52D28C,
    eEventSetTimeLimit5 = 0x7C52D28D,
    eEventSetUpdateDistance = 0x6A2568C4,
    eEventSetZPlaneParams = 0xDE4B2002,
    eEventShowCACollectible = 0x61A3F1B5,
    eEventShowEveGun = 0xB62065CD,
    eEventShowFlamethrower = 0xFA456615,
    eEventShowMPCollectible = 0x35D19F54,
    eEventShowMPGameOver = 0xA3010D3A,
    eEventShowOverheadHammer = 0x2BA7D80B,
    eEventShowShield = 0x8225395E,
    eEventSpawn = 0xBBBB8ECF,
    eEventSpawnAnimDone = 0xB9FDA962,
    eEventSpawnMember = 0xF5C0FB75,
    eEventSpawned = 0xAFF855DA,
    eEventStart = 0xBC44C2B2,
    eEventStartFade = 0x8BA8870E,
    eEventStartLightEffect = 0xD49AAB71,
    eEventStartMoving = 0xDD0E1B4C,
    eEventStartMovingHalfway = 0x1B6D6B98,
    eEventStartRumbleEffect = 0xFFE0E5B0,
    eEventStart_System_Message = 0x63C79730,
    eEventStaticCameraEnd = 0x66A1A138,
    eEventStaticCameraStart = 0xDF6D7E37,
    eEventStop = 0x0B3550F2,
    eEventStopLightEffect = 0x66FA4431,
    eEventStopMoving = 0x55976F8C,
    eEventStopRumbleEffect = 0xE6CC0FF0,
    eEventStopSoundByName = 0x6A05C10F,
    eEventStop_System_Message = 0x8C5F6BF0,
    eEventStorkJumped = 0x574AE934,
    eEventSuccess = 0xB9F8D787,
    eEventSwingOverheadHammer = 0x6519D688,
    eEventSwitch = 0x8CEBAE88,
    eEventSwitchWallNet = 0x6A4E593B,
    eEventTaskComplete = 0x6C8511FA,
    eEventTaskFail = 0xC897D90B,
    eEventTaskIncomplete = 0xDF35558B,
    eEventTaskWasAlreadyCompleted = 0x7EB31F7B,
    eEventTaskWasCompleted = 0x8CB1243F,
    eEventTaskWasFailed = 0x9E56206D,
    eEventTaskWasMadeAvailable = 0xAD4F044C,
    eEventTaskWasNotMadeAvailable = 0x4109EB89,
    eEventTeleportPlayer = 0x369498B4,
    eEventTeleportResumeGame = 0x84CE8222,
    eEventTextboxExpand = 0x27F23D0C,
    eEventTextboxExpanded = 0xCD7E6CFF,
    eEventTextboxOff = 0xE86017A9,
    eEventTextboxOn = 0x9E1C17A9,
    eEventTextboxRetract = 0x3BB0268B,
    eEventTextboxRetracted = 0x3347DF76,
    eEventTextboxSetString = 0x9761A7DD,
    eEventTextboxTurnedOff = 0xCAA7DE21,
    eEventTextboxTurnedOn = 0x8862FDD1,
    eEventTextureAnimStart = 0x911FB962,
    eEventTextureAnimStop = 0x14A66082,
    eEventTimedChallengeEnded = 0xD17D7556,
    eEventTimerAdd = 0x215C4DE8,
    eEventTimerSet = 0x2161051D,
    eEventToggle = 0xFBBA4960,
    eEventTransToAbsoluteDirection = 0x06F92919,
    eEventTransToAbsoluteX = 0x39F245EE,
    eEventTransToAbsoluteY = 0x39F245EF,
    eEventTransToAbsoluteZ = 0x39F245F0,
    eEventTranslLocalX = 0xF0BBDAE5,
    eEventTranslLocalXDone = 0x87618597,
    eEventTranslLocalY = 0xF0BBDAE6,
    eEventTranslLocalYDone = 0x98EF3BE8,
    eEventTranslLocalZ = 0xF0BBDAE7,
    eEventTranslLocalZDone = 0xAA7CF239,
    eEventTranslWorldX = 0xC1708236,
    eEventTranslWorldXDone = 0x881B0C38,
    eEventTranslWorldY = 0xC1708237,
    eEventTranslWorldYDone = 0x99A8C289,
    eEventTranslWorldZ = 0xC1708238,
    eEventTranslWorldZDone = 0xAB3678DA,
    eEventTriggerAnim = 0x6C062701,
    eEventTriggerDisable = 0x52183048,
    eEventTriggerEnable = 0x5568A8C3,
    eEventTriggeredAnimDone = 0x7543E2E6,
    eEventTrue = 0x0B571B82,
    eEventUIAddChar = 0xC1EF376F,
    eEventUIAutoMenuRun = 0xCB274F31,
    eEventUIAutoMenuRunDown = 0x21EB5E47,
    eEventUIAutoMenuRunLeft = 0x22FB2418,
    eEventUIAutoMenuRunRight = 0x505F31D3,
    eEventUIAutoMenuRunUp = 0x6E1BC788,
    eEventUIBrighten = 0xC664E98B,
    eEventUIChangeTexture = 0xC04C8953,
    eEventUIDelChar = 0x67F908F5,
    eEventUIFlipVisibility = 0x33C046EF,
    eEventUIFocusOff = 0x980250DF,
    eEventUIFocusOff_Unselect = 0xF72073ED,
    eEventUIFocusOff_Unselect_Invisible = 0xC1424617,
    eEventUIFocusOn = 0x08FA27BB,
    eEventUIFocusOn_Select = 0xF9F2A2BC,
    eEventUIGroupActivate = 0x1B0D2672,
    eEventUIGroupDeactivate = 0x8F188D7B,
    eEventUIGroupFinishDeactivate = 0x5114C132,
    eEventUIGroupGoToNextGroup = 0x14345EEA,
    eEventUIGroupGoToPreviousGroup = 0x867BC81A,
    eEventUIGroupSetNextGroup = 0x98D9A3D1,
    eEventUIGroupSetTransitions = 0x6A59E043,
    eEventUIMotionFinished = 0xF323C568,
    eEventUIMotionFinishedIn = 0xE8EC4E51,
    eEventUIMotionFinishedOut = 0x30EDA992,
    eEventUIMotionLoop = 0x34B182AE,
    eEventUIReset = 0x60C0731F,
    eEventUIResetMotion = 0x7D3E0C05,
    eEventUISelect = 0x7D0F0CB4,
    eEventUISetMaxChars = 0x497D4EB3,
    eEventUISetMotion = 0x4345E174,
    eEventUIStringEmpty = 0x406AFEB0,
    eEventUIStringFull = 0x43139E6C,
    eEventUIUnbrighten = 0x4EF394B8,
    eEventUIUnselect = 0x80BC88B9,
    eEventUIVisible_FocusOn_Select = 0xBE78B459,
    eEventUIXboxDemoExitToLauncher = 0xE6E35BD3,
    eEventUVAnimStart = 0xF710FEC4,
    eEventUVAnimStop = 0x2CE0E3F8,
    eEventUnSetPlayerAsPhysicsObject = 0xF60B062A,
    eEventUnavailable = 0x027868A0,
    eEventUnknownEvent = 0x6AB66124,
    eEventUnpause = 0x26B1D67D,
    eEventUpgradeLASER = 0xFCE4A90F,
    eEventVisibilityCullOff = 0x254D45EB,
    eEventVisibilityCullOn = 0xF29AF8BF,
    eEventVisible = 0x27858BA2,
    eEventWiiRemoteConnectedP1 = 0xDCF264E5,
    eEventWiiRemoteConnectedP2 = 0xDCF264E6,
    eEventWiiRemoteConnectedP3 = 0xDCF264E7,
    eEventWiiRemoteConnectedP4 = 0xDCF264E8,
    eEventWiiRemoteDisconnectedP1 = 0x2FD05471,
    eEventWiiRemoteDisconnectedP2 = 0x2FD05472,
    eEventWiiRemoteDisconnectedP3 = 0x2FD05473,
    eEventWiiRemoteDisconnectedP4 = 0x2FD05474,
};

// Other hash values of names
enum
{
    HASH_AnimList = 0x69DCEB73,
    HASH_AnimPackage = 0xAD8343CD,
    HASH_AnimViewer = 0x5BAF00CB,
    HASH_AnimationSet = 0x6188B5F2,
    HASH_AxiomHuman = 0xD8AECCB1,
    HASH_BSP = 0x0011731B,
    HASH_Beacon = 0x9C14FFEC,
    HASH_Beam = 0x08EA34F3,
    HASH_Boulder = 0x122DFB5D,
    HASH_BoulderGenerator = 0x5D16D8B2,
    HASH_BreakawayPlatform = 0x60B1E628,
    HASH_BugCollection = 0x9AC7677A,
    HASH_BugSpawner = 0xBD4252F0,
    HASH_Button_Masher_Widget = 0xECED907C,
    HASH_Camera = 0x52FE9CED,
    HASH_Camera_Tweak = 0x67F2E8CE,
    HASH_CarlLedgeHoist = 0x53DEF75A,
    HASH_CarryableType = 0x16872A07,
    HASH_Carryable_Object = 0xDBE80CB5,
    HASH_Catapult = 0x282D8AEC,
    HASH_CharacterAssets = 0x098E112C,
    HASH_Charger = 0x87FEE37A,
    HASH_Checkpoint = 0x2DE7AB98,
    HASH_CinematicPlayer = 0x06CB20BE,
    HASH_Climbable_Rope = 0x6EE5B686,
    HASH_Conditional = 0xBD93E39A,
    HASH_Conversation = 0x5D230B13,
    HASH_Cooking_Station_Node = 0x238A37F6,
    HASH_Counter = 0xC72962FC,
    HASH_Curve = 0xA39020D3,
    HASH_CurveCamera = 0x6AC030C8,
    HASH_DebrisPile = 0x24933641,
    HASH_Decal = 0xB2F50535,
    HASH_DecalEmitter = 0x8D0742E5,
    HASH_Destructible = 0xAAB39C14,
    HASH_DetectorHuman = 0xDA162F5F,
    HASH_Direction = 0x03E3F7C3,
    HASH_Dispatcher = 0x40E1F917,
    HASH_Env = 0x001239AD,
    HASH_Eve = 0x00123DB4,
    HASH_EventActionAccelerate = 0x27662F9D,
    HASH_EventActionActivate = 0x69160557,
    HASH_EventActionAllowAllPadActiveOnPressStart = 0x5CFE87FB,
    HASH_EventActionAllowDeviceLostSelection = 0xBA2C6D25,
    HASH_EventActionAnimPlay = 0xA37F5919,
    HASH_EventActionAnimPlayMaybe = 0x85A0541F,
    HASH_EventActionAnimPlayRandom = 0x4927BAF0,
    HASH_EventActionAwardAchievement = 0x31763286,
    HASH_EventActionChangeSpeed = 0xA6A52E9F,
    HASH_EventActionCompactTrashStart = 0x567387E1,
    HASH_EventActionContextSwitchLever = 0x980123DB,
    HASH_EventActionCreditsSetDest = 0x08908BBA,
    HASH_EventActionCreditsStart = 0x5B6FCD68,
    HASH_EventActionDamagePlayer = 0x8466AC30,
    HASH_EventActionDestructableFlag = 0x89F173E4,
    HASH_EventActionDirectedChevronBoost = 0x54E6AF30,
    HASH_EventActionDirection = 0x3B6905B3,
    HASH_EventActionDisableSpecialCamera = 0x97A6077E,
    HASH_EventActionDispatcher_PadCfg_Preset = 0x63EBD825,
    HASH_EventActionDispatcher_SetGameState = 0x1A32219D,
    HASH_EventActionDispatcher_SetIntroState = 0xC8F71647,
    HASH_EventActionDispatcher_SetLoadState = 0xAB3564BD,
    HASH_EventActionDispatcher_SetPauseState = 0xA6E26035,
    HASH_EventActionDispatcher_SetPauseType = 0x6CE4E1B6,
    HASH_EventActionDispatcher_SetPlayerCharacter = 0x0645521A,
    HASH_EventActionDispatcher_SetSaveState = 0xA148DFCA,
    HASH_EventActionDispatcher_SetTitleState = 0x567F0FCF,
    HASH_EventActionDrivenBy = 0x78FDA263,
    HASH_EventActionEnableSpecialCamera = 0x2C49F3FF,
    HASH_EventActionEnt = 0xE019B11B,
    HASH_EventActionEnteredTunnelArea = 0x6C0A41A0,
    HASH_EventActionFollowPath = 0xC91BB642,
    HASH_EventActionGiveHealthOverTime = 0x89122B4A,
    HASH_EventActionGuideInvokeDeviceSelect = 0xFA9BAFE6,
    HASH_EventActionHit = 0xE01A77A7,
    HASH_EventActionInvokeASFunc = 0x44FBB98A,
    HASH_EventActionInvokeMultiplayerASFunc = 0x02150F00,
    HASH_EventActionKill = 0xADF21F7A,
    HASH_EventActionLegacy = 0x305F38B1,
    HASH_EventActionLightKit = 0xEF1D5F50,
    HASH_EventActionLightKitScene = 0x545CE660,
    HASH_EventActionMakeTransparent = 0xD51E753C,
    HASH_EventActionMount = 0x26D1B65D,
    HASH_EventActionMovePoint = 0x9FB8259B,
    HASH_EventActionMoveToTarget = 0xDE467FC5,
    HASH_EventActionNew = 0xE01C07D4,
    HASH_EventActionOn = 0x6F25588B,
    HASH_EventActionOnOff = 0x49C93F08,
    HASH_EventActionOneFloat = 0xC196425A,
    HASH_EventActionOneString = 0x627279BB,
    HASH_EventActionOneWidget = 0x8D8C08F2,
    HASH_EventActionPlatformMotion = 0x57327345,
    HASH_EventActionPlay = 0xAE9E6708,
    HASH_EventActionPlayCustomAnim = 0xADE7D406,
    HASH_EventActionPlayMovie = 0x23C41470,
    HASH_EventActionPlayerAnimSeqPlay = 0x754D6AF1,
    HASH_EventActionPortal = 0xCF77D3E8,
    HASH_EventActionResetPadStatus = 0x7FCBF802,
    HASH_EventActionRotGotoOrientation = 0x1A9E2CF6,
    HASH_EventActionRotSetOrientation = 0x3DCC2D85,
    HASH_EventActionSaveInfoToTextDepot = 0x2C26E3ED,
    HASH_EventActionScale = 0x8E831B36,
    HASH_EventActionSetColorIntensity = 0x7ABCFED2,
    HASH_EventActionSetCount = 0xCD65925D,
    HASH_EventActionSetDoF = 0x12BC08E1,
    HASH_EventActionSetFogColor = 0x3D266D0F,
    HASH_EventActionSetFogStartEnd = 0x753950D5,
    HASH_EventActionSetGlobalReverb = 0x3D45330F,
    HASH_EventActionSetGravity = 0x35354678,
    HASH_EventActionSetIdleAnimNum = 0x42D118AF,
    HASH_EventActionSetMultiplayerHoldTimer = 0x6BBF7722,
    HASH_EventActionSetOpacity = 0xE135CBD9,
    HASH_EventActionSetOption = 0xF6978643,
    HASH_EventActionSetPlayerAsPhysicsObject = 0x3805764D,
    HASH_EventActionSetPlayerPosition = 0xE15E50B8,
    HASH_EventActionSetShadowCastDepth = 0x03B1A1CA,
    HASH_EventActionSetSkyDome = 0x6FD7B5BE,
    HASH_EventActionSetSpeed = 0xE65F0FCD,
    HASH_EventActionSetSplitScreenMode = 0x38B5FFCB,
    HASH_EventActionSetZPlaneParams = 0xEE644072,
    HASH_EventActionShowCACollectible = 0x860365A5,
    HASH_EventActionShowMPCollectible = 0x5A311344,
    HASH_EventActionShrapnel = 0xD179D619,
    HASH_EventActionStartLightEffect = 0x117644C1,
    HASH_EventActionStopLightEffect = 0x771364A1,
    HASH_EventActionStoreCheckPoint = 0x36A90BD1,
    HASH_EventActionSwitch = 0x4D3DAF58,
    HASH_EventActionSwitchWallNet = 0x3080622B,
    HASH_EventActionTeleportPlayer = 0xA22F2B84,
    HASH_EventActionTextboxSetString = 0xD43D412D,
    HASH_EventActionTimer = 0xA0E1C40D,
    HASH_EventActionToggle = 0xBC0C4A30,
    HASH_EventActionTransToAbsoluteDirection = 0x7BB72469,
    HASH_EventActionTriggerAnim = 0x32597471,
    HASH_EventActionUnSetPlayerAsPhysicsObject = 0xC97ECBFA,
    HASH_EventActionViewport = 0xA8D3D1EA,
    HASH_EventActionVisible = 0x917BF612,
    HASH_EventArrayElement = 0x171D76F9,
    HASH_EventNotifyCinematicDone = 0xBBEB8FF8,
    HASH_EventNotifyCountIs = 0x2AA5044A,
    HASH_EventNotifyDispatcher_GameState = 0x4F4B575E,
    HASH_EventNotifyDispatcher_IntroState = 0xF4DD980A,
    HASH_EventNotifyDispatcher_LoadState = 0xE04E9A7E,
    HASH_EventNotifyDispatcher_PauseState = 0xD2C8E1F8,
    HASH_EventNotifyDispatcher_SaveState = 0xD662158B,
    HASH_EventNotifyDispatcher_TitleState = 0x82659192,
    HASH_EventNotifyLegacy = 0xA39EC5CC,
    HASH_EventNotifyNew = 0x223F7E55,
    HASH_EventNotifyTriggeredAnimDone = 0xDD64D9CF,
    HASH_EventSpy = 0x119A5C9A,
    HASH_ExplosiveObject = 0x225C7788,
    HASH_ExplosiveProperties = 0xD6FAD258,
    HASH_FMVReference = 0x950FFE9C,
    HASH_FXScriptAsset = 0x9CFC6E83,
    HASH_FXScriptSpawnPtAsset = 0x172D9652,
    HASH_FloatingCollectible = 0xC333072E,
    HASH_Flythrough = 0x9211AB9E,
    HASH_FullAnim = 0x8F430F00,
    HASH_Function_Generator = 0x6904060C,
    HASH_Generic_Use_Property = 0x1D121A95,
    HASH_GradientCurve = 0xB899A9FF,
    HASH_Group = 0xE95F47B3,
    HASH_Gust = 0x0999F2C7,
    HASH_HUD_Compass_Object = 0x50B5E94C,
    HASH_HUD_Compass_System = 0xD3BB2158,
    HASH_Idle01 = 0x6C9F2581,
    HASH_InvokeASFunc = 0xC85B193A,
    HASH_InvokeMultiplayerASFunc = 0x05197890,
    HASH_JSP_Extra_Data = 0xC07E1D61,
    HASH_Launch = 0x2BBA047B,
    HASH_Ledge = 0x3F62FDD1,
    HASH_LedgeGrab = 0x257B0585,
    HASH_LensFlare = 0x10DD74D8,
    HASH_Lens_Flare_Element = 0xEAFD114E,
    HASH_Lens_Flare_Params = 0xB3513F04,
    HASH_Lens_Flare_Source = 0x9C097109,
    HASH_Lever = 0x3F67B37A,
    HASH_Light = 0x3FECFDEA,
    HASH_LightKitScene = 0x8E2ADD70,
    HASH_Light_Effect_Flicker = 0x376A6C63,
    HASH_Light_Effect_Strobe = 0xCCF2B67E,
    HASH_LoadingScreen = 0x65393854,
    HASH_LoadingScreenElement = 0xADD8885C,
    HASH_Locator = 0xE3BC202A,
    HASH_MG2PCamera = 0xC807AD51,
    HASH_MGD_Link = 0x6420FEE3,
    HASH_MissionBeacon = 0x6702F4CC,
    HASH_MissionOG = 0xC4163794,
    HASH_MovePoint = 0x683317AB,
    HASH_Mowbot = 0x1D3FC556,
    HASH_NPCAsset = 0x2CA149A3,
    HASH_NPCGroupAsset = 0xF3BB3AE2,
    HASH_NPCGroupCentipede = 0xD41D581D,
    HASH_NPCGroupCircle = 0x002BC1E2,
    HASH_NPCGroupSpaceInvaders = 0x263FEAE2,
    HASH_NPC_Perception = 0xE0AB669F,
    HASH_OneLiner = 0xF168E720,
    HASH_Option = 0x2570FEF5,
    HASH_POWGroup = 0x763F072F,
    HASH_POWObject = 0x44D7E8AB,
    HASH_ParticleSink = 0x9780C6D1,
    HASH_PhysicsDataStruct = 0xA20D2316,
    HASH_Pipe = 0x0ACB8736,
    HASH_Platform = 0x9D5F550F,
    HASH_PlaySoundByName = 0xDC750B31,
    HASH_Player = 0xD836DA19,
    HASH_PlayerAnimSeq = 0xA843E279,
    HASH_Player_Location_Platform_Connector = 0x8C0DF1D1,
    HASH_PointJump = 0xA38A1EB6,
    HASH_Pointer = 0x2196C135,
    HASH_Pole_Swing = 0x2885B1BF,
    HASH_PolygonalVolume = 0xEA9365BB,
    HASH_Portal = 0x0F25D318,
    HASH_Pour_Widget = 0xA5D4035B,
    HASH_ProjectileAsset = 0x8888F48B,
    HASH_ProjectileSpawner = 0x2D44416B,
    HASH_Puppet = 0x783273B8,
    HASH_PushPull = 0xD5A8292B,
    HASH_Pushable_Object = 0xC186C70A,
    HASH_RaftingBeads = 0x8A8E1B6C,
    HASH_Reference = 0x122BE3E3,
    HASH_Ribbon = 0x9AB29AF2,
    HASH_RibbonEmitter = 0xA10B7204,
    HASH_RubbleGenerator = 0x115732BF,
    HASH_Rumble = 0x6ED07AD5,
    HASH_Rumble_Box_Emitter = 0x318CFC54,
    HASH_Rumble_Spherical_Emitter = 0x91C941A6,
    HASH_RuntimeEntityAsset = 0x906B1CE5,
    HASH_RussellDanglePoint = 0xC6265267,
    HASH_SaveLoad = 0xDB3E2D73,
    HASH_ScaleformPlayer = 0x798E1FDB,
    HASH_Scene = 0xB9FEA570,
    HASH_ScenePackage = 0x45D19552,
    HASH_ScreenFade = 0x5E1F54A8,
    HASH_Script = 0x2F0B4FF7,
    HASH_SetASVariable = 0x015729A4,
    HASH_SetGlobalReverb = 0x2D2C129F,
    HASH_ShrapnelAssetDef = 0x394A1682,
    HASH_SimpleObject = 0xAF4D6221,
    HASH_SoundBankSource = 0x83D39ABE,
    HASH_SoundFX = 0x124EF085,
    HASH_SoundNamed = 0x4F3AA86A,
    HASH_SoundSourcesPhysics = 0xC96E4D8A,
    HASH_SoundsNamed = 0x57325F65,
    HASH_Springboard = 0xFED791AD,
    HASH_Steward = 0xE43CFC1C,
    HASH_StopSoundByName = 0x6A05C10F,
    HASH_StringReference = 0x95B46192,
    HASH_SurfaceGamePlay = 0x6037C81F,
    HASH_SwarmMean = 0x77EAF4D9,
    HASH_SwitchLever = 0xEF88F292,
    HASH_THIS_PLYR = 0x6F7EC01E,
    HASH_TaskOG = 0x079701E5,
    HASH_TextboxSetString = 0x9761A7DD,
    HASH_Tightrope = 0xEDFE94B4,
    HASH_Timer = 0xCC5C411D,
    HASH_TortureChamber = 0x3EE41423,
    HASH_TrapProjectile = 0x835868E2,
    HASH_TriggerEnt = 0x3B74646B,
    HASH_TriggerOG = 0xA883D6F4,
    HASH_TriggerOGBase = 0xADD5AD31,
    HASH_TriggerPhantom = 0x94BF0A61,
    HASH_TunnelCurve = 0x1B42F42F,
    HASH_Twiddler = 0x01A49323,
    HASH_UIDModelReference = 0xFAC61192,
    HASH_UI_Box = 0x912247E4,
    HASH_UI_Controller = 0xC52EDD1B,
    HASH_UI_Flash_On_Screen_Text = 0x7891F972,
    HASH_UI_Group = 0x6B2E7BE8,
    HASH_UI_Image = 0x8D9AB2D0,
    HASH_UI_Model = 0xD416EF66,
    HASH_UI_Motion = 0x89E268DD,
    HASH_UI_Text = 0x46F1A08C,
    HASH_UI_User_String = 0x4940E3DA,
    HASH_Use_Property_Attract = 0xCB998CF7,
    HASH_Use_Property_Bomb = 0x9CEF538C,
    HASH_Use_Property_Glide = 0xA5D45C8F,
    HASH_Use_Property_Hide = 0x9DBB8E60,
    HASH_Use_Property_Repel = 0x65FCE896,
    HASH_Use_Property_Roll = 0x9F142CC3,
    HASH_Use_Property_Swipe = 0x79F24428,
    HASH__LOSE_CHANCE_LOWER_BOX = 0x8DABA968,
    HASH__LOSE_CHANCE_UPPER_BOX = 0xF5CA992D,
    HASH_binary_poi = 0xBD1100EC,
    HASH_camera_param_asset = 0x9CE1EF64,
    HASH_checkpoint_bind = 0x8D398D0C,
    HASH_object_generator = 0x21DCFDC7,
    HASH_particle_generator = 0xB024C2B2,
    HASH_text_box = 0x264D04D1,
    HASH_transition_time = 0x60C7EC1B,
    HASH_xEntAsset = 0xE2614389,
};
