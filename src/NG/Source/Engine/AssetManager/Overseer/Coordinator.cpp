// 0x802356D8, size 0x10, line 97
int Overseer::GetCoordinator() {
    return (int)Overseer::coordinatorMod.coordinator;
}

// 0x802356E8, size 0x44, line 114
// TODO: RelativePriority * Overseer::CoordinatorModule::GetPriority(int &) const

// 0x8023572C, size 0x1C0, line 126
// TODO: void Overseer::CoordinatorModule::Startup(int)

// 0x802358EC, size 0xA4, line 146
// TODO: void Overseer::CoordinatorModule::Shutdown(int)

// 0x80235990, size 0x274, line 169
// TODO: void Overseer::CoordinatorModule::FirstUpdate(int)

// 0x80235C04, size 0x1C, line 181
void Overseer::CoordinatorModule::Update(int a0) {
    if (a0) {
        return;
    }
    Overseer::coordinatorMod.coordinator->Update();
}

// 0x80235C20, size 0x94, line 264
// TODO: void Overseer::Coordinator::Update()
//   locals: bool complete

// 0x80235CB4, size 0xE4, line 311
Overseer::LoadSet *Overseer::Coordinator::GetNewLoadSet() {
    ((Util::PoolListBase *)this)->PushBack();
    int t1 = *(int *)((char *)this + 0x4) + 8;
    if (t1) {
        *(int *)t1 = (int)__vt__Q28Overseer15DomLoadProgress;
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0xe) = 0;
        *(unsigned char *)((char *)t1 + 0x20e) = 0;
        *(unsigned char *)((char *)t1 + 0x212) = 0;
        *(int *)((char *)t1 + 0x218) = 0;
        *(unsigned char *)((char *)t1 + 0x8e) = 0;
        *(unsigned char *)((char *)t1 + 0x20f) = 0;
        *(unsigned char *)((char *)t1 + 0x213) = 0;
        *(int *)((char *)t1 + 0x21c) = 0;
        *(unsigned char *)((char *)t1 + 0x10e) = 0;
        *(unsigned char *)((char *)t1 + 0x210) = 0;
        *(unsigned char *)((char *)t1 + 0x214) = 0;
        *(int *)((char *)t1 + 0x220) = 0;
        *(unsigned char *)((char *)t1 + 0x18e) = 0;
        *(unsigned char *)((char *)t1 + 0x211) = 0;
        *(unsigned char *)((char *)t1 + 0x215) = 0;
        *(int *)((char *)t1 + 0x224) = 0;
        *(int *)((char *)t1 + 0x4) = t1;
    }
    int t2 = *(int *)((char *)this + 0x4) + 8;
    *(int *)((char *)t2 + 0x8) = 0;
    *(unsigned char *)((char *)t2 + 0xe) = 0;
    *(unsigned char *)((char *)t2 + 0x20e) = 0;
    *(unsigned char *)((char *)t2 + 0x212) = 0;
    *(int *)((char *)t2 + 0x218) = 0;
    *(unsigned char *)((char *)t2 + 0x8e) = 0;
    *(unsigned char *)((char *)t2 + 0x20f) = 0;
    *(unsigned char *)((char *)t2 + 0x213) = 0;
    *(int *)((char *)t2 + 0x21c) = 0;
    *(unsigned char *)((char *)t2 + 0x10e) = 0;
    *(unsigned char *)((char *)t2 + 0x210) = 0;
    *(unsigned char *)((char *)t2 + 0x214) = 0;
    *(int *)((char *)t2 + 0x220) = 0;
    *(unsigned char *)((char *)t2 + 0x18e) = 0;
    *(unsigned char *)((char *)t2 + 0x211) = 0;
    *(unsigned char *)((char *)t2 + 0x215) = 0;
    *(int *)((char *)t2 + 0x224) = 0;
    *(int *)((char *)t2 + 0x4) = t2;
    return (Overseer::LoadSet *)t2;
}

