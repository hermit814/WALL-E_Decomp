// 0x801671E0, size 0x4, line 163
void genericPlatRender(xEnt *a0) {
}

// 0x801671F0, size 0x18, line 172
void zPlatform_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__9zPlatform;
    }
    zPlatform_Init((zPlatform *)a0, (xEntAsset *)a1);
}

#ifdef NON_MATCHING
// 0x80167210, size 0x208, line 178. Compiles, but does not match the original code.
void zPlatform_Init(zPlatform *plat, xEntAsset *asset) {
    xOGEntityModelContext context;
    zEntInit(plat, asset, 0x49880000);
    int t1 = *(unsigned short *)((char *)asset + 0x10a) & 128;
    int t2 = *(int *)((char *)plat + 0x3c);
    *(unsigned char *)((char *)plat + 0x36) = (*(unsigned char *)((char *)plat + 0x36) & 0xfffffff3) | ((((unsigned int)(-t1 & ~t1) >> 31) & 0x3) << 2);
    context.model = (xModelInstance *)t2;
    World::xOGEntity::RegisterContext(&context, plat, *(unsigned long long *)asset);
    int t3 = *(int *)((char *)plat + 0x3c);
    *(int *)((char *)plat + 0x84) = t3 + 32;
    if (*(int *)((char *)t3 + 0x8)) {
        *(unsigned short *)((char *)*(int *)((char *)*(int *)((char *)plat + 0x3c) + 0x8) + 0x6) = xModelGetBoneCount((const xModelInstance *)t3);
    }
    *(void **)((char *)plat + 0xbc) = ((char *)asset + 0x108);
    *(int *)((char *)plat + 0x2c) = (*(int *)((char *)plat + 0x2c) & 0xffff00ff) | ((*(unsigned char *)((char *)asset + 0x108) & 0xff) << 8);
    *(void **)((char *)plat + 0x14) = ((char *)asset + 0xfc);
    *(void (**)(xEnt *, xScene *, float))((char *)plat + 0x44) = zPlatform_Update;
    *(void (**)(xEnt *, xScene *, float, xEntFrame *))((char *)plat + 0x50) = zPlatform_Move;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)plat + 0x18) = zPlatformEventCB;
    *(void (**)(xEnt *, xVec3 *, xMat4x3 *))((char *)plat + 0x88) = zPlatformTranslate;
    *(void (**)(xEnt *))((char *)plat + 0x54) = genericPlatRender;
    *(int *)((char *)plat + 0x17c) = 0;
    *(int *)((char *)plat + 0x180) = 0;
    *(unsigned short *)((char *)plat + 0x16c) = 0;
    *(unsigned short *)((char *)plat + 0x16e) = 0;
    *(int *)((char *)plat + 0x244) = 0;
    if (*(unsigned short *)((char *)asset + 0x10a) & 2048) {
        *(unsigned short *)((char *)plat + 0x16e) = 32;
    }
    unsigned char t4 = *(unsigned char *)((char *)asset + 0x10);
    int t5 = (*(int *)((char *)plat + 0x2c) >> 8) & 255;
    *(float *)((char *)plat + 0x24c) = 0.0f;
    *(unsigned char *)((char *)plat + 0x252) = (t4 >> 7) & 1;
    if ((unsigned int)t5 == 5) {
        *(void **)((char *)plat + 0x244) = xMemAlloc((Memory::GlobalHeapEnum)0, 512, 0, (eMemMgrTag)37);
    }
    xEntMotionInit(&plat->motion, plat, (xEntMotionAsset *)((char *)asset + 0x108));
    xEntDriveInit(&plat->drv, plat);
    *(int *)((char *)plat + 0x18c) = 2;
    *(int *)((char *)plat + 0x248) = 0;
    if (*(unsigned long long *)((char *)asset + 0x148) != 0 && (unsigned int)*(int *)((char *)plat + 0x8) == 0x49880000) {
        zDestructible_Init(*(unsigned long long *)((char *)asset + 0x148), plat->destructible, plat, *(int *)((char *)*(int *)((char *)plat + 0x20) + 0x64));
    }
    xEntReset(plat);
    int t6 = *(int *)((char *)plat + 0x248);
    *(unsigned char *)((char *)plat + 0x250) = 1;
    *(unsigned char *)((char *)plat + 0x251) = 0;
    if (t6) {
        unsigned char t7 = *(unsigned char *)((char *)plat + 0x34);
        *(unsigned char *)((char *)plat + 0x33) = 2;
        *(unsigned char *)((char *)plat + 0x34) = t7 | 24;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80167420, size 0x690, line 329. Compiles, but does not match the original code.
void zPlatform_Reset(zPlatform *plat, xScene *sc) {
    xOGEntityModelContext context;
    xMat3x3 normMat;
    int t1 = *(int *)((char *)plat + 0x248);
    *(unsigned short *)((char *)plat + 0xe) = *(unsigned short *)((char *)plat + 0xe) | 1;
    if (t1) {
        if (*(unsigned char *)((char *)t1 + 0xaa)) {
            context.model = (xModelInstance *)*(int *)((char *)plat + 0x40);
            World::xOGEntity::RegisterContext(&context, plat, *(unsigned long long *)*(int *)((char *)plat + 0x20));
            int t3 = *(unsigned short *)((char *)plat + 0xe) & 512;
            *(int *)((char *)plat + 0x2c) = (*(int *)((char *)plat + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)plat + 0x2c) >> 24) | 1) & 0xff) << 24);
            if (!t3) {
                if (*(int *)((char *)plat + 0x3c)) {
                    xModelShow((xModelInstance *)*(int *)((char *)plat + 0x3c));
                }
                if (*(int *)((char *)plat + 0x38)) {
                    ((void (*)(zPlatform *))*(int *)((char *)plat + 0x38))(plat);
                }
            }
            ((VObj_4_16_C6DC *)*(int *)((char *)plat + 0x10))->f16(0, (*(int *)((char *)plat + 0x2c) >> 27) & 1);
        }
        zDestructible_Reset(plat->destructible, plat);
        if (*(int *)((char *)plat + 0xa4)) {
            xHavok_SetCollisionFilterInfo((hkpRigidBody *)*(int *)((char *)plat + 0xa4), (E_HAVOK_COLLIDE_FILTER_LAYER)3);
        }
    }
    if (*(int *)((char *)plat + 0x3c)) {
        if ((*(unsigned char *)((char *)plat + 0x36) >> 4) & 15) {
            int t4 = *(unsigned char *)((char *)plat + 0x36) & -241;
            *(int *)((char *)plat + 0x3c) = *(int *)((char *)plat + 0x40);
            *(unsigned char *)((char *)plat + 0x36) = t4;
        }
        int t5 = *(int *)((char *)plat + 0x2c);
        int t6 = *(int *)((char *)plat + 0x3c);
        int t7 = (t5 >> 24) & 1;
        *(int *)((char *)plat + 0x84) = t6 + 32;
        if (!t7) {
            int t8 = *(unsigned short *)((char *)plat + 0xe) & 512;
            *(int *)((char *)plat + 0x2c) = (t5 & 0xffffff) | (((((unsigned int)t5 >> 24) | 1) & 0xff) << 24);
            if (!t8) {
                if (t6) {
                    xModelShow((xModelInstance *)t6);
                }
                if (*(int *)((char *)plat + 0x38)) {
                    ((void (*)(zPlatform *))*(int *)((char *)plat + 0x38))(plat);
                }
            }
        }
    }
    *(int *)((char *)plat + 0x188) = xrand_GenRandInt32() & 127;
    zEntReset(plat);
    xEntMotionReallyReset(&plat->motion, sc);
    xEntMotionReset(&plat->motion, sc);
    int t9 = *(int *)((char *)plat + 0x2c);
    *(unsigned short *)((char *)plat + 0x16e) = 1;
    int t10 = (t9 >> 8) & 255;
    if ((unsigned int)t10 != 2) {
        if ((unsigned int)t10 == 5) {
            int v1 = 0;
            for (int i11 = 0; i11 < 17; i11++) {
                *(int *)*(int *)((char *)plat + 0x244) = 0;
                *(float *)((char *)(*(int *)((char *)plat + 0x244) + v1) + 0x4) = 0.0f;
                *(float *)((char *)(*(int *)((char *)plat + 0x244) + v1) + 0x48) = 0.0f;
                *(float *)((char *)(*(int *)((char *)plat + 0x244) + v1) + 0x8c) = 0.0f;
                *(float *)((char *)(*(int *)((char *)plat + 0x244) + v1) + 0xd0) = 0.0f;
                *(float *)((char *)(*(int *)((char *)plat + 0x244) + v1) + 0x114) = 0.0f;
                *(float *)((char *)(*(int *)((char *)plat + 0x244) + v1) + 0x158) = 0.0f;
                v1 += 4;
            }
            int t12 = *(int *)((char *)plat + 0x3c);
            float t13 = *(float *)((char *)t12 + 0x28) * *(float *)((char *)t12 + 0x28) + (*(float *)((char *)t12 + 0x20) * *(float *)((char *)t12 + 0x20) + *(float *)((char *)t12 + 0x24) * *(float *)((char *)t12 + 0x24));
            if (fabsf(t13 - 1.0f) <= 1e-05f) {
                normMat.right.x = *(float *)((char *)t12 + 0x20);
                normMat.right.y = *(float *)((char *)t12 + 0x24);
                normMat.right.z = *(float *)((char *)t12 + 0x28);
            } else {
                if (fabsf(t13) <= 1e-05f) {
                    normMat.right.y = 1.0f;
                    normMat.right.x = 0.0f;
                    normMat.right.z = 0.0f;
                } else {
                    float t14 = 1.0f / (t13 * xrsqrt(t13));
                    normMat.right.x = *(float *)((char *)t12 + 0x20) * t14;
                    normMat.right.y = *(float *)((char *)t12 + 0x24) * t14;
                    normMat.right.z = *(float *)((char *)t12 + 0x28) * t14;
                }
            }
            float t15 = *(float *)((char *)t12 + 0x38) * *(float *)((char *)t12 + 0x38) + (*(float *)((char *)t12 + 0x30) * *(float *)((char *)t12 + 0x30) + *(float *)((char *)t12 + 0x34) * *(float *)((char *)t12 + 0x34));
            if (fabsf(t15 - 1.0f) <= 1e-05f) {
                normMat.up.x = *(float *)((char *)t12 + 0x30);
                normMat.up.y = *(float *)((char *)t12 + 0x34);
                normMat.up.z = *(float *)((char *)t12 + 0x38);
            } else {
                if (fabsf(t15) <= 1e-05f) {
                    normMat.up.y = 1.0f;
                    normMat.up.x = 0.0f;
                    normMat.up.z = 0.0f;
                } else {
                    float t16 = 1.0f / (t15 * xrsqrt(t15));
                    normMat.up.x = *(float *)((char *)t12 + 0x30) * t16;
                    normMat.up.y = *(float *)((char *)t12 + 0x34) * t16;
                    normMat.up.z = *(float *)((char *)t12 + 0x38) * t16;
                }
            }
            float t17 = *(float *)((char *)t12 + 0x48) * *(float *)((char *)t12 + 0x48) + (*(float *)((char *)t12 + 0x40) * *(float *)((char *)t12 + 0x40) + *(float *)((char *)t12 + 0x44) * *(float *)((char *)t12 + 0x44));
            if (fabsf(t17 - 1.0f) <= 1e-05f) {
                normMat.at.x = *(float *)((char *)t12 + 0x40);
                normMat.at.y = *(float *)((char *)t12 + 0x44);
                normMat.at.z = *(float *)((char *)t12 + 0x48);
            } else {
                if (fabsf(t17) <= 1e-05f) {
                    normMat.at.y = 1.0f;
                    normMat.at.x = 0.0f;
                    normMat.at.z = 0.0f;
                } else {
                    float t18 = 1.0f / (t17 * xrsqrt(t17));
                    normMat.at.x = *(float *)((char *)t12 + 0x40) * t18;
                    normMat.at.y = *(float *)((char *)t12 + 0x44) * t18;
                    normMat.at.z = *(float *)((char *)t12 + 0x48) * t18;
                }
            }
            xQuatFromMat((xQuat *)(*(int *)((char *)plat + 0x244) + 480), &normMat);
            int t19 = *(int *)((char *)plat + 0x244) + 480;
            xQuatNormalize((xQuat *)t19, (const xQuat *)t19);
            xQuatFromMat((xQuat *)(*(int *)((char *)plat + 0x244) + 496), &normMat);
            int t20 = *(int *)((char *)plat + 0x244) + 496;
            xQuatNormalize((xQuat *)t20, (const xQuat *)t20);
        }
    } else {
        *(unsigned short *)((char *)plat + 0x16c) = *(int *)((char *)plat + 0x134);
    }
    if (*(unsigned char *)((char *)plat + 0xc4) == 1) {
        *(int *)((char *)plat + 0x178) = *(int *)((char *)plat + 0xe8);
    }
    if (!(*(unsigned short *)((char *)*(int *)((char *)plat + 0xbc) + 0x2) & 128) && !*(int *)((char *)plat + 0x248)) {
        if (*(int *)((char *)plat + 0xa4)) {
            xHavok_SetCollisionFilterInfo((hkpRigidBody *)*(int *)((char *)plat + 0xa4), (E_HAVOK_COLLIDE_FILTER_LAYER)31);
        }
        *(unsigned char *)((char *)plat + 0x34) = 0;
    } else {
        unsigned char t21 = *(unsigned char *)((char *)plat + 0x34);
        *(unsigned char *)((char *)plat + 0x33) = 2;
        *(unsigned char *)((char *)plat + 0x34) = t21 | 24;
    }
    ((void (*)(zPlatform *, int))*(int *)((char *)plat + 0x4c))(plat, *(int *)((char *)plat + 0x3c) + 80);
    *(int *)((char *)plat + 0x184) = 0;
    if (*(unsigned short *)((char *)*(int *)((char *)plat + 0xbc) + 0x2) & 2048) {
        *(unsigned short *)((char *)plat + 0x16e) = *(unsigned short *)((char *)plat + 0x16e) | 32;
    }
    ((VObj_4_20_E8EA *)*(int *)((char *)plat + 0x10))->f20(1);
}
#endif

