// 0x80175820, size 0x28, line 34
zPlayerConstrainer::zPlayerConstrainer() {
    zPlayerConstrainer::sEnabled = true;
    zPlayerConstrainer::sDebugRender = false;
    zPlayerConstrainer::sDrawnFrame = -1;
}

// 0x80175850, size 0x14, line 41
void zPlayerConstrainer::SetConstraints(float a0, float a1) {
    zPlayerConstrainer::sNearWall = a0;
    zPlayerConstrainer::sFarWall = a1;
}

// 0x80175870, size 0x1C, line 47
void zPlayerConstrainer::GetDefaults(float &a0, float &a1) {
    a0 = 5.0f;
    a1 = 20.0f;
}

#ifdef NON_MATCHING
// 0x80175890, size 0x1EC, line 510. Compiles, but does not match the original code.
unsigned int zPlayerConstrainer::PlayersOOB(zPlayerConstrainer::OOBExtent &extent, const xCam &cam, const xVec3 &depenAxis, unsigned int calcFlags) {
    unsigned int flags = 0;
    extent.flags = flags;
    extent.magDepen = 0.0f;
    extent.sideDist = 0.0f;
    extent.nearFarDist = 0.0f;
    extent.leftXMargin = 1e+38f;
    extent.rightXMargin = 1e+38f;
    int i = 0;
    zPlayerConstrainer::OOBExtent localExtent;
    int v1;
    for (; i < xglobals->players.numPlayers; i++) {
        v1 = 0;
        if (xglobals->players.playerArray[i]->zPlayerFlags & 0x10000 && !(xglobals->players.playerArray[i]->zPlayerFlags & 0x80000)) {
            v1 = 1;
        }
        if (v1) {
            localExtent.flags = 0;
            localExtent.nearFarDist = 0.0f;
            localExtent.sideDist = 0.0f;
            localExtent.magDepen = 0.0f;
            localExtent.leftXMargin = 1e+38f;
            localExtent.rightXMargin = 1e+38f;
            float t1 = cam.fov - 0.06981317f;
            flags |= zPlayerConstrainer::PositionOOB(localExtent, cam.coll_mat, t1, depenAxis, xglobals->players.playerArray[i]->frame->mat.pos, calcFlags);
            if (flags) {
                if (!(int)extent.flags || localExtent.magDepen > extent.magDepen) {
                    extent.position = localExtent.position;
                    extent.depen = localExtent.depen;
                    extent.magDepen = localExtent.magDepen;
                }
                if (flags & 3) {
                    extent.nearFarDist = localExtent.nearFarDist;
                }
                if (flags & 12) {
                    extent.sideDist = localExtent.sideDist;
                }
                extent.flags |= flags;
            }
            if (localExtent.leftXMargin < extent.leftXMargin) {
                extent.leftXMargin = localExtent.leftXMargin;
            }
            if (localExtent.rightXMargin < extent.rightXMargin) {
                extent.rightXMargin = localExtent.rightXMargin;
            }
        }
    }
    return flags;
}
#endif

// 0x80175A80, size 0x448, line 555
// TODO: unsigned int zPlayerConstrainer::PositionOOB(zPlayerConstrainer::OOBExtent &, const xMat4x3 &, const float, const xVec3 &, const xVec3 &, unsigned int)
//   locals: xVec3 to; unsigned int flags; xVec3 atNormalizedXZ; float perpDistance; float dist2; float adjustedFarWall; xV
//           ec3 nRightPlane; xVec3 nLeftPlane
