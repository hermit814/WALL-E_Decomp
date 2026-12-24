// 0x800E8B00, size 0x10, line 13
void World::_OGLocatorEntity::Deactivate() {
    this->Destroy();
}

// 0x800E8B10, size 0x50, line 13
void World::_OGLocatorEntity::Destroy() {
    this->~_OGLocatorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E8BC0, size 0x8, line 13
void World::_OGLocatorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E8BD0, size 0x4C, line 13
World::EntityStub *World::_OGLocatorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E8C20, size 0x18, line 13
void World::_OGLocatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E8C40, size 0x64, line 13
World::Entity *World::_OGLocatorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGLocatorEntity;
        *(int *)t1 = 0x49d70000;
    }
    return (World::Entity *)t1;
}

// 0x800E8CF0, size 0x80, line 16
void zLocators_Update(float dt) {
    int tidx = GetAssetTypeIndex(0x49d70000);
    zLocator *current = (zLocator *)globals.sceneCur->baseList[tidx];
    zLocator *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        current->Update(dt);
        current = (zLocator *)((char *)current + 0x98);
    }
}

// 0x800E8D70, size 0x4, line 30
void LocatorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x800E8D80, size 0x60, line 45
void zLocator::Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__8zLocator;
        *(void **)((char *)a0 + 0x28) = a1;
        *(int *)((char *)a0 + 0x34) = 0;
        *(int *)((char *)a0 + 0x90) = 0;
        *(unsigned char *)((char *)a0 + 0x95) = 0;
        xBaseInit((xBase *)a0, (const xBaseAsset *)a1);
        *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)a0 + 0x18) = LocatorEventWrapper;
    }
}

#ifdef NON_MATCHING
// 0x800E8DE0, size 0x240, line 60. Compiles, but does not match the original code.
void zLocator::GetBoneMat(World::ModelInstanceArticle *a0, unsigned long a1) {
    xMat4x3 root_mat;
    root_mat.right.x = a0->model.rootTransform.v[0].data.x;
    root_mat.right.y = a0->model.rootTransform.v[1].data.x;
    root_mat.right.z = a0->model.rootTransform.v[2].data.x;
    root_mat.up.x = a0->model.rootTransform.v[0].data.y;
    root_mat.up.y = a0->model.rootTransform.v[1].data.y;
    root_mat.up.z = a0->model.rootTransform.v[2].data.y;
    root_mat.at.x = a0->model.rootTransform.v[0].data.z;
    root_mat.at.y = a0->model.rootTransform.v[1].data.z;
    root_mat.at.z = a0->model.rootTransform.v[2].data.z;
    root_mat.pos.x = a0->model.rootTransform.v[0].data.w;
    root_mat.pos.y = a0->model.rootTransform.v[1].data.w;
    root_mat.pos.z = a0->model.rootTransform.v[2].data.w;
    Math::Matrix43 *t1 = a0->model.joints->data;
    Graphics::Skeleton::SkinCluster *t2 = a0->protoEnt->skelBlob->skel.skins;
    if (t2 && t2->jointCount < a1) {
        *(int *)((char *)this + 0x3c) = *(int *)((char *)a0 + 0x2c);
        *(int *)((char *)this + 0x38) = *(int *)((char *)a0 + 0x28);
        *(int *)((char *)this + 0x40) = *(int *)((char *)a0 + 0x30);
        this->mat.flags = *(int *)((char *)a0 + 0x34);
        *(int *)((char *)this + 0x4c) = *(int *)((char *)a0 + 0x3c);
        *(int *)((char *)this + 0x48) = *(int *)((char *)a0 + 0x38);
        *(int *)((char *)this + 0x50) = *(int *)((char *)a0 + 0x40);
        this->mat.pad1 = *(int *)((char *)a0 + 0x44);
        *(int *)((char *)this + 0x5c) = *(int *)((char *)a0 + 0x4c);
        *(int *)((char *)this + 0x58) = *(int *)((char *)a0 + 0x48);
        *(int *)((char *)this + 0x60) = *(int *)((char *)a0 + 0x50);
        this->mat.pad2 = *(int *)((char *)a0 + 0x54);
        *(int *)((char *)this + 0x6c) = (int)a0->model.geoms;
        *(int *)((char *)this + 0x68) = (int)a0->model.modelProto;
        *(int *)((char *)this + 0x70) = (int)a0->model.renderables;
        this->mat.pad3 = (unsigned int)a0->model.childTransforms;
        return;
    }
    Math::Matrix43 m;
    *(int *)((char *)&m + 0x4) = *(int *)((char *)&t2->invBindMat[a1] + 0x4);
    *((int *)&m) = *(int *)&t2->invBindMat[a1];
    *(int *)((char *)&m + 0xc) = *(int *)((char *)&t2->invBindMat[a1] + 0xc);
    *(int *)((char *)&m + 0x8) = *(int *)((char *)&t2->invBindMat[a1] + 0x8);
    m.v[1] = t2->invBindMat[a1].v[1];
    m.v[2] = t2->invBindMat[a1].v[2];
    Math::Invert(m, m, (Math::HintInvertibleEnum)0);
    PSMTXConcat(&t1[a1], &m, &m);
    this->mat.right.x = m.v[0].data.x;
    this->mat.right.y = m.v[1].data.x;
    this->mat.right.z = m.v[2].data.x;
    this->mat.up.x = m.v[0].data.y;
    this->mat.up.y = m.v[1].data.y;
    this->mat.up.z = m.v[2].data.y;
    this->mat.at.x = m.v[0].data.z;
    this->mat.at.y = m.v[1].data.z;
    this->mat.at.z = m.v[2].data.z;
    this->mat.pos.x = m.v[0].data.w;
    this->mat.pos.y = m.v[1].data.w;
    this->mat.pos.z = m.v[2].data.w;
    xMat3x3Mul(&this->mat, &this->mat, &root_mat);
}
#endif

