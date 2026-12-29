// zPlayer.cpp: written by hand, 69 of 69 functions match the original (REV0).

// owners of the control lock (names of the Evil Engine repositories)
#define CONTROL_OWNER_EVENT ((zControlOwner)0x2)

// zTrigger::entered
#define k_ZTRIGGER_ENTERED_P1 0x8
#define k_ZTRIGGER_ENTERED_P2 0x10
#define k_ZTRIGGER_ENTERED_P3 0x20
#define k_ZTRIGGER_ENTERED_P4 0x40
#define k_ZTRIGGER_ENTERED_ANY 0x1

// zTrigger::subType
#define eTriggerTypeBox 0
#define eTriggerTypeSphere 1
#define eTriggerTypePolygon 4

#define PLAYERANIM_IDLE 0x2000000
#define k_ZPLATFORM_ON 0x1
#define k_XPLATFORMASSET_SHAKE 0x20
#define k_XENTDRIVE_TURN_WITH_DRIVER 0x2

const F32 PREDICT_SMOOTH = 0.1f;
const F32 LEDGE_UP_BIAS = 0.5f;
const F32 LEDGE_FORWARD_BIAS = 0.5f;

namespace
{
    namespace tweak
    {
        namespace blur
        {
            const F32 radius = 1.0f;
            const S32 max_card_renders = 20;
            const F32 color_red = 1.5f;
            const F32 color_green = 1.5f;
            const F32 color_blue = 1.5f;
            const F32 color_alpha = 1.0f;
            const F32 card_dist = 0.05f;
            const F32 zbias = 0.0f;
        }
    }
}

// inlined everywhere
inline void zPlayer::Clear_switch_to_slide() { zPlayerFlags &= ~(1 << 0); }
inline void zPlayer::Clear_floor_collision() { zPlayerFlags &= ~(1 << 1); }
inline void zPlayer::Set_floor_collision() { zPlayerFlags |= (1 << 1); }
inline void zPlayer::Clear_cutsceneReady() { zPlayerFlags &= ~(1 << 14); }

// inlined everywhere
inline F32 zPlayer::GetMaximumHitPoints() const
{
    const zCombat *combat = GetCombat();
    if (combat)
        return combat->maximumHitPoints;
    return 0.0f;
}

// 0x8016D0C0, size 0x710, line 248
void World::PlayerEntityOG::UpdateRender()
{

    if (modelOG && zViewportGetCamera(0))
    {
        Math::Matrix43 camNGMat;
        xMat4x3 camMat = zViewportGetCamera(0)->camGroup.mat;
        xOGEntityWithModel::UpdateRender();

        xMat4x3ToNGMatrix(&camNGMat, &camMat);

        Graphics::ShadowMap::shadowMapViewPorts[0]->AmendCameraMatrix(camNGMat);
    }
}

namespace
{
// 0x8016D860, size 0x10, line 272
void bound_update_wrapper(xEnt *ent, xVec3 *pos)
{
        ((zPlayer*)ent)->BoundUpdate(pos);
}

// 0x8016D870, size 0x1C, line 314
void ScaleHeadAnimMatrices(xAnimPlay *play, xQuat *quat, xVec3 *tran, xVec3 *a3, int boneCount)
{
    xglobals->players.playerArray[0]->GetHeadBones();
}
}

// inlined everywhere (text of rat xBase.h:43)
inline void xBaseEnable(xBase* xb)
{
    xb->baseFlags |= k_XBASE_IS_ENABLED;
}

// inlined everywhere (text of rat xEnt.h:339)
inline void xEntEnable(xEnt* ent)
{
    xBaseEnable(ent);
}

// 0x8016D890, size 0x4B0, line 355
void zPlayer::Init(xEntAsset *asset)
{
    zPlayerFlags = 0;

    target = NULL;
    contextEffect = NULL;

    Sext::xEntPlayerAsset *playerAsset = (Sext::xEntPlayerAsset *)asset;



    GetPadConnected();

    Set_cameraFocus(true);
    Set_humanPlayer(true);

    Set_wasRendered(false);
    Set_wasUpdated(false);
    Clear_cutsceneReady();


    zEntInit(this, asset, eBaseTypePlayer);

    xOGEntityModelContext context;



    context.model = model;
    World::xOGEntity::RegisterContext(&context, this, id);


    model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, playerAnimTable, model);

    chkby |= k_XENT_COLLTYPE_DYN | k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_PC;

    Set_refract(false);
    Set_reflect(false);

    idleAnimationTimer = 0.0f;


    parameters = zEntGetModelParams(playerAsset->ModelInstance.modelPrototypeID, &parametersSize);


    ParseIni();


    entShadow = &entShadow_embedded;





    U64 lightkitUID = playerAsset->lightKit.Get();
    if (lightkitUID)
    {
        World::LightKitAsset *lightkitAsset = (World::LightKitAsset *)xSTFindAsset(lightkitUID, NULL);
        if (lightkitAsset)
        {
            if (!model->lightkit)
            {
                void *lightkitMem = xMemAlloc((Memory::GlobalHeapEnum)0, sizeof(Graphics::LightKit), 0, eMemMgrTag_Light);
                model->lightkit = new (lightkitMem) Graphics::LightKit();
            }
            else
            {
                model->lightkit->Create(*lightkitAsset);
            }
        }
    }


    model->Flags |= ModelInstance_Render | ModelInstance_Eval;


    hirezModel = model;
    if (!lorezModelID)
        lorezModel = hirezModel;

    Set_collisionOn();


    xEntEnable(this);
    xEntShow(this);
    Set_visible(true);

    render = (void (*)(xEnt *))zPlayerRender;
    update = zPlayerUpdate;
    eventFunc = zPlayerEventCB;
    bupdate = bound_update_wrapper;

    move = zPlayerMove;
    idleSoundTimer = 5.0f * xurand() + 5.0f;
    Clear_switch_to_slide();


    linkArray = &playerAsset->EventLinksNew;

    Clear_switch_to_slide();
    idleSoundTimer = 5.0f * xurand() + 5.0f;
    update_dt = SECS_PER_VBLANK;
    last_update_dt = SECS_PER_VBLANK;

    InitHitSoundsMap();











    mblur_setup();
    if (model->Anim)
        model->Anim->BeforeAnimMatrices = ScaleHeadAnimMatrices;

    characterMomentumDest = 0.0f;




}

// 0x8016DD40, size 0x3C, line 488
void zPlayer::GetPadConnected()
{




    playerInput = zPlayerInputNS::padManager.SetNewPlayer(this);

}

// 0x8016DD80, size 0x64, line 498
void zPlayer::DisConnectPad()
{
    zPlayerInputNS::padManager.ClearPlayer(this);
    playerInput = NULL;
}

