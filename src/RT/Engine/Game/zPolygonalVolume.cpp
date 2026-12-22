// 0x8017C5E0, size 0x10, line 9
void World::_OGPolygonalVolumeEntity::Deactivate() {
    this->Destroy();
}

// 0x8017C5F0, size 0x50, line 9
void World::_OGPolygonalVolumeEntity::Destroy() {
    this->~_OGPolygonalVolumeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8017C6A0, size 0x8, line 9
void World::_OGPolygonalVolumeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8017C6B0, size 0x4C, line 9
World::EntityStub *World::_OGPolygonalVolumeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8017C700, size 0x18, line 9
void World::_OGPolygonalVolumeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017C720, size 0x64, line 9
World::Entity *World::_OGPolygonalVolumeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGPolygonalVolumeEntity;
        *(int *)t1 = 0x49a70000;
    }
    return (World::Entity *)t1;
}

// 0x8017C7D0, size 0x1C, line 12
void zPolygonalVolumeEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_5_7B53 *)a1)->f5(a0);
}

// 0x8017C7F0, size 0x8C, line 17
// TODO: void zPolygonalVolume::Init(Sext::zPolygonalVolumeAsset *)

// 0x8017C880, size 0x1C, line 33
void zPolygonalVolume::Setup() {
    this->height = this->asset->Height;
    this->Reset();
}

#ifdef NON_MATCHING
// 0x8017C8A0, size 0x14C, line 39. Compiles, but does not match the original code.
void zPolygonalVolume::Reset() {
    Sext::zPolygonalVolumeAsset *t1 = this->asset;
    this->minY = *(float *)((char *)t1->Bounds.Points.data._p + 0x4);
    float t2 = *(float *)t1->Bounds.Points.data._p;
    this->upper.x = t2;
    this->lower.x = t2;
    float t3 = *(float *)((char *)t1->Bounds.Points.data._p + 0x8);
    this->upper.z = t3;
    this->lower.z = t3;
    int i = 0;
    while (i < this->vertexCount) {
        this->vertices[i].x = *(float *)((char *)this->asset->Bounds.Points.data._p + i * 12);
        this->vertices[i].z = *(float *)((char *)(this->asset->Bounds.Points.data._p + i * 12) + 0x8);
        if (*(float *)((char *)(this->asset->Bounds.Points.data._p + i * 12) + 0x4) < this->minY) {
            this->minY = *(float *)((char *)(this->asset->Bounds.Points.data._p + i * 12) + 0x4);
        }
        float t4 = this->vertices[i].x;
        if (t4 < this->lower.x) {
            this->lower.x = t4;
        } else {
            if (t4 > this->upper.x) {
                this->upper.x = t4;
            }
        }
        float t5 = this->vertices[i].z;
        if (t5 < this->lower.z) {
            this->lower.z = t5;
        } else {
            if (t5 > this->upper.z) {
                this->upper.z = t5;
            }
        }
        i++;
    }
    int ii = 0;
    while (ii < this->vertexCount) {
        this->vertices[ii].y = this->minY;
        ii++;
    }
    float t6 = this->minY;
    this->lower.y = t6;
    this->upper.y = t6 + this->height;
}
#endif

#ifdef NON_MATCHING
// 0x8017C9F0, size 0x11C, line 87. Compiles, but does not match the original code.
bool zPolygonalVolume::IsPointInVolume(const xVec3 *a0) {
    if (a0->y >= this->minY && a0->y <= this->minY + this->height) {
        int t1 = this->vertexCount;
        int t2 = t1 - 1;
        bool v4;
        if (t1 > 0) {
            int j = t2;
            int i = 0;
            bool inside = false;
            for (int i3 = 0; i3 < t1; i3++) {
                xVec3 *t4 = this->vertices;
                float t5 = a0->z;
                float t6 = t4[i].z;
                bool v3;
                if (t6 <= t5) {
                    bool v1;
                    if (t5 < t4[j].z && a0->x <= (t5 - t6) * (t4[j].x - t4[i].x) / (t4[j].z - t6) + t4[i].x) {
                        v1 = inside == 0;
                    } else {
                        v1 = inside;
                    }
                    v3 = v1;
                } else {
                    bool v2;
                    if (t4[j].z <= t5 && a0->x <= (t5 - t6) * (t4[j].x - t4[i].x) / (t4[j].z - t6) + t4[i].x) {
                        v2 = inside == 0;
                    } else {
                        v2 = inside;
                    }
                    v3 = v2;
                }
                j = i;
                i++;
                inside = v3;
            }
            v4 = inside;
        } else {
            v4 = false;
        }
        return v4;
    } else {
        return false;
    }
}
#endif

// 0x8017CB10, size 0x65C, line 174
// TODO: bool zPolygonalVolume::RayHitsVolume(const xVec3 &, const xVec3 &, bool &)
//   locals: float maxY; int i; int j; xVec3 pr; xVec3 top; xVec3 n; xVec3 edge

// 0x8017D170, size 0x2C, line 256
void zPolygonalVolume::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

// 0x8017D1A0, size 0x2C, line 267
void zPolygonalVolumeInit(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__16zPolygonalVolume;
        *(int *)((char *)a0 + 0x28) = 0;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}
