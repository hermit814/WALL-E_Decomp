#ifdef NON_MATCHING
// 0x80019560, size 0x304, line 78. Compiles, but does not match the original code.
void xBSPEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    unsigned int t1 = *(unsigned char *)((char *)(xBSP *)a1 + 0xc4);
    unsigned int v5;
    switch ((int)a2) {
    case 663063458:
    case 1562511562: {
        if (!((xBSP *)a1)->alwaysCollide) {
            xBSPTurnCollisionOnOff((xBSP *)a1, 0);
        }
        ((xBSP *)a1)->flags |= 1;
        if (!(a1->baseFlags & 512)) {
            if (((xBSP *)a1)->model) {
                World::ModelInstanceArticle *t2 = ((xBSP *)a1)->model->ngModelArt;
                if (t2) {
                    Graphics::Scene *t3 = World::WorldPrivate::primaryScene;
                    int v1;
                    for (v1 = 0; v1 < t2->model.renderableCount; v1++) {
                        if (t2->model.renderables[v1]->showScene != t3) {
                            t2->model.renderables[v1]->showScene = t3;
                            Graphics::Renderable3D *t4 = t2->model.renderables[v1];
                            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                            (t3->*fn2)(t4);
                        }
                    }
                }
            }
            if (((xBSP *)a1)->visUpdate) {
                ((xBSP *)a1)->visUpdate((xEnt *)a1);
            }
        }
        v5 = t1;
        break;
    }
    case -2051749811:
    case -1368200731: {
        if (!((xBSP *)a1)->alwaysCollide) {
            xBSPTurnCollisionOnOff((xBSP *)a1, 1);
        }
        ((xBSP *)a1)->flags = (*(unsigned int *)((char *)(xBSP *)a1 + 0x2c) >> 24) & 254;
        if (((xBSP *)a1)->model) {
            World::ModelInstanceArticle *t5 = ((xBSP *)a1)->model->ngModelArt;
            if (t5) {
                Graphics::Scene *t6 = World::WorldPrivate::primaryScene;
                int v3;
                for (v3 = 0; v3 < t5->model.renderableCount; v3++) {
                    if (t5->model.renderables[v3]->showScene) {
                        t5->model.renderables[v3]->showScene = 0;
                        Graphics::Renderable3D *t7 = t5->model.renderables[v3];
                        void (Graphics::Scene::*fn4)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                        (t6->*fn4)(t7);
                    }
                }
            }
        }
        if (((xBSP *)a1)->visUpdate) {
            ((xBSP *)a1)->visUpdate((xEnt *)a1);
        }
        v5 = t1;
        break;
    }
    case 1859699886: {
        v5 = t1;
        ((xBSP *)a1)->prevVisibilityCount = t1;
        ((xBSP *)a1)->visibilityCount = t1 + 1;
        break;
    }
    case -1091655642: {
        if (t1) {
            ((xBSP *)a1)->prevVisibilityCount = t1;
            ((xBSP *)a1)->visibilityCount = t1 + 255;
        }
        v5 = t1;
        break;
    }
    case -713635295: {
        xBSPUpdateVisibility((xBSP *)a1);
        v5 = t1;
        break;
    }
    case 769856619: {
        v5 = *(unsigned char *)((char *)(xBSP *)a1 + 0xc5);
        ((xBSP *)a1)->visibilityCount = 0;
        ((xBSP *)a1)->prevVisibilityCount = t1 & 0xffffff00;
        break;
    }
    default: {
        v5 = t1;
        break;
    }
    }
    if ((int)v5 != (int)*(unsigned char *)((char *)(xBSP *)a1 + 0xc4)) {
        xBSPUpdateVisibility((xBSP *)a1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80019A50, size 0x34C, line 138. Compiles, but does not match the original code.
void xBSPUpdateVisibility(xBSP *bsp) {
    bool shouldTurnOn;
    Graphics::Scene *t5;
    Graphics::Scene *t15;
    Graphics::Scene *t24;
    Graphics::Scene *t33;
    Graphics::Scene *t2;
    int v21;
    Graphics::Scene *t11;
    int v15;
    Graphics::Scene *t20;
    int v9;
    Graphics::Scene *t29;
    int v2;
    int v4;
    int v24;
    World::ModelInstanceArticle *t4;
    int v18;
    World::ModelInstanceArticle *t14;
    int v12;
    World::ModelInstanceArticle *t23;
    int v6;
    World::ModelInstanceArticle *t32;
    int v23;
    int v20;
    int v17;
    int v14;
    int v11;
    int v8;
    int v5;
    int v1;
    World::ModelInstanceArticle *t1;
    World::ModelInstanceArticle *t10;
    World::ModelInstanceArticle *t19;
    World::ModelInstanceArticle *t28;
    hkpRigidBody *t3;
    E_HAVOK_COLLIDE_FILTER_LAYER t6;
    hkpRigidBody *t7;
    xGroup *t8;
    unsigned int t9;
    hkpRigidBody *t12;
    E_HAVOK_COLLIDE_FILTER_LAYER t13;
    E_HAVOK_COLLIDE_FILTER_LAYER t16;
    hkpRigidBody *t17;
    xGroup *t18;
    hkpRigidBody *t21;
    E_HAVOK_COLLIDE_FILTER_LAYER t22;
    E_HAVOK_COLLIDE_FILTER_LAYER t25;
    hkpRigidBody *t26;
    xGroup *t27;
    hkpRigidBody *t30;
    E_HAVOK_COLLIDE_FILTER_LAYER t31;
    E_HAVOK_COLLIDE_FILTER_LAYER t34;
    hkpRigidBody *t35;
    xGroup *t36;
    shouldTurnOn = false;
    if (bsp->alwaysVisible) {
        shouldTurnOn = true;
        if ((bsp->flags & 5) != 1 && !bsp->alwaysCollide) {
            xBSPTurnCollisionOnOff(bsp, 0);
        }
        if (!shouldTurnOn) {
            bsp->flags = (*(unsigned int *)((char *)bsp + 0x2c) >> 24) & 254;
            if (bsp->model != 0) {
                t1 = bsp->model->ngModelArt;
                if (t1 != 0) {
                    t2 = World::WorldPrivate::primaryScene;
                    v23 = 0;
                    for (v24 = 0; v24 < t1->model.renderableCount; v24++) {
                        if (*(int *)((char *)*(int *)((char *)t1->model.renderables + v23) + 0xcc) != 0) {
                            *(int *)((char *)*(int *)((char *)t1->model.renderables + v23) + 0xcc) = 0;
                            void (Graphics::Scene::*fn25)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                            (t2->*fn25)((Graphics::Renderable *)*(int *)((char *)t1->model.renderables + v23));
                        }
                        v23 += 4;
                    }
                }
            }
            if (bsp->visUpdate != 0) {
                bsp->visUpdate(bsp);
            }
            t3 = bsp->pRigidBody;
            if (t3 != 0) {
                if (bsp->storedCollisionLayer == 32) {
                    bsp->storedCollisionLayer = xHavok_GetCollisionFilterInfo(t3);
                }
                xHavok_SetCollisionFilterInfo(bsp->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
                if ((signed char)(bsp->pRigidBody->m_motion.m_type.m_storage == 7) == 0) {
                    hkpEntity::deactivate();
                }
                xHavok_BSPVisibilityChecked();
            }
        } else {
            bsp->flags |= 1;
            if ((bsp->baseFlags & 512) == 0) {
                if (bsp->model != 0) {
                    t4 = bsp->model->ngModelArt;
                    if (t4 != 0) {
                        t5 = World::WorldPrivate::primaryScene;
                        v20 = 0;
                        for (v21 = 0; v21 < t4->model.renderableCount; v21++) {
                            if ((unsigned int)*(int *)((char *)*(int *)((char *)t4->model.renderables + v20) + 0xcc) != (unsigned int)t5) {
                                *(Graphics::Scene **)((char *)*(int *)((char *)t4->model.renderables + v20) + 0xcc) = t5;
                                void (Graphics::Scene::*fn22)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                (t5->*fn22)((Graphics::Renderable *)*(int *)((char *)t4->model.renderables + v20));
                            }
                            v20 += 4;
                        }
                    }
                }
                if (bsp->visUpdate != 0) {
                    bsp->visUpdate(bsp);
                }
            }
            if (bsp->pRigidBody != 0) {
                t6 = bsp->storedCollisionLayer;
                if (t6 != 32) {
                    xHavok_SetCollisionFilterInfo(bsp->pRigidBody, t6);
                    bsp->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)32;
                    t7 = bsp->pRigidBody;
                    v4 = 0;
                    if ((signed char)(t7->m_motion.m_type.m_storage == 7) == 0) {
                        if ((signed char)((unsigned int)t7->isActive() >> 24) == 0) {
                            v4 = 1;
                        }
                    }
                    if (v4 != 0) {
                        bsp->pRigidBody->activate();
                    }
                }
                xHavok_BSPVisibilityChecked();
            }
        }
        t8 = bsp->referenceGroup;
        if (t8 == 0) {
            xHavok_BSPVisibilityChecked();
            return;
        }
        xBSPUpdateVisibilityRefGroup(bsp, t8, shouldTurnOn);
    } else {
        t9 = *(unsigned char *)((char *)bsp + 0xc5);
        if (t9 != 0 || *(unsigned char *)((char *)bsp + 0xc4) != 1) {
            if (t9 != 0 || *(unsigned char *)((char *)bsp + 0xc4) != 0) {
                if (t9 == 1 && *(unsigned char *)((char *)bsp + 0xc4) == 0) {
                    if ((bsp->flags & 5) == 1 && !bsp->alwaysCollide) {
                        xBSPTurnCollisionOnOff(bsp, 1);
                    }
                    if (!shouldTurnOn) {
                        bsp->flags = (*(unsigned int *)((char *)bsp + 0x2c) >> 24) & 254;
                        if (bsp->model != 0) {
                            t10 = bsp->model->ngModelArt;
                            if (t10 != 0) {
                                t11 = World::WorldPrivate::primaryScene;
                                v17 = 0;
                                for (v18 = 0; v18 < t10->model.renderableCount; v18++) {
                                    if (*(int *)((char *)*(int *)((char *)t10->model.renderables + v17) + 0xcc) != 0) {
                                        *(int *)((char *)*(int *)((char *)t10->model.renderables + v17) + 0xcc) = 0;
                                        void (Graphics::Scene::*fn19)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                                        (t11->*fn19)((Graphics::Renderable *)*(int *)((char *)t10->model.renderables + v17));
                                    }
                                    v17 += 4;
                                }
                            }
                        }
                        if (bsp->visUpdate != 0) {
                            bsp->visUpdate(bsp);
                        }
                        t12 = bsp->pRigidBody;
                        if (t12 != 0) {
                            t13 = bsp->storedCollisionLayer;
                            if (t13 == 32) {
                                bsp->storedCollisionLayer = xHavok_GetCollisionFilterInfo(t12);
                            }
                            xHavok_SetCollisionFilterInfo(bsp->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
                            if ((signed char)(bsp->pRigidBody->m_motion.m_type.m_storage == 7) == 0) {
                                hkpEntity::deactivate();
                            }
                            xHavok_BSPVisibilityChecked();
                        }
                    } else {
                        bsp->flags |= 1;
                        if ((bsp->baseFlags & 512) == 0) {
                            if (bsp->model != 0) {
                                t14 = bsp->model->ngModelArt;
                                if (t14 != 0) {
                                    t15 = World::WorldPrivate::primaryScene;
                                    v14 = 0;
                                    for (v15 = 0; v15 < t14->model.renderableCount; v15++) {
                                        if ((unsigned int)*(int *)((char *)*(int *)((char *)t14->model.renderables + v14) + 0xcc) != (unsigned int)t15) {
                                            *(Graphics::Scene **)((char *)*(int *)((char *)t14->model.renderables + v14) + 0xcc) = t15;
                                            void (Graphics::Scene::*fn16)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                            (t15->*fn16)((Graphics::Renderable *)*(int *)((char *)t14->model.renderables + v14));
                                        }
                                        v14 += 4;
                                    }
                                }
                            }
                            if (bsp->visUpdate != 0) {
                                bsp->visUpdate(bsp);
                            }
                        }
                        if (bsp->pRigidBody != 0) {
                            t16 = bsp->storedCollisionLayer;
                            if (t16 != 32) {
                                xHavok_SetCollisionFilterInfo(bsp->pRigidBody, t16);
                                bsp->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)32;
                                t17 = bsp->pRigidBody;
                                v4 = 0;
                                if ((signed char)(t17->m_motion.m_type.m_storage == 7) == 0) {
                                    if ((signed char)((unsigned int)t17->isActive() >> 24) == 0) {
                                        v4 = 1;
                                    }
                                }
                                if (v4 != 0) {
                                    bsp->pRigidBody->activate();
                                }
                            }
                            xHavok_BSPVisibilityChecked();
                        }
                    }
                    t18 = bsp->referenceGroup;
                    if (t18 == 0) {
                        xHavok_BSPVisibilityChecked();
                        return;
                    }
                    xBSPUpdateVisibilityRefGroup(bsp, t18, shouldTurnOn);
                }
            } else {
                if ((bsp->flags & 5) == 1 && !bsp->alwaysCollide) {
                    xBSPTurnCollisionOnOff(bsp, 1);
                }
                if (!shouldTurnOn) {
                    bsp->flags = (*(unsigned int *)((char *)bsp + 0x2c) >> 24) & 254;
                    if (bsp->model != 0) {
                        t19 = bsp->model->ngModelArt;
                        if (t19 != 0) {
                            t20 = World::WorldPrivate::primaryScene;
                            v11 = 0;
                            for (v12 = 0; v12 < t19->model.renderableCount; v12++) {
                                if (*(int *)((char *)*(int *)((char *)t19->model.renderables + v11) + 0xcc) != 0) {
                                    *(int *)((char *)*(int *)((char *)t19->model.renderables + v11) + 0xcc) = 0;
                                    void (Graphics::Scene::*fn13)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                                    (t20->*fn13)((Graphics::Renderable *)*(int *)((char *)t19->model.renderables + v11));
                                }
                                v11 += 4;
                            }
                        }
                    }
                    if (bsp->visUpdate != 0) {
                        bsp->visUpdate(bsp);
                    }
                    t21 = bsp->pRigidBody;
                    if (t21 != 0) {
                        t22 = bsp->storedCollisionLayer;
                        if (t22 == 32) {
                            bsp->storedCollisionLayer = xHavok_GetCollisionFilterInfo(t21);
                        }
                        xHavok_SetCollisionFilterInfo(bsp->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
                        if ((signed char)(bsp->pRigidBody->m_motion.m_type.m_storage == 7) == 0) {
                            hkpEntity::deactivate();
                        }
                        xHavok_BSPVisibilityChecked();
                    }
                } else {
                    bsp->flags |= 1;
                    if ((bsp->baseFlags & 512) == 0) {
                        if (bsp->model != 0) {
                            t23 = bsp->model->ngModelArt;
                            if (t23 != 0) {
                                t24 = World::WorldPrivate::primaryScene;
                                v8 = 0;
                                for (v9 = 0; v9 < t23->model.renderableCount; v9++) {
                                    if ((unsigned int)*(int *)((char *)*(int *)((char *)t23->model.renderables + v8) + 0xcc) != (unsigned int)t24) {
                                        *(Graphics::Scene **)((char *)*(int *)((char *)t23->model.renderables + v8) + 0xcc) = t24;
                                        void (Graphics::Scene::*fn10)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                        (t24->*fn10)((Graphics::Renderable *)*(int *)((char *)t23->model.renderables + v8));
                                    }
                                    v8 += 4;
                                }
                            }
                        }
                        if (bsp->visUpdate != 0) {
                            bsp->visUpdate(bsp);
                        }
                    }
                    if (bsp->pRigidBody != 0) {
                        t25 = bsp->storedCollisionLayer;
                        if (t25 != 32) {
                            xHavok_SetCollisionFilterInfo(bsp->pRigidBody, t25);
                            bsp->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)32;
                            t26 = bsp->pRigidBody;
                            v4 = 0;
                            if ((signed char)(t26->m_motion.m_type.m_storage == 7) == 0) {
                                if ((signed char)((unsigned int)t26->isActive() >> 24) == 0) {
                                    v4 = 1;
                                }
                            }
                            if (v4 != 0) {
                                bsp->pRigidBody->activate();
                            }
                        }
                        xHavok_BSPVisibilityChecked();
                    }
                }
                t27 = bsp->referenceGroup;
                if (t27 == 0) {
                    xHavok_BSPVisibilityChecked();
                    return;
                }
                xBSPUpdateVisibilityRefGroup(bsp, t27, shouldTurnOn);
            }
        } else {
            shouldTurnOn = true;
            if ((bsp->flags & 5) != 1 && !bsp->alwaysCollide) {
                xBSPTurnCollisionOnOff(bsp, 0);
            }
            if (!shouldTurnOn) {
                bsp->flags = (*(unsigned int *)((char *)bsp + 0x2c) >> 24) & 254;
                if (bsp->model != 0) {
                    t28 = bsp->model->ngModelArt;
                    if (t28 != 0) {
                        t29 = World::WorldPrivate::primaryScene;
                        v5 = 0;
                        for (v6 = 0; v6 < t28->model.renderableCount; v6++) {
                            if (*(int *)((char *)*(int *)((char *)t28->model.renderables + v5) + 0xcc) != 0) {
                                *(int *)((char *)*(int *)((char *)t28->model.renderables + v5) + 0xcc) = 0;
                                void (Graphics::Scene::*fn7)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                                (t29->*fn7)((Graphics::Renderable *)*(int *)((char *)t28->model.renderables + v5));
                            }
                            v5 += 4;
                        }
                    }
                }
                if (bsp->visUpdate != 0) {
                    bsp->visUpdate(bsp);
                }
                t30 = bsp->pRigidBody;
                if (t30 != 0) {
                    t31 = bsp->storedCollisionLayer;
                    if (t31 == 32) {
                        bsp->storedCollisionLayer = xHavok_GetCollisionFilterInfo(t30);
                    }
                    xHavok_SetCollisionFilterInfo(bsp->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
                    if ((signed char)(bsp->pRigidBody->m_motion.m_type.m_storage == 7) == 0) {
                        hkpEntity::deactivate();
                    }
                    xHavok_BSPVisibilityChecked();
                }
            } else {
                bsp->flags |= 1;
                if ((bsp->baseFlags & 512) == 0) {
                    if (bsp->model != 0) {
                        t32 = bsp->model->ngModelArt;
                        if (t32 != 0) {
                            t33 = World::WorldPrivate::primaryScene;
                            v1 = 0;
                            for (v2 = 0; v2 < t32->model.renderableCount; v2++) {
                                if ((unsigned int)*(int *)((char *)*(int *)((char *)t32->model.renderables + v1) + 0xcc) != (unsigned int)t33) {
                                    *(Graphics::Scene **)((char *)*(int *)((char *)t32->model.renderables + v1) + 0xcc) = t33;
                                    void (Graphics::Scene::*fn3)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                    (t33->*fn3)((Graphics::Renderable *)*(int *)((char *)t32->model.renderables + v1));
                                }
                                v1 += 4;
                            }
                        }
                    }
                    if (bsp->visUpdate != 0) {
                        bsp->visUpdate(bsp);
                    }
                }
                if (bsp->pRigidBody != 0) {
                    t34 = bsp->storedCollisionLayer;
                    if (t34 != 32) {
                        xHavok_SetCollisionFilterInfo(bsp->pRigidBody, t34);
                        bsp->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)32;
                        t35 = bsp->pRigidBody;
                        v4 = 0;
                        if ((signed char)(t35->m_motion.m_type.m_storage == 7) == 0) {
                            if ((signed char)((unsigned int)t35->isActive() >> 24) == 0) {
                                v4 = 1;
                            }
                        }
                        if (v4 != 0) {
                            bsp->pRigidBody->activate();
                        }
                    }
                    xHavok_BSPVisibilityChecked();
                }
            }
            t36 = bsp->referenceGroup;
            if (t36 == 0) {
                xHavok_BSPVisibilityChecked();
                return;
            }
            xBSPUpdateVisibilityRefGroup(bsp, t36, shouldTurnOn);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80019DC0, size 0x440, line 196. Compiles, but does not match the original code.
void xBSPUpdateVisibilityRefGroup(xBSP *bsp, xGroup *group, bool turnOnGroup) {
    int t4;
    int t1;
    Graphics::Scene *t6;
    int v4;
    int v7;
    int v1;
    int v3;
    int v6;
    unsigned int wasVisible_2;
    int v9;
    Graphics::Scene *t2;
    int t5;
    void (*baseUpdatesEventHandler)(xBase *);
    unsigned int numItems;
    unsigned int i;
    int v2;
    int t3;
    int t7;
    int t8;
    baseUpdatesEventHandler = xBaseDisableUpdateCullBSP;
    if (turnOnGroup) {
        baseUpdatesEventHandler = xBaseEnableUpdateCullBSP;
    }
    if (group) {
        numItems = group->asset->itemCount;
    } else {
        numItems = 0;
    }
    i = 0;
    for (v1 = 0; i < numItems; i++, v1 += 4) {
        if (!(group->flg_group & 1)) {
            xGroupSetup(group);
        }
        if (group->item) {
            v2 = *(int *)((char *)group->item + v1);
        } else {
            v2 = 0;
        }
        if (v2) {
            baseUpdatesEventHandler((xBase *)v2);
            if (*(unsigned short *)((char *)v2 + 0xe) & 32) {
                if (turnOnGroup && (*(int *)((char *)v2 + 0x2c) >> 24) & 1) {
                    *(int *)((char *)v2 + 0x2c) = (*(int *)((char *)v2 + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)v2 + 0x2c) >> 24) | 1) & 0xff) << 24);
                    if (!(*(unsigned short *)((char *)v2 + 0xe) & 512)) {
                        if (*(int *)((char *)v2 + 0x3c)) {
                            t1 = *(int *)((char *)*(int *)((char *)v2 + 0x3c) + 0x7c);
                            if (t1) {
                                t2 = World::WorldPrivate::primaryScene;
                                v3 = 0;
                                for (v4 = 0; v3 < *(unsigned short *)((char *)t1 + 0x70); v4 += 4) {
                                    if ((unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x60) + v4) + 0xcc) != (unsigned int)t2) {
                                        *(Graphics::Scene **)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x60) + v4) + 0xcc) = t2;
                                        void (Graphics::Scene::*fn5)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                        (t2->*fn5)((Graphics::Renderable *)*(int *)((char *)*(int *)((char *)t1 + 0x60) + v4));
                                    }
                                    v3++;
                                }
                            }
                        }
                        if (*(int *)((char *)v2 + 0x38)) {
                            ((void (*)(int))*(int *)((char *)v2 + 0x38))(v2);
                        }
                    }
                }
                if (!turnOnGroup) {
                    t3 = *(int *)((char *)v2 + 0x2c);
                    t4 = (t3 >> 24) & 1;
                    *(int *)((char *)v2 + 0x2c) = (t3 & 0xffffff) | ((((t3 >> 24) & 254) & 0xff) << 24);
                    if (*(int *)((char *)v2 + 0x3c)) {
                        t5 = *(int *)((char *)*(int *)((char *)v2 + 0x3c) + 0x7c);
                        if (t5) {
                            t6 = World::WorldPrivate::primaryScene;
                            v6 = 0;
                            for (v7 = 0; v7 < *(unsigned short *)((char *)t5 + 0x70); v7++) {
                                if (*(int *)((char *)*(int *)((char *)*(int *)((char *)t5 + 0x60) + v6) + 0xcc)) {
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t5 + 0x60) + v6) + 0xcc) = 0;
                                    void (Graphics::Scene::*fn8)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                                    (t6->*fn8)((Graphics::Renderable *)*(int *)((char *)*(int *)((char *)t5 + 0x60) + v6));
                                }
                                v6 += 4;
                            }
                        }
                    }
                    if (*(int *)((char *)v2 + 0x38)) {
                        ((void (*)(int))*(int *)((char *)v2 + 0x38))(v2);
                    }
                    if (t4) {
                        *(int *)((char *)v2 + 0x2c) = (*(int *)((char *)v2 + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)v2 + 0x2c) >> 24) | 1) & 0xff) << 24);
                    }
                }
                t7 = *(int *)((char *)v2 + 0xa4);
                if (t7) {
                    if (turnOnGroup) {
                        if (*(int *)((char *)v2 + 0x24) != 32) {
                            xHavok_SetCollisionFilterInfo((hkpRigidBody *)t7, (E_HAVOK_COLLIDE_FILTER_LAYER)*(int *)((char *)v2 + 0x24));
                            *(int *)((char *)v2 + 0x24) = 32;
                            v9 = 0;
                            t8 = *(int *)((char *)v2 + 0xa4);
                            if (!(signed char)(*(unsigned char *)((char *)t8 + 0xd8) == 7)) {
                                if (!(signed char)((unsigned int)((hkpEntity *)t8)->isActive() >> 24)) {
                                    v9 = 1;
                                }
                            }
                            if (v9) {
                                ((hkpEntity *)*(int *)((char *)v2 + 0xa4))->activate();
                            }
                        }
                    } else {
                        if (*(int *)((char *)v2 + 0x24) == 32) {
                            *(E_HAVOK_COLLIDE_FILTER_LAYER *)((char *)v2 + 0x24) = xHavok_GetCollisionFilterInfo((hkpRigidBody *)t7);
                        }
                        xHavok_SetCollisionFilterInfo((hkpRigidBody *)*(int *)((char *)v2 + 0xa4), (E_HAVOK_COLLIDE_FILTER_LAYER)31);
                        if (!(signed char)(*(unsigned char *)((char *)*(int *)((char *)v2 + 0xa4) + 0xd8) == 7)) {
                            hkpEntity::deactivate();
                        }
                    }
                    xHavok_BSPVisibilityChecked();
                }
            } else if (*(unsigned short *)((char *)v2 + 0xe) & 1024) {
                xBSPUpdateVisibilityRefGroup(bsp, (xGroup *)v2, turnOnGroup);
            } else {
                switch (*(int *)((char *)v2 + 0x8)) {
                case 1235812352:
                    ((zBreakawayPlatform *)v2)->SetVisible(turnOnGroup);
                    ((zBreakawayPlatform *)v2)->SetCollision(turnOnGroup);
                    break;
                case 1234042880:
                    if (!*(unsigned char *)((char *)v2 + 0x9a)) {
                        ((zFloatingCollectible *)v2)->SetVisible(turnOnGroup);
                    }
                    break;
                case 1238302720:
                    *(bool *)((char *)v2 + 0x3c) = turnOnGroup;
                    break;
                case 1233219072: {
                    if (turnOnGroup && *(int *)((char *)v2 + 0x20) & 16) {
                        xLightOn((xLight *)v2, turnOnGroup, 0.0f);
                    }
                    if (!turnOnGroup) {
                        wasVisible_2 = *(int *)((char *)v2 + 0x20) & 16;
                        xLightOn((xLight *)v2, turnOnGroup, 0.0f);
                        if (wasVisible_2) {
                            *(int *)((char *)v2 + 0x20) |= 16;
                        }
                    }
                    break;
                }
                }
            }
        }
    }
}
#endif

