// 0x801BE670, size 0xC, line 175
zSoundModule *GlobalGetSoundModule() {
    return &soundMod;
}

// 0x801BEAB0, size 0x10, line 845
// TODO: void @unnamed@WAD03_cpp@::FileHandleData::DvdCallback(long, DVDFileInfo *)
//   locals: unk::FileHandleData *fhd

// 0x801BE680, size 0x138, line 875
// TODO: FMOD_RESULT @unnamed@WAD03_cpp@::myopen(const char *, int, unsigned int *, void **, void **)
//   locals: unk::FileHandleData *fp; bool openSuccess

// 0x801BE7C0, size 0xBC, line 918
// TODO: FMOD_RESULT @unnamed@WAD03_cpp@::myclose(void *, void *)
//   locals: unk::FileHandleData *fp; bool closeSuccess

#ifdef NON_MATCHING
// 0x801BE880, size 0x22C, line 952. Compiles, but does not match the original code.
namespace {
FMOD_RESULT myread(void *a0, void *buf, unsigned int count, unsigned int *read, void *a4) {
    unsigned int bytesleft;
    unsigned int v2;
    int realsize;
    int t1;
    unsigned long t2;
    int v1;
    int readResult;
    int t3;
    int readResult_2;
    bytesleft = 0;
    if (!a0 || ((unk::FileHandleData *)a0)->abandoned) {
        return (FMOD_RESULT)37;
    }
    t1 = ((unk::FileHandleData *)a0)->curPos;
    t2 = ((unk::FileHandleData *)a0)->length;
    if ((unsigned int)t1 >= t2) {
        *read = 0;
        return (FMOD_RESULT)22;
    }
    if ((unsigned int)buf & 31) {
        *read = 0;
        return (FMOD_RESULT)19;
    }
    if (t1 + count > t2) {
        realsize = t2 - t1;
        v1 = realsize & 0xffffffe0;
        bytesleft = realsize & 31;
    } else {
        v1 = count;
    }
    DVDReadAsyncPrio(a0, buf, v1, ((const unk::FileHandleData *)((unk::FileHandleData *)a0))->curPos, (void *)FileHandleData::DvdCallback, 1);
    for (; !readResult; readResult = ((unk::FileHandleData *)a0)->done) {
        OSWii::WaitForGoodDVDState((DVDFileInfo *)a0, true);
        OSSleepTicks((unsigned long long)(((unsigned int)*(int *)((char *)0x80000000 + 0xf8) >> 2) / 1000));
        if (OSWii::IsShutdownInProgress()) {
            readResult = 1;
            ((unk::FileHandleData *)a0)->abandoned = readResult;
            v2 = -3;
            goto lab14_1;
        }
    }
    readResult = 0;
    ((unk::FileHandleData *)a0)->done = readResult;
    v2 = ((unk::FileHandleData *)a0)->lastResult;
    lab14_1:;
    if ((int)v2 < 0) {
        return (FMOD_RESULT)19;
    }
    t3 = ((unk::FileHandleData *)a0)->curPos;
    ((unk::FileHandleData *)a0)->curPos += v2;
    if (bytesleft) {
        char tempBuf[32];
        DVDReadAsyncPrio(a0, tempBuf, 32, ((unk::FileHandleData *)a0)->curPos, (void *)FileHandleData::DvdCallback, 1);
        for (count = 0x80000000; !readResult_2; readResult_2 = ((unk::FileHandleData *)a0)->done) {
            OSWii::WaitForGoodDVDState((DVDFileInfo *)a0, true);
            OSSleepTicks((unsigned long long)(((unsigned int)*(int *)((char *)count + 0xf8) >> 2) / 1000));
            if (OSWii::IsShutdownInProgress()) {
                ((unk::FileHandleData *)a0)->abandoned = true;
                readResult_2 = -3;
                goto lab22_2;
            }
        }
        readResult_2 = 0;
        ((unk::FileHandleData *)a0)->done = readResult_2;
        readResult_2 = ((unk::FileHandleData *)a0)->lastResult;
        lab22_2:;
        if (readResult_2 < 0) {
            return (FMOD_RESULT)19;
        }
        memcpy((void *)((char *)buf + v2), tempBuf, bytesleft);
        ((unk::FileHandleData *)a0)->curPos += bytesleft;
        *read = v2 + bytesleft;
        return (FMOD_RESULT)0;
    }
    *read = v2;
    if (v2 != count) {
        return (FMOD_RESULT)22;
    }
    return (FMOD_RESULT)0;
}
}
#endif

