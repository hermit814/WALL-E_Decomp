// 0x802457B8, size 0x394, line 62
// TODO: World::RenderCustomizerData * World::UVMovementSettingsEntity::CreateInstanceData(Memory::StackAllocator &, World::ModelInstanceArticle &, const World::ModelInstanceAsset::PackCustomizerInfo &, const World::ModelInstanceParamData &)

char zz_data_e64[4] = { 1 };
char zz_data_e68[36] = { 1 };

// 0x80245B4C, size 0x44, line 107
void World::UVMovementSettingsEntity::Deactivate() {
    void (World::UVMovementSettingsEntity::*fn1)() = &World::UVMovementSettingsEntity::Destroy;
    (this->*fn1)();
}

// 0x80245B90, size 0x14, line 112
void World::UVMovementSettingsEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x80245BA4, size 0x8, line 123
unsigned int World::UVMovementSettingsEntity::GetInstanceDataSize() {
    return 96;
}

#ifdef NON_MATCHING
// 0x80245BAC, size 0x460, line 128. Compiles, but does not match the original code.
void World::UVMovementSettingsEntity::Apply(World::RenderCustomizerData *userData) {
    float dt;
    float t1 = Globals::dt;
    if (((World::UVMovementInstanceData *)userData)->rows) {
        Math::Matrix43 resultMat;
        Math::Matrix43 translateMat;
        Math::Matrix43 scaleMat;
        ((World::UVMovementInstanceData *)userData)->scale.data.x += ((World::UVMovementInstanceData *)userData)->scalePerSec.data.x * t1;
        ((World::UVMovementInstanceData *)userData)->scale.data.y += ((World::UVMovementInstanceData *)userData)->scalePerSec.data.y * t1;
        ((World::UVMovementInstanceData *)userData)->rotation = ((World::UVMovementInstanceData *)userData)->rotationPerSec * t1 + ((World::UVMovementInstanceData *)userData)->rotation;
        ((World::UVMovementInstanceData *)userData)->translation.data.x += ((World::UVMovementInstanceData *)userData)->translationPerSec.data.x * t1;
        ((World::UVMovementInstanceData *)userData)->translation.data.y += ((World::UVMovementInstanceData *)userData)->translationPerSec.data.y * t1;
        ((World::UVMovementInstanceData *)userData)->rotation = (float)fmod(((World::UVMovementInstanceData *)userData)->rotation, 6.2831854820251465);
        float t2 = ((World::UVMovementInstanceData *)userData)->translation.data.x;
        if (t2 < 0.0f) {
            ((World::UVMovementInstanceData *)userData)->translation.data.x += 1.0f;
        } else {
            dt = 1.0f;
            if (t2 > dt) {
                ((World::UVMovementInstanceData *)userData)->translation.data.x -= dt;
            }
        }
        float t3 = ((World::UVMovementInstanceData *)userData)->translation.data.y;
        if (t3 < 0.0f) {
            ((World::UVMovementInstanceData *)userData)->translation.data.y += 1.0f;
        } else {
            dt = 1.0f;
            if (t3 > dt) {
                ((World::UVMovementInstanceData *)userData)->translation.data.y -= dt;
            }
        }
        *(float *)((char *)&scaleMat + 0xc) = Math::vec4OneX.data.w * ((World::UVMovementInstanceData *)userData)->scale.data.x;
        *((float *)&scaleMat) = Math::vec4OneX.data.x * ((World::UVMovementInstanceData *)userData)->scale.data.x;
        *(float *)((char *)&scaleMat + 0x4) = Math::vec4OneX.data.y * ((World::UVMovementInstanceData *)userData)->scale.data.x;
        *(float *)((char *)&scaleMat + 0x8) = Math::vec4OneX.data.z * ((World::UVMovementInstanceData *)userData)->scale.data.x;
        *(float *)((char *)&scaleMat + 0x10) = Math::vec4OneY.data.x * ((World::UVMovementInstanceData *)userData)->scale.data.y;
        *(float *)((char *)&scaleMat + 0x14) = Math::vec4OneY.data.y * ((World::UVMovementInstanceData *)userData)->scale.data.y;
        *(float *)((char *)&scaleMat + 0x18) = Math::vec4OneY.data.z * ((World::UVMovementInstanceData *)userData)->scale.data.y;
        *(float *)((char *)&scaleMat + 0x1c) = Math::vec4OneY.data.w * ((World::UVMovementInstanceData *)userData)->scale.data.y;
        *(float *)((char *)&scaleMat + 0x20) = Math::vec4OneZ.data.x * 1.0f;
        *(float *)((char *)&scaleMat + 0x24) = Math::vec4OneZ.data.y * 1.0f;
        *(float *)((char *)&scaleMat + 0x28) = Math::vec4OneZ.data.z * 1.0f;
        *(float *)((char *)&scaleMat + 0x2c) = Math::vec4OneZ.data.w * 1.0f;
        translateMat = Math::_matIdentity;
        translateMat.v[0].data.w = ((World::UVMovementInstanceData *)userData)->translation.data.x;
        translateMat.v[1].data.w = ((World::UVMovementInstanceData *)userData)->translation.data.y;
        translateMat.v[2].data.w = 0.0f;
        if (((const World::UVMovementInstanceData *)((World::UVMovementInstanceData *)userData))->rotation < 1e-05f && ((const World::UVMovementInstanceData *)((World::UVMovementInstanceData *)userData))->rotation > -1e-05f) {
            PSMTXConcat(&translateMat, &scaleMat, &resultMat);
        } else {
            Math::Matrix43 rotateMat;
            Math::Matrix43 tempMat;
            rotateMat.MakeEulerInternal(0.0f, 0.0f, ((World::UVMovementInstanceData *)userData)->rotation);
            rotateMat.v[0].data.w = Math::vec4Zero.data.x;
            rotateMat.v[1].data.w = Math::vec4Zero.data.y;
            rotateMat.v[2].data.w = Math::vec4Zero.data.z;
            PSMTXConcat(&rotateMat, &scaleMat, &tempMat);
            PSMTXConcat(&translateMat, &tempMat, &resultMat);
        }
        float t4 = resultMat.v[2].data.w;
        float t5 = resultMat.v[1].data.w;
        float t6 = resultMat.v[0].data.w;
        Math::Vector pos;
        pos.data.x = t6;
        pos.data.z = t4;
        pos.data.y = t5;
        float t7 = resultMat.v[0].data.x;
        *((World::UVMovementInstanceData *)userData)->rows = t7;
        float t8 = resultMat.v[1].data.x;
        ((World::UVMovementInstanceData *)userData)->rows[1] = t8;
        ((World::UVMovementInstanceData *)userData)->rows[2] = pos.data.x;
        dt = 0.0f;
        ((World::UVMovementInstanceData *)userData)->rows[3] = dt;
        float t9 = resultMat.v[0].data.y;
        ((World::UVMovementInstanceData *)userData)->rows[4] = t9;
        float t10 = resultMat.v[1].data.y;
        ((World::UVMovementInstanceData *)userData)->rows[5] = t10;
        ((World::UVMovementInstanceData *)userData)->rows[6] = pos.data.y;
        ((World::UVMovementInstanceData *)userData)->rows[7] = dt;
    }
}
#endif

