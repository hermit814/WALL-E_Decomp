// 0x80085C50, size 0x1C, line 40
namespace {
void BreakawayPlatformEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_7_7B53 *)a1)->f7(a0);
}
}

#ifdef NON_MATCHING
// 0x80085C70, size 0x138, line 48. Compiles, but does not match the original code.
void zBreakawayPlatform::SetMovePoint(xMovePoint *mp) {
    xVec3 tempdir;
    xVec3 heading;
    xMat3x3 tempmat;
    if (mp) {
        *(xMovePoint **)((char *)this + 0x108) = mp;
        *(float *)((char *)this + 0x110) = mp->GetRandomChildren(&this->mpData.dest, 0, &heading);
        *(float *)((char *)this + 0x100) = 0.0f;
        int t1 = *(int *)((char *)this + 0x20);
        float t2 = *(float *)((char *)*(int *)((char *)mp + 0x24) + 0x8);
        float t3 = *(float *)((char *)*(int *)((char *)mp + 0x24) + 0x4);
        *(float *)((char *)this + 0x1a0) = *(float *)*(int *)((char *)mp + 0x24);
        *(float *)((char *)this + 0x1a4) = t3;
        *(float *)((char *)this + 0x1a8) = t2;
        if (*(unsigned char *)((char *)t1 + 0xa4) & 1) {
            xQuatFromMat(&this->mpData.aquat, &this->mat);
            float t4 = -heading.y;
            float t5 = -heading.z;
            tempdir.x = -heading.x;
            tempdir.y = t4;
            tempdir.z = t5;
            xMat3x3LookVec(&tempmat, &tempdir);
            xQuatFromMat(&this->mpData.bquat, &tempmat);
        }
        int t6 = *(int *)((char *)this + 0x104);
        if (t6 && *(int *)((char *)t6 + 0x38)) {
            *(int *)((char *)this + 0x10c) = *(int *)((char *)t6 + 0x38);
            int v1 = t6;
            while (*(unsigned char *)((char *)*(int *)((char *)this + 0x104) + 0x3d)) {
                int t7 = *(int *)((char *)v1 + 0x28);
                *(int *)((char *)this + 0x104) = *(int *)t7;
                v1 = t7;
            }
            *(float *)((char *)this + 0x110) = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x10c) + 0x28) + (*(int *)((char *)*(int *)((char *)this + 0x10c) + 0x4) * *(int *)((char *)*(int *)((char *)this + 0x10c) + 0x24) - 1) * 4);
        }
    }
}
#endif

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
    xOGEntityModelContext context;
    xBox boundingBox;
    xBaseSetup(this);
    xModelInstance *t1 = xModelInstanceAllocReuse(this, 0, 0, 0, 0);
    *(xModelInstance **)((char *)this + 0x1b0) = t1;
    int t2 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x40);
    *(int *)((char *)t1 + 0x64) = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x44);
    *(int *)((char *)t1 + 0x60) = t2;
    if (*(int *)((char *)this + 0x1b0)) {
        context.model = (xModelInstance *)*(int *)((char *)this + 0x1b0);
        World::xOGEntity::RegisterContext(&context, this, *(unsigned long long *)*(int *)((char *)this + 0x20));
    }
    if (((VObj_1C_8_005A *)this)->f8()) {
        xAnimTable *t3 = animTables;
        xAnimTable *table = t3;
        while (table) {
            if (*(int *)((char *)table + 0x1c) && !(*(unsigned long long *)*(int *)((char *)table + 0x1c) != *(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0xb0))) {
                break;
            }
            table = (xAnimTable *)*(int *)table;
        }
        if (table && *(int *)((char *)this + 0x1b0)) {
            *(xAnimPlay **)((char *)*(int *)((char *)this + 0x1b0) + 0x8) = xAnimPoolAlloc(&globals.sceneCur->mempool, this, table, (xModelInstance *)*(int *)((char *)this + 0x1b0));
        }
    }
    int t4 = *(int *)((char *)this + 0x1b0);
    *(int *)((char *)this + 0x48) = *(int *)((char *)this + 0x20);
    *(int *)((char *)this + 0x64) = t4;
    if (!((VObj_1C_9_005A *)this)->f9()) {
        *(xBase **)((char *)this + 0xec) = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x98));
    }
    if (*(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x88) != 0) {
        *(xBase **)((char *)this + 0xe8) = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)this + 0x20) + 0x88));
    } else {
        *(int *)((char *)this + 0xe8) = 0;
    }
    boundingBox.lower.x = 0.0f;
    boundingBox.lower.y = 0.0f;
    float t5 = 0.5f * (1.0f + 0.0f);
    boundingBox.lower.z = 0.0f;
    int t6 = *(int *)((char *)this + 0xcc);
    unsigned int t7 = (((*(int *)((char *)this + 0x54) & 0xffffff) | ((1 & 0xff) << 24)) >> 24) | 32;
    boundingBox.upper.x = 1.0f;
    boundingBox.upper.y = 1.0f;
    float t8 = *(int *)((char *)&boundingBox + 0xc);
    boundingBox.upper.z = 1.0f;
    float t9 = *((int *)&boundingBox);
    float t10 = *(int *)((char *)&boundingBox + 0x4);
    float t11 = *(int *)((char *)&boundingBox + 0x8);
    float t12 = *(int *)((char *)&boundingBox + 0x10);
    float t13 = *(int *)((char *)&boundingBox + 0x14);
    int t14 = *(int *)((char *)this + 0x80);
    *(zBreakawayPlatform **)((char *)this + 0xe0) = this;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)this + 0x40) = EventWrapper;
    *(int *)((char *)this + 0x54) = (((*(int *)((char *)this + 0x54) & 0xffffff) | ((1 & 0xff) << 24)) & 0xffffff) | ((t7 & 0xff) << 24);
    *(unsigned char *)((char *)this + 0x5c) = 24;
    *(unsigned char *)((char *)this + 0x5d) = 24;
    *(unsigned short *)((char *)this + 0x36) = 33;
    *(unsigned char *)((char *)this + 0x5b) = 4;
    *(unsigned char *)((char *)this + 0x84) = 4;
    *(int *)((char *)this + 0x94) = t9;
    *(int *)((char *)this + 0x98) = t10;
    *(int *)((char *)this + 0x9c) = t11;
    *(int *)((char *)this + 0xa0) = t8;
    *(int *)((char *)this + 0xa4) = t12;
    *(int *)((char *)this + 0xa8) = t13;
    *(float *)((char *)this + 0x88) = t5;
    *(float *)((char *)this + 0x8c) = t5;
    *(float *)((char *)this + 0x90) = t5;
    *(int *)((char *)this + 0xac) = t14;
    if (t6) {
        *(int *)((char *)t6 + 0x2c) = 4;
    }
    *(unsigned char *)((char *)this + 0x5b) = 2;
    AddToHavokSimWorld(&this->collEnt);
    ((VObj_1C_4_E8EA *)this)->f4(0);
    this->DrivenBySetup();
}
#endif

// 0x800860F0, size 0x1D4, line 159
// TODO: void zBreakawayPlatform::DrivenBySetup()
//   locals: unsigned int i; xEnt *dent

// 0x800862D0, size 0x798, line 212
// TODO: void zBreakawayPlatform::Reset(bool)

