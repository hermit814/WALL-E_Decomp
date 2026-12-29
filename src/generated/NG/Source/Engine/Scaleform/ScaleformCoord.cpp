#ifdef NON_MATCHING
// 0x8029A4C0, size 0x328, line 45. Compiles, but does not match the original code.
GImageInfoBase *Scaleform::CustomImageCreator::CreateImage(const GFxImageCreateInfo &info) {
    switch (info.Type) {
    case (InputType)1: {
        void *t1 = GMemory::Alloc(36);
        void *v1;
        if (t1) {
            ((_GXTexObj *)t1)->dummy[0] = 0x56471e89;
            ((_GXTexObj *)t1)->dummy[1] = 0x9fe1234a;
            v1 = t1;
            if (t1) {
                GImage *t2 = info.pImage;
                v1 = __ct__10GImageInfoFP6GImage(t1, t2);
                ((GRefCountBaseImpl *)v1)->SetRefCountMode(1);
                ((void (*)(void *))*(int *)((_GXTexObj *)v1)->dummy[1])(v1);
                if (v1) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v1)->dummy[1] + 0x4))(v1, 0);
                    return (GImageInfoBase *)v1;
                }
                return (GImageInfoBase *)v1;
            }
            ((GRefCountBaseImpl *)v1)->SetRefCountMode(1);
            ((void (*)(void *))*(int *)((_GXTexObj *)v1)->dummy[1])(v1);
            if (v1) {
                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v1)->dummy[1] + 0x4))(v1, 0);
                return (GImageInfoBase *)v1;
            }
            return (GImageInfoBase *)v1;
        }
        v1 = t1;
        if (t1) {
            GImage *t3 = info.pImage;
            v1 = __ct__10GImageInfoFP6GImage(t1, t3);
            ((GRefCountBaseImpl *)v1)->SetRefCountMode(1);
            ((void (*)(void *))*(int *)((_GXTexObj *)v1)->dummy[1])(v1);
            if (v1) {
                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v1)->dummy[1] + 0x4))(v1, 0);
                return (GImageInfoBase *)v1;
            }
            return (GImageInfoBase *)v1;
        }
        ((GRefCountBaseImpl *)v1)->SetRefCountMode(1);
        ((void (*)(void *))*(int *)((_GXTexObj *)v1)->dummy[1])(v1);
        if (v1) {
            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v1)->dummy[1] + 0x4))(v1, 0);
            return (GImageInfoBase *)v1;
        }
        return (GImageInfoBase *)v1;
    }
    default: {
        void *t4 = GMemory::Alloc(36);
        void *v2;
        if (t4) {
            ((_GXTexObj *)t4)->dummy[0] = 0x56471e89;
            ((_GXTexObj *)t4)->dummy[1] = 0x9fe1234a;
            v2 = t4;
            if (t4) {
                v2 = __ct__10GImageInfoFP6GImage(t4, 0);
                ((GRefCountBaseImpl *)v2)->SetRefCountMode(1);
                ((void (*)(void *))*(int *)((_GXTexObj *)v2)->dummy[1])(v2);
                if (v2) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v2)->dummy[1] + 0x4))(v2, 0);
                    return (GImageInfoBase *)v2;
                }
                return (GImageInfoBase *)v2;
            }
            ((GRefCountBaseImpl *)v2)->SetRefCountMode(1);
            ((void (*)(void *))*(int *)((_GXTexObj *)v2)->dummy[1])(v2);
            if (v2) {
                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v2)->dummy[1] + 0x4))(v2, 0);
                return (GImageInfoBase *)v2;
            }
            return (GImageInfoBase *)v2;
        }
        v2 = t4;
        if (t4) {
            v2 = __ct__10GImageInfoFP6GImage(t4, 0);
            ((GRefCountBaseImpl *)v2)->SetRefCountMode(1);
            ((void (*)(void *))*(int *)((_GXTexObj *)v2)->dummy[1])(v2);
            if (v2) {
                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v2)->dummy[1] + 0x4))(v2, 0);
                return (GImageInfoBase *)v2;
            }
            return (GImageInfoBase *)v2;
        }
        ((GRefCountBaseImpl *)v2)->SetRefCountMode(1);
        ((void (*)(void *))*(int *)((_GXTexObj *)v2)->dummy[1])(v2);
        if (v2) {
            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v2)->dummy[1] + 0x4))(v2, 0);
            return (GImageInfoBase *)v2;
        }
        return (GImageInfoBase *)v2;
    }
    case (InputType)2: {
        void *v3 = 0;
        do {
        } while (Scaleform::Coordinator::accessLock);
        Scaleform::ScaleformListener *v4;
        GTextureWii *sfTexObj;
        _GXTexObj *texHandle;
        if (!Scaleform::Coordinator::initialized) {
            Scaleform::Coordinator::accessLock = true;
            Scaleform::Coordinator::initialized = true;
            void *t5 = Memory::AllocGlobalHeap(400, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
            if (t5) {
                Scaleform::Coordinator::coord = (Scaleform::Coordinator *)__ct__Q29Scaleform11CoordinatorFv(t5);
                Scaleform::Coordinator::accessLock = false;
                Scaleform::Coordinator *t6 = Scaleform::Coordinator::coord;
                v4 = 0;
                unk::NodeHeader *t7 = t6->pTextures.tail.next;
                int t8 = info.pImage->Height + 12;
                unk::NodeHeader *v5;
                for (v5 = t7; v5 != &t6->pTextures.tail; v5 = v5->next) {
                    int t9 = *(int *)((char *)((unk::NodeType *)v5)->value + 0x10);
                    if (strcmp((const char *)t9, (const char *)t8)) {
                    } else {
                        break;
                    }
                }
                if (v5 != &t6->pTextures.tail) {
                    v4 = ((unk::NodeType *)v5)->value;
                    if (v4 && *(int *)v4) {
                        GRendererWii *t10 = t6->pRenderer.pObject;
                        sfTexObj = t10->CreateTexture();
                        texHandle = (_GXTexObj *)*(int *)((char *)*(int *)v4 + 0xc);
                        if (*(int *)((char *)*(int *)v4 + 0x10) == 2) {
                            ((VObj_C_11_2A5F *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, (void *)((char *)texHandle + 0x20));
                            void *t11 = GMemory::Alloc(36);
                            if (t11) {
                                ((_GXTexObj *)t11)->dummy[0] = 0x56471e89;
                                ((_GXTexObj *)t11)->dummy[1] = 0x9fe1234a;
                                v3 = t11;
                                if (t11) {
                                    int t12 = *(int *)((char *)v4 + 0x14);
                                    int t13 = *(int *)((char *)v4 + 0x18);
                                    v3 = __ct__10GImageInfoFP8GTextureUiUi(t11, sfTexObj, t12, t13);
                                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                                    if (v3) {
                                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                        return (GImageInfoBase *)v3;
                                    }
                                    return (GImageInfoBase *)v3;
                                }
                                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                                if (v3) {
                                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                    return (GImageInfoBase *)v3;
                                }
                                return (GImageInfoBase *)v3;
                            }
                            v3 = t11;
                            if (t11) {
                                int t14 = *(int *)((char *)v4 + 0x14);
                                int t15 = *(int *)((char *)v4 + 0x18);
                                v3 = __ct__10GImageInfoFP8GTextureUiUi(t11, sfTexObj, t14, t15);
                                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                                if (v3) {
                                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                    return (GImageInfoBase *)v3;
                                }
                                return (GImageInfoBase *)v3;
                            }
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((VObj_C_11_864A *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, 0);
                        void *t16 = GMemory::Alloc(36);
                        if (t16) {
                            ((_GXTexObj *)t16)->dummy[0] = 0x56471e89;
                            ((_GXTexObj *)t16)->dummy[1] = 0x9fe1234a;
                            v3 = t16;
                            if (t16) {
                                int t17 = *(int *)((char *)v4 + 0x14);
                                int t18 = *(int *)((char *)v4 + 0x18);
                                v3 = __ct__10GImageInfoFP8GTextureUiUi(t16, sfTexObj, t17, t18);
                                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                                if (v3) {
                                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                    return (GImageInfoBase *)v3;
                                }
                                return (GImageInfoBase *)v3;
                            }
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        v3 = t16;
                        if (t16) {
                            int t19 = *(int *)((char *)v4 + 0x14);
                            int t20 = *(int *)((char *)v4 + 0x18);
                            v3 = __ct__10GImageInfoFP8GTextureUiUi(t16, sfTexObj, t19, t20);
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                if (v4 && *(int *)v4) {
                    GRendererWii *t21 = t6->pRenderer.pObject;
                    sfTexObj = t21->CreateTexture();
                    texHandle = (_GXTexObj *)*(int *)((char *)*(int *)v4 + 0xc);
                    if (*(int *)((char *)*(int *)v4 + 0x10) == 2) {
                        ((VObj_C_11_2A5F *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, (void *)((char *)texHandle + 0x20));
                        void *t22 = GMemory::Alloc(36);
                        if (t22) {
                            ((_GXTexObj *)t22)->dummy[0] = 0x56471e89;
                            ((_GXTexObj *)t22)->dummy[1] = 0x9fe1234a;
                            v3 = t22;
                            if (t22) {
                                int t23 = *(int *)((char *)v4 + 0x14);
                                int t24 = *(int *)((char *)v4 + 0x18);
                                v3 = __ct__10GImageInfoFP8GTextureUiUi(t22, sfTexObj, t23, t24);
                                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                                if (v3) {
                                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                    return (GImageInfoBase *)v3;
                                }
                                return (GImageInfoBase *)v3;
                            }
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        v3 = t22;
                        if (t22) {
                            int t25 = *(int *)((char *)v4 + 0x14);
                            int t26 = *(int *)((char *)v4 + 0x18);
                            v3 = __ct__10GImageInfoFP8GTextureUiUi(t22, sfTexObj, t25, t26);
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((VObj_C_11_864A *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, 0);
                    void *t27 = GMemory::Alloc(36);
                    if (t27) {
                        ((_GXTexObj *)t27)->dummy[0] = 0x56471e89;
                        ((_GXTexObj *)t27)->dummy[1] = 0x9fe1234a;
                        v3 = t27;
                        if (t27) {
                            int t28 = *(int *)((char *)v4 + 0x14);
                            int t29 = *(int *)((char *)v4 + 0x18);
                            v3 = __ct__10GImageInfoFP8GTextureUiUi(t27, sfTexObj, t28, t29);
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    v3 = t27;
                    if (t27) {
                        int t30 = *(int *)((char *)v4 + 0x14);
                        int t31 = *(int *)((char *)v4 + 0x18);
                        v3 = __ct__10GImageInfoFP8GTextureUiUi(t27, sfTexObj, t30, t31);
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                if (v3) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                    return (GImageInfoBase *)v3;
                }
                return (GImageInfoBase *)v3;
            }
            Scaleform::Coordinator::coord = (Scaleform::Coordinator *)t5;
            Scaleform::Coordinator::accessLock = false;
            Scaleform::Coordinator *t32 = Scaleform::Coordinator::coord;
            v4 = 0;
            unk::NodeHeader *t33 = t32->pTextures.tail.next;
            int t34 = info.pImage->Height + 12;
            unk::NodeHeader *v6;
            for (v6 = t33; v6 != &t32->pTextures.tail; v6 = v6->next) {
                int t35 = *(int *)((char *)((unk::NodeType *)v6)->value + 0x10);
                if (strcmp((const char *)t35, (const char *)t34)) {
                } else {
                    break;
                }
            }
            if (v6 != &t32->pTextures.tail) {
                v4 = ((unk::NodeType *)v6)->value;
                if (v4 && *(int *)v4) {
                    GRendererWii *t36 = t32->pRenderer.pObject;
                    sfTexObj = t36->CreateTexture();
                    texHandle = (_GXTexObj *)*(int *)((char *)*(int *)v4 + 0xc);
                    if (*(int *)((char *)*(int *)v4 + 0x10) == 2) {
                        ((VObj_C_11_2A5F *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, (void *)((char *)texHandle + 0x20));
                        void *t37 = GMemory::Alloc(36);
                        if (t37) {
                            ((_GXTexObj *)t37)->dummy[0] = 0x56471e89;
                            ((_GXTexObj *)t37)->dummy[1] = 0x9fe1234a;
                            v3 = t37;
                            if (t37) {
                                int t38 = *(int *)((char *)v4 + 0x14);
                                int t39 = *(int *)((char *)v4 + 0x18);
                                v3 = __ct__10GImageInfoFP8GTextureUiUi(t37, sfTexObj, t38, t39);
                                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                                if (v3) {
                                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                    return (GImageInfoBase *)v3;
                                }
                                return (GImageInfoBase *)v3;
                            }
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        v3 = t37;
                        if (t37) {
                            int t40 = *(int *)((char *)v4 + 0x14);
                            int t41 = *(int *)((char *)v4 + 0x18);
                            v3 = __ct__10GImageInfoFP8GTextureUiUi(t37, sfTexObj, t40, t41);
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((VObj_C_11_864A *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, 0);
                    void *t42 = GMemory::Alloc(36);
                    if (t42) {
                        ((_GXTexObj *)t42)->dummy[0] = 0x56471e89;
                        ((_GXTexObj *)t42)->dummy[1] = 0x9fe1234a;
                        v3 = t42;
                        if (t42) {
                            int t43 = *(int *)((char *)v4 + 0x14);
                            int t44 = *(int *)((char *)v4 + 0x18);
                            v3 = __ct__10GImageInfoFP8GTextureUiUi(t42, sfTexObj, t43, t44);
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    v3 = t42;
                    if (t42) {
                        int t45 = *(int *)((char *)v4 + 0x14);
                        int t46 = *(int *)((char *)v4 + 0x18);
                        v3 = __ct__10GImageInfoFP8GTextureUiUi(t42, sfTexObj, t45, t46);
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                if (v3) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                    return (GImageInfoBase *)v3;
                }
                return (GImageInfoBase *)v3;
            }
            if (v4 && *(int *)v4) {
                GRendererWii *t47 = t32->pRenderer.pObject;
                sfTexObj = t47->CreateTexture();
                texHandle = (_GXTexObj *)*(int *)((char *)*(int *)v4 + 0xc);
                if (*(int *)((char *)*(int *)v4 + 0x10) == 2) {
                    ((VObj_C_11_2A5F *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, (void *)((char *)texHandle + 0x20));
                    void *t48 = GMemory::Alloc(36);
                    if (t48) {
                        ((_GXTexObj *)t48)->dummy[0] = 0x56471e89;
                        ((_GXTexObj *)t48)->dummy[1] = 0x9fe1234a;
                        v3 = t48;
                        if (t48) {
                            int t49 = *(int *)((char *)v4 + 0x14);
                            int t50 = *(int *)((char *)v4 + 0x18);
                            v3 = __ct__10GImageInfoFP8GTextureUiUi(t48, sfTexObj, t49, t50);
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    v3 = t48;
                    if (t48) {
                        int t51 = *(int *)((char *)v4 + 0x14);
                        int t52 = *(int *)((char *)v4 + 0x18);
                        v3 = __ct__10GImageInfoFP8GTextureUiUi(t48, sfTexObj, t51, t52);
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                ((VObj_C_11_864A *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, 0);
                void *t53 = GMemory::Alloc(36);
                if (t53) {
                    ((_GXTexObj *)t53)->dummy[0] = 0x56471e89;
                    ((_GXTexObj *)t53)->dummy[1] = 0x9fe1234a;
                    v3 = t53;
                    if (t53) {
                        int t54 = *(int *)((char *)v4 + 0x14);
                        int t55 = *(int *)((char *)v4 + 0x18);
                        v3 = __ct__10GImageInfoFP8GTextureUiUi(t53, sfTexObj, t54, t55);
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                v3 = t53;
                if (t53) {
                    int t56 = *(int *)((char *)v4 + 0x14);
                    int t57 = *(int *)((char *)v4 + 0x18);
                    v3 = __ct__10GImageInfoFP8GTextureUiUi(t53, sfTexObj, t56, t57);
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                if (v3) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                    return (GImageInfoBase *)v3;
                }
                return (GImageInfoBase *)v3;
            }
            if (v3) {
                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                return (GImageInfoBase *)v3;
            }
            return (GImageInfoBase *)v3;
        }
        Scaleform::Coordinator *t58 = Scaleform::Coordinator::coord;
        v4 = 0;
        unk::NodeHeader *t59 = t58->pTextures.tail.next;
        int t60 = info.pImage->Height + 12;
        unk::NodeHeader *v7;
        for (v7 = t59; v7 != &t58->pTextures.tail; v7 = v7->next) {
            int t61 = *(int *)((char *)((unk::NodeType *)v7)->value + 0x10);
            if (strcmp((const char *)t61, (const char *)t60)) {
            } else {
                break;
            }
        }
        if (v7 != &t58->pTextures.tail) {
            v4 = ((unk::NodeType *)v7)->value;
            if (v4 && *(int *)v4) {
                GRendererWii *t62 = t58->pRenderer.pObject;
                sfTexObj = t62->CreateTexture();
                texHandle = (_GXTexObj *)*(int *)((char *)*(int *)v4 + 0xc);
                if (*(int *)((char *)*(int *)v4 + 0x10) == 2) {
                    ((VObj_C_11_2A5F *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, (void *)((char *)texHandle + 0x20));
                    void *t63 = GMemory::Alloc(36);
                    if (t63) {
                        ((_GXTexObj *)t63)->dummy[0] = 0x56471e89;
                        ((_GXTexObj *)t63)->dummy[1] = 0x9fe1234a;
                        v3 = t63;
                        if (t63) {
                            int t64 = *(int *)((char *)v4 + 0x14);
                            int t65 = *(int *)((char *)v4 + 0x18);
                            v3 = __ct__10GImageInfoFP8GTextureUiUi(t63, sfTexObj, t64, t65);
                            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                            if (v3) {
                                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                                return (GImageInfoBase *)v3;
                            }
                            return (GImageInfoBase *)v3;
                        }
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    v3 = t63;
                    if (t63) {
                        int t66 = *(int *)((char *)v4 + 0x14);
                        int t67 = *(int *)((char *)v4 + 0x18);
                        v3 = __ct__10GImageInfoFP8GTextureUiUi(t63, sfTexObj, t66, t67);
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                ((VObj_C_11_864A *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, 0);
                void *t68 = GMemory::Alloc(36);
                if (t68) {
                    ((_GXTexObj *)t68)->dummy[0] = 0x56471e89;
                    ((_GXTexObj *)t68)->dummy[1] = 0x9fe1234a;
                    v3 = t68;
                    if (t68) {
                        int t69 = *(int *)((char *)v4 + 0x14);
                        int t70 = *(int *)((char *)v4 + 0x18);
                        v3 = __ct__10GImageInfoFP8GTextureUiUi(t68, sfTexObj, t69, t70);
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                v3 = t68;
                if (t68) {
                    int t71 = *(int *)((char *)v4 + 0x14);
                    int t72 = *(int *)((char *)v4 + 0x18);
                    v3 = __ct__10GImageInfoFP8GTextureUiUi(t68, sfTexObj, t71, t72);
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                if (v3) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                    return (GImageInfoBase *)v3;
                }
                return (GImageInfoBase *)v3;
            }
            if (v3) {
                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                return (GImageInfoBase *)v3;
            }
            return (GImageInfoBase *)v3;
        }
        if (v4 && *(int *)v4) {
            GRendererWii *t73 = t58->pRenderer.pObject;
            sfTexObj = t73->CreateTexture();
            texHandle = (_GXTexObj *)*(int *)((char *)*(int *)v4 + 0xc);
            if (*(int *)((char *)*(int *)v4 + 0x10) == 2) {
                ((VObj_C_11_2A5F *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, (void *)((char *)texHandle + 0x20));
                void *t74 = GMemory::Alloc(36);
                if (t74) {
                    ((_GXTexObj *)t74)->dummy[0] = 0x56471e89;
                    ((_GXTexObj *)t74)->dummy[1] = 0x9fe1234a;
                    v3 = t74;
                    if (t74) {
                        int t75 = *(int *)((char *)v4 + 0x14);
                        int t76 = *(int *)((char *)v4 + 0x18);
                        v3 = __ct__10GImageInfoFP8GTextureUiUi(t74, sfTexObj, t75, t76);
                        ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                        ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                        if (v3) {
                            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                            return (GImageInfoBase *)v3;
                        }
                        return (GImageInfoBase *)v3;
                    }
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                v3 = t74;
                if (t74) {
                    int t77 = *(int *)((char *)v4 + 0x14);
                    int t78 = *(int *)((char *)v4 + 0x18);
                    v3 = __ct__10GImageInfoFP8GTextureUiUi(t74, sfTexObj, t77, t78);
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                if (v3) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                    return (GImageInfoBase *)v3;
                }
                return (GImageInfoBase *)v3;
            }
            ((VObj_C_11_864A *)sfTexObj)->f11(texHandle, *(int *)((char *)v4 + 0x14), *(int *)((char *)v4 + 0x18), 0, 0);
            void *t79 = GMemory::Alloc(36);
            if (t79) {
                ((_GXTexObj *)t79)->dummy[0] = 0x56471e89;
                ((_GXTexObj *)t79)->dummy[1] = 0x9fe1234a;
                v3 = t79;
                if (t79) {
                    int t80 = *(int *)((char *)v4 + 0x14);
                    int t81 = *(int *)((char *)v4 + 0x18);
                    v3 = __ct__10GImageInfoFP8GTextureUiUi(t79, sfTexObj, t80, t81);
                    ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                    ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                    if (v3) {
                        ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                        return (GImageInfoBase *)v3;
                    }
                    return (GImageInfoBase *)v3;
                }
                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                if (v3) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                    return (GImageInfoBase *)v3;
                }
                return (GImageInfoBase *)v3;
            }
            v3 = t79;
            if (t79) {
                int t82 = *(int *)((char *)v4 + 0x14);
                int t83 = *(int *)((char *)v4 + 0x18);
                v3 = __ct__10GImageInfoFP8GTextureUiUi(t79, sfTexObj, t82, t83);
                ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
                ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
                if (v3) {
                    ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                    return (GImageInfoBase *)v3;
                }
                return (GImageInfoBase *)v3;
            }
            ((GRefCountBaseImpl *)v3)->SetRefCountMode(1);
            ((void (*)(void *))*(int *)((_GXTexObj *)v3)->dummy[1])(v3);
            if (v3) {
                ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
                return (GImageInfoBase *)v3;
            }
            return (GImageInfoBase *)v3;
        }
        if (v3) {
            ((void (*)(void *, int))*(int *)((char *)((_GXTexObj *)v3)->dummy[1] + 0x4))(v3, 0);
            return (GImageInfoBase *)v3;
        }
        return (GImageInfoBase *)v3;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8029A90C, size 0x17C, line 142. Compiles, but does not match the original code.
void Scaleform::CustomCommandHandler::Callback(GFxMovieView *a0, const char *pcommand, const char *parg) {
    if (this->isOn) {
        Scaleform::ScaleformListener *v1;
        if (this->coord->firstMovie) {
            v1 = 0;
        } else {
            v1 = 0;
            unk::NodeHeader *v2;
            for (v2 = this->coord->pMovieViews.tail.next; !v1 && v2 != &this->coord->pMovieViews.tail; v2 = v2->next) {
                if ((unsigned int)*(int *)((unk::NodeType *)v2)->value == (unsigned int)a0) {
                    v1 = ((unk::NodeType *)v2)->value;
                }
            }
        }
        void *t1 = Memory::AllocGlobalHeap(8, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
        *(void **)t1 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)129, strlen(pcommand) + 1);
        *(void **)((char *)t1 + 0x4) = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)129, strlen(parg) + 1);
        strcpy((char *)*(int *)t1, pcommand);
        strcpy((char *)*(int *)((char *)t1 + 0x4), parg);
        int t2 = *(int *)((char *)*(int *)((char *)v1 + 0x34) + 0x4);
        *(int *)*(int *)((char *)v1 + 0x34) = *(int *)((char *)v1 + 0x2c);
        *(void **)((char *)*(int *)((char *)v1 + 0x34) + 0x4) = (void *)((char *)v1 + 0x2c);
        *(int *)((char *)*(int *)((char *)v1 + 0x2c) + 0x4) = *(int *)((char *)v1 + 0x34);
        *(int *)((char *)v1 + 0x2c) = *(int *)((char *)v1 + 0x34);
        *(int *)((char *)v1 + 0x34) = t2;
        int t3 = *(int *)((char *)v1 + 0x28);
        (*(int *)((char *)v1 + 0x28))++;
        if (*(int *)((char *)v1 + 0x40) < *(int *)((char *)v1 + 0x28)) {
            *(int *)((char *)v1 + 0x40) = *(int *)((char *)v1 + 0x28);
        }
        *(void **)((char *)*(int *)((char *)v1 + 0x2c) + 0x8) = t1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8029AAE8, size 0x42C, line 191. Compiles, but does not match the original code.
static inline void _l1(int size, unk::NodeHeader *t1) {
    unsigned int v1;
    for (v1 = 0; v1 < size; v1++) {
        if (((char *)t1 + v1 * 12) && (int)((char *)t1 + v1 * 12) + 8 && *(int *)((char *)t1 + v1 * 12 + 0x8)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + v1 * 12 + 0x8) + 0x4) + 0x4))();
        }
    }
    Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
}
Scaleform::FileOpener::~FileOpener() {
    unk::NodeHeader *t1 = this->fileList.poolHead;
    int size = this->fileList.poolSize;
    if (t1) {
        _l1(size, t1);
    }
    if (this) {
    }
}
#endif

// 0x8029AF1C, size 0x100, line 205
// TODO: void Scaleform::FileOpener::RemoveFile(const char *)

// 0x8029B024, size 0x2C0, line 252
// TODO: GFile * Scaleform::FileOpener::OpenFile(const char *)
//   locals: Scaleform::GSFMemoryFile *curFile; Scaleform::GSFMemoryFile *curFilePtr; int urlLen

// 0x8029BB40, size 0x360, line 368
void Scaleform::HeapAllocator::Create() {
    Memory::GlobalHeapEnum t1 = this->mHeap;
    unsigned int t2 = (unsigned int)(-t1 | t1) >> 31;
    Memory::MemTracker *t3 = Memory::GetGlobalHeapTracker(t1);
    this->memTracker = t3;
    void *t4 = Memory::AllocPhysicalMemory(12288, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[0] = (unsigned char *)t4;
    void *t5 = Memory::AllocPhysicalMemory(32768, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[1] = (unsigned char *)t5;
    void *t6 = Memory::AllocPhysicalMemory(0x10000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[2] = (unsigned char *)t6;
    void *t7 = Memory::AllocPhysicalMemory(0x42000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[3] = (unsigned char *)t7;
    void *t8 = Memory::AllocPhysicalMemory(0x4b000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[4] = (unsigned char *)t8;
    void *t9 = Memory::AllocPhysicalMemory(0xa5000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[5] = (unsigned char *)t9;
    void *t10 = Memory::AllocPhysicalMemory(0x108000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[6] = (unsigned char *)t10;
    void *t11 = Memory::AllocPhysicalMemory(0x104000, 16, (Memory::PhysicalMemoryPool)t2);
    this->fixedBuffer[7] = (unsigned char *)t11;
    this->debugBuffer[0] = 0;
    this->debugBuffer[1] = 0;
    this->debugBuffer[2] = 0;
    this->debugBuffer[3] = 0;
    this->debugBuffer[4] = 0;
    this->debugBuffer[5] = 0;
    this->debugBuffer[6] = 0;
    this->debugBuffer[7] = 0;
    void *t12 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[0] = (Memory::FixedAllocator *)t12;
    void *t13 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[1] = (Memory::FixedAllocator *)t13;
    void *t14 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[2] = (Memory::FixedAllocator *)t14;
    void *t15 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[3] = (Memory::FixedAllocator *)t15;
    void *t16 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[4] = (Memory::FixedAllocator *)t16;
    void *t17 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[5] = (Memory::FixedAllocator *)t17;
    void *t18 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[6] = (Memory::FixedAllocator *)t18;
    void *t19 = Memory::AllocPhysicalMemory(48, 16, (Memory::PhysicalMemoryPool)t2);
    this->falloc[7] = (Memory::FixedAllocator *)t19;
    Memory::FixedAllocator *t20 = this->falloc[0];
    void *t21 = __nw__FUlPv(48, t20);
    if (t21) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t21, 12288, 4, this->fixedBuffer[0], this->debugBuffer[0], this->memTracker, false);
    }
    Memory::FixedAllocator *t22 = this->falloc[1];
    void *t23 = __nw__FUlPv(48, t22);
    if (t23) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t23, 32768, 8, this->fixedBuffer[1], this->debugBuffer[1], this->memTracker, false);
    }
    Memory::FixedAllocator *t24 = this->falloc[2];
    void *t25 = __nw__FUlPv(48, t24);
    if (t25) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t25, 0x10000, 16, this->fixedBuffer[2], this->debugBuffer[2], this->memTracker, false);
    }
    Memory::FixedAllocator *t26 = this->falloc[3];
    void *t27 = __nw__FUlPv(48, t26);
    if (t27) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t27, 0x42000, 44, this->fixedBuffer[3], this->debugBuffer[3], this->memTracker, false);
    }
    Memory::FixedAllocator *t28 = this->falloc[4];
    void *t29 = __nw__FUlPv(48, t28);
    if (t29) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t29, 0x4b000, 60, this->fixedBuffer[4], this->debugBuffer[4], this->memTracker, false);
    }
    Memory::FixedAllocator *t30 = this->falloc[5];
    void *t31 = __nw__FUlPv(48, t30);
    if (t31) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t31, 0xa5000, 132, this->fixedBuffer[5], this->debugBuffer[5], this->memTracker, false);
    }
    Memory::FixedAllocator *t32 = this->falloc[6];
    void *t33 = __nw__FUlPv(48, t32);
    if (t33) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t33, 0x108000, 264, this->fixedBuffer[6], this->debugBuffer[6], this->memTracker, false);
    }
    Memory::FixedAllocator *t34 = this->falloc[7];
    void *t35 = __nw__FUlPv(48, t34);
    if (t35) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t35, 0x104000, 520, this->fixedBuffer[7], this->debugBuffer[7], this->memTracker, false);
    }
}

// 0x8029BEA0, size 0x1A0, line 435
void Scaleform::HeapAllocator::Destroy() {
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[7], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[6], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[5], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[4], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[3], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[2], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[1], -1);
    __dt__Q26Memory14FixedAllocatorFv(this->falloc[0], -1);
    Memory::FreePhysicalMemory(this->falloc[7], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[6], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[5], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[4], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[3], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[2], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[1], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->falloc[0], 48, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[7], 0x104000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[6], 0x108000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[5], 0xa5000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[4], 0x4b000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[3], 0x42000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[2], 0x10000, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[1], 32768, (Memory::PhysicalMemoryPool)0);
    Memory::FreePhysicalMemory(this->fixedBuffer[0], 12288, (Memory::PhysicalMemoryPool)0);
}

// 0x8029C040, size 0x5AC, line 497
// TODO: void * Scaleform::HeapAllocator::Alloc(unsigned long)
//   locals: void *mem

// 0x8029C5EC, size 0x76C, line 623
// TODO: void Scaleform::HeapAllocator::Free(void *)
//   locals: int i

#ifdef NON_MATCHING
// 0x8029CD58, size 0x2D0, line 710. Compiles, but does not match the original code.
void *Scaleform::HeapAllocator::Realloc(void *oldMem, unsigned long size) {
    int oldSize = 0;
    Scaleform::HeapAllocator *v1 = this;
    for (int i = 0; i < 8; i++) {
        int v2 = 0;
        if (oldMem >= v1->falloc[0]->bufferStart && oldMem < v1->falloc[0]->bufferEnd) {
            v2 = 1;
        }
        if (v2) {
            if (!oldMem) {
                oldSize = -1;
                break;
            } else {
                oldSize = this->falloc[i]->blockSize;
                break;
            }
        }
        v1 = (Scaleform::HeapAllocator *)v1->fixedBuffer;
    }
    Memory::FixedAllocator *t1 = this->staticAllocator;
    int v6;
    if (t1 && !oldSize) {
        int v3 = 0;
        if (oldMem >= t1->bufferStart && oldMem < t1->bufferEnd) {
            v3 = 1;
        }
        if (v3) {
            if (!oldMem) {
                v6 = -1;
            } else {
                v6 = t1->blockSize;
            }
        } else {
            v6 = oldSize;
        }
    } else {
        v6 = oldSize;
    }
    void *v53;
    if (oldMem) {
        if (v6 && v6 <= 520) {
            void *t2 = this->Alloc(size);
            if (oldMem) {
                int v20;
                if (!v6) {
                    Memory::FixedAllocator *t3 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                    int v7 = 0;
                    if (oldMem >= t3->bufferStart && oldMem < t3->bufferEnd) {
                        v7 = 1;
                    }
                    int v18;
                    if (v7) {
                        if (!oldMem) {
                            v18 = -1;
                        } else {
                            v18 = t3->blockSize;
                        }
                    } else {
                        Memory::FixedAllocator *t4 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                        int v9 = 0;
                        if (oldMem >= t4->bufferStart && oldMem < t4->bufferEnd) {
                            v9 = 1;
                        }
                        if (v9) {
                            if (!oldMem) {
                                v18 = -1;
                            } else {
                                v18 = t4->blockSize;
                            }
                        } else {
                            Memory::FixedAllocator *t5 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                            int v11 = 0;
                            if (oldMem >= t5->bufferStart && oldMem < t5->bufferEnd) {
                                v11 = 1;
                            }
                            if (v11) {
                                if (!oldMem) {
                                    v18 = -1;
                                } else {
                                    v18 = t5->blockSize;
                                }
                            } else {
                                Memory::FixedAllocator *t6 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                                int v13 = 0;
                                if (oldMem >= t6->bufferStart && oldMem < t6->bufferEnd) {
                                    v13 = 1;
                                }
                                if (v13) {
                                    if (!oldMem) {
                                        v18 = -1;
                                    } else {
                                        v18 = t6->blockSize;
                                    }
                                } else {
                                    v18 = 0;
                                }
                            }
                        }
                    }
                    if (!v18) {
                        v20 = *(int *)((char *)oldMem - 0xc);
                    } else {
                        v20 = v18;
                    }
                } else {
                    v20 = v6;
                }
                unsigned long v21;
                if ((int)size < v20) {
                    v21 = size;
                } else {
                    v21 = v20;
                }
                memcpy(t2, oldMem, v21);
                this->Free(oldMem);
            }
            v53 = t2;
        } else {
            if (size <= 520) {
                void *t7 = this->Alloc(size);
                if (oldMem) {
                    int v35;
                    if (!v6) {
                        Memory::FixedAllocator *t8 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                        int v22 = 0;
                        if (oldMem >= t8->bufferStart && oldMem < t8->bufferEnd) {
                            v22 = 1;
                        }
                        int v33;
                        if (v22) {
                            if (!oldMem) {
                                v33 = -1;
                            } else {
                                v33 = t8->blockSize;
                            }
                        } else {
                            Memory::FixedAllocator *t9 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                            int v24 = 0;
                            if (oldMem >= t9->bufferStart && oldMem < t9->bufferEnd) {
                                v24 = 1;
                            }
                            if (v24) {
                                if (!oldMem) {
                                    v33 = -1;
                                } else {
                                    v33 = t9->blockSize;
                                }
                            } else {
                                Memory::FixedAllocator *t10 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                                int v26 = 0;
                                if (oldMem >= t10->bufferStart && oldMem < t10->bufferEnd) {
                                    v26 = 1;
                                }
                                if (v26) {
                                    if (!oldMem) {
                                        v33 = -1;
                                    } else {
                                        v33 = t10->blockSize;
                                    }
                                } else {
                                    Memory::FixedAllocator *t11 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                                    int v28 = 0;
                                    if (oldMem >= t11->bufferStart && oldMem < t11->bufferEnd) {
                                        v28 = 1;
                                    }
                                    if (v28) {
                                        if (!oldMem) {
                                            v33 = -1;
                                        } else {
                                            v33 = t11->blockSize;
                                        }
                                    } else {
                                        v33 = 0;
                                    }
                                }
                            }
                        }
                        if (!v33) {
                            v35 = *(int *)((char *)oldMem - 0xc);
                        } else {
                            v35 = v33;
                        }
                    } else {
                        v35 = v6;
                    }
                    unsigned long v36;
                    if ((int)size < v35) {
                        v36 = size;
                    } else {
                        v36 = v35;
                    }
                    memcpy(t7, oldMem, v36);
                    this->Free(oldMem);
                }
                v53 = t7;
            } else {
                Memory::GlobalHeapEnum t12 = this->mHeap;
                eMemMgrTag t13 = this->mTag;
                void *t14 = Memory::ReallocGlobalHeap(oldMem, size, t12, t13);
                v53 = t14;
            }
        }
    } else {
        void *t15 = this->Alloc(size);
        if (oldMem) {
            int v51;
            if (!v6) {
                Memory::FixedAllocator *t16 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                int v38 = 0;
                if (oldMem >= t16->bufferStart && oldMem < t16->bufferEnd) {
                    v38 = 1;
                }
                int v49;
                if (v38) {
                    if (!oldMem) {
                        v49 = -1;
                    } else {
                        v49 = t16->blockSize;
                    }
                } else {
                    Memory::FixedAllocator *t17 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                    int v40 = 0;
                    if (oldMem >= t17->bufferStart && oldMem < t17->bufferEnd) {
                        v40 = 1;
                    }
                    if (v40) {
                        if (!oldMem) {
                            v49 = -1;
                        } else {
                            v49 = t17->blockSize;
                        }
                    } else {
                        Memory::FixedAllocator *t18 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                        int v42 = 0;
                        if (oldMem >= t18->bufferStart && oldMem < t18->bufferEnd) {
                            v42 = 1;
                        }
                        if (v42) {
                            if (!oldMem) {
                                v49 = -1;
                            } else {
                                v49 = t18->blockSize;
                            }
                        } else {
                            Memory::FixedAllocator *t19 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                            int v44 = 0;
                            if (oldMem >= t19->bufferStart && oldMem < t19->bufferEnd) {
                                v44 = 1;
                            }
                            if (v44) {
                                if (!oldMem) {
                                    v49 = -1;
                                } else {
                                    v49 = t19->blockSize;
                                }
                            } else {
                                v49 = 0;
                            }
                        }
                    }
                }
                if (!v49) {
                    v51 = *(int *)((char *)oldMem - 0xc);
                } else {
                    v51 = v49;
                }
            } else {
                v51 = v6;
            }
            unsigned long v52;
            if ((int)size < v51) {
                v52 = size;
            } else {
                v52 = v51;
            }
            memcpy(t15, oldMem, v52);
            this->Free(oldMem);
        }
        v53 = t15;
    }
    return v53;
}
#endif

// 0x802C5ACC, size 0x10, line 843
void Scaleform::MemCB_ScaleformAllocMemory::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x8029D334, size 0xC8, line 860
void Scaleform::HeapAllocator::EnableStaticMemAllocator() {
    int t1 = *(int *)((char *)Domains::dynaMemModule + 0x98);
    Domains::MemVolume *t2 = ((Domains::DynaMemMgr *)t1)->GetVolume((Domains::enVolIdx)0);
    Domains::MemHandle *t3 = t2->Acquire(0x280000, -1, &Scaleform::memCB_scaleformAllocMemory);
    this->staticAllocatorHandle = t3;
    if (t3) {
        Memory::GlobalHeapEnum t4 = this->mHeap;
        void *t5 = Memory::AllocGlobalHeap(48, t4, 16, (eMemMgrTag)129, false);
        if (t5) {
            Memory::MemTracker *t6 = this->memTracker;
            Domains::MemHandle *t7 = this->staticAllocatorHandle;
            char *t8 = t7->Data();
            ((Memory::FixedAllocator *)t5)->Create(0x280000, 8184, t8, 0, t6, false);
            *(unsigned char *)((char *)(Domains::MemVolume *)t5 + 0x1c) = 1;
        }
        this->staticAllocator = (Memory::FixedAllocator *)t5;
    }
}

#ifdef NON_MATCHING
// 0x8029D3FC, size 0x3D8, line 890. Compiles, but does not match the original code.
void Scaleform::HeapAllocator::DisableStaticMemAllocator() {
    Memory::FixedAllocator *t1 = this->staticAllocator;
    if (t1) {
        Memory::GlobalHeapEnum t2 = this->mHeap;
        Memory::FreeGlobalHeap(t1, t2);
        this->staticAllocator = 0;
        Domains::BlobGlob *t3 = ((Domains::BlobloidModule *)Domains::dynaMemModule)->blobGlob;
        Domains::MemVolume *t4 = ((Domains::DynaMemMgr *)t3)->GetVolume((Domains::enVolIdx)0);
        this->staticAllocatorHandle->lockFlags &= 254;
        t4->Release(this->staticAllocatorHandle);
    }
}
#endif

// 0x8029D7D4, size 0x820, line 958
// TODO: Scaleform::Coordinator::Coordinator()

#ifdef NON_MATCHING
// 0x8029FB74, size 0x218, line 1060. Compiles, but does not match the original code.
Scaleform::Coordinator::~Coordinator() {
int d__ __attribute__((aligned(16))); (void)d__;
}
#endif

#ifdef NON_MATCHING
// 0x802A1684, size 0x84, line 1093. Compiles, but does not match the original code.
int Scaleform::Coordinator::GetCoord() {
int d__ __attribute__((aligned(16))); (void)d__;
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
    return (int)Scaleform::Coordinator::coord;
}
#endif

// 0x802A1708, size 0x83C, line 1116
// TODO: void Scaleform::Coordinator::LoadMovie(World::ScaleformBlobEntity *, const void *, int)
//   locals: unsigned int memIndex; unsigned int texArraySize; unsigned int i; char *texFilename; char *uidString; unsigned
//            int uidIndex; unsigned char curChar; unsigned long long curValue

#ifdef NON_MATCHING
// 0x802A1FA4, size 0x17C, line 1290. Compiles, but does not match the original code.
void Scaleform::Coordinator::LoadTextures() {
    unk::NodeHeader *t1 = this->pTextures.tail.next;
    Scaleform::TextureNode *curTexNode;
    unk::EntityHandle *texHeaderEntity;
    unk::NodeHeader *v1;
    for (v1 = t1; v1 != &this->pTextures.tail; v1 = v1->next) {
        curTexNode = (Scaleform::TextureNode *)((unk::NodeType *)v1)->value;
        if (!curTexNode->loaded) {
            curTexNode->texHandle = 0;
            Overseer::ScadMgr *t2 = Overseer::GetScadManager();
            unsigned long long t3 = curTexNode->uid;
            World::EntityHandleBase *t4 = t2->FindEntity(t3);
            texHeaderEntity = (unk::EntityHandle *)t4;
            if (t4) {
                curTexNode->texHandle = (unk::EntityHandle *)t4;
                texHeaderEntity->Activate(*(const Util::Referrer *)0);
                curTexNode->texPtr = (Graphics::Texture *)((char *)((World::ScaleformBlobEntity *)texHeaderEntity->entity)->asset + 0x4);
                curTexNode->width = curTexNode->texPtr->width;
                curTexNode->height = curTexNode->texPtr->height;
            }
            curTexNode->loaded = true;
        }
    }
    unk::NodeHeader *t5 = this->pMovieDefs.tail.next;
    unk::NodeHeader *v2 = t5;
    while (v2 != &this->pMovieDefs.tail) {
        Scaleform::MovieNode *curMovieNode = (Scaleform::MovieNode *)((unk::NodeType *)v2)->value;
        if (!curMovieNode->loaded) {
            char *t6 = curMovieNode->filename;
            void (Graphics::ScaleformInternalEntity::*fn3)(const char *) = &Graphics::ScaleformInternalEntity::LoadMovie;
            (this->sfIntEnt->*fn3)(t6);
        }
        v2 = v2->next;
    }
    unk::NodeHeader *t7 = this->listeners.tail.next;
    unk::NodeHeader *v4;
    for (v4 = t7; v4 != &this->listeners.tail; v4 = v4->next) {
        ((VObj_0_0_E8EA *)((unk::NodeType *)v4)->value)->f0(1);
    }
    this->texturesLoaded = true;
}
#endif

// 0x802A2120, size 0x1A8, line 1364
// TODO: void Scaleform::Coordinator::InstantiateMovie(const char *)

// 0x802A22C8, size 0x3D4, line 1421
// TODO: void Scaleform::Coordinator::PlayMovie(const char *, World::ScaleformOGAsset *, const char *, unsigned int, Graphics::Rect2D, bool, bool, bool)

// 0x802A269C, size 0x314, line 1521
// TODO: void Scaleform::Coordinator::GraphicsPlayMovie(World::ScaleformOGAsset *, const char *)

// 0x802A29B0, size 0xA4, line 1654
void Scaleform::Coordinator::StopMovie(World::ScaleformOGAsset *a0) {
    Scaleform::ScaleformListener *v1;
    if (this->firstMovie) {
        v1 = 0;
    } else {
        v1 = 0;
        unk::NodeHeader *v2;
        for (v2 = this->pMovieViews.tail.next; !v1 && v2 != this->viewTail.node; v2 = v2->next) {
            Scaleform::ScaleformListener *t1 = ((unk::NodeType *)v2)->value;
            if ((unsigned int)*(int *)((char *)t1 + 0x4) == (unsigned int)a0) {
                v1 = t1;
            }
        }
    }
    if (v1) {
        if (*(int *)v1) {
            ((VObj_C_8_E8EA *)*(int *)v1)->f8(0);
        }
        *(unsigned char *)((char *)v1 + 0xa4) |= 128;
    }
}

#ifdef NON_MATCHING
// 0x802A2A54, size 0xA4, line 1689. Compiles, but does not match the original code.
void Scaleform::Coordinator::GraphicsStopMovie(World::ScaleformOGAsset *a0) {
    unk::NodeHeader *v1 = this->pMovieViews.tail.next;
    this->viewTail.node = &this->pMovieViews.tail;
    while (v1 != &this->pMovieViews.tail) {
        Scaleform::ScaleformListener *t1 = ((unk::NodeType *)v1)->value;
        if ((unsigned int)*(int *)((char *)t1 + 0x4) == (unsigned int)a0) {
            if (*(int *)t1) {
                ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x4) + 0x4))();
                if (*(int *)t1) {
                    ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x4) + 0x4))();
                }
                *(int *)t1 = 0;
            }
            *(int *)((char *)t1 + 0x4) = 0;
            break;
        }
        v1 = v1->next;
    }
}
#endif

// 0x802A2B3C, size 0x64, line 1729
static inline Scaleform::ScaleformListener *PauseMovie_inl1(World::ScaleformOGAsset *t1, Scaleform::Coordinator *t2, Scaleform::ScaleformListener *t3) {
    unk::NodeHeader *v2 = t2->pMovieViews.tail.next;
    for (; !t3 && v2 != t2->viewTail.node; v2 = v2->next) {
        if (*(int *)((char *)((unk::NodeType *)v2)->value + 0x4) == (unsigned int)t1) {
            t3 = ((unk::NodeType *)v2)->value;
        }
    }
    return t3;
}
void Scaleform::Coordinator::PauseMovie(World::ScaleformOGAsset *a0) {
    Scaleform::ScaleformListener *v1;
    if (this->firstMovie) {
        v1 = 0;
    } else {
        v1 = 0;
        v1 = PauseMovie_inl1(a0, this, v1);
    }
    if (v1) {
        *(unsigned char *)((char *)v1 + 0xa5) |= 128;
    }
}

// 0x802A2BA0, size 0x64, line 1739
void Scaleform::Coordinator::UnpauseMovie(World::ScaleformOGAsset *a0) {
    Scaleform::ViewNode *v1 = this->GetMovieByAsset(a0);
    if (v1) {
        unsigned char *t1 = (unsigned char *)((char *)v1 - -165);
        *t1 = (signed char)(-129 & *t1);
    }
}

// 0x802A2C04, size 0x64, line 1749
static inline void ClearMovie_inl1(World::ScaleformOGAsset *t1, Scaleform::Coordinator *t2, Scaleform::ScaleformListener * &t3) {
    unk::NodeHeader *v2 = t2->pMovieViews.tail.next;
    for (; !t3 && v2 != t2->viewTail.node; v2 = v2->next) {
        if (*(int *)((char *)((unk::NodeType *)v2)->value + 0x4) == (unsigned int)t1) {
            t3 = ((unk::NodeType *)v2)->value;
        }
    }
}
void Scaleform::Coordinator::ClearMovie(World::ScaleformOGAsset *a0) {
    Scaleform::ScaleformListener *v1;
    if (this->firstMovie) {
        v1 = 0;
    } else {
        v1 = 0;
        ClearMovie_inl1(a0, this, v1);
    }
    if (v1) {
        *(unsigned char *)((char *)v1 - -165) |= 16;
    }
}

// 0x802A2C68, size 0x64, line 1759
static inline Scaleform::ScaleformListener *UnclearMovie_inl1(World::ScaleformOGAsset *t1, Scaleform::Coordinator *t2, Scaleform::ScaleformListener *t3) {
    unk::NodeHeader *v2 = t2->pMovieViews.tail.next;
    for (; !t3 && v2 != t2->viewTail.node; v2 = v2->next) {
        if (*(int *)((char *)((unk::NodeType *)v2)->value + 0x4) == (unsigned int)t1) {
            t3 = ((unk::NodeType *)v2)->value;
        }
    }
    return t3;
}
void Scaleform::Coordinator::UnclearMovie(World::ScaleformOGAsset *a0) {
    Scaleform::ScaleformListener *v1;
    if (this->firstMovie) {
        v1 = 0;
    } else {
        v1 = 0;
        v1 = UnclearMovie_inl1(a0, this, v1);
    }
    if (v1) {
        *(unsigned char *)((char *)v1 + 0xa5) &= -17;
    }
}

// 0x802A2CCC, size 0x124, line 1774
// TODO: void Scaleform::Coordinator::StopAllMovies()
//   locals: Scaleform::ViewNode *node

#ifdef NON_MATCHING
// 0x802A2DF0, size 0x194, line 1823. Compiles, but does not match the original code.
void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType toEvent) {
    unk::NodeHeader *v1;
    Scaleform::ScaleformListener *v2;
    Scaleform::ScaleformListener *t2;
    void *t3;
    int t1;
    unk::NodeHeader *v3;
    void *t4;
    unsigned int v4;
    int t5;
    int t6;
    int t7;
    int t8;
    v1 = this->pMovieViews.tail.next;
    while (v1 != this->viewTail.node) {
        t1 = *(int *)((char *)((unk::NodeType *)v1)->value + 0x4);
        if (this->firstMovie) {
            v2 = 0;
        } else {
            v2 = 0;
            for (v3 = this->pMovieViews.tail.next; !v2 && v3 != this->viewTail.node; v3 = v3->next) {
                t2 = ((unk::NodeType *)v3)->value;
                if ((unsigned int)*(int *)((char *)t2 + 0x4) == (unsigned int)t1) {
                    v2 = t2;
                }
            }
        }
        if (!v2) {
            v1 = v1->next;
        } else {
            t3 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
            if (t3) {
                *(int *)((char *)t3 + 0x8) = 0;
                if (0) {
                    t4 = Memory::AllocGlobalHeap(0, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 16, (eMemMgrTag)129, false);
                    if (t4) {
                        for (v4 = 0; v4 < 0; v4++) {
                            if (((char *)t4 + v4 * 16)) {
                                *(int *)((char *)t4 + v4 * 16) = 0;
                            }
                        }
                    }
                    *(void **)((char *)t3 + 0x4) = t4;
                } else {
                    *(int *)((char *)t3 + 0x4) = 0;
                }
            }
            *(World::eSFEventType *)t3 = toEvent;
            t5 = *(int *)((char *)v2 + 0x8);
            t6 = *(int *)((char *)*(int *)((char *)t5 + 0xc) + 0x4);
            *(int *)*(int *)((char *)t5 + 0xc) = *(int *)((char *)t5 + 0x4);
            *(int *)((char *)*(int *)((char *)t5 + 0xc) + 0x4) = t5 + 4;
            *(int *)((char *)*(int *)((char *)t5 + 0x4) + 0x4) = *(int *)((char *)t5 + 0xc);
            *(int *)((char *)t5 + 0x4) = *(int *)((char *)t5 + 0xc);
            *(int *)((char *)t5 + 0xc) = t6;
            t7 = *(int *)t5;
            t8 = t7 + 1;
            *(int *)t5 = t8;
            if (*(int *)((char *)t5 + 0x18) < t8) {
                *(int *)((char *)t5 + 0x18) = t8;
            }
            *(void **)((char *)*(int *)((char *)t5 + 0x4) + 0x8) = t3;
            v1 = v1->next;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A2F84, size 0x188, line 1844. Compiles, but does not match the original code.
void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType toEvent, const char *str) {
    unk::NodeHeader *v1 = this->pMovieViews.tail.next;
    while (v1 != this->viewTail.node) {
        Scaleform::ScaleformListener *v2;
        if (this->firstMovie) {
            v2 = 0;
        } else {
            v2 = 0;
            unk::NodeHeader *v3;
            for (v3 = this->pMovieViews.tail.next; !v2 && v3 != this->viewTail.node; v3 = v3->next) {
                if ((unsigned int)*(int *)((char *)((unk::NodeType *)v3)->value + 0x4) == (unsigned int)*(int *)((char *)((unk::NodeType *)v1)->value + 0x4)) {
                    v2 = ((unk::NodeType *)v3)->value;
                }
            }
        }
        if (!v2) {
            v1 = v1->next;
        } else {
            void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
            if (t1) {
                *(int *)((char *)t1 + 0x8) = 1;
                if (1) {
                    void *t2 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)129, 16);
                    if (t2 && t2) {
                        *(int *)t2 = 0;
                    }
                    *(void **)((char *)t1 + 0x4) = t2;
                } else {
                    *(int *)((char *)t1 + 0x4) = 0;
                }
            }
            *(int *)*(int *)((char *)t1 + 0x4) = 4;
            *(const char **)((char *)*(int *)((char *)t1 + 0x4) + 0x8) = str;
            *(World::eSFEventType *)t1 = toEvent;
            ((Util::PoolListBase *)*(int *)((char *)v2 + 0x8))->PushBack();
            *(void **)((char *)*(int *)((char *)*(int *)((char *)v2 + 0x8) + 0x4) + 0x8) = t1;
            v1 = v1->next;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A310C, size 0x190, line 1866. Compiles, but does not match the original code.
void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType toEvent, float num) {
    void *t3;
    unk::NodeHeader *v1;
    Scaleform::ScaleformListener *v2;
    Scaleform::ScaleformListener *t2;
    int t1;
    unk::NodeHeader *v3;
    void *t4;
    int t5;
    int t6;
    int t7;
    int t8;
    v1 = this->pMovieViews.tail.next;
    while (v1 != this->viewTail.node) {
        t1 = *(int *)((char *)((unk::NodeType *)v1)->value + 0x4);
        if (this->firstMovie) {
            v2 = 0;
        } else {
            v2 = 0;
            for (v3 = this->pMovieViews.tail.next; !v2 && v3 != this->viewTail.node; v3 = v3->next) {
                t2 = ((unk::NodeType *)v3)->value;
                if ((unsigned int)*(int *)((char *)t2 + 0x4) == (unsigned int)t1) {
                    v2 = t2;
                }
            }
        }
        if (!v2) {
            v1 = v1->next;
        } else {
            t3 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
            if (t3) {
                *(int *)((char *)t3 + 0x8) = 1;
                if (1) {
                    t4 = Memory::AllocGlobalHeap(16, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 16, (eMemMgrTag)129, false);
                    if (t4 && t4) {
                        *(int *)t4 = 0;
                    }
                    *(void **)((char *)t3 + 0x4) = t4;
                } else {
                    *(int *)((char *)t3 + 0x4) = 0;
                }
            }
            *(int *)*(int *)((char *)t3 + 0x4) = 3;
            *(double *)((char *)*(int *)((char *)t3 + 0x4) + 0x8) = num;
            *(World::eSFEventType *)t3 = toEvent;
            t5 = *(int *)((char *)v2 + 0x8);
            t6 = *(int *)((char *)*(int *)((char *)t5 + 0xc) + 0x4);
            *(int *)*(int *)((char *)t5 + 0xc) = *(int *)((char *)t5 + 0x4);
            *(int *)((char *)*(int *)((char *)t5 + 0xc) + 0x4) = t5 + 4;
            *(int *)((char *)*(int *)((char *)t5 + 0x4) + 0x4) = *(int *)((char *)t5 + 0xc);
            *(int *)((char *)t5 + 0x4) = *(int *)((char *)t5 + 0xc);
            *(int *)((char *)t5 + 0xc) = t6;
            t7 = *(int *)t5;
            t8 = t7 + 1;
            *(int *)t5 = t8;
            if (*(int *)((char *)t5 + 0x18) < t8) {
                *(int *)((char *)t5 + 0x18) = t8;
            }
            *(void **)((char *)*(int *)((char *)t5 + 0x4) + 0x8) = t3;
            v1 = v1->next;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A329C, size 0x2C4, line 1888. Compiles, but does not match the original code.
void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType toEvent, float *args, unsigned int numArgs) {
    unk::NodeHeader *t1 = this->pMovieViews.tail.next;
    unk::NodeHeader *v1 = t1;
    while (v1 != this->viewTail.node) {
        Scaleform::ScaleformListener *v2;
        if (this->firstMovie) {
            v2 = 0;
        } else {
            v2 = 0;
            unk::NodeHeader *v3;
            for (v3 = this->pMovieViews.tail.next; !v2 && v3 != this->viewTail.node; v3 = v3->next) {
                if ((unsigned int)*(int *)((char *)((unk::NodeType *)v3)->value + 0x4) == (unsigned int)*(int *)((char *)((unk::NodeType *)v1)->value + 0x4)) {
                    v2 = ((unk::NodeType *)v3)->value;
                }
            }
        }
        unk::NodeHeader *v6;
        if (!v2) {
            v6 = v1->next;
            unk::NodeHeader *t2 = v1->next;
        } else {
            void *t3 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129, false);
            if (t3) {
                *(int *)((char *)t3 + 0x8) = numArgs;
                if ((int)numArgs) {
                    void *t4 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)129, numArgs << 4);
                    if (t4 && numArgs > 0) {
                        int i;
                        for (i = 0; i < (int)numArgs; i++) {
                            if (((char *)t4 + i * 16)) {
                                *(int *)((char *)t4 + i * 16) = 0;
                            }
                        }
                    }
                    *(void **)((char *)t3 + 0x4) = t4;
                } else {
                    *(int *)((char *)t3 + 0x4) = 0;
                }
            }
            *(World::eSFEventType *)t3 = toEvent;
            if ((int)numArgs) {
                int v4;
                int v5;
                for (v4 = 0, v5 = 0 << 4; v4 < (int)numArgs; v4++, v5 += 16) {
                    float t5 = (&args[0])[v4];
                    int t6 = *(int *)((char *)t3 + 0x4) + v5;
                    *(int *)((char *)v5 + *(int *)((char *)t3 + 0x4)) = 3;
                    *(double *)((char *)t6 + 0x8) = t5;
                }
            }
            int t7 = *(int *)((char *)v2 + 0x8);
            ((Util::PoolListBase *)t7)->PushBack();
            v6 = v1->next;
            *(void **)((char *)*(int *)((char *)t7 + 0x4) + 0x8) = t3;
        }
        v1 = v6;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A3560, size 0xBC, line 1920. Compiles, but does not match the original code.
void Scaleform::Coordinator::GraphicsStopAllMovies() {
    unk::NodeHeader *t1 = this->pMovieViews.tail.next;
    unk::NodeHeader *v1 = t1;
    while (v1 != ((const Scaleform::Coordinator *)this)->viewTail.node) {
        Scaleform::ViewNode *node_ = (Scaleform::ViewNode *)((unk::NodeType *)v1)->value;
        if (!node_->persist) {
            if (node_->pMovieUpd.pObject) {
                node_->pMovieUpd.pObject->Release(0);
                if (node_->pMovieUpd.pObject) {
                    node_->pMovieUpd.pObject->Release(0);
                }
                node_->pMovieUpd.pObject = 0;
            }
            node_->curOGAsset = 0;
        }
        v1 = v1->next;
    }
    this->viewIterRend.node = this->viewTail.node;
}
#endif

#ifdef NON_MATCHING
// 0x802A361C, size 0x474, line 1964. Compiles, but does not match the original code.
void Scaleform::Coordinator::UnloadMovie(const char *filename) {
    if (!this->rendULMovies) {
        this->rendArraySize = this->pMovieDefs.size;
        this->rendULMovies = NewArray<void *>((Memory::GlobalHeapEnum)0, (eMemMgrTag)129, this->pMovieDefs.size);
    }
    unk::NodeHeader *t1 = this->pMovieDefs.tail.next;
    Scaleform::MovieNode *curNode = 0;
    unk::NodeHeader *v1 = t1;
    while (!curNode && v1 != &this->pMovieDefs.tail) {
        if (!strcmp((const char *)*(int *)((char *)((unk::NodeType *)v1)->value + 0xc), filename)) {
            curNode = (Scaleform::MovieNode *)((unk::NodeType *)v1)->value;
            this->rendULMovies[this->numRendULMovies] = curNode->filename;
            if (curNode && curNode->data) {
                Scaleform::movieReleaseTest = curNode->data;
                curNode->data->Release();
                if (Scaleform::movieReleaseTest == curNode->data) {
                    Scaleform::nearestMovieReleased = 0;
                    Scaleform::movieReleaseTest = 0;
                }
            }
            Memory::FreeGlobalHeap(curNode, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
            ((Util::PoolListBase *)this)->Erase((Util::PoolListBase::NodeHeader *)v1, (Util::PoolListBase::NodeHeader *)v1->next);
        } else {
            v1 = v1->next;
        }
    }
    this->numRendULMovies++;
    this->pFileOpener.pObject->RemoveFile(filename);
}
#endif

// 0x802A3A90, size 0x4F0, line 2003
// TODO: void Scaleform::Coordinator::UnloadTextures(const void *)
//   locals: unsigned int memIndex; unsigned int texArraySize; unsigned int i; Scaleform::TextureNode *curTexNode; char *te
//           xFilename

// 0x802A3F80, size 0x43C, line 2155
// TODO: void Scaleform::Coordinator::SwitchMovies()
//   locals: Iterator__v3 iter; Iterator__v3 lastIter; int poolSize; unk::NodeType *pool; Iterator__v4 pendTail; Iterator__
//           v4 pendIter; int oldCBSize; unk::NodeType *oldCBPool; Iterator__v5 cbTail; Iterator__v5 cbIter

// 0x802A53A0, size 0x2A8, line 2396
void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *asset, const char *funcName, unsigned int n, float *args) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        Scaleform::SFEventNode *node = new ((Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129) Scaleform::SFEventNode(n);
        node->str = (char *)funcName;
        for (unsigned int i = 0; i < n; i++) node->arg[i].SetNumber(args[i]);
        node->e = (World::eSFEventType)0x34;
        view->pendingEvents->PushBack(node);
    }
}

// 0x802A5648, size 0x298, line 2414
void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *asset, const char *funcName, unsigned int n, bool *args) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        Scaleform::SFEventNode *node = new ((Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129) Scaleform::SFEventNode(n);
        node->str = (char *)funcName;
        for (unsigned int i = 0; i < n; i++) node->arg[i].SetBoolean(args[i]);
        node->e = (World::eSFEventType)0x34;
        view->pendingEvents->PushBack(node);
    }
}

// 0x802A58E0, size 0x2A0, line 2432
void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *asset, World::eSFEventType e, unsigned int n, float *args) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        Scaleform::SFEventNode *node = new ((Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129) Scaleform::SFEventNode(n);
        for (unsigned int i = 0; i < n; i++) node->arg[i].SetNumber(args[i]);
        node->e = e;
        view->pendingEvents->PushBack(node);
    }
}

// 0x802A5B80, size 0x178, line 2448
void Scaleform::Coordinator::SetASVariable(World::ScaleformOGAsset *asset, const char *varName, float varValue) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        Scaleform::SFEventNode *node = new ((Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129) Scaleform::SFEventNode(1);
        node->str = (char *)varName;
        node->arg->SetNumber(varValue);
        node->e = (World::eSFEventType)0x35;
        view->pendingEvents->PushBack(node);
    }
}

// 0x802A5CF8, size 0x2A8, line 2476
void Scaleform::Coordinator::SetASArray(World::ScaleformOGAsset *asset, const char *funcName, unsigned int n, float *args) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        Scaleform::SFEventNode *node = new ((Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129) Scaleform::SFEventNode(n);
        node->str = (char *)funcName;
        node->e = (World::eSFEventType)0x36;
        for (unsigned int i = 0; i < n; i++) node->arg[i].SetNumber(args[i]);
        view->pendingEvents->PushBack(node);
    }
}

// 0x802A5FA0, size 0x298, line 2495
void Scaleform::Coordinator::SetASArray(World::ScaleformOGAsset *asset, const char *funcName, unsigned int n, bool *args) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        Scaleform::SFEventNode *node = new ((Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)129) Scaleform::SFEventNode(n);
        node->str = (char *)funcName;
        node->e = (World::eSFEventType)0x36;
        for (unsigned int i = 0; i < n; i++) node->arg[i].SetBoolean(args[i]);
        view->pendingEvents->PushBack(node);
    }
}

// 0x802A6238, size 0xB0, line 2514
void Scaleform::Coordinator::SetHealth(World::ScaleformOGAsset *asset, unsigned int health) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        float newHealth;
        if (health == 0) newHealth = 1.0f;
        else newHealth = (float)(health * 4);
        if (view->health != newHealth) {
            view->healthChanged = true;
            view->health = newHealth;
        }
    }
}

// 0x802A62E8, size 0x78, line 2540
void Scaleform::Coordinator::SetStickPos(World::ScaleformOGAsset *asset, unsigned int port, float x, float y) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        view->stickPos[port * 2] = x;
        view->stickPos[port * 2 + 1] = y;
    }
}

// 0x802A6360, size 0x168, line 2552
void Scaleform::Coordinator::SetIRMousePos(World::ScaleformOGAsset *a0, float x, float y) {
    Scaleform::ScaleformListener *v1;
    if (this->firstMovie) {
        v1 = 0;
    } else {
        v1 = 0;
        unk::NodeHeader *v2;
        for (v2 = this->pMovieViews.tail.next; !v1 && v2 != this->viewTail.node; v2 = v2->next) {
            Scaleform::ScaleformListener *t1 = ((unk::NodeType *)v2)->value;
            if ((unsigned int)*(int *)((char *)t1 + 0x4) == (unsigned int)a0) {
                v1 = t1;
            }
        }
    }
    GFxMouseEvent mouseEvent;
    if (v1) {
        x *= (float)(Graphics::Display::GetScreenWidth() / 2);
        y = -y * (float)(Graphics::Display::GetScreenHeight() / 2);
        mouseEvent.Type = (unk::EventType)1;
        mouseEvent.Button = 0;
        mouseEvent.x = (int)x;
        mouseEvent.y = (int)y;
        mouseEvent.ScrollDelta = 0.0f;
        ((VObj_C_40_DCF2 *)*(int *)v1)->f40(&mouseEvent);
    }
}

// 0x802A64C8, size 0x14C, line 2565
void Scaleform::Coordinator::SetMultiplayerIRMousePos(World::ScaleformOGAsset *asset, unsigned int port, float x, float y) {
    Scaleform::ViewNode *view = GetMovieByAsset(asset);
    if (view) {
        x = x * (float)(Graphics::Display::GetScreenWidth() / 2);
        y = -y * (float)(Graphics::Display::GetScreenHeight() / 2);
        view->mouseArray[port * 2] = x;
        view->mouseArray[port * 2 + 1] = y;
        view->checkMultiplayerIRMouse = true;
    }
}

#ifdef NON_MATCHING
// 0x802A6614, size 0x120, line 2581. Compiles, but does not match the original code.
void Scaleform::Coordinator::IRMouseButtonPress(World::ScaleformOGAsset *a0, unsigned int a1, float x, float y) {
    Scaleform::ViewNode *v1 = this->GetMovieByAsset(a0);
    GFxMouseEvent mouseEvent;
    if (v1) {
        float t1 = x * (float)(*(int *)((char *)v1 + 0x5c) / 2);
        int t2 = *(int *)((char *)v1 + 0x60) / 2;
        mouseEvent.Type = (unk::EventType)2;
        mouseEvent.Button = a1;
        mouseEvent.x = (int)t1;
        mouseEvent.y = (int)(-y * (float)t2);
        mouseEvent.ScrollDelta = 0.0f;
        ((VObj_C_40_DCF2 *)*(int *)v1)->f40(&mouseEvent);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802A6734, size 0x120, line 2593. Compiles, but does not match the original code.
void Scaleform::Coordinator::IRMouseButtonRelease(World::ScaleformOGAsset *a0, unsigned int a1, float x, float y) {
    Scaleform::ViewNode *v1 = this->GetMovieByAsset(a0);
    GFxMouseEvent mouseEvent;
    if (v1) {
        float t1 = x * (float)(*(int *)((char *)v1 + 0x5c) / 2);
        int t2 = *(int *)((char *)v1 + 0x60) / 2;
        mouseEvent.Type = (unk::EventType)3;
        mouseEvent.Button = a1;
        mouseEvent.x = (int)t1;
        mouseEvent.y = (int)(-y * (float)t2);
        mouseEvent.ScrollDelta = 0.0f;
        ((VObj_C_40_DCF2 *)*(int *)v1)->f40(&mouseEvent);
    }
}
#endif

// 0x802A6854, size 0x2C, line 2606
void Scaleform::Coordinator::RefreshViewports() {
    unk::NodeType *t1;
    unk::NodeHeader *t2 = (&this->pMovieViews)->tail.next;
    unk::NodeType * &t3 = t1;
    unk::NodeHeader * &t4 = t2;
    for (t4 = t2; t4 != this->viewTail.node; t4 = t4->next) {
        t3 = (unk::NodeType *)t4;
        *(unsigned char *)((char *)t3->value + 0xa4) |= 32;
    }
}

// 0x802A6880, size 0x60, line 2617
void Scaleform::Coordinator::SwitchFPCam(unsigned int a0, bool a1) {
    float args[2];
    args[0] = (float)a0;
    args[1] = (float)a1;
    this->BroadcastEvent((World::eSFEventType)27, args, 2);
}

// 0x802A68E0, size 0x60, line 2625
void Scaleform::Coordinator::SwitchAimingCam(unsigned int a0, bool a1) {
    float args[2];
    args[0] = (float)a0;
    args[1] = (float)a1;
    this->BroadcastEvent((World::eSFEventType)28, args, 2);
}

#ifdef NON_MATCHING
// 0x802A6940, size 0x15C, line 2809. Compiles, but does not match the original code.
Scaleform::ViewNode::ViewNode() {
    this->pMovieUpd.pObject = 0;
    this->pMovieUpd.pObject = 0;
    void *t1 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)129, 3072);
    this->memAllocator.bufferEnd = (unsigned char *)((char *)t1 + 0xc00);
    this->memAllocator.buffer = (unsigned char *)t1;
    this->memAllocator.mark = (unsigned char *)((char *)t1 + 0x600);
    this->pendingEvents = &this->pendingEventsList;
    this->pendingEventsList.size = 0;
    this->pendingEventsList.tail.next = &this->pendingEventsList.tail;
    this->pendingEventsList.tail.prev = &this->pendingEventsList.tail;
    this->pendingEventsList.freeList = (unk::NodeHeader *)t1;
    this->pendingEventsList.poolHead = (unk::NodeHeader *)t1;
    this->pendingEventsList.poolSize = 128;
    void *v1;
    for (v1 = t1; v1 != (void *)((char *)t1 + 0x5f4); v1 = (void *)((char *)v1 + 0xc)) {
        *(void **)((char *)v1 + 0x4) = (void *)((char *)v1 + 0xc);
    }
    *(int *)((char *)t1 + 0x5f8) = 0;
    unsigned char *t2 = this->memAllocator.mark;
    this->memAllocator.mark += 1536;
    this->sfCallbacks.size = 0;
    this->sfCallbacks.tail.next = &this->sfCallbacks.tail;
    this->sfCallbacks.tail.prev = &this->sfCallbacks.tail;
    this->sfCallbacks.freeList = (unk::NodeHeader *)t2;
    this->sfCallbacks.poolHead = (unk::NodeHeader *)t2;
    this->sfCallbacks.poolSize = 128;
    unsigned char *v2;
    for (v2 = t2; v2 != t2 + 1524; v2 += 12) {
        *(unsigned char **)((char *)v2 + 0x4) = v2 + 12;
    }
    *(int *)((char *)t2 + 0x5f8) = 0;
    this->destroyed = false;
    this->renderMovie = true;
    this->paused = false;
    this->pauseCaughtUp = false;
    this->loaded = false;
    this->cleared = false;
    this->persist = false;
    this->loadPage = false;
    ((xVec3 *)this->stickPos)->assign(0.0f);
    ((xVec3 *)&this->stickPos[3])->assign(0.0f);
    this->stickPos[6] = 0.0f;
    this->stickPos[7] = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x802A6DD0, size 0x184, line 2865. Compiles, but does not match the original code.
Scaleform::ViewNode::~ViewNode() {
}
#endif

#ifdef NON_MATCHING
// 0x802A6F84, size 0x240, line 2995. Compiles, but does not match the original code.
bool Scaleform::CustomTranslator::Translate(GFxWStringBuffer *dest, const wchar_t *a1) {
    static char parsed[256];
    bool bTranslated = false;
    int v1 = 0;
    if (a1 && *a1 == '=') {
        v1 = 1;
    }
    if (v1) {
        wchar_t *it = (wchar_t *)(a1 + 1);
        for (; *it; it++) {
            if (*it == 13) {
                *it = 0;
                break;
            }
        }
        unsigned int len = 0;
        int v2;
        const wchar_t *v3;
        for (v2 = 0, v3 = a1 + 1; *v3; v3++, v2 = *v3 + v2 * 131) {
        }
        int t1 = *(int *)World::StringsAssetBlobEntity::strings->asset;
        int t2 = (t1 << 2) + (int)((char *)((char *)World::StringsAssetBlobEntity::strings->asset + 0x8) + t1 * 4);
        int t3 = xTextAssetBinaryLookup((unsigned int *)((char *)World::StringsAssetBlobEntity::strings->asset + 0x8), v2, xTextAssetCompFn, t1);
        int v4;
        if (t3 >= 0) {
            v4 = t2 + *(int *)((char *)((char *)World::StringsAssetBlobEntity::strings->asset + 0x8) + t1 * 4 + t3 * 4);
            len = strlen((const char *)v4);
        } else {
            v4 = 0;
        }
        if (len) {
            if (xTagParserKludgeHasTags((const char *)v4)) {
                xTagParserKludgeParse((const char *)v4, parsed, 256);
                v4 = (int)parsed;
                len = strlen((const char *)v4);
            }
            dest->Resize(len + 1);
            int wIndex = 0;
            int v5 = 0;
            wchar_t *t4 = dest->pText;
            *t4 = wIndex;
            unsigned int i = 0;
            unsigned int v6;
            unsigned int v7;
            for (; i < len; i++) {
                unsigned int t5 = v4 + i;
                *(unsigned short *)((char *)t4 + v5) = *(unsigned char *)((char *)v4 + i);
                switch (*(unsigned char *)((char *)v4 + i) & 240) {
                case 240: {
                    unsigned short t6 = *(unsigned short *)((char *)t4 + v5);
                    *(unsigned short *)((char *)t4 + v5) = (t6 & 255) << 8;
                    wIndex++;
                    v6 = t5;
                    *(unsigned short *)((char *)t4 + v5) = (*(unsigned char *)((char *)v6 + 0x1) & 0xffff00ff) | ((t6 & 0xff) << 8);
                    v5 += 2;
                    unsigned char t7 = *(unsigned char *)((char *)v6 + 0x2);
                    *(unsigned short *)((char *)t4 + v5) = (t7 & 255) << 8;
                    *(unsigned short *)((char *)t4 + v5) = (*(unsigned char *)((char *)v6 + 0x3) & 0xffff00ff) | ((t7 & 0xff) << 8);
                    i += 3;
                    break;
                }
                case 224: {
                    unsigned short t8 = *(unsigned short *)((char *)t4 + v5);
                    *(unsigned short *)((char *)t4 + v5) = (t8 & 15) << 12;
                    v7 = t5;
                    *(unsigned short *)((char *)t4 + v5) = (((t8 & 15) << 12) & 0xfffff03f) | ((*(unsigned char *)((char *)v7 + 0x1) & 0x3f) << 6);
                    *(unsigned short *)((char *)t4 + v5) = (((((t8 & 15) << 12) & 0xfffff03f) | ((*(unsigned char *)((char *)v7 + 0x1) & 0x3f) << 6)) & 0xffffffc0) | ((*(unsigned char *)((char *)v7 + 0x2) & 0x3f));
                    i += 2;
                    break;
                }
                case 192:
                case 208: {
                    i++;
                    unsigned short t9 = *(unsigned short *)((char *)t4 + v5);
                    *(unsigned short *)((char *)t4 + v5) = (t9 & 31) << 6;
                    *(unsigned short *)((char *)t4 + v5) = (((t9 & 31) << 6) & 0xffffffc0) | ((*(unsigned char *)((char *)v4 + i) & 0x3f));
                    break;
                }
                }
                wIndex++;
                v5 += 2;
            }
            t4[wIndex] = 0;
            bTranslated = true;
        }
    }
    return bTranslated;
}
#endif
