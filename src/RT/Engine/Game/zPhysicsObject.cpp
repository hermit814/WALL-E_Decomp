// 0x80165FF0, size 0x598, line 130
// TODO: void zPhysicsObject::CreatePhysicsObject(World::ModelInstanceAsset *, xVec3 *, float, float, float, Sext::magCharge, bool, Sext::zPOWGroupAsset::eCollisionLayer)
//   locals: World::ModelPrototypeEntity *proto; hkpShape *p_body_shape; hkpRigidBody **rigidBody; xQuat quat; hkpPropertyV
//           alue val

// 0x80166650, size 0x270, line 255
static inline void Update_inl1(zPhysicsObjectEntity *t5, zPhysicsObject *t6) {
    if (t5) {
        zPOWManager::factory.DeallocMem(t5);
        t6->entity = 0;
    }
    zPOWGroup *t3 = t6->owner;
    int v2 = 0;
    for (; v2 < t3->numObjs; v2++) {
        if (t3->objPtrs[v2] != t6) {
            continue;
        }
        t3->objPtrs[v2] = 0;
        break;
    }
}
static inline void Update_inl2(zSoundSourcesPhysics *t7, zPhysicsObject *t8) {
    if (t7) {
        if (t7->m_soundScrape.event && !System::gSysForceExit && t7->m_soundScrape.event) {
            t7->m_soundScrape.event->stop(false);
        }
        if (t7->m_soundRoll.event && !System::gSysForceExit && t7->m_soundRoll.event) {
            t7->m_soundRoll.event->stop(false);
        }
        t7->m_bScheduledForDelete = true;
        t8->soundSourcesPhysics = 0;
    }
    Update_inl1(t8->entity, t8);
}
bool zPhysicsObject::Update(float a0) {
    if (!((const zPhysicsObject *)this)->update) {
        return true;
    }
    bool v1;
    if (((const zPhysicsObject *)this)->lifetimeSet && this->lifetime < 0.0f) {
        v1 = true;
    } else {
        v1 = this->killedByManager;
    }
    if (v1) {
        if (this->entity) {
            xHavok_RemoveFromSimWorld(this->havokSimObj.pRigidBody);
            this->havokSimObj.pRigidBody = 0;
            zPhysicsObjectEntity *t1 = this->entity;
            t1->modelRenderInfo->DeferDestroy();
            t1->modelRenderInfo = 0;
            t1->modelInstanceAsset = 0;
        }
        zSoundSourcesPhysics *t2 = this->soundSourcesPhysics;
        Update_inl2(t2, this);
        zPOWManager::factory.DeallocMem(this);
        return false;
    }
    if (((const zPhysicsObject *)this)->lifetimeSet) {
        this->lifetime -= a0;
        if (this->entity && this->lifetime < 1.0f) {
            this->entity->alpha = xmax(this->entity->alpha - a0, 0.0f);
        }
    }
    if (this->entity) {
        hkTransform tempXform;
        if (xHavok_GetRigidBodyDynamicData(this->havokSimObj.pRigidBody, &tempXform, 0, 0)) {
            xMat4x3 *t9 = &((const zPhysicsObject *)this)->entity->matrix;
            xMat4x3Init(t9, (const xVec3 *)&tempXform, (const xVec3 *)&tempXform.m_rotation.m_col1, (const xVec3 *)&tempXform.m_rotation.m_col2, (const xVec3 *)&tempXform.m_translation);
        }
    }
    return true;
}

// 0x80166920, size 0x1C, line 408
xVec3 *zPhysicsObject::GetPos() {
    if (this->entity) {
        return &this->entity->matrix.pos;
    } else {
        return 0;
    }
}