#ifdef NON_MATCHING
// 0x80086A70, size 0xAC, line 258. Compiles, but does not match the original code.
bool zBreakawayPlatform::ShouldMove() {
    bool v4 = false;
    bool v1 = false;
    if (!this->IsStatic() && this->mpData.dest && this->mpData.src != this->mpData.dest && !this->stopped) {
        v1 = true;
    }
    if (v1) {
        bool v2 = false;
        if (this->breakawayState <= 1) {
            v2 = true;
        }
        if (v2) {
            v4 = true;
        }
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x80086B20, size 0x97C, line 265. Compiles, but does not match the original code.
void zBreakawayPlatform::Move(float dt) {
    xQuat tmp1;
    xVec3 gravity;
    xVec3 scale;
    xQuat qold;
    xQuat quat;
    xVec3 bank;
    xVec3 direction;
    xVec3 tgt;
    xMat3x3 tmpmat;
    float t2;
    float t24;
    float t7;
    float t11;
    float t15;
    float t17;
    float u;
    float t49;
    float t20;
    float t56;
    float t61;
    float t64;
    float t68;
    float t71;
    float t73;
    float t76;
    float t78;
    float t83;
    float t85;
    float t90;
    float t92;
    float t94;
    float t101;
    float t104;
    int v8;
    float t109;
    float t116;
    float t119;
    float t120;
    float t6;
    float t10;
    float t14;
    float t19;
    float t30;
    float t32;
    float t40;
    float t47;
    float t48;
    float t54;
    float t60;
    float t63;
    float t66;
    float qdot;
    float t67;
    float v2;
    float v3;
    float v4;
    float t72;
    float t75;
    float t82;
    float t91;
    float t103;
    float v9;
    float t118;
    float t121;
    float t4;
    float t8;
    float t12;
    float t27;
    float t31;
    float t36;
    float t45;
    float t53;
    float t62;
    float t65;
    float t70;
    float t93;
    float t102;
    float t108;
    float t117;
    float t5;
    float t9;
    float t13;
    xSpline3 *t16;
    float t23;
    float t28;
    float t35;
    float t44;
    float t55;
    float t69;
    float t74;
    float t80;
    float t87;
    float t88;
    float t100;
    float t105;
    xVec3 *t107;
    int v6;
    float t115;
    xMovePoint *t3;
    Sext::zBreakawayPlatformAsset *t18;
    float t25;
    float t29;
    float t38;
    float t46;
    float t51;
    float t84;
    float t98;
    xVec3 *t106;
    int v5;
    float t113;
    float t26;
    float t34;
    float t43;
    float t50;
    float t86;
    float t97;
    float t112;
    float t21;
    float t42;
    float t52;
    float t59;
    float t81;
    float t96;
    float t111;
    float t22;
    float t41;
    float t58;
    float t77;
    float t95;
    float t110;
    float t37;
    float t57;
    float t79;
    float t39;
    float t89;
    float t33;
    float t99;
    float t114;
    t2 = this->moveSpeed * dt + this->mpData.curdist;
    if (t2 >= this->mpData.dist) {
        t3 = this->mpData.dest;
        this->mat.pos = *t3->pos;
        this->delay = t3->asset->delay;
        this->SetMovePoint(t3);
    } else {
        t4 = this->mat.right.x;
        t5 = this->mat.right.y * this->mat.right.y;
        t6 = this->mat.right.z;
        this->mpData.curdist = t2;
        t7 = t6 * t6 + (t4 * t4 + t5);
        t8 = this->mat.up.x;
        t9 = this->mat.up.y * this->mat.up.y;
        t10 = this->mat.up.z;
        scale.x = t7 * xrsqrt(t7);
        t11 = t10 * t10 + (t8 * t8 + t9);
        t12 = this->mat.at.x;
        t13 = this->mat.at.y * this->mat.at.y;
        t14 = this->mat.at.z;
        scale.y = t11 * xrsqrt(t11);
        t15 = t14 * t14 + (t12 * t12 + t13);
        t16 = this->mpData.spl;
        scale.z = t15 * xrsqrt(t15);
        if (t16) {
            t17 = xSpline3_EvalArcApprox(t16, t2, 0, &tgt);
            if (this->asset->MovePointMotion.Flags & 1) {
                xSpline3_EvalSeg(this->mpData.spl, t17, 1, &direction);
                if (this->asset->MovePointMotion.Flags & 2) {
                    xSpline3_EvalSeg(this->mpData.spl, t17, 2, &bank);
                }
                if (direction.z * direction.z + (direction.x * direction.x + direction.y * direction.y) < 1e-06f) {
                    if (t17 < 0.1f) {
                        u = t17 + 0.01f;
                    } else {
                        u = t17 - 0.01f;
                    }
                    xSpline3_EvalSeg(this->mpData.spl, u, 1, &direction);
                    if (this->asset->MovePointMotion.Flags & 2) {
                        xSpline3_EvalSeg(this->mpData.spl, u, 2, &bank);
                    }
                }
                t18 = this->asset;
                if (!(t18->MovePointMotion.Flags & 2)) {
                    t19 = -direction.y;
                    t20 = -direction.z;
                    direction.x = -direction.x;
                    direction.y = t19;
                    direction.z = t20;
                    xMat3x3LookVec(&tmpmat, &direction);
                } else {
                    t21 = -globals.sceneCur->gravity;
                    t22 = 0.01f * t18->MovePointMotion.Speed;
                    t23 = bank.x;
                    t24 = direction.z * direction.z + (direction.x * direction.x + direction.y * direction.y);
                    gravity.x = 0.0f;
                    t25 = bank.z;
                    t26 = bank.y * t22;
                    t27 = (float)t21;
                    t28 = t23 * t22 + gravity.x;
                    gravity.z = 0.0f;
                    t29 = t25 * t22;
                    t30 = gravity.z;
                    gravity.y = 0.0f;
                    t31 = t26 + t27;
                    t32 = t29 + t30;
                    gravity.y = t21;
                    bank.x = t28;
                    bank.y = t31;
                    bank.z = t32;
                    t33 = 1.0f / (t24 * xrsqrt(t24));
                    t34 = bank.x;
                    t35 = bank.z;
                    t36 = bank.y;
                    t37 = direction.y * t33;
                    t38 = bank.x;
                    t39 = direction.x * t33;
                    t40 = bank.z;
                    t41 = direction.z * t33;
                    t42 = bank.y * t37;
                    direction.x = t39;
                    direction.y = t37;
                    t43 = t34 * t39 + t42;
                    direction.z = t41;
                    t44 = t37 * -(t35 * t41 + t43) + t36;
                    t45 = t41 * -(t35 * t41 + t43) + t40;
                    t46 = t39 * -(t35 * t41 + t43) + t38;
                    bank.y = t44;
                    t47 = t44 * t44;
                    bank.x = t46;
                    t48 = t46 * t46 + t47;
                    bank.z = t45;
                    t49 = t45 * t45 + t48;
                    t50 = direction.x;
                    t51 = direction.y;
                    t52 = 1.0f / (t49 * xrsqrt(t49));
                    t53 = bank.x;
                    t54 = bank.y;
                    t55 = direction.z;
                    t56 = bank.z;
                    tmpmat.at.x = t50;
                    t57 = t53 * t52;
                    tmpmat.at.y = t51;
                    t58 = t54 * t52;
                    t59 = t56 * t52;
                    bank.x = t57;
                    t60 = t55 * t57;
                    t61 = t50 * t58;
                    bank.y = t58;
                    t62 = t51 * t59;
                    t63 = t59 * t50 - t60;
                    bank.z = t59;
                    t64 = t57 * t51 - t61;
                    t65 = t58 * t55 - t62;
                    tmpmat.at.z = t55;
                    tmpmat.right.x = t65;
                    tmpmat.right.y = t63;
                    tmpmat.right.z = t64;
                    tmpmat.up.x = t57;
                    tmpmat.up.y = t58;
                    tmpmat.up.z = t59;
                }
                xQuatFromMat(&quat, &tmpmat);
                xQuatFromMat(&qold, &this->mat);
                t66 = quat.s * qold.s + (quat.v.z * qold.v.z + (quat.v.x * qold.v.x + quat.v.y * qold.v.y));
                if (t66 < 0.0f) {
                    t67 = -t66;
                    t68 = quat.v.z;
                    t69 = -quat.v.x;
                    t70 = -quat.v.y;
                    quat.s = -quat.s;
                    t71 = -t68;
                    quat.v.x = t69;
                    quat.v.y = t70;
                    quat.v.z = t71;
                    qdot = t67;
                } else {
                    qdot = t66;
                }
                v2 = 1.0f;
                if (qdot <= 1.0f) {
                    v2 = qdot;
                }
                v3 = 1.0f;
                if (v2 <= 1.0f) {
                    v3 = v2;
                }
                v4 = -1.0f;
                if (v3 >= -1.0f) {
                    v4 = v3;
                }
                t72 = 2.0f * (float)acos(v4);
                t73 = 3.1415927f * dt;
                if (t72 <= t73) {
                    t74 = *((int *)&tmpmat);
                    *(int *)((char *)this + 0x174) = *(int *)((char *)&tmpmat + 0x4);
                    t75 = scale.x;
                    *(int *)((char *)this + 0x170) = t74;
                    t76 = this->mat.right.y;
                    *(int *)((char *)this + 0x178) = *(int *)((char *)&tmpmat + 0x8);
                    t77 = t76 * t75;
                    t78 = this->mat.right.x;
                    this->mat.flags = tmpmat.flags;
                    t79 = t78 * t75;
                    t80 = *(int *)((char *)&tmpmat + 0x10);
                    t81 = this->mat.right.z * t75;
                    *(int *)((char *)this + 0x184) = *(int *)((char *)&tmpmat + 0x14);
                    t82 = scale.y;
                    *(int *)((char *)this + 0x180) = t80;
                    t83 = this->mat.up.y;
                    *(int *)((char *)this + 0x188) = *(int *)((char *)&tmpmat + 0x18);
                    t84 = t83 * t82;
                    t85 = this->mat.up.x;
                    this->mat.pad1 = tmpmat.pad1;
                    t86 = t85 * t82;
                    t87 = *(int *)((char *)&tmpmat + 0x20);
                    t88 = this->mat.up.z * t82;
                    *(int *)((char *)this + 0x194) = *(int *)((char *)&tmpmat + 0x24);
                    t89 = scale.z;
                    *(int *)((char *)this + 0x190) = t87;
                    t90 = this->mat.at.y;
                    *(int *)((char *)this + 0x198) = *(int *)((char *)&tmpmat + 0x28);
                    t91 = t90 * t89;
                    t92 = this->mat.at.z;
                    t93 = this->mat.at.x * t89;
                    this->mat.pad2 = tmpmat.pad2;
                    t94 = t92 * t89;
                    this->mat.right.x = t79;
                    this->mat.right.y = t77;
                    this->mat.right.z = t81;
                    this->mat.up.x = t86;
                    this->mat.up.y = t84;
                    this->mat.up.z = t88;
                    this->mat.at.x = t93;
                    this->mat.at.y = t91;
                    this->mat.at.z = t94;
                } else {
                    xQuatSlerp(&quat, &qold, &quat, t73 / t72);
                    xQuatNormalize(&quat, &quat);
                    xQuatToMat(&quat, &this->mat);
                    t95 = this->mat.right.y * scale.x;
                    t96 = this->mat.right.z * scale.x;
                    t97 = this->mat.up.x * scale.y;
                    t98 = this->mat.up.y * scale.y;
                    t99 = scale.z;
                    t100 = this->mat.up.z * scale.y;
                    t101 = this->mat.at.z;
                    t102 = this->mat.at.x * t99;
                    t103 = this->mat.at.y * t99;
                    this->mat.right.x = this->mat.right.x * scale.x;
                    t104 = t101 * t99;
                    this->mat.right.y = t95;
                    this->mat.right.z = t96;
                    this->mat.up.x = t97;
                    this->mat.up.y = t98;
                    this->mat.up.z = t100;
                    this->mat.at.x = t102;
                    this->mat.at.y = t103;
                    this->mat.at.z = t104;
                }
            }
        } else {
            t105 = this->mpData.curdist / this->mpData.dist;
            t106 = this->mpData.dest->pos;
            t107 = this->mpData.src->pos;
            t108 = 1.0f - t105;
            tgt.x = t107->x * t108 + t106->x * t105;
            tgt.y = t107->y * t108 + t106->y * t105;
            tgt.z = t107->z * t108 + t106->z * t105;
            if (this->asset->MovePointMotion.Flags & 1) {
                v8 = 0;
                if (this->mpData.aquat.s == this->mpData.bquat.s) {
                    v5 = 0;
                    if (fabsf(this->mpData.aquat.v.x - this->mpData.bquat.v.x) <= 0.0f && fabsf(this->mpData.aquat.v.y - this->mpData.bquat.v.y) <= 0.0f) {
                        v5 = 1;
                    }
                    v6 = 0;
                    if (v5 && fabsf(this->mpData.aquat.v.z - this->mpData.bquat.v.z) <= 0.0f) {
                        v6 = 1;
                    }
                    if (v6) {
                        v8 = 1;
                    }
                }
                if (!v8) {
                    t109 = 6.0f * (this->mpData.curdist / this->mpData.dist);
                    v9 = 1.0f;
                    if (1.0f >= t109) {
                        v9 = t109;
                    }
                    xQuatSlerp(&tmp1, &this->mpData.aquat, &this->mpData.bquat, v9);
                    xQuatToMat(&tmp1, &this->mat);
                    t110 = this->mat.right.y * scale.x;
                    t111 = this->mat.right.z * scale.x;
                    t112 = this->mat.up.x * scale.y;
                    t113 = this->mat.up.y * scale.y;
                    t114 = scale.z;
                    t115 = this->mat.up.z * scale.y;
                    t116 = this->mat.at.z;
                    t117 = this->mat.at.x * t114;
                    t118 = this->mat.at.y * t114;
                    this->mat.right.x = this->mat.right.x * scale.x;
                    t119 = t116 * t114;
                    this->mat.right.y = t110;
                    this->mat.right.z = t111;
                    this->mat.up.x = t112;
                    this->mat.up.y = t113;
                    this->mat.up.z = t115;
                    this->mat.at.x = t117;
                    this->mat.at.y = t118;
                    this->mat.at.z = t119;
                }
            }
        }
        t120 = tgt.z;
        t121 = tgt.y;
        this->mat.pos.x = tgt.x;
        this->mat.pos.y = t121;
        this->mat.pos.z = t120;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800874F0, size 0x13C, line 417. Compiles, but does not match the original code.
void zBreakawayPlatform::Mounted(xEnt *a0) {
    if (!this->breakawayState && this->timer <= 0.0f) {
        if (!this->buoyancy) {
            this->mounter = a0;
            Sext::zBreakawayPlatformAsset *t1 = this->asset;
            if (t1->FakeBuoyancy && a0) {
                float t2 = this->collEnt.bound.box.box.upper.y - this->collEnt.bound.box.box.lower.y;
                this->speed = 4.9f;
                float t4 = 0.7f * t2;
                float v1;
                if (0.5f < t4) {
                    v1 = 0.5f;
                } else {
                    v1 = t4;
                }
                float t5 = this->speed * this->speed;
                this->dispDir.x = 0.0f;
                float t6 = t5 / (2.0f * v1);
                this->dispDir.y = -1.0f;
                this->dispDir.z = 0.0f;
                this->buoyancy = true;
                this->timer = 0.0f;
                this->accel = t6;
            } else {
                this->timer = t1->BreakawayDelay;
            }
            if (this->breakawayGroup) {
                zEntEvent(0, 0, this->breakawayGroup, 0x524c336d, 0, (ForceEvent)1);
            }
            if (this->breakable) {
                this->mounted = true;
            } else {
                this->timer = 0.0f;
            }
        }
    }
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
        if ((int)t2->Programmatic.WarningType != 1) {
            if ((int)t2->Programmatic.WarningType == 2) {
                float n2 = t2->Programmatic.Flash.Duration;
                float n3 = 6.2831855f * t2->Programmatic.Flash.Frequency;
                this->timer = n2;
                this->angularParam = 0.0f;
                this->angularParamSpeed = n3;
            }
        } else {
            bool t3 = this->flip;
            this->timer = t2->Programmatic.Shake.Duration;
            this->speed = 4.8f;
            this->dispDist = 0.0f;
            unsigned char t4 = t2->Programmatic.Shake.Axis;
            float v1;
            if (t3) {
                v1 = -1.0f;
            } else {
                v1 = 1.0f;
            }
            if (t4 && t4 != 3) {
                if (t4 != 1 && t4 != 4) {
                    this->dispDir.x = 0.0f;
                    this->dispDir.y = 0.0f;
                    this->dispDir.z = v1;
                } else {
                    this->dispDir.x = 0.0f;
                    this->dispDir.y = v1;
                    this->dispDir.z = 0.0f;
                }
            } else {
                this->dispDir.x = v1;
                this->dispDir.y = 0.0f;
                this->dispDir.z = 0.0f;
            }
            if (t4 <= 2) {
                float n4 = this->mat.at.x * this->dispDir.z + (this->mat.right.x * this->dispDir.x + this->mat.up.x * this->dispDir.y);
                float n5 = this->mat.at.y * this->dispDir.z + (this->mat.right.y * this->dispDir.x + this->mat.up.y * this->dispDir.y);
                float n6 = this->mat.at.z * this->dispDir.z + (this->mat.right.z * this->dispDir.x + this->mat.up.z * this->dispDir.y);
                this->dispDir.x = n4;
                this->dispDir.y = n5;
                this->dispDir.z = n6;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800878F0, size 0x418, line 580. Compiles, but does not match the original code.
void zBreakawayPlatform::SetupDisappear() {
    if (!this->IsAnimated()) {
        Sext::zBreakawayPlatformAsset *t1 = this->asset;
        if (!t1->Programmatic.BreakType) {
            if (!(t1->Programmatic.Flags & 2)) {
                xEnt *t2 = this->mounter;
                this->collEnt.chkby = 0;
                this->collEnt.penby = 0;
                if (t2) {
                    zEntEvent(0, 0, t2, 0x1c261d83, 0, (ForceEvent)1);
                    this->mounter = 0;
                }
            }
        } else {
            if ((int)t1->Programmatic.BreakType == 1) {
                this->timer = t1->Programmatic.Translate.Duration;
                this->speed = fabsf(t1->Programmatic.Translate.Distance) / t1->Programmatic.Translate.Duration;
                unsigned char t3 = t1->Programmatic.Translate.Axis;
                float v5;
                if (t1->Programmatic.Translate.Distance < 0.0f) {
                    v5 = -1.0f;
                } else {
                    v5 = 1.0f;
                }
                if (!t3 || t3 == 3) {
                    this->dispDir.x = v5;
                    this->dispDir.y = 0.0f;
                    this->dispDir.z = 0.0f;
                } else {
                    if (t3 == 1 || t3 == 4) {
                        this->dispDir.x = 0.0f;
                        this->dispDir.y = v5;
                        this->dispDir.z = 0.0f;
                    } else {
                        this->dispDir.x = 0.0f;
                        this->dispDir.y = 0.0f;
                        this->dispDir.z = v5;
                    }
                }
                if (t3 <= 2) {
                    float t4 = this->mat.at.y * this->dispDir.z + (this->mat.right.y * this->dispDir.x + this->mat.up.y * this->dispDir.y);
                    float t5 = this->mat.at.z * this->dispDir.z + (this->mat.right.z * this->dispDir.x + this->mat.up.z * this->dispDir.y);
                    this->dispDir.x = this->mat.at.x * this->dispDir.z + (this->mat.right.x * this->dispDir.x + this->mat.up.x * this->dispDir.y);
                    this->dispDir.y = t4;
                    this->dispDir.z = t5;
                }
            } else {
                if ((int)t1->Programmatic.BreakType == 2) {
                    if (!(t1->Programmatic.Flags & 2)) {
                        xEnt *t6 = this->mounter;
                        this->collEnt.chkby = 0;
                        this->collEnt.penby = 0;
                        if (t6) {
                            zEntEvent(0, 0, t6, 0x1c261d83, 0, (ForceEvent)1);
                            this->mounter = 0;
                        }
                    }
                    this->timer = this->asset->Programmatic.Fall.Duration;
                    this->dispDir.x = 0.0f;
                    this->dispDir.y = -1.0f;
                    this->dispDir.z = 0.0f;
                } else {
                    if ((int)t1->Programmatic.BreakType == 3) {
                        float v4;
                        if (t1->Programmatic.Fall.Duration > 0.01f) {
                            v4 = t1->Programmatic.Fall.Duration;
                        } else {
                            v4 = 0.01f;
                        }
                        this->timer = v4;
                        this->speed = 1.0f / (float)(double)v4;
                    } else {
                        if ((int)t1->Programmatic.BreakType == 4) {
                            this->timer = t1->Programmatic.Fall.Duration;
                        } else {
                            if ((int)t1->Programmatic.BreakType == 5) {
                                if (!(t1->Programmatic.Flags & 2)) {
                                    xEnt *t7 = this->mounter;
                                    this->collEnt.chkby = 0;
                                    this->collEnt.penby = 0;
                                    if (t7) {
                                        zEntEvent(0, 0, t7, 0x1c261d83, 0, (ForceEvent)1);
                                        this->mounter = 0;
                                    }
                                }
                                Sext::zBreakawayPlatformAsset *t8 = this->asset;
                                this->timer = t8->Programmatic.Translate.Distance;
                                this->angle = 0.0f;
                                float t9 = 0.017453292f * fabsf(t8->Programmatic.Translate.Duration);
                                float v2;
                                if (!(t9 < 0.0f)) {
                                    float v1;
                                    if (t9 >= 6.2831855f) {
                                        v1 = t9 - 6.2831855f;
                                    } else {
                                        v1 = t9;
                                    }
                                    v2 = v1;
                                } else {
                                    float t10 = 6.2831855f + t9;
                                    v2 = t10;
                                }
                                Sext::zBreakawayPlatformAsset *t11 = this->asset;
                                this->angularVel = v2 / this->timer;
                                unsigned char t12 = t11->Programmatic.Translate.Axis;
                                float v3;
                                if (t11->Programmatic.Translate.Duration < 0.0f) {
                                    v3 = -1.0f;
                                } else {
                                    v3 = 1.0f;
                                }
                                if (!t12 || t12 == 3) {
                                    this->rotateAxis.x = v3;
                                    this->rotateAxis.y = 0.0f;
                                    this->rotateAxis.z = 0.0f;
                                } else {
                                    if (t12 == 1 || t12 == 4) {
                                        this->rotateAxis.x = 0.0f;
                                        this->rotateAxis.y = v3;
                                        this->rotateAxis.z = 0.0f;
                                    } else {
                                        this->rotateAxis.x = 0.0f;
                                        this->rotateAxis.y = 0.0f;
                                        this->rotateAxis.z = v3;
                                    }
                                }
                                if (t12 <= 2) {
                                    float t13 = this->mat.at.y * this->rotateAxis.z + (this->mat.right.y * this->rotateAxis.x + this->mat.up.y * this->rotateAxis.y);
                                    float t14 = this->mat.at.z * this->rotateAxis.z + (this->mat.right.z * this->rotateAxis.x + this->mat.up.z * this->rotateAxis.y);
                                    this->rotateAxis.x = this->mat.at.x * this->rotateAxis.z + (this->mat.right.x * this->rotateAxis.x + this->mat.up.x * this->rotateAxis.y);
                                    this->rotateAxis.y = t13;
                                    this->rotateAxis.z = t14;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80087D10, size 0x4A0, line 631. Compiles, but does not match the original code.
void zBreakawayPlatform::SetupReappear() {
    Sext::zBreakawayPlatformAsset *t1 = this->asset;
    if (!(t1->MovePointMotion.Flags & 8)) {
        if (!this->firstMP) {
            float t2 = t1->Pos.z;
            float t3 = t1->Pos.y;
            this->mat.pos.x = t1->Pos.x;
            this->mat.pos.y = t3;
            this->mat.pos.z = t2;
        } else {
            this->mat.pos = *this->firstMP->pos;
        }
    }
    if (!this->IsAnimated()) {
        if (!this->asset->Programmatic.AppearType) {
            bool t4 = this->visible;
            this->collEnt.chkby = 24;
            this->collEnt.penby = 24;
            if (t4 != 1) {
                this->visDelay = 2;
                this->visible = true;
            }
        } else {
            if ((int)this->asset->Programmatic.AppearType == 1) {
                bool t5 = this->visible;
                this->collEnt.chkby = 24;
                this->collEnt.penby = 24;
                if (t5 != 1) {
                    this->visDelay = 2;
                    this->visible = true;
                }
                Sext::zBreakawayPlatformAsset *t6 = this->asset;
                this->timer = t6->Programmatic.TranslateBack.Duration;
                this->speed = fabsf(t6->Programmatic.TranslateBack.Distance) / t6->Programmatic.TranslateBack.Duration;
                unsigned char t7 = t6->Programmatic.TranslateBack.Axis;
                float v5;
                if (t6->Programmatic.TranslateBack.Distance < 0.0f) {
                    v5 = -1.0f;
                } else {
                    v5 = 1.0f;
                }
                if (!t7 || t7 == 3) {
                    this->dispDir.x = v5;
                    this->dispDir.y = 0.0f;
                    this->dispDir.z = 0.0f;
                } else {
                    if (t7 == 1 || t7 == 4) {
                        this->dispDir.x = 0.0f;
                        this->dispDir.y = v5;
                        this->dispDir.z = 0.0f;
                    } else {
                        this->dispDir.x = 0.0f;
                        this->dispDir.y = 0.0f;
                        this->dispDir.z = v5;
                    }
                }
                if (t7 <= 2) {
                    float t8 = this->mat.at.y * this->dispDir.z + (this->mat.right.y * this->dispDir.x + this->mat.up.y * this->dispDir.y);
                    float t9 = this->mat.at.z * this->dispDir.z + (this->mat.right.z * this->dispDir.x + this->mat.up.z * this->dispDir.y);
                    this->dispDir.x = this->mat.at.x * this->dispDir.z + (this->mat.right.x * this->dispDir.x + this->mat.up.x * this->dispDir.y);
                    this->dispDir.y = t8;
                    this->dispDir.z = t9;
                }
                this->dispDist = this->asset->Programmatic.TranslateBack.Distance;
            } else {
                if ((int)this->asset->Programmatic.AppearType == 2) {
                    bool t10 = this->visible;
                    this->collEnt.chkby = 24;
                    this->collEnt.penby = 24;
                    if (t10 != 1) {
                        this->visDelay = 2;
                        this->visible = true;
                    }
                    float v4;
                    if (this->asset->Programmatic.Fall.Duration > 0.01f) {
                        v4 = this->asset->Programmatic.Fall.Duration;
                    } else {
                        v4 = 0.01f;
                    }
                    this->timer = v4;
                    this->scale = 0.0f;
                    this->speed = 1.0f / (float)(double)v4;
                } else {
                    if ((int)this->asset->Programmatic.AppearType == 3) {
                        bool t11 = this->visible;
                        this->collEnt.chkby = 24;
                        this->collEnt.penby = 24;
                        if (t11 != 1) {
                            this->visDelay = 2;
                            this->visible = true;
                        }
                        this->timer = this->asset->Programmatic.Expand.Duration;
                    } else {
                        if ((int)this->asset->Programmatic.AppearType == 5) {
                            bool t12 = this->visible;
                            this->collEnt.chkby = 24;
                            this->collEnt.penby = 24;
                            if (t12 != 1) {
                                this->visDelay = 2;
                                this->visible = true;
                            }
                            Sext::zBreakawayPlatformAsset *t13 = this->asset;
                            this->timer = t13->Programmatic.TranslateBack.Distance;
                            this->angle = 0.017453292f * t13->Programmatic.TranslateBack.Duration;
                            float t14 = 0.017453292f * fabsf(t13->Programmatic.TranslateBack.Duration);
                            float v2;
                            if (!(t14 < 0.0f)) {
                                float v1;
                                if (t14 >= 6.2831855f) {
                                    v1 = t14 - 6.2831855f;
                                } else {
                                    v1 = t14;
                                }
                                v2 = v1;
                            } else {
                                float t15 = 6.2831855f + t14;
                                v2 = t15;
                            }
                            Sext::zBreakawayPlatformAsset *t16 = this->asset;
                            this->angularVel = v2 / this->timer;
                            unsigned char t17 = t16->Programmatic.TranslateBack.Axis;
                            float v3;
                            if (t16->Programmatic.TranslateBack.Duration < 0.0f) {
                                v3 = -1.0f;
                            } else {
                                v3 = 1.0f;
                            }
                            if (!t17 || t17 == 3) {
                                this->rotateAxis.x = v3;
                                this->rotateAxis.y = 0.0f;
                                this->rotateAxis.z = 0.0f;
                            } else {
                                if (t17 == 1 || t17 == 4) {
                                    this->rotateAxis.x = 0.0f;
                                    this->rotateAxis.y = v3;
                                    this->rotateAxis.z = 0.0f;
                                } else {
                                    this->rotateAxis.x = 0.0f;
                                    this->rotateAxis.y = 0.0f;
                                    this->rotateAxis.z = v3;
                                }
                            }
                            if (t17 <= 2) {
                                float t18 = this->mat.at.y * this->rotateAxis.z + (this->mat.right.y * this->rotateAxis.x + this->mat.up.y * this->rotateAxis.y);
                                float t19 = this->mat.at.z * this->rotateAxis.z + (this->mat.right.z * this->rotateAxis.x + this->mat.up.z * this->rotateAxis.y);
                                this->rotateAxis.x = this->mat.at.x * this->rotateAxis.z + (this->mat.right.x * this->rotateAxis.x + this->mat.up.x * this->rotateAxis.y);
                                this->rotateAxis.y = t18;
                                this->rotateAxis.z = t19;
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (this->model->Anim) {
            xAnimTable *t20 = this->model->Anim->Table;
            xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t20, "BreakawayAppear"), 0.0f);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800881B0, size 0x264, line 719. Compiles, but does not match the original code.
void zBreakawayPlatform::UpdateWarn(float dt) {
    if (!((VObj_1C_8_005A *)this)->f8()) {
        int t1 = *(int *)((char *)this + 0x20);
        if (*(unsigned char *)((char *)t1 + 0xb1)) {
            if ((int)*(unsigned char *)((char *)t1 + 0xb1) != 1) {
                if ((int)*(unsigned char *)((char *)t1 + 0xb1) == 2) {
                    float t2 = *(float *)((char *)this + 0x1fc) * dt + *(float *)((char *)this + 0x1f8);
                    float t3 = *(float *)((char *)this + 0x1c8) - dt;
                    *(float *)((char *)this + 0x1f8) = t2;
                    *(float *)((char *)this + 0x1c8) = t3;
                    float t5 = 0.5f * (1.0f + (float)cos(t2));
                    ((VObj_4_18_7F9C *)*(int *)((char *)this + 0x10))->f18((1.0f - *(float *)((char *)*(int *)((char *)this + 0x20) + 0xb4)) * t5 + *(float *)((char *)*(int *)((char *)this + 0x20) + 0xb4), (1.0f - *(float *)((char *)*(int *)((char *)this + 0x20) + 0xb8)) * t5 + *(float *)((char *)*(int *)((char *)this + 0x20) + 0xb8), (1.0f - *(float *)((char *)*(int *)((char *)this + 0x20) + 0xbc)) * t5 + *(float *)((char *)*(int *)((char *)this + 0x20) + 0xbc), -1.0f);
                    if (*(float *)((char *)this + 0x1c8) <= 0.0f) {
                        this->ChangeState(2);
                    }
                }
            } else {
                float t6 = *(float *)((char *)this + 0x1c8) - dt;
                *(float *)((char *)this + 0x1c8) = t6;
                if (t6 <= 0.0f) {
                    this->ChangeState(2);
                } else {
                    float t7 = *(float *)((char *)this + 0x1cc) * dt + *(float *)((char *)this + 0x1d4);
                    *(float *)((char *)this + 0x1d4) = t7;
                    if (t7 > 0.1f) {
                        unsigned char t8 = *(unsigned char *)((char *)this + 0x200);
                        *(float *)((char *)this + 0x1d4) = -0.1f;
                        bool t9 = t8 == 0;
                        *(unsigned char *)((char *)this + 0x200) = t9;
                        unsigned char t10 = *(unsigned char *)((char *)t1 + 0xb4);
                        float r;
                        if (t9) {
                            r = -1.0f;
                        } else {
                            r = 1.0f;
                        }
                        switch (t10) {
                        case 0:
                        case 3:
                            *(float *)((char *)this + 0x1d8) = r;
                            *(float *)((char *)this + 0x1dc) = 0.0f;
                            *(float *)((char *)this + 0x1e0) = 0.0f;
                            break;
                        case 1:
                        case 4:
                            *(float *)((char *)this + 0x1d8) = 0.0f;
                            *(float *)((char *)this + 0x1dc) = r;
                            *(float *)((char *)this + 0x1e0) = 0.0f;
                            break;
                        default: {
                            *(float *)((char *)this + 0x1d8) = 0.0f;
                            *(float *)((char *)this + 0x1dc) = 0.0f;
                            *(float *)((char *)this + 0x1e0) = r;
                        }
                        }
                        if (t10 <= 2) {
                            float t12 = *(float *)((char *)this + 0x194) * *(float *)((char *)this + 0x1e0) + (*(float *)((char *)this + 0x174) * *(float *)((char *)this + 0x1d8) + *(float *)((char *)this + 0x184) * *(float *)((char *)this + 0x1dc));
                            float t13 = *(float *)((char *)this + 0x198) * *(float *)((char *)this + 0x1e0) + (*(float *)((char *)this + 0x178) * *(float *)((char *)this + 0x1d8) + *(float *)((char *)this + 0x188) * *(float *)((char *)this + 0x1dc));
                            *(float *)((char *)this + 0x1d8) = *(float *)((char *)this + 0x190) * *(float *)((char *)this + 0x1e0) + (*(float *)((char *)this + 0x170) * *(float *)((char *)this + 0x1d8) + *(float *)((char *)this + 0x180) * *(float *)((char *)this + 0x1dc));
                            *(float *)((char *)this + 0x1dc) = t12;
                            *(float *)((char *)this + 0x1e0) = t13;
                        }
                    }
                }
            }
        } else {
            this->ChangeState(2);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80088420, size 0x388, line 768. Compiles, but does not match the original code.
void zBreakawayPlatform::UpdateDisappear(float dt) {
    if (!((VObj_1C_8_005A *)this)->f8()) {
        int t1 = *(int *)((char *)this + 0x20);
        if (*(unsigned char *)((char *)t1 + 0xc8)) {
            if ((int)*(unsigned char *)((char *)t1 + 0xc8) != 1) {
                if ((int)*(unsigned char *)((char *)t1 + 0xc8) != 2) {
                    if ((int)*(unsigned char *)((char *)t1 + 0xc8) != 3) {
                        if ((int)*(unsigned char *)((char *)t1 + 0xc8) != 4) {
                            if ((int)*(unsigned char *)((char *)t1 + 0xc8) == 5) {
                                float t2 = *(float *)((char *)this + 0x1c8) - dt;
                                *(float *)((char *)this + 0x1c8) = t2;
                                if (t2 <= 0.0f) {
                                    if (!(*(unsigned char *)((char *)t1 + 0xb0) & 2)) {
                                        int t3 = *(int *)((char *)this + 0x1c0);
                                        *(unsigned char *)((char *)this + 0x5c) = 0;
                                        *(unsigned char *)((char *)this + 0x5d) = 0;
                                        if (t3) {
                                            zEntEvent(0, 0, (xBase *)t3, 0x1c261d83, 0, (ForceEvent)1);
                                            *(int *)((char *)this + 0x1c0) = 0;
                                        }
                                    }
                                    this->ChangeState(3);
                                } else {
                                    *(float *)((char *)this + 0x1e4) = *(float *)((char *)this + 0x1e8) * dt + *(float *)((char *)this + 0x1e4);
                                }
                            }
                        } else {
                            float t4 = *(float *)((char *)this + 0x1c8) - dt;
                            *(float *)((char *)this + 0x1c8) = t4;
                            if (t4 < 0.0f) {
                                *(float *)((char *)this + 0x1c8) = 0.0f;
                            }
                            float t5 = *(float *)((char *)this + 0x1c8) / *(float *)((char *)*(int *)((char *)this + 0x20) + 0xcc);
                            float delta = 1.0f;
                            if (t5 < 1.0f) {
                                delta = t5;
                            }
                            if (!(0.0f > delta)) {
                                float alpha = 1.0f;
                                if (t5 < 1.0f) {
                                    alpha = t5;
                                }
                            }
                            ((VObj_4_18_663C *)*(int *)((char *)this + 0x10))->f18();
                            if (*(float *)((char *)this + 0x1c8) <= 0.0f) {
                                if (!(*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0xb0) & 2)) {
                                    int t6 = *(int *)((char *)this + 0x1c0);
                                    *(unsigned char *)((char *)this + 0x5c) = 0;
                                    *(unsigned char *)((char *)this + 0x5d) = 0;
                                    if (t6) {
                                        zEntEvent(0, 0, (xBase *)t6, 0x1c261d83, 0, (ForceEvent)1);
                                        *(int *)((char *)this + 0x1c0) = 0;
                                    }
                                }
                                this->ChangeState(3);
                            }
                        }
                    } else {
                        float t7 = *(float *)((char *)this + 0x1c8) - dt;
                        *(float *)((char *)this + 0x1c8) = t7;
                        if (t7 <= 0.0f) {
                            this->ChangeState(3);
                        } else {
                            float t8 = *(float *)((char *)this + 0x204) - *(float *)((char *)this + 0x1cc) * dt;
                            *(float *)((char *)this + 0x204) = t8;
                            float v1 = 1.0f;
                            if (t8 < 1.0f) {
                                v1 = t8;
                            }
                            float v3 = 0.0f;
                            if (0.0f <= v1) {
                                if (*(float *)((char *)this + 0x204) < 1.0f) {
                                    v3 = *(float *)((char *)this + 0x204);
                                } else {
                                    v3 = 1.0f;
                                }
                            }
                            *(float *)((char *)this + 0x204) = v3;
                            if ((float)(double)v3 <= 0.2f && !(*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0xb0) & 2)) {
                                int t9 = *(int *)((char *)this + 0x1c0);
                                *(unsigned char *)((char *)this + 0x5c) = 0;
                                *(unsigned char *)((char *)this + 0x5d) = 0;
                                if (t9) {
                                    zEntEvent(0, 0, (xBase *)t9, 0x1c261d83, 0, (ForceEvent)1);
                                    *(int *)((char *)this + 0x1c0) = 0;
                                }
                            }
                        }
                    }
                } else {
                    float t10 = *(float *)((char *)this + 0x1c8) - dt;
                    *(float *)((char *)this + 0x1c8) = t10;
                    if (t10 <= 0.0f) {
                        this->ChangeState(3);
                    } else {
                        float t11 = *(float *)((char *)t1 + 0xcc) - t10;
                        *(float *)((char *)this + 0x1d4) = 4.9f * t11 * t11 + *(float *)((char *)this + 0x1d4);
                    }
                }
            } else {
                float t12 = *(float *)((char *)this + 0x1c8) - dt;
                *(float *)((char *)this + 0x1c8) = t12;
                if (t12 <= 0.0f) {
                    this->ChangeState(3);
                } else {
                    *(float *)((char *)this + 0x1d4) = *(float *)((char *)this + 0x1cc) * dt + *(float *)((char *)this + 0x1d4);
                }
            }
        } else {
            this->ChangeState(3);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800887B0, size 0x258, line 854. Compiles, but does not match the original code.
void zBreakawayPlatform::UpdateReappear(float dt) {
    if (!((VObj_1C_8_005A *)this)->f8()) {
        if (*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0xd8)) {
            if ((int)*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0xd8) != 1) {
                if ((int)*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0xd8) != 2) {
                    if ((int)*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0xd8) != 3) {
                        if ((int)*(unsigned char *)((char *)*(int *)((char *)this + 0x20) + 0xd8) == 5) {
                            float t1 = *(float *)((char *)this + 0x1c8) - dt;
                            *(float *)((char *)this + 0x1c8) = t1;
                            if (t1 <= 0.0f) {
                                this->ChangeState(0);
                            } else {
                                *(float *)((char *)this + 0x1e4) = *(float *)((char *)this + 0x1e8) * dt + *(float *)((char *)this + 0x1e4);
                            }
                        }
                    } else {
                        float t2 = *(float *)((char *)this + 0x1c8) - dt;
                        *(float *)((char *)this + 0x1c8) = t2;
                        if (t2 < 0.0f) {
                            *(float *)((char *)this + 0x1c8) = 0.0f;
                        }
                        float t3 = (float)(1.0 - *(float *)((char *)this + 0x1c8) / *(float *)((char *)*(int *)((char *)this + 0x20) + 0xcc));
                        float v1 = 1.0f;
                        if (t3 < 1.0f) {
                            v1 = t3;
                        }
                        if (!(0.0f > v1)) {
                            float alpha = 1.0f;
                            if (t3 < 1.0f) {
                                alpha = t3;
                            }
                        }
                        ((VObj_4_18_663C *)*(int *)((char *)this + 0x10))->f18();
                        if (*(float *)((char *)this + 0x1c8) <= 0.0f) {
                            this->ChangeState(0);
                        }
                    }
                } else {
                    float t4 = *(float *)((char *)this + 0x1c8) - dt;
                    *(float *)((char *)this + 0x1c8) = t4;
                    if (t4 <= 0.0f) {
                        this->ChangeState(0);
                    } else {
                        float t5 = *(float *)((char *)this + 0x1cc) * dt + *(float *)((char *)this + 0x204);
                        *(float *)((char *)this + 0x204) = t5;
                        float v2 = 1.0f;
                        if (t5 < 1.0f) {
                            v2 = t5;
                        }
                        float v4 = 0.0f;
                        if (0.0f <= v2) {
                            if (*(float *)((char *)this + 0x204) < 1.0f) {
                                v4 = *(float *)((char *)this + 0x204);
                            } else {
                                v4 = 1.0f;
                            }
                        }
                        *(float *)((char *)this + 0x204) = v4;
                    }
                }
            } else {
                float t6 = *(float *)((char *)this + 0x1c8) - dt;
                *(float *)((char *)this + 0x1c8) = t6;
                if (t6 <= 0.0f) {
                    this->ChangeState(0);
                } else {
                    *(float *)((char *)this + 0x1d4) = *(float *)((char *)this + 0x1cc) * dt + *(float *)((char *)this + 0x1d4);
                }
            }
        } else {
            this->ChangeState(0);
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

// 0x80088C50, size 0xB8C, line 951
// TODO: void zBreakawayPlatform::Update(float)
//   locals: xMat4x3 tmpMat; xQuat quat; xMat4x3 *pMat

#ifdef NON_MATCHING
// 0x80089820, size 0x7C, line 1022. Compiles, but does not match the original code.
void zBreakawayPlatform::SceneExit() {
    World::xOGEntity::UnregisterContext(this->asset->id);
    if (this->visible) {
        xModelInstance *t1 = this->model;
        this->visible = false;
        if (t1) {
            xModelHide(t1);
            xModelInstanceFree(this->model, true);
            this->model = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800898A0, size 0x318, line 1037. Compiles, but does not match the original code.
void zBreakawayPlatform::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    FloatAndVoid dist;
    if (a1 != 0x14a66082) {
        if ((int)a1 < 0x14a66082) {
            if (a1 != 0xdda2da3f) {
                if ((int)a1 < 0xdda2da3f) {
                    if (a1 != 0xad46987d) {
                        if ((int)a1 < 0xad46987d) {
                            if (a1 != 0xa8b93047) {
                                if ((int)a1 < 0xa8b93047) {
                                    if (a1 == 0x911fb962) {
                                        this->model->renderCustomizerMask = this->model->renderCustomizerMask | 0x4aa00000;
                                    }
                                }
                            } else {
                                this->Reset(false);
                            }
                        } else {
                            if (a1 == 0xc3334861) {
                                this->moveSpeed = this->moveSpeed + *(float *)a2;
                            }
                        }
                    } else {
                        this->moveSpeed = *(float *)a2;
                    }
                } else {
                    if (a1 != 0x15a4af) {
                        if ((int)a1 < 0x15a4af) {
                            if (a1 == 0xeaef9159) {
                                this->moveSpeed = this->moveSpeed - *(float *)a2;
                            }
                        } else {
                            if (a1 == 0xb3550f2) {
                                this->stopped = true;
                            }
                        }
                    } else {
                        this->stopped = false;
                    }
                }
            } else {
                this->breakable = false;
            }
        } else {
            if (a1 != 0x56509f60) {
                if ((int)a1 < 0x56509f60) {
                    if (a1 != 0x4b1b1469) {
                        if ((int)a1 < 0x4b1b1469) {
                            if (a1 != 0x3954a566) {
                                if ((int)a1 < 0x3954a566) {
                                    if (a1 == 0x2ce0e3f8) {
                                        this->model->renderCustomizerMask = this->model->renderCustomizerMask & 0xb56fffff;
                                    }
                                }
                            } else {
                                this->drivenbyOn = true;
                            }
                        } else {
                            if (a1 == 0x524c336d) {
                                this->Mounted((xEnt *)a0);
                            }
                        }
                    } else {
                        this->collEnt.chkby = 24;
                        this->collEnt.penby = 24;
                    }
                } else {
                    if (a1 != 0x6a2568c4) {
                        if ((int)a1 < 0x6a2568c4) {
                            if (a1 == 0x5ca18840) {
                                this->breakable = true;
                            }
                        } else {
                            if (a1 == 0x6edb6de9) {
                                xEnt *t1 = this->mounter;
                                this->collEnt.chkby = 0;
                                this->collEnt.penby = 0;
                                if (t1) {
                                    zEntEvent(0, 0, t1, 0x1c261d83, 0, (ForceEvent)1);
                                    this->mounter = 0;
                                }
                            }
                        }
                    } else {
                        xUpdateCullMgr *t2 = globals.updateMgr;
                        if (t2) {
                            float t3 = *(float *)a2;
                            if (t3 <= 0.0f) {
                                xUpdateCull_SetCB(t2, this, xUpdateCull_AlwaysTrueCB, 0);
                            } else {
                                dist.f = t3 * t3;
                                xUpdateCull_SetCB(t2, this, xUpdateCull_DistanceSquaredCB, dist.v);
                            }
                        }
                    }
                }
            } else {
                this->drivenbyOn = false;
            }
        }
    } else {
        this->model->renderCustomizerMask = this->model->renderCustomizerMask & 0xb55fffff;
    }
}
#endif

// 0x80089BC0, size 0x2DC, line 1160
// TODO: xAnimTable * zBreakawayPlatform::CreateAnimTable(unsigned long long)
//   locals: xAnimTable *table

// 0x80089F30, size 0xB4, line 1188
// TODO: void zBreakawayPlatform::RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *table; xAnimTable *prev

#ifdef NON_MATCHING
// 0x80089FF0, size 0x164, line 1211. Compiles, but does not match the original code.
void zBreakawayPlatformInit(void *base, void *asset) {
    if (base) {
        *(int *)((char *)base + 0x1c) = (int)__vt__18zBreakawayPlatform;
        *(int *)((char *)base + 0x44) = (int)__vt__11zCollidable;
        memset(((char *)base + 0x28), 0, 184);
        unsigned short t1 = *(unsigned short *)((char *)base + 0x36);
        *(int *)((char *)base + 0x30) = 0x49ca0000;
        *(unsigned short *)((char *)base + 0x36) = t1 & 32;
        void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 292, 0, (eMemMgrTag)94);
        *(void **)((char *)base + 0x80) = t2;
        memset(t2, 0, 292);
        int t3 = *(int *)((char *)base + 0x80);
        float t4 = *(int *)((char *)&g_I3 + 0x4);
        *(int *)t3 = *(int *)&g_I3;
        *(int *)((char *)t3 + 0x4) = t4;
        *(int *)((char *)t3 + 0x8) = *(int *)((char *)&g_I3 + 0x8);
        *(int *)((char *)t3 + 0xc) = g_I3.flags;
        float t5 = *(int *)((char *)&g_I3 + 0x14);
        *(int *)((char *)t3 + 0x10) = *(int *)((char *)&g_I3 + 0x10);
        *(int *)((char *)t3 + 0x14) = t5;
        *(int *)((char *)t3 + 0x18) = *(int *)((char *)&g_I3 + 0x18);
        *(int *)((char *)t3 + 0x1c) = g_I3.pad1;
        float t6 = *(int *)((char *)&g_I3 + 0x24);
        *(int *)((char *)t3 + 0x20) = *(int *)((char *)&g_I3 + 0x20);
        *(int *)((char *)t3 + 0x24) = t6;
        *(int *)((char *)t3 + 0x28) = *(int *)((char *)&g_I3 + 0x28);
        *(int *)((char *)t3 + 0x2c) = g_I3.pad2;
        float t7 = *(int *)((char *)&g_I3 + 0x34);
        *(int *)((char *)t3 + 0x30) = *(int *)((char *)&g_I3 + 0x30);
        *(int *)((char *)t3 + 0x34) = t7;
        *(int *)((char *)t3 + 0x38) = *(int *)((char *)&g_I3 + 0x38);
        *(int *)((char *)t3 + 0x3c) = g_I3.pad3;
        *(int *)((char *)base + 0x64) = 0;
        *(unsigned char *)((char *)base + 0x5e) = (*(unsigned char *)((char *)base + 0x5e) & 0xfffffff3) | ((1 & 0x3) << 2);
    }
    ((VObj_1C_2_6D01 *)base)->f2(asset);
}
#endif

#ifdef NON_MATCHING
// 0x8008A1A0, size 0x7C, line 1217. Compiles, but does not match the original code.
void zBreakawayPlatformSceneExit() {
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49a90000) * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49a90000) * 4 + 0x70) * 520;
    unsigned int v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_6_663C *)v1)->f6();
        v1 += 520;
    }
}
#endif
