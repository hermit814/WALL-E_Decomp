#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkBaseObjectClass;
extern const hkClass hkReferencedObjectClass;
extern const hkTypeInfo hkReferencedObjectTypeInfo;

static void finishLoadedObjecthkReferencedObject(void *p) {
    new (p) hkReferencedObject(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkReferencedObject(void *p) {
    static_cast<hkReferencedObject *>(p)->~hkReferencedObject();
}
static __attribute__((noinline)) const void *getVtablehkReferencedObject() {
    union {
        char buf[sizeof(hkReferencedObject)];
    } u __attribute__((aligned(16)));
    hkReferencedObject *p = new (u.buf) hkReferencedObject(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}

static const hkInternalClassMember hkReferencedObjectClass_Members[] = {
    { "memSizeAndFlags", 0, 0, 6, 0, 0, 0x400, 4, 0 },
    { "referenceCount", 0, 0, 5, 0, 0, 0x400, 6, 0 },
};

const hkTypeInfo hkReferencedObjectTypeInfo("hkReferencedObject", finishLoadedObjecthkReferencedObject, cleanupLoadedObjecthkReferencedObject, getVtablehkReferencedObject());
const hkClass hkReferencedObjectClass(
    "hkReferencedObject", &hkBaseObjectClass, 8, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkReferencedObjectClass_Members), 2, 0, 0, 0);
