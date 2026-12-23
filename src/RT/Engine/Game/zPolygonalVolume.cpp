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

#ifdef NON_MATCHING
// 0x8017C7F0, size 0x8C, line 17. Compiles, but does not match the original code.
void zPolygonalVolume::Init(Sext::zPolygonalVolumeAsset *asset) {
    xBaseInit(this, asset);
    if (((const Sext::zPolygonalVolumeAsset *)asset)->Bounds.Points.data._p <= 32) {
        asset->Bounds.Points.data._p = (unsigned int)((char *)asset + asset->Bounds.Points.data._p);
    }
    this->asset = asset;
    unsigned int t1 = asset->Bounds.Points.count;
    this->vertexCount = t1;
    if (!this->vertices) {
        this->vertices = (xVec3 *)xMemAlloc((Memory::GlobalHeapEnum)0, t1 * 12, 0, (eMemMgrTag)83);
    }
    this->eventFunc = zPolygonalVolumeEventWrapper;
}
#endif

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
    if (a0->y < this->minY || a0->y > this->minY + this->height) {
        return false;
    }
    bool inside = false;
    int j;
    int i;
    i = 0;
    j = this->vertexCount - 1;
    float m;
    float m_2;
    int v1;
    for (v1 = j; i < this->vertexCount; j = i, i++, v1 = j) {
        if (this->vertices[i].z <= a0->z) {
            j = v1 * 12;
            if (a0->z < *(float *)((char *)this->vertices + j + 0x8)) {
                m = (a0->z - this->vertices[i].z) * (*(float *)((char *)this->vertices + j) - this->vertices[i].x);
                if (a0->x <= m / (*(float *)((char *)this->vertices + j + 0x8) - this->vertices[i].z) + this->vertices[i].x) {
                    inside = inside == 0;
                }
            }
        } else {
            j = v1 * 12;
            if (*(float *)((char *)this->vertices + j + 0x8) <= a0->z) {
                m_2 = (a0->z - this->vertices[i].z) * (*(float *)((char *)this->vertices + j) - this->vertices[i].x);
                if (a0->x <= m_2 / (*(float *)((char *)this->vertices + j + 0x8) - this->vertices[i].z) + this->vertices[i].x) {
                    inside = inside == 0;
                }
            }
        }
    }
    return inside;
}
#endif

