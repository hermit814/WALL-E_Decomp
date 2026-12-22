// 0x8015C1D0, size 0xD4, line 55
// TODO: void zEvePlayerIdle::AddStates(xAnimTable *)

// 0x8015C2B0, size 0x14, line 64
void zEvePlayerIdle::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->player->DefaultMove(a0, a1, a2);
}

// 0x8015C2D0, size 0xC, line 69
void zEvePlayerIdle::Begin() {
    this->IdleCB(0, 0);
}

// 0x8015C2E0, size 0x4, line 76
void zEvePlayerIdle::End() {
}

// 0x8015C2F0, size 0x124, line 81
// TODO: void zEvePlayerIdle::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8015C4E0, size 0x184, line 88
// TODO: void zEvePlayerIdle::AddInternalTransitions(xAnimTable *)

// 0x8015C9C0, size 0x24C, line 123
void zEvePlayerIdle::AddActionTransitions(xAnimTable *table) {
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
}

// 0x8015CC10, size 0x4, line 141
void zEvePlayerIdle::ApplyGust(xVec3 &a0) {
}

// 0x8015CC20, size 0x15C, line 174
// TODO: void zEvePlayerCheat::AddActionTransitions(xAnimTable *)

// 0x8015CD80, size 0x11C, line 194
// TODO: void zEvePlayerFly::AddStates(xAnimTable *)

// 0x8015CEA0, size 0x180, line 201
// TODO: void zEvePlayerFly::AddInternalTransitions(xAnimTable *)

// 0x8015D340, size 0x250, line 210
void zEvePlayerFly::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.3f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
}

// 0x8015D590, size 0x128, line 227
// TODO: void zEvePlayerFly::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8015D7E0, size 0x160, line 270
// TODO: void zEvePlayerBoost::AddStates(xAnimTable *)

// 0x8015D940, size 0x200, line 278
// TODO: void zEvePlayerBoost::AddInternalTransitions(xAnimTable *)

// 0x8015DF10, size 0x24C, line 291
void zEvePlayerBoost::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
}

// 0x8015E160, size 0x128, line 308
// TODO: void zEvePlayerBoost::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8015E3B0, size 0x10, line 314
void zEvePlayerBoost::Begin() {
    *(unsigned char *)((char *)this->player + 0x1464) = 0;
}

// 0x8015E3C0, size 0x11C, line 364
// TODO: void zEvePlayerBrake::AddStates(xAnimTable *)

// 0x8015E4E0, size 0x180, line 371
// TODO: void zEvePlayerBrake::AddInternalTransitions(xAnimTable *)

// 0x8015EA10, size 0x250, line 380
void zEvePlayerBrake::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), zEvePlayerBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), zEvePlayerBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
}

// 0x8015ECF0, size 0x128, line 397
// TODO: void zEvePlayerBrake::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8015EFB0, size 0x11C, line 444
// TODO: void zEvePlayerBoostBrake::AddStates(xAnimTable *)

// 0x8015F0D0, size 0x180, line 451
// TODO: void zEvePlayerBoostBrake::AddInternalTransitions(xAnimTable *)

// 0x8015F600, size 0x250, line 460
void zEvePlayerBoostBrake::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), zEvePlayerBoostBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), zEvePlayerBoostBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
}

// 0x8015F8E0, size 0x128, line 477
// TODO: void zEvePlayerBoostBrake::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8015FBA0, size 0x7C, line 553
// TODO: void zEvePlayerTurnAround::AddStates(xAnimTable *)

// 0x8015FC20, size 0x4, line 558
void zEvePlayerTurnAround::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8015FC30, size 0x24C, line 562
void zEvePlayerTurnAround::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
}

// 0x8015FE80, size 0x50, line 579
void zEvePlayerTurnAround::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x8015FED0, size 0x7C, line 585
// TODO: void zEvePlayerTurnAround::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