#ifdef NON_MATCHING
// 0x800E9020, size 0x694, line 88. Compiles, but does not match the original code.
void zLocator::Update(float a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    int v6;
    int v3;
    int v4;
    int t26;
    int t29;
    int t19;
    int t22;
    int t25;
    int v5;
    int t18;
    int v2;
    int t1;
    unsigned char t2;
    int t3;
    float t4;
    float t6;
    float t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    float t14;
    float t15;
    float t16;
    float t17;
    int v1;
    xBase *t20;
    int t21;
    xBase *t23;
    int t24;
    xBase *t27;
    int t28;
    xBase *t30;
    int t31;
    if (*(unsigned char *)((char *)this + 0x95)) {
        t1 = *(int *)((char *)this + 0x90);
        *(float *)((char *)this + 0x24) = *(float *)((char *)this + 0x24) + a0;
        if (t1 && *(int *)((char *)this + 0x2c)) {
            t2 = *(unsigned char *)((char *)this + 0x94);
            this->oldPos = this->mat.pos;
            if (t2) {
                this->GetBoneMat((World::ModelInstanceArticle *)*(int *)((char *)this + 0x34), *(int *)((char *)*(int *)((char *)this + 0x28) + 0x24));
            } else {
                *(float *)((char *)this + 0x38) = *(float *)t1;
                *(float *)((char *)this + 0x3c) = *(float *)((char *)t1 + 0x10);
                *(float *)((char *)this + 0x40) = *(float *)((char *)t1 + 0x20);
                *(float *)((char *)this + 0x48) = *(float *)((char *)t1 + 0x4);
                *(float *)((char *)this + 0x4c) = *(float *)((char *)t1 + 0x14);
                *(float *)((char *)this + 0x50) = *(float *)((char *)t1 + 0x24);
                *(float *)((char *)this + 0x58) = *(float *)((char *)t1 + 0x8);
                *(float *)((char *)this + 0x5c) = *(float *)((char *)t1 + 0x18);
                *(float *)((char *)this + 0x60) = *(float *)((char *)t1 + 0x28);
                *(float *)((char *)this + 0x68) = *(float *)((char *)t1 + 0xc);
                *(float *)((char *)this + 0x6c) = *(float *)((char *)t1 + 0x1c);
                *(float *)((char *)this + 0x70) = *(float *)((char *)t1 + 0x2c);
            }
            if ((*(float *)((char *)*(int *)((char *)this + 0x28) + 0x40) > 0.0f || *(float *)((char *)*(int *)((char *)this + 0x28) + 0x44) > 0.0f) || *(float *)((char *)*(int *)((char *)this + 0x28) + 0x48) > 0.0f) {
                xMat3x3Euler(&this->mat, (const xVec3 *)(*(int *)((char *)this + 0x28) + 64));
            }
            t3 = *(int *)((char *)this + 0x28);
            t4 = *(float *)((char *)this + 0x6c);
            t6 = *(float *)((char *)this + 0x68) + *(float *)((char *)t3 + 0x34);
            t8 = *(float *)((char *)this + 0x70);
            t9 = *(int *)((char *)this + 0x2c);
            *(float *)((char *)this + 0x68) = t6;
            *(float *)((char *)this + 0x6c) = t4 + *(float *)((char *)t3 + 0x38);
            *(float *)((char *)this + 0x70) = t8 + *(float *)((char *)t3 + 0x3c);
            *(float *)((char *)t9 + 0xf8) = t6;
            *(float *)((char *)t9 + 0xfc) = *(float *)((char *)this + 0x6c);
            *(float *)((char *)t9 + 0x100) = *(float *)((char *)this + 0x70);
            t10 = *(int *)((char *)this + 0x2c);
            t11 = *(int *)((char *)this + 0x3c);
            *(int *)((char *)t10 + 0xc8) = *(int *)((char *)this + 0x38);
            *(int *)((char *)t10 + 0xcc) = t11;
            *(int *)((char *)t10 + 0xd0) = *(int *)((char *)this + 0x40);
            *(int *)((char *)t10 + 0xd4) = *(int *)((char *)this + 0x44);
            t12 = *(int *)((char *)this + 0x4c);
            *(int *)((char *)t10 + 0xd8) = *(int *)((char *)this + 0x48);
            *(int *)((char *)t10 + 0xdc) = t12;
            *(int *)((char *)t10 + 0xe0) = *(int *)((char *)this + 0x50);
            *(int *)((char *)t10 + 0xe4) = *(int *)((char *)this + 0x54);
            t13 = *(int *)((char *)this + 0x5c);
            *(int *)((char *)t10 + 0xe8) = *(int *)((char *)this + 0x58);
            *(int *)((char *)t10 + 0xec) = t13;
            *(int *)((char *)t10 + 0xf0) = *(int *)((char *)this + 0x60);
            *(int *)((char *)t10 + 0xf4) = *(int *)((char *)this + 0x64);
            *(unsigned char *)((char *)t10 + 0x4b) = 1;
            t14 = *(float *)((char *)this + 0x70) - *(float *)((char *)this + 0x80);
            t15 = *(float *)((char *)this + 0x6c) - *(float *)((char *)this + 0x7c);
            *(float *)((char *)this + 0x84) = *(float *)((char *)this + 0x68) - *(float *)((char *)this + 0x78);
            *(float *)((char *)this + 0x88) = t15;
            *(float *)((char *)this + 0x8c) = t14;
        }
        if ((unsigned int)*(int *)((char *)*(int *)((char *)this + 0x28) + 0x4c) > *(int *)((char *)this + 0x20)) {
            t16 = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x28) + 0x50) + *(int *)((char *)this + 0x20) * 4) / 30.0f;
            t17 = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x28) + 0x58) + *(int *)((char *)this + 0x20) * 4) / 30.0f;
            if (t16 < *(float *)((char *)this + 0x24) && *(float *)((char *)this + 0x24) < t17) {
                if (!*(int *)((char *)this + 0x2c) || *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x38)) {
                    this->SetupVFX();
                    if (*(int *)((char *)this + 0x30)) {
                        t18 = *(int *)((char *)this + 0x2c);
                        if (*(int *)((char *)t18 + 0x2c) && !*(unsigned char *)((char *)t18 + 0x48)) {
                            ((zFXScriptSpawnPt *)t18)->Setup();
                        }
                        *(float *)((char *)t18 + 0x10c) = 0.0f;
                        *(int *)((char *)t18 + 0x4c) = 0;
                        *(float *)((char *)t18 + 0x3c) = 0.0f;
                        v1 = 0;
                        while (v1 < *(int *)((char *)t18 + 0x44)) {
                            *(int *)((char *)*(int *)((char *)t18 + 0x40) + v1 * 4) = 0;
                            v1++;
                        }
                        *(int *)((char *)t18 + 0x38) = 0;
                        *(float *)((char *)t18 + 0x3c) = 0.0f;
                        *(unsigned char *)((char *)t18 + 0x49) = 1;
                    }
                }
            } else {
                if (t16 < t17 && *(int *)((char *)this + 0x2c) && !*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x38)) {
                    *(int *)((char *)this + 0x20) = *(int *)((char *)this + 0x20) + 1;
                    v2 = 0;
                    while (v2 < *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x44)) {
                        if (*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x40) + v2 * 4) == 1) {
                            ((zFXScriptSpawnPt *)*(int *)((char *)this + 0x2c))->StopFX(v2);
                        }
                        v2++;
                    }
                    *(unsigned char *)((char *)*(int *)((char *)this + 0x2c) + 0x48) = 0;
                    if (*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x34)) {
                        v3 = 0;
                        while (v3 < *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x34) + 0x38)) {
                            t19 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0xb0) + v3 * 136;
                            if (*(int *)((char *)t19 + 0x3c) >= 0) {
                                t20 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t19 + 0x24) + 0x28));
                                *(xBase **)((char *)t19 + 0x28) = t20;
                                t21 = ((VObj_1C_10_005A *)t20)->f10();
                                *(int *)((char *)*(int *)((char *)t21 + 0x14) + *(int *)((char *)t19 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t21 + 0x14) + (*(int *)((char *)t21 + 0x18) << 2)) - 0x4);
                                *(int *)((char *)t21 + 0x18) = *(int *)((char *)t21 + 0x18) - 1;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t21 + 0x14) + *(int *)((char *)t19 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t19 + 0x3c);
                                *(int *)((char *)t19 + 0x3c) = -1;
                            }
                            v3++;
                        }
                        v4 = 0;
                        while (v4 < *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x2c) + 0x34) + 0x3c)) {
                            t22 = *(int *)((char *)*(int *)((char *)this + 0x2c) + 0xb4) + v4 * 144;
                            if (*(int *)((char *)t22 + 0x8c) >= 0) {
                                t23 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t22 + 0x30) + 0x28));
                                *(xBase **)((char *)t22 + 0x34) = t23;
                                t24 = ((VObj_1C_10_005A *)t23)->f10();
                                *(int *)((char *)*(int *)((char *)t24 + 0x14) + *(int *)((char *)t22 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t24 + 0x14) + (*(int *)((char *)t24 + 0x18) << 2)) - 0x4);
                                *(int *)((char *)t24 + 0x18) = *(int *)((char *)t24 + 0x18) - 1;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x14) + *(int *)((char *)t22 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t22 + 0x8c);
                                *(int *)((char *)t22 + 0x8c) = -1;
                                *(float *)((char *)t22 + 0x28) = -1.0f;
                            }
                            v4++;
                        }
                    }
                    *(int *)((char *)*(int *)((char *)this + 0x2c) + 0x38) = 1;
                    t25 = *(int *)((char *)this + 0x2c);
                    *(unsigned char *)((char *)t25 + 0x48) = 0;
                    if (*(int *)((char *)t25 + 0x34)) {
                        v5 = 0;
                        while (v5 < *(int *)((char *)*(int *)((char *)t25 + 0x34) + 0x38)) {
                            t26 = *(int *)((char *)t25 + 0xb0) + v5 * 136;
                            if (*(int *)((char *)t26 + 0x3c) >= 0) {
                                t27 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t26 + 0x24) + 0x28));
                                *(xBase **)((char *)t26 + 0x28) = t27;
                                t28 = ((VObj_1C_10_005A *)t27)->f10();
                                *(int *)((char *)*(int *)((char *)t28 + 0x14) + *(int *)((char *)t26 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t28 + 0x14) + (*(int *)((char *)t28 + 0x18) << 2)) - 0x4);
                                *(int *)((char *)t28 + 0x18) = *(int *)((char *)t28 + 0x18) - 1;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t28 + 0x14) + *(int *)((char *)t26 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t26 + 0x3c);
                                *(int *)((char *)t26 + 0x3c) = -1;
                            }
                            v5++;
                        }
                        v6 = 0;
                        while (v6 < *(int *)((char *)*(int *)((char *)t25 + 0x34) + 0x3c)) {
                            t29 = *(int *)((char *)t25 + 0xb4) + v6 * 144;
                            if (*(int *)((char *)t29 + 0x8c) >= 0) {
                                t30 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t29 + 0x30) + 0x28));
                                *(xBase **)((char *)t29 + 0x34) = t30;
                                t31 = ((VObj_1C_10_005A *)t30)->f10();
                                *(int *)((char *)*(int *)((char *)t31 + 0x14) + *(int *)((char *)t29 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t31 + 0x14) + (*(int *)((char *)t31 + 0x18) << 2)) - 0x4);
                                *(int *)((char *)t31 + 0x18) = *(int *)((char *)t31 + 0x18) - 1;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t31 + 0x14) + *(int *)((char *)t29 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t29 + 0x8c);
                                *(int *)((char *)t29 + 0x8c) = -1;
                                *(float *)((char *)t29 + 0x28) = -1.0f;
                            }
                            v6++;
                        }
                    }
                    *(int *)((char *)this + 0x2c) = 0;
                }
            }
        }
    }
}
#endif

