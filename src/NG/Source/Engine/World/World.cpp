#ifdef NON_MATCHING
// 0x802BCBF4, size 0xC4, line 57. Compiles, but does not match the original code.
namespace {
void CommitSchemas() {
    World::SchemaRegistrator::commit = true;
    int t1 = World::SchemaRegistrator::size;
    int t2 = World::SchemaRegistrator::size << 2;
    void *t3 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)90, t2);
    memset(t3, 0, t1 << 2);
    World::WorldPrivate::schemas.size = 0;
    World::WorldPrivate::schemas.pool = (Graphics::View **)t3;
    World::WorldPrivate::schemas.poolSize = t1;
    World::WorldPrivate::schemas.size = t1;
    int numSchema = 0;
    World::SchemaRegistrator *n = World::SchemaRegistrator::head;
    for (; n; n = n->next) {
        World::Schema *t4 = n->schema;
        t4->typeIndex = numSchema;
        numSchema++;
        World::WorldPrivate::schemas.pool[numSchema] = (Graphics::View *)t4;
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x802BCCB8, size 0x11C, line 226. Compiles, but does not match the original code.
namespace {
void WorldModule::Startup(int a0) {
    System::Game::singleton->runrc.count++;
    CommitSchemas();
    entitiesUpdateMotion.pool = NewArray<Graphics::View *>((Memory::GlobalHeapEnum)0, (eMemMgrTag)90, 64);
    entitiesUpdateMotion.size = 0;
    entitiesUpdateMotion.poolSize = 64;
    entitiesUpdateRender.pool = NewArray<Graphics::View *>((Memory::GlobalHeapEnum)0, (eMemMgrTag)90, 2500);
    entitiesUpdateRender.size = 0;
    entitiesUpdateRender.poolSize = 2500;
    entitiesUpdatePostDynamics.size = 0;
    entitiesUpdatePostDynamics.pool = NewArray<Graphics::View *>((Memory::GlobalHeapEnum)0, (eMemMgrTag)90, 64);
    entitiesUpdatePostDynamics.poolSize = 64;
    int i = 0;
    for (; i < World::WorldPrivate::schemas.size; i++) {
        if (World::WorldPrivate::schemas.pool[i]) {
            World::WorldPrivate::schemas.pool[i]->RenderDetach();
        }
    }
    World::modelInstanceArticlePool.Init();
}
}
#endif

#ifdef NON_MATCHING
// 0x802BCDD4, size 0xDF4, line 263. Compiles, but does not match the original code.
namespace {
void WorldModule::Shutdown(int a0) {
    void *t2;
    void *t1;
    void *t3;
    int t4;
    int t9;
    int t14;
    int t19;
    int t5;
    int t6;
    int t7;
    int t8;
    int t10;
    int t11;
    int t12;
    int t13;
    int t15;
    int t16;
    int t17;
    int t18;
    int t20;
    int t21;
    int t22;
    int t23;
    int i;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    t1 = (void *)&Loader::memCB_domDir;
    t2 = (void *)&Graphics::Channel::uniqueValue1;
    World::modelInstanceArticlePool.Destroy();
    t3 = (void *)((char *)t1 + 0x5fc8);
    i = 0;
    for (; i < *(int *)((char *)t1 + 0x5fc8); i++) {
        if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + i * 4)) {
            ((VObj_0_3_663C *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + i * 4))->f3();
        }
    }
    t4 = *(int *)((char *)t1 + 0x5fe0);
    if (t4 && t4) {
        if (*(int *)((char *)t2 + 0xdb0) == 1) {
            if (t4) {
                OSLockMutex((int)((char *)t1 + 0xfa0));
                if (!*(int *)((char *)t1 + 0xfb8)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t4) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t4);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t4);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t4);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t4) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t4);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t4);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t4);
                }
                OSUnlockMutex((int)((char *)t1 + 0xfa0));
            }
        } else {
            v1 = 0;
            t5 = *(int *)((char *)t1 + 0xeac);
            if ((unsigned int)t4 >= *(int *)((char *)t5 + 0x28) && (unsigned int)t4 < *(int *)((char *)t5 + 0x2c)) {
                v1 = 1;
            }
            if (v1) {
                if (t4) {
                    if (*(unsigned char *)((char *)t5 + 0x1d)) {
                        OSLockMutex(t5);
                    }
                    *(int *)t4 = *(int *)((char *)t5 + 0x18);
                    *(int *)((char *)t5 + 0x18) = t4;
                    if (*(unsigned char *)((char *)t5 + 0x1d)) {
                        OSUnlockMutex(t5);
                    }
                }
                v2 = 1;
            } else {
                v3 = 0;
                t6 = *(int *)((char *)t1 + 0xeb0);
                if ((unsigned int)t4 >= *(int *)((char *)t6 + 0x28) && (unsigned int)t4 < *(int *)((char *)t6 + 0x2c)) {
                    v3 = 1;
                }
                if (v3) {
                    if (t4) {
                        if (*(unsigned char *)((char *)t6 + 0x1d)) {
                            OSLockMutex(t6);
                        }
                        *(int *)t4 = *(int *)((char *)t6 + 0x18);
                        *(int *)((char *)t6 + 0x18) = t4;
                        if (*(unsigned char *)((char *)t6 + 0x1d)) {
                            OSUnlockMutex(t6);
                        }
                    }
                    v2 = 1;
                } else {
                    v4 = 0;
                    t7 = *(int *)((char *)t1 + 0xeb4);
                    if ((unsigned int)t4 >= *(int *)((char *)t7 + 0x28) && (unsigned int)t4 < *(int *)((char *)t7 + 0x2c)) {
                        v4 = 1;
                    }
                    if (v4) {
                        if (t4) {
                            if (*(unsigned char *)((char *)t7 + 0x1d)) {
                                OSLockMutex(t7);
                            }
                            *(int *)t4 = *(int *)((char *)t7 + 0x18);
                            *(int *)((char *)t7 + 0x18) = t4;
                            if (*(unsigned char *)((char *)t7 + 0x1d)) {
                                OSUnlockMutex(t7);
                            }
                        }
                        v2 = 1;
                    } else {
                        v5 = 0;
                        t8 = *(int *)((char *)t1 + 0xeb8);
                        if ((unsigned int)t4 >= *(int *)((char *)t8 + 0x28) && (unsigned int)t4 < *(int *)((char *)t8 + 0x2c)) {
                            v5 = 1;
                        }
                        if (v5) {
                            if (t4) {
                                if (*(unsigned char *)((char *)t8 + 0x1d)) {
                                    OSLockMutex(t8);
                                }
                                *(int *)t4 = *(int *)((char *)t8 + 0x18);
                                *(int *)((char *)t8 + 0x18) = t4;
                                if (*(unsigned char *)((char *)t8 + 0x1d)) {
                                    OSUnlockMutex(t8);
                                }
                            }
                            v2 = 1;
                        } else {
                            v2 = 0;
                        }
                    }
                }
            }
            if (!v2 && t4) {
                OSLockMutex((int)((char *)t1 + 0xf78));
                if (!*(int *)((char *)t1 + 0xf90)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t4) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t4);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t4);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t4);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t4) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t4);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t4);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t4);
                }
                OSUnlockMutex((int)((char *)t1 + 0xf78));
            }
        }
    }
    t9 = *(int *)((char *)t1 + 0x5fec);
    if (t9 && t9) {
        if (*(int *)((char *)t2 + 0xdb4) == 1) {
            if (t9) {
                OSLockMutex((int)((char *)t1 + 0xfa0));
                if (!*(int *)((char *)t1 + 0xfb8)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t9) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t9);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t9);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t9);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t9) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t9);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t9);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t9);
                }
                OSUnlockMutex((int)((char *)t1 + 0xfa0));
            }
        } else {
            v6 = 0;
            t10 = *(int *)((char *)t1 + 0xeac);
            if ((unsigned int)t9 >= *(int *)((char *)t10 + 0x28) && (unsigned int)t9 < *(int *)((char *)t10 + 0x2c)) {
                v6 = 1;
            }
            if (v6) {
                if (t9) {
                    if (*(unsigned char *)((char *)t10 + 0x1d)) {
                        OSLockMutex(t10);
                    }
                    *(int *)t9 = *(int *)((char *)t10 + 0x18);
                    *(int *)((char *)t10 + 0x18) = t9;
                    if (*(unsigned char *)((char *)t10 + 0x1d)) {
                        OSUnlockMutex(t10);
                    }
                }
                v7 = 1;
            } else {
                v8 = 0;
                t11 = *(int *)((char *)t1 + 0xeb0);
                if ((unsigned int)t9 >= *(int *)((char *)t11 + 0x28) && (unsigned int)t9 < *(int *)((char *)t11 + 0x2c)) {
                    v8 = 1;
                }
                if (v8) {
                    if (t9) {
                        if (*(unsigned char *)((char *)t11 + 0x1d)) {
                            OSLockMutex(t11);
                        }
                        *(int *)t9 = *(int *)((char *)t11 + 0x18);
                        *(int *)((char *)t11 + 0x18) = t9;
                        if (*(unsigned char *)((char *)t11 + 0x1d)) {
                            OSUnlockMutex(t11);
                        }
                    }
                    v7 = 1;
                } else {
                    v9 = 0;
                    t12 = *(int *)((char *)t1 + 0xeb4);
                    if ((unsigned int)t9 >= *(int *)((char *)t12 + 0x28) && (unsigned int)t9 < *(int *)((char *)t12 + 0x2c)) {
                        v9 = 1;
                    }
                    if (v9) {
                        if (t9) {
                            if (*(unsigned char *)((char *)t12 + 0x1d)) {
                                OSLockMutex(t12);
                            }
                            *(int *)t9 = *(int *)((char *)t12 + 0x18);
                            *(int *)((char *)t12 + 0x18) = t9;
                            if (*(unsigned char *)((char *)t12 + 0x1d)) {
                                OSUnlockMutex(t12);
                            }
                        }
                        v7 = 1;
                    } else {
                        v10 = 0;
                        t13 = *(int *)((char *)t1 + 0xeb8);
                        if ((unsigned int)t9 >= *(int *)((char *)t13 + 0x28) && (unsigned int)t9 < *(int *)((char *)t13 + 0x2c)) {
                            v10 = 1;
                        }
                        if (v10) {
                            if (t9) {
                                if (*(unsigned char *)((char *)t13 + 0x1d)) {
                                    OSLockMutex(t13);
                                }
                                *(int *)t9 = *(int *)((char *)t13 + 0x18);
                                *(int *)((char *)t13 + 0x18) = t9;
                                if (*(unsigned char *)((char *)t13 + 0x1d)) {
                                    OSUnlockMutex(t13);
                                }
                            }
                            v7 = 1;
                        } else {
                            v7 = 0;
                        }
                    }
                }
            }
            if (!v7 && t9) {
                OSLockMutex((int)((char *)t1 + 0xf78));
                if (!*(int *)((char *)t1 + 0xf90)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t9) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t9);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t9);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t9);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t9) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t9);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t9);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t9);
                }
                OSUnlockMutex((int)((char *)t1 + 0xf78));
            }
        }
    }
    t14 = *(int *)((char *)t1 + 0x5ff8);
    if (t14 && t14) {
        if (*(int *)((char *)t2 + 0xdb8) == 1) {
            if (t14) {
                OSLockMutex((int)((char *)t1 + 0xfa0));
                if (!*(int *)((char *)t1 + 0xfb8)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t14) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t14);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t14);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t14);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t14) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t14);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t14);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t14);
                }
                OSUnlockMutex((int)((char *)t1 + 0xfa0));
            }
        } else {
            v11 = 0;
            t15 = *(int *)((char *)t1 + 0xeac);
            if ((unsigned int)t14 >= *(int *)((char *)t15 + 0x28) && (unsigned int)t14 < *(int *)((char *)t15 + 0x2c)) {
                v11 = 1;
            }
            if (v11) {
                if (t14) {
                    if (*(unsigned char *)((char *)t15 + 0x1d)) {
                        OSLockMutex(t15);
                    }
                    *(int *)t14 = *(int *)((char *)t15 + 0x18);
                    *(int *)((char *)t15 + 0x18) = t14;
                    if (*(unsigned char *)((char *)t15 + 0x1d)) {
                        OSUnlockMutex(t15);
                    }
                }
                v12 = 1;
            } else {
                v13 = 0;
                t16 = *(int *)((char *)t1 + 0xeb0);
                if ((unsigned int)t14 >= *(int *)((char *)t16 + 0x28) && (unsigned int)t14 < *(int *)((char *)t16 + 0x2c)) {
                    v13 = 1;
                }
                if (v13) {
                    if (t14) {
                        if (*(unsigned char *)((char *)t16 + 0x1d)) {
                            OSLockMutex(t16);
                        }
                        *(int *)t14 = *(int *)((char *)t16 + 0x18);
                        *(int *)((char *)t16 + 0x18) = t14;
                        if (*(unsigned char *)((char *)t16 + 0x1d)) {
                            OSUnlockMutex(t16);
                        }
                    }
                    v12 = 1;
                } else {
                    v14 = 0;
                    t17 = *(int *)((char *)t1 + 0xeb4);
                    if ((unsigned int)t14 >= *(int *)((char *)t17 + 0x28) && (unsigned int)t14 < *(int *)((char *)t17 + 0x2c)) {
                        v14 = 1;
                    }
                    if (v14) {
                        if (t14) {
                            if (*(unsigned char *)((char *)t17 + 0x1d)) {
                                OSLockMutex(t17);
                            }
                            *(int *)t14 = *(int *)((char *)t17 + 0x18);
                            *(int *)((char *)t17 + 0x18) = t14;
                            if (*(unsigned char *)((char *)t17 + 0x1d)) {
                                OSUnlockMutex(t17);
                            }
                        }
                        v12 = 1;
                    } else {
                        v15 = 0;
                        t18 = *(int *)((char *)t1 + 0xeb8);
                        if ((unsigned int)t14 >= *(int *)((char *)t18 + 0x28) && (unsigned int)t14 < *(int *)((char *)t18 + 0x2c)) {
                            v15 = 1;
                        }
                        if (v15) {
                            if (t14) {
                                if (*(unsigned char *)((char *)t18 + 0x1d)) {
                                    OSLockMutex(t18);
                                }
                                *(int *)t14 = *(int *)((char *)t18 + 0x18);
                                *(int *)((char *)t18 + 0x18) = t14;
                                if (*(unsigned char *)((char *)t18 + 0x1d)) {
                                    OSUnlockMutex(t18);
                                }
                            }
                            v12 = 1;
                        } else {
                            v12 = 0;
                        }
                    }
                }
            }
            if (!v12 && t14) {
                OSLockMutex((int)((char *)t1 + 0xf78));
                if (!*(int *)((char *)t1 + 0xf90)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t14) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t14);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t14);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t14);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t14) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t14);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t14);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t14);
                }
                OSUnlockMutex((int)((char *)t1 + 0xf78));
            }
        }
    }
    t19 = *(int *)((char *)t1 + 0x5fcc);
    if (t19 && t19) {
        if (*(int *)((char *)t2 + 0xdbc) == 1) {
            if (t19) {
                OSLockMutex((int)((char *)t1 + 0xfa0));
                if (!*(int *)((char *)t1 + 0xfb8)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t19) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t19);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t19);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t19);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t19) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t19);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t19);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t19);
                }
                OSUnlockMutex((int)((char *)t1 + 0xfa0));
            }
        } else {
            v16 = 0;
            t20 = *(int *)((char *)t1 + 0xeac);
            if ((unsigned int)t19 >= *(int *)((char *)t20 + 0x28) && (unsigned int)t19 < *(int *)((char *)t20 + 0x2c)) {
                v16 = 1;
            }
            if (v16) {
                if (t19) {
                    if (*(unsigned char *)((char *)t20 + 0x1d)) {
                        OSLockMutex(t20);
                    }
                    *(int *)t19 = *(int *)((char *)t20 + 0x18);
                    *(int *)((char *)t20 + 0x18) = t19;
                    if (*(unsigned char *)((char *)t20 + 0x1d)) {
                        OSUnlockMutex(t20);
                    }
                }
                v17 = 1;
            } else {
                v18 = 0;
                t21 = *(int *)((char *)t1 + 0xeb0);
                if ((unsigned int)t19 >= *(int *)((char *)t21 + 0x28) && (unsigned int)t19 < *(int *)((char *)t21 + 0x2c)) {
                    v18 = 1;
                }
                if (v18) {
                    if (t19) {
                        if (*(unsigned char *)((char *)t21 + 0x1d)) {
                            OSLockMutex(t21);
                        }
                        *(int *)t19 = *(int *)((char *)t21 + 0x18);
                        *(int *)((char *)t21 + 0x18) = t19;
                        if (*(unsigned char *)((char *)t21 + 0x1d)) {
                            OSUnlockMutex(t21);
                        }
                    }
                    v17 = 1;
                } else {
                    v19 = 0;
                    t22 = *(int *)((char *)t1 + 0xeb4);
                    if ((unsigned int)t19 >= *(int *)((char *)t22 + 0x28) && (unsigned int)t19 < *(int *)((char *)t22 + 0x2c)) {
                        v19 = 1;
                    }
                    if (v19) {
                        if (t19) {
                            if (*(unsigned char *)((char *)t22 + 0x1d)) {
                                OSLockMutex(t22);
                            }
                            *(int *)t19 = *(int *)((char *)t22 + 0x18);
                            *(int *)((char *)t22 + 0x18) = t19;
                            if (*(unsigned char *)((char *)t22 + 0x1d)) {
                                OSUnlockMutex(t22);
                            }
                        }
                        v17 = 1;
                    } else {
                        v20 = 0;
                        t23 = *(int *)((char *)t1 + 0xeb8);
                        if ((unsigned int)t19 >= *(int *)((char *)t23 + 0x28) && (unsigned int)t19 < *(int *)((char *)t23 + 0x2c)) {
                            v20 = 1;
                        }
                        if (v20) {
                            if (t19) {
                                if (*(unsigned char *)((char *)t23 + 0x1d)) {
                                    OSLockMutex(t23);
                                }
                                *(int *)t19 = *(int *)((char *)t23 + 0x18);
                                *(int *)((char *)t23 + 0x18) = t19;
                                if (*(unsigned char *)((char *)t23 + 0x1d)) {
                                    OSUnlockMutex(t23);
                                }
                            }
                            v17 = 1;
                        } else {
                            v17 = 0;
                        }
                    }
                }
            }
            if (!v17 && t19) {
                OSLockMutex((int)((char *)t1 + 0xf78));
                if (!*(int *)((char *)t1 + 0xf90)) {
                    if ((unsigned int)MEMFindContainHeap((const void *)t19) == (unsigned int)*(int *)((char *)t1 + 0x1064)) {
                        *(int *)((char *)t1 + 0x1054) -= MEMGetSizeForMBlockExpHeap((const void *)t19);
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t19);
                    } else {
                        MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t19);
                    }
                } else if ((unsigned int)MEMFindContainHeap((const void *)t19) == (unsigned int)*(int *)((char *)t1 + 0x1060)) {
                    *(int *)((char *)t1 + 0x1058) -= MEMGetSizeForMBlockExpHeap((const void *)t19);
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1060), (void *)t19);
                } else {
                    MEMFreeToExpHeap((void *)*(int *)((char *)t1 + 0x1064), (void *)t19);
                }
                OSUnlockMutex((int)((char *)t1 + 0xf78));
            }
        }
    }
}
}
#endif

