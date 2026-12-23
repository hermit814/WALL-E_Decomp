// 0x801C0D20, size 0x1B8, line 30
// TODO: void * @unnamed@WAD03_cpp@::LoadSoundBank(unsigned long long, void *)
//   locals: char *soundBankName; int len; char sceneAbr[5]; char mediaPath[256]; char fileName[256]; char newName[256]; ch
//           ar *language; char *fileExt; FMOD::EventProject *eProject

#ifdef NON_MATCHING
// 0x801C0EE0, size 0x378, line 132. Compiles, but does not match the original code.
namespace {
void ReleaseSoundBankByIndex(int a0) {
    FMOD::EventGroup *tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    char buff[256];
    int len;
    if (!System::gSysForceExit) {
        char *v6 = soundBanks[a0].name;
        char *t1 = strstr(v6, ".fdp");
        len = (int)t1 - (int)v6;
        memcpy(buff, v6, len);
        buff[len] = 0;
        char *t2 = soundBanks[a0].name;
        if (System::gSoundReadyToExit) {
            sQueue.first = 0;
            sQueue.size = 0;
        } else {
            int v7;
            int v8;
            for (v7 = 0; v7 < sQueue.size; v7 = v8 + 1) {
                if (sQueue.size > 0) {
                    v6 = (char *)*(int *)((char *)&sQueue + ((sQueue.first + v7) % 1024) * 4 + 0x8);
                }
                int t3 = *(int *)v6;
                int t4 = strcmp((const char *)t3, t2);
                if (!t4) {
                    if (*(int *)((char *)v6 + 0x14)) {
                        if (*(int *)((char *)v6 + 0x14)) {
                            if (!System::gSysForceExit && *(int *)((char *)v6 + 0x14)) {
                                ((FMOD::Event *)*(int *)((char *)v6 + 0x14))->stop(false);
                            }
                            int t5 = *(int *)((char *)v6 + 0x14);
                            int t6 = ((FMOD::Event *)t5)->getParentGroup(&tmp5);
                            if (!t6) {
                                ((VObj_0_2_C6DC *)tmp5)->f2(*(int *)((char *)v6 + 0x14), 1);
                                *(int *)((char *)v6 + 0x14) = 0;
                            }
                        }
                        *(int *)((char *)v6 + 0x14) = 0;
                    }
                    int t7 = sQueue.size;
                    if (t7 < 2) {
                        if (t7 == 1) {
                            v6 = (char *)*(int *)((char *)&sQueue + sQueue.first * 4 + 0x8);
                            sQueue.size--;
                            sQueue.first = (sQueue.first + 1) % 1024;
                            if (!sQueue.size) {
                                sQueue.first = 0;
                            }
                        }
                    } else {
                        int t8 = *(int *)((char *)&sQueue + ((sQueue.first + v7) % 1024) * 4 + 0x8);
                        *(int *)((char *)&sQueue + ((sQueue.first + v7) % 1024) * 4 + 0x8) = *(int *)((char *)&sQueue + ((sQueue.first + t7 - 1) % 1024) * 4 + 0x8);
                        *(int *)((char *)&sQueue + ((sQueue.first + t7 - 1) % 1024) * 4 + 0x8) = t8;
                        int t9 = sQueue.size;
                        if (t9 > 0) {
                            v6 = (char *)*(int *)((char *)&sQueue + ((sQueue.first + t9 - 1) % 1024) * 4 + 0x8);
                            sQueue.size--;
                            if (!sQueue.size) {
                                sQueue.first = 0;
                            }
                        }
                    }
                    v8 = v7 - 1;
                } else {
                    v8 = v7;
                }
            }
        }
        soundBanks[a0].aid = soundBanks[soundBanksCount - 1].aid;
        soundBanks[soundBanksCount - 1].aid = 0x0ULL;
        soundBanks[a0].name = soundBanks[soundBanksCount - 1].name;
        soundBanks[soundBanksCount - 1].name = 0;
        soundBanksCount--;
        if (!System::gSysForceExit) {
            tmp4 = 0;
            FMOD::EventSystem *t10 = fmodEventSys;
            tmp2 = -1;
            int t11 = ((VObj_0_10_50E9 *)t10)->f10(buff, &tmp4);
            if (tmp4 && !t11) {
                ((VObj_0_1_646F *)tmp4)->f1(&tmp2, &tmp3);
            }
        }
        if (!System::gSysForceExit) {
            tmp1 = 0;
            FMOD::EventSystem *t12 = fmodEventSys;
            int t13 = ((VObj_0_10_50E9 *)t12)->f10(buff, &tmp1);
            if (tmp1 && !t13) {
                ((VObj_0_0_663C *)tmp1)->f0();
            }
        }
    }
}
}
#endif

// 0x801D92E0, size 0x50, line 265
void World::xOGEntitySoundBankWrap::Destroy() {
    this->~xOGEntitySoundBankWrap();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801D9220, size 0xB4, line 270
// TODO: void World::xOGEntitySoundBankWrap::Deactivate()
