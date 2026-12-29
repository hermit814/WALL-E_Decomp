// zSpringboard.cpp: written by hand, 11 of 11 functions match the original (REV0).

// values of Sext::Springboard::Type
enum
{
    BouncePad,
    Trampoline,
    Chargeboard
};

namespace {
namespace zSpringboardNS {
xAnimTable *animTables;
}

const float SMALL_LAUNCH_HEIGHT = 6.0f;
const float SIZE_SPACING = 3.0f;

// 0x801C30A0, size 0x30, line 95
void GenericEntRender(xEnt *ent)
{


    if (!ent->model || !xEntIsVisible(ent))
    {
        return;
    }
    xModelRender(ent->model);
}
}

// 0x801C30D0, size 0xC, line 106
void zSpringboard::Launch()
{
    xASSERT(state == Idle || state == Compressing || state == Compressed);



    state = Launching;
}

// 0x801C30E0, size 0xC, line 115
void zSpringboard::Compress()
{
    xASSERT(state == Idle || state == Launching);
    state = Compressing;
}

// 0x801C30F0, size 0xC, line 121
void zSpringboard::Fail()
{
    xASSERT(state == Compressing || state == Compressed);
    state = Failed;
}

// inlined everywhere, debug size 0x18
inline unsigned int zSpringboard::CompressCheck(xAnimTransition *, xAnimSingle *)
{
    return state == Compressing;
}

// inlined everywhere, debug size 0x10
inline unsigned int zSpringboard::IdleCB(xAnimTransition *, xAnimSingle *)
{
    state = Idle;
    return 0;
}

// inlined everywhere, debug size 0x18
inline unsigned int zSpringboard::LaunchCheck(xAnimTransition *, xAnimSingle *)
{
    return state == Launching;
}

// inlined everywhere, debug size 0x24
inline unsigned int zSpringboard::ChargeboardCheck(xAnimTransition *, xAnimSingle *)
{
    return asset->Type == Chargeboard;
}

// inlined everywhere, debug size 0x18
inline unsigned int zSpringboard::FailCheck(xAnimTransition *, xAnimSingle *)
{
    return state == Failed;
}

// inlined everywhere, debug size 0x10
inline unsigned int zSpringboard::CompressedCB(xAnimTransition *, xAnimSingle *)
{
    return state = Compressed;
}

