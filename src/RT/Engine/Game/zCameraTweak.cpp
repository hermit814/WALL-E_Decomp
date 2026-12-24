// 0x8009B6C0, size 0x10, line 29
void World::_OGCamera_TweakEntity::Deactivate() {
    this->Destroy();
}

// 0x8009B6D0, size 0x50, line 29
void World::_OGCamera_TweakEntity::Destroy() {
    this->~_OGCamera_TweakEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8009B780, size 0x8, line 29
void World::_OGCamera_TweakSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8009B790, size 0x4C, line 29
World::EntityStub *World::_OGCamera_TweakSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8009B7E0, size 0x18, line 29
void World::_OGCamera_TweakSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8009B800, size 0x68, line 29
World::Entity *World::_OGCamera_TweakSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGCamera_TweakEntity;
        *(int *)t1 = 0x49813800;
    }
    return (World::Entity *)t1;
}

// 0x8009B8B0, size 0x4, line 112
void zCameraTweakGlobal_Init() {
    zCameraTweakGlobal_Reset();
}

#ifdef NON_MATCHING
// 0x8009B8C0, size 0x288, line 127. Compiles, but does not match the original code.
void zCameraTweakGlobal_Add(unsigned long long a0, float a1, float a2, float a3, float a4, float a5, float a6) {
    int j;
    int i;
    for (i = 0; i < sCamTweakCount; i++) {
        if (!(a0 != *(unsigned long long *)((char *)&sCamTweakList + i * 32))) {
            return;
        }
    }
    int v1;
    int v2;
    char *v3;
    int i1;
    int i2;
    for (v1 = 0; v1 < sCamTweakCount; v1++) {
        if (a1 >= *(float *)((char *)&sCamTweakList + v1 * 32 + 0x8)) {
            v2 = sCamTweakCount + 1 - (v1 + 1);
            v3 = ((char *)&sCamTweakList + sCamTweakCount * 32);
            if (sCamTweakCount >= v1 + 1) {
                if ((unsigned int)v2 >> 1) {
                    for (j = 0; j < (unsigned int)v2 >> 1; j++) {
                        *(int *)((char *)v3 + 0x4) = *(int *)((char *)v3 - 0x1c);
                        *(int *)v3 = *(int *)((char *)v3 - 0x20);
                        *(float *)((char *)v3 + 0x8) = *(float *)((char *)v3 - 0x18);
                        *(float *)((char *)v3 + 0xc) = *(float *)((char *)v3 - 0x14);
                        *(float *)((char *)v3 + 0x10) = *(float *)((char *)v3 - 0x10);
                        *(float *)((char *)v3 + 0x14) = *(float *)((char *)v3 - 0xc);
                        *(float *)((char *)v3 + 0x18) = *(float *)((char *)v3 - 0x8);
                        *(float *)((char *)v3 + 0x1c) = *(float *)((char *)v3 - 0x4);
                        *(int *)((char *)v3 - 0x1c) = *(int *)((char *)v3 - 0x3c);
                        *(int *)((char *)v3 - 0x20) = *(int *)((char *)v3 - 0x40);
                        *(float *)((char *)v3 - 0x18) = *(float *)((char *)v3 - 0x38);
                        *(float *)((char *)v3 - 0x14) = *(float *)((char *)v3 - 0x34);
                        *(float *)((char *)v3 - 0x10) = *(float *)((char *)v3 - 0x30);
                        *(float *)((char *)v3 - 0xc) = *(float *)((char *)v3 - 0x2c);
                        *(float *)((char *)v3 - 0x8) = *(float *)((char *)v3 - 0x28);
                        *(float *)((char *)v3 - 0x4) = *(float *)((char *)v3 - 0x24);
                        v3 += -64;
                    }
                    v2 &= 1;
                    if (v2) {
                        for (i1 = 0; i1 < v2; i1++) {
                            *(int *)((char *)v3 + 0x4) = *(int *)((char *)v3 - 0x1c);
                            *(int *)v3 = *(int *)((char *)v3 - 0x20);
                            *(float *)((char *)v3 + 0x8) = *(float *)((char *)v3 - 0x18);
                            *(float *)((char *)v3 + 0xc) = *(float *)((char *)v3 - 0x14);
                            *(float *)((char *)v3 + 0x10) = *(float *)((char *)v3 - 0x10);
                            *(float *)((char *)v3 + 0x14) = *(float *)((char *)v3 - 0xc);
                            *(float *)((char *)v3 + 0x18) = *(float *)((char *)v3 - 0x8);
                            *(float *)((char *)v3 + 0x1c) = *(float *)((char *)v3 - 0x4);
                            v3 += -32;
                        }
                        break;
                    }
                    break;
                }
                for (i2 = 0; i2 < v2; i2++) {
                    *(int *)((char *)v3 + 0x4) = *(int *)((char *)v3 - 0x1c);
                    *(int *)v3 = *(int *)((char *)v3 - 0x20);
                    *(float *)((char *)v3 + 0x8) = *(float *)((char *)v3 - 0x18);
                    *(float *)((char *)v3 + 0xc) = *(float *)((char *)v3 - 0x14);
                    *(float *)((char *)v3 + 0x10) = *(float *)((char *)v3 - 0x10);
                    *(float *)((char *)v3 + 0x14) = *(float *)((char *)v3 - 0xc);
                    *(float *)((char *)v3 + 0x18) = *(float *)((char *)v3 - 0x8);
                    *(float *)((char *)v3 + 0x1c) = *(float *)((char *)v3 - 0x4);
                    v3 += -32;
                }
                break;
            }
            break;
        }
    }
    *(int *)((char *)&sCamTweakList + v1 * 32 + 0x4) = (unsigned int)a0;
    *(int *)((char *)&sCamTweakList + v1 * 32) = (unsigned int)(a0 >> 32);
    *(float *)((char *)&sCamTweakList + v1 * 32 + 0x8) = a1;
    float v4;
    if (a2 > 0.001f) {
        v4 = a2;
    } else {
        v4 = 0.001f;
    }
    *(float *)((char *)&sCamTweakList + v1 * 32 + 0xc) = v4;
    *(float *)((char *)&sCamTweakList + v1 * 32 + 0x10) = 0.017453292f * a3;
    *(float *)((char *)&sCamTweakList + v1 * 32 + 0x14) = a4;
    *(float *)((char *)&sCamTweakList + v1 * 32 + 0x18) = a5;
    *(float *)((char *)&sCamTweakList + v1 * 32 + 0x1c) = 0.017453292f * a6;
    sCamTweakCount++;
    if (v1) {
        return;
    }
    float t1 = sCamTweakPitch[1];
    sCamTweakPitch[1] = t1 * sCamTweakLerp + sCamTweakPitch[0] * (1.0f - sCamTweakLerp);
    sCamTweakDistMult[1] = sCamTweakDistMult[1] * sCamTweakLerp + sCamTweakDistMult[0] * (1.0f - sCamTweakLerp);
    sCamTweakPivotHeight[1] = (t1 * sCamTweakLerp + sCamTweakPitch[0] * (1.0f - sCamTweakLerp)) * sCamTweakLerp + sCamTweakPivotHeight[0] * (1.0f - sCamTweakLerp);
    sCamTweakFOV[1] = sCamTweakFOV[1] * sCamTweakLerp + sCamTweakFOV[0] * (1.0f - sCamTweakLerp);
    sCamTweakLerp = 1.0f;
    sCamTweakTime = sCamTweakList[0].time;
    sCamTweakPitch[0] = sCamTweakList[0].pitch;
    sCamTweakDistMult[0] = sCamTweakList[0].distMult;
    sCamTweakPivotHeight[0] = sCamTweakList[0].pivotHeight;
    sCamTweakFOV[0] = sCamTweakList[0].FOV;
}
#endif

