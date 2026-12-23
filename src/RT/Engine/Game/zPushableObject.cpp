// 0x8018F930, size 0x10, line 28
void World::_OGPushable_ObjectEntity::Deactivate() {
    this->Destroy();
}

// 0x8018F940, size 0x50, line 28
void World::_OGPushable_ObjectEntity::Destroy() {
    this->~_OGPushable_ObjectEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8018F9F0, size 0x8, line 28
void World::_OGPushable_ObjectSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8018FA00, size 0x4C, line 28
World::EntityStub *World::_OGPushable_ObjectSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8018FA50, size 0x18, line 28
void World::_OGPushable_ObjectSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8018FA70, size 0x68, line 28
World::Entity *World::_OGPushable_ObjectSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGPushable_ObjectEntity;
        *(int *)t1 = 0x49815000;
    }
    return (World::Entity *)t1;
}

// 0x8018FB20, size 0x4, line 45
namespace {
void MoveWrapper(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
    ((zPushableObject *)a0)->Move(a1, a2, a3);
}
}

// 0x8018FB30, size 0xE0, line 50
namespace {
void EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    xVec3 tmp1;
    switch (a2) {
    case 0x130037:
        ((zPushableObject *)a1)->EntityHit((xEnt *)a0);
        break;
    case 0xa8b93047: {
        int t1 = *(int *)((char *)a1 + 0xb8);
        tmp1.x = (float)*(int *)((char *)t1 + 0x60);
        tmp1.y = *(float *)((char *)t1 + 0x64);
        tmp1.z = (float)*(int *)((char *)t1 + 0x68);
        xEntReset((xEnt *)a1, tmp1, xVec3::m_Null);
        *(float *)((char *)a1 + 0xbc) = 0.0f;
        break;
    }
    case 0x2de3146b:
        xEntExit((xEnt *)a1);
        break;
    }
}
}

// 0x8018FC10, size 0xC, line 63
float zPushableObject::GetGridCellSize() {
    return 1.0f;
}

// 0x8018FC20, size 0x8, line 68
bool zPushableObject::CheckPos(const xVec3 &a0) {
    return true;
}

#ifdef NON_MATCHING
// 0x8018FC30, size 0x1E4, line 73. Compiles, but does not match the original code.
zPushableObject::zPushableObject(const Sext::Pushable_Object &theAsset) {
    static bool needInit = true;
    static xEntAsset fakeAsset;
    this->asset = (Sext::Pushable_Object *)&theAsset;
    if (needInit) {
        int i;
        for (i = 0; i < 6; i++) {
            *(int *)((char *)&fakeAsset + i * 40) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x4) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x8) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0xc) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x10) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x14) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x18) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x1c) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x20) = 0;
            *(int *)((char *)&fakeAsset + i * 40 + 0x24) = 0;
        }
        fakeAsset.baseType = 0x49815000;
        fakeAsset.baseFlags = 9;
        fakeAsset.flags = 33;
        fakeAsset.redMult = 1.0f;
        fakeAsset.greenMult = 1.0f;
        fakeAsset.blueMult = 1.0f;
        fakeAsset.scale.assign(1.0f);
        fakeAsset.seeThru = 1.0f;
        fakeAsset.modelInstance.modelPrototypeID = theAsset.ModelInstance.modelPrototypeID;
        needInit = false;
    }
    xEntInit(this, &fakeAsset);
    zEntParseModelInfo(this, theAsset.ModelInstance.modelPrototypeID);
    xEntSetup(this);
    this->collType = 4;
    this->bound.type = 4;
    this->bound.mat = &this->model->Mat;
    xEntInitForType(this);
    this->eventFunc = EventWrapper;
    this->move = MoveWrapper;
    xVec3 tmp1;
    tmp1.assign((float)this->asset->X_Position, this->asset->Y_Position, (float)this->asset->Z_Position);
    xEntReset(this, tmp1, xVec3::m_Null);
    this->speed = 0.0f;
}
#endif

// 0x8018FE20, size 0x10, line 118
void zPushableObject::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    __ct__15zPushableObjectFRCQ24Sext15Pushable_Object(&a0, &a1);
}