// 0x8016DDF0, size 0x84, line 511
void zPlayer::SceneSetup()
{




    if (!sActiveEntity)
    {
        Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(xUIDMgrFindUID(xStrHash("ActivePlayerImmModelRef")), true);

        if (goodie)
            sActiveEntity = (World::ImmediatePrototypeEntity *)goodie->entityHandle.entity;
    }

}

// 0x8016DE80, size 0x4, line 527
void zPlayer::SceneEnter(zScene *a0)
{











}

// 0x8016DE90, size 0x58, line 546
void zPlayer::SceneExit(zScene *scene)
{
    World::xOGEntity::UnregisterContext(id);
    worldEntity = NULL;
    floor_entity = NULL;
    frame = NULL;
    DisConnectPad();
}

// inlined everywhere
inline void zPlayer::ShowModelInAllViewports(xModelInstance *model)
{
    XModelAmendViewportVisibleMask(model, Graphics::Viewport::VISIBILITY_MASK_DEFAULT | Graphics::Viewport::VISIBILITY_MASK_SHADOW);
    World::xOGEntityWithModel *entity = (World::xOGEntityWithModel *)worldEntity;
    if (model->ngModelArt != entity->GetModelArticle())
        entity->GetModelArticle()->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)(Graphics::Viewport::VISIBILITY_MASK_DEFAULT | Graphics::Viewport::VISIBILITY_MASK_SHADOW));
}

// inlined everywhere
inline void zPlayer::HideModelInViewport(xModelInstance *model, int viewportIndex)
{
    U32 mask = 0xF04;
    mask &= ~(1 << (viewportIndex + 8));
    XModelAmendViewportVisibleMask(model, mask);
    World::xOGEntityWithModel *entity = (World::xOGEntityWithModel *)worldEntity;
    if (model->ngModelArt != entity->GetModelArticle())
        entity->GetModelArticle()->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)mask);
}

// 0x8016DEF0, size 0x80, line 555
void zPlayer::ShowInAllViewports()
{




    ShowModelInAllViewports(GetHirezModel());
}

// 0x8016DF70, size 0x9C, line 564
void zPlayer::HideInViewport(int viewportIndex)
{




    HideModelInViewport(GetHirezModel(), viewportIndex);
}

// 0x8016E010, size 0x28, line 615
void zPlayer::SetEnemyIsNear(bool isit)
{
    Set_nearEnemy(isit);
}

// 0x8016E040, size 0x1C, line 703
void zPlayer::zPlayerEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *params)
{
    ((zPlayer *)to)->HandleEvent(from, toEvent, params);
}

// 0x8016E060, size 0xBC, line 709
bool zPlayer::Damage(const zCombatDamageInfo &damageInfo)
{
    playStats.damageTaken += damageInfo.damage;


    if (IsDead())
    {

        if (driver)
        {
            RemoveDriver();

            xVec3Copy(&frame->vel, &g_O3);
            xVec3Copy(&frame->oldvel, &g_O3);
        }




        zEntEvent(this, this, eEventPlayerDeath);
    }











    return true;
}

// 0x8016E140, size 0x24, line 762
zCombat *zPlayer::GetCombat() const
{
    return zCombatGetFrom(this);
}

// 0x8016E170, size 0x24, line 767
zCombat *zPlayer::GetCombat()
{
    return zCombatGetFrom(this);
}

// 0x8016E1A0, size 0x3C, line 771
F32 zPlayer::GetCurrentHitPoints() const
{
    const zCombat *combat = GetCombat();
    if (combat)
        return combat->currentHitPoints;

    return 0.0f;
}

// 0x8016E1E0, size 0x934, line 824
void zPlayer::CollideTrigger(xScene *sc)
{
    xASSERT(sc);






    if (Get_walkingOn())
        return;

    xVec3 end_pos;







    xVec3Add(&end_pos, &frame->mat.pos, &frame->dpos);


    if (HUGE == trigLastFramePos.x)

        trigLastFramePos = end_pos;



    xVec3 start_pos = trigLastFramePos;
    xVec3 frame_disp;


    xVec3Sub(&frame_disp, &end_pos, &start_pos);
    if (frame_disp.length2() > xsqr(20.0f))
    {


        start_pos = frame->mat.pos;


        xVec3Sub(&frame_disp, &end_pos, &start_pos);
    }

    xVec3 frame_dir;

    F32 frame_dist = xVec3NormalizeSafe(frame_dir, frame_disp);
    if (0.0f == frame_dist)



        frame_dir = frame->mat.at;



    trigLastFramePos = end_pos;


    if (IsDead() == true)
        return;







    xEnt **triggers[] = { sc->trigs };




    S32 numTriggers[] = { sc->numTrigs };
    S32 triggerTypes;
    U32 playerMask;








    switch (playerIndex)
    {
    case 0:
        playerMask = k_ZTRIGGER_ENTERED_P1;
        break;
    case 1:
        playerMask = k_ZTRIGGER_ENTERED_P2;
        break;
    case 2:
        playerMask = k_ZTRIGGER_ENTERED_P3;
        break;
    case 3:
        playerMask = k_ZTRIGGER_ENTERED_P4;
        break;
    default:
        playerMask = k_ZTRIGGER_ENTERED_ANY;
    }

    for (triggerTypes = 0; triggerTypes < ARRAY_LENGTH(triggers); triggerTypes++)
    {


        for (S32 i = 0; i < numTriggers[triggerTypes]; i++)
        {

            zTrigger *trig = (zTrigger *)triggers[triggerTypes][i];


            if (!trig || !xBaseIsEnabled(trig))
                continue;





            if (trig->baseType == eBaseTypeTriggerEnt)
                continue;


            Sext::TriggerOGBase *tasset = &trig->Asset();

            xRay3 ray;



            ray.origin = start_pos;
            ray.dir = frame_dir;
            ray.min_t = 0.0f;
            ray.max_t = frame_dist;
            ray.flags = XRAY3_USE_MIN | XRAY3_USE_MAX;



            bool start_inside = (trig->entered & playerMask) ? true : false;
            bool end_inside = false;
            bool collide = false;

            switch (trig->subType)
            {
            case eTriggerTypeBox:


                collide = xRayHitsTrigger(start_pos, end_pos, trig->frame->mat, end_inside);
                break;
            case eTriggerTypeSphere:
                xSphere sphere;




                sphere.center = trig->frame->mat.pos;
                sphere.r = tasset->Sphere.Radius;


                collide = xRayHitsTrigger(start_pos, end_pos, frame_dir, frame_dist, sphere, end_inside);
                break;
            case eTriggerTypePolygon:


                collide = xRayHitsPolygonTrigger(trig, start_pos, end_pos, end_inside);
                break;
            }


            if ((collide && !start_inside && !end_inside) || (!start_inside && end_inside))
            {

                if (tasset->DirFlag != 1 || xVec3Dot(&trig->trigDir, &ray.dir) <= 0.0f)
                {
                    if (playerMask & k_ZTRIGGER_ENTERED_P1)

                        zEntEvent(this, trig, eEventEnterP1);

                    else if (playerMask & k_ZTRIGGER_ENTERED_P2)

                        zEntEvent(this, trig, eEventEnterP2);

                    else if (playerMask & k_ZTRIGGER_ENTERED_P3)

                        zEntEvent(this, trig, eEventEnterP3);

                    else if (playerMask & k_ZTRIGGER_ENTERED_P4)

                        zEntEvent(this, trig, eEventEnterP4);

                    zEntEvent(this, trig, eEventEnterAny);
                    trig->entered |= playerMask;


                    U32 testMask = 0;
                    for (S32 i = 0; i < xglobals->players.size(); i++)
                    {
                        testMask |= k_ZTRIGGER_ENTERED_P1 << i;
                    }

                    if (testMask == (trig->entered & (k_ZTRIGGER_ENTERED_P1 | k_ZTRIGGER_ENTERED_P2 | k_ZTRIGGER_ENTERED_P3 | k_ZTRIGGER_ENTERED_P4)))

                        zEntEvent(this, trig, eEventEnterAll);
                    else


                        zEntEvent(this, trig, eEventEnterOne);
                }
            }











            if ((collide && !start_inside && !end_inside) || (!end_inside && start_inside))
            {

                if (tasset->DirFlag != 1 || xVec3Dot(&trig->trigDir, &ray.dir) <= 0.0f)
                {
                    if (playerMask & k_ZTRIGGER_ENTERED_P1)

                        zEntEvent(this, trig, eEventExitP1);

                    else if (playerMask & k_ZTRIGGER_ENTERED_P2)

                        zEntEvent(this, trig, eEventExitP2);

                    else if (playerMask & k_ZTRIGGER_ENTERED_P3)

                        zEntEvent(this, trig, eEventExitP3);

                    else if (playerMask & k_ZTRIGGER_ENTERED_P4)

                        zEntEvent(this, trig, eEventExitP4);

                    zEntEvent(this, trig, eEventExitAny);
                    trig->entered &= ~playerMask;
                    if (trig->entered)

                        zEntEvent(this, trig, eEventExitOne);
                    else


                        zEntEvent(this, trig, eEventExitAll);
                }
            }











        }

        gThisPlayer = 0;
    }

}

