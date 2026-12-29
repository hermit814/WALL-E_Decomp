#ifdef NON_MATCHING
// 0x802A7B44, size 0x110, line 29. Compiles, but does not match the original code.
void Scaleform::SFUpdateModule::Startup(int a0) {
    if (!a0) {
        do {
        } while (Scaleform::Coordinator::accessLock);
        if (!Scaleform::Coordinator::initialized) {
            Scaleform::Coordinator::accessLock = true;
            Scaleform::Coordinator::initialized = true;
            void *t1 = Memory::AllocGlobalHeap(400, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
            void *v1;
            if (t1) {
                void *t2 = __ct__Q29Scaleform11CoordinatorFv(t1);
                v1 = t2;
            } else {
                v1 = t1;
            }
            Scaleform::Coordinator::coord = (Scaleform::Coordinator *)v1;
            Scaleform::Coordinator::accessLock = false;
        }
        this->coordinator = Scaleform::Coordinator::coord;
        Scaleform::SFUpdateModule *v2 = this;
        if (this) {
            v2 = (Scaleform::SFUpdateModule *)((char *)this + 0x98);
        }
        this->coordinator->listeners.PushBack();
        ((unk::NodeType *)this->coordinator->listeners.tail.prev)->value = v2;
        this->stopped = true;
    }
}
#endif

// 0x802A7C54, size 0x4, line 48
void Scaleform::SFUpdateModule::Shutdown(int a0) {
}

// 0x802A7C58, size 0xDA8, line 65
// TODO: void Scaleform::SFUpdateModule::Update(int)
//   locals: Graphics::Rect2D viewRect; float args[8]

// 0x802A8A00, size 0x20, line 255
void Scaleform::SFUpdateModule::SwapUpdate(int a0) {
    if (!this->curState) {
        return;
    }
    if (a0) {
        return;
    }
    this->firstFrame = false;
}

// 0x802A8A20, size 0x18, line 275
void Scaleform::SFUpdateModule::sfPlayerStateChanged(Scaleform::eSFPlayerState a0) {
    if (!a0) {
        this->stopped = true;
    }
    this->curState = a0;
}

#ifdef NON_MATCHING
// 0x802A8A38, size 0x1780, line 287. Compiles, but does not match the original code.
void Scaleform::SFUpdateModule::applyEvents(Util::PoolList<Scaleform::SFEventNode *> *a0) {
    World::eSFEventType eventInst;
    if (*(int *)a0) {
        int t1 = *(int *)((char *)a0 + 0x8);
        unsigned int v24 = t1;
        while ((unsigned int)v24 != (unsigned int)((char *)a0 + 0x4)) {
            eventInst = (World::eSFEventType)*(int *)*(int *)((char *)v24 + 0x8);
            GFxValue arg;
            arg.Type = (ValueType)0;
            switch (eventInst) {
            case (World::eSFEventType)52: {
                if (((VObj_C_10_E2EA *)this->pMovie->pMovieUpd.pObject)->f10(*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc))) {
                    int t2 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t3 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    int t4 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc);
                    GFxMovieView *t5 = this->pMovie->pMovieUpd.pObject;
                    int tmp23[4];
                    tmp23[0] = 20;
                    tmp23[2] = 0;
                    ((VObj_C_17_5978 *)t5)->f17(t4, tmp23, t3, t2);
                }
                break;
            }
            case (World::eSFEventType)53:
                if (((VObj_C_10_E2EA *)this->pMovie->pMovieUpd.pObject)->f10(*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc))) {
                    ((VObj_C_11_ACEE *)this->pMovie->pMovieUpd.pObject)->f11(*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                break;
            case (World::eSFEventType)54:
                if (((VObj_C_10_E2EA *)this->pMovie->pMovieUpd.pObject)->f10(*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc))) {
                    ((VObj_C_13_E3D8 *)this->pMovie->pMovieUpd.pObject)->f13(5, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc), 0, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8), 1);
                }
                break;
            case (World::eSFEventType)17: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.healthCheck")) {
                    int t6 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t7 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t8 = this->pMovie->pMovieUpd.pObject;
                    int tmp22[4];
                    tmp22[0] = 20;
                    tmp22[2] = 0;
                    ((VObj_C_17_8AB3 *)t8)->f17((char *)"_root.driver.healthCheck", tmp22, t7, t6);
                }
                break;
            }
            case (World::eSFEventType)18:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.leftAnalogStickArray")) {
                    ((VObj_C_13_A820 *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.leftAnalogStickArray", 0, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 8, 1);
                }
                break;
            case (World::eSFEventType)55: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.setMouseArray")) {
                    int t9 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t10 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t11 = this->pMovie->pMovieUpd.pObject;
                    int tmp21[4];
                    tmp21[0] = 20;
                    tmp21[2] = 0;
                    ((VObj_C_17_8AB3 *)t11)->f17((char *)"_root.driver.setMouseArray", tmp21, t10, t9);
                }
                break;
            }
            case (World::eSFEventType)20: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.leftAnalogStick")) {
                    int t12 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t13 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t14 = this->pMovie->pMovieUpd.pObject;
                    int tmp20[4];
                    tmp20[0] = 20;
                    tmp20[2] = 0;
                    ((VObj_C_17_8AB3 *)t14)->f17((char *)"_root.driver.leftAnalogStick", tmp20, t13, t12);
                }
                break;
            }
            case (World::eSFEventType)19: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.tlb4Array")) {
                    int t15 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    if (0.0 == *(double *)((char *)t15 + 0xf8)) {
                        float coords[15];
                        ((VObj_0_2_10B4 *)this->pMovie->curOGAsset)->f2(coords);
                        float t16 = coords[0];
                        *(int *)t15 = 3;
                        *(double *)((char *)t15 + 0x8) = t16;
                        float t17 = coords[1];
                        *(int *)((char *)t15 + 0x10) = 3;
                        *(double *)((char *)t15 + 0x18) = t17;
                        float t18 = coords[2];
                        *(int *)((char *)t15 + 0x20) = 3;
                        *(double *)((char *)t15 + 0x28) = t18;
                        float t19 = coords[3];
                        *(int *)((char *)t15 + 0x30) = 3;
                        *(double *)((char *)t15 + 0x38) = t19;
                        float t20 = coords[4];
                        *(int *)((char *)t15 + 0x40) = 3;
                        *(double *)((char *)t15 + 0x48) = t20;
                        float t21 = coords[5];
                        *(int *)((char *)t15 + 0x50) = 3;
                        *(double *)((char *)t15 + 0x58) = t21;
                        float t22 = coords[6];
                        *(int *)((char *)t15 + 0x60) = 3;
                        *(double *)((char *)t15 + 0x68) = t22;
                        float t23 = coords[7];
                        *(int *)((char *)t15 + 0x70) = 3;
                        *(double *)((char *)t15 + 0x78) = t23;
                        float t24 = coords[8];
                        *(int *)((char *)t15 + 0x80) = 3;
                        *(double *)((char *)t15 + 0x88) = t24;
                        float t25 = coords[9];
                        *(int *)((char *)t15 + 0x90) = 3;
                        *(double *)((char *)t15 + 0x98) = t25;
                        float t26 = coords[10];
                        *(int *)((char *)t15 + 0xa0) = 3;
                        *(double *)((char *)t15 + 0xa8) = t26;
                        float t27 = coords[11];
                        *(int *)((char *)t15 + 0xb0) = 3;
                        *(double *)((char *)t15 + 0xb8) = t27;
                        float t28 = coords[12];
                        *(int *)((char *)t15 + 0xc0) = 3;
                        *(double *)((char *)t15 + 0xc8) = t28;
                        float t29 = coords[13];
                        *(int *)((char *)t15 + 0xd0) = 3;
                        *(double *)((char *)t15 + 0xd8) = t29;
                        float t30 = coords[14];
                        *(int *)((char *)t15 + 0xe0) = 3;
                        *(double *)((char *)t15 + 0xe8) = t30;
                        *(int *)((char *)t15 + 0xf0) = 3;
                        *(double *)((char *)t15 + 0xf8) = 1.0;
                    }
                    ((VObj_C_13_A820 *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.tlb4Array", 0, t15, 12, 1);
                    ((VObj_C_13_A820 *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.tlb1Array", 0, t15 + 192, 3, 1);
                }
                break;
            }
            case (World::eSFEventType)22: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.profileDetected")) {
                    GFxValue *args;
                    args = (GFxValue *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxValue boolArgs[4];
                    boolArgs[0].Type = (ValueType)0;
                    *(int *)((char *)boolArgs + 0x10) = 0;
                    *(int *)((char *)boolArgs + 0x20) = 0;
                    *(int *)((char *)boolArgs + 0x30) = 0;
                    double t31 = args->Value.NValue;
                    boolArgs[0].Type = (ValueType)2;
                    boolArgs[0].Value.BValue = (0.0 == t31) ^ 1;
                    double t32 = *(double *)((char *)args + 0x18);
                    *(int *)((char *)boolArgs + 0x10) = 2;
                    *(unsigned char *)((char *)boolArgs + 0x18) = (0.0 == t32) ^ 1;
                    double t33 = *(double *)((char *)args + 0x28);
                    *(int *)((char *)boolArgs + 0x20) = 2;
                    *(unsigned char *)((char *)boolArgs + 0x28) = (0.0 == t33) ^ 1;
                    double t34 = *(double *)((char *)args + 0x38);
                    *(int *)((char *)boolArgs + 0x30) = 2;
                    *(unsigned char *)((char *)boolArgs + 0x38) = (0.0 == t34) ^ 1;
                    ((VObj_C_13_56FE *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.profileDetected", 0, boolArgs, 4, 1);
                }
                break;
            }
            case (World::eSFEventType)23: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.storageDeviceDetected")) {
                    double t35 = *(double *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x8);
                    arg.Type = (ValueType)2;
                    arg.Value.BValue = (0.0 == t35) ^ 1;
                    ((VObj_C_11_6724 *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.storageDeviceDetected", &arg, 1);
                }
                break;
            }
            case (World::eSFEventType)25:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.playerWithControl")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.playerWithControl", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                break;
            case (World::eSFEventType)0: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.buttonAcceptPress")) {
                    int t36 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t37 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t38 = this->pMovie->pMovieUpd.pObject;
                    int tmp19[4];
                    tmp19[0] = 20;
                    tmp19[2] = 0;
                    ((VObj_C_17_8AB3 *)t38)->f17((char *)"_root.driver.buttonAcceptPress", tmp19, t37, t36);
                }
                break;
            }
            case (World::eSFEventType)1: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.buttonAcceptRelease")) {
                    int t39 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t40 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t41 = this->pMovie->pMovieUpd.pObject;
                    int tmp18[4];
                    tmp18[0] = 20;
                    tmp18[2] = 0;
                    ((VObj_C_17_8AB3 *)t41)->f17((char *)"_root.driver.buttonAcceptRelease", tmp18, t40, t39);
                }
                break;
            }
            case (World::eSFEventType)2: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.buttonSecondaryPress")) {
                    int t42 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t43 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t44 = this->pMovie->pMovieUpd.pObject;
                    int tmp17[4];
                    tmp17[0] = 20;
                    tmp17[2] = 0;
                    ((VObj_C_17_8AB3 *)t44)->f17((char *)"_root.driver.buttonSecondaryPress", tmp17, t43, t42);
                }
                break;
            }
            case (World::eSFEventType)12: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.buttonCancelPress")) {
                    int t45 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t46 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t47 = this->pMovie->pMovieUpd.pObject;
                    int tmp16[4];
                    tmp16[0] = 20;
                    tmp16[2] = 0;
                    ((VObj_C_17_8AB3 *)t47)->f17((char *)"_root.driver.buttonCancelPress", tmp16, t46, t45);
                }
                break;
            }
            case (World::eSFEventType)13: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.buttonCancelRelease")) {
                    int t48 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t49 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t50 = this->pMovie->pMovieUpd.pObject;
                    int tmp15[4];
                    tmp15[0] = 20;
                    tmp15[2] = 0;
                    ((VObj_C_17_8AB3 *)t50)->f17((char *)"_root.driver.buttonCancelRelease", tmp15, t49, t48);
                }
                break;
            }
            case (World::eSFEventType)16: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.buttonStartPress")) {
                    int t51 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t52 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t53 = this->pMovie->pMovieUpd.pObject;
                    int tmp14[4];
                    tmp14[0] = 20;
                    tmp14[2] = 0;
                    ((VObj_C_17_8AB3 *)t53)->f17((char *)"_root.driver.buttonStartPress", tmp14, t52, t51);
                }
                break;
            }
            case (World::eSFEventType)4: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadRightPress")) {
                    int t54 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t55 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t56 = this->pMovie->pMovieUpd.pObject;
                    int tmp13[4];
                    tmp13[0] = 20;
                    tmp13[2] = 0;
                    ((VObj_C_17_8AB3 *)t56)->f17((char *)"_root.driver.dPadRightPress", tmp13, t55, t54);
                }
                break;
            }
            case (World::eSFEventType)5: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadRightRelease")) {
                    int t57 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t58 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t59 = this->pMovie->pMovieUpd.pObject;
                    int tmp12[4];
                    tmp12[0] = 20;
                    tmp12[2] = 0;
                    ((VObj_C_17_8AB3 *)t59)->f17((char *)"_root.driver.dPadRightRelease", tmp12, t58, t57);
                }
                break;
            }
            case (World::eSFEventType)6: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadLeftPress")) {
                    int t60 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t61 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t62 = this->pMovie->pMovieUpd.pObject;
                    int tmp11[4];
                    tmp11[0] = 20;
                    tmp11[2] = 0;
                    ((VObj_C_17_8AB3 *)t62)->f17((char *)"_root.driver.dPadLeftPress", tmp11, t61, t60);
                }
                break;
            }
            case (World::eSFEventType)7: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadLeftRelease")) {
                    int t63 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t64 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t65 = this->pMovie->pMovieUpd.pObject;
                    int tmp10[4];
                    tmp10[0] = 20;
                    tmp10[2] = 0;
                    ((VObj_C_17_8AB3 *)t65)->f17((char *)"_root.driver.dPadLeftRelease", tmp10, t64, t63);
                }
                break;
            }
            case (World::eSFEventType)8: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadUpPress")) {
                    int t66 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t67 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t68 = this->pMovie->pMovieUpd.pObject;
                    int tmp9[4];
                    tmp9[0] = 20;
                    tmp9[2] = 0;
                    ((VObj_C_17_8AB3 *)t68)->f17((char *)"_root.driver.dPadUpPress", tmp9, t67, t66);
                }
                break;
            }
            case (World::eSFEventType)9: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadUpRelease")) {
                    int t69 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t70 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t71 = this->pMovie->pMovieUpd.pObject;
                    int tmp8[4];
                    tmp8[0] = 20;
                    tmp8[2] = 0;
                    ((VObj_C_17_8AB3 *)t71)->f17((char *)"_root.driver.dPadUpRelease", tmp8, t70, t69);
                }
                break;
            }
            case (World::eSFEventType)10: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadDownPress")) {
                    int t72 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t73 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t74 = this->pMovie->pMovieUpd.pObject;
                    int tmp7[4];
                    tmp7[0] = 20;
                    tmp7[2] = 0;
                    ((VObj_C_17_8AB3 *)t74)->f17((char *)"_root.driver.dPadDownPress", tmp7, t73, t72);
                }
                break;
            }
            case (World::eSFEventType)11: {
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.dPadDownRelease")) {
                    int t75 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                    int t76 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxMovieView *t77 = this->pMovie->pMovieUpd.pObject;
                    int tmp6[4];
                    tmp6[0] = 20;
                    tmp6[2] = 0;
                    ((VObj_C_17_8AB3 *)t77)->f17((char *)"_root.driver.dPadDownRelease", tmp6, t76, t75);
                }
                break;
            }
            case (World::eSFEventType)27: {
                int t78 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                if (*(double *)((char *)t78 + 0x18) != 0.0) {
                    if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.turnFPVOn")) {
                        GFxMovieView *t79 = this->pMovie->pMovieUpd.pObject;
                        int tmp5[4];
                        tmp5[0] = 20;
                        tmp5[2] = 0;
                        ((VObj_C_17_8AB3 *)t79)->f17((char *)"_root.driver.turnFPVOn", tmp5, t78, 1);
                    }
                } else if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.turnFPVOff")) {
                    GFxMovieView *t80 = this->pMovie->pMovieUpd.pObject;
                    int tmp4[4];
                    tmp4[0] = 20;
                    tmp4[2] = 0;
                    ((VObj_C_17_8AB3 *)t80)->f17((char *)"_root.driver.turnFPVOff", tmp4, t78, 1);
                }
                break;
            }
            case (World::eSFEventType)28: {
                int t81 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                if (*(double *)((char *)t81 + 0x18) != 0.0) {
                    if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.turnOTSOn")) {
                        GFxMovieView *t82 = this->pMovie->pMovieUpd.pObject;
                        int tmp3[4];
                        tmp3[0] = 20;
                        tmp3[2] = 0;
                        ((VObj_C_17_8AB3 *)t82)->f17((char *)"_root.driver.turnOTSOn", tmp3, t81, 1);
                    }
                } else if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.turnOTSOff")) {
                    GFxMovieView *t83 = this->pMovie->pMovieUpd.pObject;
                    int tmp2[4];
                    tmp2[0] = 20;
                    tmp2[2] = 0;
                    ((VObj_C_17_8AB3 *)t83)->f17((char *)"_root.driver.turnOTSOff", tmp2, t81, 1);
                }
                break;
            }
            case (World::eSFEventType)30:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.autosavingStart")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.autosavingStart", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)31:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.autosavingStop")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.autosavingStop", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)32:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.talkboxOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxOn", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)33:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.talkboxOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxOff", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)35:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.talkboxExpand")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxExpand", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)34:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.talkboxRetract")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxRetract", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)36:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.talkboxString")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.talkboxString", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.talkboxStringUpdate")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxStringUpdate", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)37:
                ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.talkboxType", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                break;
            case (World::eSFEventType)42:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.tutorialAnimationsNum")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.tutorialAnimationsNum", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                break;
            case (World::eSFEventType)38:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.currentCounterNum")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.currentCounterNum", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.currentCounterChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.currentCounterChanged", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)39:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.totalCounterNum")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.totalCounterNum", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.totalCounterChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.totalCounterChanged", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)40:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.timerMinutes")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.timerMinutes", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.currentTimeChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.currentTimeChanged", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)41:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.timerSeconds")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.timerSeconds", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.currentTimeChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.currentTimeChanged", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)43:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.eveGasTank")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.eveGasTank", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.eveGasTankSet")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.eveGasTankSet", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)46:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.storkJumpOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.storkJumpOff", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)45:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.storkJumpOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.storkJumpOn", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)44:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.eveGasTankReset")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.eveGasTankReset", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)47:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.eveGasTankShow")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.eveGasTankShow", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)48:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.forcedBoxformOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.forcedBoxformOn", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)49:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.forcedBoxformOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.forcedBoxformOff", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)50:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.boxformOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.boxformOn", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)51:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.boxformOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.boxformOff", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)66:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.movieFinished")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.movieFinished", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)67:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.movieCancelled")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.movieCancelled", 0, 0, 0);
                }
                break;
            case (World::eSFEventType)26: {
                arg.Type = (ValueType)2;
                arg.Value.BValue = Scaleform::SFUpdateModule::isFirstScene;
                ((VObj_C_11_6724 *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.fromBoot", &arg, 1);
                int t84 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                *(int *)t84 = 4;
                *(char **)((char *)t84 + 0x8) = Scaleform::PLATFORM_NAME;
                *(int *)((char *)t84 + 0x10) = 2;
                *(bool *)((char *)t84 + 0x18) = this->coordinator->standardDef != 1;
                if (*(int *)((char *)t84 + 0x20) == 3) {
                    this->levelName[4] = 0;
                    float sceneID;
                    sceneID = (float)*(double *)((char *)t84 + 0x28);
                    unsigned char t85 = *(unsigned char *)((char *)&sceneID + 0x1);
                    unsigned char t86 = *(unsigned char *)((char *)&sceneID + 0x2);
                    unsigned char t87 = *(unsigned char *)((char *)&sceneID + 0x3);
                    this->levelName[0] = *((unsigned char *)&sceneID);
                    this->levelName[1] = t85;
                    this->levelName[2] = t86;
                    this->levelName[3] = t87;
                    *(int *)((char *)t84 + 0x20) = 4;
                    *(int *)((char *)t84 + 0x28) = (int)this->levelName;
                }
                int t88 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8);
                GFxMovieView *t89 = this->pMovie->pMovieUpd.pObject;
                int tmp1[4];
                tmp1[0] = 20;
                tmp1[2] = 0;
                ((VObj_C_17_8AB3 *)t89)->f17((char *)"_root.driver.setGameInfo", tmp1, t84, t88);
                arg.Type = (ValueType)2;
                arg.Value.BValue = true;
                ((VObj_C_11_6724 *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.initialized", &arg, 1);
                break;
            }
            case (World::eSFEventType)56:
                if (((VObj_C_10_B89B *)this->pMovie->pMovieUpd.pObject)->f10((char *)"_root.driver.initialize")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.initialize", 0, 0, 0);
                }
                break;
            }
            v24 = *(int *)((char *)v24 + 0x4);
        }
    }
}
#endif
