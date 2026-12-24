// hkpWorldCallbackUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtactAddCb");
    pool_use_string("TtactRemCb");
    pool_use_string("TtentAddCb");
    pool_use_string("TtentRemCb");
    pool_use_string("TtsetShapeCb");
    pool_use_string("TtphntAddCb");
    pool_use_string("TtphntRemCb");
    pool_use_string("TtconAddCb");
    pool_use_string("TtconRemCb");
    pool_use_string("TtcpAddCb");
    pool_use_string("TtcpConfCb");
    pool_use_string("TtcpRemCb");
    pool_use_string("TtcpProcCb");
    pool_use_string("TtworldDelCb");
    pool_use_string("TtislActCb");
    pool_use_string("TtentActCb");
    pool_use_string("TtislDeacCb");
    pool_use_string("TtentDeacCb");
    pool_use_string("TtpostSimCb");
    pool_use_string("TtpostIntCb");
    pool_use_string("TtpostCollCb");
    pool_use_string("TtimpLimitCb");
    pool_use_string("TtentMvdCb");
}
// 0x803DC5A0, size 0x16C, hkpWorldCallbackUtil::fireActionAdded
struct hkTimeFunctionHelper { ~hkTimeFunctionHelper() { HK_TIMER("Et"); } };
template <class T> struct Arr__ : public hkArray<T> { void rem(int i) { this->m_size--; for (int j = i; j < this->m_size; j++) this->m_data[j] = this->m_data[j + 1]; } };
template <class T> inline void Cln__(hkArray<T> &a) { for (int i = a.m_size - 1; i >= 0; i--) { if (a.m_data[i] == 0) ((Arr__<T> &)a).rem(i); } }
extern "C" void fireActionAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpAction(hkpWorld *world, hkpAction *action) {
    hkArray<hkpActionListener *> &listen = world->m_actionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtactAddCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->actionAddedCallback(action);
        }
    }
    Cln__(listen);
}

// 0x803DC70C, size 0x170, hkpWorldCallbackUtil::fireActionRemoved
extern "C" void fireActionRemoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpAction(hkpWorld *world, hkpAction *action) {
    hkArray<hkpActionListener *> &listen = world->m_actionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtactRemCb"); hkTimeFunctionHelper helper;
            listen.m_data[i]->actionRemovedCallback(action);
        }
    }
    Cln__(listen);
}

// 0x803DC87C, size 0x170, hkpWorldCallbackUtil::fireEntityAdded
extern "C" void fireEntityAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *world, hkpEntity *entity) {
    hkArray<hkpEntityListener *> &listen = world->m_entityListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtentAddCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->entityAddedCallback(entity);
        }
    }
    Cln__(listen);
}

// 0x803DC9EC, size 0x170, hkpWorldCallbackUtil::fireEntityRemoved
extern "C" void fireEntityRemoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *world, hkpEntity *entity) {
    hkArray<hkpEntityListener *> &listen = world->m_entityListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtentRemCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->entityRemovedCallback(entity);
        }
    }
    Cln__(listen);
}

// 0x803DCB5C, size 0x170, hkpWorldCallbackUtil::fireEntityShapeSet
extern "C" void fireEntityShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *world, hkpEntity *entity) {
    hkArray<hkpEntityListener *> &listen = world->m_entityListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtsetShapeCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->entityShapeSetCallback(entity);
        }
    }
    Cln__(listen);
}

// 0x803DCCCC, size 0x170, hkpWorldCallbackUtil::firePhantomAdded
extern "C" void firePhantomAdded__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *world, hkpPhantom *phantom) {
    hkArray<hkpPhantomListener *> &listen = world->m_phantomListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtphntAddCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->phantomAddedCallback(phantom);
        }
    }
    Cln__(listen);
}