// 0x800E96C0, size 0x5EC, line 151
// TODO: void zLocator::PlayVFX(unsigned long long)
//   locals: Overseer::Goodie *goodie; World::CinematicBlobEntity *entity; int locatorNameLen; char buf[256]

#ifdef NON_MATCHING
// 0x800E9CB0, size 0x634, line 205. Compiles, but does not match the original code.
void zLocator::SetupVFX() {
    zFXScriptSpawnPtMgr *t1 = fxScriptSpawnPtMgr;
    int t2 = *(int *)((char *)t1 + 0x1180c);
    int t3 = *(int *)((char *)t1 + 0x11808);
    int t4 = (t3 + t2) % 256;
    if (t2 >= 256) {
        *(int *)((char *)t1 + 0x11808) = (t3 + 1) % 256;
    } else {
        (*(int *)((char *)t1 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x110) = 0;
    unsigned int t5 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
    if (!*(int *)((char *)t5 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t5 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t5 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t5)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t5 + 0x48) = 0;
        if (*(int *)((char *)t5 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x38); v2++) {
                int t6 = *(int *)((char *)t5 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t6 + 0x3c) >= 0) {
                    xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t6 + 0x24) + 0x28));
                    *(xBase **)((char *)t6 + 0x28) = t7;
                    int t8 = ((VObj_1C_10_005A *)t7)->f10();
                    *(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t8 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t6 + 0x3c);
                    *(int *)((char *)t6 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x3c); v3++) {
                int t9 = *(int *)((char *)t5 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t9 + 0x8c) >= 0) {
                    xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x30) + 0x28));
                    *(xBase **)((char *)t9 + 0x34) = t10;
                    int t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t11 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t9 + 0x8c);
                    *(int *)((char *)t9 + 0x8c) = -1;
                    *(float *)((char *)t9 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t5 + 0x38) = 1;
        unsigned int t12 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        *(unsigned char *)((char *)t12 + 0x48) = 0;
        if (*(int *)((char *)t12 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v4++) {
                int t13 = *(int *)((char *)t12 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t13 + 0x3c) >= 0) {
                    xBase *t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x24) + 0x28));
                    *(xBase **)((char *)t13 + 0x28) = t14;
                    int t15 = ((VObj_1C_10_005A *)t14)->f10();
                    *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t15 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t13 + 0x3c);
                    *(int *)((char *)t13 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v5++) {
                int t16 = *(int *)((char *)t12 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t16 + 0x8c) >= 0) {
                    xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x30) + 0x28));
                    *(xBase **)((char *)t16 + 0x34) = t17;
                    int t18 = ((VObj_1C_10_005A *)t17)->f10();
                    *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t18 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t16 + 0x8c);
                    *(int *)((char *)t16 + 0x8c) = -1;
                    *(float *)((char *)t16 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x38) = 1;
    unsigned int t19 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
    this->spawnPt = (zFXScriptSpawnPt *)t19;
    ((zFXScriptSpawnPt *)t19)->PoolInit(this->spawnPtAsset->fxScript, true);
    this->spawnPt->asset = this->spawnPtAsset->asset;
    if (this->asset->model > -1) {
        this->oldPos = this->mat.pos;
        this->dPos.x = this->mat.pos.x - this->mat.pos.x;
        this->dPos.y = this->mat.pos.y - this->mat.pos.y;
        this->dPos.z = this->mat.pos.z - this->mat.pos.z;
    } else {
        this->mat = g_I3;
        this->mat.pos.x = this->asset->pos.x;
        this->mat.pos.y = this->asset->pos.y;
        this->mat.pos.z = this->asset->pos.z;
    }
    if ((this->asset->orientation.yaw > 0.0f || this->asset->orientation.pitch > 0.0f) || this->asset->orientation.roll > 0.0f) {
        xMat3x3Euler(&this->mat, (const xVec3 *)&this->asset->orientation);
    }
    float t20 = this->mat.pos.x;
    float t21 = t20 + this->asset->offset.x;
    this->mat.pos.x = t21;
    this->mat.pos.y += this->asset->offset.y;
    this->mat.pos.z += this->asset->offset.z;
    zFXScriptSpawnPt *t22 = this->spawnPt;
    t22->baseTransform.transform.pos.x = t21;
    t22->baseTransform.transform.pos.y = this->mat.pos.y;
    t22->baseTransform.transform.pos.z = this->mat.pos.z;
    zFXScriptSpawnPt *t23 = this->spawnPt;
    t23->baseTransform.transform.right = this->mat.right;
    t23->baseTransform.transform.flags = this->mat.flags;
    t23->baseTransform.transform.up = this->mat.up;
    t23->baseTransform.transform.pad1 = this->mat.pad1;
    t23->baseTransform.transform.at = this->mat.at;
    t23->baseTransform.transform.pad2 = this->mat.pad2;
    t23->useInitialRotationPointDrive = true;
    this->spawnPt->driverPos = &this->mat.pos;
    this->spawnPt->driverDPos = &this->dPos;
    this->spawnPt->Setup();
}
#endif