#ifdef NON_MATCHING
// 0x8015FFD0, size 0x1CC, line 590. Compiles, but does not match the original code.
void zEvePlayerTurnAround::Update(float dt) {
    xQuat destOrientation;
    xQuat result;
    this->player->DefaultUpdate(dt);
    this->player->frame->mode = this->player->frame->mode | 0x20000;
    if (!this->adjustedOrientation) {
        float t1 = this->adjustTimer;
        if (0.0f == t1) {
            this->blendAmt = 1.0f;
        } else {
            this->blendAmt = dt * ((1.0f - this->blendAmt) / t1) + this->blendAmt;
        }
        if (this->blendAmt >= 1.0f) {
            this->blendAmt = 1.0f;
            this->adjustedOrientation = true;
        }
        zPlayer *t2 = this->player;
        int t3 = *(int *)((char *)t2 + 0x14dc);
        *(int *)((char *)&destOrientation + 0x4) = *(int *)((char *)t2 + 0x14e0);
        *((int *)&destOrientation) = t3;
        int t4 = *(int *)((char *)t2 + 0x14e4);
        *(int *)((char *)&destOrientation + 0xc) = *(int *)((char *)t2 + 0x14e8);
        *(int *)((char *)&destOrientation + 0x8) = t4;
        xQuatSlerp(&result, &this->initOrientation, &destOrientation, this->blendAmt);
        xQuatToMat(&result, (xMat3x3 *)this->player->frame);
        this->player->model->Mat = this->player->frame->mat;
        xQuatFromMat((xQuat *)((char *)t2 + 0x312c), (const xMat3x3 *)this->player->frame);
        this->adjustTimer = this->adjustTimer - dt;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801601A0, size 0x1E8, line 632. Compiles, but does not match the original code.
void zEvePlayerTurnAround::Begin() {
    this->prevQuat.s = 1.0f;
    zPlayer *t1 = this->player;
    this->prevQuat.v.x = 0.0f;
    this->prevQuat.v.y = 0.0f;
    this->prevQuat.v.z = 0.0f;
    this->adjustedOrientation = false;
    this->adjustTimer = 0.2f;
    this->blendAmt = 0.0f;
    xQuatFromMat(&this->initOrientation, (const xMat3x3 *)t1->frame);
    zPlayer *t2 = this->player;
    if (*(unsigned char *)((char *)t2 + 0x14d9)) {
        float t3 = this->initOrientation.s * *(float *)((char *)t2 + 0x14e8) + (this->initOrientation.v.z * *(float *)((char *)t2 + 0x14e4) + (this->initOrientation.v.x * *(float *)((char *)t2 + 0x14dc) + this->initOrientation.v.y * *(float *)((char *)t2 + 0x14e0)));
        float t4 = -t3;
        float v5;
        if (t3 > t4) {
            float v1 = t3;
            if (v1 > 1.0f) {
                v1 = 1.0f;
            }
            float v2 = v1;
            if (v2 < -1.0f) {
                v2 = -1.0f;
            }
            float t5 = (float)acos(v2);
            v5 = t5;
        } else {
            float v3 = t4;
            if (v3 > 1.0f) {
                v3 = 1.0f;
            }
            float v4 = v3;
            if (v4 < -1.0f) {
                v4 = -1.0f;
            }
            float t6 = (float)acos(v4);
            v5 = t6;
        }
        if (v5 < 1.0471976f) {
            this->adjustedOrientation = true;
        }
    } else {
        this->adjustedOrientation = true;
    }
    float n6 = xVec3::m_Null.x;
    float n7 = xVec3::m_Null.x;
    float n8 = xVec3::m_Null.x;
    float n9 = xVec3::m_Null.x;
    float n10 = xVec3::m_Null.x;
    float n11 = xVec3::m_Null.x;
    float n12 = xVec3::m_Null.x;
    float n13 = xVec3::m_Null.x;
    float n14 = xVec3::m_Null.x;
    unsigned int n15 = t2->controlOff | 4;
    t2->characterGenVel.x = n6;
    float t7 = xVec3::m_Null.y;
    t2->characterGenVel.y = t7;
    float t8 = xVec3::m_Null.z;
    t2->characterGenVel.z = t8;
    t2->groundCharacterGenVel.x = n7;
    t2->groundCharacterGenVel.y = t7;
    t2->groundCharacterGenVel.z = t8;
    t2->impartedVel.x = n8;
    t2->impartedVel.y = t7;
    t2->impartedVel.z = t8;
    t2->impartedDraglessVel.x = n9;
    t2->impartedDraglessVel.y = t7;
    t2->impartedDraglessVel.z = t8;
    t2->impartedImpulse.x = n10;
    t2->impartedImpulse.y = t7;
    t2->impartedImpulse.z = t8;
    t2->impartedForce.x = n11;
    t2->impartedForce.y = t7;
    t2->impartedForce.z = t8;
    t2->targetSurfaceVelocity.x = n12;
    t2->targetSurfaceVelocity.y = t7;
    t2->targetSurfaceVelocity.z = t8;
    t2->currentSurfaceVelocity.x = n13;
    t2->currentSurfaceVelocity.y = t7;
    t2->currentSurfaceVelocity.z = t8;
    xEntFrame *t9 = t2->frame;
    t9->vel.x = n14;
    t9->vel.y = t7;
    t9->vel.z = t8;
    t2->controlOff = n15;
    if (t2->playerInput) {
        t2->playerInput->disabledTypes[2] = true;
    }
}
#endif

// 0x801603E0, size 0xC4, line 663
// TODO: void zEvePlayerTurnAround::End()
//   locals: zEvePlayer *ePlayer; xVec3 vel

#ifdef NON_MATCHING
// 0x801604B0, size 0x160, line 698. Compiles, but does not match the original code.
void zEvePlayerTurnAround::BeforeAnimMatricesCB(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
    xQuat diffQuat;
    xMat3x3 diffMat;
    int t1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x8) + 0x4) + 0x44);
    int t2 = *(int *)((char *)t1 + 0x4);
    int t3 = *(int *)((char *)t2 + 0x58);
    xQuatDiff(&diffQuat, (const xQuat *)(t1 + 12), (const xQuat *)&a0->Table);
    xQuatToMat(&diffQuat, &diffMat);
    xMat3x3Mul((xMat3x3 *)t3, &diffMat, (const xMat3x3 *)t3);
    int t4 = *(int *)((char *)t3 + 0x4);
    int t5 = t3 + 172;
    int t6 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3c);
    *(int *)((char *)t6 + 0x20) = *(int *)t3;
    *(int *)((char *)t6 + 0x24) = t4;
    *(int *)((char *)t6 + 0x28) = *(int *)((char *)t3 + 0x8);
    *(int *)((char *)t6 + 0x2c) = *(int *)((char *)t3 + 0xc);
    int t7 = *(int *)((char *)t3 + 0x14);
    *(int *)((char *)t6 + 0x30) = *(int *)((char *)t3 + 0x10);
    *(int *)((char *)t6 + 0x34) = t7;
    *(int *)((char *)t6 + 0x38) = *(int *)((char *)t3 + 0x18);
    *(int *)((char *)t6 + 0x3c) = *(int *)((char *)t3 + 0x1c);
    int t8 = *(int *)((char *)t3 + 0x24);
    *(int *)((char *)t6 + 0x40) = *(int *)((char *)t3 + 0x20);
    *(int *)((char *)t6 + 0x44) = t8;
    *(int *)((char *)t6 + 0x48) = *(int *)((char *)t3 + 0x28);
    *(int *)((char *)t6 + 0x4c) = *(int *)((char *)t3 + 0x2c);
    int t9 = *(int *)((char *)t3 + 0x34);
    *(int *)((char *)t6 + 0x50) = *(int *)((char *)t3 + 0x30);
    *(int *)((char *)t6 + 0x54) = t9;
    *(int *)((char *)t6 + 0x58) = *(int *)((char *)t3 + 0x38);
    *(int *)((char *)t6 + 0x5c) = *(int *)((char *)t3 + 0x3c);
    xMat3x3GetEuler((const xMat3x3 *)t3, (xVec3 *)t5);
    xQuatFromMat((xQuat *)(t2 + 12588), (const xMat3x3 *)t3);
    int t10 = *(int *)((char *)a0 + 0x14);
    *(int *)((char *)t1 + 0xc) = *(int *)((char *)a0 + 0x10);
    *(int *)((char *)t1 + 0x10) = t10;
    *(int *)((char *)t1 + 0x14) = *(int *)((char *)a0 + 0x18);
    *(float *)((char *)t1 + 0x18) = *(float *)((char *)a0 + 0x1c);
    *(float *)((char *)a0 + 0x1c) = 1.0f;
    *(float *)((char *)a0 + 0x10) = 0.0f;
    *(float *)((char *)a0 + 0x14) = 0.0f;
    *(float *)((char *)a0 + 0x18) = 0.0f;
}
#endif