#ifdef NON_MATCHING
// 0x8017CB10, size 0x65C, line 174. Compiles, but does not match the original code.
bool zPolygonalVolume::RayHitsVolume(const xVec3 &start, const xVec3 &end, bool &end_inside) {
    end_inside = false;
    float maxY = ((const zPolygonalVolume *)this)->minY + this->height;
    if (start.y > maxY && end.y > maxY) {
        return false;
    }
    if (start.y < this->minY && end.y < this->minY) {
        return false;
    }
    if (this->IsPointInVolume(&end)) {
        end_inside = true;
        return true;
    }
    if (this->IsPointInVolume(&start)) {
        return true;
    }
    if (!(start.y > ((const zPolygonalVolume *)this)->minY) || end.y <= ((const zPolygonalVolume *)this)->minY) {
        if (!(start.y < this->minY) || end.y >= this->minY) {
            xVec3 pr;
            int v1;
            if (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)) < 1e-05f) {
                v1 = 0;
            } else if ((xVec3::m_UnitAxisY.z * (this->vertices->z - start.z) + (xVec3::m_UnitAxisY.x * (this->vertices->x - start.x) + xVec3::m_UnitAxisY.y * (this->vertices->y - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y))) >= 0.0f && (xVec3::m_UnitAxisY.z * (this->vertices->z - start.z) + (xVec3::m_UnitAxisY.x * (this->vertices->x - start.x) + xVec3::m_UnitAxisY.y * (this->vertices->y - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y))) <= 1.0f) {
                v1 = 1;
                pr.assign((end.x - start.x) * ((xVec3::m_UnitAxisY.z * (this->vertices->z - start.z) + (xVec3::m_UnitAxisY.x * (this->vertices->x - start.x) + xVec3::m_UnitAxisY.y * (this->vertices->y - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)))) + start.x, (end.y - start.y) * ((xVec3::m_UnitAxisY.z * (this->vertices->z - start.z) + (xVec3::m_UnitAxisY.x * (this->vertices->x - start.x) + xVec3::m_UnitAxisY.y * (this->vertices->y - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)))) + start.y, (end.z - start.z) * ((xVec3::m_UnitAxisY.z * (this->vertices->z - start.z) + (xVec3::m_UnitAxisY.x * (this->vertices->x - start.x) + xVec3::m_UnitAxisY.y * (this->vertices->y - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)))) + start.z);
            } else {
                v1 = 0;
            }
            if (v1) {
                if (this->IsPointInVolume(&pr)) {
                    return true;
                }
            }
        }
    }
    if (!(start.y > maxY) || end.y <= maxY) {
        if (!(start.y < maxY) || end.y >= maxY) {
            float t1 = this->vertices->z;
            xVec3 pr_2;
            xVec3 top;
            maxY = this->vertices->x;
            top.x = maxY;
            top.z = t1;
            float t2 = this->vertices->y + this->height;
            top.y = t2;
            int v2;
            if (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)) < 1e-05f) {
                v2 = 0;
            } else if ((xVec3::m_UnitAxisY.z * (t1 - start.z) + (xVec3::m_UnitAxisY.x * (maxY - start.x) + xVec3::m_UnitAxisY.y * (t2 - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y))) >= 0.0f && (xVec3::m_UnitAxisY.z * (t1 - start.z) + (xVec3::m_UnitAxisY.x * (maxY - start.x) + xVec3::m_UnitAxisY.y * (t2 - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y))) <= 1.0f) {
                v2 = 1;
                pr_2.assign((end.x - start.x) * ((xVec3::m_UnitAxisY.z * (t1 - start.z) + (xVec3::m_UnitAxisY.x * (maxY - start.x) + xVec3::m_UnitAxisY.y * (t2 - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)))) + start.x, (end.y - start.y) * ((xVec3::m_UnitAxisY.z * (t1 - start.z) + (xVec3::m_UnitAxisY.x * (maxY - start.x) + xVec3::m_UnitAxisY.y * (t2 - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)))) + start.y, (end.z - start.z) * ((xVec3::m_UnitAxisY.z * (t1 - start.z) + (xVec3::m_UnitAxisY.x * (maxY - start.x) + xVec3::m_UnitAxisY.y * (t2 - start.y))) / (xVec3::m_UnitAxisY.z * (end.z - start.z) + (xVec3::m_UnitAxisY.x * (end.x - start.x) + xVec3::m_UnitAxisY.y * (end.y - start.y)))) + start.z);
            } else {
                v2 = 0;
            }
            if (v2) {
                if (this->IsPointInVolume(&pr_2)) {
                    return true;
                }
            }
        }
    }
    int j;
    int i;
    i = 0;
    j = this->vertexCount - 1;
    int v3;
    for (; i < this->vertexCount; j = i, i++) {
        float t3 = ((const zPolygonalVolume *)this)->vertices[i].z - ((const zPolygonalVolume *)this)->vertices[j].z;
        float t4 = ((const zPolygonalVolume *)this)->vertices[i].x - ((const zPolygonalVolume *)this)->vertices[j].x;
        float t5 = ((const zPolygonalVolume *)this)->vertices[i].y - ((const zPolygonalVolume *)this)->vertices[j].y;
        xVec3 edge;
        edge.assign(t4, t5, t3);
        xVec3 n;
        n.y = xVec3::m_UnitAxisY.z * t4 - t3 * xVec3::m_UnitAxisY.x;
        n.x = xVec3::m_UnitAxisY.y * t3 - t5 * xVec3::m_UnitAxisY.z;
        n.z = xVec3::m_UnitAxisY.x * t5 - t4 * xVec3::m_UnitAxisY.y;
        if (!((xVec3::m_UnitAxisY.x * t5 - t4 * xVec3::m_UnitAxisY.y) * (xVec3::m_UnitAxisY.x * t5 - t4 * xVec3::m_UnitAxisY.y) + ((xVec3::m_UnitAxisY.y * t3 - t5 * xVec3::m_UnitAxisY.z) * (xVec3::m_UnitAxisY.y * t3 - t5 * xVec3::m_UnitAxisY.z) + (xVec3::m_UnitAxisY.z * t4 - t3 * xVec3::m_UnitAxisY.x) * (xVec3::m_UnitAxisY.z * t4 - t3 * xVec3::m_UnitAxisY.x)) < 9.9999994e-11f)) {
            n.Scale(xinvsqrt((xVec3::m_UnitAxisY.x * t5 - t4 * xVec3::m_UnitAxisY.y) * (xVec3::m_UnitAxisY.x * t5 - t4 * xVec3::m_UnitAxisY.y) + ((xVec3::m_UnitAxisY.y * t3 - t5 * xVec3::m_UnitAxisY.z) * (xVec3::m_UnitAxisY.y * t3 - t5 * xVec3::m_UnitAxisY.z) + (xVec3::m_UnitAxisY.z * t4 - t3 * xVec3::m_UnitAxisY.x) * (xVec3::m_UnitAxisY.z * t4 - t3 * xVec3::m_UnitAxisY.x))));
        }
        xVec3 pr_3;
        if (n.z * (end.z - start.z) + (n.x * (end.x - start.x) + n.y * (end.y - start.y)) < 1e-05f) {
            v3 = 0;
        } else if ((n.z * (this->vertices[i].z - start.z) + (n.x * (this->vertices[i].x - start.x) + n.y * (this->vertices[i].y - start.y))) / (n.z * (end.z - start.z) + (n.x * (end.x - start.x) + n.y * (end.y - start.y))) >= 0.0f && (n.z * (this->vertices[i].z - start.z) + (n.x * (this->vertices[i].x - start.x) + n.y * (this->vertices[i].y - start.y))) / (n.z * (end.z - start.z) + (n.x * (end.x - start.x) + n.y * (end.y - start.y))) <= 1.0f) {
            v3 = 1;
            pr_3.assign((end.x - start.x) * ((n.z * (this->vertices[i].z - start.z) + (n.x * (this->vertices[i].x - start.x) + n.y * (this->vertices[i].y - start.y))) / (n.z * (end.z - start.z) + (n.x * (end.x - start.x) + n.y * (end.y - start.y)))) + start.x, (end.y - start.y) * ((n.z * (this->vertices[i].z - start.z) + (n.x * (this->vertices[i].x - start.x) + n.y * (this->vertices[i].y - start.y))) / (n.z * (end.z - start.z) + (n.x * (end.x - start.x) + n.y * (end.y - start.y)))) + start.y, (end.z - start.z) * ((n.z * (this->vertices[i].z - start.z) + (n.x * (this->vertices[i].x - start.x) + n.y * (this->vertices[i].y - start.y))) / (n.z * (end.z - start.z) + (n.x * (end.x - start.x) + n.y * (end.y - start.y)))) + start.z);
        } else {
            v3 = 0;
        }
        if (v3) {
            if (this->IsPointInVolume(&pr_3)) {
                return true;
            }
        }
    }
    return false;
}
#endif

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
