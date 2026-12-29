// zTrigger.cpp: written by hand, 13 of 13 functions match the original (REV0).

#define EPSILON 0.00001f
#define eTriggerTypeBox 0
#define eTriggerTypeSphere 1
#define eTriggerTypeCylinder 2
#define eTriggerTypeCircle 3
#define eTriggerTypePolygon 4
OG_ASSET_TYPE(TriggerOG, eBaseTypeTrigger)

void zTriggerInit(zTrigger *ent, xEntAsset *asset);
void zTriggerUpdate(zTrigger *trig, xScene *sc, F32 dt);
void zTriggerEventCB(xBase *, xBase *to, U32 toEvent, Sext::EventAny *genericParams);

xBox sUnitBox = { xVec3::m_HalfVec, xVec3::m_NegHalfVec };



void zTriggerSceneExit()
{
    gTriggerEntityMgr.SceneExit();
}

// 0x801C5480, size 0x4, line 66
void zTriggerInit(void *ent, void *asset)
{
    zTriggerInit((zTrigger *)ent, (xEntAsset *)asset);
}

namespace
{
// 0x801C5490, size 0x124, line 73
void zTriggerSetFrameFromTransform(zTrigger *ent)
{
    const Sext::TriggerOGBase &tasset = *(Sext::TriggerOGBase *)ent->asset;
    if (ent->subType == eTriggerTypeBox)
    {

        Math::Vector4 row_1(tasset.Box.Transform.v[0]);
        Math::Vector4 row_2(tasset.Box.Transform.v[1]);
        Math::Vector4 row_3(tasset.Box.Transform.v[2]);

        ent->frame->mat.right.assign(row_1.x(), row_2.x(), row_3.x());
        ent->frame->mat.up.assign(row_1.y(), row_2.y(), row_3.y());
        ent->frame->mat.at.assign(row_1.z(), row_2.z(), row_3.z());
        ent->frame->mat.pos.assign(row_1.w(), row_2.w(), row_3.w());






    }
    else if (ent->subType == eTriggerTypeSphere)
    {
        ent->frame->mat.right.assign(1.0f, 0.0f, 0.0f);
        ent->frame->mat.up.assign(0.0f, 1.0f, 0.0f);
        ent->frame->mat.at.assign(0.0f, 0.0f, 1.0f);
        xVec3Copy(&ent->frame->mat.pos, (xVec3 *)&tasset.Sphere.Center);
    }
}
}

// 0x801C55C0, size 0xEC, line 105
void zTriggerInit(zTrigger *ent, xEntAsset *asset)
{

    ((xBaseAsset *)asset)->baseFlags |= 0x20;



    zEntInit(ent, asset, eBaseTypeTrigger);


    ent->frame = (xEntFrame *)xMemAlloc(Memory::GlobalHeapMain, sizeof(xEntFrame), 0, eMemMgrTag_Trigger);
    memset(ent->frame, 0, sizeof(xEntFrame));

    Sext::TriggerOGBase *tasset = (Sext::TriggerOGBase *)ent->asset;
    zTriggerSetFrameFromTransform(ent);


    ent->move = NULL;
    ent->update = (void (*)(xEnt *, xScene *, F32))zTriggerUpdate;
    ent->eventFunc = zTriggerEventCB;

    ent->linkArray = &tasset->EventLinksNew;


    ent->entered = 0;


    xEntDriveInit(&ent->drive, ent);
    ent->drive.flags = 0x2;

    if (tasset->DirFlag == 1)
    {
        xMat3x3 mat;
        xMat3x3Euler(&mat, tasset->YesDir.Dir.yaw, tasset->YesDir.Dir.pitch, tasset->YesDir.Dir.roll);
        xVec3Copy(&ent->trigDir, &mat.at);
    }
}

void zTriggerSetup(zTrigger *trig)
{
    xEntDrivenBySetup(trig);
    if (trig->subType == eTriggerTypePolygon)
        trig->polygonBounds = (zPolygonalVolume *)zSceneFindObject(trig->Asset().Polygon.BoundsID.Get());
}

void zSceneSetupTriggers()
{
    for (S32 i = 0; i < globals.sceneCur->numTrigs; i++)
    {
        zTrigger *trig = (zTrigger *)globals.sceneCur->trigs[i];
        if (trig)
            zTriggerSetup(trig);
    }
}