// 0x8016EB20, size 0x244, line 1141
void zPlayer::LoadCheckPoint()
{
    frame->mat.pos = checkPoint.position;
    frame->rot.angle = checkPoint.rotation;
    frame->rot.axis = xVec3::m_UnitAxisY;
    xMat3x3Euler(&frame->mat, frame->rot.angle, 0.0f, 0.0f);
    xMat4x3Copy(&model->Mat, &frame->mat);
    xMat4x3Copy(&frame->oldmat, &frame->mat);
    ClearAllBasicPhysics();



    Set_floor_collision();


    xVec3Copy(&floor_pos, &frame->mat.pos);
}

// 0x8016ED80, size 0x284, line 1159
void zPlayer::LoadCheckPointB(xVec3 pos, F32 ang)
{
    frame->mat.pos = pos;
    frame->rot.angle = ang;
    frame->rot.axis = xVec3::m_UnitAxisY;
    xMat3x3Euler(&frame->mat, frame->rot.angle, 0.0f, 0.0f);
    xMat4x3Copy(&model->Mat, &frame->mat);
    xMat4x3Copy(&frame->oldmat, &frame->mat);







    ClearAllBasicPhysics();
    Set_floor_collision();
    xVec3Copy(&floor_pos, &frame->mat.pos);
    pCharacterProxy->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
}

// 0x8016F010, size 0x24, line 1185
void zPlayer::StoreCheckPoint(const zPlayerCheckPoint &theCheckPoint)
{
    checkPoint = theCheckPoint;
}

// 0x8016F040, size 0x88, line 1195
zPlayer::zPlayer()
{
    loaded_assetid = 0;
    lorezModelID = 0;

    depenetration_velocity = -1.0f;
    fallingTime = 0.0f;
    playerAnimTable = NULL;

    camFirstPerson.SetPlayerOwner(this);
}

// inlined everywhere
void zPlayer::GetParameter(const char *name, bool *value, bool default_value)
{
    *value = default_value;
    *value = zParamGetInt(parameters, parametersSize, name, *value) != 0;
}

// inlined everywhere
void zPlayer::GetParameter(const char *name, F32 *value, F32 default_value)
{
    *value = default_value;
    *value = zParamGetFloat(parameters, parametersSize, name, *value);
}

// 0x8016F0D0, size 0x80, line 1266
void zPlayer::Render()
{



    flags |= 0x20;

    if (Get_visible())
    {


        flags &= 0xDF;

        Set_wasRendered(true);
        Set_wasUpdated(false);







        xEntRender(this);

        actionManager.Render();
    }
}

// inlined everywhere
static xSurface &zSurfaceGetDefault()
{
    return *pDefaultSurface;
}

// 0x8016F150, size 0x440, line 1294
void zPlayer::Reset()
{
    floor_surface = &zSurfaceGetDefault();
    Clear_cutsceneReady();
    Set_wasRendered(false);
    Set_wasUpdated(false);
    Set_settlePass(true);
    xEntShow(this);
    Set_visible(true);
    Set_defeated(false);
    Set_useBaseSphere(true);
    Set_navMeshCollision(true);
    Clear_floor_collision();

    for (S32 i = 0; i < 3; i++)
    {

        npcAttacker[i].npcAttackerTotal = 0;
        npcAttacker[i].npcAttackerTotalLastFrame = 0;
    }
    roundRobinMelee = NULL;
    roundRobinTimeOut = 0.0f;


    enemyKilledComboTimer = 0.0f;
    enemyKilledCombo = 0;


    trigLastFramePos.x = HUGE;
    trigLastFramePos.y = 0.0f;
    trigLastFramePos.z = 0.0f;

    Set_collisionOn();

    xVec3Init(&predictCurrDir, 0.0f, 1.0f, 0.0f);
    predictCurrVel = 0.0f;

    for (S32 i = 0; i < 8; i++)
        positionBuffer[i] = frame->mat.pos;
    bufferFrameRate = 1.0f / 30.0f;

    update = zPlayerUpdate;
    move = zPlayerMove;
    render = (void (*)(xEnt *))zPlayerRender;


    if (zGameModeGet() == eGameMode_Game && (zGameStateGet() == eGameState_SceneSwitch || zGameStateGet() == eGameState_Play || zGameStateGet() == eGameState_GameStats))
    {
    }




    else if (zGameModeGet() == eGameMode_Game && zGameStateGet() == eGameState_LoseChance)
    {

        ResetHealth();
    }
    else
    {

        ResetHealth();
    }




    pad->EnablePadType((zPlayerInputNS::PadType)2);
    controlOff = 0;
    controlOnEvent = 0;
    controlOffTimer = 0.0f;
    controlOnTime = 0.0f;

    cheatMode = false;
    awardState = MGAward_None;

    unmounted = false;


    xEntReset(this);



    xVec3Copy(&frame->rot.axis, &g_Y3);


    frame->rot.angle = asset->ang.x;

    xEntDriveInit(GetDrive(), this);
    GetDrive()->flags = k_XENTDRIVE_TURN_WITH_DRIVER;











    model = hirezModel;

    if (model->Anim)
    {
        xAnimState *firstState = model->Anim->Table->StateList;
        xAnimSingle *single = model->Anim->Single;

        xAnimPlaySetState(single, firstState, 0.0f);


        if (firstState->BeforeEnter)
            firstState->BeforeEnter(single->Play, firstState, single->Play->Object);
    }



    if (globals.sceneCur->sceneID == IDTAG('M','N','U','S'))
    {

        TurnControlOff(CONTROL_OWNER_EVENT);

        controlOnEvent = 0;
    }

    currentIsNearLedgeValid = false;

    if (lorezModel != hirezModel)
        lorezModel->Scale = hirezModel->Scale;

    mblur_reset();







    inventory.Reset();

    ignoreInputThisFrame = 0;
    xVec3Copy(&floor_pos, &frame->mat.pos);








}

