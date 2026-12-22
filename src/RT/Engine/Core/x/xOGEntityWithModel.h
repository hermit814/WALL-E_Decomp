// 0x80082AD0, size 0x10, line 226
void World::xOGEntityWithModel::Deactivate() {
    this->DeferDestroy();
}

#ifdef NON_MATCHING
// 0x80082980, size 0x68, line 231. Compiles, but does not match the original code.
void World::xOGEntityWithModel::Destroy() {
    ((VObj_20_1_663C *)&this->mModelArt)->f1();
    this->~xOGEntityWithModel();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
#endif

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
void World::xOGEntityWithModel::RegisterContext(World::xOGEntityContext *a0) {
    int t1 = *(int *)a0;
    this->modelOG = (xModelInstance *)t1;
    if (!t1) {
        return;
    }
    *(World::ModelInstanceArticle **)((char *)t1 + 0x7c) = &this->mModelArt;
    this->modelOG->renderCustomizerMask = -1;
}

// 0x800827E0, size 0xBC, line 275
// TODO: void World::xOGEntityWithModel::UnregisterContext()

#ifdef NON_MATCHING
// 0x80082660, size 0xF8, line 285. Compiles, but does not match the original code.
void World::xOGEntityWithModel::UpdateRender() {
    xMat4x3 scaledOGMatrix;
    Math::Matrix43 ngMatrix;
    if (this->modelOG && !this->modelHelperInfo) {
        __ct__Q24Math8Matrix43Fv(&ngMatrix);
        xModelInstance *t1 = this->modelOG;
        xVec3 *t2 = &t1->Scale;
        if (0.0f != t1->Scale.x) {
            xMat4x3 *t3 = &t1->Mat;
            xMat3x3MulScale(&scaledOGMatrix, t3, t2);
            xVec3 *t4 = &this->modelOG->Mat.pos;
            scaledOGMatrix.pos.operator=(this->modelOG->Mat.pos);
            xMat4x3ToNGMatrix(&ngMatrix, &scaledOGMatrix);
        } else {
            xMat4x3 *t5 = &t1->Mat;
            xMat4x3ToNGMatrix(&ngMatrix, t5);
        }
        World::ModelInstanceArticle *t6 = &this->mModelArt;
        ((VObj_20_4_CAE7 *)t6)->f4(this->modelOG->renderCustomizerMask);
        World::ModelInstanceArticle *t7 = &this->mModelArt;
        this->mModelArt.SetTransform(ngMatrix);
    } else {
        if (this->modelHelperInfo) {
            this->Hide();
            xMat4x3 *t8 = &this->modelOG->Mat;
            this->modelHelperInfo->SetPos(this->modelOG->Mat);
        }
    }
}
#endif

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
