// 0x8023B9D0, size 0x3CC, line 13
// TODO: World::GlobalFXEntity * World::GlobalFXEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Overseer::ScadMgr *scadMgr; void *mem; Memory::StackAllocator allocator; unsigned long long shadowReceiveImmUI
//           D; unk::EntityHandle *handle; int height; int width

// 0x8023BE50, size 0x2F0, line 104
static inline void Deactivate_inl1(Overseer::Goodie *t11, World::EntityHandleBase *t17) {
    Overseer::Goodie *t3 = t11;
    World::Entity *t4 = t17->entity;
    World::EntityStub *v2;
    if (!t3->schema) {
        v2 = 0;
    } else {
        int v1;
        if (t3->blobloid.blobFlags & 2) {
            Domains::MemHandle *t5 = t3->blobloid.memHandle;
            v1 = ((VObj_0_2_005A *)t5)->f2();
        } else {
            v1 = (int)t3->blobloid.memHandle->entry->baseAddr;
        }
        World::Schema *t6 = t3->schema;
        unsigned long long t7 = t3->blobloid.blobUID;
        int t8 = t3->blobloid.blobSize;
        World::EntityStub *t9 = t6->CreateStub(t17, (const World::Asset *)v1, t7, t8);
        v2 = t9;
    }
    t17->entity = (World::Entity *)v2;
    t4->Deactivate();
}
void World::GlobalFXEntity::Deactivate() {
    if (this->HDRImmProtEnt) {
        World::EntityHandleBase *t1 = this->HDRImmProtEnt->handle;
        t1->rc.count--;
        if (!t1->rc.count) {
            Deactivate_inl1(t1->goodie, t1);
        }
    }
    if (this->PostProcessImmProtEnt) {
        World::EntityHandleBase *t10 = this->PostProcessImmProtEnt->handle;
        t10->rc.count--;
        if (!t10->rc.count) {
            Overseer::Goodie *t12 = t10->goodie;
            World::Entity *t13 = t10->entity;
            World::EntityStub *v4;
            if (!t12->schema) {
                v4 = 0;
            } else {
                int v3;
                if (t12->blobloid.blobFlags & 2) {
                    Domains::Blobloid &t20 = t12->blobloid;
                    Domains::MemHandle *t14 = t20.memHandle;
                    v3 = ((VObj_0_2_005A *)t14)->f2();
                } else {
                    v3 = (int)t12->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t15 = t12->schema;
                unsigned long long t16 = t12->blobloid.blobUID;
                World::EntityStub *t18 = t15->CreateStub(t10, (const World::Asset *)v3, t16, t12->blobloid.blobSize);
                v4 = t18;
            }
            t10->entity = (World::Entity *)v4;
            t13->Deactivate();
        }
    }
    if (this->ShadowReceiveImmProtEnt) {
        World::EntityHandleBase *t19 = this->ShadowReceiveImmProtEnt->handle;
        t19->rc.count--;
        if (!t19->rc.count) {
            Overseer::Goodie *t21 = t19->goodie;
            World::Entity *t22 = t19->entity;
            World::EntityStub *v6;
            if (!t21->schema) {
                v6 = 0;
            } else {
                int v5;
                if (t21->blobloid.blobFlags & 2) {
                    Domains::MemHandle *t23 = t21->blobloid.memHandle;
                    v5 = ((VObj_0_2_005A *)t23)->f2();
                } else {
                    v5 = (int)t21->blobloid.memHandle->entry->baseAddr;
                }
                unsigned long long t25 = t21->blobloid.blobUID;
                int t26 = t21->blobloid.blobSize;
                v6 = ((World::Schema *)t21->schema)->CreateStub(t19, (const World::Asset *)v5, t25, t26);
            }
            t19->entity = (World::Entity *)v6;
            t22->Deactivate();
        }
    }
    if (this->DoF_HDR_BlurImmProtEnt) {
        World::EntityHandleBase *t28 = this->DoF_HDR_BlurImmProtEnt->handle;
        int t29 = t28->rc.count;
        t28->rc.count--;
        if (!t28->rc.count) {
            Overseer::Goodie *t30 = t28->goodie;
            World::Entity *t31 = t28->entity;
            World::EntityStub *v8;
            if (!t30->schema) {
                v8 = 0;
            } else {
                if (2 & t30->blobloid.blobFlags) {
                    Domains::MemHandle *t32 = t30->blobloid.memHandle;
                    t29 = ((VObj_0_2_005A *)t32)->f2();
                } else {
                    t29 = (int)t30->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t33 = t30->schema;
                int t35 = t30->blobloid.blobSize;
                World::EntityStub *t36 = t33->CreateStub(t28, (const World::Asset *)t29, (unsigned long long)t30->blobloid.blobUID, t35);
                v8 = t36;
            }
            t28->entity = (World::Entity *)v8;
            t31->Deactivate();
        }
    }
}

// 0x8023C140, size 0x14, line 128
void World::GlobalFXEntity::SetShadowImmediate(World::ImmediatePrototypeEntity *a0, World::ImmediatePrototypeEntity *a1) {
    Graphics::ProjectShadowView::shadowReceiveImm = a0;
    Graphics::ProjectShadowView::shadowPostProcessImm = a1;
}