// 0x8016F5B0, size 0xA8, line 1456
bool zPlayer::IsLaunchFlying()
{
    bool result = false;
    if (actionManager.GetCurrentActionID() == 14)
    {
        zPlayerActionLaunch *launch = (zPlayerActionLaunch *)actionManager.GetAction(actionManager.GetCurrentActionID());
        if (launch->IsFlying())
            result = true;
    }

    return result;
}

// 0x8016F660, size 0x88, line 1469
bool zPlayer::IsDead() const
{
    if (!GetCombat())

        return false;


    if (GetCurrentHitPoints() <= EPSILON)

        return true;


    return false;
}

// 0x8016F6F0, size 0x4, line 1484
void zPlayer::ParseIni()
{

}

// 0x8016F700, size 0x98, line 1489
void zPlayer::BeginUpdate(F32 dt)
{
    actionManager.BeginUpdate(dt);
}

// 0x8016F7A0, size 0x23C, line 1494
void zPlayer::DefaultBeginUpdate(F32 dt)
{
    if (dt < EPSILON)
        return;

    zEnt *ent = this;

    last_update_dt = update_dt;
    update_dt = dt;
    lastmat = ent->frame->mat;

    Update_PlaySoundInIdleAnim(dt);
    Update_Prediction(dt);


    xEntBeginUpdate(ent, globals.sceneCur, dt);
}

namespace
{
    // inlined everywhere
    inline bool InheritVelocity(zPlayer *player, xEnt *ent_jumping_off_of)
    {
        xASSERT(player != NULL && ent_jumping_off_of != NULL);

        if (ent_jumping_off_of->baseType == eBaseTypePlatform)
            return true;

        return false;
    }
}

// 0x8016F9E0, size 0x478, line 1540
void zPlayer::UpdatePlayerDrive(F32 dt)
{
    xEntDrive *drv = GetDrive();
    zPlatform *oplat;

    if (drv->oldDriver)
    {
        if (!(drv->oldDriver->chkby & k_XENT_COLLTYPE_PC))
        {
            drv->influenceOfOldDriver = 0.0f;
        }
    }


    if (drv->oldDriver)
    {
        if (drv->oldDriver->baseType == eBaseTypeNPCEntity || drv->oldDriver->baseType == eBaseTypeLever || drv->oldDriver->baseType == eBaseTypeBoulder ||
            drv->oldDriver->baseType == eBaseTypeSpringboard || (drv->oldDriver->baseType == eBaseTypeCollidable && ((zCollidable *)drv->oldDriver)->IsDrivable()) ||
            drv->oldDriver->baseType != eBaseTypePlatform)
        {



            if (!drv->influenceOfOldDriver)
            {
                drv->oldDriver = NULL;
                drv->outroTime = 0.0f;
            }
        }
        else
        {
            oplat = (zPlatform *)drv->oldDriver;


            if (!drv->influenceOfOldDriver)
            {







                drv->oldDriver = NULL;
                drv->outroTime = 0.0f;


                if (oplat->plat_asset->ent_motion_flags & k_XPLATFORMASSET_SHAKE)

                    zPlatform_Shake(oplat, dt, 0.2f, 12.0f * M_PI);
            }
        }
    }



    xEnt *floor_entity = GetFloorEntity();
    zPlatform *platform;




    if (!floor_entity)
    {
        if (drv->driver)
        {
            zEntEvent(drv->driver, eEventDismount);
            if (!IsJumping())
            {

                if (InheritVelocity(this, drv->driver) == true)
                {


                    frame->vel += drv->driver->frame->oldvel;


                    xEntDriveDismount(drv, 0.0f);
                }
                else
                {

                    xEntDriveDismount(drv, 1.0f);
                }
            }
            else
            {
                xEntDriveDismount(drv, 0.3f);
            }
        }
    }










    else if (floor_entity != drv->driver)
    {

        if (drv->driver)
        {
            zEntEvent(drv->driver, eEventDismount);

            xEntDriveDismount(drv, 0.3f);
        }

        if (floor_entity->baseType == eBaseTypeBoulder)
        {
            xEntDriveMount(drv, floor_entity, 0.15f);
        }


        else if (floor_entity->baseType == eBaseTypeSpringboard)
        {
            zSpringboard *springboard = (zSpringboard *)floor_entity;
            if (springboard->GetType() == 1 && springboard->driver)
                xEntDriveMount(drv, floor_entity, -0.01f);
        }




        else if (floor_entity->baseType == eBaseTypeCollidable && ((zCollidable *)floor_entity)->IsDrivable())
        {
            zEntEvent(this, floor_entity, eEventMount);
            xEntDriveMount(drv, floor_entity, -0.01f);
        }



        else if (floor_entity->baseType == eBaseTypeLever)
        {

            zEntEvent(this, floor_entity, eEventMount);
            xEntDriveMount(drv, floor_entity, -0.01f);
        }



        else if (zNPC::IsNPCEntity(floor_entity) && zNPC::IsNPCMountable(floor_entity))
        {
            zEntEvent(this, floor_entity, eEventMount);
            xEntDriveMount(drv, floor_entity, -0.01f);
        }


        else if (floor_entity->baseType == eBaseTypePlatform)
        {
            platform = (zPlatform *)floor_entity;



            if (platform->plat_flags & k_ZPLATFORM_ON)
            {





                xEntDriveMount(drv, platform, -0.01f);






                zEntEvent(this, platform, eEventMount);

                if (platform->plat_asset->ent_motion_flags & k_XPLATFORMASSET_SHAKE)

                    zPlatform_Shake(platform, dt, 0.2f, 12.0f * M_PI);
            }
        }
    }











}

