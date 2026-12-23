// 0x801C2BA0, size 0xEC, line 26
static inline float updateSound_inl1(zSoundWalleEngine *t1) {
    return t1->m_dynamicParamRpm.m_min;
}
static inline float updateSound_inl2(zSoundWalleEngine *t2) {
    return t2->m_dynamicParamRpm.m_value;
}
static inline float updateSound_inl3(zSoundWalleEngine *t4) {
    return t4->m_dynamicParamRpm.m_value;
}
void zSoundWalleEngine::updateSound() {
    if (globals.NoSoundFX || !this->active) {
        return;
    }
    if (!globals.NoSoundFX && this->m_pProgAssetEvent) {
        this->m_pProgAssetEvent->set3DAttributes(&this->m_pos, 0, 0);
    }
    if (this->m_dynamicParamRpm.m_pParam) {
        this->m_dynamicParamRpm.m_pParam->setValue(updateSound_inl3(this));
    }
    if (this->m_dynamicParamLoad.m_pParam) {
        this->m_dynamicParamLoad.m_pParam->setValue(this->m_dynamicParamLoad.m_value);
    }
    if (this->m_pProgAssetEvent) {
        if (this->m_bIsSoundRunning == 0) {
            if (updateSound_inl3(this) == updateSound_inl1(this) == 0) {
                this->m_pProgAssetEvent->start();
                this->m_bIsSoundRunning = true;
            }
        } else if (updateSound_inl2(this) == updateSound_inl1(this)) {
            this->m_pProgAssetEvent->stop(false);
            this->m_bIsSoundRunning = false;
        }
    }
}

// 0x801C2C90, size 0x204, line 79
void zSoundWalleEngine::sceneEnter() {
    if (!globals.NoSoundFX) {
        char *t1 = this->m_pStrEvent;
        char *t2 = this->m_pStrGroup;
        char *t3 = this->m_pStrProject;
        int tmp3;
        tmp3 = 0;
        int tmp2;
        tmp2 = 0;
        if (!System::gSysForceExit) {
            ((VObj_0_10_C9E8 *)fmodEventSys)->f10(t3, &tmp2);
            OSWii::WaitForGoodDVDState(0, true);
        }
        int tmp1;
        tmp1 = 0;
        ((VObj_0_2_FE1D *)tmp2)->f2(t2, 0, &tmp1);
        ((VObj_0_8_FE1D *)tmp1)->f8(t1, 0, &tmp3);
        this->m_pProgAssetEvent = (FMOD::Event *)tmp3;
        ((xVec3 *)&this->m_pos)->assign(0.0f);
        if (!globals.NoSoundFX) {
            soundMod.soundProgAssetManager.sound_prog_queue.data[(soundMod.soundProgAssetManager.sound_prog_queue.first + soundMod.soundProgAssetManager.sound_prog_queue.size) % 8] = this;
            if (soundMod.soundProgAssetManager.sound_prog_queue.size >= 8) {
                soundMod.soundProgAssetManager.sound_prog_queue.first = (soundMod.soundProgAssetManager.sound_prog_queue.first + 1) % 8;
            } else {
                soundMod.soundProgAssetManager.sound_prog_queue.size++;
            }
        }
    }
    this->active = true;
    if (!globals.NoSoundFX) {
        this->m_dynamicParamRpm.m_pParent = this;
        this->m_pProgAssetEvent->getParameter("rpm", &this->m_dynamicParamRpm.m_pParam);
        this->m_dynamicParamRpm.m_pParam->getRange(&this->m_dynamicParamRpm.m_min, &this->m_dynamicParamRpm.m_max);
        this->m_dynamicParamRpm.m_pParam->setValue(this->m_dynamicParamRpm.m_min);
        this->m_dynamicParamLoad.m_pParent = this;
        this->m_pProgAssetEvent->getParameter("load", &this->m_dynamicParamLoad.m_pParam);
        this->m_dynamicParamLoad.m_pParam->getRange(&this->m_dynamicParamLoad.m_min, &this->m_dynamicParamLoad.m_max);
        this->m_dynamicParamLoad.m_pParam->setValue(this->m_dynamicParamLoad.m_min);
    }
}

// 0x801C2EA0, size 0xC, line 99
void zSoundWalleEngine::sceneReset() {
    this->active = true;
}

// 0x801C2EB0, size 0x80, line 116
void zSoundWalleEngine::sceneExit() {
    if (!globals.NoSoundFX) {
        if (this->m_pProgAssetEvent) {
            this->m_pProgAssetEvent->stop(false);
        }
        this->m_pProgAssetEvent = 0;
        this->m_pos.x = 0.0f;
        this->m_pos.y = 0.0f;
        this->m_pos.z = 0.0f;
    }
    this->m_dynamicParamRpm.m_pParent = 0;
    this->m_dynamicParamRpm.m_pParam = 0;
    this->m_dynamicParamLoad.m_pParent = 0;
    this->m_dynamicParamLoad.m_pParam = 0;
}

#ifdef NON_MATCHING
// 0x801C2F30, size 0xD4, line 132. Compiles, but does not match the original code.
void zSoundWalleEngine::DynamicParamRPM::updateValue(float a0) {
    if (globals.NoSoundFX) {
        return;
    }
    float valueNew;
    if (a0 < 0.0f) {
        a0 = 0.0f;
    }
    if (a0 > 1.0f) {
        a0 = 1.0f;
    }
    valueNew = this->m_min;
    float delta = this->m_max - valueNew;
    float goal = delta * a0 + valueNew;
    if (goal == this->m_value) {
        return;
    }
    float rpmDelta_2;
    if (goal < this->m_value) {
        float rpmDelta = this->m_value - goal;
        float rpmDecel = this->m_deAccel;
        rpmDecel = rpmDelta > rpmDecel ? rpmDecel : rpmDelta;
        rpmDelta_2 = this->m_value - rpmDecel;
    } else {
        rpmDelta_2 = goal - this->m_value;
        float rpmAccel = this->m_accel;
        rpmAccel = rpmDelta_2 > rpmAccel ? rpmAccel : rpmDelta_2;
        rpmDelta_2 = rpmAccel + this->m_value;
    }
    if (rpmDelta_2 > this->m_max) {
        goal = this->m_max;
    } else {
        goal = rpmDelta_2;
    }
    float v1;
    if (goal < this->m_min) {
        v1 = this->m_min;
    } else {
        v1 = goal;
    }
    this->m_value = v1;
}
#endif

// 0x801C3010, size 0x44, line 192
void zSoundWalleEngine::DynamicParamLoad::updateValue(float a0) {
    if (globals.NoSoundFX) {
        return;
    }
    float v1;
    if (a0 > this->m_max) {
        v1 = this->m_max;
    } else {
        v1 = a0;
    }
    float valueNew;
    if (v1 < this->m_min) {
        valueNew = this->m_min;
    } else {
        valueNew = v1;
    }
    this->m_value = valueNew;
}
