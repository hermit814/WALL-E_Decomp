// hkpShapeType.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("HK_SHAPE_INVALID");
    pool_use_string("HK_SHAPE_ALL");
    pool_use_string("HK_SHAPE_CONVEX");
    pool_use_string("HK_SHAPE_COLLECTION");
    pool_use_string("HK_SHAPE_BV_TREE");
    pool_use_string("HK_SHAPE_SPHERE");
    pool_use_string("HK_SHAPE_TRIANGLE");
    pool_use_string("HK_SHAPE_BOX");
    pool_use_string("HK_SHAPE_CAPSULE");
    pool_use_string("HK_SHAPE_CYLINDER");
    pool_use_string("HK_SHAPE_CONVEX_VERTICES");
    pool_use_string("HK_SHAPE_CONVEX_PIECE");
    pool_use_string("HK_SHAPE_MULTI_SPHERE");
    pool_use_string("HK_SHAPE_LIST");
    pool_use_string("HK_SHAPE_CONVEX_LIST");
    pool_use_string("HK_SHAPE_TRIANGLE_COLLECTION");
    pool_use_string("HK_SHAPE_MULTI_RAY");
    pool_use_string("HK_SHAPE_HEIGHT_FIELD");
    pool_use_string("HK_SHAPE_SAMPLED_HEIGHT_FIELD");
    pool_use_string("HK_SHAPE_SPHERE_REP");
    pool_use_string("HK_SHAPE_BV");
    pool_use_string("HK_SHAPE_PLANE");
    pool_use_string("HK_SHAPE_MOPP");
    pool_use_string("HK_SHAPE_TRANSFORM");
    pool_use_string("HK_SHAPE_CONVEX_TRANSLATE");
    pool_use_string("HK_SHAPE_CONVEX_TRANSFORM");
    pool_use_string("HK_SHAPE_EXTENDED_MESH");
    pool_use_string("HK_SHAPE_PACKED_CONVEX_VERTICES");
    pool_use_string("HK_SHAPE_MOPP_EMBEDDED");
    pool_use_string("HK_SHAPE_MAX_ID_SPU");
    pool_use_string("HK_SHAPE_PHANTOM_CALLBACK");
    pool_use_string("HK_SHAPE_USER0");
    pool_use_string("HK_SHAPE_USER1");
    pool_use_string("HK_SHAPE_USER2");
}
// Functions and globals defined in other units, or later in this one
extern "C" void registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(void *, int, int);

// 0x8038E5C4, size 0x124, hkRegisterAlternateShapeTypes
extern "C" void hkRegisterAlternateShapeTypes__FP22hkpCollisionDispatcher(void *a1) {
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 2, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 4, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 5, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 6, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 3, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 7, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 12, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 13, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 19, 1);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 22, 8);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 10, 8);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 15, 8);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 11, 9);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 1, 25);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 27, 24);
    registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(a1, 14, 24);
}

// 0x8038E6E8, size 0x248, hkGetShapeTypeName
extern "C" int hkGetShapeTypeName__F12hkpShapeType(int a0) {
    switch (a0) {
    case 0:
        return (int)"HK_SHAPE_INVALID";
    case -1:
        return (int)"HK_SHAPE_ALL";
    case 1:
        return (int)"HK_SHAPE_CONVEX";
    case 8:
        return (int)"HK_SHAPE_COLLECTION";
    case 9:
        return (int)"HK_SHAPE_BV_TREE";
    case 2:
        return (int)"HK_SHAPE_SPHERE";
    case 4:
        return (int)"HK_SHAPE_TRIANGLE";
    case 5:
        return (int)"HK_SHAPE_BOX";
    case 6:
        return (int)"HK_SHAPE_CAPSULE";
    case 3:
        return (int)"HK_SHAPE_CYLINDER";
    case 7:
        return (int)"HK_SHAPE_CONVEX_VERTICES";
    case 19:
        return (int)"HK_SHAPE_CONVEX_PIECE";
    case 20:
        return (int)"HK_SHAPE_MULTI_SPHERE";
    case 10:
        return (int)"HK_SHAPE_LIST";
    case 21:
        return (int)"HK_SHAPE_CONVEX_LIST";
    case 22:
        return (int)"HK_SHAPE_TRIANGLE_COLLECTION";
    case 23:
        return (int)"HK_SHAPE_MULTI_RAY";
    case 24:
        return (int)"HK_SHAPE_HEIGHT_FIELD";
    case 14:
        return (int)"HK_SHAPE_SAMPLED_HEIGHT_FIELD";
    case 25:
        return (int)"HK_SHAPE_SPHERE_REP";
    case 26:
        return (int)"HK_SHAPE_BV";
    case 27:
        return (int)"HK_SHAPE_PLANE";
    case 11:
        return (int)"HK_SHAPE_MOPP";
    case 28:
        return (int)"HK_SHAPE_TRANSFORM";
    case 12:
        return (int)"HK_SHAPE_CONVEX_TRANSLATE";
    case 13:
        return (int)"HK_SHAPE_CONVEX_TRANSFORM";
    case 15:
        return (int)"HK_SHAPE_EXTENDED_MESH";
    case 17:
        return (int)"HK_SHAPE_PACKED_CONVEX_VERTICES";
    case 18:
        return (int)"HK_SHAPE_MOPP_EMBEDDED";
    case 16:
        return (int)"HK_SHAPE_MAX_ID_SPU";
    case 29:
        return (int)"HK_SHAPE_PHANTOM_CALLBACK";
    case 30:
        return (int)"HK_SHAPE_USER0";
    case 31:
        return (int)"HK_SHAPE_USER1";
    case 32:
        return (int)"HK_SHAPE_USER2";
    default:
        return 0;
    }
}
