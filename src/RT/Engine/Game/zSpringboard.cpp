#ifdef NON_MATCHING
// 0x801C30A0, size 0x30, line 95. Compiles, but does not match the original code.
namespace {
void GenericEntRender(xEnt *a0) {
    if (!a0->model) {
        return;
    }
    if ((a0->flags & 5) != 1) {
        return;
    }
    xModelRender(a0->model);
}
}
#endif

// 0x801C30D0, size 0xC, line 106
void zSpringboard::Launch() {
    this->state = (State__v2)3;
}

// 0x801C30E0, size 0xC, line 115
void zSpringboard::Compress() {
    this->state = (State__v2)1;
}

// 0x801C30F0, size 0xC, line 121
void zSpringboard::Fail() {
    this->state = (State__v2)4;
}

// 0x801C3100, size 0x398, line 165
xAnimTable *zSpringboard::CreateAnimTable(unsigned long long animSetID) {
    xAnimTable *table = zSpringboardNS::animTables;
    while (table) {
        if (table->UserContext && !(*(unsigned long long *)table->UserContext != animSetID)) {
            break;
        }
        table = table->Next;
    }
    if (!table) {
        void *t1 = Memory::AllocGlobalHeap(8, (Memory::GlobalHeapEnum)0, (eMemMgrTag)6, false);
        ((xAnimTable *)t1)->Name = (char *)(unsigned int)animSetID;
        ((xAnimTable *)t1)->Next = (xAnimTable *)(unsigned int)(animSetID >> 32);
        xAnimTable *t2 = xAnimTableNew("Springboard", 0, t1, &zSpringboardNS::animTables);
        table = t2;
        xAnimTableNewState(t2, "SpringboardIdle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "SpringboardCompress01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "SpringboardCompressed01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "SpringboardLaunch01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewTransition(table, "SpringboardLaunch01", "SpringboardCompress01", 0, zSpringboard::anCompressCheck, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.15f, 0);
        xAnimTableNewTransition(table, "SpringboardIdle01", "SpringboardCompress01", 0, zSpringboard::anCompressCheck, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0);
        xAnimTableNewTransition(table, "SpringboardIdle01", "SpringboardLaunch01", 0, zSpringboard::anLaunchCheck, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0);
        xAnimTableNewTransition(table, "SpringboardCompressed01", "SpringboardLaunch01", 0, zSpringboard::anLaunchCheck, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.15f, 0);
        xAnimTableNewTransition(table, "SpringboardCompress*", "SpringboardIdle01", 0, zSpringboard::anFailCheck, zSpringboard::anIdleCB, 0, 0, 0.0f, 0.0f, 0, 0, 0.15f, 0);
        xAnimTableNewTransition(table, "SpringboardCompress01", "SpringboardCompressed01", 0, zSpringboard::anChargeboardCheck, zSpringboard::anCompressedCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.0f, 0);
        xAnimTableNewTransition(table, "SpringboardLaunch01", "SpringboardIdle01", 0, 0, zSpringboard::anIdleCB, 16, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0);
    }
    return table;
}

// 0x801C3540, size 0xB4, line 199
void zSpringboard::RemoveAnimTable(unsigned long long a0) {
    xAnimTable *table = zSpringboardNS::animTables;
    xAnimTable *prev = 0;
    while (table) {
        if (table->UserContext && !(*(unsigned long long *)table->UserContext != a0)) {
            DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)table->UserContext, 1);
            table->UserContext = 0;
            if (prev) {
                prev->Next = table->Next;
                break;
            }
            zSpringboardNS::animTables = table->Next;
            break;
        }
        prev = table;
        table = table->Next;
    }
}

