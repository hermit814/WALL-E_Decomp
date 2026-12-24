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
World::EntityStub *World::_OGOptionSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8014D3F0, size 0x18, line 39
void World::_OGOptionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014D410, size 0x68, line 39
World::Entity *World::_OGOptionSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGOptionEntity;
        *(int *)t1 = 0x4981aa00;
    }
    return (World::Entity *)t1;
}

// 0x8014D4C0, size 0x130, line 42
void zOption::Save(xSerial *s) {
    xBaseSave__FP5xBaseP7xSerial(this, s);
    Write__7xSerialFUc(s, this->data.optionType);
    switch (this->data.optionType) {
    case 0:
        Write_b1__7xSerialFi(s, this->data.xAxis.value);
        break;
    case 1:
        Write_b1__7xSerialFi(s, this->data.xAxis.value);
        break;
    case 2:
        Write__7xSerialFUi(s, this->data.musicVolume.min);
        Write__7xSerialFUi(s, this->data.xAxis.value);
        Write__7xSerialFUi(s, this->data.musicVolume.max);
        break;
    case 3:
        Write__7xSerialFUi(s, this->data.musicVolume.min);
        Write__7xSerialFUi(s, this->data.xAxis.value);
        Write__7xSerialFUi(s, this->data.musicVolume.max);
        break;
    case 4:
        Write_b2__7xSerialFi(s, this->data.xAxis.value);
        break;
    case 5:
        Write_b1__7xSerialFi(s, this->data.xAxis.value);
        Write_b2__7xSerialFi(s, this->data.musicVolume.min);
        break;
    case 6:
        Write_b1__7xSerialFi(s, this->data.xAxis.value);
        break;
    case 7:
        Write_b1__7xSerialFi(s, this->data.xAxis.value);
        break;
    case 8:
        Write_b1__7xSerialFi(s, this->data.xAxis.value);
        break;
    }
}

// 0x8014D5F0, size 0x198, line 88
void zOption::Load(xSerial *s) {
    xBaseLoad(this, s);
    unsigned int readBuffer;
    readBuffer = 0;
    unsigned char optionTypeReadBuffer;
    optionTypeReadBuffer = 0;
    s->Read(&optionTypeReadBuffer);
    unsigned char t1 = optionTypeReadBuffer;
    this->data.optionType = t1;
    readBuffer = 0;
    switch (t1) {
    case 0:
        s->Read_b1(&readBuffer);
        this->data.xAxis.value = (InversionOption)readBuffer;
        break;
    case 1:
        s->Read_b1(&readBuffer);
        this->data.xAxis.value = (InversionOption)readBuffer;
        break;
    case 2:
        s->Read(&this->data.musicVolume.min);
        s->Read((unsigned int *)&this->data.xAxis);
        s->Read(&this->data.musicVolume.max);
        break;
    case 3:
        s->Read(&this->data.musicVolume.min);
        s->Read((unsigned int *)&this->data.xAxis);
        s->Read(&this->data.musicVolume.max);
        break;
    case 4:
        s->Read_b2(&readBuffer);
        this->data.xAxis.value = (InversionOption)readBuffer;
        break;
    case 5: {
        s->Read_b1(&readBuffer);
        this->data.xAxis.value = (InversionOption)readBuffer;
        readBuffer = 0;
        s->Read_b2(&readBuffer);
        this->data.musicVolume.min = readBuffer;
        break;
    }
    case 6:
        s->Read_b1(&readBuffer);
        this->data.xAxis.value = (InversionOption)readBuffer;
        break;
    case 7:
        s->Read_b1(&readBuffer);
        this->data.xAxis.value = (InversionOption)readBuffer;
        break;
    case 8:
        s->Read_b1(&readBuffer);
        this->data.xAxis.value = (InversionOption)readBuffer;
        break;
    }
    this->EffectOption();
}

// 0x8014D790, size 0x64, line 150
void zOption::Init(xBase &data, xDynAsset &asset, unsigned long size) {
    zOption &o = (zOption &)data;
    xBaseInit(&data, &asset);
    data.eventFunc = HandleEvent;
    memcpy((char *)&data + 0x20, &asset, 0x38);
    o.ReflectOSOption();
    o.EffectOption();
}

// 0x8014D800, size 0x2E0, line 170
// TODO: void zOption::HandleEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: unsigned int option; zOption *toOption; xBase *toParamWidgetPtr; EventActionSetOption *params; EventActionSetC
//           ount sendParams; float value; EventActionSetCount *params

// 0x8014DAE0, size 0x20C, line 309
void zOption::EffectOption() {
    switch (this->data.optionType) {
    case 0:
        zViewportSetInvertCameraControlHorizontal(-1, this->data.xAxis.value == 1);
        break;
    case 1:
        zViewportSetInvertCameraControlVertical(-1, this->data.xAxis.value == 1);
        break;
    case 2: {
        unsigned int t1 = this->data.musicVolume.min;
        GlobalGetSoundModule()->SetMasterVolumeMusic((float)(this->data.xAxis.value - t1) / (float)(this->data.musicVolume.max - t1));
        break;
    }
    case 3: {
        unsigned int t2 = this->data.musicVolume.min;
        GlobalGetSoundModule()->SetMasterVolumeSFX((float)(this->data.xAxis.value - t2) / (float)(this->data.musicVolume.max - t2));
        break;
    }
    case 5: {
        int player = this->data.musicVolume.min;
        switch (this->data.xAxis.value) {
        case (InversionOption)1:
            globals.option_vibration[player] = 1;
            break;
        case (InversionOption)0:
            globals.option_vibration[player] = 0;
            break;
        }
        break;
    }
    case 7: {
        switch (this->data.xAxis.value) {
        case (InversionOption)1:
            globals.option_subtitles = 1;
            break;
        case (InversionOption)0:
            globals.option_subtitles = 0;
            break;
        }
        break;
    }
    case 8: {
        switch (this->data.xAxis.value) {
        case (InversionOption)1:
            globals.option_useTilt = 1;
            break;
        case (InversionOption)0:
            globals.option_useTilt = 0;
            break;
        }
        break;
    }
    }
}

#ifdef NON_MATCHING
// 0x8014DCF0, size 0x9C, line 423. Compiles, but does not match the original code.
void zOption::ReflectOSOption() {
    switch (this->data.optionType) {
    case 4: {
        do {
        } while (SCCheckStatus() == 1);
        unsigned char t1 = SCGetSoundMode();
        if (t1) {
            switch (t1) {
            case 1:
                this->data.xAxis.value = (InversionOption)1;
            case 2:
                this->data.xAxis.value = (InversionOption)2;
            default:
                return;
            }
        } else {
            this->data.xAxis.value = (InversionOption)0;
            this->data.xAxis.value = (InversionOption)1;
            this->data.xAxis.value = (InversionOption)2;
        }
        break;
    }
    case 5:
        this->data.xAxis.value = (InversionOption)(WPADIsMotorEnabled() != 0);
    default:
        return;
    }
    if (2 != 5) {
        return;
    }
    this->data.xAxis.value = (InversionOption)(WPADIsMotorEnabled() != 0);
}
#endif
