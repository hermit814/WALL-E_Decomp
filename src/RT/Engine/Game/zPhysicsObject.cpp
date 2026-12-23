// 0x80165FF0, size 0x598, line 130
// TODO: void zPhysicsObject::CreatePhysicsObject(World::ModelInstanceAsset *, xVec3 *, float, float, float, Sext::magCharge, bool, Sext::zPOWGroupAsset::eCollisionLayer)
//   locals: World::ModelPrototypeEntity *proto; hkpShape *p_body_shape; hkpRigidBody **rigidBody; xQuat quat; hkpPropertyV
//           alue val

#ifdef NON_MATCHING
// 0x80166650, size 0x270, line 255. Compiles, but does not match the original code.
bool zPhysicsObject::Update(float a0) {
    if (!this->update) {
        return true;
    }
    bool v1;
    if (this->lifetimeSet && this->lifetime < 0.0f) {
        v1 = true;
    } else {
        v1 = this->killedByManager;
    }
    if (v1) {
        if (this->entity) {
            xHavok_RemoveFromSimWorld(this->havokSimObj.pRigidBody);
            this->havokSimObj.pRigidBody = 0;
            zPhysicsObjectEntity *t1 = this->entity;
            ((VObj_24_1_663C *)t1->modelRenderInfo)->f1();
            t1->modelRenderInfo = 0;
            t1->modelInstanceAsset = 0;
        }
        zSoundSourcesPhysics *t2 = this->soundSourcesPhysics;
        if (t2) {
            FMOD::Event *t3 = t2->m_soundScrape.event;
            if (t3 && !System::gSysForceExit && t3) {
                t3->stop(false);
            }
            FMOD::Event *t4 = t2->m_soundRoll.event;
            if (t4 && !System::gSysForceExit && t4) {
                t4->stop(false);
            }
            t2->m_bScheduledForDelete = true;
            this->soundSourcesPhysics = 0;
        }
        zPhysicsObjectEntity *t5 = this->entity;
        if (t5) {
            zPOWManager::factory.DeallocMem(t5);
            this->entity = 0;
        }
        int v2 = 0;
        int v3 = 0;
        for (int i6 = 0; i6 < this->owner->numObjs; i6++) {
            zPhysicsObject **t7 = this->owner->objPtrs;
            if ((unsigned int)*(int *)((char *)t7 + v3) == (unsigned int)this) {
                t7[v2] = 0;
                break;
            }
            v2++;
            v3 += 4;
        }
        zPOWManager::factory.DeallocMem(this);
        return false;
    }
    if (this->lifetimeSet) {
        float t8 = this->lifetime;
        zPhysicsObjectEntity *t9 = this->entity;
        float t10 = t8 - a0;
        this->lifetime = t10;
        if (t9 && t10 < 1.0f) {
            float t11 = t9->alpha - a0;
            float v4 = xmax(t11, 0.0f);
            t9->alpha = v4;
        }
    }
    if (this->entity) {
        hkpRigidBody *t12 = this->havokSimObj.pRigidBody;
        hkTransform tempXform;
        if (xHavok_GetRigidBodyDynamicData(t12, &tempXform, 0, 0)) {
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