// 0x80167AB0, size 0x20B4, line 516
// TODO: void zPlatFM_Update(zPlatform *, xScene *, float)
//   locals: zPlatFMRunTime *fmrt; xMat4x3 *pmat; xMat3x3 platformRot; xVec3 platformScale; xVec3 platformLoc; xMat3x3 accu
//           mRot; xVec3 accumPos; xVec3 accumScale; int i; bool finishedEvent; float tm; xMat3x3 postR; xMat3x3 preR; xVec
//           3 undoScale; xMat4x3 *pAccum; float etm; float ds; float vm; float dtm; float atm; float ttm; float cfdec; flo
//           at cfcs; float cfacc; float p; xQuat curQuat; float scale_adjust; float rdotu; float ats; float ups; float rts

// 0x80169B70, size 0xDE8, line 1098
// TODO: void zPlatform_Update(xEnt *, xScene *, float)
//   locals: zPlatform *plat; unsigned short state; int i; int moving; xVec3 *opos; xVec3 *pos; xVec3 *orot; xVec3 *rot; xE
//           ntMotionMechData *mkasst; xEntDrive *drv; float speed; xVec3 *axis; xEnt *p; float s; float dtilt; float itilt
//           ; float ctilt; xVec3 *scale; xVec3 framerot; float tangle; float eangle; float mangle; float dangle; float can
//           gle; xVec3 lpos; xMovePoint *src; xQuat quat; xMat3x3 *tempQuatMat; xMat4x3 tempMat