// 0x8016FE60, size 0x14, line 1734
void zPlayer::EndUpdate(F32 dt)
{
    actionManager.EndUpdate(dt);
}

// line 1739, expanded wherever it is used
// inlined everywhere
void zPlayer::mblur_update(F32)
{
    if (mblur->blur.active())
    {
        if (!mblur->blur.visible())
        {
            mblur->blur.deactivate();
            return;
        }

        xVec3 center;
        mblur_get_center(center);
        mblur->blur.move(center);
    }
}

// 0x8016FE80, size 0x108, line 1739
void zPlayer::DefaultEndUpdate(F32 dt)
{
    zEnt *ent = this;











    xEntEndUpdate(ent, sc, dt);



    xVec3Sub(&lastDeltaPos, &frame->mat.pos, &ent->frame->oldmat.pos);
    mblur_update(dt);











    ignoreInputThisFrame = 0;






}

// 0x8016FF90, size 0x14, line 1795
void zPlayer::Move(xScene *s, F32 dt, xEntFrame *frame)
{
    actionManager.Move(s, dt, frame);
}

// inlined everywhere, debug size 0x5c
void zPlayer::Update_BaseTimers(float dt)
{
    if (controlOffTimer > 0.0f) {
        controlOffTimer -= dt;
        if (controlOffTimer < 0.0f)
            controlOffTimer = 0.0f;
    }
    if (!controlOff)
        controlOnTime += dt;
}

// inlined everywhere
void zPlayer::Update_PlaySoundInIdleAnim(F32 dt)
{
    zEnt *ent = this;
    if (ent->model->Anim->Single->State && (ent->model->Anim->Single->State->UserFlags & PLAYERANIM_IDLE))
    {
        if (ent->model->Anim->Single->State->ID == HASH_Idle01)
        {
            idleSoundTimer -= dt;
            if (idleSoundTimer < 0.0f)
            {
                char idle_sound_number = '0' + (5.0f * xurand() + 0.99f);
                char idle_sound_name[10];
                strcpy(idle_sound_name, "MRI_idle");
                idle_sound_name[8] = idle_sound_number;
                idle_sound_name[9] = '\0';

                idleSoundTimer = 5.0f * xurand() + 5.0f;
            }
        }
    }
    else
    {
        idleSoundTimer = 1.0f + xurand();
    }
}

// 0x8016FFB0, size 0xC4, line 1848
xVec3 zPlayer::GetEffectiveVelocityForAI()
{
    return (positionBuffer[(gFrameCount - 1) & 7] - positionBuffer[gFrameCount & 7]) * (1.0f / bufferFrameRate);
}

// 0x80170080, size 0x3B4, line 1853
void zPlayer::Update_Prediction(F32 dt)
{
    zEnt *ent = this;
    positionBuffer[gFrameCount & 7] = frame->mat.pos;
    bufferFrameRate = 0.875f * bufferFrameRate + dt;

    xVec3 lastDir;
    F32 newVel, newAngV;

    F32 pow = 1.0f - xpow(PREDICT_SMOOTH, dt);

    xVec3Copy(&lastDir, &predictCurrDir);

    xVec3Sub(&predictCurrDir, &ent->frame->mat.pos, &ent->frame->oldmat.pos);
    xVec3SMulBy(&predictCurrDir, 1.0f / last_update_dt);
    predictCurrDir.y = 0.0f;
    newVel = xVec3Length(&predictCurrDir);
    if (newVel < 0.05f)
        xVec3Copy(&predictCurrDir, &lastDir);
    else
        xVec3SMulBy(&predictCurrDir, 1.0f / newVel);

    F32 velDiff = pow * (newVel - predictCurrVel);
    predictCurrVel += velDiff;

    if (predictCurrVel > 0.05f)
    {
        xVec3 cross;
        xVec3Cross(&cross, &lastDir, &predictCurrDir);
        newAngV = xasin(cross.y);
        F32 velDot = xVec3Dot(&lastDir, &predictCurrDir);
        if (velDot < 0.0f)
        {
            if (newAngV > 0.0f)
                newAngV = M_PI - newAngV;
            else



                newAngV = -M_PI - newAngV;
        }

        newAngV = newAngV / dt;

        F32 angDiff = pow * (newAngV - predictAngV);
        predictAngV += angDiff;
    }
    else
    {
        xVec3Copy(&predictCurrDir, &model->Mat.at);
        predictAngV -= predictAngV * pow;
    }
    if (predictAngV > 0.05f || predictAngV < -0.05f)
    {
        F32 r = predictCurrVel / predictAngV;
        xVec3Init(&predictRotate, -predictCurrDir.z, 0.0f, predictCurrDir.x);
        xVec3SMulBy(&predictRotate, r);
        xVec3Sub(&predictTranslate, &ent->model->Mat.pos, &predictRotate);
    }











}

// 0x80170440, size 0x194, line 1945
void zPlayer::Predict(xVec3 *pos, F32 timeIntoFuture, F32 leadFactor, bool useTurn, bool useY)

{

    F32 useVel = predictCurrVel * leadFactor;
    F32 useAngV = predictAngV;
    F32 checkTime = timeIntoFuture * leadFactor;

    if (useTurn && (useAngV > 0.05f || useAngV < -0.05f))
    {
        xMat3x3 rotMat;

        xMat3x3RotY(&rotMat, useAngV * checkTime);
        xMat3x3RMulVec(pos, &rotMat, &predictRotate);

        xVec3AddTo(pos, &predictTranslate);
    }
    else
    {
        xVec3Copy(pos, &model->Mat.pos);

        if (useVel > 0.05f)
        {
            pos->AddScale(predictCurrDir, timeIntoFuture * useVel);
        }
    }
    if (useY)
    {
        pos->y = PredictY(checkTime);
    }
}

// 0x801705E0, size 0x4C, line 1977
F32 zPlayer::PredictY(F32 time) const
{
    F32 y = frame->vel.y * time + frame->mat.pos.y;
    if (!Get_gravityDisabled())

        return y + 0.5f * globals.sceneCur->gravity * xsqr(time);

    return y;



}

// 0x80170630, size 0x14, line 1990
void zPlayer::Update_Fall(F32 dt)
{
    actionManager.UpdateFall(dt);
}

// 0x80170650, size 0x2C, line 1995
void zPlayer::DefaultUpdateFall(F32 dt)
{

    if (!(zPlayerFlags & (1 << 1)))


        fallingTime += dt;
    else



        fallingTime = 0.0f;

}

// 0x80170690, size 0xC, line 2010
void zPlayer::Exit()
{











    playerInput = NULL;
}

// 0x801706A0, size 0x1C, line 2032
xVec3 zPlayer::get_target()
{
    return *xBoundCenter(&bound);
}

