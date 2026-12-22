// 0x801671E0, size 0x4, line 163
void genericPlatRender(xEnt *a0) {
}

// 0x801671F0, size 0x18, line 172
// TODO: void zPlatform_Init(void *, void *)

// 0x80167210, size 0x208, line 178
// TODO: void zPlatform_Init(zPlatform *, xEntAsset *)
//   locals: Sext::xPlatformAsset *platAsset; xEntMotionAsset *ent_motion_asset; xEntMotionAsset *plat_asset; xOGEntityMode
//           lContext context; xBound *pbound; unsigned char *endByte; unsigned long long destructibleUID

// 0x80167420, size 0x690, line 329
// TODO: void zPlatform_Reset(zPlatform *, xScene *)
//   locals: int i; xOGEntityModelContext context; xMat3x3 normMat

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
// TODO: void zPlatform_Move(xEnt *, xScene *, float, xEntFrame *)
//   locals: zPlatform *plat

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

// 0x8016AAA0, size 0x1B4, line 1610
// TODO: void zPlatformTranslate(xEnt *, xVec3 *, xMat4x3 *)
//   locals: zPlatform *plat; xVec3 scale; xMat4x3 *m

// 0x8016AC60, size 0x490, line 1662
// TODO: void zPlatFM_EventSetup(zPlatform *, const float *, int, unsigned int)
//   locals: zPlatFMRunTime *fmrt; float ds; float ttm; float atm; float dtm; xMat3x3 normMat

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
