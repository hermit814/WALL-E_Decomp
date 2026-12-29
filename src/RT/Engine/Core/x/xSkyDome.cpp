// xSkyDome.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x8005D900, size 0x4, line 42
void xSkyDome_EmptyRender(xEnt *a0)
{

}

// 0x8005D910, size 0x10, line 48
void xSkyDome_Setup()
{
    sSkyCount = 0;
}

// inlined everywhere (text of rat xSkyDome.h:15)
inline bool xSkyDome_EntityIsSkyDome(const xEnt* ent)
{
    return ent->render == xSkyDome_EmptyRender;
}

// 0x8005D920, size 0x2B8, line 55
// !! not matching yet, text of rat xSkyDome.cpp:36
void xSkyDome_AddEntity(xEnt *ent, int sortorder, int lockY, int lockXZ, int ZReadWrite)
{
    if (xSkyDome_EntityIsSkyDome(ent)) {
        S32 index = (S32)ent->user_data;
        xASSERT_L(64, (index >= 0) && (index < sSkyCount));
        SkyDomeInfo& info = sSkyList[index];
        xASSERT_L(66, info.ent == ent);
        return;
    }

    bool inList = false;
    S32 i, j;
    for (i = 0; i < sSkyCount; i++) {
        if (sSkyList[i].ent == ent) {
            S32 index = (S32)ent->user_data;
            xASSERT_L(78, index == i);
            inList = true;
            break;
        }
    }
    xASSERT_L(83, sSkyCount < MAX_SKYDOME_OBJECTS);
    if (!inList) {
        for (i = 0; i < sSkyCount; i++) {
            if (sortorder < sSkyList[i].sortorder) {
                break;
            }
        }
        for (j = sSkyCount-1; j >= i; j--) {
            sSkyList[j+1] = sSkyList[j];
            sSkyList[j+1].ent->user_data = (void*)(j+1);
        }
        sSkyList[i].ent = ent;
        sSkyList[i].sortorder = sortorder;
        sSkyList[i].lockY = lockY;
        sSkyList[i].lockXZ = lockXZ;
        sSkyList[i].zReadWrite = ZReadWrite;
        sSkyCount++;
        ent->user_data = (void*)i;
        ent->model->Flags &= (U16)~ModelInstance_Render;
    }

    ent->render = xSkyDome_EmptyRender;
    ent->baseFlags &= (U16)~k_XBASE_RECEIVES_SHADOWS;
    if (ent->baseType == eBaseTypePlatform) {
        ent->baseFlags |= k_XBASE_NO_UPDATE_CULL;
    }

    zEntEvent(ent, eEventCollisionOff);
    zEntEvent(ent, eEventCameraCollideOff);
}