// 0x8024600C, size 0x4, line 213
void World::UVMovementSettingsEntity::DestroyInstanceData() {
}

// 0x80246010, size 0xF4, line 233
// TODO: World::RenderCustomizerData * World::TextureAnimationSettingsEntity::CreateInstanceData(Memory::StackAllocator &, World::ModelInstanceArticle &, const World::ModelInstanceAsset::PackCustomizerInfo &, const World::ModelInstanceParamData &)

char zz_data_e98[20] = { 1 };

// 0x80246104, size 0x44, line 273
void World::TextureAnimationSettingsEntity::Deactivate() {
    void (World::TextureAnimationSettingsEntity::*fn1)() = &World::TextureAnimationSettingsEntity::Destroy;
    (this->*fn1)();
}

// 0x80246148, size 0x14, line 278
void World::TextureAnimationSettingsEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x8024615C, size 0x8, line 289
unsigned int World::TextureAnimationSettingsEntity::GetInstanceDataSize() {
    return 32;
}

#ifdef NON_MATCHING
// 0x80246164, size 0x20C, line 294. Compiles, but does not match the original code.
void World::TextureAnimationSettingsEntity::Apply(World::RenderCustomizerData *a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (*(int *)((char *)a0 + 0x4)) {
        float t2 = *(float *)((char *)a0 + 0x1c);
        float t3 = *(float *)((char *)*(int *)((char *)this + 0x10) + 0x8) * Globals::dt + *(float *)((char *)a0 + 0x18);
        *(float *)((char *)a0 + 0x18) = t3;
        if (t3 >= t2) {
            int t4 = *(int *)((char *)a0 + 0x10) + 1;
            *(float *)((char *)a0 + 0x18) = 0.0f;
            *(int *)((char *)a0 + 0x10) = t4;
            if ((unsigned int)t4 >= *(int *)*(int *)((char *)this + 0x10) * *(int *)((char *)*(int *)((char *)this + 0x10) + 0x4)) {
                *(int *)((char *)a0 + 0x10) = 0;
            }
            int t5 = *(int *)((char *)a0 + 0x10) << 3;
            int t6 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x10) + 0x10) + *(int *)((char *)a0 + 0x10) * 8);
            *(int *)((char *)a0 + 0x14) = t6;
            int t7 = t6 - 1;
            *(float *)((char *)a0 + 0x1c) = *(float *)((char *)(*(int *)((char *)*(int *)((char *)this + 0x10) + 0x10) + t5) + 0x4) / 60.0f;
            unsigned int t8 = t7 / *(int *)((char *)*(int *)((char *)this + 0x10) + 0x4);
            float t9 = (float)(t7 - t8 * *(int *)((char *)*(int *)((char *)this + 0x10) + 0x4)) / (float)*(int *)((char *)*(int *)((char *)this + 0x10) + 0x4);
            *(float *)((char *)a0 + 0x8) = t9;
            *(float *)((char *)a0 + 0xc) = (float)(*(int *)*(int *)((char *)this + 0x10) - t8) / (float)*(int *)*(int *)((char *)this + 0x10);
            if (t9 < 0.0f) {
                *(float *)((char *)a0 + 0x8) = t9 + 1.0f;
            } else {
                if (t9 > 1.0f) {
                    *(float *)((char *)a0 + 0x8) = t9 - 1.0f;
                }
            }
            float t10 = *(float *)((char *)a0 + 0xc);
            if (t10 < 0.0f) {
                *(float *)((char *)a0 + 0xc) = t10 + 1.0f;
            } else {
                if (t10 > 1.0f) {
                    *(float *)((char *)a0 + 0xc) = t10 - 1.0f;
                }
            }
            *(float *)*(int *)((char *)a0 + 0x4) = 1.0f;
            *(float *)((char *)*(int *)((char *)a0 + 0x4) + 0x4) = 0.0f;
            *(float *)((char *)*(int *)((char *)a0 + 0x4) + 0x8) = *(float *)((char *)a0 + 0x8);
            *(float *)((char *)*(int *)((char *)a0 + 0x4) + 0xc) = 0.0f;
            *(float *)((char *)*(int *)((char *)a0 + 0x4) + 0x10) = 0.0f;
            *(float *)((char *)*(int *)((char *)a0 + 0x4) + 0x14) = 1.0f;
            *(float *)((char *)*(int *)((char *)a0 + 0x4) + 0x18) = *(float *)((char *)a0 + 0xc);
            *(float *)((char *)*(int *)((char *)a0 + 0x4) + 0x1c) = 0.0f;
        }
    }
}
#endif

