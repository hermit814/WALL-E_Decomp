#ifdef UNIT_RTWAD02
// 0x800E3D60, size 0x14, line 108
zWallNetTriangle *zWallNet::GetTriangle(int a0) const {
    return &this->wallNetAsset->triangles[a0];
}

// 0x800E3F40, size 0x1E8, line 110
// TODO: bool zWallNet::IsInTriangleXZ(int, const xVec3 &) const

// 0x800E4810, size 0xDC, line 130
// TODO: void zWallNet::GetTriEdgeNormal(int, int, xVec3 &) const

// 0x800E4150, size 0x6B4, line 420
// TODO: int zWallNet::GetConnectedTriangleIDOnPathXZ(int, const xVec3 &, const xVec3 &, int &, xVec3 &) const

#endif

#ifdef UNIT_RTWAD03
// 0x801D39F0, size 0x61C, line 384
// TODO: int zWallNet::GetConnectedTriangleIDOnPathXZ(int, const xVec3 &, const xVec3 &) const

#endif
