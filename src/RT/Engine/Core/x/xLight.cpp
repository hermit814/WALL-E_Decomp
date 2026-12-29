// xLight.cpp: written by hand, 19 of 19 functions match the original (REV0).

// rat-dbg xLightEffect.h:17, debug size 0xc
inline const char*xLightEffectBase::GetEffectName()
{ return "Unknown"; }

#undef k_MAX_X_LIGHTS
#define k_MAX_X_LIGHTS 32

namespace {
xLight *sLight[k_MAX_X_LIGHTS];
xLight sTempLights[k_MAX_TEMP_LIGHTS];
Graphics::LightPointSpot sNGLights[k_MAX_X_LIGHTS];
int sLightTotal;
xLightAsset sTempLightAssets[k_MAX_TEMP_LIGHTS];
}

OG_ASSET_TYPE(light, eBaseTypeLight)


enum {
    f_XLIGHT_ON = 0x1,
    f_XLIGHT_USED = 0x2,
    f_XLIGHT_LOD_HIDDEN = 0x4,
    f_XLIGHT_TURNED_ON = 0x8,
    f_XLIGHT_WANT_ON = 0x10
};

static void xLightResetAll();
static void xLightDestroyAll();
static void xLightDestroy(xLight *xl);
static void xLightReset(xLight *xl);
static void xLightSetEffect(xLight *xl, unsigned long long effectID);
static void xLightResetEffect(xLight *xl);
static void xLightToggle(xLight *xl, float transitionTime);
static void xLightSetColor(xLight *xl, float r, float g, float b, float transitionTime);
static void xLightSetColor(xLight *xl, const _xFColor &col, float transitionTime);
static void xLightGetColor(xLight *xl, _xFColor &col);
static void xLightSetRadius(xLight *xl, float radius);

static void xLightResetAll()
{
    memset(sLight, 0, sizeof(sLight));

    for (S32 i = 0; i < k_MAX_TEMP_LIGHTS; i++) {
        sTempLights[i].flags = 0;
        sLight[i] = &sTempLights[i];
    }
    sLightTotal = k_MAX_TEMP_LIGHTS;
}

// 0x80045E40, size 0x110, line 117
void xLightSceneInit()
{
    xLightInitTempLights();
    xLightResetAll();
}

// 0x80045F50, size 0x118, line 123
void xLightSceneExit()
{
    xLightDestroyAll();
    memset(sLight, 0, sizeof(sLight));
    sLightTotal = 0;
}

// 0x80046070, size 0x4, line 151
void xLightInit(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    xDynAssetValidate_L(104, asset, asset_size, xLightAsset, xLightAsset::type_name());
    xLightInit(&data, (xLightAsset*)&asset);
}

// 0x80046080, size 0x294, line 167
void xLightInit(xBase *b, xLightAsset *tasset)
{
    xLight *light = NULL;

    xBaseInit(b, tasset);

    if (!(tasset->flags & 0x20))
        return;

    if (sLightTotal == 0)
        memset(sLight, k_MAX_X_LIGHTS, sizeof(xLight *));

    light = (xLight *)b;
    light->eventFunc = xLightEventCB;
    light->tasset = tasset;
    light->linkArray = &tasset->EventLinksNew;
    light->ngLight = &sNGLights[sLightTotal];
    light->ngLight->Create(tasset->PointSpotAsset);
    light->lightPos.assign(tasset->PointSpotAsset.pos.x, tasset->PointSpotAsset.pos.y, tasset->PointSpotAsset.pos.z);
    Math::Vector3 light_direction = light->ngLight->GetDirection();
    light->lightDir.assign(light_direction.x(), light_direction.y(), light_direction.z());
    light->lightRadius = tasset->PointSpotAsset.radius;
    xFColorAssign(&light->lightColor, (const Math::Vector3 &)light->ngLight->GetColor());

    light->ngLight->Attach();
    World::GetPrimaryScene()->AmendAddLightPointSpot(light->ngLight);
    light->ngLight->AmendViewportVisibleMask(0xFFFF);

    light->flags = 2;
    if (light->tasset->flags & 0x10)
        xLightOn(light, true, 0.0f);
    else
        xLightOn(light, false, 0.0f);

    xLightSetEffect(light, tasset->lightEffect.Get());

    sLight[sLightTotal] = light;
    sLightTotal++;
}

