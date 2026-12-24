// hkpEntityCallbackUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtentAddCb");
    pool_use_string("TtentRemCb");
    pool_use_string("TtsetShapeCb");
    pool_use_string("TtentDelCb");
    pool_use_string("TtcpAddCb");
    pool_use_string("TtcpConfCb");
    pool_use_string("TtcpRemCb");
    pool_use_string("TtcpProCb");
}
// 0x803BB63C, size 0x104, hkpEntityCallbackUtil::fireEntityAdded
struct hkTimeFunctionHelper { ~hkTimeFunctionHelper() { HK_TIMER("Et"); } };
template <class T> struct SArr__ { T *m_data; unsigned short m_size; unsigned short m_cap; void rem(int i) { m_size--; for (int j = i; j < m_size; j++) m_data[j] = m_data[j + 1]; } };
template <class T> inline void Cln__(SArr__<T> &a) { for (int i = a.m_size - 1; i >= 0; i--) { if (a.m_data[i] == 0) a.rem(i); } }
struct ExtL__ { SArr__<void *> m_act; SArr__<hkpEntityListener *> m_ent; };
extern "C" void fireEntityAdded__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *entity) {
    ExtL__ *ext = (ExtL__ *)entity->m_extendedListeners;
    if (ext) {
        SArr__<hkpEntityListener *> &listen = ext->m_ent;
        for (int i = listen.m_size - 1; i >= 0; i--) {
            if (listen.m_data[i]) {
                HK_TIMER("TtentAddCb");
                hkTimeFunctionHelper helper;
                listen.m_data[i]->entityAddedCallback(entity);
            }
        }
    }
}

// 0x803BB740, size 0x348, TODO: fireEntityRemoved__21hkpEntityCallbackUtilFP9hkpEntity
// 0x803BBA88, size 0x108, hkpEntityCallbackUtil::fireEntityShapeSet
extern "C" void fireEntityShapeSet__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *entity) {
    ExtL__ *ext = (ExtL__ *)entity->m_extendedListeners;
    if (ext) {
        SArr__<hkpEntityListener *> &listen = ext->m_ent;
        for (int i = listen.m_size - 1; i >= 0; i--) {
            if (listen.m_data[i]) {
                HK_TIMER("TtsetShapeCb");
                hkTimeFunctionHelper helper;
                listen.m_data[i]->entityShapeSetCallback(entity);
            }
        }
    }
}

// 0x803BBB90, size 0x108, hkpEntityCallbackUtil::fireEntityDeleted
extern "C" void fireEntityDeleted__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *entity) {
    ExtL__ *ext = (ExtL__ *)entity->m_extendedListeners;
    if (ext) {
        SArr__<hkpEntityListener *> &listen = ext->m_ent;
        for (int i = listen.m_size - 1; i >= 0; i--) {
            if (listen.m_data[i]) {
                HK_TIMER("TtentDelCb");
                hkTimeFunctionHelper helper;
                listen.m_data[i]->entityDeletedCallback(entity);
            }
        }
    }
}

// 0x803BBC98, size 0x174, hkpEntityCallbackUtil::fireContactPointAddedInternal
extern "C" void fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent(hkpEntity *entity, hkpContactPointAddedEvent &event) {
    *(hkpEntity **)((char *)&event + 12) = entity;
    SArr__<hkpCollisionListener *> &listen = (SArr__<hkpCollisionListener *> &)entity->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpAddCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactPointAddedCallback(event);
        }
    }
    Cln__(listen);
}

// 0x803BBE0C, size 0x174, hkpEntityCallbackUtil::fireContactPointConfirmedInternal
extern "C" void fireContactPointConfirmedInternal__21hkpEntityCallbackUtilFP9hkpEntityR29hkpContactPointConfirmedEvent(hkpEntity *entity, hkpContactPointConfirmedEvent &event) {
    *(hkpEntity **)((char *)&event + 8) = entity;
    SArr__<hkpCollisionListener *> &listen = (SArr__<hkpCollisionListener *> &)entity->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpConfCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactPointConfirmedCallback(event);
        }
    }
    Cln__(listen);
}

// 0x803BBF80, size 0x174, hkpEntityCallbackUtil::fireContactPointRemovedInternal
extern "C" void fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent(hkpEntity *entity, hkpContactPointRemovedEvent &event) {
    *(hkpEntity **)((char *)&event + 16) = entity;
    SArr__<hkpCollisionListener *> &listen = (SArr__<hkpCollisionListener *> &)entity->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpRemCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactPointRemovedCallback(event);
        }
    }
    Cln__(listen);
}

// 0x803BC0F4, size 0x174, hkpEntityCallbackUtil::fireContactProcessInternal
extern "C" void fireContactProcessInternal__21hkpEntityCallbackUtilFP9hkpEntityR22hkpContactProcessEvent(hkpEntity *entity, hkpContactProcessEvent &event) {
    *(hkpEntity **)((char *)&event + 8) = entity;
    SArr__<hkpCollisionListener *> &listen = (SArr__<hkpCollisionListener *> &)entity->m_collisionListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) {
            HK_TIMER("TtcpProCb");
            hkTimeFunctionHelper helper;
            listen.m_data[i]->contactProcessCallback(event);
        }
    }
    Cln__(listen);
}
