// 0x8022A750, size 0xC, line 54
// TODO: void World::PipeEntity::RegisterContext(World::xOGEntityContext *)

// 0x8022A740, size 0xC, line 61
// TODO: void World::PipeEntity::UnregisterContext()

// 0x8022A6B0, size 0x90, line 66
// TODO: void World::PipeEntity::UpdateRender()

// 0x801F7D20, size 0x74, line 178
// TODO: void zContextObjectPipe_Init(void *, void *)

// 0x801F7DA0, size 0x90, line 184
// TODO: void zContextObjectPipe::SceneExit()
//   locals: int tidx; zContextObjectPipe *current; zContextObjectPipe *last

// 0x801F7E30, size 0x1C, line 196
// TODO: void PipeEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801F7E50, size 0x194, line 202
// TODO: void zContextObjectPipe::Init(Sext::zContextObjectPipeAsset *)
//   locals: Sext::Curve *pCurve; float u1; float u2; PipeContext context

// 0x801F7FF0, size 0x4C4, line 246
// TODO: void zContextObjectPipe::CalculateBeadDirections()
//   locals: unsigned int i; xMat3x3 result; xMat3x3 rotMat; xVec3 at; xVec3 right; xVec3 up

#ifdef NON_MATCHING
// 0x801F84C0, size 0x24, line 280. Compiles, but does not match the original code.
void zContextObjectPipe::Setup() {
    float t1 = g_X3.y;
    float t2 = g_X3.z;
    this->facingVec.x = g_X3.x;
    this->facingVec.y = t1;
    this->facingVec.z = t2;
    this->CalculateBeadDirections();
}
#endif

// 0x801F84F0, size 0x168, line 300
// TODO: void zContextObjectPipe::UpdateFacingVec(float)
//   locals: int start; int end; xMat3x3 mat; unsigned int i; float t; xQuat q

#ifdef NON_MATCHING
// 0x801F8660, size 0xD0, line 347. Compiles, but does not match the original code.
bool zContextObjectPipe::Advance(float a0, float &a1, bool a2, bool a3) {
    bool v1;
    if (a3) {
        float t1 = this->curve.start();
        float t2 = a1;
        float t3 = this->upperU;
        bool t4 = this->curve.advance_u(t2, a0, a2, a1, t1, t3);
        bool t5 = t4 == 0;
        v1 = t5;
    } else {
        float t6 = this->curve.end();
        float t7 = a1;
        float t8 = this->lowerU;
        bool t9 = this->curve.advance_u(t7, a0, a2, a1, t8, t6);
        bool t10 = t9 == 0;
        v1 = t10;
    }
    this->UpdateFacingVec(a1);
    return v1;
}
#endif

// 0x801F8730, size 0x3F0, line 361
// TODO: bool zContextObjectPipe::CanMount(zCommonPlayer *, zContextObject::MountData &, zContextObjectPriority &) const
//   locals: xVec3 *pos; xIsect intersectData; xVec3 splineDir; bool upright; float curvePosU; xVec3 curvePos; float currDi
//           stance2; zContextObjectPriority thisPriority; float xzVel

// 0x801F8B30, size 0x2C8, line 431
// TODO: bool zContextObjectPipe::Mount(zCommonPlayer *, zContextObject::MountData &, float)
//   locals: xVec3 pos; xVec3 splineDir; xVec3 splineDirN; bool match

// 0x801F8E00, size 0x8, line 454
unsigned char zContextObjectPipe::ClearChkby() const {
    return 0;
}

// 0x801F8E10, size 0x4, line 471
void zContextObjectPipe::RestoreChkby(unsigned char a0) const {
}

// 0x801F8E20, size 0x16C, line 481
// TODO: void zContextObjectPipe::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
