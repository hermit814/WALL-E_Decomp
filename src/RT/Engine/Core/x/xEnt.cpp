// 0x8002E460, size 0x10, line 163
void xEntSceneInit() {
    all_ents_box_init = 1;
}

// 0x8002E470, size 0x4, line 171
void xEntSceneExit() {
}

// 0x8002E480, size 0xAC, line 222
// TODO: void xEntAddHittableFlag(xEnt *)
//   locals: unsigned int i

// 0x8002E530, size 0x14C, line 249
// TODO: void xEntInit(xEnt *, xEntAsset *)

#ifdef NON_MATCHING
// 0x8002E680, size 0x128, line 299. Compiles, but does not match the original code.
void xEntGrowGlobalBoundingBox(const xVec3 *a0) {
    if (all_ents_box_init) {
        float t1 = a0->x;
        float t2 = a0->z;
        float t3 = a0->y;
        all_ents_box.lower.x = t1;
        all_ents_box.lower.y = t3;
        all_ents_box.lower.z = t2;
        all_ents_box.upper.x = t1;
        all_ents_box.upper.y = t3;
        all_ents_box.upper.z = t2;
        all_ents_box_init = 0;
        return;
    } else {
        float v1;
        if (a0->z < all_ents_box.lower.z) {
            v1 = a0->z;
        } else {
            v1 = all_ents_box.lower.z;
        }
        float v2;
        if (a0->y < all_ents_box.lower.y) {
            v2 = a0->y;
        } else {
            v2 = all_ents_box.lower.y;
        }
        float v3;
        if (a0->x < all_ents_box.lower.x) {
            v3 = a0->x;
        } else {
            v3 = all_ents_box.lower.x;
        }
        float t4 = a0->z;
        float t5 = all_ents_box.upper.z;
        all_ents_box.lower.x = v3;
        all_ents_box.lower.y = v2;
        all_ents_box.lower.z = v1;
        float v4;
        if (t4 > t5) {
            v4 = t4;
        } else {
            v4 = t5;
        }
        float v5;
        if (a0->y > all_ents_box.upper.y) {
            v5 = a0->y;
        } else {
            v5 = all_ents_box.upper.y;
        }
        float v6;
        if (a0->x > all_ents_box.upper.x) {
            v6 = a0->x;
        } else {
            v6 = all_ents_box.upper.x;
        }
        all_ents_box.upper.x = v6;
        all_ents_box.upper.y = v5;
        all_ents_box.upper.z = v4;
        return;
    }
}
#endif

// 0x8002E7B0, size 0x48C, line 309
// TODO: void xEntInitForType(xEnt *)

// 0x8002EC40, size 0x50, line 425
void xEntExit(xEnt *ent) {
    xHavok_RemoveFromSimWorld(ent->pRigidBody);
    if (!ent->pRigidBody || !ent->pRigidBody->m_referenceCount) {
        ent->pRigidBody = 0;
    }
}

// 0x8002EC90, size 0x19C, line 442
// TODO: void xEntSetup(xEnt *)

// 0x8002EE30, size 0x71C, line 491
// TODO: void xEntDrivenBySetup(xEnt *)
//   locals: unsigned int i; xEnt *dent; xMat4x3 invMat

// 0x8002F5A0, size 0x178, line 546
// TODO: void xEntDrivenByReset(xEnt *)
//   locals: unsigned int i; xEnt *dent

// 0x8002F720, size 0xC4, line 578
// TODO: void xEntSave(xEnt *, xSerial *)

// 0x8002F7F0, size 0x22C, line 592
// TODO: void xEntLoad(xEnt *, xSerial *)
//   locals: int b

// 0x8002FA20, size 0x10, line 614
void xEntReset(xEnt *a0) {
    xEntReset(a0, a0->asset->pos, a0->asset->ang);
}

// 0x8002FA30, size 0x6CC, line 619
// TODO: void xEntReset(xEnt *, const xVec3 &, const xVec3 &)
//   locals: xMat4x3 frame; unsigned short old_flags; xModelInstance *minst

// 0x80030150, size 0x18, line 777
unsigned int xEntGetAnimFlags(const xEnt *a0) {
    return a0->model->Anim->Single->State->UserFlags;
}

// 0x80030170, size 0x48, line 788
xModelInstance *xEntLoadModel(xEnt *ent) {
    xModelInstance *t1 = xModelInstanceAllocReuse(ent, 0, 0, 0, 0);
    if (ent) {
        ent->model = t1;
    }
    return t1;
}