// 0x802BDBC8, size 0x144, line 283
namespace {
static inline int Update_inl1(int t1) {
    for (; t1 < entitiesUpdateRender.size; t1++) {
        if (*(int *)((char *)entitiesUpdateRender.pool[t1] + 0x8) > 0) {
            ((VObj_4_5_663C *)entitiesUpdateRender.pool[t1]->type)->f5();
        }
    }
    return t1;
}
void WorldModule::Update(int a0) {
    if (System::Game::singleton->quitting) {
        System::Game::singleton->runrc.count--;
    }
    for (int v1 = 0; v1 < entitiesUpdateMotion.size; v1++) {
        if (*(int *)((char *)entitiesUpdateMotion.pool[v1] + 0x8) > 0) {
            ((VObj_4_3_663C *)entitiesUpdateMotion.pool[v1]->type)->f3();
        }
    }
    int v2 = 0;
    while (v2 < entitiesUpdatePostDynamics.size) {
        if (*(int *)((char *)entitiesUpdatePostDynamics.pool[v2] + 0x8) > 0) {
            ((VObj_4_4_663C *)entitiesUpdatePostDynamics.pool[v2]->type)->f4();
        }
        v2++;
    }
    v2 = 0;
    v2 = Update_inl1(v2);
}
}

// 0x802BDD0C, size 0x88, line 320
void World::AddEntity(World::EntityHandleBase *a0) {
    int t1 = a0->updateFlags;
    if (t1 & 1) {
        int t2 = entitiesUpdateMotion.size;
        entitiesUpdateMotion.size++;
        entitiesUpdateMotion.pool[entitiesUpdateMotion.size - 1] = (Graphics::View *)a0;
    }
    if (t1 & 2) {
        int t3 = entitiesUpdateRender.size;
        entitiesUpdateRender.size++;
        entitiesUpdateRender.pool[entitiesUpdateRender.size - 1] = (Graphics::View *)a0;
    }
    if (!(t1 & 4)) {
        return;
    }
    int t4 = entitiesUpdatePostDynamics.size;
    entitiesUpdatePostDynamics.size++;
    entitiesUpdatePostDynamics.pool[entitiesUpdatePostDynamics.size - 1] = (Graphics::View *)a0;
}

