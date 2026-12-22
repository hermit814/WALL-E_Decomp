#ifdef NON_MATCHING
// 0x801C30A0, size 0x30, line 95. Compiles, but does not match the original code.
namespace {
void GenericEntRender(xEnt *a0) {
    if (!a0->model) {
        return;
    }
    if ((a0->flags & 5) != 1) {
        return;
    } else {
        xModelRender(a0->model);
        return;
    }
}
}
#endif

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

#ifdef NON_MATCHING
// 0x801C3B70, size 0x200, line 394. Compiles, but does not match the original code.
void zSpringboard::GetLaunchVelocity(xVec3 &vel) {
    xMat3x3 rotMat;
    float t2;
    float t1;
    float t8;
    float t6;
    float t5;
    float t4;
    float t3;
    t1 = -2.0f * globals.sceneCur->gravity * (this->asset->Adjustment + (3.0f * (float)this->asset->Size + 6.0f));
    t2 = t1 * xrsqrt(t1);
    xMat3x3Euler(&rotMat, this->angleYaw, this->anglePitch, 0.0f);
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = 1.0f;
    t3 = rotMat.at.x * 1.0f + (rotMat.right.x * 0.0f + rotMat.up.x * 0.0f);
    t4 = rotMat.at.y * 1.0f + (rotMat.right.y * 0.0f + rotMat.up.y * 0.0f);
    t5 = rotMat.at.z * 1.0f + (rotMat.right.z * 0.0f + rotMat.up.z * 0.0f);
    vel.x = t3;
    vel.y = t4;
    vel.z = t5;
    t6 = (this->model->Mat.at.y * t5 + (this->model->Mat.right.y * t3 + this->model->Mat.up.y * t4)) * t2;
    t8 = (this->model->Mat.at.z * t5 + (this->model->Mat.right.z * t3 + this->model->Mat.up.z * t4)) * t2;
    vel.x = (this->model->Mat.at.x * t5 + (this->model->Mat.right.x * t3 + this->model->Mat.up.x * t4)) * t2;
    vel.y = t6;
    vel.z = t8;
}
#endif

// 0x801C3D70, size 0x4, line 440
void zSpringboard_Update(zSpringboard *a0, zScene *a1, float a2) {
    zEntUpdate((zEnt *)a0, a1, a2);
}