// 0x801C3100, size 0x398, line 165
xAnimTable *zSpringboard::CreateAnimTable(unsigned long long animSetID)
{
    xAnimTable *table = zSpringboardNS::animTables;
    while (table)
    {
        if (table->UserContext && *(unsigned long long *)table->UserContext == animSetID)
            break;
        table = table->Next;
    }

    if (!table)
    {
        unsigned long long *userContext = new (Memory::GlobalHeapMain, eMemMgrTag_ContextObjs) unsigned long long;
        *userContext = animSetID;
        table = xAnimTableNew("Springboard", 0, userContext, &zSpringboardNS::animTables);

        xAnimTableNewState(table, "SpringboardIdle01", AnimState_EndLoop, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
        xAnimTableNewState(table, "SpringboardCompress01", AnimState_EndTransition, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
        xAnimTableNewState(table, "SpringboardCompressed01", AnimState_EndLoop, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
        xAnimTableNewState(table, "SpringboardLaunch01", AnimState_EndTransition, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);

        xAnimTableNewTransition(table, "SpringboardLaunch01", "SpringboardCompress01", NULL, anCompressCheck, NULL, 0, 0, 0.0f, 0.0f, 0, 0, 0.15f, NULL);
        xAnimTableNewTransition(table, "SpringboardIdle01", "SpringboardCompress01", NULL, anCompressCheck, NULL, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, NULL);
        xAnimTableNewTransition(table, "SpringboardIdle01", "SpringboardLaunch01", NULL, anLaunchCheck, NULL, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, NULL);
        xAnimTableNewTransition(table, "SpringboardCompressed01", "SpringboardLaunch01", NULL, anLaunchCheck, NULL, 0, 0, 0.0f, 0.0f, 0, 0, 0.15f, NULL);
        xAnimTableNewTransition(table, "SpringboardCompress*", "SpringboardIdle01", NULL, anFailCheck, anIdleCB, 0, 0, 0.0f, 0.0f, 0, 0, 0.15f, NULL);

        xAnimTableNewTransition(table, "SpringboardCompress01", "SpringboardCompressed01", NULL, anChargeboardCheck, anCompressedCB, AnimTransition_Default, 0, 0.0f, 0.0f, 1, 0, 0.0f, NULL);

        xAnimTableNewTransition(table, "SpringboardLaunch01", "SpringboardIdle01", NULL, NULL, anIdleCB, AnimTransition_Default, 0, 0.0f, 0.0f, 0, 0, 0.0f, NULL);
    }
    return table;
}

// 0x801C3540, size 0xB4, line 199
void zSpringboard::RemoveAnimTable(unsigned long long animSetID)
{
    xAnimTable *table = zSpringboardNS::animTables;
    xAnimTable *prev = NULL;
    while (table)
    {
        if (table->UserContext && *(unsigned long long *)table->UserContext == animSetID)
        {
            DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)table->UserContext, 1);
            table->UserContext = NULL;

            if (prev)
                prev->Next = table->Next;
            else
                zSpringboardNS::animTables = table->Next;
            break;
        }
        prev = table;
        table = table->Next;
    }
}

// 0x801C3600, size 0x234, line 250
inline void zSpringboard::EventCB(xBase *, unsigned int toEvent, Sext::EventAny *)
{
    switch (toEvent)
    {
    case eEventReset:
    case eEventDebugReset:
        Reset();
        break;

    case eEventVisible:
        xEntShow(this);
        break;

    case eEventInvisible:
        xEntHide(this);
        break;

    case eEventCollision_Visible_On:
        xEntShow(this);

    case eEventCollisionOn:
        chkby = k_XENT_COLLTYPE_PC | k_XENT_COLLTYPE_NPC;
        bupdate(this, &model->Mat.pos);
        break;

    case eEventCollision_Visible_Off:
        xEntHide(this);

    case eEventCollisionOff:
        chkby = k_XENT_COLLTYPE_NONE;
        break;
    }
}

// line 250, expanded wherever it is used
void zSpringboard::EventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{
    xASSERT(to->baseType == eBaseTypeSpringboard);



    ((zSpringboard *)to)->EventCB(from, toEvent, params);
}

// inlined everywhere, debug size 0x68
inline void zSpringboard::Reset()
{
    xVec3 ang = { asset->Orientation.yaw, asset->Orientation.pitch, asset->Orientation.roll };
    xEntReset(this, (xVec3 &)asset->Location, ang);
    chkby = k_XENT_COLLTYPE_PC | k_XENT_COLLTYPE_NPC;
}

// 0x801C3840, size 0x318, line 265
zSpringboard::zSpringboard(Sext::Springboard *theAsset)
{
    unsigned int assetSize;
    unsigned long long modelID;
    zCharacterAsset *characterAssets = NULL;
    unsigned long long characterAssetsID = theAsset->characterAssetsID.Get();

    if (characterAssetsID)
        characterAssets = (zCharacterAsset *)xSTFindAsset(characterAssetsID, &assetSize);

    // (not used any more)
    modelID = characterAssets ? characterAssets->ModelInstance.modelPrototypeID : 0;







    asset = theAsset;
    static xEntAsset fakeAsset;
    xMemorySetV32A32(&fakeAsset, 0, sizeof(fakeAsset));
    unsigned long long assetID = characterAssets ? characterAssets->ModelInstance.modelPrototypeID : 0;

    fakeAsset.id = asset->id;
    fakeAsset.baseType = eBaseTypeSpringboard;
    fakeAsset.baseFlags = k_XBASE_IS_ENABLED | k_XBASE_IS_VISIBLE_IN_CUTSCENES;
    fakeAsset.flags = k_XENT_IS_VISIBLE | k_XENT_NO_SHADOW;
    fakeAsset.redMult = 1.0f;
    fakeAsset.greenMult = 1.0f;
    fakeAsset.blueMult = 1.0f;
    fakeAsset.scale.assign(1.0f);
    fakeAsset.seeThru = 1.0f;
    fakeAsset.modelInstance.modelPrototypeID = assetID;

    xEntInit(this, &fakeAsset);
    unsigned int newFlags = miscflags; newFlags |= k_MISC_FLAGS_NO_NAV_AVOID; miscflags = newFlags;

    linkArray = &theAsset->EventLinksNew;

    zEntParseModelInfo(this, assetID);
    xEntSetup(this);


    xOGEntityModelContext context;
    context.model = model;
    World::xOGEntity::RegisterContext(&context, this, (Sext::uid &)asset->id);


    xAnimTable *table = zSpringboardNS::animTables;
    while (table)
    {
        if (table->UserContext && *(unsigned long long *)table->UserContext == characterAssets->AnimationSet.Get())
            break;
        table = table->Next;
    }

    if (table && model)
        model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, table, model);



    collType = k_XENT_COLLTYPE_STAT;

    xBound *pbound = &bound;
    pbound->type = k_XBOUNDTYPE_OBB;

    pbound->mat = &model->Mat;
    xEntInitForType(this);
    if (driver)
    {
        pflags |= 1;

        frame = (xEntFrame *)xMEMALLOC(sizeof(xEntFrame), 0, eMemMgrTag_Springboard, 0);
        memset(frame, 0, sizeof(xEntFrame));
    }

    update = (void (*)(xEnt *, xScene *, float))zSpringboard_Update;
    eventFunc = EventCB;
    render = GenericEntRender;
    xSceneAddEnt(globals.sceneCur, this);








    anglePitch = theAsset->Angle;

    anglePitch -= 90.0f;

    angleYaw = theAsset->AngleYaw;

    anglePitch = DEG2RAD(anglePitch);
    angleYaw = DEG2RAD(angleYaw);

    Reset();
}