// 0x801C3600, size 0x234, line 250
void zSpringboard::EventCB(xBase *a0, xBase *to, unsigned int a2, Sext::EventAny *a3) {
    switch ((int)a2) {
    case -1464258489:
    case 949879232:
        {
            xVec3 tmp1;
            tmp1.x = ((zSpringboard *)to)->asset->Orientation.yaw;
            tmp1.y = ((zSpringboard *)to)->asset->Orientation.pitch;
            tmp1.z = ((zSpringboard *)to)->asset->Orientation.roll;
            xEntReset((xEnt *)to, *(const xVec3 *)&((zSpringboard *)to)->asset->Location, tmp1);
            ((zSpringboard *)to)->chkby = 24;
            break;
        }
    case 663063458:
        ((zSpringboard *)to)->flags |= 1;
        if (!(to->baseFlags & 512)) {
            if (((zSpringboard *)to)->model) {
                xModelShow(((zSpringboard *)to)->model);
            }
            if (((zSpringboard *)to)->visUpdate) {
                ((zSpringboard *)to)->visUpdate((xEnt *)to);
            }
        }
        break;
    case -1368200731:
        ((zSpringboard *)to)->flags = *(unsigned int *)((char *)(zSpringboard *)to + 0x2c) >> 24 & 254;
        if (((zSpringboard *)to)->model) {
            xModelHide(((zSpringboard *)to)->model);
        }
        if (((zSpringboard *)to)->visUpdate) {
            ((zSpringboard *)to)->visUpdate((xEnt *)to);
        }
        break;
    case 879847977:
        ((zSpringboard *)to)->flags |= 1;
        if (!(to->baseFlags & 512)) {
            if (((zSpringboard *)to)->model) {
                xModelShow(((zSpringboard *)to)->model);
            }
            if (((zSpringboard *)to)->visUpdate) {
                ((zSpringboard *)to)->visUpdate((xEnt *)to);
            }
        }
    case 1260065897:
        ((zSpringboard *)to)->chkby = 24;
        ((zSpringboard *)to)->bupdate((xEnt *)to, &((zSpringboard *)to)->model->Mat.pos);
        break;
    case -704032983:
        ((zSpringboard *)to)->flags = *(unsigned int *)((char *)(zSpringboard *)to + 0x2c) >> 24 & 254;
        if (((zSpringboard *)to)->model) {
            xModelHide(((zSpringboard *)to)->model);
        }
        if (((zSpringboard *)to)->visUpdate) {
            ((zSpringboard *)to)->visUpdate((xEnt *)to);
        }
    case 1859874281:
        ((zSpringboard *)to)->chkby = 0;
        break;
    }
}

// 0x801C3840, size 0x318, line 265
// TODO: zSpringboard::zSpringboard(Sext::Springboard *)
//   locals: unsigned int assetSize; unsigned long long modelID; zCharacterAsset *characterAssets; unsigned long long chara
//           cterAssetsID; unsigned long long assetID; xOGEntityModelContext context; xAnimTable *table; xBound *pbound

// 0x801C3B60, size 0x10, line 367
void zSpringboard::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    __ct__12zSpringboardFPQ24Sext11Springboard(&a0, &a1);
}

#ifdef NON_MATCHING
// 0x801C3B70, size 0x200, line 394. Compiles, but does not match the original code.
void zSpringboard::GetLaunchVelocity(xVec3 &vel) {
    float height = this->asset->Adjustment + (3.0f * (float)this->asset->Size + 6.0f);
    float t1 = Math::sqrt(-2.0f * globals.sceneCur->gravity * height);
    float magnitude;
    xMat3x3 rotMat;
    xMat3x3Euler(&rotMat, this->angleYaw, this->anglePitch, 0.0f);
    vel.assign(0.0f, 0.0f, 1.0f);
    float t2 = rotMat.at.x * 1.0f + (rotMat.right.x * 0.0f + rotMat.up.x * 0.0f);
    float t3 = rotMat.at.y * 1.0f + (rotMat.right.y * 0.0f + rotMat.up.y * 0.0f);
    float t4 = rotMat.at.z * 1.0f + (rotMat.right.z * 0.0f + rotMat.up.z * 0.0f);
    vel.assign(t2, t3, t4);
    float v1 = t1;
    height = this->model->Mat.at.y * t4 + (this->model->Mat.right.y * t2 + this->model->Mat.up.y * t3);
    magnitude = this->model->Mat.at.z * t4 + (this->model->Mat.right.z * t2 + this->model->Mat.up.z * t3);
    vel.assign((this->model->Mat.at.x * t4 + (this->model->Mat.right.x * t2 + this->model->Mat.up.x * t3)) * v1, height * v1, magnitude * v1);
}
#endif

// 0x801C3D70, size 0x4, line 440
void zSpringboard_Update(zSpringboard *a0, zScene *a1, float a2) {
    zEntUpdate((zEnt *)a0, a1, a2);
}