// 0x801706C0, size 0x96C, line 2048
void zPlayer::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventControlOff:
    {

        TurnControlOff(CONTROL_OWNER_EVENT);
        controlOnEvent = 0;
        controlOffTimer = 1.0f;

        S32 gamestate = zGameStateGet();
        if (gamestate != eGameState_Dead)
        {











            if (pSurface && pSurface->Friction < 1.0f)
            {
                frame->oldmat.pos = frame->mat.pos;
                xVec3Init(&frame->vel, 0.0f, 0.0f, 0.0f);
            }
        }
        break;
    }
    case eEventSetLightKit:
    {
        U64 lightkitUID = *(U64 *)genericParams;
        if (lightkitUID)
        {
            World::LightKitAsset *lightkitAsset = (World::LightKitAsset *)xSTFindAsset(lightkitUID, NULL);

            if (!model->lightkit)
            {
                void *lightkitMem = xMemAlloc((Memory::GlobalHeapEnum)0, sizeof(Graphics::LightKit), 0, eMemMgrTag_Light);
                model->lightkit = new (lightkitMem) Graphics::LightKit();
            }
            model->lightkit->Create(*lightkitAsset);
            xModelSetLightKit(model, model->lightkit, 1.0f);
        }











        break;
    }
    case eEventControlOn:




        controlOnEvent = 1;
        break;
    case eEventKill:
    {
        EventActionKill *params = (EventActionKill *)genericParams;




        if (!IsDead())
        {
            zHitSource source = zHS_EVENT;
            if (params->param0 == 0)
                source = zHS_EVENT_KILL;
            else if (params->param0 == 1)
                source = zHS_DEATHPLANE_DROWN;
            else if (params->param0 == 2)
                source = zHS_DEATHPLANE_FALL;
            else if (from && from->baseType == eBaseTypeTrigger)
                source = zHS_DEATHPLANE;


            Damage(zCombatDamageInfo(from, GetMaximumHitPoints(), source, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 2));
        }



        break;
    }
    case eEventHit:
    {
        Sext::EventActionHit *params = (Sext::EventActionHit *)genericParams;
        F32 damage = params ? params->param0 : 1.0f;
        xVec3 direction = { 0.0f, 1.0f, 0.0f };
        if (0.0f != damage)
        {
            if (Damage(zCombatDamageInfo(from, damage, zHS_GENERAL, zHT_GENERAL, direction, xVec3::m_Null, xVec3::m_Null, 0)) && from && from->baseType == eBaseTypePlayer)
            {


                if (this != from)
                {

                    zEntEvent(this, from, eEventHitPlayer);

                    if (IsDead())


                        zEntEvent(this, from, eEventKilledPlayer);
                }
            }
        }


        break;
    }
    case eEventDamagePlayer:
    {
        EventActionDamagePlayer *params = (EventActionDamagePlayer *)genericParams;

        F32 amount = 1.0f;
        zHitSource source = zHS_EVENT;


        if (params)
        {

            amount = params->param0;


            source = (zHitSource)params->param1;
        }


        xVec3 direction = model->Mat.at;
        xVec3Inv(&direction, &direction);


        Damage(zCombatDamageInfo(from, amount, source, zHT_GENERAL, direction, xVec3::m_Null, xVec3::m_Null, 0));

        break;
    }
    case eEventVisible:
    case eEventFastVisible:




        Set_visible(true);
        xEntShow(this);
        break;
    case eEventInvisible:
    case eEventFastInvisible:

        Set_visible(false);
        xEntHide(this);
        break;
    case eEventGiveCharms:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;
        if (params && (S32)params->param0 > 0)
        {
            for (S32 i = 0; i < (S32)params->param0; i++)
                inventory.CollectColonyItem();
        }
        break;
    }
    case 0x32AFEB8C:
        awardState = MGAward_Win;
        break;
    case 0x5FE41065:
        awardState = MGAward_Lose;
        break;
    }











}

// 0x80171030, size 0x48, line 2261
void zPlayer::Update_Control()
{

    if (controlOnEvent)
    {
        TurnControlOn(CONTROL_OWNER_EVENT);
        controlOnEvent = 0;
    }
}

// 0x80171080, size 0x14, line 2271
void zPlayer::Update(F32 dt)
{
    actionManager.Update(dt);
}

// inlined everywhere
void zPlayer::EnemyKilledComboUpdate(F32 dt)
{
    enemyKilledComboTimer -= dt;
    if (enemyKilledComboTimer <= 0.0f)
    {
        enemyKilledComboTimer = 0.0f;
        enemyKilledCombo = 0;
    }
}

// inlined everywhere
void zPlayer::RoundRobinUpdate(F32 dt)
{
    roundRobinTimeOut -= dt;
    if (roundRobinTimeOut <= 0.0f)
    {
        RoundRobinAttacking();
        roundRobinTimeOut = 5.0f;
    }
}

// 0x801710A0, size 0x444, line 2276
void zPlayer::DefaultUpdate(F32 dt)
{











    RoundRobinUpdate(dt);


    EnemyKilledComboUpdate(dt);


    bool bNearEnemy = Get_nearEnemy();
    bool bNearEnemyPrevious = Get_nearEnemyPrevious();
    if (bNearEnemy != bNearEnemyPrevious)







        Set_nearEnemyPrevious(bNearEnemy);



    if (xEntGetAnimFlags(this) & PLAYERANIM_IDLE)
    {
        idleAnimationTimer += dt;
    }
    else
    {
        idleAnimationTimer = 0.0f;
    }




    Set_wasRendered(false);
    Set_wasUpdated(true);

    Update_Fall(dt);

    Update_BaseTimers(dt);
    xVec3 dpos;
    dpos.Sub(frame->mat.pos, frame->oldmat.pos);
    if (0.0f != dpos.x || 0.0f != dpos.y || 0.0f != dpos.z)
    {
        reactiveAnimSpeed = dpos.length();
        reactiveAnimSpeed /= dt;

        if (reactiveAnimSpeed > 1.0f)
        {
            reactiveAnimSpeed = 0.7f * ((reactiveAnimSpeed - 1.0f) / 3.0f) + 0.3f;
            if (reactiveAnimSpeed > 1.0f)

                reactiveAnimSpeed = 1.0f;
        }
    }







    currentIsNearLedgeValid = false;











    xMat4x3 *cameraMat = &zViewportGetCamera(viewportIndex)->camGroup.mat;
    xVec3 *cameraPos = &cameraMat->pos;
    xVec3 *playerPos = &frame->mat.pos;
    xVec3 *playerPosOld = &frame->oldmat.pos;
    xVec3 *at = &cameraMat->at;
    xVec3 up = cameraMat->up * -1.0f;

    S32 listenerIndex;
    xVec3 pos;
    xVec3 vel;

    if (xglobals->players.size() > 1)
    {

        pos = *playerPos;
        vel.Sub(pos, *playerPosOld);
        listenerIndex = playerIndex;
    }
    else
    {
        xVec3 dir;



        dir.Sub(*cameraPos, *playerPos);
        dir *= 0.3f;


        pos.Add(*playerPos, dir);
        vel = xVec3::m_Null;
        listenerIndex = playerIndex;
    }


    if (globals.sceneCur->sceneID == IDTAG('W','M','G','3') || globals.sceneCur->sceneID == IDTAG('W','M','G','4'))
    {
        pos = *cameraPos;
        listenerIndex = 0;
    }

    if (controlOff == 0)

        zSoundModule::Set3DListenerAttributes(listenerIndex, (FMOD_VECTOR *)&pos, (FMOD_VECTOR *)&vel, (FMOD_VECTOR *)at, (FMOD_VECTOR *)&up);




}