// 0x801BEAC0, size 0x30, line 1022
namespace {
FMOD_RESULT myseek(void *a0, unsigned int a1, void *a2) {
    if (!a0 || ((unk::FileHandleData *)a0)->abandoned) {
        return (FMOD_RESULT)37;
    } else {
        if ((int)a1 >= 0) {
            ((unk::FileHandleData *)a0)->curPos = a1;
        }
        return (FMOD_RESULT)0;
    }
}
}

#ifdef NON_MATCHING
// 0x801BEAF0, size 0x1F4, line 1051. Compiles, but does not match the original code.
void zSoundModule::Startup(int a0) {
    this->masterVolumeMusic = 1.0f;
    this->masterVolumeSFX = 1.0f;
    this->masterVolumeCine = 1.0f;
    this->masterVolumeChanged = false;
    void *t1 = Memory::AllocPhysicalMemory(0x880000, 16, (Memory::PhysicalMemoryPool)1);
    this->soundMemory = t1;
    FMOD_Memory_Initialize(t1, 0x880000, 0, 0, 0);
    FMOD_EventSystem_Create(&fmodEventSys);
    unsigned int fmodversion;
    fmodversion = 0;
    ((VObj_0_5_A042 *)fmodEventSys)->f5(&fmodversion);
    ((VObj_0_7_BEFE *)fmodEventSys)->f7(&fmodSys);
    unsigned char t2 = SCGetSoundMode();
    if (!t2) {
        ((FMOD::System *)fmodSys)->setSpeakerMode((FMOD_SPEAKERMODE)1);
    } else {
        switch (t2) {
        case 1:
            ((FMOD::System *)fmodSys)->setSpeakerMode((FMOD_SPEAKERMODE)2);
            break;
        case 2:
            ((FMOD::System *)fmodSys)->setSpeakerMode((FMOD_SPEAKERMODE)7);
            break;
        }
    }
    ((VObj_0_0_7491 *)fmodEventSys)->f0(384, 0, 0, 0);
    ((FMOD::System *)fmodSys)->setStreamBufferSize(32768, 8);
    ((FMOD::System *)fmodSys)->setFileSystem(myopen, myclose, myread, myseek, -1);
    char medPath[256];
    snprintf(medPath, 256, "%s%c%s", System::config->io.mediaIO.contentRoot, System::config->io.mediaIO.pathDelim, (char *)"media");
    if (!System::gSysForceExit) {
        ((VObj_0_3_D514 *)fmodEventSys)->f3(medPath);
        strcpy(this->mediaPath, medPath);
    }
    OSWii::SetSoundControlCallbacks((void (*)(void))zSoundModule::PauseMaster, (void (*)(void))zSoundModule::UnPauseMaster);
}
#endif

// 0x801BECF0, size 0x7C, line 1300
void zSoundModule::Shutdown(int a0) {
    this->soundProgAssetManager.releaseAll();
    ((VObj_0_9_663C *)fmodEventSys)->f9();
    ((VObj_0_1_663C *)fmodEventSys)->f1();
    Memory::FreePhysicalMemory((void *)*(int *)((char *)this + 0x45c), 0x880000, (Memory::PhysicalMemoryPool)1);
    *(int *)((char *)this + 0x45c) = 0;
}