// 0x80246370, size 0x4, line 366
void World::TextureAnimationSettingsEntity::DestroyInstanceData() {
}

// 0x80246374, size 0x8, line 532
void *World::DTRMovieEntity::CreateInstanceData(Memory::StackAllocator &a, World::ModelInstanceArticle &b, const World::ModelInstanceAsset::PackCustomizerInfo &c, const World::ModelInstanceParamData &d) {
    return 0;
}

char zz_data_eb8[20] = { 1 };

// 0x8024637C, size 0x44, line 538
void World::DTRMovieEntity::Deactivate() {
    void (World::DTRMovieEntity::*fn1)() = &World::DTRMovieEntity::Destroy;
    (this->*fn1)();
}

// 0x802463C0, size 0x14, line 542
void World::DTRMovieEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x802463D4, size 0x8, line 606
unsigned int World::DTRMovieEntity::GetInstanceDataSize() {
    return 8;
}

// 0x802463DC, size 0x4, line 611
void World::DTRMovieEntity::Apply(World::RenderCustomizerData *a0) {
}

// 0x802463E0, size 0x4, line 615
void World::DTRMovieEntity::DestroyInstanceData() {
}

// 0x802463E4, size 0x8, line 644
void *World::DTRFrontBufferEntity::CreateInstanceData(Memory::StackAllocator &a, World::ModelInstanceArticle &b, const World::ModelInstanceAsset::PackCustomizerInfo &c, const World::ModelInstanceParamData &d) {
    return 0;
}

char zz_data_ed8[20] = { 1 };

// 0x802463EC, size 0xBC, line 650
static inline int Deactivate_inl1_2(World::DTRFrontBufferEntity *t1, int t2) {
    for (t2 = 0; t2 < nDTR_FRONTBUFFER; t2++) {
        if (DTR_FRONTBUFFER[t2] == t1) {
            DTR_FRONTBUFFER[t2] = DTR_FRONTBUFFER[nDTR_FRONTBUFFER - 1];
            nDTR_FRONTBUFFER--;
            DTR_FRONTBUFFER[nDTR_FRONTBUFFER - 1] = 0;
            t2 = nDTR_FRONTBUFFER;
            break;
        }
    }
    void (World::DTRFrontBufferEntity::*fn2)() = &World::DTRFrontBufferEntity::Destroy;
    (t1 ->* fn2)();
    return t2;
}
void World::DTRFrontBufferEntity::Deactivate() {
    int v1;
    v1 = Deactivate_inl1_2(this, v1);
}

char zz_data_ef8[16] = { 1 };
namespace World { World::Schema *renderModeSchema = (World::Schema *)&RenderModeNS::schema; }

// 0x802464A8, size 0x14, line 654
void World::DTRFrontBufferEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x802464BC, size 0x8, line 675
unsigned int World::DTRFrontBufferEntity::GetInstanceDataSize() {
    return 8;
}

// 0x802464C4, size 0x4, line 681
void World::DTRFrontBufferEntity::Apply(World::RenderCustomizerData *a0) {
}

// 0x802464C8, size 0x4, line 686
void World::DTRFrontBufferEntity::DestroyInstanceData() {
}
