// 0x80085C50, size 0x1C, line 40
namespace {
void BreakawayPlatformEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_7_7B53 *)a1)->f7(a0);
}
}

// 0x80085C70, size 0x138, line 48
void zBreakawayPlatform::SetMovePoint(xMovePoint *mp) {
    xVec3 heading;
    if (mp) {
        this->mpData.src = mp;
        this->mpData.dist = mp->GetRandomChildren(&this->mpData.dest, 0, &heading);
        this->mpData.curdist = 0.0f;
        xVec3Copy(&this->mat.pos, mp->pos);
        if (this->asset->MovePointMotion.Flags & 1) {
            xQuatFromMat(&this->mpData.aquat, &this->mat);
            xVec3 tempdir;
            xMat3x3 tempmat;
            tempdir.Negate(heading);
            xMat3x3LookVec(&tempmat, &tempdir);
            xQuatFromMat(&this->mpData.bquat, &tempmat);
        }
        if (this->mpData.dest && this->mpData.dest->spl) {
            this->mpData.spl = this->mpData.dest->spl;
            while (this->mpData.dest->bezIndex) {
                this->mpData.dest = *this->mpData.dest->children;
            }
            this->mpData.dist = this->mpData.spl->arcLength[this->mpData.spl->N * this->mpData.spl->arcSample - 1];
        }
    }
}

// 0x80085DB0, size 0x50, line 82
void zBreakawayPlatform::Init(Sext::zBreakawayPlatformAsset *asset) {
    xBaseInit(this, asset);
    this->asset = asset;
    this->linkArray = &asset->EventLinksNew;
    this->eventFunc = BreakawayPlatformEventWrapper;
}

#ifdef NON_MATCHING
// 0x80085E00, size 0x2AC, line 91. Compiles, but does not match the original code.
void zBreakawayPlatform::Setup() {
    xBaseSetup(this);
    xModelInstance *t1 = xModelInstanceAllocReuse(this, 0, 0, 0, 0);
    this->model = t1;
    t1->modelID = this->asset->ModelInstance.modelPrototypeID;
    if (this->model) {
        xOGEntityModelContext context;
        context.model = this->model;
        World::xOGEntity::RegisterContext(&context, this, this->asset->id);
    }
    if (this->IsAnimated()) {
        xAnimTable *table = animTables;
        while (table) {
            if (table->UserContext && !(*(unsigned long long *)table->UserContext != this->asset->Animated.AnimationSetID.internalUid)) {
                break;
            }
            table = table->Next;
        }
        if (table && this->model) {
            this->model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, table, this->model);
        }
    }
    this->collEnt.asset = (xEntAsset *)this->asset;
    this->collEnt.model = this->model;
    if (!this->IsStatic()) {
        this->firstMP = (xMovePoint *)zSceneFindObject(this->asset->MovePointMotion.FirstMovePoint.internalUid);
    }
    if (this->asset->BreakawayGroupID.internalUid != 0) {
        this->breakawayGroup = (xGroup *)zSceneFindObject(this->asset->BreakawayGroupID.internalUid);
    } else {
        this->breakawayGroup = 0;
    }
    xBox boundingBox;
    boundingBox.lower.x = 0.0f;
    boundingBox.lower.y = 0.0f;
    boundingBox.lower.z = 0.0f;
    boundingBox.upper.x = 1.0f;
    boundingBox.upper.y = 1.0f;
    boundingBox.upper.z = 1.0f;
    this->collEnt.owner = this;
    this->collEnt.eventFunc = EventWrapper;
    unsigned int t2 = (((*(unsigned int *)((char *)this + 0x54) & 0xffffff) | ((1 & 0xff) << 24)) >> 24) | 32;
    this->collEnt.flags = 1;
    this->collEnt.flags = t2;
    this->collEnt.chkby = 24;
    this->collEnt.penby = 24;
    this->collEnt.baseFlags = 33;
    this->collEnt.collType = 4;
    this->collEnt.bound.type = 4;
    this->collEnt.bound.box.box = boundingBox;
    this->collEnt.bound.sph.center.x = 0.5f * (1.0f + 0.0f);
    this->collEnt.bound.sph.center.y = 0.5f * (1.0f + 0.0f);
    this->collEnt.bound.sph.center.z = 0.5f * (1.0f + 0.0f);
    this->collEnt.bound.mat = (xMat4x3 *)this->collEnt.frame;
    if (this->collEnt.pRigidBody) {
        this->collEnt.pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = 4;
    }
    this->collEnt.collType = 2;
    AddToHavokSimWorld(&this->collEnt);
    this->Reset(false);
    this->DrivenBySetup();
}
#endif