#ifdef NON_MATCHING
// 0x8009BB50, size 0x228, line 189. Compiles, but does not match the original code.
void zCameraTweakGlobal_Remove(unsigned long long a0) {
    int i;
    i = 0;
    zCamTweak (*v1)[8];
    char *v2;
    int v3;
    for (v1 = &sCamTweakList; i < sCamTweakCount; i++, v1 = (zCamTweak (*)[8])((char *)v1 + 0x20)) {
        if (!(a0 != *(unsigned long long *)v1)) {
            if (!i) {
                sCamTweakPitch[1] = sCamTweakPitch[1] * sCamTweakLerp + sCamTweakPitch[0] * (1.0f - sCamTweakLerp);
                sCamTweakDistMult[1] = sCamTweakDistMult[1] * sCamTweakLerp + sCamTweakDistMult[0] * (1.0f - sCamTweakLerp);
                sCamTweakPivotHeight[1] = sCamTweakPivotHeight[1] * sCamTweakLerp + sCamTweakPivotHeight[0] * (1.0f - sCamTweakLerp);
                sCamTweakFOV[1] = sCamTweakFOV[1] * sCamTweakLerp + sCamTweakFOV[0] * (1.0f - sCamTweakLerp);
                sCamTweakLerp = 1.0f;
                sCamTweakTime = sCamTweakList[0].time;
                if (sCamTweakCount > 1) {
                    sCamTweakPitch[0] = *(float *)((char *)sCamTweakList + 0x30);
                    sCamTweakDistMult[0] = *(float *)((char *)sCamTweakList + 0x34);
                    sCamTweakPivotHeight[0] = *(float *)((char *)sCamTweakList + 0x38);
                    sCamTweakFOV[0] = *(float *)((char *)sCamTweakList + 0x3c);
                } else {
                    sCamTweakPitch[0] = 0.0f;
                    sCamTweakDistMult[0] = 0.0f;
                    sCamTweakPivotHeight[0] = 0.0f;
                    sCamTweakFOV[0] = 0.0f;
                }
            }
            v2 = ((char *)&sCamTweakList + i * 32);
            v3 = sCamTweakCount - 1 - i;
            if (i < sCamTweakCount - 1) {
                if ((unsigned int)v3 >> 1) {
                    for (int i1 = 0; i1 < (unsigned int)v3 >> 1; i1++) {
                        *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x24);
                        *(int *)v2 = *(int *)((char *)v2 + 0x20);
                        *(float *)((char *)v2 + 0x8) = *(float *)((char *)v2 + 0x28);
                        *(float *)((char *)v2 + 0xc) = *(float *)((char *)v2 + 0x2c);
                        *(float *)((char *)v2 + 0x10) = *(float *)((char *)v2 + 0x30);
                        *(float *)((char *)v2 + 0x14) = *(float *)((char *)v2 + 0x34);
                        *(float *)((char *)v2 + 0x18) = *(float *)((char *)v2 + 0x38);
                        *(float *)((char *)v2 + 0x1c) = *(float *)((char *)v2 + 0x3c);
                        *(int *)((char *)v2 + 0x24) = *(int *)((char *)v2 + 0x44);
                        *(int *)((char *)v2 + 0x20) = *(int *)((char *)v2 + 0x40);
                        *(float *)((char *)v2 + 0x28) = *(float *)((char *)v2 + 0x48);
                        *(float *)((char *)v2 + 0x2c) = *(float *)((char *)v2 + 0x4c);
                        *(float *)((char *)v2 + 0x30) = *(float *)((char *)v2 + 0x50);
                        *(float *)((char *)v2 + 0x34) = *(float *)((char *)v2 + 0x54);
                        *(float *)((char *)v2 + 0x38) = *(float *)((char *)v2 + 0x58);
                        *(float *)((char *)v2 + 0x3c) = *(float *)((char *)v2 + 0x5c);
                        v2 += 64;
                    }
                    v3 &= 1;
                    for (int i2 = 0; i2 < v3; i2++) {
                        *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x24);
                        *(int *)v2 = *(int *)((char *)v2 + 0x20);
                        *(float *)((char *)v2 + 0x8) = *(float *)((char *)v2 + 0x28);
                        *(float *)((char *)v2 + 0xc) = *(float *)((char *)v2 + 0x2c);
                        *(float *)((char *)v2 + 0x10) = *(float *)((char *)v2 + 0x30);
                        *(float *)((char *)v2 + 0x14) = *(float *)((char *)v2 + 0x34);
                        *(float *)((char *)v2 + 0x18) = *(float *)((char *)v2 + 0x38);
                        *(float *)((char *)v2 + 0x1c) = *(float *)((char *)v2 + 0x3c);
                        v2 += 32;
                    }
                } else {
                    for (int i3 = 0; i3 < v3; i3++) {
                        *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x24);
                        *(int *)v2 = *(int *)((char *)v2 + 0x20);
                        *(float *)((char *)v2 + 0x8) = *(float *)((char *)v2 + 0x28);
                        *(float *)((char *)v2 + 0xc) = *(float *)((char *)v2 + 0x2c);
                        *(float *)((char *)v2 + 0x10) = *(float *)((char *)v2 + 0x30);
                        *(float *)((char *)v2 + 0x14) = *(float *)((char *)v2 + 0x34);
                        *(float *)((char *)v2 + 0x18) = *(float *)((char *)v2 + 0x38);
                        *(float *)((char *)v2 + 0x1c) = *(float *)((char *)v2 + 0x3c);
                        v2 += 32;
                    }
                }
            }
            sCamTweakCount--;
            return;
        }
    }
}
#endif