// 0x80046330, size 0x23C, line 282
void xLightInitTempLights()
{
    for (S32 i = 0; i < k_MAX_TEMP_LIGHTS; i++) {
        xLight &light = sTempLights[i];
        light.ngLight = &sNGLights[i];

        sTempLightAssets[i].id = World::UID_Make64Bit(xUIDMgrGetUnusedUID());
        sTempLightAssets[i].baseType = eBaseTypeLight;
        sTempLightAssets[i].linkCount = 0;
        sTempLightAssets[i].baseFlags = k_XBASE_IS_ENABLED;
        sTempLightAssets[i].flags = 0;
        xBaseInit(&light, &sTempLightAssets[i]);
        light.eventFunc = xLightEventCB;
        light.tasset = &sTempLightAssets[i];
        sTempLightAssets[i].PointSpotAsset.lightType = 1;



        sTempLightAssets[i].PointSpotAsset.lightMask = 0xF;



        sTempLightAssets[i].PointSpotAsset.pos.x = 0.0f;
        sTempLightAssets[i].PointSpotAsset.pos.y = 0.0f;
        sTempLightAssets[i].PointSpotAsset.pos.z = 0.0f;
        sTempLightAssets[i].PointSpotAsset.radius = 15.0f;
        sTempLightAssets[i].PointSpotAsset.orientation.yaw = 0.0f;
        sTempLightAssets[i].PointSpotAsset.orientation.pitch = 1.5707964f;
        sTempLightAssets[i].PointSpotAsset.orientation.roll = 0.0f;
        sTempLightAssets[i].PointSpotAsset.coneAngles.x = 60.0f;
        sTempLightAssets[i].PointSpotAsset.coneAngles.y = 90.0f;
        sTempLightAssets[i].PointSpotAsset.intensity = 1.0f;
        light.ngLight->Create(sTempLightAssets[i].PointSpotAsset);

        light.lightPos.x = sTempLightAssets[i].PointSpotAsset.pos.x;
        light.lightPos.y = sTempLightAssets[i].PointSpotAsset.pos.y;
        light.lightPos.z = sTempLightAssets[i].PointSpotAsset.pos.z;
        Math::Vector3 light_direction = light.ngLight->GetDirection();
        light.lightDir.x = light_direction.x();
        light.lightDir.y = light_direction.y();
        light.lightDir.z = light_direction.z();
        light.lightRadius = sTempLightAssets[i].PointSpotAsset.radius;
        xFColorAssign(&light.lightColor, (const Math::Vector3 &)light.ngLight->GetColor());
    }
}

// 0x80046570, size 0x2E4, line 408
xLight *xLightCreateTempInternal(xLightAsset *asset, xVec3 *pos)
{
    for (S32 i = 0; i < k_MAX_TEMP_LIGHTS; i++) {
        xLight *xl = sLight[i];
        if (!(sTempLights[i].flags & f_XLIGHT_USED)) {
            xl->ngLight = &sNGLights[i];
            if (!xl->ngLight->detachPending) {
                xl->tasset = asset;
                xl->ngLight->Create(asset->PointSpotAsset);
                xl->lightPos.assign(pos->x, pos->y, pos->z);
                Math::Vector3 light_direction = xl->ngLight->GetDirection();
                xl->lightDir.assign(light_direction.x(), light_direction.y(), light_direction.z());
                xl->lightRadius = asset->PointSpotAsset.radius;
                xFColorAssign(&xl->lightColor, (const Math::Vector3 &)xl->ngLight->GetColor());

                xl->ngLight->Attach();
                World::GetPrimaryScene()->AmendAddLightPointSpot(xl->ngLight);
                xl->ngLight->AmendViewportVisibleMask(0xFFFF);

                xl->flags = f_XLIGHT_USED;
                if (xl->tasset->flags & 0x10)
                    xLightOn(xl, true, 0.0f);
                else
                    xLightOn(xl, false, 0.0f);

                xLightSetPos(xl, *pos);
                xLightSetEffect(xl, asset->lightEffect.Get());
                return xl;
            }
        }
    }
    return NULL;
}

