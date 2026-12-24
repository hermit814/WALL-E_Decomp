// 0x80165FF0, size 0x598, line 130
// TODO: void zPhysicsObject::CreatePhysicsObject(World::ModelInstanceAsset *, xVec3 *, float, float, float, Sext::magCharge, bool, Sext::zPOWGroupAsset::eCollisionLayer)
//   locals: World::ModelPrototypeEntity *proto; hkpShape *p_body_shape; hkpRigidBody **rigidBody; xQuat quat; hkpPropertyV
//           alue val

#ifdef NON_MATCHING
// 0x80166650, size 0x270, line 255. Compiles, but does not match the original code.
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
        if (t2) {
            if (t2->m_soundScrape.event && !System::gSysForceExit && t2->m_soundScrape.event) {
                t2->m_soundScrape.event->stop(false);
            }
            if (t2->m_soundRoll.event && !System::gSysForceExit && t2->m_soundRoll.event) {
                t2->m_soundRoll.event->stop(false);
            }
            t2->m_bScheduledForDelete = true;
            this->soundSourcesPhysics = 0;
        }
        if (this->entity) {
            zPOWManager::factory.DeallocMem(this->entity);
            this->entity = 0;
        }
        zPOWGroup *t3 = this->owner;
        int t4 = t3->numObjs;
        int v2;
        for (v2 = 0; v2 < t4; v2++) {
            if (t3->objPtrs[v2] == this) {
                t3->objPtrs[v2] = 0;
                break;
            }
        }
        zPOWManager::factory.DeallocMem(this);
        return false;
    }
    if (((const zPhysicsObject *)this)->lifetimeSet) {
        float t5 = this->lifetime;
        this->lifetime -= a0;
        if (this->entity && this->lifetime < 1.0f) {
            float v3 = xmax(this->entity->alpha - a0, 0.0f);
            this->entity->alpha = v3;
        }
    }
    if (this->entity) {
        hkTransform tempXform;
        if (xHavok_GetRigidBodyDynamicData(this->havokSimObj.pRigidBody, &tempXform, 0, 0)) {
            xMat4x3Init(&this->entity->matrix, (const xVec3 *)&tempXform, (const xVec3 *)&tempXform.m_rotation.m_col1, (const xVec3 *)&tempXform.m_rotation.m_col2, (const xVec3 *)&tempXform.m_translation);
        }
    }
    return true;
}
#endif

// 0x80166920, size 0x1C, line 408
xVec3 *zPhysicsObject::GetPos() {
    if (this->entity) {
        return &this->entity->matrix.pos;
    } else {
        return 0;
    }
}