// 0x8001A230, size 0x860, line 308
// TODO: void xBSPInit(void *, void *)
//   locals: xBSP *bsp; Sext::BSP *bspAsset; xEntAsset *bspEntAsset; xOGEntityModelContext context; World::BSPEntity *entit
//           y; World::ModelPrototypeEntity *modelProto; World::CollisionMeshBlobEntity *collMesh; dxTriMeshData *triMeshDa
//           ta; hkArray<hkpConvexShape *> convexShapes; hkArray<hkTransform> convexTransforms; hkArray<int> convexFilters;
//            hkArray<hkpShape *> nonConvexShapes; hkArray<hkTransform> nonConvexTransforms; hkArray<World::CollisionMeshBl
//           obEntity *> nonConvexBlobEntities; hkArray<int> nonConvexFilters; hkArray<xMat4x3> nonConvexMatrices; hkArray<
//           hkpRigidBody *> constructedBodies; hkpShape *tempShape; hkpShapeType theType; hkpRigidBody *newBody; hkpRigidB
//           odyCinfo cinfo; int startBodyIndex; int bodyIt; xBase *refgrp; xVec3 *upper; xVec3 *lower; int i; xMat4x3 mat;
//            hkTransform xform; xVec3 scale; hkpShape *pOrigShape; E_HAVOK_COLLIDE_FILTER_LAYER refCollLayer; RefColl *pRe
//           fColl; int infoIt; int coll_count

// 0x8001BF50, size 0x178, line 578
// TODO: void xBSPSceneExit()
//   locals: xBSP *current; xBSP *last; int i; xCollisionEnt *pEnt

// 0x8001C0D0, size 0xC8, line 606
void xBSPTurnCollisionOnOff(xBSP *current, unsigned int TurnOff) {
    hkpRigidBody *t1 = current->pRigidBody;
    if (t1) {
        if (TurnOff) {
            current->storedCollisionLayer = xHavok_GetCollisionFilterInfo(t1);
            xHavok_SetCollisionFilterInfo(current->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
        } else {
            xHavok_SetCollisionFilterInfo(t1, current->storedCollisionLayer);
        }
        int i = 0;
        while (i < current->collEntCnt) {
            xCollisionEnt *t3 = current->pCollEnt[i];
            if (t3) {
                if (TurnOff) {
                    hkpRigidBody *t4 = t3->pRigidBody;
                    t3->storedCollisionLayer = xHavok_GetCollisionFilterInfo(t4);
                    xHavok_SetCollisionFilterInfo(t3->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
                } else {
                    xHavok_SetCollisionFilterInfo(t3->pRigidBody, t3->storedCollisionLayer);
                }
            }
            i++;
        }
    }
}
