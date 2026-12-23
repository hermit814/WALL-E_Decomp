// 0x8023A548, size 0x4, line 31
void World::GeometryEntity::BlobOwner::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
}

// 0x8023A54C, size 0x3F0, line 44
// TODO: void World::GeometryEntity::ReserveBuilderData(World::GeometryEntity::BuilderInfo &, const World::GeometryAsset &, World::EntityHandleBase *)

// 0x8023A958, size 0xB54, line 79
// TODO: void World::GeometryEntity::CreateBuilderData(Memory::StackAllocator &, World::GeometryEntity::BuilderData &, World::GeometryEntity::BuilderInfo &, const World::GeometryAsset &, World::EntityHandleBase *)
//   locals: void *rendParamCargoBuffer; void *rendParamDataBuffer; int i; unsigned long long id; BlobRef *blober

#ifdef NON_MATCHING
// 0x8023B544, size 0x48C, line 177. Compiles, but does not match the original code.
static inline void DeactivateBuilderData_l1(World::GeometryEntity::BuilderData &data) {
    int v1;
    World::EntityStub *v3;
    int v2;
    for (v1 = 0; v1 < data.geomParamCargo.textureCount; v1++) {
        World::EntityHandleBase *t1 = data.geomParamCargo.textureEnts[v1]->handle;
        int t2 = t1->rc.count;
        t1->rc.count--;
        if (!t1->rc.count) {
            Overseer::Goodie *t3 = t1->goodie;
            World::Entity *t4 = t1->entity;
            if (!t3->schema) {
                v3 = 0;
            } else {
                if (t3->blobloid.blobFlags & 2) {
                    v2 = ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2();
                } else {
                    v2 = (int)t3->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t5 = t3->schema;
                unsigned long long t6 = t3->blobloid.blobUID;
                int t7 = t3->blobloid.blobSize;
                World::EntityStub *t8 = t5->CreateStub(t1, (const World::Asset *)v2, t6, t7);
                v3 = t8;
            }
            t1->entity = (World::Entity *)v3;
            t4->Deactivate();
        }
    }
}
static inline void DeactivateBuilderData_l2(World::GeometryEntity::BuilderData &data) {
    int v4;
    World::EntityStub *v6;
    int v5;
    for (v4 = 0; v4 < data.rendParamCargo.textureCount; v4++) {
        World::EntityHandleBase *t9 = data.rendParamCargo.textureEnts[v4]->handle;
        int t10 = t9->rc.count;
        t9->rc.count--;
        if (!t9->rc.count) {
            Overseer::Goodie *t11 = t9->goodie;
            World::Entity *t12 = t9->entity;
            if (!t11->schema) {
                v6 = 0;
            } else {
                if (t11->blobloid.blobFlags & 2) {
                    v5 = ((VObj_0_2_005A *)t11->blobloid.memHandle)->f2();
                } else {
                    v5 = (int)t11->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t13 = t11->schema;
                unsigned long long t14 = t11->blobloid.blobUID;
                int t15 = t11->blobloid.blobSize;
                World::EntityStub *t16 = t13->CreateStub(t9, (const World::Asset *)v5, t14, t15);
                v6 = t16;
            }
            t9->entity = (World::Entity *)v6;
            t12->Deactivate();
        }
    }
}
static inline World::GeometryEntity::BuilderData &DeactivateBuilderData_l3(World::GeometryEntity::BuilderData &data, int i) {
    if (((World::ImmediateGeometryEntity *)data.streamBlobs[i].blob->entity)->builderInfo.materialEnt == (World::MaterialEntity *)&data.streamBlobs[i].owner) {
        ((World::ImmediateGeometryEntity *)data.streamBlobs[i].blob->entity)->builderInfo.materialEnt = (World::MaterialEntity *)data.streamBlobs[i].owner.next;
    }
    if (data.streamBlobs[i].owner.prev) {
        data.streamBlobs[i].owner.prev->next = data.streamBlobs[i].owner.next;
    }
    if (data.streamBlobs[i].owner.next) {
        data.streamBlobs[i].owner.next->prev = data.streamBlobs[i].owner.prev;
    }
    return data;
}
static inline void DeactivateBuilderData_l4(World::GeometryEntity::BuilderData &data, int i) {
    World::EntityStub *v8;
    int v7;
    unk::EntityHandle *t17 = data.streamBlobs[i].blob;
    int t18 = t17->rc.count;
    t17->rc.count--;
    if (!t17->rc.count) {
        Overseer::Goodie *t19 = t17->goodie;
        World::Entity *t20 = t17->entity;
        if (!t19->schema) {
            v8 = 0;
        } else {
            if (t19->blobloid.blobFlags & 2) {
                v7 = ((VObj_0_2_005A *)t19->blobloid.memHandle)->f2();
            } else {
                v7 = (int)t19->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t21 = t19->schema;
            unsigned long long t22 = t19->blobloid.blobUID;
            int t23 = t19->blobloid.blobSize;
            World::EntityStub *t24 = t21->CreateStub(t17, (const World::Asset *)v7, t22, t23);
            v8 = t24;
        }
        t17->entity = (World::Entity *)v8;
        t20->Deactivate();
    }
}
static inline World::GeometryEntity::BuilderData &DeactivateBuilderData_l5(World::GeometryEntity::BuilderData &data, int i_2) {
    if (((World::ImmediateGeometryEntity *)data.indexLODBlobs[i_2].blob->entity)->builderInfo.materialEnt == (World::MaterialEntity *)&data.indexLODBlobs[i_2].owner) {
        ((World::ImmediateGeometryEntity *)data.indexLODBlobs[i_2].blob->entity)->builderInfo.materialEnt = (World::MaterialEntity *)data.indexLODBlobs[i_2].owner.next;
    }
    if (data.indexLODBlobs[i_2].owner.prev) {
        data.indexLODBlobs[i_2].owner.prev->next = data.indexLODBlobs[i_2].owner.next;
    }
    if (data.indexLODBlobs[i_2].owner.next) {
        data.indexLODBlobs[i_2].owner.next->prev = data.indexLODBlobs[i_2].owner.prev;
    }
    return data;
}
static inline void DeactivateBuilderData_l6(World::GeometryEntity::BuilderData &data, int i_2) {
    World::EntityStub *v10;
    int v9;
    unk::EntityHandle *t25 = data.indexLODBlobs[i_2].blob;
    int t26 = t25->rc.count;
    t25->rc.count--;
    if (!t25->rc.count) {
        Overseer::Goodie *t27 = t25->goodie;
        World::Entity *t28 = t25->entity;
        if (!t27->schema) {
            v10 = 0;
        } else {
            if (t27->blobloid.blobFlags & 2) {
                v9 = ((VObj_0_2_005A *)t27->blobloid.memHandle)->f2();
            } else {
                v9 = (int)t27->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t29 = t27->schema;
            unsigned long long t30 = t27->blobloid.blobUID;
            int t31 = t27->blobloid.blobSize;
            World::EntityStub *t32 = t29->CreateStub(t25, (const World::Asset *)v9, t30, t31);
            v10 = t32;
        }
        t25->entity = (World::Entity *)v10;
        t28->Deactivate();
    }
}
static inline void DeactivateBuilderData_l7(World::GeometryEntity::BuilderData &data) {
    World::EntityHandleBase *t33 = data.materialEnt->handle;
    int t34 = t33->rc.count;
    t33->rc.count--;
    if (!t33->rc.count) {
        Overseer::Goodie *t35 = t33->goodie;
        World::Entity *t36 = t33->entity;
        World::EntityStub *v12;
        if (!t35->schema) {
            v12 = 0;
        } else {
            int v11;
            if (t35->blobloid.blobFlags & 2) {
                v11 = ((VObj_0_2_005A *)t35->blobloid.memHandle)->f2();
            } else {
                v11 = (int)t35->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t37 = t35->schema;
            unsigned long long t38 = t35->blobloid.blobUID;
            int t39 = t35->blobloid.blobSize;
            World::EntityStub *t40 = t37->CreateStub(t33, (const World::Asset *)v11, t38, t39);
            v12 = t40;
        }
        t33->entity = (World::Entity *)v12;
        t36->Deactivate();
    }
}
void World::GeometryEntity::DeactivateBuilderData(World::GeometryEntity::BuilderData &data, World::EntityHandleBase *a1) {
    DeactivateBuilderData_l1(data);
    DeactivateBuilderData_l2(data);
    int i = 0;
    for (; i < data.streamCount; i++) {
        if (data.streamBlobs[i].blob) {
            data = DeactivateBuilderData_l3(data, i);
            DeactivateBuilderData_l4(data, i);
        }
    }
    int i_2 = 0;
    for (; i_2 < data.indexLODCount; i_2++) {
        data = DeactivateBuilderData_l5(data, i_2);
        DeactivateBuilderData_l6(data, i_2);
    }
    DeactivateBuilderData_l7(data);
}
#endif