// 0x80046870, size 0xB4, line 463
void xLightDestroyTempInternal(xLight *xl)
{
    for (S32 i = 0; i < k_MAX_TEMP_LIGHTS; i++) {
        xLight *light = sLight[i];
        if (xl == light) {
            World::GetPrimaryScene()->AmendRemoveLightPointSpot(light->ngLight);
            light->ngLight->Detach();
            xl->attachedTo = NULL;
            light->lightEffectRunning = false;
            light->flags = 0;
        }
    }
}

// 0x80046940, size 0x12C, line 486
void xLightResolveLinks()
{
    for (S32 i = k_MAX_TEMP_LIGHTS; i < sLightTotal; i++) {
        xLight *xl = sLight[i];
        if (xl->tasset->attachTo.Get())
            xl->attachedTo = zSceneFindObject(xl->tasset->attachTo.Get());
        else
            xl->attachedTo = NULL;

        if (xl && xl->tasset && xl->tasset->lightEffect.Get())
            xLightSetEffect(xl, xl->tasset->lightEffect.Get());
    }
}

static void xLightDestroyAll()
{
    S32 total = sLightTotal;
    for (S32 i = 0; i < total; i++)
        xLightDestroy(sLight[i]);
    sLightTotal = 0;
}

static void xLightDestroy(xLight *xl)
{
    xl->flags = 0;
    if (xl->ngLight->Attached()) {
        World::GetPrimaryScene()->AmendRemoveLightPointSpot(xl->ngLight);
        xl->ngLight->Detach();
    }
    Graphics::Limbo::AutoMemberCommand<Graphics::LightPointSpot>(xl->ngLight, &Graphics::LightPointSpot::Destroy);
    sLightTotal--;
}

static void xLightReset(xLight *xl)
{
    xBaseReset(xl, xl->tasset);

    xVec3 pos;
    pos.assign(xl->tasset->PointSpotAsset.pos.x, xl->tasset->PointSpotAsset.pos.y, xl->tasset->PointSpotAsset.pos.z);
    if (xl->flags & f_XLIGHT_USED) {
        xLightSetPos(xl, pos);
        xLightSetColor(xl, xl->tasset->PointSpotAsset.color.r, xl->tasset->PointSpotAsset.color.g, xl->tasset->PointSpotAsset.color.b, 0.0f);
        xLightSetRadius(xl, xl->tasset->PointSpotAsset.radius);
    }

    if (xl->tasset->attachTo.Get())
        xl->attachedOffset = xl->lightPos;

    xl->flags = f_XLIGHT_USED;
    if (xl->tasset->flags & 0x10)
        xLightOn(xl, true, 0.0f);
    else
        xLightOn(xl, false, 0.0f);
}

// 0x80046A70, size 0x624, line 618
void xLightEventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    xLight *xl = (xLight *)to;

    switch (toEvent) {
    case eEventOn:
        xLightOn(xl, true, ((EventActionOn *)genericParams)->param0);
        break;

    case eEventOff:
        xLightOn(xl, false, ((EventActionOn *)genericParams)->param0);
        break;

    case eEventToggle:
        xLightToggle(xl, ((EventActionOn *)genericParams)->param0);
        break;

    case eEventReset:
        xLightReset(xl);
        break;

    case eEventSetColorIntensity: {
        EventActionSetColorIntensity *params = (EventActionSetColorIntensity *)genericParams;
        xLightSetColor(xl, params->param0, params->param1, params->param2, params->param3);
        break;
    }

    case eEventStartLightEffect: {
        EventActionStartLightEffect *params = (EventActionStartLightEffect *)genericParams;
        bool resetEffect = params->param0;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get()) {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }

        if (toParamWidgetPtr) {
            if (toParamWidgetPtr != xl->lightEffect)
                resetEffect = true;
            xl->lightEffect = (xLightEffectBase *)toParamWidgetPtr;
        }

        if (xl->lightEffect)
            xl->lightEffect->StartEffect(*xl, resetEffect);
        break;
    }

    case eEventStopLightEffect: {
        bool resetColor = ((EventActionStartLightEffect *)genericParams)->param0;
        if (xl->lightEffect)
            xl->lightEffect->StopEffect(*xl, resetColor);
        break;
    }

    case eEventSetLightEffectSpeed:
        xl->lightEffectSpeed = ((EventActionOn *)genericParams)->param0;
        if (xl->lightEffectSpeed <= 0.0f)
            xl->lightEffectSpeed = 1.0f;
        break;
    }
}

