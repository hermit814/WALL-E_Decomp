#include "Common/Base/Reflection/hkClass.h"

struct hkpConvexVerticesConnectivity : public hkReferencedObject { // size 0x20
    hkpConvexVerticesConnectivity(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {}
    virtual ~hkpConvexVerticesConnectivity();
    char pad_8[24];
};
extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpConvexVerticesConnectivityClass;
extern const hkTypeInfo hkpConvexVerticesConnectivityTypeInfo;

static void finishLoadedObjecthkpConvexVerticesConnectivity(void *p) {
    new (p) hkpConvexVerticesConnectivity(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpConvexVerticesConnectivity(void *p) {
    static_cast<hkpConvexVerticesConnectivity *>(p)->~hkpConvexVerticesConnectivity();
}
static __attribute__((noinline)) const void *getVtablehkpConvexVerticesConnectivity() {
    union {
        char buf[sizeof(hkpConvexVerticesConnectivity)];
    } u __attribute__((aligned(16)));
    hkpConvexVerticesConnectivity *p = new (u.buf) hkpConvexVerticesConnectivity(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}

static const hkInternalClassMember hkpConvexVerticesConnectivityClass_Members[] = {
    { "vertexIndices", 0, 0, 22, 6, 0, 0x0, 8, 0 },
    { "numVerticesPerFace", 0, 0, 22, 4, 0, 0x0, 20, 0 },
};

const hkTypeInfo hkpConvexVerticesConnectivityTypeInfo("hkpConvexVerticesConnectivity", finishLoadedObjecthkpConvexVerticesConnectivity, cleanupLoadedObjecthkpConvexVerticesConnectivity, getVtablehkpConvexVerticesConnectivity());
const hkClass hkpConvexVerticesConnectivityClass(
    "hkpConvexVerticesConnectivity", &hkReferencedObjectClass, 32, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpConvexVerticesConnectivityClass_Members), 2, 0, 0, 0);
