// 0x802356D8, size 0x10, line 97
int Overseer::GetCoordinator() {
    return (int)Overseer::coordinatorMod.coordinator;
}

char zz_bss_5bd;
char zz_bss_5be;
char zz_bss_5bf;
char zz_bss_5c0[176];
char zz_bss_670;

// 0x802356E8, size 0x44, line 114
RelativePriority *Overseer::CoordinatorModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, Domains::domainModule, 1 }, { (PriorityOrder)0, Domains::domainModule, 2 } };
    a0 = 2;
    return priority;
}

// 0x8023572C, size 0x1C0, line 126
// TODO: void Overseer::CoordinatorModule::Startup(int)

#ifdef NON_MATCHING
// 0x802358EC, size 0xA4, line 146. Compiles, but does not match the original code.
void Overseer::CoordinatorModule::Shutdown(int a0) {
    if (!a0) {
        DeleteArray((Memory::GlobalHeapEnum)0, this->supervisor, 1);
        this->supervisor = 0;
        Overseer::Coordinator *t1 = this->coordinator;
        DeleteArray((Memory::GlobalHeapEnum)0, t1->loadSetList.poolHead, 1);
        ((Util::PoolListBase *)t1)->SetPool(0, 0);
        DeleteArray((Memory::GlobalHeapEnum)0, this->coordinator, 1);
        this->coordinator = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80235990, size 0x274, line 169. Compiles, but does not match the original code.
void Overseer::CoordinatorModule::FirstUpdate(int a0) {
    Overseer::Coordinator *t3;
    int v12;
    Domains::AllocEntry *v1;
    Domains::AllocEntry *v2;
    int v11;
    char *t1;
    int v3;
    char *v4;
    int v5;
    int v6;
    int t2;
    int v7;
    char *v8;
    int v9;
    int v10;
    unk::NodeHeader *t4;
    unk::NodeHeader *t5;
    if (!a0 && !(this->contextFlags & 2)) {
        t1 = System::config->loader.bootINIFile;
        for (v1 = Configs::configManager->iniFileList.head; v1->next; v1 = v1->next) {
            if (!strcmp(t1, (const char *)&v1->status)) {
                v2 = v1;
                goto lab8_1;
            }
        }
        v2 = 0;
        lab8_1:;
        int loc_8[2];
        loc_8[0] = (int)v2;
        if (v2) {
            for (v3 = 0, v4 = Configs::defaultSectionName; *v4; v3 = *v4 + v3 * 131, v4++) {
            }
            for (v5 = *(int *)((char *)loc_8[0] + 0x48); *(int *)v5; v5 = *(int *)v5) {
                if ((unsigned int)*(int *)((char *)v5 + 0x8) == (unsigned int)v3) {
                    v6 = v5;
                    goto lab18_3;
                }
            }
            v6 = 0;
            lab18_3:;
            loc_8[1] = v6;
        }
        if (loc_8[0]) {
            t2 = loc_8[1];
            for (v7 = 0, v8 = (char *)"FirstDomain"; *v8; v7 = *v8 + v7 * 131, v8++) {
            }
            for (v9 = *(int *)((char *)t2 + 0x10); *(int *)v9; v9 = *(int *)v9) {
                if ((unsigned int)*(int *)((char *)v9 + 0x8) == (unsigned int)v7) {
                    v10 = v9;
                    goto lab29_5;
                }
            }
            v10 = 0;
            lab29_5:;
            if (v10) {
                v11 = *(int *)((char *)v10 + 0x10);
            } else {
                v11 = 0;
            }
            if (v11) {
                t3 = this->coordinator;
                PushBack__Q24Util12PoolListBaseFv(t3);
                t4 = t3->loadSetList.tail.prev;
                if (((char *)t4 + 0x8)) {
                    ((unk::NodeType *)t4)->value = (Scaleform::ScaleformListener *)__vt__Q28Overseer15DomLoadProgress;
                    *(int *)((char *)t4 + 0x10) = 0;
                    *(unsigned char *)((char *)t4 + 0x16) = 0;
                    *(unsigned char *)((char *)t4 + 0x216) = 0;
                    *(unsigned char *)((char *)t4 + 0x21a) = 0;
                    *(int *)((char *)t4 + 0x220) = 0;
                    *(unsigned char *)((char *)t4 + 0x96) = 0;
                    *(unsigned char *)((char *)t4 + 0x217) = 0;
                    *(unsigned char *)((char *)t4 + 0x21b) = 0;
                    *(int *)((char *)t4 + 0x224) = 0;
                    *(unsigned char *)((char *)t4 + 0x116) = 0;
                    *(unsigned char *)((char *)t4 + 0x218) = 0;
                    *(unsigned char *)((char *)t4 + 0x21c) = 0;
                    *(int *)((char *)t4 + 0x228) = 0;
                    *(unsigned char *)((char *)t4 + 0x196) = 0;
                    *(unsigned char *)((char *)t4 + 0x219) = 0;
                    *(unsigned char *)((char *)t4 + 0x21d) = 0;
                    *(int *)((char *)t4 + 0x22c) = 0;
                    *(void **)((char *)t4 + 0xc) = (void *)((char *)t4 + 0x8);
                }
                t5 = t3->loadSetList.tail.prev;
                *(unsigned short *)((char *)t5 + 0x14) = t3->langID;
                for (v12 = 0; v12 < 4; v12++) {
                    if (!(signed char)*(unsigned char *)((char *)((char *)t5 + 0x8) + v12 * 128 + 0xe)) {
                        strcpy((char *)(((char *)((char *)t5 + 0x8) + v12 * 128) + 14), (const char *)v11);
                        *(unsigned char *)((char *)((char *)t5 + 0x8) + v12 + 0x20e) = 0;
                        *(unsigned char *)((char *)((char *)t5 + 0x8) + v12 + 0x212) = 0;
                        *(int *)((char *)((char *)t5 + 0x8) + v12 * 4 + 0x218) = 0;
                        break;
                    }
                }
                *(int *)((char *)t5 + 0x10) = 2;
            }
        }
    }
}
#endif

char zz_data_298[16] = { 1 };
namespace Overseer { System::Module *scadMgrModule = (System::Module *)&Overseer::scadMgrMod; }
char zz_data_2ac[20] = { 1 };
namespace Basic { System::Module *colorModule = (System::Module *)&bascolormod; }
char zz_data_2c4[1620] = { 1 };
namespace Basic { unsigned int *randomColorTable = randomColorArray; }
namespace Basic { int randomColorTableSize = 405; }
XFColor_s XFcolor[8] = { { 180, 128, 128 }, { 162, 44, 142 }, { 131, 156, 44 }, { 112, 72, 58 }, { 84, 184, 198 }, { 65, 100, 212 }, { 35, 212, 114 }, { 16, 128, 128 } };
unsigned char dkfontdata[672] = { 0, 0, 0, 0, 0, 0, 0, 4, 4, 4, 4, 4, 0, 4, 18, 18, 0, 0, 0, 0, 0, 0, 10, 31, 10, 31, 10, 0, 4, 14, 5, 14, 20, 14, 4, 0, 19, 9, 4, 18, 25, 0, 6, 13, 2, 25, 31, 0, 0, 0, 4, 4, 0, 0, 0, 0, 16, 8, 4, 4, 4, 8, 16, 2, 4, 8, 8, 8, 4, 2, 0, 10, 4, 31, 4, 10, 0, 0, 4, 4, 31, 4, 4, 0, 0, 0, 0, 0, 6, 6, 3, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 6, 6, 0, 0, 16, 8, 4, 2, 1, 0, 14, 17, 25, 21, 19, 17, 14, 4, 6, 4, 4, 4, 4, 14, 14, 17, 16, 8, 6, 1, 31, 14, 17, 16, 12, 16, 17, 14, 17, 17, 17, 31, 16, 16, 16, 31, 1, 15, 16, 16, 17, 14, 12, 2, 1, 15, 17, 17, 14, 31, 17, 8, 8, 4, 4, 2, 14, 17, 17, 14, 17, 17, 14, 14, 17, 17, 30, 16, 8, 6, 0, 0, 0, 6, 0, 6, 0, 0, 0, 0, 6, 0, 6, 2, 0, 8, 4, 2, 4, 8, 0, 0, 0, 0, 15, 0, 15, 0, 0, 1, 2, 4, 2, 1, 0, 14, 17, 16, 12, 4, 0, 4, 14, 17, 25, 21, 29, 1, 14, 14, 17, 17, 31, 17, 17, 17, 15, 17, 17, 15, 17, 17, 15, 14, 17, 1, 1, 1, 17, 14, 15, 17, 17, 17, 17, 17, 15, 31, 1, 1, 15, 1, 1, 31, 31, 1, 1, 15, 1, 1, 1, 14, 17, 1, 29, 17, 17, 14, 17, 17, 17, 31, 17, 17, 17, 14, 4, 4, 4, 4, 4, 14, 14, 4, 4, 4, 4, 4, 3, 17, 17, 9, 7, 9, 17, 17, 1, 1, 1, 1, 1, 1, 31, 27, 27, 21, 21, 17, 17, 17, 19, 19, 21, 21, 21, 25, 25, 14, 17, 17, 17, 17, 17, 14, 15, 17, 17, 15, 1, 1, 1, 14, 17, 17, 17, 17, 9, 22, 15, 17, 17, 7, 9, 17, 17, 14, 17, 1, 14, 16, 17, 14, 31, 4, 4, 4, 4, 4, 4, 17, 17, 17, 17, 17, 17, 14, 17, 17, 10, 10, 10, 4, 4, 17, 17, 17, 17, 21, 27, 27, 17, 17, 10, 4, 10, 17, 17, 17, 17, 10, 4, 4, 4, 4, 31, 16, 8, 4, 2, 1, 31, 15, 1, 1, 1, 1, 1, 15, 0, 1, 2, 4, 8, 16, 0, 15, 8, 8, 8, 8, 8, 15, 4, 10, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 4, 12, 8, 0, 0, 0, 0, 0, 0, 0, 14, 17, 25, 30, 0, 1, 1, 15, 17, 17, 14, 0, 0, 0, 30, 1, 1, 30, 0, 16, 16, 30, 17, 17, 14, 0, 0, 0, 14, 31, 1, 30, 0, 24, 4, 14, 4, 4, 4, 0, 0, 30, 17, 30, 16, 14, 0, 1, 1, 15, 17, 17, 17, 0, 0, 4, 0, 4, 4, 14, 0, 0, 4, 0, 4, 4, 3, 0, 1, 9, 5, 3, 5, 9, 0, 6, 4, 4, 4, 4, 14, 0, 0, 0, 15, 21, 21, 17, 0, 0, 0, 15, 17, 17, 17, 0, 0, 0, 14, 17, 17, 14, 0, 0, 14, 17, 15, 1, 1, 0, 0, 14, 17, 30, 8, 24, 0, 0, 0, 13, 19, 1, 1, 0, 0, 14, 1, 14, 16, 14, 0, 0, 4, 31, 4, 4, 24, 0, 0, 0, 17, 17, 17, 30, 0, 0, 0, 17, 17, 10, 4, 0, 0, 0, 17, 21, 21, 27, 0, 0, 0, 9, 6, 6, 9, 0, 0, 9, 9, 14, 8, 7, 0, 0, 0, 15, 4, 2, 15, 8, 4, 4, 2, 4, 4, 8, 4, 4, 4, 4, 4, 4, 4, 2, 4, 4, 8, 4, 4, 2, 0, 2, 21, 8, 0, 0, 0, 0, 2, 31, 7, 7, 3 };

// 0x80235C04, size 0x1C, line 181
void Overseer::CoordinatorModule::Update(int a0) {
    if (a0) {
        return;
    }
    Overseer::coordinatorMod.coordinator->Update();
}

#ifdef NON_MATCHING
// 0x80235C20, size 0x94, line 264. Compiles, but does not match the original code.
void Overseer::Coordinator::Update() {
int d__ __attribute__((aligned(16))); (void)d__;
    unk::NodeHeader *t1 = this->loadSetList.tail.next;
    bool complete = false;
    unk::NodeHeader *v1 = t1;
    while (v1 != &this->loadSetList.tail) {
        ((Overseer::LoadSet *)((char *)v1 + 0x8))->Update();
        bool v2;
        if (*(int *)((char *)v1 + 0x10) == 8) {
            v2 = true;
        } else {
            v2 = complete;
        }
        complete = v2;
        v1 = v1->next;
    }
    if (complete) {
        unk::NodeHeader *v3 = &this->loadSetList.tail;
        while (v3 != t1) {
            unk::NodeHeader *t2 = v3->prev;
            if (*(int *)((char *)t2 + 0x10) == 8) {
                ((Util::PoolListBase *)this)->Erase((Util::PoolListBase::NodeHeader *)t2);
            }
            v3 = t2;
        }
    }
}
#endif

// 0x80235CB4, size 0xE4, line 311
Overseer::LoadSet *Overseer::Coordinator::GetNewLoadSet() {
int d__ __attribute__((aligned(16))); (void)d__;
    PushBack__Q24Util12PoolListBaseFv(this);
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

// 0x80235D98, size 0x8C, line 377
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

// 0x80235E24, size 0xC, line 396
void Overseer::LoadSet::StartLoad() {
    this->status = (enLSetStat)2;
}

#ifdef NON_MATCHING
// 0x80235E30, size 0x178, line 402. Compiles, but does not match the original code.
void Overseer::LoadSet::Unload() {
    int tmp2;
    int tmp1;
    int i;
    unk::NodeHeader *v7;
    unk::NodeHeader *t4;
    Domains::Activity *t6;
    Domains::Activity *t7;
    int t5;
    char (*v3)[128];
    int *v4;
    int v5;
    signed char v6;
    Scaleform::ScaleformListener *v8;
    Domains::DomainMgr *t1;
    int t2;
    signed char t3;
    i = 0;
    for (; i < 4; i++) {
        if ((signed char)*(unsigned char *)&this->domainPath[i] != 0) {
            t1 = domainMod.domainMgr;
            t2 = (&_current_locale)[14];
            v3 = &this->domainPath[i];
            for (v4 = &tmp2; (signed char)*(unsigned char *)v3 != 0; v4 = (int *)((char *)v4 + 0x1)) {
                t3 = (signed char)*(unsigned char *)v3;
                v5 = 1;
                if ((unsigned int)t3 <= 255) {
                    v5 = 0;
                }
                v6 = v5 != 0 ? t3 : *(unsigned char *)((char *)*(int *)((char *)t2 + 0x10) + t3);
                *(unsigned char *)v4 = v6;
                v3 = (char (*)[128])((char *)v3 + 0x1);
            }
            *(unsigned char *)v4 = 0;
            t4 = t1->domainList.tail.next;
            for (v7 = t4; v7 != &t1->domainList.tail; v7 = v7->next) {
                strcpy((char *)&tmp1, (const char *)(*(int *)((unk::NodeType *)v7)->value + 4));
                if (strcmp((const char *)&tmp1, (const char *)&tmp2) == 0) {
                    v8 = ((unk::NodeType *)v7)->value;
                    goto lab16_3;
                }
            }
            v8 = 0;
            lab16_3:;
            t5 = *(int *)v8;
            ((Domains::DomainPriv *)t5)->AbortActivity(0);
            t6 = ((Domains::DomainPriv *)t5)->CreateActivity((Domains::enActType)8);
            ((Util::PoolListBase *)(t5 + 136))->PushBack();
            *(Domains::Activity **)((char *)*(int *)((char *)t5 + 0x8c) + 0x8) = t6;
            t7 = ((Domains::DomainPriv *)t5)->CreateActivity((Domains::enActType)0);
            ((Domains::ActLoadParcel *)t7)->stage = (enStage__v4)2;
            ((Util::PoolListBase *)(t5 + 136))->PushBack();
            *(Domains::Activity **)((char *)*(int *)((char *)t5 + 0x8c) + 0x8) = t7;
            *(int *)((char *)*(int *)t5 + 0x4) = 7;
        }
    }
    this->status = (enLSetStat)8;
}
#endif

#ifdef NON_MATCHING
// 0x80235FA8, size 0x334, line 419. Compiles, but does not match the original code.
void Overseer::LoadSet::Update() {
    unsigned short t1;
    char (*v19)[128];
    Domains::DomainMgr *t2;
    Overseer::LoadSet *v18;
    Overseer::LoadSet *v9;
    char (*v8)[128];
    Overseer::LoadSet *v7;
    bool done;
    int i;
    int i_2;
    unk::NodeHeader *v14;
    unk::NodeHeader *t3;
    unk::NodeHeader *v24;
    unk::NodeHeader *t6;
    Domains::Activity *t8;
    Domains::Activity *t9;
    Scaleform::ScaleformListener *v15;
    Scaleform::ScaleformListener *v17;
    Scaleform::ScaleformListener *v16;
    Domains::Domain *t4;
    int t7;
    int v6;
    unk::NodeHeader *v5;
    char (*v10)[128];
    char *v11;
    int v12;
    signed char v13;
    char (*v20)[128];
    int *v21;
    int v22;
    signed char v23;
    Scaleform::ScaleformListener *v25;
    Domains::DomainMgr *t5;
    switch (this->status) {
    case (enLSetStat)2: {
        done = true;
        for (v5 = domainMod.domainMgr->domainList.tail.next; v5 != &domainMod.domainMgr->domainList.tail; v5 = v5->next) {
            if (*(int *)((char *)((unk::NodeType *)v5)->value + 0x4) == 7) {
                v6 = 1;
                goto lab9_1;
            }
        }
        v6 = 0;
        lab9_1:;
        if (v6 != 0) {
            done = false;
        } else {
            i = 0;
            v7 = this;
            v8 = this->domainPath;
            int tmp2;
            char tmp4;
            for (v9 = this; i < 4; v9 = (Overseer::LoadSet *)((char *)v9 + 0x80)) {
                if (v9->domainPath[0][0] != 0) {
                    t1 = this->langID;
                    t2 = domainMod.domainMgr;
                    v10 = v8;
                    for (v11 = &tmp4; (signed char)*(unsigned char *)v10 != 0; v11++) {
                        v12 = (unsigned int)(signed char)*(unsigned char *)v10 <= 255 ? 0 : 1;
                        v13 = v12 != 0 ? (signed char)*(unsigned char *)v10 : *(unsigned char *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x10) + (signed char)*(unsigned char *)v10);
                        *v11 = v13;
                        v10 = (char (*)[128])((char *)v10 + 0x1);
                    }
                    *v11 = 0;
                    t3 = t2->domainList.tail.next;
                    for (v14 = t3; v14 != &t2->domainList.tail; v14 = v14->next) {
                        strcpy((char *)&tmp2, (const char *)(*(int *)((unk::NodeType *)v14)->value + 4));
                        if (strcmp((const char *)&tmp2, &tmp4) == 0) {
                            v15 = ((unk::NodeType *)v14)->value;
                            goto lab27_4;
                        }
                    }
                    v15 = 0;
                    lab27_4:;
                    if (v15 != 0) {
                        v16 = *(int *)((char *)v15 + 0x4) <= 6 ? v15 : 0;
                        v17 = v16;
                    } else {
                        t4 = t2->CreateDomain(&tmp4);
                        t4->progressMon = (Domains::ProgressCB *)this;
                        t4->domainPriv->StartLoad(t1);
                        v17 = (Scaleform::ScaleformListener *)t4;
                    }
                    if (v17 != 0) {
                        v7->domainRef[0] = (Domains::Domain *)v17;
                    } else {
                        done = false;
                    }
                }
                i++;
                v7 = (Overseer::LoadSet *)&v7->domProgress.loadSet;
                v8++;
            }
        }
        if (done) {
            this->status = (enLSetStat)3;
        }
        break;
    }
    case (enLSetStat)4: {
        i_2 = 0;
        v18 = this;
        int tmp1;
        int tmp3;
        for (v19 = this->domainPath; i_2 < 4; v19++) {
            if (v18->domainPath[0][0] != 0) {
                t5 = domainMod.domainMgr;
                v20 = v19;
                for (v21 = &tmp3; (signed char)*(unsigned char *)v20 != 0; v21 = (int *)((char *)v21 + 0x1)) {
                    v22 = (unsigned int)(signed char)*(unsigned char *)v20 <= 255 ? 0 : 1;
                    v23 = v22 != 0 ? (signed char)*(unsigned char *)v20 : *(unsigned char *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x10) + (signed char)*(unsigned char *)v20);
                    *(unsigned char *)v21 = v23;
                    v20 = (char (*)[128])((char *)v20 + 0x1);
                }
                *(unsigned char *)v21 = 0;
                t6 = t5->domainList.tail.next;
                for (v24 = t6; v24 != &t5->domainList.tail; v24 = v24->next) {
                    strcpy((char *)&tmp1, (const char *)(*(int *)((unk::NodeType *)v24)->value + 4));
                    if (strcmp((const char *)&tmp1, (const char *)&tmp3) == 0) {
                        v25 = ((unk::NodeType *)v24)->value;
                        goto lab54_7;
                    }
                }
                v25 = 0;
                lab54_7:;
                *(Overseer::LoadSet **)((char *)v25 + 0x8) = this;
                t7 = *(int *)v25;
                t8 = ((Domains::DomainPriv *)t7)->CreateActivity((Domains::enActType)7);
                ((Util::PoolListBase *)(t7 + 136))->PushBack();
                *(Domains::Activity **)((char *)*(int *)((char *)t7 + 0x8c) + 0x8) = t8;
                t9 = ((Domains::DomainPriv *)t7)->CreateActivity((Domains::enActType)0);
                ((Domains::ActLoadParcel *)t9)->stage = (enStage__v4)1;
                ((Util::PoolListBase *)(t7 + 136))->PushBack();
                *(Domains::Activity **)((char *)*(int *)((char *)t7 + 0x8c) + 0x8) = t9;
                *(int *)((char *)*(int *)t7 + 0x4) = 5;
            }
            i_2++;
            v18 = (Overseer::LoadSet *)((char *)v18 + 0x80);
        }
        this->status = (enLSetStat)5;
        break;
    }
    }
}
#endif

// 0x802362DC, size 0x10, line 492
Domains::Domain *Overseer::LoadSet::GetDomain(int a0) {
    return this->domainRef[a0];
}

// 0x802362EC, size 0x4, line 501
void Overseer::DomLoadProgress::ReportProgress(unsigned long long a0, Domains::Domain *a1) {
}

#ifdef NON_MATCHING
// 0x802362F0, size 0x1BC, line 507. Compiles, but does not match the original code.
void Overseer::DomLoadProgress::AlsoLoadDomain(unsigned long long a0, const char *domainPath) {
    Domains::DomainMgr *t3;
    Overseer::LoadSet *t2;
    int i_2;
    int i;
    void *v7;
    Domains::Domain *t7;
    unsigned short t4;
    int comp;
    char (*v3)[128];
    char *v4;
    int v5;
    signed char v6;
    Overseer::LoadSet *t1;
    int t5;
    signed char t6;
    i = 0;
    for (; i < 4; i++) {
        comp = (int)this->loadSet;
        if (strcmp((const char *)(comp + i * 128 + 14), domainPath) == 0) {
            return;
        }
    }
    i_2 = 0;
    int tmp1;
    char tmp2;
    for (; i_2 < 4; i_2++) {
        t1 = this->loadSet;
        if ((signed char)*(unsigned char *)&t1->domainPath[i_2] == 0) {
            strcpy((char *)&t1->domainPath[i_2], domainPath);
            t2 = this->loadSet;
            t3 = domainMod.domainMgr;
            t4 = t2->langID;
            t5 = (&_current_locale)[14];
            v3 = &t2->domainPath[i_2];
            for (v4 = &tmp2; (signed char)*(unsigned char *)v3 != 0; v4++) {
                t6 = (signed char)*(unsigned char *)v3;
                v5 = 1;
                if ((unsigned int)t6 <= 255) {
                    v5 = 0;
                }
                v6 = v5 != 0 ? t6 : *(unsigned char *)((char *)*(int *)((char *)t5 + 0x10) + t6);
                *v4 = v6;
                v3 = (char (*)[128])((char *)v3 + 0x1);
            }
            *v4 = 0;
            for (domainPath = (const char *)t3->domainList.tail.next; domainPath != (const char *)&t3->domainList.tail; domainPath = (const char *)*(int *)((char *)domainPath + 0x4)) {
                strcpy((char *)&tmp1, (const char *)(*(int *)*(int *)((char *)domainPath + 0x8) + 4));
                if (strcmp((const char *)&tmp1, &tmp2) == 0) {
                    v7 = (void *)(*(int *)((char *)domainPath + 0x8));
                    goto lab19_4;
                }
            }
            v7 = 0;
            lab19_4:;
            if (v7 != 0) {
                v7 = (void *)(*(int *)((char *)(int)v7 + 0x4) <= 6 ? (int)v7 : 0);
            } else {
                t7 = t3->CreateDomain(&tmp2);
                t7->progressMon = (Domains::ProgressCB *)t2;
                v7 = (void *)t7;
                t7->domainPriv->StartLoad(t4);
            }
            this->loadSet->domainRef[i_2] = (Domains::Domain *)(int)v7;
            break;
        }
    }
}
#endif

// 0x802364AC, size 0xC0, line 534
static inline void DomainLoaded_inl1(Overseer::DomLoadProgress *t1) {
    Overseer::LoadSet *t2 = (Overseer::LoadSet *const)((const Overseer::DomLoadProgress *)t1)->loadSet;
    if (t2->domainRef[3]) {
        if (!t2->domainLoaded[3]) {
            return;
        }
    }
    ((Overseer::LoadSet *const)t1->loadSet)->status = (enLSetStat)4;
}
static inline void DomainLoaded_inl2(Overseer::LoadSet *t3, Overseer::DomLoadProgress *const &t4) {
    if (t3->domainRef[0]) {
        if (!((const Overseer::DomLoadProgress *)t4)->loadSet->domainLoaded[0]) {
            return;
        }
    }
    if (((const Overseer::LoadSet *)((const Overseer::DomLoadProgress *)t4)->loadSet)->domainRef[1] && !((const Overseer::DomLoadProgress *)t4)->loadSet->domainLoaded[1]) {
        return;
    }
    if (((const Overseer::LoadSet *)t4->loadSet)->domainRef[2] && !t4->loadSet->domainLoaded[2]) {
        return;
    } else {
        DomainLoaded_inl1(t4);
    }
}
void Overseer::DomLoadProgress::DomainLoaded(unsigned long long a0, Domains::Domain *a1) {
    unsigned int t5 = 0;
    for (; t5 >= 4 == 0; t5++) {
        if (((const Overseer::LoadSet *)this->loadSet)->domainRef[t5] != a1) {
            continue;
        }
        this->loadSet->domainLoaded[t5] = true;
        break;
    }
    DomainLoaded_inl2(((const Overseer::DomLoadProgress *)this)->loadSet, this);
}

// 0x8023656C, size 0xCC, line 561
static inline void DomainReady_inl1(Overseer::DomLoadProgress *const t1) {
    t1->loadSet->status = (enLSetStat)6;
    Overseer::allowTestWorldToRun = true;
}
static inline Domains::Domain *DomainReady_inl2(Overseer::DomLoadProgress *t2) {
    return t2->loadSet->domainRef[1];
}
void Overseer::DomLoadProgress::DomainReady(unsigned long long a0, Domains::Domain *a1) {
    int i = 0;
    for (; i <= 3; i++) {
        if (this->loadSet->domainRef[i] != a1) {
            continue;
        }
        this->loadSet->domainReady[i] = true;
        break;
    }
    Overseer::DomLoadProgress *const  t3 = this;
    if (((const Overseer::DomLoadProgress *)t3)->loadSet->domainRef[0]) {
        if (!((const Overseer::DomLoadProgress *)t3)->loadSet->domainReady[0]) {
            return;
        }
    }
    if (DomainReady_inl2(t3)) {
        if (!t3->loadSet->domainReady[1]) {
            return;
        }
    }
    if (t3->loadSet->domainRef[2]) {
        if (!t3->loadSet->domainReady[2]) {
            return;
        }
    }
    if (this->loadSet->domainRef[3]) {
        if (!this->loadSet->domainReady[3]) {
            return;
        }
    }
    DomainReady_inl1(this);
}
