// 0x800C8F30, size 0x4, line 59
void zEvePlayerCharacterProxyCollisionListener::contactPointAddedCallback(const hkpRootCdPoint &a0) {
}

#ifdef NON_MATCHING
// 0x800C8F40, size 0x494, line 69. Compiles, but does not match the original code.
void zEvePlayerCharacterProxyCollisionListener::processConstraintsCallback(const hkArray<hkpRootCdPoint> &manifold, hkpSimplexSolverInput &input) {
    zEvePlayer *pPlayer;
    int i = 0;
    float impactVel;
    hkpRigidBody *bodyB;
    hkpPhantom *phantomA;
    xBase *pBase;
    xEnt *pEnt;
    float damageRate;
    float v1;
    char *v2;
    for (; i < manifold.m_size; i++) {
        impactVel = (float)__fsel(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a)), ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(input.m_velocity.m_quad.m_b * input.m_velocity.m_quad.m_b + input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a, input.m_velocity.m_quad.m_a * input.m_velocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity);
        hkpRootCdPoint point;
        point.m_contact.m_position.m_quad.m_a = manifold.m_data[i].m_contact.m_position.m_quad.m_a;
        point.m_contact.m_position.m_quad.m_b = manifold.m_data[i].m_contact.m_position.m_quad.m_b;
        point.m_contact.m_separatingNormal.m_quad.m_a = manifold.m_data[i].m_contact.m_separatingNormal.m_quad.m_a;
        point.m_contact.m_separatingNormal.m_quad.m_b = manifold.m_data[i].m_contact.m_separatingNormal.m_quad.m_b;
        unsigned int t1 = manifold.m_data[i].m_shapeKeyA;
        hkpCollidable *t2 = manifold.m_data[i].m_rootCollidableB;
        unsigned int t3 = manifold.m_data[i].m_shapeKeyB;
        point.m_rootCollidableA = manifold.m_data[i].m_rootCollidableA;
        point.m_shapeKeyA = t1;
        point.m_rootCollidableB = t2;
        point.m_shapeKeyB = t3;
        hkVector4 newhkNormal;
        newhkNormal.m_quad.m_a = point.m_contact.m_separatingNormal.m_quad.m_a;
        newhkNormal.m_quad.m_b = point.m_contact.m_separatingNormal.m_quad.m_b;
        xVec3 newNormal;
        v1 = *(float *)((char *)&newhkNormal + 0x4);
        newNormal.x = *((float *)&newhkNormal);
        newNormal.y = v1;
        newNormal.z = *(float *)((char *)&newhkNormal + 0x8);
        if (point.m_rootCollidableB->m_broadPhaseHandle.m_type == 1) {
            bodyB = (hkpRigidBody *)((char *)point.m_rootCollidableB + point.m_rootCollidableB->m_ownerOffset);
        } else {
            bodyB = 0;
        }
        if (bodyB) {
            phantomA = (hkpPhantom *)point.m_rootCollidableA->m_broadPhaseHandle.m_type;
            if (phantomA == (hkpPhantom *)2) {
                phantomA = (hkpPhantom *)point.m_rootCollidableA->m_ownerOffset;
                v2 = ((char *)point.m_rootCollidableA + (int)phantomA);
            } else {
                v2 = 0;
            }
            pPlayer = (zEvePlayer *)*(int *)((char *)v2 + 0xc);
            if (!i) {
                xVec3 zero;
                zero.x = 0.0f;
                zero.y = 0.0f;
                zero.z = 0.0f;
                v1 = *(int *)((char *)&zero + 0x4);
                float t4 = *(int *)((char *)&zero + 0x8);
                pPlayer->floor_normal.x = *((int *)&zero);
                pPlayer->floor_normal.y = v1;
                pPlayer->floor_normal.z = t4;
                pPlayer->floor_entity = 0;
            }
            xVec3 oldNormal = *pPlayer->GetFloorNormal();
            xVec3 up;
            up.x = 0.0f;
            up.y = 1.0f;
            up.z = 0.0f;
            if (newNormal.z * 0.0f + (newNormal.x * 0.0f + newNormal.y * 1.0f) >= oldNormal.z * 0.0f + (oldNormal.x * 0.0f + oldNormal.y * 1.0f)) {
                pPlayer->floor_normal = newNormal;
            }
            hkpRigidBodyCinfo info;
            __ct__17hkpRigidBodyCinfoFv(&info);
            bodyB->getCinfo(info);
            pBase = 0;
            phantomA = (hkpPhantom *)bodyB->m_userData;
            if (phantomA) {
                pBase = (xBase *)phantomA;
            }
            pEnt = 0;
            if ((pBase->baseFlags >> 5) & 1) {
                pEnt = (xEnt *)pBase;
            }
            if (pEnt) {
                pPlayer->floor_entity = pEnt;
                pPlayer->pSurface = xGetSurface(pEnt, point.m_shapeKeyB, 0);
                if (pEnt->baseType != 0x49840000) {
                    Sext::EventActionHit params;
                    params.param0 = 0.0f;
                    params.param1 = 22.0f;
                    params.param2 = 0.0f;
                    params.param3 = 0.0f;
                    params.SentByDestructable = false;
                    zEntEvent(pPlayer, 0, pEnt, 0x130037, &params, (ForceEvent)1);
                }
            }
            if (pPlayer->pSurface) {
                input.m_constraints[i].m_dynamicFriction = pPlayer->pSurface->Friction;
                damageRate = (float)((const zEvePlayer *)pPlayer)->pSurface->DotDamageAmount / ((const zEvePlayer *)pPlayer)->pSurface->DotDamageFreq;
                if (damageRate > pPlayer->damageSurfaceRate) {
                    pPlayer->damageSurfaceRate = damageRate;
                    pPlayer->damageSurface = pPlayer->pSurface;
                    pPlayer->damageSurfaceObject = pBase;
                }
            } else {
                input.m_constraints[i].m_dynamicFriction = info.m_friction;
            }
            switch (pBase->baseType) {
            case 1234763776:
            case 1234796544: {
                float t5 = pPlayer->GetWallDamage(pPlayer->frame->mat.at, newNormal, impactVel);
                if (t5 > pPlayer->damageSurfaceRate) {
                    pPlayer->damageSurfaceRate = t5;
                    pPlayer->damageSurface = pPlayer->pSurface;
                    pPlayer->damageSurfaceObject = pBase;
                }
                break;
            }
            }
        }
    }
}
#endif
