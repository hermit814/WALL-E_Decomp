char zz_data_0[5152] = { 1 };
namespace  { xtextbox::tag_type *format_tags = (xtextbox::tag_type *)format_tags_buffer; }
namespace  { unsigned long format_tags_size = 60; }
char zz_data_1428[40] = { 1 };
char *astnames[80] = { "stop00", "stop01", "stop02", "stop03", "stop04", "stop05", "stop06", "stop07", "stop08", "stop09", "stop10", "stop11", "stop12", "stop13", "stop14", "stop15", "stop16", "stop17", "stop18", "stop19", "stop20", "stop21", "stop22", "stop23", "stop24", "stop25", "stop26", "stop27", "stop28", "stop29", "stop30", "stop31", "stop32", "stop33", "stop34", "stop35", "stop36", "stop37", "stop38", "stop39", "loop00", "loop01", "loop02", "loop03", "loop04", "loop05", "loop06", "loop07", "loop08", "loop09", "loop10", "loop11", "loop12", "loop13", "loop14", "loop15", "loop16", "loop17", "loop18", "loop19", "loop20", "loop21", "loop22", "loop23", "loop24", "loop25", "loop26", "loop27", "loop28", "loop29", "loop30", "loop31", "loop32", "loop33", "loop34", "loop35", "loop36", "loop37", "loop38", "loop39" };
char zz_data_1590[76] = { 1 };
namespace  { float RESPAWN_PENDING_DIST = 38.0f; }
namespace  { float RESPAWN_DISTY = -9.0f; }
namespace  { float RESPAWN_PENDING_YDIST = 13.0f; }
char zz_data_15e8[72] = { 1 };
namespace ChiliHack { _Timing Timing[8] = { { 4.95f, 5.25f }, { 4.8f, 4.9f }, { 4.5f, 4.7f }, { 4.15f, 4.35f }, { 3.75f, 4.0f }, { 3.0f, 3.5f }, { 1.75f, 2.5f }, { 0.0f, 1.0f } }; }
char zz_data_1670[36] = { 1 };
namespace  { int typeIndexTightrope = -1; }
namespace  { int typeIndexPoleSwing = -1; }
namespace  { int typeIndexClimbableRope = -1; }
namespace  { int typeIndexBeam = -1; }
namespace  { int typeIndexPipe = -1; }
namespace  { int typeIndexPointJump = -1; }
namespace Debug { Debug::QuaternionFormatter quaternionFormatter; }
char zz_bss_4[4];
namespace Math { Math::Matrix43 _matZero; }
namespace Math { Math::Matrix43 _matIdentity; }
namespace xGameFontCache { int FontCacheTotal; }
char zz_bss_6c[4];
namespace xGameFontCache { SimpleFontCache FontCache[16]; }
namespace  { jot_block jot_blocks[64]; }
namespace  { jot_line_block jot_line_blocks[64]; }
namespace  { context_buffer_block context_buffer_blocks[64]; }
namespace  { xtextbox::layout *gCurrentLayout; }
char zz_bss_11874[4];
namespace  { model_cache_entry model_cache[8]; }
char zz_bss_118f8[4];
namespace  { unk::EntityHandle *DefaultFont; }
namespace  { unk::EntityHandle *CurrentFont; }
char zz_bss_11904[4];
namespace  { unsigned long long CurrentFontUID; }
char zz_bss_11910[8];
namespace  { tex_args def_tex_args; }
namespace  { model_args def_model_args; }
char zz_bss_1197c[4];
namespace  { tl_cache_entry tl_cache[16]; }
namespace  { System::Time decay_time; }
bool xtextbox::japanese_word_breaking;
bool disable_text_stats;
char zz_bss_12c8a;
char zz_bss_12c8b;
char zz_bss_12c8c[732];
namespace _OGTriggerPhantomNS { World::_OGTriggerPhantomSchema _OGTriggerPhantomschema; }
char zz_bss_12f80[8];
namespace _OGAnimListNS { World::_OGAnimListSchema _OGAnimListschema; }
char zz_bss_12fa0[8];
int nals;
unsigned long long *aids;
xAnimTable **atbls;
int *anused;

