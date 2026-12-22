#ifdef NON_MATCHING
// 0x801C2BA0, size 0xEC, line 26. Compiles, but does not match the original code.
void zSoundWalleEngine::updateSound() {
    if (!globals.NoSoundFX) {
        if (this->active) {
            if (!globals.NoSoundFX && this->m_pProgAssetEvent) {
                this->m_pProgAssetEvent->set3DAttributes(&this->m_pos, 0, 0);
            }
            if (this->m_dynamicParamRpm.m_pParam) {
                this->m_dynamicParamRpm.m_pParam->setValue(this->m_dynamicParamRpm.m_value);
            }
            if (this->m_dynamicParamLoad.m_pParam) {
                this->m_dynamicParamLoad.m_pParam->setValue(this->m_dynamicParamLoad.m_value);
            }
            FMOD::Event *t1 = this->m_pProgAssetEvent;
            if (t1) {
                if (!this->m_bIsSoundRunning) {
                    if (this->m_dynamicParamRpm.m_value != this->m_dynamicParamRpm.m_min) {
                        t1->start();
                        this->m_bIsSoundRunning = true;
                    }
                } else {
                    if (this->m_dynamicParamRpm.m_value == this->m_dynamicParamRpm.m_min) {
                        t1->stop(false);
                        this->m_bIsSoundRunning = false;
                    }
                }
            }
        }
    }
}
#endif

// 0x801C2C90, size 0x204, line 79
// TODO: void zSoundWalleEngine::sceneEnter()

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
    float rpmDelta;
    if (a0 < 0.0f) {
        rpmDelta = 0.0f;
    } else {
        rpmDelta = a0;
    }
    float v1;
    if (rpmDelta > 1.0f) {
        v1 = 1.0f;
    } else {
        v1 = rpmDelta;
    }
    float t1 = this->m_value;
    float t3 = (this->m_max - this->m_min) * v1 + this->m_min;
    if (t3 == t1) {
        return;
    }
    float v2;
    if (t3 < t1) {
        float t4 = t1 - t3;
        float valueNew;
        if (t4 > this->m_deAccel) {
            valueNew = this->m_deAccel;
        } else {
            valueNew = t4;
        }
        float t5 = this->m_value;
        float t6 = t5 - valueNew;
        v2 = t6;
    } else {
        float t7 = t3 - t1;
        float goal;
        if (t7 > this->m_accel) {
            goal = this->m_accel;
        } else {
            goal = t7;
        }
        float t8 = this->m_value;
        float t9 = goal + t8;
        v2 = t9;
    }
    float rpmDecel;
    if (v2 > this->m_max) {
        rpmDecel = this->m_max;
    } else {
        rpmDecel = v2;
    }
    float v3;
    if (rpmDecel < this->m_min) {
        v3 = this->m_min;
    } else {
        v3 = rpmDecel;
    }
    this->m_value = v3;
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
