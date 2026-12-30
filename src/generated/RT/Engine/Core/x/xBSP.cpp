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

// 0x80019A50, size 0x34C, line 138
// TODO: void xBSPUpdateVisibility(xBSP *)
//   locals: bool shouldTurnOn

// 0x80019DC0, size 0x440, line 196
// TODO: void xBSPUpdateVisibilityRefGroup(xBSP *, xGroup *, bool)
//   locals: void (*baseUpdatesEventHandler)(xBase *); unsigned int numItems; unsigned int i; xEnt *pXEnt; bool wasVisible;
//            zBreakawayPlatform *breakawayPlat; zFloatingCollectible *floatingCollectible; xLight *light; unsigned int was
//           Visible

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
