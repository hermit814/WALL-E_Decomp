// 0x801C4580, size 0x10, line 17
void World::_OGtext_boxEntity::Deactivate() {
    this->Destroy();
}

// 0x801C4590, size 0x50, line 17
void World::_OGtext_boxEntity::Destroy() {
    this->~_OGtext_boxEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C4640, size 0x8, line 17
void World::_OGtext_boxSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C4650, size 0x4C, line 17
World::EntityStub *World::_OGtext_boxSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C46A0, size 0x18, line 17
void World::_OGtext_boxSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C46C0, size 0x68, line 17
World::Entity *World::_OGtext_boxSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGtext_boxEntity;
        *(int *)t1 = 0x49812a00;
    }
    return (World::Entity *)t1;
}

// 0x801C4770, size 0x4, line 239
namespace {
void parse_tag_blahblah(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
}
}

#ifdef NON_MATCHING
// 0x801C4780, size 0x3F4, line 258. Compiles, but does not match the original code.
namespace {
void cb_dispatch(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 != 0x2de3146b) {
        if ((int)a2 < 0x2de3146b) {
            if (a2 != 0xae72e9e5) {
                if ((int)a2 < 0xae72e9e5) {
                    if (a2 != 0xa8b93047) {
                        if ((int)a2 < 0xa8b93047) {
                            if (a2 == 0x81b9c856) {
                                *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) & -33;
                            }
                        }
                    } else {
                        if ((*(unsigned char *)((char *)a1 + 0x20) >> 7) & 1) {
                            int t1 = *(int *)((char *)a1 + 0xf8);
                            *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) & -129;
                            if (t1) {
                                *(int *)((char *)t1 + 0xf4) = *(int *)((char *)a1 + 0xf4);
                            }
                            if (*(int *)((char *)a1 + 0xf4)) {
                                *(int *)((char *)*(int *)((char *)a1 + 0xf4) + 0xf8) = *(int *)((char *)a1 + 0xf8);
                            }
                            if (head_active == a1) {
                                head_active = (ztextbox *)*(int *)((char *)a1 + 0xf4);
                            }
                        }
                        unsigned char t2 = *(unsigned char *)((char *)a1 + 0x20);
                        *(int *)((char *)a1 + 0xf0) = 0;
                        int t3 = *(int *)((char *)a1 + 0x24);
                        *(unsigned char *)((char *)a1 + 0x20) = t2 | 96;
                        int t4 = *(int *)((char *)t3 + 0x20);
                        if (t4) {
                            char *t5 = xTextFindString(t4, 0);
                            if (!t5) {
                                unsigned char t6 = *(unsigned char *)((char *)a1 + 0x20);
                                *(int *)((char *)a1 + 0xf0) = 0;
                                *(unsigned char *)((char *)a1 + 0x20) = t6 | 64;
                            } else {
                                unsigned char t7 = *(unsigned char *)((char *)a1 + 0x20);
                                *(int *)((char *)a1 + 0xf0) = 0;
                                *(unsigned char *)((char *)a1 + 0x20) = t7 | 64;
                                if (t5) {
                                    *(char **)((char *)a1 + 0xb0) = t5;
                                    unsigned char t8 = *(unsigned char *)((char *)a1 + 0x20);
                                    *(int *)((char *)a1 + 0xf0) = *(int *)((char *)a1 + 0xf0) + 1;
                                    *(unsigned char *)((char *)a1 + 0x20) = t8 | 64;
                                }
                            }
                        }
                        int t9 = *(int *)((char *)a1 + 0x24);
                        *(int *)((char *)a1 + 0x40) = ((*(unsigned char *)((char *)t9 + 0x8f) & 0xffff00ff) | ((*(unsigned char *)((char *)t9 + 0x8e) & 0xff) << 8)) | (((*(unsigned char *)((char *)t9 + 0x8d) << 16) & 0xffffff) | ((*(unsigned char *)((char *)t9 + 0x8c) & 0xff) << 24));
                        *(float *)((char *)a1 + 0x44) = *(float *)((char *)t9 + 0x90);
                        *(float *)((char *)a1 + 0x48) = *(float *)((char *)t9 + 0x94);
                    }
                } else {
                    if (a2 == 0x27858ba2) {
                        if (a3 && *(int *)a3) {
                            char *t10 = xTextFindString(*(int *)a3, 0);
                            if (!t10) {
                                unsigned char t11 = *(unsigned char *)((char *)a1 + 0x20);
                                *(int *)((char *)a1 + 0xf0) = 0;
                                *(unsigned char *)((char *)a1 + 0x20) = t11 | 64;
                            } else {
                                unsigned char t12 = *(unsigned char *)((char *)a1 + 0x20);
                                *(int *)((char *)a1 + 0xf0) = 0;
                                *(unsigned char *)((char *)a1 + 0x20) = t12 | 64;
                                if (t10) {
                                    *(char **)((char *)a1 + 0xb0) = t10;
                                    unsigned char t13 = *(unsigned char *)((char *)a1 + 0x20);
                                    *(int *)((char *)a1 + 0xf0) = *(int *)((char *)a1 + 0xf0) + 1;
                                    *(unsigned char *)((char *)a1 + 0x20) = t13 | 64;
                                }
                            }
                        }
                        if (!((*(unsigned char *)((char *)a1 + 0x20) >> 7) & 1)) {
                            *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) | 128;
                            *(int *)((char *)a1 + 0xf8) = 0;
                            *(ztextbox **)((char *)a1 + 0xf4) = head_active;
                            if (head_active) {
                                head_active->prev = (ztextbox *)a1;
                            }
                            head_active = (ztextbox *)a1;
                        }
                    }
                }
            } else {
                if ((*(unsigned char *)((char *)a1 + 0x20) >> 7) & 1) {
                    int t14 = *(int *)((char *)a1 + 0xf8);
                    *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) & -129;
                    if (t14) {
                        *(int *)((char *)t14 + 0xf4) = *(int *)((char *)a1 + 0xf4);
                    }
                    if (*(int *)((char *)a1 + 0xf4)) {
                        *(int *)((char *)*(int *)((char *)a1 + 0xf4) + 0xf8) = *(int *)((char *)a1 + 0xf8);
                    }
                    if (head_active == a1) {
                        head_active = (ztextbox *)*(int *)((char *)a1 + 0xf4);
                    }
                }
            }
        } else {
            if (a2 != 0x3d2d81ae) {
                if ((int)a2 < 0x3d2d81ae) {
                    if (a2 != 0x39a97ab8) {
                        if ((int)a2 < 0x39a97ab8) {
                            if (a2 == 0x2e646593) {
                                if (a3 && *(int *)a3) {
                                    char *t15 = xTextFindString(*(int *)a3, 0);
                                    if (!t15) {
                                        unsigned char t16 = *(unsigned char *)((char *)a1 + 0x20);
                                        *(int *)((char *)a1 + 0xf0) = 0;
                                        *(unsigned char *)((char *)a1 + 0x20) = t16 | 64;
                                    } else {
                                        unsigned char t17 = *(unsigned char *)((char *)a1 + 0x20);
                                        *(int *)((char *)a1 + 0xf0) = 0;
                                        *(unsigned char *)((char *)a1 + 0x20) = t17 | 64;
                                        if (t15) {
                                            *(char **)((char *)a1 + 0xb0) = t15;
                                            unsigned char t18 = *(unsigned char *)((char *)a1 + 0x20);
                                            *(int *)((char *)a1 + 0xf0) = *(int *)((char *)a1 + 0xf0) + 1;
                                            *(unsigned char *)((char *)a1 + 0x20) = t18 | 64;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) | 32;
                    }
                } else {
                    if (a2 == 0x6575bfce) {
                        if (a3 && *(int *)a3) {
                            char *t19 = xTextFindString(*(int *)a3, 0);
                            if (t19 && t19) {
                                *(char **)((char *)a1 + *(int *)((char *)a1 + 0xf0) * 4 + 0xb0) = t19;
                                unsigned char t20 = *(unsigned char *)((char *)a1 + 0x20);
                                *(int *)((char *)a1 + 0xf0) = *(int *)((char *)a1 + 0xf0) + 1;
                                *(unsigned char *)((char *)a1 + 0x20) = t20 | 64;
                            }
                        }
                    }
                }
            } else {
                unsigned char t21 = *(unsigned char *)((char *)a1 + 0x20);
                *(int *)((char *)a1 + 0xf0) = 0;
                *(unsigned char *)((char *)a1 + 0x20) = t21 | 64;
            }
        }
    } else {
        if ((*(unsigned char *)((char *)a1 + 0x20) >> 7) & 1) {
            int t22 = *(int *)((char *)a1 + 0xf8);
            *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) & -129;
            if (t22) {
                *(int *)((char *)t22 + 0xf4) = *(int *)((char *)a1 + 0xf4);
            }
            if (*(int *)((char *)a1 + 0xf4)) {
                *(int *)((char *)*(int *)((char *)a1 + 0xf4) + 0xf8) = *(int *)((char *)a1 + 0xf8);
            }
            if (head_active == a1) {
                head_active = (ztextbox *)*(int *)((char *)a1 + 0xf4);
            }
        }
        unsigned char t23 = *(unsigned char *)((char *)a1 + 0x20);
        *(int *)((char *)a1 + 0xf0) = 0;
        int t24 = *(int *)((char *)a1 + 0x24);
        *(unsigned char *)((char *)a1 + 0x20) = t23 | 96;
        int t25 = *(int *)((char *)t24 + 0x20);
        if (t25) {
            char *t26 = xTextFindString(t25, 0);
            if (!t26) {
                unsigned char t27 = *(unsigned char *)((char *)a1 + 0x20);
                *(int *)((char *)a1 + 0xf0) = 0;
                *(unsigned char *)((char *)a1 + 0x20) = t27 | 64;
            } else {
                unsigned char t28 = *(unsigned char *)((char *)a1 + 0x20);
                *(int *)((char *)a1 + 0xf0) = 0;
                *(unsigned char *)((char *)a1 + 0x20) = t28 | 64;
                if (t26) {
                    *(char **)((char *)a1 + 0xb0) = t26;
                    unsigned char t29 = *(unsigned char *)((char *)a1 + 0x20);
                    *(int *)((char *)a1 + 0xf0) = *(int *)((char *)a1 + 0xf0) + 1;
                    *(unsigned char *)((char *)a1 + 0x20) = t29 | 64;
                }
            }
        }
        int t30 = *(int *)((char *)a1 + 0x24);
        *(int *)((char *)a1 + 0x40) = ((*(unsigned char *)((char *)t30 + 0x8f) & 0xffff00ff) | ((*(unsigned char *)((char *)t30 + 0x8e) & 0xff) << 8)) | (((*(unsigned char *)((char *)t30 + 0x8d) << 16) & 0xffffff) | ((*(unsigned char *)((char *)t30 + 0x8c) & 0xff) << 24));
        *(float *)((char *)a1 + 0x44) = *(float *)((char *)t30 + 0x90);
        *(float *)((char *)a1 + 0x48) = *(float *)((char *)t30 + 0x94);
    }
}
}
#endif

// 0x801C4B80, size 0x170, line 486
// TODO: void ztextbox::load(xBase &, xDynAsset &, unsigned long)