// 0x801C56B0, size 0x44, line 168
void zTriggerUpdate(zTrigger *trig, xScene *sc, F32 dt)
{


    if (trig->driver)
        xEntMove(trig, sc, dt);


    else xEntDriveUpdate(&trig->drive, sc, dt);

    if (!xBaseIsEnabled(trig))
        return;
    Sext::TriggerOGBase *tasset = &trig->Asset();
}

// 0x801C5700, size 0x244, line 289
bool zTrigger::PointIntersects(const xVec3 &chkPos) const
{
    switch (subType)
    {

    case eTriggerTypeBox:
    {

        xVec3 xformVec;
        xIsect isect;
        xMat4x3ToLocal(&xformVec, &frame->mat, &chkPos);
        iBoxIsectVec(&sUnitBox, &xformVec, &isect);
        return isect.penned <= 0.0f;
    }


    case eTriggerTypeSphere:
    {
        xSphere sphere;
        xIsect isect;
        const Sext::TriggerOGBase *tasset = &Asset();
        sphere.center = frame->mat.pos;
        sphere.r = tasset->Sphere.Radius;

        iSphereIsectVec(&sphere, &chkPos, &isect);
        return isect.penned <= 0.0f;
    }

    case eTriggerTypeCylinder:
    {

        xCylinder cylinder;
        xIsect isect;
        const Sext::TriggerOGBase *tasset = &Asset();
        cylinder.center = *(const xVec3 *)&tasset->Cylinder.Center;
        cylinder.r = tasset->Cylinder.Radius;
        cylinder.h = tasset->Cylinder.Height;

        iCylinderIsectVec(&cylinder, &chkPos, &isect);
        return isect.penned <= 0.0f;
    }


    case eTriggerTypeCircle:
    {

        xSphere sphere;
        xIsect isect;
        const Sext::TriggerOGBase *tasset = &Asset();
        sphere.center = *(const xVec3 *)&tasset->Circle.Center;
        sphere.r = tasset->Circle.Radius;


        iSphereIsectVec(&sphere, &chkPos, &isect);
        return isect.penned <= 0.0f;
    }



    case eTriggerTypePolygon:
        return polygonBounds->IsPointInVolume(&chkPos);
    }





    return false;
}

void zTriggerReset(zTrigger *ent);

// 0x801C5950, size 0x29C, line 369
void zTriggerEventCB(xBase *, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{

    zTrigger *trig = (zTrigger *)to;

    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset: zTriggerReset(trig);
        break;

    case eEventMount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;
        xBase *toParamWidgetPtr = NULL; if (params && params->paramWidgetAssetID.Get())
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

        if (!trig->driver)
        {


            if (toParamWidgetPtr)
            {
                F32 mt = EPSILON; if (params && params->param0)
                    mt = params->param0;
                xEntDriveMount(&trig->drive, (xEnt *)toParamWidgetPtr, mt);
            }
        }
        break;
    }

    case eEventDismount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;
        xBase *toParamWidgetPtr = NULL; if (params && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!toParamWidgetPtr) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL); }

        if (toParamWidgetPtr)
        {
            F32 mt = EPSILON;


            if (params->param0) mt = params->param0;

            xEntDriveDismount(&trig->drive, mt);
        }

        break;
    }

    case HASH_SetGlobalReverb:
        if (genericParams)
        {
            EventActionSetGlobalReverb *params = (EventActionSetGlobalReverb *)genericParams;

            F32 fadeTime = EPSILON; if (params->fadeTime)
                fadeTime = params->fadeTime;
        }
        break;
    }
}

void zTriggerSave(zTrigger *ent, xSerial *s)
{
    zEntSave(ent, s);
}

void zTriggerLoad(zTrigger *ent, xSerial *s)
{
    zEntLoad(ent, s);
}

void zTriggerReset(zTrigger *ent)
{
    ent->entered = 0;
    ((void)0);
    zEntReset(ent);

    switch (ent->subType)
    {
    case eTriggerTypeBox:
        zTriggerSetFrameFromTransform(ent);
        break;
    case eTriggerTypePolygon:
        ent->polygonBounds->Reset();
        break;
    case eTriggerTypeSphere:
        zTriggerSetFrameFromTransform(ent);
        break;
    }
}

