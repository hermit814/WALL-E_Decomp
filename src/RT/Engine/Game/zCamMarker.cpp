// zCamMarker.cpp: written by hand, 22 of 22 functions match the original (REV0).

OG_ASSET_TYPE(Camera, eBaseTypeCamera)
OG_ASSET_TYPE(camera_param_asset, eBaseTypeCameraParamAsset)

// 0x800A3040, size 0x58, line 49
void zCamMarkerNS::zCamWidget::create()
{
    xCam::create();
    coord_type = XCAM_COORD_CART;
    orient_type = XCAM_ORIENT_QUAT;
    transitioning = false;
    asset = NULL;
    target_ent = NULL;

    cfg_common.priority = 192;
    cfg_common.blend_time = 0.0f;
}

// inlined everywhere, debug size 0xcc
void zCamMarkerNS::zCamWidget::refresh_end_mat()
{
    if (!target_ent)
    {
        end_mat.right = asset->right;
        end_mat.up = asset->up;
        end_mat.at = asset->at;
    }
    else
    {
        const xVec3 &target = xEntGetFrame((const xEnt *&)target_ent)->pos; // (the cast: this load is not merged with the one of the test)
        xVec3 at = { spatial.coord.cart.x - target.x, spatial.coord.cart.y - target.y, spatial.coord.cart.z - target.z };

        xMat3x3LookVec(&end_mat, &at);
    }
    end_mat.pos = asset->pos;
    xQuatFromMat(&end_dir, &end_mat);
}

// inlined everywhere, debug size 0x6c
void zCamMarkerNS::zCamWidget::finish_transition()
{
    mat = end_mat;
    fov = DEG2RAD(asset->fov);
    coord_to_local(spatial.coord.cart, mat.pos);
    orient_to_local(spatial.orient.quat, mat);
    refresh_mat();
}

// inlined everywhere, debug size 0x84
void zCamMarkerNS::zCamWidget::start_transition()
{
    if (end_time <= 0.0f)
    {
        finish_transition();
        return;
    }
    start_fov = fov;
    start_loc = spatial.coord.cart;
    start_dir = spatial.orient.quat;
    end_fov = DEG2RAD(asset->fov);
}

// 0x800CBF00, size 0x238, line 63
void zCamMarkerNS::zCamWidget::start()
{
    xCam::start();
    original_mat = mat;
    activated = true;
    restore_original = false;



    coord_to_local(spatial.coord.cart, mat.pos);
    orient_to_local(spatial.orient.quat, mat);



    if (transitioning) start_transition();
    refresh_mat();
}

// 0x800CBE30, size 0xCC, line 81
void zCamMarkerNS::zCamWidget::stop()
{
    activated = false;
    transitioning = false;
    target_ent = NULL;
    xCam::stop();
    if (restore_original)
        mat = original_mat;
}

// 0x800CBB50, size 0x2E0, line 91
void zCamMarkerNS::zCamWidget::update(xScene &, float dt)
{
    if (end_time <= 0.0f)
        return;

    time += dt;

    refresh_end_mat();

    if (time >= end_time)
    {
        finish_transition();
        return;
    }


    float t = time / end_time;
    float s = xSCurve(t);
    blend(fov, start_fov, end_fov, s);
    blend(spatial.coord.cart, start_loc, end_mat.pos, s);


    float qs = (s - last_s) / (1.0f - last_s);
    blend(spatial.orient.quat, start_dir, end_dir, qs);
    start_dir = spatial.orient.quat;

    last_s = s;

    refresh_mat();
}

// inlined everywhere, debug size 0x8c
void zCamMarkerNS::zCamWidget::transition(const Sext::xCamAsset *asset, float time, xEnt *target_ent)
{
    this->asset = const_cast<Sext::xCamAsset *>(asset);
    this->target_ent = target_ent;
    end_time = time > 0.0f ? time : asset->trans_time;
    this->time = 0.0f;
    last_s = 0.0f;
    refresh_end_mat();
    if (started())
        start_transition();
    transitioning = true;
}

namespace zCamMarkerNS
{
// inlined everywhere, debug size 0xd8
void activate_camera(const Sext::xCamAsset &a, xEnt *ent)
{
    if (!activated)
    {
        widget_cam->cfg_common.blend_time = 0.0f;
        zViewportGetCamera(widget_cam->GetViewportIndex())->zCamTransitionTo(*widget_cam, NULL, true, false);
        activated = true;
    }
    widget_cam->transition(&a, 0.0f, ent);
}

// inlined everywhere, debug size 0xd0
void deactivate_camera(bool force_cut, bool restore_original)
{
    if (activated)
    {
        widget_cam->cfg_common.blend_time = force_cut ? 0.0f : widget_cam->asset->trans_time;
        widget_cam->restore_original = restore_original;
        zViewportGetCamera(widget_cam->viewportIndex)->camGroup.remove(*widget_cam, force_cut);
    }
}
}

// 0x800A2FD0, size 0x68, line 337
void zCamMarkerSceneEnter()
{
    zCamMarkerNS::widget_cam = new (eMemStaticType_0, eMemMgrTag_Camera) zCamMarkerNS::zCamWidget;
    zCamMarkerNS::widget_cam->create();
    zCamMarkerNS::activated = false;
}

// 0x800A30A0, size 0x5C, line 346
void zCamMarkerReset()
{
    if (zCamMarkerNS::activated)
        zViewportGetCamera(zCamMarkerNS::widget_cam->viewportIndex)->camGroup.remove(*zCamMarkerNS::widget_cam, true);
    zCamMarkerNS::activated = false;
}

// 0x800A3100, size 0x4, line 381
void zCamMarkerSave(zCamMarker *m, xSerial *s)
{
    xBaseSave(m, s);
    xASSERT(m);
    xASSERT(s);
}

// 0x800A3110, size 0x4, line 390
void zCamMarkerLoad(zCamMarker *m, xSerial *s)
{
    xBaseLoad(m, s);
    xASSERT(m);
    xASSERT(s);
}

// 0x800A3120, size 0x48, line 445
void zStaticCameraAsset_Init(zStaticCameraObject *object, zStaticCameraAsset *asset)
{
    xBaseInit(object, (const xBaseAsset *)asset);
    object->eventFunc = zStaticCameraAsset_EventCB;
    object->asset = asset;
}

// line 445, expanded wherever it is used
void zStaticCameraAsset_Init(xBase &data, xDynAsset &asset, unsigned long)
{
    zStaticCameraAsset_Init((zStaticCameraObject *)&data, (zStaticCameraAsset *)&asset);
}

// 0x800A3170, size 0x3E8, line 457
void zStaticCameraAsset_EventCB(xBase *, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    const zStaticCameraObject &cam = *(zStaticCameraObject *)to;
    const zStaticCameraAsset &asset = *cam.asset;
    switch (toEvent)
    {
    case eEventStaticCameraStart:
    {
        EventActionEnt *params = (EventActionEnt *)genericParams;
        xEnt *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = (xEnt *)zSceneFindObject(params->paramWidgetAssetID.Get());

            if (toParamWidgetPtr == NULL) toParamWidgetPtr = (xEnt *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        static_cam_asset.pos.assign(asset.x, asset.y, asset.z);
        static_cam_asset.trans_time = asset.blend_time;
        static_cam_asset.fov = 75.0f * asset.end_fov;
        zCamMarkerNS::activate_camera(static_cam_asset, toParamWidgetPtr);
        break;
    }


    case eEventStaticCameraEnd:
        zCamMarkerNS::deactivate_camera(false, false);
        break;
    }
}
