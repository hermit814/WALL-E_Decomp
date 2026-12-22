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
// TODO: World::EntityStub * World::_OGPushable_ObjectSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8018FA50, size 0x18, line 28
void World::_OGPushable_ObjectSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8018FA70, size 0x68, line 28
// TODO: World::Entity * World::_OGPushable_ObjectSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8018FB20, size 0x4, line 45
// TODO: void @unnamed@WAD03_cpp@::MoveWrapper(xEnt *, xScene *, float, xEntFrame *)

// 0x8018FB30, size 0xE0, line 50
// TODO: void @unnamed@WAD03_cpp@::EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x8018FC10, size 0xC, line 63
float zPushableObject::GetGridCellSize() {
    return 1.0f;
}

// 0x8018FC20, size 0x8, line 68
bool zPushableObject::CheckPos(const xVec3 &a0) {
    return true;
}

// 0x8018FC30, size 0x1E4, line 73
// TODO: zPushableObject::zPushableObject(const Sext::Pushable_Object &)
//   locals: xBound *pbound

// 0x8018FE20, size 0x10, line 118
// TODO: void zPushableObject::Init(xBase &, xDynAsset &, unsigned long)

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

#ifdef NON_MATCHING
// 0x8018FEA0, size 0x198, line 139. Compiles, but does not match the original code.
void zPushableObject::Move(xScene *a0, float a1, xEntFrame *a2) {
    if (this->speed > 0.0f) {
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
                if (a2->mat.pos.z > 0.0f) {
                    v1 = (int)(0.5f + a2->mat.pos.z);
                } else {
                    v1 = (int)(a2->mat.pos.z - 0.5f);
                }
                a2->dpos.z = (float)v1 - a2->mat.pos.z;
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
#endif

// 0x80190040, size 0x180, line 180
// TODO: void zPushableObject::EntityHit(xEnt *)
//   locals: xVec3 diff; float atDot; float rightDot; xVec3 destPos