#ifdef NON_MATCHING
// 0x800860F0, size 0x1D4, line 159. Compiles, but does not match the original code.
void zBreakawayPlatform::DrivenBySetup() {
    if (this->linkArray && (int)this->linkArray->EventLinksArray.count) {
        unsigned int i = 0;
        xEnt *dent;
        for (; i < this->linkArray->EventLinksArray.count; i++) {
            if ((unsigned int)*(int *)((char *)(this->linkArray->EventLinksArray.data._p + i * 40) + 0x8) == 0x3fe52b13) {
                zScene *t1 = globals.sceneCur;
                xBase *t2 = xSceneResolvID(t1, *(unsigned long long *)((char *)(this->linkArray->EventLinksArray.data._p + i * 40) + 0x10));
                dent = (xEnt *)t2;
                if (t2) {
                    this->driver = (xEnt *)t2;
                    xEntFrame *t3 = this->driver->frame;
                    this->refPointLocal.x = this->mat.pos.x - t3->mat.pos.x;
                    this->refPointLocal.y = this->mat.pos.y - t3->mat.pos.y;
                    this->refPointLocal.z = this->mat.pos.z - t3->mat.pos.z;
                    float t4 = t3->mat.up.z;
                    float t5 = t3->mat.at.x * this->refPointLocal.x + t3->mat.at.y * this->refPointLocal.y;
                    float t6 = t3->mat.at.x * t3->mat.at.x + t3->mat.at.y * t3->mat.at.y;
                    float t7 = t3->mat.up.x * t3->mat.up.x + t3->mat.up.y * t3->mat.up.y;
                    float t8 = t3->mat.at.z;
                    float t9 = t4 * this->refPointLocal.z + (t3->mat.up.x * this->refPointLocal.x + t3->mat.up.y * this->refPointLocal.y);
                    float t10 = (t3->mat.right.z * this->refPointLocal.z + (t3->mat.right.x * this->refPointLocal.x + t3->mat.right.y * this->refPointLocal.y)) / (t3->mat.right.z * t3->mat.right.z + (t3->mat.right.x * t3->mat.right.x + t3->mat.right.y * t3->mat.right.y));
                    this->refPointLocal.x = t10;
                    this->refPointLocal.y = t9 / (t4 * t4 + t7);
                    this->refPointLocal.z = (t8 * this->refPointLocal.z + t5) / (t8 * t8 + t6);
                    this->prevRefPointWorld = this->mat.pos;
                    xQuatFromMat(&this->prevDrvRot, (const xMat3x3 *)dent->frame);
                    dent->driving_count++;
                    this->drivenbyOn = true;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800862D0, size 0x798, line 212. Compiles, but does not match the original code.
void zBreakawayPlatform::Reset(bool inPlace) {
    xBaseReset(this, this->asset);
    if (!inPlace) {
        xMat3x3Euler(&this->mat, this->asset->Orientation.yaw, this->asset->Orientation.pitch, this->asset->Orientation.roll);
        xVec3Copy(&this->mat.pos, (const xVec3 *)&this->asset->Pos);
        this->mat.right.Scale(this->asset->Scale.x);
        this->mat.up.Scale(this->asset->Scale.y);
        this->mat.at.Scale(this->asset->Scale.z);
        xMat4x3Copy(&this->collEnt.frame->oldmat, &this->mat);
        xMat4x3Copy(&this->collEnt.frame->mat, &this->mat);
        if (this->collEnt.pRigidBody) {
            xMat3x3 tmp4;
            tmp4.right = this->mat.right;
            tmp4.flags = this->mat.flags;
            float t1 = tmp4.right.dot(tmp4.right);
            tmp4.up = this->mat.up;
            tmp4.pad1 = this->mat.pad1;
            tmp4.at = this->mat.at;
            tmp4.pad2 = this->mat.pad2;
            if (fabsf(t1 - 1.0f) <= 1e-05f) {
                tmp4.right.assign(tmp4.right.x, tmp4.right.y, tmp4.right.z);
            } else if (fabsf(t1) <= 1e-05f) {
                tmp4.right.assign(0.0f, 1.0f, 0.0f);
            } else {
                tmp4.right.normalize();
            }
            float t2 = tmp4.up.dot(tmp4.up);
            if (fabsf(t2 - 1.0f) <= 1e-05f) {
                tmp4.up.assign(tmp4.up.x, tmp4.up.y, tmp4.up.z);
            } else if (fabsf(t2) <= 1e-05f) {
                tmp4.up.assign(0.0f, 1.0f, 0.0f);
            } else {
                tmp4.up.normalize();
            }
            float t3 = tmp4.at.dot(tmp4.at);
            if (fabsf(t3 - 1.0f) <= 1e-05f) {
                tmp4.at.assign(tmp4.at.x, tmp4.at.y, tmp4.at.z);
            } else if (fabsf(t3) <= 1e-05f) {
                tmp4.at.assign(0.0f, 1.0f, 0.0f);
            } else {
                tmp4.at.normalize();
            }
            xQuat tmp1;
            xQuatFromMat(&tmp1, &tmp4);
            xQuatNormalize(&tmp1, &tmp1);
            float t4 = this->mat.pos.z;
            hkVector4 tmp2;
            tmp2.m_quad.m_a = ps_merge00(this->mat.pos.x, this->mat.pos.y);
            tmp2.m_quad.m_b = ps_merge00(t4, 0.0f);
            float t5 = tmp1.s;
            float t6 = tmp1.v.z;
            hkQuaternion tmp3;
            tmp3.m_vec.m_quad.m_a = ps_merge00(tmp1.v.x, tmp1.v.y);
            tmp3.m_vec.m_quad.m_b = ps_merge00(t6, t5);
            this->collEnt.pRigidBody->setPositionAndRotation(tmp2, tmp3);
        }
        if (this->model) {
            xMat4x3Copy(&this->model->Mat, &this->mat);
        }
        if (this->firstMP) {
            this->SetMovePoint(this->firstMP);
        }
        this->stopped = (this->asset->MovePointMotion.Flags >> 2) & 1;
    }
    this->moveSpeed = this->asset->MovePointMotion.Speed;
    if (this->IsAnimated() && this->model && this->model->Anim) {
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(this->model->Anim->Table, "BreakawayIdle"), 0.0f);
    }
    this->collEnt.chkby = 24;
    this->collEnt.penby = 24;
    if (this->visible != 1) {
        this->visDelay = 2;
        this->visible = true;
    }
    inPlace = false;
    ((xVec3 *)&this->timer)->assign(0.0f);
    ((xVec3 *)&this->dispDist)->assign(0.0f);
    ((xVec3 *)&this->dispDir.z)->assign(0.0f);
    this->rotateAxis.assign(0.0f);
    this->angularParam = 0.0f;
    this->angularParamSpeed = 0.0f;
    this->flip = inPlace;
    this->buoyancy = inPlace;
    this->scale = 1.0f;
    this->breakawayState = inPlace;
    ((VObj_4_18_663C *)this->worldEntity)->f18();
    this->mounted = inPlace;
    this->breakable = true;
}
#endif

// 0x80086A70, size 0xAC, line 258
bool zBreakawayPlatform::ShouldMove() {
    bool v2;
    int v1 = 0;
    v2 = 0;
    v1 = !this->IsStatic() && this->mpData.dest && this->mpData.src != this->mpData.dest && !this->stopped ? 1 : v1;
    int t1 = v1;
    if ((int)v1) {
        v1 = 1;
        if (this->breakawayState > 1) {
            v1 = 0;
        }
        if (v1) {
            v2 = 1;
        }
    }
    return v2;
}

#ifdef NON_MATCHING
// 0x80086B20, size 0x97C, line 265. Compiles, but does not match the original code.
void zBreakawayPlatform::Move(float dt) {
    float newdist = this->moveSpeed * dt + this->mpData.curdist;
    if (newdist >= this->mpData.dist) {
        xVec3Copy(&this->mat.pos, this->mpData.dest->pos);
        this->delay = this->mpData.dest->asset->delay;
        this->SetMovePoint(this->mpData.dest);
        return;
    }
    this->mpData.curdist = newdist;
    float qdot;
    xVec3 bank;
    xVec3 direction;
    xVec3 tgt;
    xQuat qold;
    xQuat quat;
    xMat3x3 tmpmat;
    xVec3 scale_;
    scale_.x = this->mat.right.length();
    scale_.y = this->mat.up.length();
    scale_.z = this->mat.at.length();
    if (this->mpData.spl) {
        qdot = xSpline3_EvalArcApprox(this->mpData.spl, newdist, 0, &tgt);
        float u = qdot;
        if (this->asset->MovePointMotion.Flags & 1) {
            xSpline3_EvalSeg(this->mpData.spl, qdot, 1, &direction);
            if (this->asset->MovePointMotion.Flags & 2) {
                xSpline3_EvalSeg(this->mpData.spl, u, 2, &bank);
            }
            if (direction.dot(direction) < 1e-06f) {
                if (u < 0.1f) {
                    u += 0.01f;
                } else {
                    u -= 0.01f;
                }
                xSpline3_EvalSeg(this->mpData.spl, u, 1, &direction);
                if (this->asset->MovePointMotion.Flags & 2) {
                    xSpline3_EvalSeg(this->mpData.spl, u, 2, &bank);
                }
            }
            Sext::zBreakawayPlatformAsset *t1 = this->asset;
            if (!(t1->MovePointMotion.Flags & 2)) {
                direction.negate();
                xMat3x3LookVec(&tmpmat, &direction);
            } else {
                float t2 = -globals.sceneCur->gravity;
                xVec3 gravity;
                gravity.x = 0.0f;
                gravity.z = 0.0f;
                gravity.y = 0.0f;
                gravity.y = t2;
                float t3 = 0.01f * t1->MovePointMotion.Speed;
                bank.assign(bank.x * t3 + gravity.x, bank.y * t3 + (float)t2, bank.z * t3 + gravity.z);
                float t4 = bank.y;
                float t5 = bank.x;
                float t6 = t4 * (direction.y * xinvsqrt(direction.dot(direction)));
                direction.normalize();
                bank.y = direction.y * -(bank.z * direction.z + (t5 * direction.x + t6)) + bank.y;
                bank.x = direction.x * -(bank.z * direction.z + (t5 * direction.x + t6)) + bank.x;
                bank.z = direction.z * -(bank.z * direction.z + (t5 * direction.x + t6)) + bank.z;
                tmpmat.at.assign(direction.x, direction.y, direction.z);
                bank.normalize();
                float t7 = tmpmat.at.x * (bank.y * xinvsqrt(bank.dot(bank)));
                float t8 = tmpmat.at.y * (bank.z * xinvsqrt(bank.dot(bank)));
                float t9 = bank.z * xinvsqrt(bank.dot(bank)) * tmpmat.at.x - direction.z * bank.x;
                tmpmat.right.assign(bank.y * direction.z - t8, t9, bank.x * tmpmat.at.y - t7);
                tmpmat.up.assign(bank.x, bank.y, bank.z);
            }
            xQuatFromMat(&quat, &tmpmat);
            xQuatFromMat(&qold, &this->mat);
            qdot = quat.s * qold.s + quat.v.dot(qold.v);
            if (qdot < 0.0f) {
                quat.s = -quat.s;
                qdot = -qdot;
                quat.v.negate();
            }
            if (qdot > 1.0f) {
                qdot = 1.0f;
            }
            if (qdot > 1.0f) {
                qdot = 1.0f;
            }
            if (qdot < -1.0f) {
                qdot = -1.0f;
            }
            qdot = 2.0f * (float)acos(qdot);
            if (qdot <= 3.1415927f * dt) {
                this->mat.right = tmpmat.right;
                this->mat.flags = tmpmat.flags;
                this->mat.up = tmpmat.up;
                this->mat.pad1 = tmpmat.pad1;
                this->mat.at = tmpmat.at;
                this->mat.pad2 = tmpmat.pad2;
                float t10 = scale_.x;
                float t11 = scale_.y;
                float t12 = scale_.z;
                this->mat.right.Scale(t10);
                this->mat.up.Scale(t11);
                this->mat.at.Scale(t12);
            } else {
                qdot = 3.1415927f * dt / qdot;
                xQuatSlerp(&quat, &qold, &quat, qdot);
                xQuatNormalize(&quat, &quat);
                xQuatToMat(&quat, &this->mat);
                float t13 = scale_.y;
                float t14 = scale_.z;
                this->mat.right.Scale(scale_.x);
                this->mat.up.Scale(t13);
                this->mat.at.Scale(t14);
            }
        }
    } else {
        xVec3 *t15 = this->mpData.dest->pos;
        xVec3 *t16 = this->mpData.src->pos;
        v3lerp(&tgt, t16, t15, this->mpData.curdist / this->mpData.dist);
        if (this->asset->MovePointMotion.Flags & 1) {
            if (!xQuatEquals(&this->mpData.aquat, &this->mpData.bquat)) {
                xQuat quat_2;
                qdot = xmin(1.0f, 6.0f * (this->mpData.curdist / this->mpData.dist));
                xQuatSlerp(&quat_2, &this->mpData.aquat, &this->mpData.bquat, qdot);
                xQuatToMat(&quat_2, &this->mat);
                float t17 = scale_.y;
                float t18 = scale_.z;
                this->mat.right.Scale(scale_.x);
                this->mat.up.Scale(t17);
                this->mat.at.Scale(t18);
            }
        }
    }
    xVec3Copy(&this->mat.pos, &tgt);
}
#endif

#ifdef NON_MATCHING
// 0x800874F0, size 0x13C, line 417. Compiles, but does not match the original code.
void zBreakawayPlatform::Mounted(xEnt *a0) {
    if (((int)this->breakawayState || this->timer > 0.0f) || this->buoyancy) {
        return;
    }
    this->mounter = a0;
    if (this->asset->FakeBuoyancy && a0) {
        this->speed = 4.9f;
        float maxDisp = 0.7f * (this->collEnt.bound.box.box.upper.y - this->collEnt.bound.box.box.lower.y);
        float v1 = xmin(0.5f, maxDisp);
        maxDisp = 0.0f;
        this->dispDir.assign(maxDisp, -1.0f, maxDisp);
        this->accel = this->speed * this->speed / (2.0f * v1);
        this->buoyancy = true;
        this->timer = maxDisp;
    } else {
        this->timer = this->asset->BreakawayDelay;
    }
    if (this->breakawayGroup) {
        zEntEvent(this->breakawayGroup, 0x524c336d);
    }
    if (this->breakable) {
        this->mounted = true;
        return;
    }
    this->timer = 0.0f;
}
#endif

// 0x80087630, size 0x68, line 467
void zBreakawayPlatform::SetVisible(bool vis) {
    if (this->visible != vis) {
        if (vis) {
            this->visDelay = 2;
        } else {
            this->visDelay = 0;
            xModelHide(this->model);
        }
        this->visible = vis;
    }
}

// 0x800876A0, size 0x80, line 487
void zBreakawayPlatform::SetCollision(bool a0) {
    if (a0) {
        this->collEnt.chkby = 24;
        this->collEnt.penby = 24;
    } else {
        xEnt *t1 = this->mounter;
        this->collEnt.chkby = 0;
        this->collEnt.penby = 0;
        if (t1) {
            zEntEvent(0, 0, t1, 0x1c261d83, 0, (ForceEvent)1);
            this->mounter = 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x80087720, size 0x1C4, line 545. Compiles, but does not match the original code.
void zBreakawayPlatform::SetupWarn() {
    if (this->IsAnimated()) {
        if (this->model->Anim) {
            xAnimTable *t1 = this->model->Anim->Table;
            xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t1, "BreakawayWarn"), 0.0f);
        }
    } else {
        Sext::zBreakawayPlatformAsset *t2 = this->asset;
        switch (t2->Programmatic.WarningType) {
        case 1: {
            this->timer = t2->Programmatic.Shake.Duration;
            this->speed = 4.8f;
            this->dispDist = 0.0f;
            unsigned char t3 = t2->Programmatic.Shake.Axis;
            float v1;
            if (this->flip) {
                v1 = -1.0f;
            } else {
                v1 = 1.0f;
            }
            if (!t3 || t3 == 3) {
                this->dispDir.assign(v1, 0.0f, 0.0f);
            } else {
                switch (t3) {
                case 1:
                case 4:
                    this->dispDir.assign(0.0f, v1, 0.0f);
                    break;
                default:
                    this->dispDir.assign(0.0f, 0.0f, v1);
                    break;
                }
            }
            if (t3 <= 2) {
                xMat3x3RMulVec(&this->dispDir, &this->mat, &this->dispDir);
            }
            break;
        }
        case 2:
            this->timer = t2->Programmatic.Flash.Duration;
            this->angularParam = 0.0f;
            this->angularParamSpeed = 6.2831855f * t2->Programmatic.Flash.Frequency;
            break;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800878F0, size 0x418, line 580. Compiles, but does not match the original code.
void zBreakawayPlatform::SetupDisappear() {
    if (!((VObj_1C_8_005A *)this)->f8()) {
        Sext::zBreakawayPlatformAsset *t1 = this->asset;
        switch (t1->Programmatic.BreakType) {
        case 0:
            if (!(t1->Programmatic.Flags & 2)) {
                this->collEnt.chkby = 0;
                this->collEnt.penby = 0;
                if (this->mounter) {
                    zEntEvent(0, 0, this->mounter, 0x1c261d83, 0, (ForceEvent)1);
                    this->mounter = 0;
                }
            }
            break;
        case 1: {
            this->timer = t1->Programmatic.Translate.Duration;
            this->speed = fabsf(t1->Programmatic.Translate.Distance) / t1->Programmatic.Translate.Duration;
            float v1;
            if (!(t1->Programmatic.Translate.Distance < 0.0f)) {
                v1 = 1.0f;
            } else {
                v1 = -1.0f;
            }
            if (!t1->Programmatic.Translate.Axis || t1->Programmatic.Translate.Axis == 3) {
                this->dispDir.assign(v1, 0.0f, 0.0f);
            } else {
                switch (t1->Programmatic.Translate.Axis) {
                case 1:
                case 4:
                    this->dispDir.assign(0.0f, v1, 0.0f);
                    break;
                default:
                    this->dispDir.assign(0.0f, 0.0f, v1);
                    break;
                }
            }
            if (t1->Programmatic.Translate.Axis <= 2) {
                xMat3x3RMulVec(&this->dispDir, &this->mat, &this->dispDir);
            }
            break;
        }
        case 2:
            if (!(t1->Programmatic.Flags & 2)) {
                this->collEnt.chkby = 0;
                this->collEnt.penby = 0;
                if (this->mounter) {
                    zEntEvent(0, 0, this->mounter, 0x1c261d83, 0, (ForceEvent)1);
                    this->mounter = 0;
                }
            }
            this->timer = this->asset->Programmatic.Fall.Duration;
            this->dispDir.assign(0.0f, -1.0f, 0.0f);
            break;
        case 3: {
            float v2;
            if (!(t1->Programmatic.Fall.Duration > 0.01f)) {
                v2 = 0.01f;
            } else {
                v2 = t1->Programmatic.Fall.Duration;
            }
            this->timer = v2;
            this->speed = 1.0f / (float)(double)v2;
            break;
        }
        case 4:
            this->timer = t1->Programmatic.Fall.Duration;
            break;
        case 5: {
            if (!(t1->Programmatic.Flags & 2)) {
                this->collEnt.chkby = 0;
                this->collEnt.penby = 0;
                if (this->mounter) {
                    zEntEvent(0, 0, this->mounter, 0x1c261d83, 0, (ForceEvent)1);
                    this->mounter = 0;
                }
            }
            this->timer = this->asset->Programmatic.Translate.Distance;
            this->angle = 0.0f;
            float v3 = 0.017453292f * fabsf(this->asset->Programmatic.Translate.Duration);
            if (!(v3 < 0.0f)) {
                if (v3 >= 6.2831855f) {
                    v3 -= 6.2831855f;
                }
            } else {
                v3 = 6.2831855f + v3;
            }
            this->angularVel = v3 / this->timer;
            float v4;
            if (!(this->asset->Programmatic.Translate.Duration < 0.0f)) {
                v4 = 1.0f;
            } else {
                v4 = -1.0f;
            }
            if (!this->asset->Programmatic.Translate.Axis || this->asset->Programmatic.Translate.Axis == 3) {
                this->rotateAxis.assign(v4, 0.0f, 0.0f);
            } else {
                switch (this->asset->Programmatic.Translate.Axis) {
                case 1:
                case 4:
                    this->rotateAxis.assign(0.0f, v4, 0.0f);
                    break;
                default:
                    this->rotateAxis.assign(0.0f, 0.0f, v4);
                    break;
                }
            }
            if (this->asset->Programmatic.Translate.Axis <= 2) {
                xMat3x3RMulVec(&this->rotateAxis, &this->mat, &this->rotateAxis);
            }
            break;
        }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80087D10, size 0x4A0, line 631. Compiles, but does not match the original code.
void zBreakawayPlatform::SetupReappear() {
    if (!(this->asset->MovePointMotion.Flags & 8)) {
        if (this->firstMP) {
            xVec3Copy(&this->mat.pos, this->firstMP->pos);
        } else {
            xVec3Init(&this->mat.pos, this->asset->Pos.x, this->asset->Pos.y, this->asset->Pos.z);
        }
    }
    if (this->IsAnimated()) {
        if (this->model->Anim) {
            xAnimTable *t1 = this->model->Anim->Table;
            xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t1, "BreakawayAppear"), 0.0f);
        }
    } else {
        switch (this->asset->Programmatic.AppearType) {
        case 0:
            this->collEnt.chkby = 24;
            this->collEnt.penby = 24;
            if (this->visible != 1) {
                this->visDelay = 2;
                this->visible = true;
            }
            break;
        case 1: {
            this->collEnt.chkby = 24;
            this->collEnt.penby = 24;
            if (this->visible != 1) {
                this->visDelay = 2;
                this->visible = true;
            }
            this->timer = this->asset->Programmatic.TranslateBack.Duration;
            this->speed = fabsf(this->asset->Programmatic.TranslateBack.Distance) / this->asset->Programmatic.TranslateBack.Duration;
            float v1;
            if (this->asset->Programmatic.TranslateBack.Distance < 0.0f) {
                v1 = -1.0f;
            } else {
                v1 = 1.0f;
            }
            if (!this->asset->Programmatic.TranslateBack.Axis || this->asset->Programmatic.TranslateBack.Axis == 3) {
                this->dispDir.assign(v1, 0.0f, 0.0f);
            } else {
                switch (this->asset->Programmatic.TranslateBack.Axis) {
                case 1:
                case 4:
                    this->dispDir.assign(0.0f, v1, 0.0f);
                    break;
                default:
                    this->dispDir.assign(0.0f, 0.0f, v1);
                    break;
                }
            }
            if (this->asset->Programmatic.TranslateBack.Axis <= 2) {
                xMat3x3RMulVec(&this->dispDir, &this->mat, &this->dispDir);
            }
            this->dispDist = this->asset->Programmatic.TranslateBack.Distance;
            break;
        }
        case 2: {
            this->collEnt.chkby = 24;
            this->collEnt.penby = 24;
            if (this->visible != 1) {
                this->visDelay = 2;
                this->visible = true;
            }
            float v2;
            v2 = xmax(this->asset->Programmatic.Fall.Duration, 0.01f);
            this->timer = v2;
            this->speed = 1.0f / (float)(double)v2;
            this->scale = 0.0f;
            break;
        }
        case 3:
            this->collEnt.chkby = 24;
            this->collEnt.penby = 24;
            if (this->visible != 1) {
                this->visDelay = 2;
                this->visible = true;
            }
            this->timer = this->asset->Programmatic.Expand.Duration;
            break;
        case 5: {
            this->collEnt.chkby = 24;
            this->collEnt.penby = 24;
            if (this->visible != 1) {
                this->visDelay = 2;
                this->visible = true;
            }
            this->timer = this->asset->Programmatic.TranslateBack.Distance;
            this->angle = 0.017453292f * this->asset->Programmatic.TranslateBack.Duration;
            float t2 = 0.017453292f * fabsf(this->asset->Programmatic.TranslateBack.Duration);
            float v4;
            if (t2 < 0.0f) {
                v4 = 6.2831855f + t2;
            } else {
                float v3;
                if (t2 >= 6.2831855f) {
                    v3 = t2 - 6.2831855f;
                } else {
                    v3 = t2;
                }
                v4 = v3;
            }
            this->angularVel = v4 / this->timer;
            float v5;
            if (this->asset->Programmatic.TranslateBack.Duration < 0.0f) {
                v5 = -1.0f;
            } else {
                v5 = 1.0f;
            }
            if (!this->asset->Programmatic.TranslateBack.Axis || this->asset->Programmatic.TranslateBack.Axis == 3) {
                this->rotateAxis.assign(v5, 0.0f, 0.0f);
            } else {
                switch (this->asset->Programmatic.TranslateBack.Axis) {
                case 1:
                case 4:
                    this->rotateAxis.assign(0.0f, v5, 0.0f);
                    break;
                default:
                    this->rotateAxis.assign(0.0f, 0.0f, v5);
                    break;
                }
            }
            if (this->asset->Programmatic.TranslateBack.Axis <= 2) {
                xMat3x3RMulVec(&this->rotateAxis, &this->mat, &this->rotateAxis);
            }
            break;
        }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800881B0, size 0x264, line 719. Compiles, but does not match the original code.
void zBreakawayPlatform::UpdateWarn(float dt) {
    if (!this->IsAnimated()) {
        Sext::zBreakawayPlatformAsset *t1 = this->asset;
        switch (t1->Programmatic.WarningType) {
        case 0:
            this->ChangeState(2);
            break;
        case 1: {
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(2);
            } else {
                float t2 = this->speed * dt + this->dispDist;
                this->dispDist = t2;
                if (t2 > 0.1f) {
                    this->dispDist = -0.1f;
                    bool t3 = this->flip == 0;
                    this->flip = t3;
                    unsigned char t4 = t1->Programmatic.Shake.Axis;
                    float v1;
                    if (t3) {
                        v1 = -1.0f;
                    } else {
                        v1 = 1.0f;
                    }
                    if (!t4 || t4 == 3) {
                        this->dispDir.assign(v1, 0.0f, 0.0f);
                    } else {
                        switch (t4) {
                        case 1:
                        case 4:
                            this->dispDir.assign(0.0f, v1, 0.0f);
                            break;
                        default:
                            this->dispDir.assign(0.0f, 0.0f, v1);
                            break;
                        }
                    }
                    if (t4 <= 2) {
                        xMat3x3RMulVec(&this->dispDir, &this->mat, &this->dispDir);
                    }
                }
            }
            break;
        }
        case 2: {
            this->timer -= dt;
            float t5 = this->angularParamSpeed * dt + this->angularParam;
            this->angularParam = t5;
            float fraction = 0.5f * (1.0f + xcos(t5));
            float t6 = this->asset->Programmatic.Flash.colorMult.x;
            float r = 1.0f - t6;
            float g = 1.0f - this->asset->Programmatic.Shake.Duration;
            float b = this->asset->Programmatic.Flash.colorMult.z;
            ((VObj_4_18_7F9C *)this->worldEntity)->f18(fraction * r + t6, g * fraction + this->asset->Programmatic.Shake.Duration, (1.0f - b) * fraction + b, -1.0f);
            if (this->timer <= 0.0f) {
                this->ChangeState(2);
            }
            break;
        }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80088420, size 0x388, line 768. Compiles, but does not match the original code.
void zBreakawayPlatform::UpdateDisappear(float dt) {
    if (!this->IsAnimated()) {
        Sext::zBreakawayPlatformAsset *t1 = this->asset;
        switch (t1->Programmatic.BreakType) {
        case 0:
            this->ChangeState(3);
            break;
        case 1:
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(3);
            } else {
                this->dispDist = this->speed * dt + this->dispDist;
            }
            break;
        case 2: {
            float t2 = this->timer - dt;
            this->timer = t2;
            if (t2 <= 0.0f) {
                this->ChangeState(3);
            } else {
                float delta = t1->Programmatic.Fall.Duration - t2;
                this->dispDist = 4.9f * delta * delta + this->dispDist;
            }
            break;
        }
        case 3: {
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(3);
            } else {
                float t3 = this->scale - this->speed * dt;
                this->scale = t3;
                float alpha;
                alpha = xmin(t3, 1.0f);
                float v2;
                if (0.0f > alpha) {
                    v2 = 0.0f;
                } else {
                    float v1;
                    v1 = xmin(this->scale, 1.0f);
                    v2 = v1;
                }
                this->scale = v2;
                if ((float)(double)v2 <= 0.2f && !(this->asset->Programmatic.Flags & 2)) {
                    this->collEnt.chkby = 0;
                    this->collEnt.penby = 0;
                    if (this->mounter) {
                        zEntEvent(0, 0, this->mounter, 0x1c261d83, 0, (ForceEvent)1);
                        this->mounter = 0;
                    }
                }
            }
            break;
        }
        case 4: {
            this->timer -= dt;
            if (this->timer < 0.0f) {
                this->timer = 0.0f;
            }
            float alpha_ = this->timer / this->asset->Programmatic.Fall.Duration;
            float v3 = 1.0f;
            if (alpha_ < v3) {
                v3 = alpha_;
            }
            if (!(0.0f > v3)) {
                if (!(alpha_ < 1.0f)) {
                    alpha_ = 1.0f;
                }
            }
            ((VObj_4_18_663C *)this->worldEntity)->f18();
            if (this->timer <= 0.0f) {
                if (!(this->asset->Programmatic.Flags & 2)) {
                    this->collEnt.chkby = 0;
                    this->collEnt.penby = 0;
                    if (this->mounter) {
                        zEntEvent(0, 0, this->mounter, 0x1c261d83, 0, (ForceEvent)1);
                        this->mounter = 0;
                    }
                }
                this->ChangeState(3);
            }
            break;
        }
        case 5:
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                if (!(t1->Programmatic.Flags & 2)) {
                    this->collEnt.chkby = 0;
                    this->collEnt.penby = 0;
                    if (this->mounter) {
                        zEntEvent(0, 0, this->mounter, 0x1c261d83, 0, (ForceEvent)1);
                        this->mounter = 0;
                    }
                }
                this->ChangeState(3);
            } else {
                this->angle = this->angularVel * dt + this->angle;
            }
            break;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800887B0, size 0x258, line 854. Compiles, but does not match the original code.
void zBreakawayPlatform::UpdateReappear(float dt) {
    if (!this->IsAnimated()) {
        switch (this->asset->Programmatic.AppearType) {
        case 0:
            this->ChangeState(0);
            break;
        case 1:
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(0);
            } else {
                this->dispDist = this->speed * dt + this->dispDist;
            }
            break;
        case 2: {
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(0);
            } else {
                float t1 = this->speed * dt + this->scale;
                this->scale = t1;
                float alpha;
                alpha = xmin(t1, 1.0f);
                float v2;
                if (0.0f > alpha) {
                    v2 = 0.0f;
                } else {
                    float v1;
                    v1 = xmin(this->scale, 1.0f);
                    v2 = v1;
                }
                this->scale = v2;
            }
            break;
        }
        case 3: {
            this->timer -= dt;
            if (this->timer < 0.0f) {
                this->timer = 0.0f;
            }
            float alpha_ = (float)(1.0 - this->timer / this->asset->Programmatic.Fall.Duration);
            float v3 = 1.0f;
            if (alpha_ < v3) {
                v3 = alpha_;
            }
            if (!(0.0f > v3)) {
                if (!(alpha_ < 1.0f)) {
                    alpha_ = 1.0f;
                }
            }
            ((VObj_4_18_663C *)this->worldEntity)->f18();
            if (this->timer <= 0.0f) {
                this->ChangeState(0);
            }
            break;
        }
        case 5:
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(0);
            } else {
                this->angle = this->angularVel * dt + this->angle;
            }
            break;
        }
    }
}
#endif

// 0x80088A10, size 0x23C, line 913
void zBreakawayPlatform::ChangeState(unsigned int newState) {
    switch (newState) {
    case 0: {
        this->timer = 0.0f;
        Sext::zBreakawayPlatformAsset *t1 = this->asset;
        this->speed = 0.0f;
        this->accel = 0.0f;
        this->dispDist = 0.0f;
        this->dispDir.x = 0.0f;
        this->dispDir.y = 0.0f;
        this->dispDir.z = 0.0f;
        this->angle = 0.0f;
        this->angularVel = 0.0f;
        this->rotateAxis.x = 0.0f;
        this->rotateAxis.y = 0.0f;
        this->rotateAxis.z = 0.0f;
        this->angularParam = 0.0f;
        this->angularParamSpeed = 0.0f;
        this->flip = false;
        this->buoyancy = false;
        this->scale = 1.0f;
        this->Reset((t1->MovePointMotion.Flags >> 3) & 1);
        break;
    }
    case 1:
        this->timer = 0.0f;
        this->speed = 0.0f;
        this->accel = 0.0f;
        this->dispDist = 0.0f;
        this->dispDir.x = 0.0f;
        this->dispDir.y = 0.0f;
        this->dispDir.z = 0.0f;
        this->angle = 0.0f;
        this->angularVel = 0.0f;
        this->rotateAxis.x = 0.0f;
        this->rotateAxis.y = 0.0f;
        this->rotateAxis.z = 0.0f;
        this->angularParam = 0.0f;
        this->angularParamSpeed = 0.0f;
        this->flip = false;
        this->buoyancy = false;
        this->scale = 1.0f;
        this->SetupWarn();
        break;
    case 2:
        this->timer = 0.0f;
        this->speed = 0.0f;
        this->accel = 0.0f;
        this->dispDist = 0.0f;
        this->dispDir.x = 0.0f;
        this->dispDir.y = 0.0f;
        this->dispDir.z = 0.0f;
        this->angle = 0.0f;
        this->angularVel = 0.0f;
        this->rotateAxis.x = 0.0f;
        this->rotateAxis.y = 0.0f;
        this->rotateAxis.z = 0.0f;
        this->angularParam = 0.0f;
        this->angularParamSpeed = 0.0f;
        this->flip = false;
        this->buoyancy = false;
        this->scale = 1.0f;
        this->SetupDisappear();
        break;
    case 3: {
        Sext::zBreakawayPlatformAsset *t2 = this->asset;
        this->timer = t2->ReappearDelay;
        if (!(t2->Programmatic.Flags & 1) && this->visible) {
            this->visDelay = 0;
            xModelHide(this->model);
            this->visible = false;
        }
        break;
    }
    case 4:
        this->timer = 0.0f;
        this->speed = 0.0f;
        this->accel = 0.0f;
        this->dispDist = 0.0f;
        this->dispDir.x = 0.0f;
        this->dispDir.y = 0.0f;
        this->dispDir.z = 0.0f;
        this->angle = 0.0f;
        this->angularVel = 0.0f;
        this->rotateAxis.x = 0.0f;
        this->rotateAxis.y = 0.0f;
        this->rotateAxis.z = 0.0f;
        this->angularParam = 0.0f;
        this->angularParamSpeed = 0.0f;
        this->flip = false;
        this->buoyancy = false;
        this->scale = 1.0f;
        this->SetupReappear();
        break;
    }
    this->breakawayState = newState;
}

#ifdef NON_MATCHING
// 0x80088C50, size 0xB8C, line 951. Compiles, but does not match the original code.
void zBreakawayPlatform::Update(float dt) {
    switch ((int)this->breakawayState) {
    case 0:
        if (this->buoyancy) {
            this->speed = this->speed - this->accel * dt;
            this->dispDist = this->speed * dt + this->dispDist;
            if (this->speed < 0.0f && this->dispDist <= 0.0f) {
                ((xVec3 *)&this->timer)->assign(0.0f);
                ((xVec3 *)&this->dispDist)->assign(0.0f);
                ((xVec3 *)&this->dispDir.z)->assign(0.0f);
                this->rotateAxis.assign(0.0f);
                this->angularParam = 0.0f;
                this->angularParamSpeed = 0.0f;
                this->flip = false;
                this->buoyancy = false;
                this->scale = 1.0f;
                this->timer = this->asset->BreakawayDelay;
            }
        } else if (this->mounted && this->breakable) {
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(1);
            }
        }
        break;
    case 1:
        this->UpdateWarn(dt);
        break;
    case 2:
        this->UpdateDisappear(dt);
        break;
    case 3:
        if (this->asset->Programmatic.AppearType != 4) {
            this->timer -= dt;
            if (this->timer <= 0.0f) {
                this->ChangeState(4);
            }
        }
        break;
    case 4:
        this->UpdateReappear(dt);
        break;
    }
    if (this->ShouldMove()) {
        if (this->delay > 0.0f) {
            this->delay -= dt;
        } else {
            this->Move(dt);
        }
    }
    if (this->drivenbyOn && this->driver) {
        xEntFrame *t1 = this->driver->frame;
        this->mat.pos.assign(this->mat.pos.x + (t1->mat.at.x * this->refPointLocal.z + (t1->mat.right.x * this->refPointLocal.x + t1->mat.up.x * this->refPointLocal.y) + t1->mat.pos.x - this->prevRefPointWorld.x), this->mat.pos.y + (t1->mat.at.y * this->refPointLocal.z + (t1->mat.right.y * this->refPointLocal.x + t1->mat.up.y * this->refPointLocal.y) + t1->mat.pos.y - this->prevRefPointWorld.y), this->mat.pos.z + (t1->mat.at.z * this->refPointLocal.z + (t1->mat.right.z * this->refPointLocal.x + t1->mat.up.z * this->refPointLocal.y) + t1->mat.pos.z - this->prevRefPointWorld.z));
        xMat4x3ToWorld(&this->prevRefPointWorld, &t1->mat, &this->refPointLocal);
        xQuat tmp4;
        xQuatFromMat(&tmp4, (const xMat3x3 *)this->driver->frame);
        xQuat tmp5;
        xQuatDiff(&tmp5, &this->prevDrvRot, &tmp4);
        xMat3x3 tmp10;
        xQuatToMat(&tmp5, &tmp10);
        xMat3x3Mul(&this->mat, &this->mat, &tmp10);
        this->prevDrvRot.s = tmp4.s;
        this->prevDrvRot.v.assign(tmp4.v.x, tmp4.v.y, tmp4.v.z);
        float t2 = tmp4.v.y;
        float t3 = tmp4.v.z;
    }
    xMat4x3 tmpMat;
    tmpMat = this->mat;
    tmpMat.pos.AddScale(this->mat.pos, this->dispDir, this->dispDist);
    if (1.0f != this->scale) {
        tmpMat.right.Scale(this->scale);
        tmpMat.up.Scale(this->scale);
        tmpMat.at.Scale(this->scale);
    }
    if (!(((const zBreakawayPlatform *)this)->angle >= -1e-05f) || ((const zBreakawayPlatform *)this)->angle > 1e-05f) {
        xMat3x3 tmp9;
        xMat3x3Rot(&tmp9, &this->rotateAxis, this->angle);
        xMat3x3Mul(&tmpMat, &tmpMat, &tmp9);
    }
    xMat4x3Copy(&this->collEnt.frame->oldmat, &this->collEnt.frame->mat);
    xEntFrame *t4 = this->collEnt.frame;
    t4->mat.right.assign(*((int *)&tmpMat), *(int *)((char *)&tmpMat + 0x4), *(int *)((char *)&tmpMat + 0x8));
    float t5 = *(int *)((char *)&tmpMat + 0x8);
    t4->mat.flags = tmpMat.flags;
    t4->mat.up.assign(*(int *)((char *)&tmpMat + 0x10), *(int *)((char *)&tmpMat + 0x14), *(int *)((char *)&tmpMat + 0x18));
    float t6 = *(int *)((char *)&tmpMat + 0x18);
    t4->mat.pad1 = tmpMat.pad1;
    t4->mat.at.assign(*(int *)((char *)&tmpMat + 0x20), *(int *)((char *)&tmpMat + 0x24), *(int *)((char *)&tmpMat + 0x28));
    float t7 = *(int *)((char *)&tmpMat + 0x28);
    t4->mat.pad2 = tmpMat.pad2;
    if (this->collEnt.pRigidBody) {
        xMat3x3 tmp8;
        tmp8.right = tmpMat.right;
        float t8 = tmp8.right.dot(tmp8.right);
        tmp8.flags = tmpMat.flags;
        tmp8.up.assign(*(int *)((char *)&tmpMat + 0x10), *(int *)((char *)&tmpMat + 0x14), *(int *)((char *)&tmpMat + 0x18));
        tmp8.pad1 = tmpMat.pad1;
        tmp8.at.assign(*(int *)((char *)&tmpMat + 0x20), *(int *)((char *)&tmpMat + 0x24), *(int *)((char *)&tmpMat + 0x28));
        tmp8.pad2 = tmpMat.pad2;
        if (fabsf(t8 - 1.0f) <= 1e-05f) {
            tmp8.right.assign(tmp8.right.x, tmp8.right.y, tmp8.right.z);
        } else if (fabsf(t8) <= 1e-05f) {
            tmp8.right.assign(0.0f, 1.0f, 0.0f);
        } else {
            tmp8.right.normalize();
        }
        float t9 = tmp8.up.dot(tmp8.up);
        if (fabsf(t9 - 1.0f) <= 1e-05f) {
            tmp8.up.assign(tmp8.up.x, tmp8.up.y, tmp8.up.z);
        } else if (fabsf(t9) <= 1e-05f) {
            tmp8.up.assign(0.0f, 1.0f, 0.0f);
        } else {
            tmp8.up.normalize();
        }
        float t10 = tmp8.at.dot(tmp8.at);
        if (fabsf(t10 - 1.0f) <= 1e-05f) {
            tmp8.at.assign(tmp8.at.x, tmp8.at.y, tmp8.at.z);
        } else if (fabsf(t10) <= 1e-05f) {
            tmp8.at.assign(0.0f, 1.0f, 0.0f);
        } else {
            tmp8.at.normalize();
        }
        xQuat tmp1;
        xQuatFromMat(&tmp1, &tmp8);
        xQuatNormalize(&tmp1, &tmp1);
        float t11 = tmpMat.pos.z;
        hkVector4 tmp2;
        tmp2.m_quad.m_a = ps_merge00(tmpMat.pos.x, tmpMat.pos.y);
        tmp2.m_quad.m_b = ps_merge00(t11, 0.0f);
        float t12 = tmp1.s;
        float t13 = tmp1.v.z;
        hkQuaternion tmp3;
        tmp3.m_vec.m_quad.m_a = ps_merge00(tmp1.v.x, tmp1.v.y);
        tmp3.m_vec.m_quad.m_b = ps_merge00(t13, t12);
        this->collEnt.pRigidBody->setPositionAndRotation(tmp2, tmp3);
    }
    float t14 = tmpMat.pos.z - this->collEnt.frame->mat.pos.z;
    this->collEnt.bound.sph.center.assign(this->collEnt.bound.sph.center.x + (tmpMat.pos.x - this->collEnt.frame->mat.pos.x), this->collEnt.bound.sph.center.y + (tmpMat.pos.y - this->collEnt.frame->mat.pos.y), this->collEnt.bound.sph.center.z + t14);
    float t15 = this->collEnt.bound.sph.center.z + t14;
    this->collEnt.frame->mat.pos.assign(tmpMat.pos.x, tmpMat.pos.y, tmpMat.pos.z);
    float t16 = tmpMat.pos.y;
    float t17 = tmpMat.pos.z;
    if (((const zBreakawayPlatform *)this)->collEnt.pRigidBody) {
        unsigned int t18 = ((const zBreakawayPlatform *)this)->collEnt.pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo;
        if (!((const zBreakawayPlatform *)this)->collEnt.chkby && t18 != 31) {
            ((const zBreakawayPlatform *)this)->collEnt.pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = 31;
            this->collEnt.pRigidBody->m_world->updateCollisionFilterOnEntity(this->collEnt.pRigidBody, (hkpUpdateCollisionFilterOnEntityMode)0, (hkpUpdateCollectionFilterMode)0);
        } else if (this->collEnt.chkby && t18 == 31) {
            this->collEnt.pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = 4;
            this->collEnt.pRigidBody->m_world->updateCollisionFilterOnEntity(this->collEnt.pRigidBody, (hkpUpdateCollisionFilterOnEntityMode)0, (hkpUpdateCollectionFilterMode)0);
        }
    }
    if (this->model) {
        xMat4x3Copy(&this->model->Mat, &tmpMat);
    }
    if (this->model && this->visDelay > 0) {
        int t19 = this->visDelay - 1;
        this->visDelay = t19;
        if (!t19) {
            xModelShow(this->model);
        }
    }
    if (this->collEnt.pRigidBody) {
        xMat4x3 *pMat = &this->model->Mat;
        xQuat quat;
        xQuatFromMat(&quat, pMat);
        xQuatNormalize(&quat, &quat);
        float t20 = pMat->pos.z;
        hkVector4 tmp7;
        tmp7.m_quad.m_a = ps_merge00(pMat->pos.x, pMat->pos.y);
        tmp7.m_quad.m_b = ps_merge00(t20, 0.0f);
        float t21 = quat.s;
        float t22 = quat.v.z;
        hkQuaternion tmp6;
        tmp6.m_vec.m_quad.m_a = ps_merge00(quat.v.x, quat.v.y);
        tmp6.m_vec.m_quad.m_b = ps_merge00(t22, t21);
        xHavok_UpdateRigidBodyMotion(this->collEnt.pRigidBody, tmp7, tmp6, dt);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80089820, size 0x7C, line 1022. Compiles, but does not match the original code.
void zBreakawayPlatform::SceneExit() {
    World::xOGEntity::UnregisterContext(this->asset->id);
    if (this->visible) {
        this->visible = false;
        if (this->model) {
            xModelHide(this->model);
            xModelInstanceFree(this->model, true);
            this->model = 0;
        }
    }
}
#endif

// 0x800898A0, size 0x318, line 1037
void zBreakawayPlatform::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch ((int)a1) {
    case 1380725613:
        this->Mounted((xEnt *)a0);
        break;
    case -1464258489:
        this->Reset(false);
        break;
    case 1418415:
        this->stopped = false;
        break;
    case 188043506:
        this->stopped = true;
        break;
    case 1260065897:
        this->collEnt.chkby = 24;
        this->collEnt.penby = 24;
        break;
    case 1859874281:
        this->collEnt.chkby = 0;
        this->collEnt.penby = 0;
        if (this->mounter) {
            zEntEvent(0, 0, this->mounter, 0x1c261d83, 0, (ForceEvent)1);
            this->mounter = 0;
        }
        break;
    case 1780836548: {
        xUpdateCullMgr *t1 = globals.updateMgr;
        if (t1) {
            float t2 = *(float *)a2;
            if (t2 <= 0.0f) {
                xUpdateCull_SetCB(t1, this, xUpdateCull_AlwaysTrueCB, 0);
            } else {
                FloatAndVoid dist;
                dist.f = t2 * t2;
                xUpdateCull_SetCB(t1, this, xUpdateCull_DistanceSquaredCB, dist.v);
            }
        }
        break;
    }
    case -1387882371:
        this->moveSpeed = *(float *)a2;
        break;
    case -1020049311:
        this->moveSpeed += *(float *)a2;
        break;
    case -353398439:
        this->moveSpeed -= *(float *)a2;
        break;
    case 961848678:
        this->drivenbyOn = true;
        break;
    case 1448124256:
        this->drivenbyOn = false;
        break;
    case 752935928:
        this->model->renderCustomizerMask &= 0xb56fffff;
        break;
    case -1860191902:
        this->model->renderCustomizerMask |= 0x4aa00000;
        break;
    case 346448002:
        this->model->renderCustomizerMask &= 0xb55fffff;
        break;
    case 1554090048:
        this->breakable = true;
        break;
    case -576529857:
        this->breakable = false;
        break;
    }
}

// 0x80089BC0, size 0x2DC, line 1160
xAnimTable *zBreakawayPlatform::CreateAnimTable(unsigned long long animSetID) {
    xAnimTable *table = animTables;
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
        xAnimTable *t2 = xAnimTableNew("Breakaway", 0, t1, &animTables);
        table = t2;
        xAnimTableNewState(t2, "BreakawayIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "BreakawayWarn", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "BreakawayDisappear", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "BreakawayGone", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "BreakawayAppear", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewTransition(table, "BreakawayWarn", "BreakawayDisappear", 0, 0, zBreakawayPlatform::anWarnDoneCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.3f, 0);
        xAnimTableNewTransition(table, "BreakawayDisappear", "BreakawayGone", 0, 0, zBreakawayPlatform::anDisappearDoneCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.3f, 0);
        xAnimTableNewTransition(table, "BreakawayAppear", "BreakawayIdle", 0, 0, zBreakawayPlatform::anAppearDoneCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.3f, 0);
    }
    return table;
}

// 0x80089F30, size 0xB4, line 1188
void zBreakawayPlatform::RemoveAnimTable(unsigned long long a0) {
    xAnimTable *table = animTables;
    xAnimTable *prev = 0;
    while (table) {
        if (table->UserContext && !(*(unsigned long long *)table->UserContext != a0)) {
            DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)table->UserContext, 1);
            table->UserContext = 0;
            if (prev) {
                prev->Next = table->Next;
                break;
            }
            animTables = table->Next;
            break;
        }
        prev = table;
        table = table->Next;
    }
}

#ifdef NON_MATCHING
// 0x80089FF0, size 0x164, line 1211. Compiles, but does not match the original code.
void zBreakawayPlatformInit(void *base, void *asset) {
    if (base) {
        *(int *)((char *)base + 0x1c) = (int)__vt__18zBreakawayPlatform;
        *(int *)((char *)base + 0x44) = (int)__vt__11zCollidable;
        memset((void *)((char *)base + 0x28), 0, 184);
        *(int *)((char *)base + 0x30) = 0x49ca0000;
        *(unsigned short *)((char *)base + 0x36) &= 32;
        void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 292, 0, (eMemMgrTag)94);
        *(void **)((char *)base + 0x80) = t1;
        memset(t1, 0, 292);
        *(int *)*(int *)((char *)base + 0x80) = *(int *)&g_I3;
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x4) = *(int *)((char *)&g_I3 + 0x4);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x8) = *(int *)((char *)&g_I3 + 0x8);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0xc) = g_I3.flags;
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x10) = *(int *)((char *)&g_I3 + 0x10);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x14) = *(int *)((char *)&g_I3 + 0x14);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x18) = *(int *)((char *)&g_I3 + 0x18);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x1c) = g_I3.pad1;
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x20) = *(int *)((char *)&g_I3 + 0x20);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x24) = *(int *)((char *)&g_I3 + 0x24);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x28) = *(int *)((char *)&g_I3 + 0x28);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x2c) = g_I3.pad2;
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x30) = *(int *)((char *)&g_I3 + 0x30);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x34) = *(int *)((char *)&g_I3 + 0x34);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x38) = *(int *)((char *)&g_I3 + 0x38);
        *(int *)((char *)*(int *)((char *)base + 0x80) + 0x3c) = g_I3.pad3;
        *(int *)((char *)base + 0x64) = 0;
        *(unsigned char *)((char *)base + 0x5e) = (*(unsigned char *)((char *)base + 0x5e) & 0xfffffff3) | ((1 & 0x3) << 2);
    }
    ((VObj_1C_2_6D01 *)base)->f2(asset);
}
#endif

// 0x8008A1A0, size 0x7C, line 1217
void zBreakawayPlatformSceneExit() {
    int tidx = GetAssetTypeIndex(0x49a90000);
    zBreakawayPlatform *current = (zBreakawayPlatform *)globals.sceneCur->baseList[tidx];
    zBreakawayPlatform *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        current->SceneExit();
        current = (zBreakawayPlatform *)((char *)current + 0x208);
    }
}