#ifdef NON_MATCHING
// 0x801BED70, size 0x734, line 1402. Compiles, but does not match the original code.
void zSoundModule::Update(int a0) {
    static bool wasMuted;
    int v8;
    int i;
    float t8;
    int t12;
    float t7;
    int v12;
    int t13;
    int t2;
    int t3;
    int t6;
    int t11;
    int t22;
    int v7;
    int t4;
    zSoundSourcesPhysics *t14;
    float dt;
    int v6;
    FMOD::EventSystem *t1;
    int v9;
    int v10;
    FMOD::EventSystem *t5;
    int v11;
    char *t9;
    FMOD::EventSystem *t10;
    zSoundSourcesPhysics **v15;
    zSoundSourcesPhysics **v16;
    int t15;
    zSoundSourcesPhysics *t16;
    int t17;
    int t18;
    zSoundSourcesPhysics *t19;
    int t20;
    int v17;
    FMOD::EventSystem *t21;
    if (!System::gSoundReadyToExit) {
        if (OSWii::RestorePreviousMasterVolume()) {
            if (System::gSysForceExit) {
                v6 = 0;
            } else {
                t1 = fmodEventSys;
                if (t1) {
                    int tmp5;
                    t2 = ((VObj_0_13_50E9 *)t1)->f13((char *)"master", &tmp5);
                    OSWii::WaitForGoodDVDState(0, true);
                    if (t2 == 85) {
                        v6 = 0;
                    } else if (t2) {
                        v6 = 0;
                    } else {
                        v6 = tmp5;
                    }
                } else {
                    v6 = 0;
                }
            }
            if (v6) {
                ((VObj_0_11_E8EA *)v6)->f11(1);
            }
            wasMuted = true;
        }
        if (wasMuted) {
            t3 = sQueue.size;
            for (v8 = 0; v8 < t3; v8++) {
                if (sQueue.size > 0) {
                    t4 = *(int *)((char *)&sQueue + ((sQueue.first + v8) % 1024) * 4 + 0x8);
                    v7 = t4;
                }
                if (*(int *)((char *)v7 + 0x14)) {
                    unsigned int tmp4;
                    ((FMOD::Event *)*(int *)((char *)v7 + 0x14))->getState(&tmp4);
                    if (tmp4 & 64) {
                        v9 = 1;
                        goto lab24_1;
                    }
                }
            }
            v9 = 0;
            lab24_1:;
            if (!v9) {
                if (System::gSysForceExit) {
                    v10 = 0;
                } else {
                    t5 = fmodEventSys;
                    if (t5) {
                        int tmp3;
                        t6 = ((VObj_0_13_50E9 *)t5)->f13((char *)"master", &tmp3);
                        OSWii::WaitForGoodDVDState(0, true);
                        if (t6 == 85) {
                            v10 = 0;
                        } else if (t6) {
                            v10 = 0;
                        } else {
                            v10 = tmp3;
                        }
                    } else {
                        v10 = 0;
                    }
                }
                if (v10) {
                    ((VObj_0_11_E8EA *)v10)->f11(0);
                }
                wasMuted = false;
            }
        }
        t7 = Globals::dt;
        i = 0;
        for (; i < 7; i++) {
            dt = this->categoryFadeUpTimes[i].currentTime;
            if (dt > 0.0f) {
                dt -= t7;
                this->categoryFadeUpTimes[i].currentTime = dt;
                if (dt < 0.0f) {
                    this->categoryFadeUpTimes[i].currentTime = 0.0f;
                    this->categoryFadeUpTimes[i].currentVolume = this->categoryFadeUpTimes[i].finalVolume;
                } else {
                    this->categoryFadeUpTimes[i].currentVolume = t7 * (this->categoryFadeUpTimes[i].finalVolume / this->categoryFadeUpTimes[i].fadeUpTime) + this->categoryFadeUpTimes[i].currentVolume;
                }
                t8 = this->categoryFadeUpTimes[i].currentVolume;
                t9 = this->categoryFadeUpTimes[i].categoryName;
                if (System::gSysForceExit) {
                    v11 = 0;
                } else {
                    t10 = fmodEventSys;
                    if (t10) {
                        int tmp2;
                        t11 = ((VObj_0_13_50E9 *)t10)->f13(t9, &tmp2);
                        OSWii::WaitForGoodDVDState(0, true);
                        if (t11 == 85) {
                            v11 = 0;
                        } else if (t11) {
                            v11 = 0;
                        } else {
                            v11 = tmp2;
                        }
                    } else {
                        v11 = 0;
                    }
                }
                if (v11) {
                    ((VObj_0_7_6488 *)v11)->f7(t8);
                }
            }
        }
        if (!s_soundWrappersUpdatePaused) {
            AnimSFXInstances_Update();
            if (System::gSoundReadyToExit) {
                sQueue.first = 0;
                sQueue.size = 0;
            } else {
                t12 = sQueue.size;
                for (v7 = 0; v7 < t12; v7++) {
                    if (sQueue.size > 0) {
                        t13 = *(int *)((char *)&sQueue + ((sQueue.first + v7) % 1024) * 4 + 0x8);
                        v12 = t13;
                    }
                    if (*(int *)((char *)v12 + 0x14)) {
                        ((FMOD::Event *)*(int *)((char *)v12 + 0x14))->set3DAttributes((const FMOD_VECTOR *)*(int *)((char *)v12 + 0x1c), 0, 0);
                    }
                }
            }
            this->soundProgAssetManager.updateSound();
            for (v12 = 0; v12 < sPhysQueue.size; v12++) {
                if (sPhysQueue.size <= 0) {
                    v15 = 0;
                } else {
                    v15 = &sPhysQueue.data[(sPhysQueue.first + v12) % 512];
                }
                t14 = *v15;
                if (t14->m_bScheduledForDelete) {
                    if (t14->m_soundHit.event && !System::gSysForceExit && t14->m_soundHit.event) {
                        t14->m_soundHit.event->stop(false);
                    }
                    if (t14->m_soundScrape.event && !System::gSysForceExit && t14->m_soundScrape.event) {
                        t14->m_soundScrape.event->stop(false);
                    }
                    if (t14->m_soundRoll.event && !System::gSysForceExit && t14->m_soundRoll.event) {
                        t14->m_soundRoll.event->stop(false);
                    }
                    zSoundAsset_Unregister((zSoundAsset *)t14);
                    zSoundAsset_Unregister(&t14->m_soundScrape);
                    zSoundAsset_Unregister(&t14->m_soundRoll);
                    t15 = sPhysQueue.size;
                    if (t15 <= 0) {
                        v16 = 0;
                    } else {
                        v16 = &sPhysQueue.data[(sPhysQueue.first + v12) % 512];
                    }
                    t16 = *v16;
                    if (v16 && t16) {
                        if (t15 < 2) {
                            if (t15 == 1) {
                                t17 = sPhysQueue.size;
                                sPhysQueue.size--;
                                sPhysQueue.first = (sPhysQueue.first + 1) % 512;
                                if (!sPhysQueue.size) {
                                    sPhysQueue.first = 0;
                                }
                            }
                        } else {
                            t18 = (sPhysQueue.first + t15 - 1) % 512;
                            t19 = sPhysQueue.data[(sPhysQueue.first + v12) % 512];
                            sPhysQueue.data[(sPhysQueue.first + v12) % 512] = sPhysQueue.data[t18];
                            sPhysQueue.data[t18] = t19;
                            t20 = sPhysQueue.size;
                            if (t20 > 0) {
                                sPhysQueue.size--;
                                if (!sPhysQueue.size) {
                                    sPhysQueue.first = 0;
                                }
                            }
                        }
                    }
                    v12--;
                }
            }
        }
        ((FMOD::System *)fmodSys)->update();
        ((VObj_0_2_663C *)fmodEventSys)->f2();
        this->masterVolumeChanged = false;
        if (System::gSysForceExit && !System::gSoundReadyToExit) {
            this->Shutdown(0);
            System::gSoundReadyToExit = true;
        }
        if (gUnmuteRequested) {
            if (System::gSysForceExit) {
                v17 = 0;
            } else {
                t21 = fmodEventSys;
                if (t21) {
                    int tmp1;
                    t22 = ((VObj_0_13_50E9 *)t21)->f13((char *)"master", &tmp1);
                    OSWii::WaitForGoodDVDState(0, true);
                    if (t22 == 85) {
                        v17 = 0;
                    } else if (t22) {
                        v17 = 0;
                    } else {
                        v17 = tmp1;
                    }
                } else {
                    v17 = 0;
                }
            }
            if (v17) {
                ((VObj_0_13_E8EA *)v17)->f13(0);
            }
            gUnmuteRequested = false;
        }
    }
}
#endif