// 0x800301C0, size 0xBC, line 1157
// TODO: void xEntRender(xEnt *)
//   locals: xVec3 shadVec

// 0x80030280, size 0x6A4, line 1288
// TODO: void xEntUpdate(xEnt *, xScene *, float)
//   locals: hkpMotion::MotionType motionType; hkTransform tempXform

// 0x80030930, size 0x24C, line 1401
// TODO: void xEntBeginUpdate(xEnt *, xScene *, float)

// 0x80030B80, size 0x160, line 1422
// TODO: void xEntEndUpdate(xEnt *, xScene *, float)
//   locals: xVec3 *upos; xVec3 *mpos

#ifdef NON_MATCHING
// 0x80030D70, size 0x15C, line 1499. Compiles, but does not match the original code.
void xEntDefaultBoundUpdate(xEnt *a0, xVec3 *a1) {
    if (a0->bound.type == 1) {
        float t1 = a1->z;
        float t2 = a1->y;
        a0->bound.sph.center.x = a1->x;
        a0->bound.sph.center.y = t2;
        a0->bound.sph.center.z = t1;
        a0->bound.sph.center.y = t2 + TERMINAL_VELOCITY_FACTOR;
        a0->bound.sph.r = TERMINAL_VELOCITY_FACTOR;
    }
    unsigned char t3 = a0->bound.type;
    if (t3 == 2) {
        float t4 = a0->bound.box.box.lower.y;
        float t5 = a0->bound.box.box.upper.y;
        float t6 = a0->bound.box.box.lower.z;
        float t7 = t4 + t5;
        float t8 = a0->bound.box.box.upper.z;
        float t9 = t6 + t8;
        float t10 = t7 * 0.5f;
        float t11 = t9 * 0.5f;
        a0->bound.sph.center.x = (a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f;
        a0->bound.sph.center.y = t10;
        a0->bound.sph.center.z = t11;
        return;
    } else {
        if (t3 != 4) {
            return;
        }
        float t12 = a0->bound.box.box.lower.y;
        float t13 = a0->bound.box.box.upper.y;
        float t14 = t12 + t13;
        float t15 = a0->bound.box.box.lower.z;
        float t16 = a0->bound.box.box.upper.z;
        float t17 = (a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f;
        xMat4x3 *t18 = a0->bound.mat;
        float t19 = t15 + t16;
        float t20 = t14 * 0.5f;
        a0->bound.sph.center.x = t17;
        float t21 = t19 * 0.5f;
        a0->bound.sph.center.y = t20;
        a0->bound.sph.center.z = t21;
        float t22 = t18->up.y;
        float t23 = t18->up.z;
        float t24 = t22 * t20;
        float t25 = t18->right.y;
        float t26 = t23 * t20;
        float t27 = t18->right.z;
        float t28 = t25 * t17 + t24;
        float t29 = t27 * t17 + t26;
        float t30 = t18->at.y;
        float t31 = t18->at.x * t21 + (t18->right.x * t17 + t18->up.x * t20);
        float t32 = t18->at.z;
        float t33 = t30 * t21 + t28;
        float t34 = t32 * t21 + t29;
        a0->bound.sph.center.x = t31;
        a0->bound.sph.center.y = t33;
        a0->bound.sph.center.z = t34;
        a0->bound.sph.center.x = t31 + t18->pos.x;
        a0->bound.sph.center.y = t33 + t18->pos.y;
        a0->bound.sph.center.z = t34 + t18->pos.z;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80030ED0, size 0x2B8, line 1532. Compiles, but does not match the original code.
void xEntDefaultTranslate(xEnt *a0, xVec3 *a1, xMat4x3 *a2) {
    if (a2) {
        xModelInstance *t1 = a0->model;
        if (t1) {
            xMat3x3Mul(&t1->Mat, &t1->Mat, a2);
            float t2 = t1->Mat.pos.y;
            float t3 = a2->up.y;
            float t4 = t1->Mat.pos.x;
            float t5 = t3 * t2;
            float t6 = a2->right.y;
            float t7 = a2->up.z;
            float t8 = t6 * t4 + t5;
            float t9 = t1->Mat.pos.z;
            float t10 = t7 * t2;
            float t11 = a2->right.z;
            float t12 = a2->at.y;
            float t13 = a2->at.x * t9 + (a2->right.x * t4 + a2->up.x * t2);
            float t14 = a2->at.z;
            float t15 = t11 * t4 + t10;
            float t16 = t12 * t9 + t8;
            t1->Mat.pos.x = t13;
            float t17 = t14 * t9 + t15;
            t1->Mat.pos.y = t16;
            t1->Mat.pos.z = t17;
            t1->Mat.pos.x = t13 + a2->pos.x;
            t1->Mat.pos.y = t16 + a2->pos.y;
            t1->Mat.pos.z = t17 + a2->pos.z;
        }
        xEntFrame *t18 = a0->frame;
        if (t18) {
            xMat3x3Mul((xMat3x3 *)t18, (const xMat3x3 *)t18, a2);
            float t19 = t18->mat.pos.y;
            float t20 = a2->up.y;
            float t21 = t18->mat.pos.x;
            float t22 = t20 * t19;
            float t23 = a2->right.y;
            float t24 = a2->up.z;
            float t25 = t23 * t21 + t22;
            float t26 = t18->mat.pos.z;
            float t27 = t24 * t19;
            float t28 = a2->right.z;
            float t29 = a2->at.y;
            float t30 = a2->at.x * t26 + (a2->right.x * t21 + a2->up.x * t19);
            float t31 = a2->at.z;
            float t32 = t28 * t21 + t27;
            float t33 = t29 * t26 + t25;
            t18->mat.pos.x = t30;
            float t34 = t31 * t26 + t32;
            t18->mat.pos.y = t33;
            t18->mat.pos.z = t34;
            t18->mat.pos.x = t30 + a2->pos.x;
            t18->mat.pos.y = t33 + a2->pos.y;
            t18->mat.pos.z = t34 + a2->pos.z;
        }
        float t35 = a0->bound.sph.center.y;
        float t36 = a2->up.y;
        float t37 = a2->up.z;
        float t38 = t36 * t35;
        float t39 = t37 * t35;
        float t40 = a0->bound.sph.center.x;
        float t41 = a2->right.y;
        float t42 = a2->right.z;
        float t43 = t41 * t40 + t38;
        float t44 = t42 * t40 + t39;
        float t45 = a0->bound.sph.center.z;
        float t46 = a2->at.y;
        float t47 = a2->at.z;
        float t48 = a2->at.x * t45 + (a2->right.x * t40 + a2->up.x * t35);
        float t49 = t46 * t45 + t43;
        float t50 = t47 * t45 + t44;
        a0->bound.sph.center.x = t48;
        a0->bound.sph.center.y = t49;
        a0->bound.sph.center.z = t50;
        a0->bound.sph.center.x = t48 + a2->pos.x;
        a0->bound.sph.center.y = t49 + a2->pos.y;
        a0->bound.sph.center.z = t50 + a2->pos.z;
    } else {
        if (a0->model) {
            xModelInstance *t51 = a0->model;
            t51->Mat.pos.x = t51->Mat.pos.x + a1->x;
            t51->Mat.pos.y = t51->Mat.pos.y + a1->y;
            t51->Mat.pos.z = t51->Mat.pos.z + a1->z;
        }
        xEntFrame *t52 = a0->frame;
        if (t52) {
            t52->mat.pos.x = t52->mat.pos.x + a1->x;
            t52->mat.pos.y = t52->mat.pos.y + a1->y;
            t52->mat.pos.z = t52->mat.pos.z + a1->z;
        }
        float t53 = a0->bound.sph.center.y;
        float t54 = a0->bound.sph.center.z;
        a0->bound.sph.center.x = a0->bound.sph.center.x + a1->x;
        a0->bound.sph.center.y = t53 + a1->y;
        a0->bound.sph.center.z = t54 + a1->z;
    }
}
#endif

// 0x80031190, size 0x308, line 1587
// TODO: void xEntMotionToMatrix(xEnt *, xEntFrame *)

// 0x800314B0, size 0x4C8, line 1638
// TODO: void xEntMove(xEnt *, xScene *, float)
//   locals: hkpRigidBody *entHKBody; xEntFrame *dframe; xVec3 dpos; xMat4x3 newMat; xVec3 scale; xMat4x3 deltaMat; xMat4x3
//            invOldmat; xMat4x3 expectedMat; xMat4x3 baseMat; xQuat quat; xMat3x3 tempMat; xMat4x3 *pMat; hkpPropertyValue
//            val

#ifdef NON_MATCHING
// 0x80031A10, size 0xA8, line 1781. Compiles, but does not match the original code.
void xEnt::AddDriver(xEnt *a0) {
    this->driver = a0;
    a0->driving_count = a0->driving_count + 1;
    xEntFrame *t1 = this->frame;
    t1->accumRelMat.right = g_I3.right;
    t1->accumRelMat.flags = g_I3.flags;
    t1->accumRelMat.up = g_I3.up;
    t1->accumRelMat.pad1 = g_I3.pad1;
    t1->accumRelMat.at = g_I3.at;
    t1->accumRelMat.pad2 = g_I3.pad2;
    t1->accumRelMat.pos = g_I3.pos;
    t1->accumRelMat.pad3 = g_I3.pad3;
}
#endif

// 0x80031AC0, size 0xC0, line 1795
// TODO: void xEnt::RemoveDriver()

#ifdef NON_MATCHING
// 0x80031B80, size 0x94, line 1808. Compiles, but does not match the original code.
void xEntApplyPhysics(xEnt *a0, xScene *a1, float a2) {
    xVec3 dposvel;
    xEntFrame *t1 = a0->frame;
    float t2 = 0.5f * a2;
    float t3 = t1->vel.y;
    float t4 = t1->vel.x + t1->oldvel.x;
    float t5 = t1->oldvel.y;
    float t6 = t1->dpos.x;
    float t7 = t3 + t5;
    float t8 = t1->vel.z;
    float t9 = t4 * t2;
    float t10 = t1->oldvel.z;
    dposvel.x = t4;
    float t11 = t7 * t2;
    float t12 = t6 + t9;
    float t13 = t8 + t10;
    dposvel.y = t7;
    t1->dpos.x = t12;
    float t14 = t13 * t2;
    float t15 = t1->dpos.y;
    dposvel.x = t9;
    float t16 = t15 + t11;
    dposvel.y = t11;
    t1->dpos.y = t16;
    float t17 = t1->dpos.z;
    dposvel.z = t14;
    t1->dpos.z = t17 + t14;
    a0->frame->mode = a0->frame->mode | 2;
}
#endif

// 0x80031C20, size 0x380, line 2366
// TODO: bool xEntTurnToFace(xEnt *, const xVec3 *, float, float)
//   locals: xVec3 currentFacing; float dot; float maxAngle; float angle; xVec3 axis

// 0x80031FA0, size 0x4, line 2444
void xEntLoadCheckPoint() {
}

// 0x80031FB0, size 0x4, line 2496
void xEntStoreCheckPoint() {
}

// 0x80031FC0, size 0x48C, line 2521
// TODO: xCollisionEnt * xCollisionEnt::Create(const xMat4x3 &, World::CollisionMeshBlobEntity *, int)
//   locals: xBase *base; xBound *bound

#ifdef NON_MATCHING
// 0x800324D0, size 0x78, line 2627. Compiles, but does not match the original code.
xCollisionEnt::~xCollisionEnt() {
}
#endif

#ifdef NON_MATCHING
// 0x80032550, size 0xC4, line 2642. Compiles, but does not match the original code.
Sext::SurfaceGamePlay *xGetSurface(xEnt *a0, unsigned int a1, bool *a2) {
    Sext::SurfaceGamePlay *t1 = a0->pSurface;
    if (a2) {
        *a2 = false;
    }
    Sext::SurfaceGamePlay *v1;
    if (!t1) {
        Overseer::Goodie **pSurfaceTable;
        TriangleInfo *pTriInfo;
        if (a0->model->ngModelArt->protoEnt && a0->model->ngModelArt->protoEnt->collmeshBlob) {
            pSurfaceTable = a0->model->ngModelArt->protoEnt->collmeshBlob->surfaceTable;
            pTriInfo = a0->model->ngModelArt->protoEnt->collmeshBlob->triMesh.triInfo;
        } else {
            pSurfaceTable = 0;
            pTriInfo = 0;
        }
        Sext::SurfaceGamePlay *surface;
        if (pSurfaceTable && a1 + 0x10000 != 65535 && pTriInfo[a1].surfaceID >= 0 && pSurfaceTable[pTriInfo[a1].surfaceID]) {
            World::Asset *t2 = pSurfaceTable[pTriInfo[a1].surfaceID]->GetAsset();
            if (a2) {
                *a2 = true;
            }
            surface = (Sext::SurfaceGamePlay *)t2;
        } else {
            surface = t1;
        }
        v1 = surface;
    } else {
        v1 = t1;
    }
    return v1;
}
#endif
