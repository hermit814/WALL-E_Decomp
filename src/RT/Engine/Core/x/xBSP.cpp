// 0x80019560, size 0x304, line 78
// TODO: void xBSPEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBSP *bsp; int oldVisibilityCount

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