// 0x803DCE3C, size 0x170, hkpWorldCallbackUtil::firePhantomRemoved
extern "C" void firePhantomRemoved__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *world, hkpPhantom *phantom) {
    hkArray<hkpPhantomListener *> &listen = world->m_phantomListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtphntRemCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->phantomRemovedCallback(phantom);
        }
    }
    Cln__(listen);
}

// 0x803DCFAC, size 0x170, hkpWorldCallbackUtil::firePhantomShapeSet
extern "C" void firePhantomShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *world, hkpPhantom *phantom) {
    hkArray<hkpPhantomListener *> &listen = world->m_phantomListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtsetShapeCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->phantomShapeSetCallback(phantom);
        }
    }
    Cln__(listen);
}

// 0x803DD11C, size 0x170, hkpWorldCallbackUtil::fireConstraintAdded
extern "C" void fireConstraintAdded__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *world, hkpConstraintInstance *constraint) {
    hkArray<hkpConstraintListener *> &listen = world->m_constraintListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtconAddCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->constraintAddedCallback(constraint);
        }
    }
    Cln__(listen);
}

// 0x803DD28C, size 0x170, hkpWorldCallbackUtil::fireConstraintRemoved
extern "C" void fireConstraintRemoved__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *world, hkpConstraintInstance *constraint) {
    hkArray<hkpConstraintListener *> &listen = world->m_constraintListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtconRemCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->constraintRemovedCallback(constraint);
        }
    }
    Cln__(listen);
}

// 0x803DD3FC, size 0x178, hkpWorldCallbackUtil::fireContactPointAdded
extern "C" void fireContactPointAdded__20hkpWorldCallbackUtilFP8hkpWorldR25hkpContactPointAddedEvent(hkpWorld *world, hkpContactPointAddedEvent &event) {
    *(int *)((char *)&event + 12) = 0;
    hkArray<hkpCollisionListener *> &listen = world->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpAddCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactPointAddedCallback(event);
        }
    }
    Cln__(listen);
}

// 0x803DD574, size 0x178, hkpWorldCallbackUtil::fireContactPointConfirmed
extern "C" void fireContactPointConfirmed__20hkpWorldCallbackUtilFP8hkpWorldR29hkpContactPointConfirmedEvent(hkpWorld *world, hkpContactPointConfirmedEvent &event) {
    *(int *)((char *)&event + 8) = 0;
    hkArray<hkpCollisionListener *> &listen = world->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpConfCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactPointConfirmedCallback(event);
        }
    }
    Cln__(listen);
}

// 0x803DD6EC, size 0x178, hkpWorldCallbackUtil::fireContactPointRemoved
extern "C" void fireContactPointRemoved__20hkpWorldCallbackUtilFP8hkpWorldR27hkpContactPointRemovedEvent(hkpWorld *world, hkpContactPointRemovedEvent &event) {
    *(int *)((char *)&event + 16) = 0;
    hkArray<hkpCollisionListener *> &listen = world->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpRemCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactPointRemovedCallback(event);
        }
    }
    Cln__(listen);
}

// 0x803DD864, size 0x178, hkpWorldCallbackUtil::fireContactProcess
extern "C" void fireContactProcess__20hkpWorldCallbackUtilFP8hkpWorldR22hkpContactProcessEvent(hkpWorld *world, hkpContactProcessEvent &event) {
    *(int *)((char *)&event + 8) = 0;
    hkArray<hkpCollisionListener *> &listen = world->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpProcCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactProcessCallback(event);
        }
    }
    Cln__(listen);
}

// 0x803DD9DC, size 0x16C, hkpWorldCallbackUtil::fireWorldDeleted
extern "C" void fireWorldDeleted__20hkpWorldCallbackUtilFP8hkpWorld(hkpWorld *world) {
    hkArray<hkpWorldDeletionListener *> &listen = world->m_worldDeletionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtworldDelCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->worldDeletedCallback(world);
        }
    }
    Cln__(listen);
}