// 0x800470A0, size 0x4C0, line 729
void xLightUpdateAll(float dt)
{
    for (S32 i = 0; i < sLightTotal; i++) {
        xLight *xl = sLight[i];

        if (xl->flags & f_XLIGHT_ON) {
            if (xl->attachedTo) {
                xMat4x3 matrix;
                switch (xl->attachedTo->baseType) {
                case eBaseTypeDynaLightSpawnPtAsset:
                    matrix = *((zDynaLightSpawnPt *)xl->attachedTo)->GetMat();
                    break;
                case 0x49810300: {
                    zNPCEntity *npc = ((zNPCBase *)xl->attachedTo)->npcEntity;
                    if (!npc)
                        return;
                    matrix = *npc->GetFrameMat();
                    break;
                }
                default:
                    matrix = *xEntGetFrame((xEnt *)xl->attachedTo);
                    break;
                }

                xVec3 pos;
                xMat4x3ToWorld(&pos, &matrix, &xl->attachedOffset);
                Math::Vector3 amend_pos;
                amend_pos.x() = pos.x;
                amend_pos.y() = pos.y;
                amend_pos.z() = pos.z;
                xLightSetPos(xl, pos);
            }

            xLightUpdateLODFlag(xl);
            if (!(xl->flags & f_XLIGHT_LOD_HIDDEN)) {
                if (xl->lightEffect && xl->lightEffectRunning) {
                    if (xl->lightEffectSpeed != 0.0f)
                        xl->lightEffect->UpdateEffect(*xl, dt / xl->lightEffectSpeed);
                }

                if (xl->transTimeLeft) {
                    xl->transTimeLeft -= dt;
                    if (xl->transTimeLeft <= 0.0f) {
                        xl->transTimeLeft = 0.0f;
                        if (!xl->endColor.a)
                            xLightOn(xl, false, 0.0f);
                    } else {
                        F32 percentage = xl->transTimeLeft / xl->totalTransTime;
                        _xFColor tempColor = {
                            percentage * (xl->startColor.r - xl->endColor.r) + xl->endColor.r,
                            percentage * (xl->startColor.g - xl->endColor.g) + xl->endColor.g,
                            percentage * (xl->startColor.b - xl->endColor.b) + xl->endColor.b,
                            percentage * (xl->startColor.a - xl->endColor.a) + xl->endColor.a
                        };
                        xl->ngLight->AmendColor(Math::Vector(Math::Vector4(tempColor.r, tempColor.g, tempColor.b, tempColor.a)));
                        xl->lightColor = tempColor;
                    }
                }
            }
        }
    }
}

static void xLightSetEffect(xLight *xl, unsigned long long effectID)
{
    xl->lightEffect = (xLightEffectBase *)zSceneFindObject(effectID);
    xLightResetEffect(xl);
}

static void xLightResetEffect(xLight *xl)
{
    if (xl->lightEffect) {
        xl->lightEffectSpeed = xl->tasset->lightEffectSpeed;
        if (xl->lightEffectSpeed <= 0.0f)
            xl->lightEffectSpeed = 1.0f;
        xl->lightCardScale = xl->tasset->lightCardScale;
        xl->lightEffect->StartEffect(*xl, true);
    }
}