// 0x8009BD80, size 0x6C, line 236
void zCameraTweakGlobal_Reset() {
    sCamTweakCount = 0;
    sCamTweakPitch[0] = 0.0f;
    sCamTweakPitch[1] = 0.0f;
    sCamTweakDistMult[0] = 0.0f;
    sCamTweakDistMult[1] = 0.0f;
    sCamTweakTime = 0.1f;
    sCamTweakLerp = 0.0f;
    sCamTweakPitchCur = 0.0f;
    sCamTweakDistMultCur = 0.0f;
    sCamTweakPivotHeightCur = 0.0f;
    sCamTweakFOVCur = 0.0f;
    sCamTweakPivotHeight[0] = 0.0f;
    sCamTweakPivotHeight[1] = 0.0f;
    sCamTweakFOV[0] = 0.0f;
    sCamTweakFOV[1] = 0.0f;
}

// 0x8009BDF0, size 0xC, line 321
float zCameraTweakGlobal_GetPivotHeight() {
    return sCamTweakPivotHeightCur;
}

// 0x8009BE00, size 0x50, line 333
void zCameraTweak_Init(xBase &data, xDynAsset &asset, unsigned long a2) {
    xBaseInit(&data, &asset);
    ((zCameraTweak *)&data)->casset = (CameraTweak_asset *)&asset;
    data.eventFunc = zCameraTweak_EventCB;
    data.linkArray = (LinkAsset *)((char *)&asset + 0x38);
}

// 0x8009BE50, size 0x4, line 363
void zCameraTweak_Save(zCameraTweak *a0, xSerial *a1) {
    xBaseSave__FP5xBaseP7xSerial(a0, a1);
}

// 0x8009BE60, size 0x4, line 367
void zCameraTweak_Load(zCameraTweak *a0, xSerial *a1) {
    xBaseLoad(a0, a1);
}

// 0x8009BE70, size 0xE0, line 372
void zCameraTweak_EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0x2c9d0683:
        a1->baseFlags = a1->baseFlags | 1;
        break;
    case 0x71e42988:
        a1->baseFlags = a1->baseFlags & 65534;
        break;
    case 0x15a4af:
        if (a1->baseFlags & 1) {
            zCameraTweakGlobal_Add(a1->id, (float)*(int *)((char *)*(int *)((char *)a1 + 0x20) + 0x20), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x24), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x28), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x2c), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x30), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x34));
        }
        break;
    case 0xb3550f2:
        if (a1->baseFlags & 1) {
            zCameraTweakGlobal_Remove(a1->id);
        }
        break;
    }
}