#ifdef NON_MATCHING
// 0x800EA2F0, size 0x38C, line 243. Compiles, but does not match the original code.
void zLocator::StopVFX() {
int d__ __attribute__((aligned(16))); (void)d__;
    int v2;
    int v3;
    int t9;
    int t12;
    int t2;
    int t5;
    int t8;
    int t1;
    int v4;
    int v5;
    int v1;
    xBase *t3;
    int t4;
    xBase *t6;
    int t7;
    xBase *t10;
    int t11;
    xBase *t13;
    int t14;
    t1 = *(int *)((char *)this + 0x2c);
    *(unsigned char *)((char *)this + 0x95) = 0;
    if (t1) {
        v1 = 0;
        while (v1 < *(int *)((char *)t1 + 0x44)) {
            if (*(int *)((char *)*(int *)((char *)t1 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t1)->StopFX(v1);
            }
            v1++;
        }
        *(unsigned char *)((char *)t1 + 0x48) = 0;
        if (*(int *)((char *)t1 + 0x34)) {
            v2 = 0;
            while (v2 < *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x38)) {
                t2 = *(int *)((char *)t1 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t2 + 0x3c) >= 0) {
                    t3 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t2 + 0x24) + 0x28));
                    *(xBase **)((char *)t2 + 0x28) = t3;
                    t4 = ((VObj_1C_10_005A *)t3)->f10();
                    *(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t4 + 0x14) + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t4 + 0x18) = *(int *)((char *)t4 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t2 + 0x3c);
                    *(int *)((char *)t2 + 0x3c) = -1;
                }
                v2++;
            }
            v3 = 0;
            while (v3 < *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c)) {
                t5 = *(int *)((char *)t1 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t5 + 0x8c) >= 0) {
                    t6 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t5 + 0x30) + 0x28));
                    *(xBase **)((char *)t5 + 0x34) = t6;
                    t7 = ((VObj_1C_10_005A *)t6)->f10();
                    *(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t7 + 0x18) = *(int *)((char *)t7 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t5 + 0x8c);
                    *(int *)((char *)t5 + 0x8c) = -1;
                    *(float *)((char *)t5 + 0x28) = -1.0f;
                }
                v3++;
            }
        }
        *(int *)((char *)t1 + 0x38) = 1;
        t8 = *(int *)((char *)this + 0x2c);
        *(unsigned char *)((char *)t8 + 0x48) = 0;
        if (*(int *)((char *)t8 + 0x34)) {
            v4 = 0;
            while (v4 < *(int *)((char *)*(int *)((char *)t8 + 0x34) + 0x38)) {
                t9 = *(int *)((char *)t8 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t9 + 0x3c) >= 0) {
                    t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x24) + 0x28));
                    *(xBase **)((char *)t9 + 0x28) = t10;
                    t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t11 + 0x18) = *(int *)((char *)t11 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t9 + 0x3c);
                    *(int *)((char *)t9 + 0x3c) = -1;
                }
                v4++;
            }
            v5 = 0;
            while (v5 < *(int *)((char *)*(int *)((char *)t8 + 0x34) + 0x3c)) {
                t12 = *(int *)((char *)t8 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t12 + 0x8c) >= 0) {
                    t13 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t12 + 0x30) + 0x28));
                    *(xBase **)((char *)t12 + 0x34) = t13;
                    t14 = ((VObj_1C_10_005A *)t13)->f10();
                    *(int *)((char *)*(int *)((char *)t14 + 0x14) + *(int *)((char *)t12 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t14 + 0x14) + (*(int *)((char *)t14 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t14 + 0x18) = *(int *)((char *)t14 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t14 + 0x14) + *(int *)((char *)t12 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t12 + 0x8c);
                    *(int *)((char *)t12 + 0x8c) = -1;
                    *(float *)((char *)t12 + 0x28) = -1.0f;
                }
                v5++;
            }
        }
        *(int *)((char *)this + 0x2c) = 0;
        *(int *)((char *)this + 0x34) = 0;
    }
    *(float *)((char *)this + 0x24) = 0.0f;
    *(int *)((char *)this + 0x20) = 0;
}
#endif