// 0x80047580, size 0x30C, line 907
static inline float Dist2(const xVec3 &a, const xVec3 &b) { xVec3 d; d.x = a.x - b.x; d.y = a.y - b.y; d.z = a.z - b.z; return d.x * d.x + d.y * d.y + d.z * d.z; }
// 0x80047580, size 0x30C, line 907
void xLightUpdateLODFlag(xLight *l)
{
    float lod = l->tasset->LODDistance;
    if (lod == 0.0f) {
        l->flags &= ~4;
        return;
    }
    float camDist = 3.4028235e38f;
    float playerDist = 3.4028235e38f;
    if (zViewportGetCamera(0)) camDist = Dist2(l->lightPos, zViewportGetCamera(0)->camGroup.mat.pos);
    xEnt *player = (xEnt *)xglobals->players.playerArray[0];
    if (player && player->frame) playerDist = Dist2(l->lightPos, player->frame->mat.pos);
    float dist = camDist < playerDist ? camDist : playerDist;
    if (l->flags & 4) {
        if (dist < lod * lod) {
            l->ngLight->AmendColor(Math::Vector(Math::Vector4(l->lightColor.r, l->lightColor.g, l->lightColor.b, l->lightColor.a)));
            l->flags &= ~4;
        }
    } else if (dist > lod * lod * 1.44f) {
        l->ngLight->AmendColor(Math::Vector(Math::Vector4(0.0f, 0.0f, 0.0f, 1.0f)));
        l->flags |= 4;
    }
    if ((l->flags & 4) && (l->flags & 8)) {
        l->ngLight->AmendColor(Math::Vector(Math::Vector4(0.0f, 0.0f, 0.0f, 1.0f)));
        l->flags &= ~8;
    }
}

// 0x80047890, size 0x1F4, line 963

// 0x80047890, size 0x1F4, line 963
void xLightOn(xLight *xl, bool on, float transitionTime)
{
    xl->totalTransTime = transitionTime;
    xl->transTimeLeft = transitionTime;
    if (on) {
        if (xl->baseFlags & 0x200) {
            xl->flags |= 0x10;
        } else {
            xl->flags |= 0x19;
            if (transitionTime) {
                xl->endColor = xl->lightColor;
                xl->startColor.r = 0.0f; xl->startColor.g = 0.0f; xl->startColor.b = 0.0f; xl->startColor.a = 1.0f;
                xl->ngLight->AmendColor(Math::Vector(Math::Vector4(xl->startColor.r, xl->startColor.g, xl->startColor.b, xl->startColor.a)));
                xl->lightColor = xl->startColor;
            }
            xl->ngLight->AmendLightMask(xl->tasset->PointSpotAsset.lightMask);
        }
    } else {
        if (transitionTime) {
            xl->startColor = xl->lightColor;
            xl->endColor.r = 0.0f; xl->endColor.g = 0.0f; xl->endColor.b = 0.0f; xl->endColor.a = 0.0f;
        } else {
            xl->flags &= ~1;
            xl->flags &= ~0x10;
        }
        xl->ngLight->AmendLightMask(0);
    }
}

static void xLightToggle(xLight *xl, float transitionTime)
{
    if (xl->flags & f_XLIGHT_WANT_ON)
        xLightOn(xl, false, transitionTime);
    else
        xLightOn(xl, true, transitionTime);
}

static void xLightSetColor(xLight *xl, float r, float g, float b, float transitionTime)
{
    _xFColor col = { r, g, b, 1.0f };
    xLightSetColor(xl, col, transitionTime);
}

static void xLightSetColor(xLight *xl, const _xFColor &col, float transitionTime)
{
    float intensity = xl->tasset->PointSpotAsset.intensity;
    _xFColor scaledCol = col;
    scaledCol.r *= intensity;
    scaledCol.g *= intensity;
    scaledCol.b *= intensity;

    if (transitionTime) {
        xLightGetColor(xl, xl->startColor);
        xl->endColor = scaledCol;
        xl->transTimeLeft = xl->totalTransTime = transitionTime;
    } else {
        xl->transTimeLeft = 0.0f;
        xl->ngLight->AmendColor(Math::Vector(Math::Vector4(scaledCol.r, scaledCol.g, scaledCol.b, scaledCol.a)));
        xl->lightColor = scaledCol;
    }
}

static void xLightGetColor(xLight *xl, _xFColor &col)
{
    col = xl->lightColor;
}

// 0x80047AA0, size 0xAC, line 1060
void xLightSetPos(xLight *xl, const xVec3 &pos)
{
    Math::Vector3 p(pos.x, pos.y, pos.z);
    xl->ngLight->AmendPosition(Math::Vector(p));
    xl->lightPos = pos;
}

static void xLightSetRadius(xLight *xl, float radius)
{
    xl->ngLight->AmendRadius(radius);
    xl->lightRadius = radius;
}
