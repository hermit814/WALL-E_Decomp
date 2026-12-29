// zContextObjectPoleSwing.cpp: written by hand, 2 of 2 functions match the original (REV0).

// inlined everywhere, debug size 0x50
zContextObjectPoleSwing::zContextObjectPoleSwing(zContextObjectPoleSwingAsset *theAsset)
{
    asset = theAsset;
    xBaseInit(this, asset);
}

// 0x801F9980, size 0x2C, line 87
void zContextObjectPoleSwing::Init(xBase &data, xDynAsset &dynasset, unsigned long)
{

    new (&data) zContextObjectPoleSwing((zContextObjectPoleSwingAsset *)&dynasset);
}

// inlined everywhere, debug size 0x194
void zContextObjectPoleSwing::Setup()
{
    pole = (xEnt *)zSceneFindObject(asset->poleID);
    xASSERT(pole);

    if (asset->length > 0.0f)
    {
        length = asset->length;
    }
    else
    {
        xASSERT(pole->bound.type == k_XBOUNDTYPE_OBB);

        xBox &box = pole->bound.box.box;
        length = box.upper.z - box.lower.z;
    }
}

// 0x801F99B0, size 0x150, line 208
bool zContextObjectPoleSwing::Mount(zCommonPlayer *player, zContextObject::MountData &mountData, float dt)
{
    bool match = MatchOrientation(player->frame, pole->frame->mat.right, dt, mountData.poleSwing.forward ? true : false);
    return MoveTowardsMountPoint(player, mountData.poleSwing.pos, 10.0f) && match;
}