// 0x801DEF30, size 0x169C, line 19
void World::xOGEntity::FixAsset(int a0, World::Asset *a1, long a2, int a3) {
    switch (a0) {
    case -734183123:
        ((Sext::EventActionTextboxSetString *)a1)->Fix(a2);
        return;
    case 34934528:
        ((Sext::EventActionInvokeMultiplayerASFunc *)a1)->Fix(a2);
        return;
    case 1157347722:
        ((Sext::EventActionInvokeASFunc *)a1)->Fix(a2);
        return;
    case -596309199:
        ((Sext::PlaySoundByName *)a1)->Fix(a2);
        return;
    case 1778761999:
        ((Sext::StopSoundByName *)a1)->Fix(a2);
        return;
    case -1755207715:
        ((Sext::TextboxSetString *)a1)->Fix(a2);
        return;
    case 85555344:
        ((Sext::InvokeMultiplayerASFunc *)a1)->Fix(a2);
        return;
    case -933553862:
        ((Sext::InvokeASFunc *)a1)->Fix(a2);
        return;
    case 22489508:
        ((Sext::SetASVariable *)a1)->Fix(a2);
        return;
    case -2083284290:
        ((Sext::SoundBankSource *)a1)->Fix(a2);
        return;
    case -915518070:
        ((Sext::SoundSourcesPhysics *)a1)->Fix(a2);
        return;
    case 1329244266:
        ((Sext::SoundNamed *)a1)->Fix(a2);
        return;
    case 1462919013:
        ((Sext::zSoundsNamedAsset *)a1)->Fix(a2);
        return;
    case 307163269:
        ((Sext::zSoundFXAsset *)a1)->Fix(a2);
        return;
    case -244783328:
        ((Sext::OneLinerAsset *)a1)->Fix(a2);
        return;
    case -1576197354:
        ((Sext::PhysicsDataStruct *)a1)->Fix(a2);
        return;
    case -1431069676:
        ((Sext::DestructibleAsset *)a1)->Fix(a2);
        return;
    case -1292565195:
        ((Sext::Decal *)a1)->Fix(a2);
        return;
    case -1928903963:
        ((Sext::DecalEmitter *)a1)->Fix(a2);
        return;
    case -1593085436:
        ((Sext::RibbonEmitter *)a1)->Fix(a2);
        return;
    case -1661178237:
        ((Sext::FXScriptAsset *)a1)->Fix(a2);
        return;
    case -474210262:
        ((Sext::Locator *)a1)->Fix(a2);
        return;
    case 388863570:
        ((Sext::FXScriptSpawnPtAsset *)a1)->Fix(a2);
        return;
    case 1776085875:
        ((Sext::AnimList *)a1)->Fix(a2);
        return;
    case 1636349426:
        ((Sext::AnimationSet *)a1)->Fix(a2);
        return;
    case 1143579:
        ((Sext::BSP *)a1)->Fix(a2);
        return;
    case 1392418029:
        ((Sext::xCamAsset *)a1)->Fix(a2);
        return;
    case -939020975:
        ((Sext::zMG2PCamAsset *)a1)->Fix(a2);
        return;
    case 1790980296:
        ((Sext::CurveCamera *)a1)->Fix(a2);
        return;
    case 160305452:
        ((Sext::CharacterAssets *)a1)->Fix(a2);
        return;
    case -1114381414:
        ((Sext::zCondAsset *)a1)->Fix(a2);
        return;
    case -953588996:
        ((Sext::xCounterAsset *)a1)->Fix(a2);
        return;
    case -1550835501:
        ((Sext::Curve *)a1)->Fix(a2);
        return;
    case -1970398356:
        ((Sext::RaftingBeads *)a1)->Fix(a2);
        return;
    case -616682125:
        ((Sext::zSaveLoadAsset *)a1)->Fix(a2);
        return;
    case 1088551191:
        ((Sext::zDispatcherAsset *)a1)->Fix(a2);
        return;
    case 1194413:
        ((Sext::xEnvAsset *)a1)->Fix(a2);
        return;
    case -379631693:
        ((Sext::xGroupAsset *)a1)->Fix(a2);
        return;
    case 1748178859:
        ((Sext::xMovePointAsset *)a1)->Fix(a2);
        return;
    case -667493863:
        ((Sext::xEntPlayerAsset *)a1)->Fix(a2);
        return;
    case -1654696689:
        ((Sext::xPlatformAsset *)a1)->Fix(a2);
        return;
    case -2004290421:
        ((Sext::ProjectileAsset *)a1)->Fix(a2);
        return;
    case -1872028443:
        ((Sext::RuntimeEntityAsset *)a1)->Fix(a2);
        return;
    case 789270519:
        ((Sext::Script *)a1)->Fix(a2);
        return;
    case -1353883103:
        ((Sext::xSimpleObjAsset *)a1)->Fix(a2);
        return;
    case -866369251:
        ((Sext::xTimerAsset *)a1)->Fix(a2);
        return;
    case -1799419295:
        ((Sext::TriggerPhantomAsset *)a1)->Fix(a2);
        return;
    case -1378505423:
        ((Sext::TriggerOGBase *)a1)->Fix(a2);
        return;
    case -1467754764:
        ((Sext::zTriggerAsset *)a1)->Fix(a2);
        return;
    case 997483627:
        ((Sext::TriggerEntityAsset *)a1)->Fix(a2);
        return;
    case -87682670:
        ((Sext::UIDModelReference *)a1)->Fix(a2);
        return;
    case 1614268447:
        ((Sext::SurfaceGamePlay *)a1)->Fix(a2);
        return;
    case 65271747:
        ((Sext::zDirectionAsset *)a1)->Fix(a2);
        return;
    case 1728246988:
        ((Sext::zMissionBeaconAsset *)a1)->Fix(a2);
        return;
    case -1551229258:
        ((Sext::zContextObjectPointJumpAsset *)a1)->Fix(a2);
        return;
    case 181110582:
        ((Sext::zContextObjectPipeAsset *)a1)->Fix(a2);
        return;
    case 457372719:
        ((Sext::zTunnelCurveAsset *)a1)->Fix(a2);
        return;
    case 254137112:
        ((Sext::xPortalAsset *)a1)->Fix(a2);
        return;
    case 1171363154:
        ((Sext::zScenePackageAsset *)a1)->Fix(a2);
        return;
    case 305003357:
        ((Sext::xEntBoulderAsset *)a1)->Fix(a2);
        return;
    case 387806969:
        ((Sext::EventArrayElement *)a1)->Fix(a2);
        return;
    case 295328922:
        ((Sext::zEventSpyAsset *)a1)->Fix(a2);
        return;
    case -359438917:
        ((Sext::zPolygonalVolumeAsset *)a1)->Fix(a2);
        return;
    case 161084103:
        ((Sext::zGustAsset *)a1)->Fix(a2);
        return;
    case 613627457:
        ((Sext::zDebrisPileAsset *)a1)->Fix(a2);
        return;
    case -1020066002:
        ((Sext::zFloatingCollectibleAsset *)a1)->Fix(a2);
        return;
    case 1622271528:
        ((Sext::zBreakawayPlatformAsset *)a1)->Fix(a2);
        return;
    case -1753168175:
        ((Sext::ParticleSink *)a1)->Fix(a2);
        return;
    case 113975486:
        ((Sext::zCinematicAsset *)a1)->Fix(a2);
        return;
    case 1055134755:
        ((Sext::zTortureChamberAsset *)a1)->Fix(a2);
        return;
    case -1197889025:
        ((Sext::GradientCurve *)a1)->Fix(a2);
        return;
    case 1155000491:
        ((Sext::zPOWObjectAsset *)a1)->Fix(a2);
        return;
    case 1983842095:
        ((Sext::zPOWGroupAsset *)a1)->Fix(a2);
        return;
    case 282948824:
        ((Sext::LensFlare *)a1)->Fix(a2);
        return;
    case -1676345364:
        ((Sext::zBeaconAsset *)a1)->Fix(a2);
        return;
    case 759447915:
        ((Sext::ProjectileSpawner *)a1)->Fix(a2);
        return;
    case 576485256:
        ((Sext::ExplosiveObject *)a1)->Fix(a2);
        return;
    case -1383906355:
        ((Sext::AnimPackage *)a1)->Fix(a2);
        return;
    case 1063760762:
        ((Sext::zLeverAsset *)a1)->Fix(a2);
        return;
    case 1063452113:
        ((Sext::Ledge *)a1)->Fix(a2);
        return;
    case 628819333:
        ((Sext::LedgeGrab *)a1)->Fix(a2);
        return;
    case -970567065:
        ((Sext::RussellDanglePoint *)a1)->Fix(a2);
        return;
    case 1407121242:
        ((Sext::CarlLedgeHoist *)a1)->Fix(a2);
        return;
    case -710399701:
        ((Sext::PushPull *)a1)->Fix(a2);
        return;
    case 1563962107:
        ((Sext::RenderedPhysicsModelAsset *)a1)->Fix(a2);
        return;
    case -1119726864:
        ((Sext::zBugSpawnerAsset *)a1)->Fix(a2);
        return;
    case -1471946119:
        ((Sext::PlayerAnimSeq *)a1)->Fix(a2);
        return;
    case -496942199:
        ((Sext::xEntAsset *)a1)->Fix(a2);
        return;
    case 563527989:
        ((Sext::Pointer *)a1)->Fix(a2);
        return;
    case -319975300:
        ((Sext::Button_Masher_Widget *)a1)->Fix(a2);
        return;
    case -742710952:
        ((Sext::HUD_Compass_System *)a1)->Fix(a2);
        return;
    case 1354099020:
        ((Sext::HUD_Compass_Object *)a1)->Fix(a2);
        return;
    case -1662914716:
        ((Sext::camera_param_asset *)a1)->Fix(a2);
        return;
    case -1844335714:
        ((Sext::Flythrough *)a1)->Fix(a2);
        return;
    case 1743972558:
        ((Sext::Camera_Tweak *)a1)->Fix(a2);
        return;
    case 642581713:
        ((Sext::text_box *)a1)->Fix(a2);
        return;
    case 1561778354:
        ((Sext::BoulderGenerator *)a1)->Fix(a2);
        return;
    case 290927295:
        ((Sext::RubbleGenerator *)a1)->Fix(a2);
        return;
    case -276237678:
        ((Sext::SwitchLever *)a1)->Fix(a2);
        return;
    case 733611131:
        ((Sext::Launch *)a1)->Fix(a2);
        return;
    case -1945243183:
        ((Sext::Player_Location_Platform_Connector *)a1)->Fix(a2);
        return;
    case 304866275:
        ((Sext::Reference *)a1)->Fix(a2);
        return;
    case -1783340654:
        ((Sext::StringReference *)a1)->Fix(a2);
        return;
    case 1761871372:
        ((Sext::Function_Generator *)a1)->Fix(a2);
        return;
    case 127336933:
        ((Sext::zTaskAsset *)a1)->Fix(a2);
        return;
    case -1005176940:
        ((Sext::zMissionAsset *)a1)->Fix(a2);
        return;
    case 1190240396:
        ((Sext::UI_Text *)a1)->Fix(a2);
        return;
    case 1228989402:
        ((Sext::UI_User_String *)a1)->Fix(a2);
        return;
    case -1919241520:
        ((Sext::UI_Image *)a1)->Fix(a2);
        return;
    case -736694426:
        ((Sext::UI_Model *)a1)->Fix(a2);
        return;
    case -1860024348:
        ((Sext::UI_Box *)a1)->Fix(a2);
        return;
    case -986784485:
        ((Sext::UI_Controller *)a1)->Fix(a2);
        return;
    case 2039357403:
        ((Sext::zScaleformAsset *)a1)->Fix(a2);
        return;
    case -1981650723:
        ((Sext::UI_Motion *)a1)->Fix(a2);
        return;
    case 1798208488:
        ((Sext::UI_Group *)a1)->Fix(a2);
        return;
    case -1378318244:
        ((Sext::LoadingScreenElement *)a1)->Fix(a2);
        return;
    case 1698248788:
        ((Sext::LoadingScreen *)a1)->Fix(a2);
        return;
    case 1562577683:
        ((Sext::Conversation *)a1)->Fix(a2);
        return;
    case 1859156693:
        ((Sext::Rumble *)a1)->Fix(a2);
        return;
    case 831323220:
        ((Sext::Rumble_Box_Emitter *)a1)->Fix(a2);
        return;
    case -1849081434:
        ((Sext::Rumble_Spherical_Emitter *)a1)->Fix(a2);
        return;
    case -1286521084:
        ((Sext::Lens_Flare_Params *)a1)->Fix(a2);
        return;
    case -1677102839:
        ((Sext::Lens_Flare_Source *)a1)->Fix(a2);
        return;
    case -352513714:
        ((Sext::Lens_Flare_Element *)a1)->Fix(a2);
        return;
    case 1579111592:
        ((Sext::ScreenFade *)a1)->Fix(a2);
        return;
    case -1339768142:
        ((Sext::particle_generator *)a1)->Fix(a2);
        return;
    case 961156738:
        ((Sext::ShrapnelAssetDef *)a1)->Fix(a2);
        return;
    case 568131015:
        ((Sext::object_generator *)a1)->Fix(a2);
        return;
    case 1072496106:
        ((Sext::LightAsset *)a1)->Fix(a2);
        return;
    case 929721443:
        ((Sext::Light_Effect_Flicker *)a1)->Fix(a2);
        return;
    case -856508802:
        ((Sext::Light_Effect_Strobe *)a1)->Fix(a2);
        return;
    case -1065476767:
        ((Sext::JSP_Extra_Data *)a1)->Fix(a2);
        return;
    case -525637985:
        ((Sext::NPCPerceptionAsset *)a1)->Fix(a2);
        return;
    case -205833502:
        ((Sext::NPCGroupAsset *)a1)->Fix(a2);
        return;
    case -736274403:
        ((Sext::NPCGroupCentipede *)a1)->Fix(a2);
        return;
    case 2867682:
        ((Sext::NPCGroupCircle *)a1)->Fix(a2);
        return;
    case 641723106:
        ((Sext::NPCGroupSpaceInvaders *)a1)->Fix(a2);
        return;
    case 748767651:
        ((Sext::NPCAsset *)a1)->Fix(a2);
        return;
    case 2011886809:
        ((Sext::SwarmMean *)a1)->Fix(a2);
        return;
    case 1195444:
        ((Sext::Eve *)a1)->Fix(a2);
        return;
    case -659632975:
        ((Sext::AxiomHuman *)a1)->Fix(a2);
        return;
    case 1538195659:
        ((Sext::AnimViewer *)a1)->Fix(a2);
        return;
    case -2013338758:
        ((Sext::Charger *)a1)->Fix(a2);
        return;
    case 490718550:
        ((Sext::Mowbot *)a1)->Fix(a2);
        return;
    case -465765348:
        ((Sext::Steward *)a1)->Fix(a2);
        return;
    case -2091357982:
        ((Sext::TrapProjectile *)a1)->Fix(a2);
        return;
    case -636080289:
        ((Sext::DetectorHuman *)a1)->Fix(a2);
        return;
    case 2016572344:
        ((Sext::Puppet *)a1)->Fix(a2);
        return;
    case -1174493840:
        ((Sext::Scene *)a1)->Fix(a2);
        return;
    case 1623714843:
        ((Sext::transition_time *)a1)->Fix(a2);
        return;
    case -1122959124:
        ((Sext::binary_poi *)a1)->Fix(a2);
        return;
    case 770157464:
        ((Sext::zCheckpointAsset *)a1)->Fix(a2);
        return;
    case -302082892:
        ((Sext::Tightrope *)a1)->Fix(a2);
        return;
    case 149566707:
        ((Sext::Beam *)a1)->Fix(a2);
        return;
    case 679850431:
        ((Sext::Pole_Swing *)a1)->Fix(a2);
        return;
    case -19426899:
        ((Sext::Springboard *)a1)->Fix(a2);
        return;
    case 1860548230:
        ((Sext::Climbable_Rope *)a1)->Fix(a2);
        return;
    case -1048131830:
        ((Sext::Pushable_Object *)a1)->Fix(a2);
        return;
    case -605549387:
        ((Sext::Carryable_Object *)a1)->Fix(a2);
        return;
    case 487725717:
        ((Sext::Generic_Use_Property *)a1)->Fix(a2);
        return;
    case -879129353:
        ((Sext::Use_Property_Attract *)a1)->Fix(a2);
        return;
    case 1711073430:
        ((Sext::Use_Property_Repel *)a1)->Fix(a2);
        return;
    case 2045920296:
        ((Sext::Use_Property_Swipe *)a1)->Fix(a2);
        return;
    case -1648652704:
        ((Sext::Use_Property_Hide *)a1)->Fix(a2);
        return;
    case -1512809329:
        ((Sext::Use_Property_Glide *)a1)->Fix(a2);
        return;
    case -1626067773:
        ((Sext::Use_Property_Roll *)a1)->Fix(a2);
        return;
    case -1662037108:
        ((Sext::Use_Property_Bomb *)a1)->Fix(a2);
        return;
    case 377956871:
        ((Sext::CarryableType *)a1)->Fix(a2);
        return;
    case 596260854:
        ((Sext::Cooking_Station_Node *)a1)->Fix(a2);
        return;
    case 1679884003:
        ((Sext::MGD_Link *)a1)->Fix(a2);
        return;
    case -1512832165:
        ((Sext::Pour_Widget *)a1)->Fix(a2);
        return;
    case 27562787:
        ((Sext::Twiddler *)a1)->Fix(a2);
        return;
    case 1694596388:
        ((Sext::Analog_Deflection *)a1)->Fix(a2);
        return;
    case -503691652:
        ((Sext::Analog_Direction *)a1)->Fix(a2);
        return;
    case -1699570958:
        ((Sext::Ribbon *)a1)->Fix(a2);
        return;
    case 628162293:
        ((Sext::Option *)a1)->Fix(a2);
        return;
    case -1794113892:
        ((Sext::FMVReference *)a1)->Fix(a2);
        return;
    case -688205224:
        ((Sext::ExplosiveProperties *)a1)->Fix(a2);
        return;
    case 674073324:
        ((Sext::Catapult *)a1)->Fix(a2);
        return;
    case 2022832498:
        ((Sext::zUIFlashOnScreenTextAsset *)a1)->Fix(a2);
        return;
    case -1698207878:
        ((Sext::BugCollection *)a1)->Fix(a2);
        return;
    default:
        return;
    }
}

// 0x801E05D0, size 0x4, line 35
void World::xOGEntity::UpdateRender() {
}

// 0x801E05E0, size 0x84, line 41
World::xOGEntity *World::xOGEntity::RegisterContext(World::xOGEntityContext *context, xBase *inBase, unsigned long long aid) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    int t2 = *(int *)((char *)t1->FindGoodie(aid, true) + 0x28);
    ((VObj_4_6_08E7 *)t2)->f6(context);
    *(int *)((char *)inBase + 0x10) = t2;
    return (World::xOGEntity *)t2;
}

// 0x801E0670, size 0x64, line 59
World::xOGEntity *World::xOGEntity::UnregisterContext(unsigned long long aid) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    int t2 = *(int *)((char *)t1->FindGoodie(aid, true) + 0x28);
    ((VObj_4_7_663C *)t2)->f7();
    return (World::xOGEntity *)t2;
}