// 0x803DDB48, size 0x328, TODO: fireIslandActivated__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIsland
// 0x803DDE70, size 0x328, TODO: fireIslandDeactivated__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIsland
// 0x803DE198, size 0x180, hkpWorldCallbackUtil::firePostSimulationCallback
extern "C" void firePostSimulationCallback__20hkpWorldCallbackUtilFP8hkpWorld(hkpWorld *world) {
    hkArray<hkpWorldPostSimulationListener *> &listen = world->m_worldPostSimulationListeners;
    int last = listen.m_size;
    for (int i = last - 1; i >= 0; i--) {
        if (last > listen.m_size) {
            i -= last - listen.m_size;
            last = listen.m_size;
        }
        if (listen.m_data[i]) {
            HK_TIMER("TtpostSimCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->postSimulationCallback(world);
        }
    }
    Cln__(listen);
}

// 0x803DE318, size 0x174, hkpWorldCallbackUtil::firePostIntegrateCallback
extern "C" void firePostIntegrateCallback__20hkpWorldCallbackUtilFP8hkpWorldRC10hkStepInfo(hkpWorld *world, const hkStepInfo &stepInfo) {
    hkArray<hkpWorldPostIntegrateListener *> &listen = world->m_worldPostIntegrateListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtpostIntCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->postIntegrateCallback(world, stepInfo);
        }
    }
    Cln__(listen);
}

// 0x803DE48C, size 0x174, hkpWorldCallbackUtil::firePostCollideCallback
extern "C" void firePostCollideCallback__20hkpWorldCallbackUtilFP8hkpWorldRC10hkStepInfo(hkpWorld *world, const hkStepInfo &stepInfo) {
    hkArray<hkpWorldPostCollideListener *> &listen = world->m_worldPostCollideListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtpostCollCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->postCollideCallback(world, stepInfo);
        }
    }
    Cln__(listen);
}

// 0x803DE600, size 0x178, hkpWorldCallbackUtil::fireIslandPostIntegrateCallback
extern "C" void fireIslandPostIntegrateCallback__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIslandRC10hkStepInfo(hkpWorld *world, hkpSimulationIsland *island, const hkStepInfo &stepInfo) {
    hkArray<hkpIslandPostIntegrateListener *> &listen = world->m_islandPostIntegrateListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtpostIntCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->postIntegrateCallback(island, stepInfo);
        }
    }
    Cln__(listen);
}

// 0x803DE778, size 0x178, hkpWorldCallbackUtil::fireIslandPostCollideCallback
extern "C" void fireIslandPostCollideCallback__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIslandRC10hkStepInfo(hkpWorld *world, hkpSimulationIsland *island, const hkStepInfo &stepInfo) {
    hkArray<hkpIslandPostCollideListener *> &listen = world->m_islandPostCollideListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtpostCollCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->postCollideCallback(island, stepInfo);
        }
    }
    Cln__(listen);
}

// 0x803DE8F0, size 0x178, hkpWorldCallbackUtil::fireContactImpulseLimitBreached
extern "C" void fireContactImpulseLimitBreached__20hkpWorldCallbackUtilFP8hkpWorldPC42hkpContactImpulseLimitBreachedListenerInfoi(hkpWorld *world, const void *breachedContacts, int numBreachedContacts) {
    hkArray<hkpContactImpulseLimitBreachedListener *> &listen = world->m_contactImpulseLimitBreachedListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtimpLimitCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactImpulseLimitBreachedCallback(breachedContacts, numBreachedContacts);
        }
    }
    Cln__(listen);
}

// 0x803DEA68, size 0x170, hkpWorldCallbackUtil::fireInactiveEntityMoved
extern "C" void fireInactiveEntityMoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *world, hkpEntity *entity) {
    hkArray<hkpWorldPostSimulationListener *> &listen = world->m_worldPostSimulationListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtentMvdCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->inactiveEntityMovedCallback(entity);
        }
    }
    Cln__(listen);
}
