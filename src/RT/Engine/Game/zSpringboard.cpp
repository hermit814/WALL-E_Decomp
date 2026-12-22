// 0x801C30A0, size 0x30, line 95
// TODO: void @unnamed@WAD03_cpp@::GenericEntRender(xEnt *)

// 0x801C30D0, size 0xC, line 106
void zSpringboard::Launch() {
    this->state = (State__v2)3;
}

// 0x801C30E0, size 0xC, line 115
void zSpringboard::Compress() {
    this->state = (State__v2)1;
}

// 0x801C30F0, size 0xC, line 121
void zSpringboard::Fail() {
    this->state = (State__v2)4;
}

// 0x801C3100, size 0x398, line 165
// TODO: xAnimTable * zSpringboard::CreateAnimTable(unsigned long long)
//   locals: xAnimTable *table

// 0x801C3540, size 0xB4, line 199
// TODO: void zSpringboard::RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *table; xAnimTable *prev

// 0x801C3600, size 0x234, line 250
// TODO: void zSpringboard::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801C3840, size 0x318, line 265
// TODO: zSpringboard::zSpringboard(Sext::Springboard *)
//   locals: unsigned int assetSize; unsigned long long modelID; zCharacterAsset *characterAssets; unsigned long long chara
//           cterAssetsID; unsigned long long assetID; xOGEntityModelContext context; xAnimTable *table; xBound *pbound

// 0x801C3B60, size 0x10, line 367
// TODO: void zSpringboard::Init(xBase &, xDynAsset &, unsigned long)

// 0x801C3B70, size 0x200, line 394
// TODO: void zSpringboard::GetLaunchVelocity(xVec3 &)
//   locals: float height; float magnitude; xMat3x3 rotMat

// 0x801C3D70, size 0x4, line 440
void zSpringboard_Update(zSpringboard *a0, zScene *a1, float a2) {
    zEntUpdate((zEnt *)a0, a1, a2);
}