// 0x80160610, size 0x74, line 755
// TODO: void zEvePlayerScan::AddStates(xAnimTable *)

// 0x80160690, size 0x4, line 760
void zEvePlayerScan::AddInternalTransitions(xAnimTable *a0) {
}

// 0x801606A0, size 0x250, line 764
void zEvePlayerScan::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
}

// 0x801609E0, size 0x7C, line 781
// TODO: void zEvePlayerScan::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80160B30, size 0x64, line 786
void zEvePlayerScan::Update(float dt) {
    this->player->DefaultUpdate(dt);
    this->laserScanner.Update(dt);
    *(unsigned char *)((char *)this->player + 0x3129) = this->laserScanner.Collecting();
}

// 0x80160BA0, size 0x6C, line 794
void zEvePlayerScan::Begin() {
    this->laserScanner.Init(this->player);
    this->laserScanner.SetScanOriginLocalOffset(zEvePlayerScanNS::SCAN_LOCAL_OFFSET);
    this->laserScanner.Start();
    *(unsigned char *)((char *)this->player + 0x312a) = 1;
    *(unsigned char *)((char *)this->player + 0x3129) = 0;
    *(unsigned char *)((char *)this->player + 0x3128) = 0;
}

// 0x80160C10, size 0x44, line 804
void zEvePlayerScan::End() {
    this->laserScanner.End();
    *(unsigned char *)((char *)this->player + 0x312a) = 0;
    *(unsigned char *)((char *)this->player + 0x3129) = 0;
}

// 0x80160C60, size 0x158, line 847
// TODO: void zEvePlayerDefeated::AddStates(xAnimTable *)

// 0x80160DC0, size 0x7C, line 856
// TODO: void zEvePlayerDefeated::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80160E40, size 0xD8, line 871
// TODO: void zEvePlayerDefeated::Update(float)
//   locals: hkVector4 vel; float fadeTime

// 0x80160F20, size 0xC8, line 891
// TODO: void zEvePlayerDefeated::Begin()

// 0x80160FF0, size 0x158, line 917
// TODO: void zEvePlayerDamaged::AddStates(xAnimTable *)

// 0x80161150, size 0x20C, line 925
void zEvePlayerDamaged::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
}

// 0x80161360, size 0x1E0, line 941
// TODO: void zEvePlayerDamaged::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x801617B0, size 0x14, line 949
void zEvePlayerDamaged::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x801617D0, size 0x14, line 975
void zEvePlayerDamaged::End() {
    *(int *)((char *)this->player + 0x10ac) = -1;
    ((zCommonPlayer *)this->player)->ResetInvincibilityTimer();
}