// 0x801C3B60, size 0x10, line 367
void zSpringboard::Init(xBase &data, xDynAsset &asset, unsigned long)
{

    new (&data) zSpringboard((Sext::Springboard *)&asset);
}

// inlined everywhere, debug size 0x94
void zSpringboard::SceneExit()
{
    int typeIndex = GetAssetTypeIndex(eBaseTypeSpringboard);
    zSpringboard *current = (zSpringboard *)globals.sceneCur->baseList[typeIndex];
    zSpringboard *last = current + globals.sceneCur->baseCount[typeIndex];
    for (; current < last; current++)
    {
        World::xOGEntity::UnregisterContext(current->id);
        xEntExit(current);
    }
}

// 0x801C3B70, size 0x200, line 394
void zSpringboard::GetLaunchVelocity(xVec3 &vel)
{
    xASSERT(xabs(asset->Adjustment) <= SIZE_SPACING / 2.0f);


    float height = asset->Adjustment + (SMALL_LAUNCH_HEIGHT + SIZE_SPACING * asset->Size);
    float magnitude = xsqrt(-2.0f * globals.sceneCur->gravity * height);

    xMat3x3 rotMat;
    xMat3x3Euler(&rotMat, angleYaw, anglePitch, 0.0f);

    vel.assign(0.0f, 0.0f, 1.0f);
    xMat3x3RMulVec(&vel, &rotMat, &vel);
    xMat3x3RMulVec(&vel, &model->Mat, &vel);
    vel *= magnitude;
}

// 0x801C3D70, size 0x4, line 440
void zSpringboard_Update(zSpringboard *springboard, zScene *s, float elapsedSec)
{






    zEntUpdate((zEnt *)springboard, s, elapsedSec);
}
