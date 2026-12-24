#ifdef NON_MATCHING
// 0x802AA26C, size 0x130, line 39. Compiles, but does not match the original code.
GTextureImplNode::~GTextureImplNode() {
    GTexture::ChangeHandler *t1 = this->pHandler;
    if (t1 && this->HandlerArrayFlag && t1) {
        *(int *)((char *)t1 + 0x4) = 0;
        unsigned int t2 = (unsigned int)*(int *)((char *)t1 + 0x8) >> 30;
        if (t2) {
            if (!(t2 & 2) || !(*(int *)((char *)t1 + 0x8) & 0x3fffffff)) {
                if (!(t2 & 1)) {
                    *(int *)((char *)t1 + 0x8) &= 0xc0000000;
                    if (*(int *)t1) {
                        GMemory::Free((void *)*(int *)t1);
                    }
                    *(int *)t1 = 0;
                }
            }
        } else {
            int t3 = *(int *)((char *)t1 + 0x8);
            *(int *)((char *)t1 + 0x8) &= 0xc0000000;
            int t4 = *(int *)t1;
            if (t4) {
                GMemory::Free((void *)t4);
            }
            *(int *)t1 = 0;
        }
        if (*(int *)t1) {
            GMemory::Free((void *)*(int *)t1);
        }
        GMemory::Free(t1);
    }
    if (this->pNext) {
        this->pPrev->pNext = this->pNext;
        this->pNext->pPrev = this->pPrev;
        this->pPrev = 0;
        this->pNext = 0;
    }
    if (this) {
    }
}
#endif