#ifdef NON_MATCHING
// 0x802BDD94, size 0x148, line 349. Compiles, but does not match the original code.
void World::RemoveEntity(World::EntityHandleBase *a0) {
    int t1 = a0->updateFlags;
    if (t1 & 1) {
        int t2 = entitiesUpdateMotion.size;
        Graphics::View **v1;
        int v2;
        for (v1 = entitiesUpdateMotion.pool, v2 = 0; v2 < t2; v1++, v2++) {
            if (*v1 == (Graphics::View *)a0) {
                entitiesUpdateMotion.pool[v2] = entitiesUpdateMotion.pool[t2 - 1];
                entitiesUpdateMotion.size--;
                break;
            }
        }
    }
    if (t1 & 2) {
        int t3 = entitiesUpdateRender.size;
        Graphics::View **v3;
        int v4;
        for (v3 = entitiesUpdateRender.pool, v4 = 0; v4 < t3; v3++, v4++) {
            if (*v3 == (Graphics::View *)a0) {
                entitiesUpdateRender.pool[v4] = entitiesUpdateRender.pool[t3 - 1];
                entitiesUpdateRender.size--;
                break;
            }
        }
    }
    if (!(t1 & 4)) {
        return;
    }
    int t4 = entitiesUpdatePostDynamics.size;
    Graphics::View **t5 = entitiesUpdatePostDynamics.pool;
    int v5;
    for (v5 = 0; v5 < t4; v5++) {
        if (t5[v5] == (Graphics::View *)a0) {
            entitiesUpdatePostDynamics.pool[v5] = entitiesUpdatePostDynamics.pool[t4 - 1];
            entitiesUpdatePostDynamics.size--;
            return;
        }
    }
}
#endif
