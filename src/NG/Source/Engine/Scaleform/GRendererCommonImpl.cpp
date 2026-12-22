#ifdef NON_MATCHING
// 0x802AA26C, size 0x130, line 39. Compiles, but does not match the original code.
GTextureImplNode::~GTextureImplNode() {
}
#endif

#ifdef NON_MATCHING
// 0x802AA39C, size 0x2E0, line 48. Compiles, but does not match the original code.
void GTextureImplNode::AddChangeHandler(GTexture::ChangeHandler *phandler) {
    void *t1;
    int t2;
    int t23;
    int t44;
    GTexture::ChangeHandler *t22;
    GTexture::ChangeHandler *t43;
    unsigned int t15;
    unsigned int t20;
    unsigned int t36;
    unsigned int t41;
    unsigned int t57;
    unsigned int t62;
    int t3;
    int t4;
    unsigned int t5;
    int t6;
    int t7;
    int t8;
    unsigned int t9;
    int t10;
    unsigned int t11;
    int t12;
    int t13;
    unsigned int t14;
    void *t16;
    int t17;
    int t18;
    unsigned int t19;
    void *t21;
    int t24;
    int t25;
    unsigned int t26;
    int t27;
    int t28;
    int t29;
    unsigned int t30;
    int t31;
    unsigned int t32;
    int t33;
    int t34;
    unsigned int t35;
    void *t37;
    int t38;
    int t39;
    unsigned int t40;
    void *t42;
    int t45;
    int t46;
    unsigned int t47;
    int t48;
    int t49;
    int t50;
    unsigned int t51;
    int t52;
    unsigned int t53;
    int t54;
    int t55;
    unsigned int t56;
    void *t58;
    int t59;
    int t60;
    unsigned int t61;
    void *t63;
    if (this->pHandler) {
        if (!this->HandlerArrayFlag) {
            t1 = GMemory::Alloc(12);
            if (t1) {
                *(int *)t1 = 0;
                *(int *)((char *)t1 + 0x4) = 0;
                *(int *)((char *)t1 + 0x8) = 0;
            }
            this->pHandler = (GTexture::ChangeHandler *)t1;
            if (t1) {
                t2 = *(int *)((char *)t1 + 0x4) + 1;
                *(int *)((char *)t1 + 0x4) = t2;
                t3 = *(int *)((char *)t1 + 0x8);
                t4 = t3 & 0x3fffffff;
                if (!t2) {
                    t5 = (unsigned int)t3 >> 30;
                    if (t5) {
                        if (!(t5 & 2) || !t4) {
                            if (!(t5 & 1)) {
                                *(int *)((char *)t1 + 0x8) = *(int *)((char *)t1 + 0x8) & 0xc0000000;
                                t6 = *(int *)t1;
                                if (t6) {
                                    GMemory::Free((void *)t6);
                                }
                                *(int *)t1 = 0;
                            }
                        }
                    } else {
                        *(int *)((char *)t1 + 0x8) = *(int *)((char *)t1 + 0x8) & 0xc0000000;
                        t7 = *(int *)t1;
                        if (t7) {
                            GMemory::Free((void *)t7);
                        }
                        *(int *)t1 = 0;
                    }
                } else {
                    t8 = *(int *)((char *)t1 + 0x4);
                    if ((unsigned int)t8 > t4 || (unsigned int)t8 <= (unsigned int)t4 >> 1) {
                        t9 = (unsigned int)t3 >> 30;
                        t10 = *(int *)((char *)t1 + 0x4);
                        t11 = t10 + ((unsigned int)t10 >> 2);
                        if (t9) {
                            if (!(t9 & 2) || t11 >= t4) {
                                if (!(t9 & 1) || t11) {
                                    *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t11;
                                    if (!t11) {
                                        t12 = *(int *)t1;
                                        if (t12) {
                                            GMemory::Free((void *)t12);
                                        }
                                        *(int *)t1 = 0;
                                    } else {
                                        t13 = *(int *)t1;
                                        if (t13) {
                                            t14 = t11 << 2;
                                            *(void **)t1 = GMemory::Realloc((void *)t13, t14);
                                        } else {
                                            t15 = t11 << 2;
                                            t16 = GMemory::Alloc(t15);
                                            *(void **)t1 = t16;
                                            memset(t16, 0, t15);
                                        }
                                    }
                                }
                            }
                        } else {
                            *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t11;
                            if (!t11) {
                                t17 = *(int *)t1;
                                if (t17) {
                                    GMemory::Free((void *)t17);
                                }
                                *(int *)t1 = 0;
                            } else {
                                t18 = *(int *)t1;
                                if (t18) {
                                    t19 = t11 << 2;
                                    *(void **)t1 = GMemory::Realloc((void *)t18, t19);
                                } else {
                                    t20 = t11 << 2;
                                    t21 = GMemory::Alloc(t20);
                                    *(void **)t1 = t21;
                                    memset(t21, 0, t20);
                                }
                            }
                        }
                    }
                }
                *(int *)((char *)*(int *)t1 + (t2 - 1) * 4) = (int)phandler;
                this->HandlerArrayFlag = true;
                t22 = this->pHandler;
                t23 = *(int *)((char *)t22 + 0x4) + 1;
                *(int *)((char *)t22 + 0x4) = t23;
                t24 = *(int *)((char *)t22 + 0x8);
                t25 = t24 & 0x3fffffff;
                if (!t23) {
                    t26 = (unsigned int)t24 >> 30;
                    if (t26) {
                        if (!(t26 & 2) || !t25) {
                            if (!(t26 & 1)) {
                                *(int *)((char *)t22 + 0x8) = *(int *)((char *)t22 + 0x8) & 0xc0000000;
                                t27 = *(int *)t22;
                                if (t27) {
                                    GMemory::Free((void *)t27);
                                }
                                *(int *)t22 = 0;
                            }
                        }
                    } else {
                        *(int *)((char *)t22 + 0x8) = *(int *)((char *)t22 + 0x8) & 0xc0000000;
                        t28 = *(int *)t22;
                        if (t28) {
                            GMemory::Free((void *)t28);
                        }
                        *(int *)t22 = 0;
                    }
                } else {
                    t29 = *(int *)((char *)t22 + 0x4);
                    if ((unsigned int)t29 > t25 || (unsigned int)t29 <= (unsigned int)t25 >> 1) {
                        t30 = (unsigned int)t24 >> 30;
                        t31 = *(int *)((char *)t22 + 0x4);
                        t32 = t31 + ((unsigned int)t31 >> 2);
                        if (t30) {
                            if (!(t30 & 2) || t32 >= t25) {
                                if (!(t30 & 1) || t32) {
                                    *(int *)((char *)t22 + 0x8) = (*(int *)((char *)t22 + 0x8) & 0xc0000000) | t32;
                                    if (!t32) {
                                        t33 = *(int *)t22;
                                        if (t33) {
                                            GMemory::Free((void *)t33);
                                        }
                                        *(int *)t22 = 0;
                                    } else {
                                        t34 = *(int *)t22;
                                        if (t34) {
                                            t35 = t32 << 2;
                                            *(void **)t22 = GMemory::Realloc((void *)t34, t35);
                                        } else {
                                            t36 = t32 << 2;
                                            t37 = GMemory::Alloc(t36);
                                            *(void **)t22 = t37;
                                            memset(t37, 0, t36);
                                        }
                                    }
                                }
                            }
                        } else {
                            *(int *)((char *)t22 + 0x8) = (*(int *)((char *)t22 + 0x8) & 0xc0000000) | t32;
                            if (!t32) {
                                t38 = *(int *)t22;
                                if (t38) {
                                    GMemory::Free((void *)t38);
                                }
                                *(int *)t22 = 0;
                            } else {
                                t39 = *(int *)t22;
                                if (t39) {
                                    t40 = t32 << 2;
                                    *(void **)t22 = GMemory::Realloc((void *)t39, t40);
                                } else {
                                    t41 = t32 << 2;
                                    t42 = GMemory::Alloc(t41);
                                    *(void **)t22 = t42;
                                    memset(t42, 0, t41);
                                }
                            }
                        }
                    }
                }
                *(int *)((char *)*(int *)t22 + (t23 - 1) * 4) = (int)phandler;
            }
        } else {
            t43 = this->pHandler;
            t44 = *(int *)((char *)t43 + 0x4) + 1;
            *(int *)((char *)t43 + 0x4) = t44;
            t45 = *(int *)((char *)t43 + 0x8);
            t46 = t45 & 0x3fffffff;
            if (!t44) {
                t47 = (unsigned int)t45 >> 30;
                if (t47) {
                    if (!(t47 & 2) || !t46) {
                        if (!(t47 & 1)) {
                            *(int *)((char *)t43 + 0x8) = *(int *)((char *)t43 + 0x8) & 0xc0000000;
                            t48 = *(int *)t43;
                            if (t48) {
                                GMemory::Free((void *)t48);
                            }
                            *(int *)t43 = 0;
                        }
                    }
                } else {
                    *(int *)((char *)t43 + 0x8) = *(int *)((char *)t43 + 0x8) & 0xc0000000;
                    t49 = *(int *)t43;
                    if (t49) {
                        GMemory::Free((void *)t49);
                    }
                    *(int *)t43 = 0;
                }
            } else {
                t50 = *(int *)((char *)t43 + 0x4);
                if ((unsigned int)t50 > t46 || (unsigned int)t50 <= (unsigned int)t46 >> 1) {
                    t51 = (unsigned int)t45 >> 30;
                    t52 = *(int *)((char *)t43 + 0x4);
                    t53 = t52 + ((unsigned int)t52 >> 2);
                    if (t51) {
                        if (!(t51 & 2) || t53 >= t46) {
                            if (!(t51 & 1) || t53) {
                                *(int *)((char *)t43 + 0x8) = (*(int *)((char *)t43 + 0x8) & 0xc0000000) | t53;
                                if (!t53) {
                                    t54 = *(int *)t43;
                                    if (t54) {
                                        GMemory::Free((void *)t54);
                                    }
                                    *(int *)t43 = 0;
                                } else {
                                    t55 = *(int *)t43;
                                    if (t55) {
                                        t56 = t53 << 2;
                                        *(void **)t43 = GMemory::Realloc((void *)t55, t56);
                                    } else {
                                        t57 = t53 << 2;
                                        t58 = GMemory::Alloc(t57);
                                        *(void **)t43 = t58;
                                        memset(t58, 0, t57);
                                    }
                                }
                            }
                        }
                    } else {
                        *(int *)((char *)t43 + 0x8) = (*(int *)((char *)t43 + 0x8) & 0xc0000000) | t53;
                        if (!t53) {
                            t59 = *(int *)t43;
                            if (t59) {
                                GMemory::Free((void *)t59);
                            }
                            *(int *)t43 = 0;
                        } else {
                            t60 = *(int *)t43;
                            if (t60) {
                                t61 = t53 << 2;
                                *(void **)t43 = GMemory::Realloc((void *)t60, t61);
                            } else {
                                t62 = t53 << 2;
                                t63 = GMemory::Alloc(t62);
                                *(void **)t43 = t63;
                                memset(t63, 0, t62);
                            }
                        }
                    }
                }
            }
            *(int *)((char *)*(int *)t43 + (t44 - 1) * 4) = (int)phandler;
        }
    } else {
        this->pHandler = phandler;
    }
}
#endif

// 0x802AA67C, size 0x1A4, line 70
// TODO: void GTextureImplNode::RemoveChangeHandler(GTexture::ChangeHandler *)
//   locals: unsigned int i; GTexture::ChangeHandler *poldHandler