// 0x8016A960, size 0x58, line 1502
void zPlatform_Move(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
    xEntMotionMove((xEntMotion *)((char *)a0 + 0xc0), a1, a2, a3);
    xEntDriveUpdate((xEntDrive *)((char *)a0 + 0x18c), a1, a2);
}

#ifdef NON_MATCHING
// 0x8016A9C0, size 0xD8, line 1526. Compiles, but does not match the original code.
void zPlatform_Shake(zPlatform *a0, float a1, float a2, float a3) {
    xFFXShakeState *t1 = xFFXShakeAlloc();
    if (t1) {
        xFFX *t2 = xFFXAlloc();
        if (!t2) {
            xFFXShakeFree(t1);
        } else {
            t1->disp.x = 0.0f;
            t1->disp.y = -a2;
            t1->disp.z = 0.0f;
            t1->dur = 1.0f;
            t1->alpha = -7.0f / 1.0f;
            t1->freq = a3;
            t1->tmr = 0.0f;
            t2->doEffect = xFFXShakeUpdateEnt;
            t2->fdata = t1;
            xFFXAddEffect(a0, t2);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8016AAA0, size 0x1B4, line 1610. Compiles, but does not match the original code.
void zPlatformTranslate(xEnt *xent, xVec3 *dpos, xMat4x3 *dmat) {
    xVec3 tmp1;
    xVec3 scale;
    xEntDefaultTranslate(xent, dpos, dmat);
    xEntMotionTranslate((xEntMotion *)((char *)xent + 0xc0), dpos, dmat);
    if (*(int *)((char *)xent + 0x3c) && !(*(int *)((char *)xent + 0x188) & 127)) {
        int t1 = *(int *)((char *)xent + 0x3c) + 32;
        xMat3x3GetScale((const xMat3x3 *)t1, &scale);
        xMat4x3Orthonormalize((xMat4x3 *)t1, (const xMat4x3 *)t1);
        float t2 = scale.x;
        *(float *)t1 = *(float *)t1 * t2;
        *(float *)((char *)t1 + 0x4) = *(float *)((char *)t1 + 0x4) * t2;
        *(float *)((char *)t1 + 0x8) = *(float *)((char *)t1 + 0x8) * t2;
        float t3 = scale.y;
        *(float *)((char *)t1 + 0x10) = *(float *)((char *)t1 + 0x10) * t3;
        *(float *)((char *)t1 + 0x14) = *(float *)((char *)t1 + 0x14) * t3;
        *(float *)((char *)t1 + 0x18) = *(float *)((char *)t1 + 0x18) * t3;
        float t4 = scale.z;
        *(float *)((char *)t1 + 0x20) = *(float *)((char *)t1 + 0x20) * t4;
        *(float *)((char *)t1 + 0x24) = *(float *)((char *)t1 + 0x24) * t4;
        *(float *)((char *)t1 + 0x28) = *(float *)((char *)t1 + 0x28) * t4;
    }
    int t5 = *(int *)((char *)xent + 0x58);
    if (t5 && !(*(int *)((char *)xent + 0x188) & 127)) {
        xMat3x3GetScale((const xMat3x3 *)t5, &tmp1);
        xMat4x3Orthonormalize((xMat4x3 *)t5, (const xMat4x3 *)t5);
        float t6 = tmp1.x;
        *(float *)t5 = *(float *)t5 * t6;
        *(float *)((char *)t5 + 0x4) = *(float *)((char *)t5 + 0x4) * t6;
        *(float *)((char *)t5 + 0x8) = *(float *)((char *)t5 + 0x8) * t6;
        float t7 = tmp1.y;
        *(float *)((char *)t5 + 0x10) = *(float *)((char *)t5 + 0x10) * t7;
        *(float *)((char *)t5 + 0x14) = *(float *)((char *)t5 + 0x14) * t7;
        *(float *)((char *)t5 + 0x18) = *(float *)((char *)t5 + 0x18) * t7;
        float t8 = tmp1.z;
        *(float *)((char *)t5 + 0x20) = *(float *)((char *)t5 + 0x20) * t8;
        *(float *)((char *)t5 + 0x24) = *(float *)((char *)t5 + 0x24) * t8;
        *(float *)((char *)t5 + 0x28) = *(float *)((char *)t5 + 0x28) * t8;
    }
    *(int *)((char *)xent + 0x188) = *(int *)((char *)xent + 0x188) + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8016AC60, size 0x490, line 1662. Compiles, but does not match the original code.
void zPlatFM_EventSetup(zPlatform *a0, const float *a1, int a2, unsigned int a3) {
    xMat3x3 normMat;
    xModelInstance *t4;
    float t5;
    float t7;
    zPlatFMRunTime *t2;
    float t9;
    float atm;
    float v3;
    float v2;
    float t6;
    float t8;
    float t10;
    float t3;
    float ds;
    float ttm;
    float v1;
    float dtm;
    float v5;
    float v4;
    t2 = a0->fmrt;
    if (a2 == 12) {
        ds = 1.0f;
        atm = a1[1];
        dtm = a1[2];
        ttm = *a1;
    } else {
        ds = *a1;
        atm = a1[2];
        dtm = a1[3];
        ttm = a1[1];
    }
    if (ttm >= -1e-05f && ttm <= 1e-05f) {
        v1 = 1e+38f;
    } else {
        v1 = ttm;
    }
    if (atm < 0.0f) {
        v3 = 0.0f;
    } else {
        if (atm > v1) {
            v2 = v1;
        } else {
            v2 = atm;
        }
        v3 = v2;
    }
    t3 = v1 - v3;
    if (dtm < 0.0f) {
        v5 = 0.0f;
    } else {
        if (dtm > t3) {
            v4 = t3;
        } else {
            v4 = dtm;
        }
        v5 = v4;
    }
    t2->tmrs[a2] = v1;
    t2->ttms[a2] = v1;
    t2->atms[a2] = t3;
    t2->dtms[a2] = v5;
    t2->vms[a2] = 2.0f * ds / (t3 + (v1 - v5));
    t2->dss[a2] = ds;
    t2->total_change[a2] = ds;
    t2->flags = t2->flags | a3;
    if (a2 == 12) {
        t4 = a0->model;
        t5 = t4->Mat.right.z * t4->Mat.right.z + (t4->Mat.right.x * t4->Mat.right.x + t4->Mat.right.y * t4->Mat.right.y);
        if (fabsf(t5 - 1.0f) <= 1e-05f) {
            normMat.right.x = t4->Mat.right.x;
            normMat.right.y = t4->Mat.right.y;
            normMat.right.z = t4->Mat.right.z;
        } else {
            if (fabsf(t5) <= 1e-05f) {
                normMat.right.y = 1.0f;
                normMat.right.x = 0.0f;
                normMat.right.z = 0.0f;
            } else {
                t6 = 1.0f / (t5 * xrsqrt(t5));
                normMat.right.x = t4->Mat.right.x * t6;
                normMat.right.y = t4->Mat.right.y * t6;
                normMat.right.z = t4->Mat.right.z * t6;
            }
        }
        t7 = t4->Mat.up.z * t4->Mat.up.z + (t4->Mat.up.x * t4->Mat.up.x + t4->Mat.up.y * t4->Mat.up.y);
        if (fabsf(t7 - 1.0f) <= 1e-05f) {
            normMat.up.x = t4->Mat.up.x;
            normMat.up.y = t4->Mat.up.y;
            normMat.up.z = t4->Mat.up.z;
        } else {
            if (fabsf(t7) <= 1e-05f) {
                normMat.up.y = 1.0f;
                normMat.up.x = 0.0f;
                normMat.up.z = 0.0f;
            } else {
                t8 = 1.0f / (t7 * xrsqrt(t7));
                normMat.up.x = t4->Mat.up.x * t8;
                normMat.up.y = t4->Mat.up.y * t8;
                normMat.up.z = t4->Mat.up.z * t8;
            }
        }
        t9 = t4->Mat.at.z * t4->Mat.at.z + (t4->Mat.at.x * t4->Mat.at.x + t4->Mat.at.y * t4->Mat.at.y);
        if (fabsf(t9 - 1.0f) <= 1e-05f) {
            normMat.at.x = t4->Mat.at.x;
            normMat.at.y = t4->Mat.at.y;
            normMat.at.z = t4->Mat.at.z;
        } else {
            if (fabsf(t9) <= 1e-05f) {
                normMat.at.y = 1.0f;
                normMat.at.x = 0.0f;
                normMat.at.z = 0.0f;
            } else {
                t10 = 1.0f / (t9 * xrsqrt(t9));
                normMat.at.x = t4->Mat.at.x * t10;
                normMat.at.y = t4->Mat.at.y * t10;
                normMat.at.z = t4->Mat.at.z * t10;
            }
        }
        xQuatFromMat(&t2->startQuat, &normMat);
        xQuatNormalize(&t2->startQuat, &t2->startQuat);
    }
}
#endif

// 0x8016B0F0, size 0x1FC8, line 1744
// TODO: void zPlatformEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zPlatform *plat; float tp[4]; void *lightkitMem; World::LightKitAsset *lightkitAsset; bool sentByDestructable;
//            EventActionDestructableFlag *params; Sext::EventActionHit *params; EventActionPlatformMotion *params; xVec3 l
//           ocation; xBase *toParamWidgetPtr; EventActionTransToAbsoluteDirection *params; EventActionRotSetOrientation *p
//           arams; xMat3x3 rotMat; float roll; float pitch; float yaw; zPlatFMRunTime *fmrt; EventActionRotGotoOrientation
//            *params; float delta_angle; float current_angle; float desired_angle; EventActionScale *params; xVec3 savePos
//           ; EventActionChangeSpeed *params; EventActionAccelerate *params; EventActionSetSkyDome *params; EventActionMou
//           nt *params; float mt; EventActionOneFloat *params; FloatAndVoid dist; EventActionShrapnel *params; EventAction
//           SetShadowCastDepth *params
