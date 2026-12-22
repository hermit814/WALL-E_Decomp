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

// 0x80175890, size 0x1EC, line 510
// TODO: unsigned int zPlayerConstrainer::PlayersOOB(zPlayerConstrainer::OOBExtent &, const xCam &, const xVec3 &, unsigned int)
//   locals: unsigned int flags; int i; zPlayerConstrainer::OOBExtent localExtent

// 0x80175A80, size 0x448, line 555
// TODO: unsigned int zPlayerConstrainer::PositionOOB(zPlayerConstrainer::OOBExtent &, const xMat4x3 &, const float, const xVec3 &, const xVec3 &, unsigned int)
//   locals: xVec3 to; unsigned int flags; xVec3 atNormalizedXZ; float perpDistance; float dist2; float adjustedFarWall; xV
//           ec3 nRightPlane; xVec3 nLeftPlane