// 0x801BF4B0, size 0x50, line 1538
FMOD::Event *zSoundModule::Stop(FMOD::Event *event) {
    if (!System::gSysForceExit && event) {
        event->stop(false);
    }
    return event;
}

// 0x801BF500, size 0x38C, line 1579
// TODO: FMOD::Event * zSoundModule::GetEvent(FMOD::EventGroup *, int, int &, int *, unsigned int, int)
//   locals: FMOD::Event *event; FMOD::EventGroup *subGroup; FMOD::EventGroup *eGroupInst; int i

// 0x801BF890, size 0x528, line 1736
// TODO: FMOD::Event * zSoundModule::Play(zSoundAsset *, int, int, const char *, int)
//   locals: FMOD::Event *event; FMOD::EventGroup *eGroup; FMOD::EventGroup *eNextGroup; char *rootGroupName; int *indicesT
//           ree; int indicesCount; int *levelDyn; int *indicesTreeDyn; unsigned int eventMode; FMOD::EventProject *eProjec
//           t; FMOD_RESULT res; bool isMusic; int i; int eIdx; int idx; FMOD::EventGroup *groupSearch; char *pSurfaceNames
//           [5]; char *pLoopingString

// 0x801BFDC0, size 0x1A4, line 2041
FMOD::Event *zSoundModule::GetEvent(FMOD::EventGroup *eGroup, const char *propName, const char *propTextValue, const char *propTextValueDefault, unsigned int eventMode) {
    if (System::gSysForceExit) {
        return 0;
    }
    int eventCount;
    eventCount = 0;
    ((VObj_0_10_75F4 *)eGroup)->f10(&eventCount);
    FMOD::Event *event;
    event = 0;
    char *eParam;
    eParam = 0;
    int idx = -1;
    int i = 0;
    for (; i < eventCount; i++) {
        if (!System::gSysForceExit) {
            ((VObj_0_9_DD1E *)eGroup)->f9(i, 4, &event);
            OSWii::WaitForGoodDVDState(0, true);
        }
        event->getProperty(propName, &eParam, false);
        char *t1 = eParam;
        if (t1) {
            if (!strcmp(t1, propTextValue)) {
                if (!System::gSysForceExit) {
                    ((VObj_0_9_1E4F *)eGroup)->f9(idx, eventMode, &event);
                    OSWii::WaitForGoodDVDState(0, true);
                }
                return event;
            }
        }
        if (t1) {
            if (!strcmp(t1, propTextValueDefault)) {
                idx = i;
            }
        }
    }
    if (!System::gSysForceExit) {
        ((VObj_0_9_1E4F *)eGroup)->f9(idx, eventMode, &event);
        OSWii::WaitForGoodDVDState(0, true);
    }
    return event;
}

