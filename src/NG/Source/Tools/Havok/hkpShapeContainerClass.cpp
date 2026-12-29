#include "hk.h"

extern const hkClass hkpShapeClass;

//
// hkpShapeContainer
//
extern const hkClass hkpShapeContainerClass;

const hkClass hkpShapeContainerClass(
    "hkpShapeContainer",
    0, // parent
    sizeof(hkpShapeContainer),
    0, // interfaces
    1,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);

//
// hkpSingleShapeContainer
//
static void finishLoadedObjecthkpSingleShapeContainer(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSingleShapeContainer(f);
}

static void cleanupLoadedObjecthkpSingleShapeContainer(void *p) { static_cast<hkpSingleShapeContainer *>(p)->~hkpSingleShapeContainer(); }

static const void *getVtablehkpSingleShapeContainer() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpSingleShapeContainer)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSingleShapeContainer(f);
    return u.ptr;
}

extern const hkTypeInfo hkpSingleShapeContainerTypeInfo;

const hkTypeInfo hkpSingleShapeContainerTypeInfo("hkpSingleShapeContainer", finishLoadedObjecthkpSingleShapeContainer, cleanupLoadedObjecthkpSingleShapeContainer, getVtablehkpSingleShapeContainer());

const hkInternalClassMember hkpSingleShapeContainer::Members[] = {
    { "childShape", &hkpShapeClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpSingleShapeContainer, m_childShape), 0 },
};

extern const hkClass hkpSingleShapeContainerClass;

const hkClass hkpSingleShapeContainerClass(
    "hkpSingleShapeContainer",
    &hkpShapeContainerClass, // parent
    sizeof(hkpSingleShapeContainer),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSingleShapeContainer::Members), // members
    HK_COUNT_OF(hkpSingleShapeContainer::Members),
    0, // defaults
    0, // attributes
    0);