// 0x8018FE30, size 0x70, line 124
float zPushableObject::RoundToGrid(float a0) {
    int v1;
    if (a0 > 0.0f) {
        v1 = (int)(0.5f + a0);
    } else {
        v1 = (int)(a0 - 0.5f);
    }
    return (float)v1;
}

// 0x8018FEA0, size 0x198, line 139
void zPushableObject::Move(xScene *a0, float a1, xEntFrame *a2) {
    if (!(this->speed <= 0.0f)) {
        float t2 = this->speed - 32.0f * a1;
        if (t2 > 0.0f) {
            float t3 = 0.5f * a1 * (t2 + this->speed);
            a2->dpos.x = this->dir.x * t3;
            a2->dpos.y = this->dir.y * t3;
            a2->dpos.z = this->dir.z * t3;
            this->speed = t2;
        } else {
            float t4 = this->dir.x;
            this->speed = 0.0f;
            if (t4 >= -1e-05f && t4 <= 1e-05f) {
                int v1;
                if ((&a2->mat)->pos.z > 0.0f) {
                    v1 = (int)(0.5f + (&a2->mat)->pos.z);
                } else {
                    v1 = (int)((&a2->mat)->pos.z - 0.5f);
                }
                a2->dpos.z = (float)v1 - (&a2->mat)->pos.z;
            } else {
                int v2;
                if (a2->mat.pos.x > 0.0f) {
                    v2 = (int)(0.5f + a2->mat.pos.x);
                } else {
                    v2 = (int)(a2->mat.pos.x - 0.5f);
                }
                a2->dpos.x = (float)v2 - a2->mat.pos.x;
            }
        }
        a2->mode = a2->mode | 2;
    }
}

#ifdef NON_MATCHING
// 0x80190040, size 0x180, line 180. Compiles, but does not match the original code.
void zPushableObject::EntityHit(xEnt *a0) {
    xVec3 destPos;
    xVec3 diff;
    if (this->speed >= -1e-05f) {
        if (this->speed <= 1e-05f) {
            xEntFrame *t1 = this->frame;
            float t2 = t1->mat.at.x;
            float t3 = t1->mat.right.x;
            float t4 = t2 * (t1->mat.pos.x - a0->frame->mat.pos.x) + t1->mat.at.y * (t1->mat.pos.y - a0->frame->mat.pos.y);
            float t5 = t3 * (t1->mat.pos.x - a0->frame->mat.pos.x) + t1->mat.right.y * (t1->mat.pos.y - a0->frame->mat.pos.y);
            float t6 = t1->mat.at.z;
            float t7 = t1->mat.pos.z - a0->frame->mat.pos.z;
            float t10 = t1->mat.right.z;
            float n2 = t1->mat.pos.y - a0->frame->mat.pos.y;
            float n1 = t1->mat.pos.x - a0->frame->mat.pos.x;
            float n3 = t7;
            diff.x = n1;
            float t11 = t6 * t7 + t4;
            float t12 = t10 * t7 + t5;
            diff.y = n2;
            diff.z = n3;
            if (fabsf(t11) > fabsf(t12)) {
                float n5 = t1->mat.at.y;
                float n6 = t1->mat.at.z;
                float n4 = t2;
                this->dir.x = n4;
                float t13 = t1->mat.at.y;
                this->dir.y = n5;
                float t14 = t1->mat.at.z;
                this->dir.z = n6;
                if (t11 < 0.0f) {
                    float n7 = -t2;
                    float n8 = -t13;
                    float n9 = -t14;
                    this->dir.x = n7;
                    this->dir.y = n8;
                    this->dir.z = n9;
                }
            } else {
                float n11 = t1->mat.right.y;
                float n12 = t1->mat.right.z;
                float n10 = t3;
                this->dir.x = n10;
                float t15 = t1->mat.right.y;
                this->dir.y = n11;
                float t16 = t1->mat.right.z;
                this->dir.z = n12;
                if (t12 < 0.0f) {
                    float n13 = -t3;
                    float n14 = -t15;
                    float n15 = -t16;
                    this->dir.x = n13;
                    this->dir.y = n14;
                    this->dir.z = n15;
                }
            }
            destPos.x = this->dir.x * 1.0f + this->frame->mat.pos.x;
            this->speed = 8.0f;
        }
    }
}
#endif
