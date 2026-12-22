// 0x800F89C0, size 0x9BC, line 34
// TODO: void zNPCCombatCollisionListener::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: hkpRigidBody *rb; xBase *base; xVec3 rbPos; xVec3 rbVel; float rbSpeed2; xVec3 toNPCDir; float velProjOnNPCDir

// 0x800F9390, size 0x14, line 103
void zNPCCombat::SetParameters(zNPCCombatParams *a0) {
    if (this->owner) {
        return;
    }
    this->parameters = a0;
}

// 0x800F93B0, size 0x48, line 114
void zNPCCombat::Attached(const zNPCStatus *a0) {
    if (this->owner->npcEntity) {
        this->owner->npcEntity->RegisterCollisionListener(&this->combatCollisionListener);
    }
    this->damageDisabled = false;
}

#ifdef NON_MATCHING
// 0x800F9400, size 0xFC, line 124. Compiles, but does not match the original code.
void zNPCCombat::Detached(zNPCStatus *a0) {
    zNPCEntity *t1;
    zNPCCombatCollisionListener *t2;
    hkpCharacterProxy *t3;
    int t4;
    zNPCCombatCollisionListener *t5;
    int v1;
    t1 = this->owner->npcEntity;
    if (t1) {
        t2 = &this->combatCollisionListener;
        if (t1->collisionListeners[0] == t2) {
            t1->collisionListeners[0] = 0;
            this->combatCollisionListener.npc = 0;
        }
        if (t1->collisionListeners[1] == t2) {
            t1->collisionListeners[1] = 0;
            this->combatCollisionListener.npc = 0;
        }
        if (t1->collisionListeners[2] == t2) {
            t1->collisionListeners[2] = 0;
            this->combatCollisionListener.npc = 0;
        }
        if (t1->collisionListeners[3] == t2) {
            t1->collisionListeners[3] = 0;
            this->combatCollisionListener.npc = 0;
        }
        t3 = t1->pCharacterProxy;
        if (t3) {
            t4 = *(int *)((char *)t3 + 0x84);
            t5 = &this->combatCollisionListener;
            if (t4 > 0) {
                v1 = 0;
                for (int i6 = 0; i6 < t4; i6++) {
                    if ((unsigned int)*(int *)((char *)*(int *)((char *)t3 + 0x80) + v1 * 4) == (unsigned int)t5) {
                        goto lab15_1;
                    }
                    v1++;
                }
                v1 = -1;
                lab15_1:;
                if (v1 >= 0) {
                    removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t3);
                }
                this->parameters = 0;
                return;
            } else {
                if (-1 >= 0) {
                    removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t3);
                }
                this->parameters = 0;
                return;
            }
        } else {
            this->parameters = 0;
            return;
        }
    } else {
        this->parameters = 0;
        return;
    }
}
#endif

// 0x800F9500, size 0x24, line 134
void zNPCCombat::AllAttached() {
    float v1;
    if (this->parameters) {
        v1 = this->parameters->hitPoints;
    } else {
        v1 = 0.0f;
    }
    this->currentHP = v1;
}