// 0x801BFF70, size 0xD4, line 2122
void zSoundModule::FreeEventData(const char *a0) {
    FMOD::EventProject *eProject;
    int numProjectGroups;
    FMOD::EventGroup *eGroup;
    if (System::gSysForceExit == 0) {
        eProject = 0;
        ((VObj_0_10_DE3D *)fmodEventSys)->f10(a0, &eProject);
        if (eProject) {
            ((VObj_0_4_75F4 *)eProject)->f4(&numProjectGroups);
            int groupIndex = 0;
            while (groupIndex < numProjectGroups) {
                ((VObj_0_3_E003 *)eProject)->f3(groupIndex, 1, &eGroup);
                if (eGroup) {
                    ((VObj_0_2_C6DC *)eGroup)->f2(0, 1);
                }
                groupIndex += 1;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x801C0050, size 0x14C, line 2222. Compiles, but does not match the original code.
bool zSoundModule::LoadGroupData(const char *rootName) {
    FMOD::EventProject *eGroup;
    int count;
    if (!!System::gSysForceExit) {
        return false;
    }
    bool t1 = OSWii::IsShutdownInProgress();
    if (t1) {
        return false;
    }
    eGroup = 0;
    FMOD::EventSystem *t2 = fmodEventSys;
    int t3 = ((VObj_0_10_C836 *)t2)->f10(rootName, &eGroup);
    FMOD::EventProject *t4 = eGroup;
    if (!t4 || t3) {
        return false;
    }
    count = -1;
    int t5 = ((VObj_0_4_10AE *)t4)->f4(&count);
    int v1 = t5;
    OSWii::WaitForGoodDVDState(0, true);
    int i = 0;
    FMOD::EventGroup *eSubGroup;
    for (; i < count; i++) {
        eSubGroup = 0;
        ((VObj_0_3_E003 *)eGroup)->f3(i, 1, &eSubGroup);
        OSWii::WaitForGoodDVDState(0, true);
        FMOD::EventGroup *t6 = eSubGroup;
        int t7 = ((VObj_0_1_0600 *)t6)->f1(0, 0);
        v1 = t7;
        OSWii::WaitForGoodDVDState(0, true);
    }
    return v1 == 0;
}
#endif

// 0x801C01A0, size 0xA4, line 2271
void zSoundModule::SoundCategorySetFadeUpTime(const char *soundCategory, float time) {
    int i = 0;
    zSoundModule *v1 = this;
    do {
        char *t1 = v1->categoryFadeUpTimes[0].categoryName;
        if (!stricmp(t1, soundCategory)) {
            this->categoryFadeUpTimes[i].fadeUpTime = time;
            this->categoryFadeUpTimes[i].currentTime = time;
            this->categoryFadeUpTimes[i].currentVolume = 0.0f;
            break;
        }
        int t2 = i + 1;
        i = t2;
        v1 = (zSoundModule *)((char *)v1 + 0x14);
    } while (i < 7);
}

// 0x801C0250, size 0x40, line 2287
void zSoundModule::Set3DListenerAttributes(int a0, FMOD_VECTOR *a1, FMOD_VECTOR *a2, FMOD_VECTOR *a3, FMOD_VECTOR *a4) {
    if (System::gSysForceExit) {
        return;
    }
    ((FMOD::System *)fmodSys)->set3DListenerAttributes(a0, a1, a2, a3, a4);
}

#ifdef NON_MATCHING
// 0x801C0290, size 0x1B0, line 2305. Compiles, but does not match the original code.
void zSoundModule::SetMasterVolumeMusic(float value) {
    this->masterVolumeMusic = value;
    this->masterVolumeChanged = true;
    float volume;
    int v4;
    if (System::gSysForceExit) {
        v4 = 0;
    } else {
        FMOD::EventSystem *t1 = fmodEventSys;
        if (t1) {
            int tmp3;
            int t2 = ((VObj_0_13_50E9 *)t1)->f13((char *)"music", &tmp3);
            OSWii::WaitForGoodDVDState(0, true);
            if (t2 == 85) {
                v4 = 0;
            } else if (t2) {
                v4 = 0;
            } else {
                v4 = tmp3;
            }
        } else {
            v4 = 0;
        }
    }
    if (v4) {
        volume = 0.0f;
        float tmp2;
        tmp2 = volume;
        ((VObj_0_8_10B4 *)v4)->f8(&tmp2);
    }
    int v5;
    if (System::gSysForceExit) {
        v5 = 0;
    } else {
        FMOD::EventSystem *t3 = fmodEventSys;
        if (t3) {
            int tmp1;
            int t4 = ((VObj_0_13_50E9 *)t3)->f13((char *)"music", &tmp1);
            OSWii::WaitForGoodDVDState(0, true);
            if (t4 == 85) {
                v5 = 0;
            } else if (t4) {
                v5 = 0;
            } else {
                v5 = tmp1;
            }
        } else {
            v5 = 0;
        }
    }
    if (v5) {
        ((VObj_0_7_6488 *)v5)->f7(value);
    }
    this->categoryFadeUpTimes[1].finalVolume = value;
    this->categoryFadeUpTimes[1].currentVolume = value;
    this->categoryFadeUpTimes[1].fadeUpTime = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801C0440, size 0x3B4, line 2318. Compiles, but does not match the original code.
void zSoundModule::SetMasterVolumeSFX(float value) {
    this->masterVolumeSFX = value;
    this->masterVolumeChanged = true;
    int v6;
    if (System::gSysForceExit) {
        v6 = 0;
    } else {
        FMOD::EventSystem *t1 = fmodEventSys;
        if (t1) {
            int tmp5;
            int t2 = ((VObj_0_13_50E9 *)t1)->f13((char *)"cine", &tmp5);
            OSWii::WaitForGoodDVDState(0, true);
            if (t2 == 85) {
                v6 = 0;
            } else if (t2) {
                v6 = 0;
            } else {
                v6 = tmp5;
            }
        } else {
            v6 = 0;
        }
    }
    if (v6) {
        ((VObj_0_7_6488 *)v6)->f7(value);
    }
    int v7;
    if (System::gSysForceExit) {
        v7 = 0;
    } else {
        FMOD::EventSystem *t3 = fmodEventSys;
        if (t3) {
            int tmp4;
            int t4 = ((VObj_0_13_50E9 *)t3)->f13((char *)"UI", &tmp4);
            OSWii::WaitForGoodDVDState(0, true);
            if (t4 == 85) {
                v7 = 0;
            } else if (t4) {
                v7 = 0;
            } else {
                v7 = tmp4;
            }
        } else {
            v7 = 0;
        }
    }
    if (v7) {
        ((VObj_0_7_6488 *)v7)->f7(value);
    }
    int v8;
    if (System::gSysForceExit) {
        v8 = 0;
    } else {
        FMOD::EventSystem *t5 = fmodEventSys;
        if (t5) {
            int tmp3;
            int t6 = ((VObj_0_13_50E9 *)t5)->f13((char *)"dialog", &tmp3);
            OSWii::WaitForGoodDVDState(0, true);
            if (t6 == 85) {
                v8 = 0;
            } else if (t6) {
                v8 = 0;
            } else {
                v8 = tmp3;
            }
        } else {
            v8 = 0;
        }
    }
    if (v8) {
        ((VObj_0_7_6488 *)v8)->f7(value);
    }
    int v9;
    if (System::gSysForceExit) {
        v9 = 0;
    } else {
        FMOD::EventSystem *t7 = fmodEventSys;
        if (t7) {
            int tmp2;
            int t8 = ((VObj_0_13_50E9 *)t7)->f13((char *)"oneliner", &tmp2);
            OSWii::WaitForGoodDVDState(0, true);
            if (t8 == 85) {
                v9 = 0;
            } else if (t8) {
                v9 = 0;
            } else {
                v9 = tmp2;
            }
        } else {
            v9 = 0;
        }
    }
    if (v9) {
        ((VObj_0_7_6488 *)v9)->f7(value);
    }
    int v10;
    if (System::gSysForceExit) {
        v10 = 0;
    } else {
        FMOD::EventSystem *t9 = fmodEventSys;
        if (t9) {
            int tmp1;
            int t10 = ((VObj_0_13_50E9 *)t9)->f13((char *)"SFX", &tmp1);
            OSWii::WaitForGoodDVDState(0, true);
            if (t10 == 85) {
                v10 = 0;
            } else if (t10) {
                v10 = 0;
            } else {
                v10 = tmp1;
            }
        } else {
            v10 = 0;
        }
    }
    if (v10) {
        ((VObj_0_7_6488 *)v10)->f7(value);
    }
    this->categoryFadeUpTimes[2].finalVolume = value;
    this->categoryFadeUpTimes[3].finalVolume = value;
    this->categoryFadeUpTimes[4].finalVolume = value;
    this->categoryFadeUpTimes[5].finalVolume = value;
    this->categoryFadeUpTimes[6].finalVolume = value;
    this->categoryFadeUpTimes[2].currentVolume = value;
    this->categoryFadeUpTimes[3].currentVolume = value;
    this->categoryFadeUpTimes[4].currentVolume = value;
    this->categoryFadeUpTimes[5].currentVolume = value;
    this->categoryFadeUpTimes[6].currentVolume = value;
    this->categoryFadeUpTimes[2].fadeUpTime = 0.0f;
    this->categoryFadeUpTimes[3].fadeUpTime = 0.0f;
    this->categoryFadeUpTimes[4].fadeUpTime = 0.0f;
    this->categoryFadeUpTimes[5].fadeUpTime = 0.0f;
    this->categoryFadeUpTimes[6].fadeUpTime = 0.0f;
}
#endif

// 0x801C0800, size 0x8, line 2349
void zSoundModule::SetMasterVolumeCine(float a0) {
    this->masterVolumeCine = a0;
}

// 0x801C0810, size 0xCC, line 2452
void zSoundModule::SoundCategorySetMute(const char *soundCategory, bool muted) {
    int v2;
    if (System::gSysForceExit) {
        v2 = 0;
    } else {
        FMOD::EventSystem *t1 = fmodEventSys;
        if (t1) {
            int tmp1;
            int t2 = ((VObj_0_13_D664 *)t1)->f13(soundCategory, &tmp1);
            OSWii::WaitForGoodDVDState(0, true);
            if (t2 == 85) {
                v2 = 0;
            } else if (t2) {
                v2 = 0;
            } else {
                v2 = tmp1;
            }
        } else {
            v2 = 0;
        }
    }
    if (v2) {
        ((VObj_0_13_E8EA *)v2)->f13(muted);
    }
}

// 0x801C08E0, size 0xC8, line 2474
void zSoundModule::SoundCategorySetVolume(const char *a0, float volume) {
    int v2;
    if (System::gSysForceExit) {
        v2 = 0;
    } else {
        FMOD::EventSystem *t1 = fmodEventSys;
        if (t1) {
            int tmp1;
            int t2 = ((VObj_0_13_D664 *)t1)->f13(a0, &tmp1);
            OSWii::WaitForGoodDVDState(0, true);
            if (t2 == 85) {
                v2 = 0;
            } else if (t2) {
                v2 = 0;
            } else {
                v2 = tmp1;
            }
        } else {
            v2 = 0;
        }
    }
    if (v2) {
        ((VObj_0_7_6488 *)v2)->f7(volume);
    }
}

// 0x801C09B0, size 0xB8, line 2512
void zSoundModule::SoundCategoryStopAllEvents(const char *a0) {
    int v2;
    if (System::gSysForceExit) {
        v2 = 0;
    } else {
        FMOD::EventSystem *t1 = fmodEventSys;
        if (t1) {
            int tmp1;
            int t2 = ((VObj_0_13_D664 *)t1)->f13(a0, &tmp1);
            OSWii::WaitForGoodDVDState(0, true);
            if (t2 == 85) {
                v2 = 0;
            } else if (t2) {
                v2 = 0;
            } else {
                v2 = tmp1;
            }
        } else {
            v2 = 0;
        }
    }
    if (v2) {
        ((VObj_0_6_663C *)v2)->f6();
    }
}

// 0x801C0A70, size 0x108, line 2523
void zSoundModule::SoundCategoryPauseUnpauseAllExcept(const char *soundCategory, bool pause) {
    int i;
    if (!System::gSysForceExit) {
        i = 0;
        int v2;
        int tmp1;
        for (; i < 7; i++) {
            char *t1 = soundMod.categoryFadeUpTimes[i].categoryName;
            if (stricmp(soundCategory, t1) && i) {
                char *t2 = soundMod.categoryFadeUpTimes[i].categoryName;
                if (System::gSysForceExit) {
                    v2 = 0;
                } else {
                    FMOD::EventSystem *t3 = fmodEventSys;
                    if (t3) {
                        int t4 = ((VObj_0_13_50E9 *)t3)->f13(t2, &tmp1);
                        OSWii::WaitForGoodDVDState(0, true);
                        if (t4 == 85) {
                            v2 = 0;
                        } else if (t4) {
                            v2 = 0;
                        } else {
                            v2 = tmp1;
                        }
                    } else {
                        v2 = 0;
                    }
                }
                if (v2) {
                    ((VObj_0_11_E8EA *)v2)->f11(pause);
                }
            }
        }
    }
}

// 0x801C0B80, size 0xC4, line 2699
void zSoundModule::PauseMaster() {
    char *t1 = (char *)"master";
    int v2;
    if (System::gSysForceExit) {
        v2 = 0;
    } else if (fmodEventSys) {
        int tmp1;
        v2 = ((VObj_0_13_50E9 *)fmodEventSys)->f13(t1, &tmp1);
        OSWii::WaitForGoodDVDState(0, true);
        v2 = v2 == 85 ? 0 : v2 ? 0 : tmp1;
    } else {
        v2 = 0;
    }
    if (v2) {
        ((VObj_0_11_E8EA *)v2)->f11(1);
    }
}

// 0x801C0C50, size 0xC4, line 2705
void zSoundModule::UnPauseMaster() {
    char *t1 = (char *)"master";
    int v2;
    if (System::gSysForceExit) {
        v2 = 0;
    } else if (fmodEventSys) {
        int tmp1;
        v2 = ((VObj_0_13_50E9 *)fmodEventSys)->f13(t1, &tmp1);
        OSWii::WaitForGoodDVDState(0, true);
        v2 = v2 == 85 ? 0 : v2 ? 0 : tmp1;
    } else {
        v2 = 0;
    }
    if (v2) {
        ((VObj_0_11_E8EA *)v2)->f11(0);
    }
}
