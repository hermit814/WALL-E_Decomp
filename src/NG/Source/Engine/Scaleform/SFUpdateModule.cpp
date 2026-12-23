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
                GFxMovieView *t2 = this->pMovie->pMovieUpd.pObject;
                int t3 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc);
                if (((VObj_C_10_E2EA *)t2)->f10(t3)) {
                    int tmp23[4];
                    tmp23[0] = 20;
                    tmp23[2] = 0;
                    ((VObj_C_17_5978 *)this->pMovie->pMovieUpd.pObject)->f17(*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc), tmp23, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)53: {
                GFxMovieView *t4 = this->pMovie->pMovieUpd.pObject;
                int t5 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc);
                if (((VObj_C_10_E2EA *)t4)->f10(t5)) {
                    ((VObj_C_11_ACEE *)this->pMovie->pMovieUpd.pObject)->f11(*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                break;
            }
            case (World::eSFEventType)54: {
                GFxMovieView *t6 = this->pMovie->pMovieUpd.pObject;
                int t7 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc);
                if (((VObj_C_10_E2EA *)t6)->f10(t7)) {
                    ((VObj_C_13_E3D8 *)this->pMovie->pMovieUpd.pObject)->f13(5, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0xc), 0, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8), 1);
                }
                break;
            }
            case (World::eSFEventType)17: {
                GFxMovieView *t8 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t8)->f10((char *)"_root.driver.healthCheck")) {
                    int tmp22[4];
                    tmp22[0] = 20;
                    tmp22[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.healthCheck", tmp22, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)18: {
                GFxMovieView *t9 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t9)->f10((char *)"_root.driver.leftAnalogStickArray")) {
                    ((VObj_C_13_A820 *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.leftAnalogStickArray", 0, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 8, 1);
                }
                break;
            }
            case (World::eSFEventType)55: {
                GFxMovieView *t10 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t10)->f10((char *)"_root.driver.setMouseArray")) {
                    int tmp21[4];
                    tmp21[0] = 20;
                    tmp21[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.setMouseArray", tmp21, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)20: {
                GFxMovieView *t11 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t11)->f10((char *)"_root.driver.leftAnalogStick")) {
                    int tmp20[4];
                    tmp20[0] = 20;
                    tmp20[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.leftAnalogStick", tmp20, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)19: {
                GFxMovieView *t12 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t12)->f10((char *)"_root.driver.tlb4Array")) {
                    int t13 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    if (0.0 == *(double *)((char *)t13 + 0xf8)) {
                        float coords[15];
                        ((VObj_0_2_10B4 *)this->pMovie->curOGAsset)->f2(coords);
                        *(int *)t13 = 3;
                        *(double *)((char *)t13 + 0x8) = coords[0];
                        *(int *)((char *)t13 + 0x10) = 3;
                        *(double *)((char *)t13 + 0x18) = coords[1];
                        *(int *)((char *)t13 + 0x20) = 3;
                        *(double *)((char *)t13 + 0x28) = coords[2];
                        *(int *)((char *)t13 + 0x30) = 3;
                        *(double *)((char *)t13 + 0x38) = coords[3];
                        *(int *)((char *)t13 + 0x40) = 3;
                        *(double *)((char *)t13 + 0x48) = coords[4];
                        *(int *)((char *)t13 + 0x50) = 3;
                        *(double *)((char *)t13 + 0x58) = coords[5];
                        *(int *)((char *)t13 + 0x60) = 3;
                        *(double *)((char *)t13 + 0x68) = coords[6];
                        *(int *)((char *)t13 + 0x70) = 3;
                        *(double *)((char *)t13 + 0x78) = coords[7];
                        *(int *)((char *)t13 + 0x80) = 3;
                        *(double *)((char *)t13 + 0x88) = coords[8];
                        *(int *)((char *)t13 + 0x90) = 3;
                        *(double *)((char *)t13 + 0x98) = coords[9];
                        *(int *)((char *)t13 + 0xa0) = 3;
                        *(double *)((char *)t13 + 0xa8) = coords[10];
                        *(int *)((char *)t13 + 0xb0) = 3;
                        *(double *)((char *)t13 + 0xb8) = coords[11];
                        *(int *)((char *)t13 + 0xc0) = 3;
                        *(double *)((char *)t13 + 0xc8) = coords[12];
                        *(int *)((char *)t13 + 0xd0) = 3;
                        *(double *)((char *)t13 + 0xd8) = coords[13];
                        *(int *)((char *)t13 + 0xe0) = 3;
                        *(double *)((char *)t13 + 0xe8) = coords[14];
                        *(int *)((char *)t13 + 0xf0) = 3;
                        *(double *)((char *)t13 + 0xf8) = 1.0;
                    }
                    ((VObj_C_13_A820 *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.tlb4Array", 0, t13, 12, 1);
                    ((VObj_C_13_A820 *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.tlb1Array", 0, t13 + 192, 3, 1);
                }
                break;
            }
            case (World::eSFEventType)22: {
                GFxMovieView *t14 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t14)->f10((char *)"_root.driver.profileDetected")) {
                    GFxValue *args;
                    args = (GFxValue *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                    GFxValue boolArgs[4];
                    boolArgs[0].Type = (ValueType)0;
                    *(int *)((char *)boolArgs + 0x10) = 0;
                    *(int *)((char *)boolArgs + 0x20) = 0;
                    *(int *)((char *)boolArgs + 0x30) = 0;
                    boolArgs[0].Type = (ValueType)2;
                    boolArgs[0].Value.BValue = (0.0 == args->Value.NValue) ^ 1;
                    *(int *)((char *)boolArgs + 0x10) = 2;
                    *(unsigned char *)((char *)boolArgs + 0x18) = (0.0 == *(double *)((char *)args + 0x18)) ^ 1;
                    *(int *)((char *)boolArgs + 0x20) = 2;
                    *(unsigned char *)((char *)boolArgs + 0x28) = (0.0 == *(double *)((char *)args + 0x28)) ^ 1;
                    *(int *)((char *)boolArgs + 0x30) = 2;
                    *(unsigned char *)((char *)boolArgs + 0x38) = (0.0 == *(double *)((char *)args + 0x38)) ^ 1;
                    ((VObj_C_13_56FE *)this->pMovie->pMovieUpd.pObject)->f13(5, (char *)"_root.driver.profileDetected", 0, boolArgs, 4, 1);
                }
                break;
            }
            case (World::eSFEventType)23: {
                GFxMovieView *t15 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t15)->f10((char *)"_root.driver.storageDeviceDetected")) {
                    arg.Type = (ValueType)2;
                    arg.Value.BValue = (0.0 == *(double *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x8)) ^ 1;
                    ((VObj_C_11_6724 *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.storageDeviceDetected", &arg, 1);
                }
                break;
            }
            case (World::eSFEventType)25: {
                GFxMovieView *t16 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t16)->f10((char *)"_root.driver.playerWithControl")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.playerWithControl", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                break;
            }
            case (World::eSFEventType)0: {
                GFxMovieView *t17 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t17)->f10((char *)"_root.driver.buttonAcceptPress")) {
                    int tmp19[4];
                    tmp19[0] = 20;
                    tmp19[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.buttonAcceptPress", tmp19, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)1: {
                GFxMovieView *t18 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t18)->f10((char *)"_root.driver.buttonAcceptRelease")) {
                    int tmp18[4];
                    tmp18[0] = 20;
                    tmp18[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.buttonAcceptRelease", tmp18, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)2: {
                GFxMovieView *t19 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t19)->f10((char *)"_root.driver.buttonSecondaryPress")) {
                    int tmp17[4];
                    tmp17[0] = 20;
                    tmp17[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.buttonSecondaryPress", tmp17, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)12: {
                GFxMovieView *t20 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t20)->f10((char *)"_root.driver.buttonCancelPress")) {
                    int tmp16[4];
                    tmp16[0] = 20;
                    tmp16[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.buttonCancelPress", tmp16, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)13: {
                GFxMovieView *t21 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t21)->f10((char *)"_root.driver.buttonCancelRelease")) {
                    int tmp15[4];
                    tmp15[0] = 20;
                    tmp15[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.buttonCancelRelease", tmp15, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)16: {
                GFxMovieView *t22 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t22)->f10((char *)"_root.driver.buttonStartPress")) {
                    int tmp14[4];
                    tmp14[0] = 20;
                    tmp14[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.buttonStartPress", tmp14, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)4: {
                GFxMovieView *t23 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t23)->f10((char *)"_root.driver.dPadRightPress")) {
                    int tmp13[4];
                    tmp13[0] = 20;
                    tmp13[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadRightPress", tmp13, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)5: {
                GFxMovieView *t24 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t24)->f10((char *)"_root.driver.dPadRightRelease")) {
                    int tmp12[4];
                    tmp12[0] = 20;
                    tmp12[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadRightRelease", tmp12, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)6: {
                GFxMovieView *t25 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t25)->f10((char *)"_root.driver.dPadLeftPress")) {
                    int tmp11[4];
                    tmp11[0] = 20;
                    tmp11[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadLeftPress", tmp11, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)7: {
                GFxMovieView *t26 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t26)->f10((char *)"_root.driver.dPadLeftRelease")) {
                    int tmp10[4];
                    tmp10[0] = 20;
                    tmp10[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadLeftRelease", tmp10, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)8: {
                GFxMovieView *t27 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t27)->f10((char *)"_root.driver.dPadUpPress")) {
                    int tmp9[4];
                    tmp9[0] = 20;
                    tmp9[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadUpPress", tmp9, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)9: {
                GFxMovieView *t28 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t28)->f10((char *)"_root.driver.dPadUpRelease")) {
                    int tmp8[4];
                    tmp8[0] = 20;
                    tmp8[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadUpRelease", tmp8, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)10: {
                GFxMovieView *t29 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t29)->f10((char *)"_root.driver.dPadDownPress")) {
                    int tmp7[4];
                    tmp7[0] = 20;
                    tmp7[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadDownPress", tmp7, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)11: {
                GFxMovieView *t30 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t30)->f10((char *)"_root.driver.dPadDownRelease")) {
                    int tmp6[4];
                    tmp6[0] = 20;
                    tmp6[2] = 0;
                    ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.dPadDownRelease", tmp6, *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x8));
                }
                break;
            }
            case (World::eSFEventType)27: {
                int t31 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                if (*(double *)((char *)t31 + 0x18) != 0.0) {
                    GFxMovieView *t32 = this->pMovie->pMovieUpd.pObject;
                    if (((VObj_C_10_B89B *)t32)->f10((char *)"_root.driver.turnFPVOn")) {
                        int tmp5[4];
                        tmp5[0] = 20;
                        tmp5[2] = 0;
                        ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.turnFPVOn", tmp5, t31, 1);
                    }
                } else {
                    GFxMovieView *t33 = this->pMovie->pMovieUpd.pObject;
                    if (((VObj_C_10_B89B *)t33)->f10((char *)"_root.driver.turnFPVOff")) {
                        int tmp4[4];
                        tmp4[0] = 20;
                        tmp4[2] = 0;
                        ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.turnFPVOff", tmp4, t31, 1);
                    }
                }
                break;
            }
            case (World::eSFEventType)28: {
                int t34 = *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4);
                if (*(double *)((char *)t34 + 0x18) != 0.0) {
                    GFxMovieView *t35 = this->pMovie->pMovieUpd.pObject;
                    if (((VObj_C_10_B89B *)t35)->f10((char *)"_root.driver.turnOTSOn")) {
                        int tmp3[4];
                        tmp3[0] = 20;
                        tmp3[2] = 0;
                        ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.turnOTSOn", tmp3, t34, 1);
                    }
                } else {
                    GFxMovieView *t36 = this->pMovie->pMovieUpd.pObject;
                    if (((VObj_C_10_B89B *)t36)->f10((char *)"_root.driver.turnOTSOff")) {
                        int tmp2[4];
                        tmp2[0] = 20;
                        tmp2[2] = 0;
                        ((VObj_C_17_8AB3 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.turnOTSOff", tmp2, t34, 1);
                    }
                }
                break;
            }
            case (World::eSFEventType)30: {
                GFxMovieView *t37 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t37)->f10((char *)"_root.driver.autosavingStart")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.autosavingStart", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)31: {
                GFxMovieView *t38 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t38)->f10((char *)"_root.driver.autosavingStop")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.autosavingStop", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)32: {
                GFxMovieView *t39 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t39)->f10((char *)"_root.driver.talkboxOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxOn", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)33: {
                GFxMovieView *t40 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t40)->f10((char *)"_root.driver.talkboxOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxOff", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)35: {
                GFxMovieView *t41 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t41)->f10((char *)"_root.driver.talkboxExpand")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxExpand", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)34: {
                GFxMovieView *t42 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t42)->f10((char *)"_root.driver.talkboxRetract")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxRetract", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)36: {
                GFxMovieView *t43 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t43)->f10((char *)"_root.driver.talkboxString")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.talkboxString", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                GFxMovieView *t44 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t44)->f10((char *)"_root.driver.talkboxStringUpdate")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.talkboxStringUpdate", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)37:
                ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.talkboxType", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                break;
            case (World::eSFEventType)42: {
                GFxMovieView *t45 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t45)->f10((char *)"_root.driver.tutorialAnimationsNum")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.tutorialAnimationsNum", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                break;
            }
            case (World::eSFEventType)38: {
                GFxMovieView *t46 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t46)->f10((char *)"_root.driver.currentCounterNum")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.currentCounterNum", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                GFxMovieView *t47 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t47)->f10((char *)"_root.driver.currentCounterChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.currentCounterChanged", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)39: {
                GFxMovieView *t48 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t48)->f10((char *)"_root.driver.totalCounterNum")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.totalCounterNum", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                GFxMovieView *t49 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t49)->f10((char *)"_root.driver.totalCounterChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.totalCounterChanged", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)40: {
                GFxMovieView *t50 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t50)->f10((char *)"_root.driver.timerMinutes")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.timerMinutes", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                GFxMovieView *t51 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t51)->f10((char *)"_root.driver.currentTimeChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.currentTimeChanged", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)41: {
                GFxMovieView *t52 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t52)->f10((char *)"_root.driver.timerSeconds")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.timerSeconds", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                GFxMovieView *t53 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t53)->f10((char *)"_root.driver.currentTimeChanged")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.currentTimeChanged", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)43: {
                GFxMovieView *t54 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t54)->f10((char *)"_root.driver.eveGasTank")) {
                    ((VObj_C_11_B4DB *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.eveGasTank", *(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4), 1);
                }
                GFxMovieView *t55 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t55)->f10((char *)"_root.driver.eveGasTankSet")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.eveGasTankSet", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)46: {
                GFxMovieView *t56 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t56)->f10((char *)"_root.driver.storkJumpOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.storkJumpOff", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)45: {
                GFxMovieView *t57 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t57)->f10((char *)"_root.driver.storkJumpOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.storkJumpOn", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)44: {
                GFxMovieView *t58 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t58)->f10((char *)"_root.driver.eveGasTankReset")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.eveGasTankReset", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)47: {
                GFxMovieView *t59 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t59)->f10((char *)"_root.driver.eveGasTankShow")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.eveGasTankShow", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)48: {
                GFxMovieView *t60 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t60)->f10((char *)"_root.driver.forcedBoxformOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.forcedBoxformOn", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)49: {
                GFxMovieView *t61 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t61)->f10((char *)"_root.driver.forcedBoxformOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.forcedBoxformOff", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)50: {
                GFxMovieView *t62 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t62)->f10((char *)"_root.driver.boxformOn")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.boxformOn", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)51: {
                GFxMovieView *t63 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t63)->f10((char *)"_root.driver.boxformOff")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.boxformOff", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)66: {
                GFxMovieView *t64 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t64)->f10((char *)"_root.driver.movieFinished")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.movieFinished", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)67: {
                GFxMovieView *t65 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t65)->f10((char *)"_root.driver.movieCancelled")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.movieCancelled", 0, 0, 0);
                }
                break;
            }
            case (World::eSFEventType)26: {
                arg.Type = (ValueType)2;
                arg.Value.BValue = Scaleform::SFUpdateModule::isFirstScene;
                ((VObj_C_11_6724 *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.fromBoot", &arg, 1);
                *(int *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) = 4;
                *(char **)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x8) = Scaleform::PLATFORM_NAME;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x10) = 2;
                *(bool *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x18) = this->coordinator->standardDef != 1;
                if (*(int *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x20) == 3) {
                    this->levelName[4] = 0;
                    float sceneID;
                    sceneID = (float)*(double *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x28);
                    this->levelName[0] = *((unsigned char *)&sceneID);
                    this->levelName[1] = *(unsigned char *)((char *)&sceneID + 0x1);
                    this->levelName[2] = *(unsigned char *)((char *)&sceneID + 0x2);
                    this->levelName[3] = *(unsigned char *)((char *)&sceneID + 0x3);
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x20) = 4;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)v24 + 0x8) + 0x4) + 0x28) = (int)this->levelName;
                }
                int tmp1[4];
                tmp1[0] = 20;
                tmp1[2] = 0;
                ((VObj_C_17_C9E8 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.setGameInfo", tmp1);
                arg.Type = (ValueType)2;
                arg.Value.BValue = true;
                ((VObj_C_11_6724 *)this->pMovie->pMovieUpd.pObject)->f11((char *)"_root.driver.initialized", &arg, 1);
                break;
            }
            case (World::eSFEventType)56: {
                GFxMovieView *t66 = this->pMovie->pMovieUpd.pObject;
                if (((VObj_C_10_B89B *)t66)->f10((char *)"_root.driver.initialize")) {
                    ((VObj_C_17_7051 *)this->pMovie->pMovieUpd.pObject)->f17((char *)"_root.driver.initialize", 0, 0, 0);
                }
                break;
            }
            }
            v24 = *(int *)((char *)v24 + 0x4);
        }
    }
}
#endif
