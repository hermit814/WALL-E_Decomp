#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpConvexVerticesConnectivity
//
static void finishLoadedObjecthkpConvexVerticesConnectivity(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpConvexVerticesConnectivity(f);
}

static void cleanupLoadedObjecthkpConvexVerticesConnectivity(void *p) { static_cast<hkpConvexVerticesConnectivity *>(p)->~hkpConvexVerticesConnectivity(); }

static const void *getVtablehkpConvexVerticesConnectivity() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpConvexVerticesConnectivity)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexVerticesConnectivity(f);
    return u.ptr;
}

extern const hkTypeInfo hkpConvexVerticesConnectivityTypeInfo;

const hkTypeInfo hkpConvexVerticesConnectivityTypeInfo("hkpConvexVerticesConnectivity", finishLoadedObjecthkpConvexVerticesConnectivity, cleanupLoadedObjecthkpConvexVerticesConnectivity, getVtablehkpConvexVerticesConnectivity());

static const hkInternalClassMember hkpConvexVerticesConnectivityClass_Members[] = {
    { "vertexIndices", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkpConvexVerticesConnectivity, m_vertexIndices), 0 },
    { "numVerticesPerFace", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpConvexVerticesConnectivity, m_numVerticesPerFace), 0 },
};

extern const hkClass hkpConvexVerticesConnectivityClass;

const hkClass hkpConvexVerticesConnectivityClass(
    "hkpConvexVerticesConnectivity",
    &hkReferencedObjectClass, // parent
    sizeof(hkpConvexVerticesConnectivity),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpConvexVerticesConnectivityClass_Members), // members
    HK_COUNT_OF(hkpConvexVerticesConnectivityClass_Members),
    0, // defaults
    0, // attributes
    0);