// inlined everywhere
void zPlayer::InitHitSoundsMap()
{
    U64 assetID = ((Sext::xEntPlayerAsset *)asset)->ModelInstance.modelPrototypeID;
    hitSoundsMap = (U32 *)xMEMALLOC(zHS_COUNT * sizeof(U32), 0, (eMemMgrTag)2, 0);

    for (S32 i = 0; i < zHS_COUNT; i++)
        hitSoundsMap[i] = 0;

    U16 size;
    xModelAssetParam *param = zEntGetModelParams(assetID, &size);
    while (param)
    {
        S32 idx = getSourceCCIdx(param->HashID);
        if (idx > -1)
            hitSoundsMap[idx] = xStrHash((char *)param->String);
        param = zParamGetNext(param, &size);
    }
}

// inlined everywhere
xAnimTable *zPlayer::CreateAnimTable()
{
    xAnimTable *table = xAnimTableNew("Player", eBaseTypePlayer, NULL, NULL);

    AddStates(table);
    actionManager.AddTransitions(table);

    return table;
}

// 0x801714F0, size 0x8, line 2579
void zPlayer::AnimationSoundCB(void *effect)
{

    sndAnimEffect = (xAnimSoundEffect *)effect;
}

// 0x80171500, size 0x8, line 2586
void zPlayer::AnimationVFXCB(void *effect)
{

    vfxAnimEffect = (xAnimVFX_Effect *)effect;
}

// 0x80171510, size 0x74, line 2592
bool zPlayer::StayOnGround()
{
    bool result = false;
    if (!IsJumping() && !(model->Anim->Single->State->Data->FileFlags & 0x100000))
        result = true;
    return result;
}

// 0x80171590, size 0xF8, line 2597
bool zPlayer::IsNearLedgeNow() const
{

    if (globals.sceneCur->sceneID == IDTAG('M','G','1','E'))
    {
        return false;
    }


    if (!IsFloorColliding())
        return false;


    xVec3 pos = frame->mat.pos;
    pos.y += LEDGE_UP_BIAS;


    xVec3 dir = frame->mat.at;

    xVec3SMul(&dir, &dir, LEDGE_FORWARD_BIAS);
    xVec3Add(&pos, &pos, &dir);









    return false;
}

// inlined everywhere
void zPlayer::mblur_setup()
{
    mblur = (mblur_data *)xMEMALLOC(sizeof(mblur_data), 0, (eMemMgrTag)36, 0);
    mblur->blur.create();
    mblur_set_default_config();
}

// 0x80171690, size 0x18, line 2642
bool zPlayer::mblur_active() const
{
    return mblur->blur.active();
}

// 0x801716B0, size 0x1C, line 2647
bool zPlayer::mblur_activate(F32 lifetime, F32 alpha)
{


    xModelInstance *blur_model = GetLorezModel();
    if (blur_model == NULL)

        blur_model = model;
    return mblur->blur.activate(lifetime, alpha, mblur->cfg, blur_model);
}

// 0x801716D0, size 0xC, line 2730
void zPlayer::mblur_set_lifetime(float value, float time)
{


    mblur->blur.set_lifetime(value, time);
}

// inlined everywhere
void zPlayer::mblur_reset()
{
    mblur->blur.deactivate();
}

// inlined everywhere
void zPlayer::mblur_get_center(xVec3 &center)
{
    zCombat *combat = zCombatGetFrom(this);
    if (combat)
        center = combat->bounds.nodes[0].sphere.center;
    else
        center = *xEntGetCenter(this);
}

// inlined everywhere
void zPlayer::mblur_set_default_config()
{
    mblur->cfg.flags = 0;
    mblur->cfg.radius = tweak::blur::radius;
    mblur->cfg.color_red = tweak::blur::color_red;
    mblur->cfg.color_green = tweak::blur::color_green;
    mblur->cfg.color_blue = tweak::blur::color_blue;
    mblur->cfg.color_alpha = tweak::blur::color_alpha;
    mblur->cfg.card_dist = tweak::blur::card_dist;
    mblur->cfg.zbias = tweak::blur::zbias;
    mblur->cfg.max_card_renders = tweak::blur::max_card_renders;
    if (mblur->blur.active())
        mblur->blur.set_config(mblur->cfg);
}

// 0x801716E0, size 0xC, line 2747
void zPlayer::mblur_set_alpha(float value, float time)
{


    mblur->blur.set_alpha(value, time);
}

// 0x801716F0, size 0xF8, line 2856
zPlayer *zPlayer::GetClosest(const xVec3 &pos, F32 dist2)
{
    S32 psize = xglobals->players.size();
    F32 closestDist2 = dist2;
    zPlayer *closest = NULL;
    for (S32 i = 0; i < psize; i++)
    {
        if (!xglobals->players[i]->IsDead())
        {
            xVec3 displacement;
            displacement.Sub(pos, xglobals->players[i]->model->Mat.pos);
            F32 distance2 = displacement.length2();

            if (distance2 <= closestDist2)
            {
                closestDist2 = distance2;
                closest = xglobals->players[i];
            }
        }
    }

    return closest;
}

// 0x801717F0, size 0x48, line 2887
void zPlayer::EnemyKilled(zNPCBase *npc)
{
    playStats.enemiesDefeated++;
    if (enemyKilledComboTimer > 0.0f)


        enemyKilledCombo++;
    else


        enemyKilledCombo = 1;



    enemyKilledComboTimer = 2.0f;





}

// 0x80171840, size 0x74, line 2969
void zPlayer::RoundRobinAttacking()
{
    if (roundRobinMelee)
    {
        if (npcAttacker[0].npcAttackerTotal > 0)
        {


            S32 foundIdx = 0;
            for (S32 i = 0; i < npcAttacker[0].npcAttackerTotal; i++)
            {
                if (roundRobinMelee == npcAttacker[0].npcAttacker[i])
                {
                    foundIdx = i;
                    break;
                }
            }


            foundIdx++;
            if (foundIdx >= npcAttacker[0].npcAttackerTotal)
                foundIdx = 0;


            roundRobinMelee = npcAttacker[0].npcAttacker[foundIdx];
            xASSERT(roundRobinMelee);
        }
    }
}

