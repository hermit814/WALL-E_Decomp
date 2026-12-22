// 0x80082AD0, size 0x10, line 226
void World::xOGEntityWithModel::Deactivate() {
    this->DeferDestroy();
}

// 0x80082980, size 0x68, line 231
// TODO: void World::xOGEntityWithModel::Destroy()

// 0x80082970, size 0x10, line 239
void World::xOGEntityWithModel::NonVirtualDestroy() {
    this->Destroy();
}

// 0x800828D0, size 0xA0, line 244
// TODO: void World::xOGEntityWithModel::DeferDestroy()

// 0x8001AB30, size 0x8, line 257
World::ModelInstanceArticle *World::xOGEntityWithModel::GetModelArticle() {
    return &this->mModelArt;
}

// 0x800828A0, size 0x28, line 262
// TODO: void World::xOGEntityWithModel::RegisterContext(World::xOGEntityContext *)

// 0x800827E0, size 0xBC, line 275
// TODO: void World::xOGEntityWithModel::UnregisterContext()

// 0x80082660, size 0xF8, line 285
// TODO: void World::xOGEntityWithModel::UpdateRender()
//   locals: Math::Matrix43 ngMatrix; xMat4x3 scaledOGMatrix

// 0x8001AA90, size 0xA0, line 322
// TODO: void World::xOGEntityWithModel::Show()

// 0x800820A0, size 0xA4, line 327
// TODO: void World::xOGEntityWithModel::Hide()

// 0x80082640, size 0x14, line 332
void World::xOGEntityWithModel::ShowPart(int a0) {
    this->mModelArt.model.ShowPart(World::WorldPrivate::primaryScene, a0);
}

// 0x80082620, size 0x14, line 337
void World::xOGEntityWithModel::HidePart(int a0) {
    this->mModelArt.model.HidePart(World::WorldPrivate::primaryScene, a0);
}

// 0x80082610, size 0x8, line 341
unsigned short World::xOGEntityWithModel::GetPartCount() {
    return this->mModelArt.model.GetPartCount();
}

// 0x80081A70, size 0x624, line 346
// TODO: void World::xOGEntityWithModel::SwapRenderModel(World::ModelInstanceAsset *, eShadow)

// 0x800815B0, size 0x4BC, line 364
// TODO: void World::xOGEntityWithModel::SetTransform(const xMat4x3 &)
//   locals: Math::Matrix43 ngMatrix

// 0x80081430, size 0x17C, line 371
// TODO: void World::xOGEntityWithModel::SetColorMutiplier(float, float, float, float)
//   locals: int i; Graphics::Model *model

// 0x80081370, size 0xC0, line 395
// TODO: void World::xOGEntityWithModel::SetColorMulAlpha(float)
//   locals: int i; Graphics::Model *model

// 0x80081020, size 0x2F4, line 417
// TODO: void World::xOGEntityWithModel::ResetColorMultiplier(bool)
//   locals: bool hasColorMul; int i; unsigned long long *curInstParam; unsigned int i; unsigned int dwordSize; int paramCo
//           unt; World::ModelInstanceParamData *result; float *colorMulSource; Math::Vector4 newColor

// 0x80080F40, size 0xD8, line 484
// TODO: void World::xOGEntityWithModel::SetOutlineAlpha(float)
//   locals: Graphics::Model *model; int i