#ifdef NON_MATCHING
// 0x80235D98, size 0x8C, line 377. Compiles, but does not match the original code.
void Overseer::LoadSet::AddDomain(const char *a0, unsigned short a1) {
    this->langID = a1;
    Overseer::LoadSet *v1 = this;
    const char *v2 = a0;
    Overseer::LoadSet *v3 = this;
    for (int i = 0; i < 4; i++) {
        if (!v3->domainPath[0][0]) {
            strcpy((char *)(((char *)v1 + i * 128) + 14), v2);
            this->domainLoaded[i] = false;
            this->domainReady[i] = false;
            this->domainRef[i] = 0;
            v1 = (Overseer::LoadSet *)((char *)this + i * 4);
            v2 = (const char *)((char *)this + i);
            v3 = 0;
            break;
        }
        v3 = (Overseer::LoadSet *)((char *)v3 + 0x80);
    }
}
#endif

// 0x80235E24, size 0xC, line 396
void Overseer::LoadSet::StartLoad() {
    this->status = (enLSetStat)2;
}

// 0x80235E30, size 0x178, line 402
// TODO: void Overseer::LoadSet::Unload()
//   locals: int i

// 0x80235FA8, size 0x334, line 419
// TODO: void Overseer::LoadSet::Update()
//   locals: bool done; int i

// 0x802362DC, size 0x10, line 492
Domains::Domain *Overseer::LoadSet::GetDomain(int a0) {
    return this->domainRef[a0];
}

// 0x802362EC, size 0x4, line 501
void Overseer::DomLoadProgress::ReportProgress(unsigned long long a0, Domains::Domain *a1) {
}

// 0x802362F0, size 0x1BC, line 507
// TODO: void Overseer::DomLoadProgress::AlsoLoadDomain(unsigned long long, const char *)
//   locals: int i; int comp

#ifdef NON_MATCHING
// 0x802364AC, size 0xC0, line 534. Compiles, but does not match the original code.
void Overseer::DomLoadProgress::DomainLoaded(unsigned long long a0, Domains::Domain *a1) {
    for (int i = 0; i < 4; i++) {
        if (this->loadSet->domainRef[i] == a1) {
            this->loadSet->domainLoaded[i] = true;
            break;
        }
    }
    if (this->loadSet->domainRef[0]) {
        if (!this->loadSet->domainLoaded[0]) {
            return;
        }
        if (this->loadSet->domainRef[1]) {
            if (!this->loadSet->domainLoaded[1]) {
                return;
            }
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainLoaded[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            }
        } else {
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainLoaded[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            }
        }
    } else {
        if (this->loadSet->domainRef[1]) {
            if (!this->loadSet->domainLoaded[1]) {
                return;
            }
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainLoaded[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            }
        } else {
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainLoaded[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainLoaded[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)4;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)4;
                    return;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8023656C, size 0xCC, line 561. Compiles, but does not match the original code.
void Overseer::DomLoadProgress::DomainReady(unsigned long long a0, Domains::Domain *a1) {
    for (int i = 0; i < 4; i++) {
        if (this->loadSet->domainRef[i] == a1) {
            this->loadSet->domainReady[i] = true;
            break;
        }
    }
    if (this->loadSet->domainRef[0]) {
        if (!this->loadSet->domainReady[0]) {
            return;
        }
        if (this->loadSet->domainRef[1]) {
            if (!this->loadSet->domainReady[1]) {
                return;
            }
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainReady[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            }
        } else {
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainReady[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            }
        }
    } else {
        if (this->loadSet->domainRef[1]) {
            if (!this->loadSet->domainReady[1]) {
                return;
            }
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainReady[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            }
        } else {
            if (this->loadSet->domainRef[2]) {
                if (!this->loadSet->domainReady[2]) {
                    return;
                }
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            } else {
                if (this->loadSet->domainRef[3]) {
                    if (!this->loadSet->domainReady[3]) {
                        return;
                    }
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                } else {
                    this->loadSet->status = (enLSetStat)6;
                    Overseer::allowTestWorldToRun = true;
                    return;
                }
            }
        }
    }
}
#endif