#ifdef NON_MATCHING
// 0x802AA39C, size 0x2E0, line 48. Compiles, but does not match the original code.
void GTextureImplNode::AddChangeHandler(GTexture::ChangeHandler *phandler) {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1;
    int t2;
    int t17;
    int t32;
    GTexture::ChangeHandler *t16;
    GTexture::ChangeHandler *t31;
    unsigned int t10;
    unsigned int t14;
    unsigned int t25;
    unsigned int t29;
    unsigned int t40;
    unsigned int t44;
    int t8;
    int t12;
    int t18;
    unsigned int t20;
    int t23;
    int t27;
    int t33;
    unsigned int t35;
    int t38;
    int t42;
    int t3;
    unsigned int t5;
    unsigned int t7;
    unsigned int t9;
    unsigned int t13;
    unsigned int t22;
    unsigned int t24;
    unsigned int t28;
    unsigned int t37;
    unsigned int t39;
    unsigned int t43;
    int t4;
    int t19;
    int t34;
    unsigned int t6;
    unsigned int t21;
    unsigned int t36;
    void *t11;
    void *t15;
    void *t26;
    void *t30;
    void *t41;
    void *t45;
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
                                if (*(int *)t1) {
                                    GMemory::Free((void *)*(int *)t1);
                                }
                                *(int *)t1 = 0;
                            }
                        }
                    } else {
                        *(int *)((char *)t1 + 0x8) = *(int *)((char *)t1 + 0x8) & 0xc0000000;
                        if (*(int *)t1) {
                            GMemory::Free((void *)*(int *)t1);
                        }
                        *(int *)t1 = 0;
                    }
                } else {
                    if ((unsigned int)*(int *)((char *)t1 + 0x4) > t4 || (unsigned int)*(int *)((char *)t1 + 0x4) <= (unsigned int)t4 >> 1) {
                        t6 = (unsigned int)t3 >> 30;
                        t7 = *(int *)((char *)t1 + 0x4) + ((unsigned int)*(int *)((char *)t1 + 0x4) >> 2);
                        if (t6) {
                            if (!(t6 & 2) || t7 >= t4) {
                                if (!(t6 & 1) || t7) {
                                    *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t7;
                                    if (!t7) {
                                        if (*(int *)t1) {
                                            GMemory::Free((void *)*(int *)t1);
                                        }
                                        *(int *)t1 = 0;
                                    } else {
                                        t8 = *(int *)t1;
                                        if (t8) {
                                            t9 = t7 << 2;
                                            *(void **)t1 = GMemory::Realloc((void *)t8, t9);
                                        } else {
                                            t10 = t7 << 2;
                                            t11 = GMemory::Alloc(t10);
                                            *(void **)t1 = t11;
                                            memset(t11, 0, t10);
                                        }
                                    }
                                }
                            }
                        } else {
                            *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t7;
                            if (!t7) {
                                if (*(int *)t1) {
                                    GMemory::Free((void *)*(int *)t1);
                                }
                                *(int *)t1 = 0;
                            } else {
                                t12 = *(int *)t1;
                                if (t12) {
                                    t13 = t7 << 2;
                                    *(void **)t1 = GMemory::Realloc((void *)t12, t13);
                                } else {
                                    t14 = t7 << 2;
                                    t15 = GMemory::Alloc(t14);
                                    *(void **)t1 = t15;
                                    memset(t15, 0, t14);
                                }
                            }
                        }
                    }
                }
                *(int *)((char *)*(int *)t1 + (t2 - 1) * 4) = (int)phandler;
                this->HandlerArrayFlag = true;
                t16 = this->pHandler;
                t17 = *(int *)((char *)t16 + 0x4) + 1;
                *(int *)((char *)t16 + 0x4) = t17;
                t18 = *(int *)((char *)t16 + 0x8);
                t19 = t18 & 0x3fffffff;
                if (!t17) {
                    t20 = (unsigned int)t18 >> 30;
                    if (t20) {
                        if (!(t20 & 2) || !t19) {
                            if (!(t20 & 1)) {
                                *(int *)((char *)t16 + 0x8) = *(int *)((char *)t16 + 0x8) & 0xc0000000;
                                if (*(int *)t16) {
                                    GMemory::Free((void *)*(int *)t16);
                                }
                                *(int *)t16 = 0;
                            }
                        }
                    } else {
                        *(int *)((char *)t16 + 0x8) = *(int *)((char *)t16 + 0x8) & 0xc0000000;
                        if (*(int *)t16) {
                            GMemory::Free((void *)*(int *)t16);
                        }
                        *(int *)t16 = 0;
                    }
                } else {
                    if ((unsigned int)*(int *)((char *)t16 + 0x4) > t19 || (unsigned int)*(int *)((char *)t16 + 0x4) <= (unsigned int)t19 >> 1) {
                        t21 = (unsigned int)t18 >> 30;
                        t22 = *(int *)((char *)t16 + 0x4) + ((unsigned int)*(int *)((char *)t16 + 0x4) >> 2);
                        if (t21) {
                            if (!(t21 & 2) || t22 >= t19) {
                                if (!(t21 & 1) || t22) {
                                    *(int *)((char *)t16 + 0x8) = (*(int *)((char *)t16 + 0x8) & 0xc0000000) | t22;
                                    if (!t22) {
                                        if (*(int *)t16) {
                                            GMemory::Free((void *)*(int *)t16);
                                        }
                                        *(int *)t16 = 0;
                                    } else {
                                        t23 = *(int *)t16;
                                        if (t23) {
                                            t24 = t22 << 2;
                                            *(void **)t16 = GMemory::Realloc((void *)t23, t24);
                                        } else {
                                            t25 = t22 << 2;
                                            t26 = GMemory::Alloc(t25);
                                            *(void **)t16 = t26;
                                            memset(t26, 0, t25);
                                        }
                                    }
                                }
                            }
                        } else {
                            *(int *)((char *)t16 + 0x8) = (*(int *)((char *)t16 + 0x8) & 0xc0000000) | t22;
                            if (!t22) {
                                if (*(int *)t16) {
                                    GMemory::Free((void *)*(int *)t16);
                                }
                                *(int *)t16 = 0;
                            } else {
                                t27 = *(int *)t16;
                                if (t27) {
                                    t28 = t22 << 2;
                                    *(void **)t16 = GMemory::Realloc((void *)t27, t28);
                                } else {
                                    t29 = t22 << 2;
                                    t30 = GMemory::Alloc(t29);
                                    *(void **)t16 = t30;
                                    memset(t30, 0, t29);
                                }
                            }
                        }
                    }
                }
                *(int *)((char *)*(int *)t16 + (t17 - 1) * 4) = (int)phandler;
            }
        } else {
            t31 = this->pHandler;
            t32 = *(int *)((char *)t31 + 0x4) + 1;
            *(int *)((char *)t31 + 0x4) = t32;
            t33 = *(int *)((char *)t31 + 0x8);
            t34 = t33 & 0x3fffffff;
            if (!t32) {
                t35 = (unsigned int)t33 >> 30;
                if (t35) {
                    if (!(t35 & 2) || !t34) {
                        if (!(t35 & 1)) {
                            *(int *)((char *)t31 + 0x8) = *(int *)((char *)t31 + 0x8) & 0xc0000000;
                            if (*(int *)t31) {
                                GMemory::Free((void *)*(int *)t31);
                            }
                            *(int *)t31 = 0;
                        }
                    }
                } else {
                    *(int *)((char *)t31 + 0x8) = *(int *)((char *)t31 + 0x8) & 0xc0000000;
                    if (*(int *)t31) {
                        GMemory::Free((void *)*(int *)t31);
                    }
                    *(int *)t31 = 0;
                }
            } else {
                if ((unsigned int)*(int *)((char *)t31 + 0x4) > t34 || (unsigned int)*(int *)((char *)t31 + 0x4) <= (unsigned int)t34 >> 1) {
                    t36 = (unsigned int)t33 >> 30;
                    t37 = *(int *)((char *)t31 + 0x4) + ((unsigned int)*(int *)((char *)t31 + 0x4) >> 2);
                    if (t36) {
                        if (!(t36 & 2) || t37 >= t34) {
                            if (!(t36 & 1) || t37) {
                                *(int *)((char *)t31 + 0x8) = (*(int *)((char *)t31 + 0x8) & 0xc0000000) | t37;
                                if (!t37) {
                                    if (*(int *)t31) {
                                        GMemory::Free((void *)*(int *)t31);
                                    }
                                    *(int *)t31 = 0;
                                } else {
                                    t38 = *(int *)t31;
                                    if (t38) {
                                        t39 = t37 << 2;
                                        *(void **)t31 = GMemory::Realloc((void *)t38, t39);
                                    } else {
                                        t40 = t37 << 2;
                                        t41 = GMemory::Alloc(t40);
                                        *(void **)t31 = t41;
                                        memset(t41, 0, t40);
                                    }
                                }
                            }
                        }
                    } else {
                        *(int *)((char *)t31 + 0x8) = (*(int *)((char *)t31 + 0x8) & 0xc0000000) | t37;
                        if (!t37) {
                            if (*(int *)t31) {
                                GMemory::Free((void *)*(int *)t31);
                            }
                            *(int *)t31 = 0;
                        } else {
                            t42 = *(int *)t31;
                            if (t42) {
                                t43 = t37 << 2;
                                *(void **)t31 = GMemory::Realloc((void *)t42, t43);
                            } else {
                                t44 = t37 << 2;
                                t45 = GMemory::Alloc(t44);
                                *(void **)t31 = t45;
                                memset(t45, 0, t44);
                            }
                        }
                    }
                }
            }
            *(int *)((char *)*(int *)t31 + (t32 - 1) * 4) = (int)phandler;
        }
    } else {
        this->pHandler = phandler;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802AA67C, size 0x1A4, line 70. Compiles, but does not match the original code.
void GTextureImplNode::RemoveChangeHandler(GTexture::ChangeHandler *phandler) {
    if (this->HandlerArrayFlag) {
        unsigned int i = 0;
        GTexture::ChangeHandler *poldHandler;
        unsigned int v1;
        for (; i < *(int *)((char *)this->pHandler + 0x4); i++) {
            int t1 = *(int *)this->pHandler + i * 4;
            if ((unsigned int)*(int *)((char *)*(int *)this->pHandler + i * 4) == (unsigned int)phandler) {
                int t2 = *(int *)((char *)this->pHandler + 0x4);
                if ((unsigned int)t2 == 1) {
                    *(int *)((char *)this->pHandler + 0x4) = 0;
                    if ((unsigned int)*(int *)((char *)this->pHandler + 0x8) >> 30) {
                        if (!(((unsigned int)*(int *)((char *)this->pHandler + 0x8) >> 30) & 2) || !(*(int *)((char *)this->pHandler + 0x8) & 0x3fffffff)) {
                            if (!(((unsigned int)*(int *)((char *)this->pHandler + 0x8) >> 30) & 1)) {
                                *(int *)((char *)this->pHandler + 0x8) &= 0xc0000000;
                                if (*(int *)this->pHandler) {
                                    GMemory::Free((void *)*(int *)this->pHandler);
                                }
                                *(int *)this->pHandler = i;
                            }
                        }
                    } else {
                        *(int *)((char *)this->pHandler + 0x8) &= 0xc0000000;
                        if (*(int *)this->pHandler) {
                            GMemory::Free((void *)*(int *)this->pHandler);
                        }
                        *(int *)this->pHandler = i;
                    }
                } else {
                    memmove((void *)t1, (const void *)(t1 + 4), (t2 - 1 - i) << 2);
                    (*(int *)((char *)this->pHandler + 0x4))--;
                }
                GTexture::ChangeHandler *t3 = this->pHandler;
                if ((unsigned int)*(int *)((char *)t3 + 0x4) == 1) {
                    poldHandler = (GTexture::ChangeHandler *)*(int *)*(int *)t3;
                    if (t3) {
                        if (t3) {
                            *(int *)((char *)t3 + 0x4) = 0;
                            if ((unsigned int)*(int *)((char *)t3 + 0x8) >> 30) {
                                if (!(((unsigned int)*(int *)((char *)t3 + 0x8) >> 30) & 2) || !(*(int *)((char *)t3 + 0x8) & 0x3fffffff)) {
                                    if (!(((unsigned int)*(int *)((char *)t3 + 0x8) >> 30) & 1)) {
                                        *(int *)((char *)t3 + 0x8) &= 0xc0000000;
                                        if (*(int *)t3) {
                                            GMemory::Free((void *)*(int *)t3);
                                        }
                                        *(int *)t3 = 0;
                                    }
                                }
                            } else {
                                *(int *)((char *)t3 + 0x8) &= 0xc0000000;
                                if (*(int *)t3) {
                                    GMemory::Free((void *)*(int *)t3);
                                }
                                *(int *)t3 = 0;
                            }
                            if (*(int *)t3) {
                                GMemory::Free((void *)*(int *)t3);
                            }
                        }
                        GMemory::Free(t3);
                    }
                    this->pHandler = poldHandler;
                    this->HandlerArrayFlag = false;
                    return;
                }
            }
            v1 = i;
        }
        return;
    }
    if (this->pHandler == phandler) {
        this->pHandler = 0;
    }
}
#endif
