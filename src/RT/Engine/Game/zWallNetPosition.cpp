// 0x801D35D0, size 0x14, line 37
zWallNetPosition::zWallNetPosition() {
    this->curWallNet = 0;
    this->curTriangleId = 255;
}

// 0x801D35F0, size 0x2C, line 47
zWallNetPosition::zWallNetPosition(const zWallNetPosition &a0) {
    this->curPos.x = a0.curPos.x;
    this->curPos.y = a0.curPos.y;
    this->curPos.z = a0.curPos.z;
    this->curWallNet = a0.curWallNet;
    this->curTriangleId = a0.curTriangleId;
}

// 0x801D3620, size 0x40, line 58
zWallNetPosition::~zWallNetPosition() {
}

// 0x801D3660, size 0x250, line 66
// TODO: bool zWallNetPosition::SetupPosition(const xVec3 &, const zWallNet *)

// 0x801D38B0, size 0x140, line 80
// TODO: bool zWallNetPosition::UpdatePosition(const xVec3 &)
//   locals: int curSearchTriangle

// 0x801D4010, size 0x230, line 146
// TODO: bool zWallNetPosition::SwitchWallNet(const zWallNet *)

// 0x801D4240, size 0x588, line 160
// TODO: bool zWallNetPosition::MakeValidByMovingInside(float)
//   locals: xVec3 closestWallNetPos; xVec3 slideNormal; xVec3 iterationPos; float slideDistance; float dot; xVec3 iteEdgeN
//           ormal; xVec3 slideDir; float toWallDistance

// 0x801D47D0, size 0xC, line 252
void zWallNetPosition::SetOutOfWallNet() {
    this->curTriangleId = 255;
}

// 0x801D47E0, size 0x2C, line 294
// TODO: bool zWallNetPosition::IsOnWallNet() const

// 0x801D4810, size 0x40C, line 374
// TODO: bool zWallNetDestination::SetupPosition(const xVec3 &, const zWallNet *, float)

// 0x801D4C20, size 0x21C, line 396
// TODO: bool zWallNetDestination::UpdatePosition(const xVec3 &, float)
//   locals: bool isWantedInsideWallnet

// 0x801D4E40, size 0x3E4, line 428
// TODO: bool zWallNetDestination::SwitchWallNet(const zWallNet *, float)
