// CameraFlyBlobEntity.cpp: written by hand, 14 of 14 functions match the original (REV0).

// 0x80249AA8, size 0x10, line 18
void World::CameraFlyBlobSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    CameraFlyAsset *cameraFly = (CameraFlyAsset *)baseAsset;

    cameraFly->Fix(addrOffset);
}

// 0x80249AB8, size 0x44, line 25
World::EntityStub *World::CameraFlyBlobSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_EntBlobs) EntityStub(0xACE8C832);
}

// 0x80249AFC, size 0x18, line 31
void World::CameraFlyBlobSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x80249B14, size 0xBC, line 36
World::Entity *World::CameraFlyBlobSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)

{
    CameraFlyBlobEntity *entity = CameraFlyBlobEntity::Create(handle, baseAsset, id, size);
    Video::AddCinematic(entity);

    return entity;
}

// 0x80249C64, size 0x6C, line 62
void World::CameraFlyBlobEntity::Deactivate()
{
    Video::RemoveCinematic(this);
    Delete(Memory::EntityPool, this);
}

// 0x80249D28, size 0x8, line 68
bool World::CameraFlyBlobEntity::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{


    return true;
}

// 0x80249D30, size 0x8, line 74
bool World::CameraFlyBlobEntity::ReplaceAssetCompleted()
{


    return true;
}

// 0x80249D38, size 0x258, line 81
void World::CameraFlyBlobEntity::CinematicUpdate(float dt)
{
    if (playing)
    {
        time += dt;

        UpdateStruct data;
        Math::Matrix43 mat;

        if (Evaluate(time, mat, data))
        {
            Graphics::View *view = Graphics::HackGetScreenView();
            if (view && view->Attached())
            {
                Graphics::Viewport *viewport = view->GetViewport(Graphics::Viewport::VIEWPORT_3D);
                if (viewport && viewport->Attached())
                {
                    viewport->AmendFOVY(data.yfov);
                    viewport->AmendCameraMatrix(mat);
                }
            }

            Graphics::GlobalDoFSettings.enabled = data.dofEnabled;
            Graphics::GlobalDoFSettings.blurAmt = data.dofBlurAmt;
            Graphics::GlobalDoFSettings.nearPlaneEnd = data.dofNearPt;
            Graphics::GlobalDoFSettings.nearPlaneStart = data.dofNearPt - data.dofNearFalloff;
            Graphics::GlobalDoFSettings.farPlaneStart = data.dofFarPt;
            Graphics::GlobalDoFSettings.farPlaneEnd = data.dofFarPt + data.dofFarFalloff;
        }
        else
        {
            Stop();
        }
    }
}

// 0x80249FCC, size 0x390, line 117
bool World::CameraFlyBlobEntity::Evaluate(float time, UpdateStruct &outData)
{


    if (asset->numFrames == 1)
    {
        const CameraFlyAsset::Key *key0 = &asset->keys[0];

        outData.quat.Assign(key0->quat[0], key0->quat[1], key0->quat[2], key0->quat[3]);
        outData.xform.Assign(key0->xform[0], key0->xform[1], key0->xform[2]);
        outData.yfov = key0->yfov;
        outData.dofEnabled = key0->dofEnabled;
        outData.dofBlurAmt = key0->dofBlurAmt;
        outData.dofNearPt = key0->dofNearPt;
        outData.dofNearFalloff = key0->dofNearFalloff;
        outData.dofFarPt = key0->dofFarPt;
        outData.dofFarFalloff = key0->dofFarFalloff;
        return true;
    }

    float frame = time * asset->fps;

    if (frame >= 0.0f && frame <= (float)(asset->numFrames - 1))
    {
        unsigned int floorFrame = (unsigned int)frame;
        const CameraFlyAsset::Key *key0 = &asset->keys[floorFrame];
        bool isBreak = false;


        for (unsigned int i = 0; i < asset->numBreaks && asset->breakKeys.Get()[i] <= floorFrame; i++)
        {
            if (floorFrame == asset->breakKeys.Get()[i])
            {
                isBreak = true;
                break;
            }
        }

        if (floorFrame == asset->numFrames - 1 || isBreak)
        {


            outData.quat.Assign(key0->quat[0], key0->quat[1], key0->quat[2], key0->quat[3]);
            outData.xform.Assign(key0->xform[0], key0->xform[1], key0->xform[2]);
            outData.yfov = key0->yfov;
            outData.dofEnabled = key0->dofEnabled;
            outData.dofBlurAmt = key0->dofBlurAmt;
            outData.dofNearPt = key0->dofNearPt;
            outData.dofNearFalloff = key0->dofNearFalloff;
            outData.dofFarPt = key0->dofFarPt;
            outData.dofFarFalloff = key0->dofFarFalloff;
        }
        else
        {

            float t = frame - (float)floorFrame;

            Math::Quaternion key0_quat(key0->quat[0], key0->quat[1], key0->quat[2], key0->quat[3]);
            Math::Vector3 key0_xform(key0->xform[0], key0->xform[1], key0->xform[2]);

            const CameraFlyAsset::Key *key1 = &asset->keys[floorFrame + 1];

            Math::Quaternion key1_quat(key1->quat[0], key1->quat[1], key1->quat[2], key1->quat[3]);
            Math::Vector3 key1_xform(key1->xform[0], key1->xform[1], key1->xform[2]);

            Math::Lerp(outData.xform, key0_xform, key1_xform, t);
            Math::Slerp(outData.quat, key0_quat, key1_quat, t);
            outData.yfov = key0->yfov * (1.0f - t) + key1->yfov * t;

            outData.dofEnabled = key0->dofEnabled;
            outData.dofBlurAmt = key0->dofBlurAmt * (1.0f - t) + key1->dofBlurAmt * t;
            outData.dofNearPt = key0->dofNearPt * (1.0f - t) + key1->dofNearPt * t;
            outData.dofNearFalloff = key0->dofNearFalloff * (1.0f - t) + key1->dofNearFalloff * t;
            outData.dofFarPt = key0->dofFarPt * (1.0f - t) + key1->dofFarPt * t;
            outData.dofFarFalloff = key0->dofFarFalloff * (1.0f - t) + key1->dofFarFalloff * t;
        }
        return true;
    }


    return false;

}

// 0x8024A35C, size 0x144, line 201
bool World::CameraFlyBlobEntity::Evaluate(float time, Math::Matrix43 &camera, UpdateStruct &outData)
{
    if (Evaluate(time, outData))
    {
        camera.MakeQuaternion(outData.quat);
        camera.SetPos(outData.xform);
        return true;
    }

    return false;
}

// 0x8024A4A0, size 0x1C, line 231
void World::CameraFlyBlobEntity::GetCurrentXForm(float &x, float &y, float &z)
{
    x = xform.x();
    y = xform.y();
    z = xform.z();
}

// 0x8024A4BC, size 0x34, line 238
void World::CameraFlyBlobEntity::Play()
{
    if (!playing && asset->numFrames > 1)
    {
        time = 0.0f;
        playing = true;
    }
}

// 0x8024A4F0, size 0x38, line 247
void World::CameraFlyBlobEntity::Stop()
{
    if (playing)
    {
        playing = false;
        if (cbSink)
        {
            cbSink->Stopped();
        }
    }
}

// 0x8024A528, size 0x8, line 260
void World::CameraFlyBlobEntity::RegisterCallback(IHackCameraFlyCallbackSink *sink)
{
    cbSink = sink;
}
