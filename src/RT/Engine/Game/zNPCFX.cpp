// 0x80113670, size 0xFC, line 68
// TODO: void zNPCFX::Attached(const zNPCStatus *)
//   locals: unsigned int i; Sext::CharacterAssets::FXType type

// 0x80113780, size 0xCC, line 119
// TODO: void zNPCFX::Detached(zNPCStatus *)
//   locals: unsigned int i

// 0x80113860, size 0x88, line 138
// TODO: void zNPCFX::Reset(const zNPCStatus *)

// 0x801138F0, size 0xB8, line 144
// TODO: void zNPCFX::PostUpdate(float)
//   locals: zNPCEntity *npcEnt; unsigned int i

// 0x801139C0, size 0x74, line 166
// TODO: void zNPCFX::Paused()

// 0x80113A40, size 0x74, line 172
// TODO: void zNPCFX::Resumed()

// 0x80113AF0, size 0xA4, line 218
// TODO: void zNPCFX::RunFX(Sext::CharacterAssets::FXType)
//   locals: zNPCEntity *npcEnt; unsigned int i

// 0x80113BB0, size 0x58, line 274
// TODO: void zNPCFXOneShotFXScript::Setup(Sext::CharacterAssets::NPCFXNode *)

// 0x80113C10, size 0x550, line 294
// TODO: void zNPCFXOneShotFXScript::Run(zNPCEntity *)
//   locals: xMat4x3 fxMatLocal; xMat4x3 fxMatWorld

// 0x80114160, size 0x60, line 322
// TODO: void zNPCFXLoopFXScript::Setup(Sext::CharacterAssets::NPCFXNode *)

// 0x801141C0, size 0x15C, line 344
// TODO: void zNPCFXLoopFXScript::Update(zNPCEntity *, float)
//   locals: xMat4x3 fxMatLocal; xMat4x3 fxMatWorld

// 0x80114320, size 0x720, line 368
// TODO: void zNPCFXLoopFXScript::Run(zNPCEntity *)
//   locals: xMat4x3 fxMatLocal; xMat4x3 fxMatWorld

// 0x80114A40, size 0x208, line 397
// TODO: void zNPCFXLoopFXScript::Stop()

// 0x80114C50, size 0x1F4, line 409
// TODO: void zNPCFXLoopFXScript::Pause()

// 0x80114E50, size 0xAC, line 417
// TODO: void zNPCFXLoopFXScript::Resume()

// 0x80114F00, size 0x1CC, line 429
// TODO: void zNPCFXLoopStunned::Setup(Sext::CharacterAssets::NPCFXNode *)

// 0x801150D0, size 0xA20, line 481
// TODO: void zNPCFXLoopStunned::RenderCard(World::ImmediatePrototypeEntity *, float, Math::Matrix43 *)
//   locals: Graphics::Renderable3DTransform *xform; World::ImmediateContext<Sext::ImmediateVertex> immCtxt

// 0x80115AF0, size 0x3C8, line 510
// TODO: void zNPCFXLoopStunned::Update(zNPCEntity *, float)
//   locals: Math::Matrix43 cardMat; xVec3 rotationCenter; float cardRenderScale; float cardAngleDiff; unsigned int curCard
//           Texture; float curCardAngle; unsigned int i; xVec3 rotationOffset

// 0x80115EC0, size 0x10, line 569
void zNPCFXLoopStunned::Run(zNPCEntity *a0) {
    this->curFXTime = 0.0f;
}

// 0x80115ED0, size 0x4, line 576
void zNPCFXLoopStunned::Stop() {
}