// 0x801718C0, size 0x140, line 3013
void zPlayer::KillAllPlayers(zHitSource source)
{
    S32 psize = xglobals->players.size();
    for (S32 i = 0; i < psize; i++)
    {
        if (!xglobals->players[i]->IsDead())
        {

            zCombatDamageInfo damageInfo(NULL, xglobals->players[i]->GetMaximumHitPoints(), source, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0);
            damageInfo.flags |= 2;

            xglobals->players[i]->Damage(damageInfo);
        }
    }
}

// 0x80171A00, size 0x40, line 3030
bool zPlayer::AllControlOff()
{
    for (S32 i = 0; i < xglobals->players.size(); i++)
    {
        if (xglobals->players[i]->IsControlOn())

            return false;

    }
    return true;
}

// line 3043, size 0x54

// 0x80171A40, size 0x54, line 3043
void zPlayer::TurnAllControlsOff(zControlOwner owner)
{
    for (S32 i = 0; i < xglobals->players.size(); i++)

        xglobals->players[i]->TurnControlOff(owner);

}

// 0x80171AA0, size 0x68, line 3052
void zPlayer::TurnAllControlsOn(zControlOwner owner)
{
    for (S32 i = 0; i < xglobals->players.size(); i++)

        xglobals->players[i]->TurnControlOn(owner);

}

// 0x80171B10, size 0x20, line 3085
S32 zPlayer::GetCameraFocus()
{
    return Get_cameraFocus() && !Get_cameraOverrideFocus();
}

// 0x80171B30, size 0x90, line 3090
void zPlayer::AddStates(xAnimTable *table)
{

    InitActions();

    actionManager.AddStates(table);
}

// 0x80171BC0, size 0x6A0, line 3146
xVec3 zPlayer::CalculateBasicPhysicsDPOS(F32 dt)
{
    F32 mass = pWeight;

    static F32 tim_smoothDT = 1.0f / 30.0f;
    tim_smoothDT = tim_smoothDT * 0.9f + 0.1f * dt;
    dt = tim_smoothDT;

    F32 invertedMass = 1.0f / mass;
    impartedVel += impartedImpulse * invertedMass * dt + impartedForce * invertedMass * dt * dt;

    impartedImpulse = xVec3::m_Null;

    xVec3 velocity = impartedVel + characterGenVel + impartedDraglessVel;
    F32 speed = velocity.length();
    xVec3 result;

    F32 dragRate;
    F32 minDrag;
    if (IsFloorColliding())
    {
        dragRate = 0.85f;
        minDrag = 0.001f;
    }
    else
    {
        dragRate = 1.0f;
        minDrag = 0.001f;
    }

    if (speed * dt > minDrag)
    {
        result = velocity * dt;

        if (speed * (1.0f - dragRate) > minDrag)
            impartedVel *= dragRate;
        else
            impartedVel *= (speed - minDrag) / speed;
    }
    else
    {
        impartedVel = xVec3::m_Null;
        result = xVec3::m_Null;
    }


    F32 targetSurfaceSpeed = targetSurfaceVelocity.length2();
    if (targetSurfaceSpeed)
    {

        targetSurfaceSpeed = targetSurfaceVelocity.length();


        xVec3 targetSurfaceVelocityDirection = targetSurfaceVelocity;
        targetSurfaceVelocityDirection /= targetSurfaceSpeed;




        F32 currentTangentSpeed = currentSurfaceVelocity.dot(targetSurfaceVelocityDirection);







        F32 friction = pSurface ? pSurface->Friction : 0.5f;



        F32 newTangentSpeed = xmin(targetSurfaceSpeed, currentTangentSpeed + dt * (9.8f * friction));

        currentSurfaceVelocity = targetSurfaceVelocityDirection;

        currentSurfaceVelocity *= newTangentSpeed;
    }
    else
    {
        currentSurfaceVelocity = xVec3::m_Null;
    }
    targetSurfaceVelocity = xVec3::m_Null;


    result += currentSurfaceVelocity * dt;

    motionAppliedThisFrame = result;
    return result;

}

// 0x80172260, size 0x220, line 3237
void zPlayer::FeedbackMotion(xVec3 motion, F32 dt)
{
    xVec3 motionResisted;
    motionResisted = motion - motionAppliedThisFrame;

    F32 motionResistMag = xVec3NormalizeSafe(motionResisted);

    if (motionResistMag > 0.05f)
    {
        F32 resistedDot = motionResisted.x * characterGenVel.x + motionResisted.y * characterGenVel.y + motionResisted.z * characterGenVel.z;
        if (resistedDot < 0.0f)
        {

            motionResisted *= 0.5f * resistedDot;
            characterGenVel = characterGenVel - motionResisted;
        }
    }
}

// 0x80172480, size 0x26C, line 3256
void zPlayer::ApplyCharacterGenVelocity(xVec3 _vel, F32 dt)
{
    if (IsFloorColliding())
    {
        characterGenVel.x = characterGenVel.x * characterMomentum + _vel.x * (1.0f - characterMomentum);
        characterGenVel.y = characterGenVel.y * characterMomentum + _vel.y * (1.0f - characterMomentum);
        characterGenVel.z = characterGenVel.z * characterMomentum + _vel.z * (1.0f - characterMomentum);

        if (!cheatMode && !Get_gravityDisabled() && characterMomentum > 0.5f && !(model->Anim->Single->State->Data->FileFlags & 0x100000))
        {










            F32 frictionNormal = floor_normal.y * globals.sceneCur->gravity;
            xVec3 gravSurface = floor_normal * -frictionNormal;
            gravSurface.y += globals.sceneCur->gravity;


            characterGenVel += gravSurface * dt * characterMomentum;
        }
        groundCharacterGenVel = characterGenVel;
    }
    else
    {
        characterGenVel = _vel + groundCharacterGenVel;
    }

}

// 0x801726F0, size 0x38, line 3292
void zPlayer::UpdateMomentum(F32 dt)
{

    if (characterMomentum > characterMomentumDest)

        characterMomentum -= 0.1f * dt;


    if (characterMomentum < characterMomentumDest)

        characterMomentum = characterMomentumDest;

}

// 0x80172730, size 0x8, line 3306
void zPlayer::SetMomentum(F32 momentum)
{
    characterMomentumDest = momentum;
}

// 0x80172740, size 0x88, line 3325
void zPlayer::ClearAllBasicPhysics()
{
    ClearCharacterGenVelocity();
    ClearImpartedVelocity();
    ClearImpartedDraglessVelocity();
    ClearImpartedImpulse();
    ClearImpartedForce();
    ClearSurfaceVelocity();
    frame->vel = xVec3::m_Null;
}

// 0x801727D0, size 0x20, line 3339
xVec3 zPlayer::GetPositionToTarget()
{
    return model->Mat.pos;
}

// size 0x6C
void zPlayerSceneExit()
{
    for (S32 i = 0; i < CURPLAYERS.size(); i++)
        CURPLAYERS[i]->Exit();
}
