// 0x8014D2D0, size 0x10, line 39
void World::_OGOptionEntity::Deactivate() {
    this->Destroy();
}

// 0x8014D2E0, size 0x50, line 39
void World::_OGOptionEntity::Destroy() {
    this->~_OGOptionEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014D390, size 0x8, line 39
void World::_OGOptionSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014D3A0, size 0x4C, line 39
// TODO: World::EntityStub * World::_OGOptionSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014D3F0, size 0x18, line 39
void World::_OGOptionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014D410, size 0x68, line 39
// TODO: World::Entity * World::_OGOptionSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014D4C0, size 0x130, line 42
// TODO: void zOption::Save(xSerial *)

// 0x8014D5F0, size 0x198, line 88
// TODO: void zOption::Load(xSerial *)
//   locals: unsigned int readBuffer; unsigned char optionTypeReadBuffer

// 0x8014D790, size 0x64, line 150
// TODO: void zOption::Init(xBase &, xDynAsset &, unsigned long)
//   locals: zOption *toInit

// 0x8014D800, size 0x2E0, line 170
// TODO: void zOption::HandleEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: unsigned int option; zOption *toOption; xBase *toParamWidgetPtr; EventActionSetOption *params; EventActionSetC
//           ount sendParams; float value; EventActionSetCount *params

#ifdef NON_MATCHING
// 0x8014DAE0, size 0x20C, line 309. Compiles, but does not match the original code.
void zOption::EffectOption() {
    if (this->data.optionType) {
        if (this->data.optionType != 1) {
            if (this->data.optionType != 2) {
                if (this->data.optionType != 3) {
                    if (this->data.optionType != 5) {
                        if (this->data.optionType != 7) {
                            if (this->data.optionType == 8) {
                                if (this->data.xAxis.value != 1) {
                                    if (!this->data.xAxis.value) {
                                        globals.option_useTilt = 0;
                                    }
                                } else {
                                    globals.option_useTilt = 1;
                                }
                            }
                        } else {
                            if (this->data.xAxis.value != 1) {
                                if (!this->data.xAxis.value) {
                                    globals.option_subtitles = 0;
                                }
                            } else {
                                globals.option_subtitles = 1;
                            }
                        }
                    } else {
                        unsigned int t1 = this->data.musicVolume.min;
                        if (this->data.xAxis.value != 1) {
                            if (!this->data.xAxis.value) {
                                globals.option_vibration[t1] = 0;
                            }
                        } else {
                            globals.option_vibration[t1] = 1;
                        }
                    }
                } else {
                    unsigned int t2 = this->data.musicVolume.min;
                    GlobalGetSoundModule()->SetMasterVolumeSFX((float)(this->data.xAxis.value - t2) / (float)(this->data.musicVolume.max - t2));
                }
            } else {
                unsigned int t3 = this->data.musicVolume.min;
                GlobalGetSoundModule()->SetMasterVolumeMusic((float)(this->data.xAxis.value - t3) / (float)(this->data.musicVolume.max - t3));
            }
        } else {
            zViewportSetInvertCameraControlVertical(-1, this->data.xAxis.value == 1);
        }
    } else {
        zViewportSetInvertCameraControlHorizontal(-1, this->data.xAxis.value == 1);
    }
}
#endif

// 0x8014DCF0, size 0x9C, line 423
// TODO: void zOption::ReflectOSOption()
//   locals: unsigned char soundMode