inline bool xRayHitsPlaneX(const xVec3 &start, const xVec3 &end, F32 plane, F32 &y, F32 &z)
{
    F32 x_total = end.x - start.x;
    if (x_total < EPSILON && x_total > -EPSILON) {
        return false;
    }

    F32 percent = (plane - start.x) / x_total;
    y = percent * (end.y - start.y) + start.y;
    z = percent * (end.z - start.z) + start.z;
    return true;
}

inline bool xRayHitsPlaneY(const xVec3 &start, const xVec3 &end, F32 plane, F32 &x, F32 &z)
{
    F32 y_total = end.y - start.y;
    if (y_total < EPSILON && y_total > -EPSILON) {
        return false;
    }

    F32 percent = (plane - start.y) / y_total;
    x = percent * (end.x - start.x) + start.x;
    z = percent * (end.z - start.z) + start.z;
    return true;
}

inline bool xRayHitsPlaneZ(const xVec3 &start, const xVec3 &end, F32 plane, F32 &x, F32 &y)
{
    F32 z_total = end.z - start.z;
    if (z_total < EPSILON && z_total > -EPSILON) {
        return false;
    }

    F32 percent = (plane - start.z) / z_total;
    x = percent * (end.x - start.x) + start.x;
    y = percent * (end.y - start.y) + start.y;
    return true;
}

// 0x801C5BF0, size 0x7DC, line 879
bool xRayHitsTrigger(const xVec3 &wstart, const xVec3 &wend, const xMat4x3 &mat, bool &end_inside)
{
    const xBox &b = sUnitBox;

    xVec3 start;
    xVec3 end;
    xMat4x3ToLocal(&end, &mat, &wend);
    xMat4x3ToLocal(&start, &mat, &wstart);


    end_inside = end.x <= b.upper.x && end.x >= b.lower.x && end.y <= b.upper.y && end.y >= b.lower.y && end.z <= b.upper.z && end.z >= b.lower.z;




    if (end_inside == true)
    {

        return true;
    }


    if (start.x <= b.upper.x && start.x >= b.lower.x && start.y <= b.upper.y && start.y >= b.lower.y && start.z <= b.upper.z && start.z >= b.lower.z)
    {



        return true;
    }


    if ((start.x < b.lower.x && end.x < b.lower.x) || (start.x > b.upper.x && end.x > b.upper.x) ||
        (start.y < b.lower.y && end.y < b.lower.y) || (start.y > b.upper.y && end.y > b.upper.y) ||
        (start.z < b.lower.z && end.z < b.lower.z) || (start.z > b.upper.z && end.z > b.upper.z))
    {




        return false;
    }










    F32 hit_x, hit_y, hit_z;


    if (start.x < b.lower.x && xRayHitsPlaneX(start, end, b.lower.x, hit_y, hit_z) && hit_y >= b.lower.y && hit_y <= b.upper.y && hit_z >= b.lower.z && hit_z <= b.upper.z)
    {


        return true;
    }


    if (start.x > b.upper.x && xRayHitsPlaneX(start, end, b.upper.x, hit_y, hit_z) && hit_y >= b.lower.y && hit_y <= b.upper.y && hit_z >= b.lower.z && hit_z <= b.upper.z)
    {


        return true;
    }



    if (start.y < b.lower.y && xRayHitsPlaneY(start, end, b.lower.y, hit_x, hit_z) && hit_x >= b.lower.x && hit_x <= b.upper.x && hit_z >= b.lower.z && hit_z <= b.upper.z)
    {


        return true;
    }


    if (start.y > b.upper.y && xRayHitsPlaneY(start, end, b.upper.y, hit_x, hit_z) && hit_x >= b.lower.x && hit_x <= b.upper.x && hit_z >= b.lower.z && hit_z <= b.upper.z)
    {


        return true;
    }


    if (start.z < b.lower.z && xRayHitsPlaneZ(start, end, b.lower.z, hit_x, hit_y) && hit_x >= b.lower.x && hit_x <= b.upper.x && hit_y >= b.lower.y && hit_y <= b.upper.y)
    {


        return true;
    }


    if (start.z > b.upper.z && xRayHitsPlaneZ(start, end, b.upper.z, hit_x, hit_y) && hit_x >= b.lower.x && hit_x <= b.upper.x && hit_y >= b.lower.y && hit_y <= b.upper.y)
    {


        return true;
    }

    return false;
}
