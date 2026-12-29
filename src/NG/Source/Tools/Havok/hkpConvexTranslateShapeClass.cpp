#include "hk.h"

extern const hkClass hkpSingleShapeContainerClass;
extern const hkClass hkpConvexShapeClass;

//
// hkpConvexTranslateShape
//
static void finishLoadedObjecthkpConvexTranslateShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpConvexTranslateShape(f);
}

static void cleanupLoadedObjecthkpConvexTranslateShape(void *p) { static_cast<hkpConvexTranslateShape *>(p)->~hkpConvexTranslateShape(); }

static const void *getVtablehkpConvexTranslateShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpConvexTranslateShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexTranslateShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpConvexTranslateShapeTypeInfo;

const hkTypeInfo hkpConvexTranslateShapeTypeInfo("hkpConvexTranslateShape", finishLoadedObjecthkpConvexTranslateShape, cleanupLoadedObjecthkpConvexTranslateShape, getVtablehkpConvexTranslateShape());

const hkInternalClassMember hkpConvexTranslateShape::Members[] = {
    { "childShape", &hkpSingleShapeContainerClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexTranslateShape, m_childShape), 0 },
    { "childShapeSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpConvexTranslateShape, m_childShapeSize), 0 },
    { "translation", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexTranslateShape, m_translation), 0 },
};

extern const hkClass hkpConvexTranslateShapeClass;

const hkClass hkpConvexTranslateShapeClass(
    "hkpConvexTranslateShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpConvexTranslateShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpConvexTranslateShape::Members), // members
    HK_COUNT_OF(hkpConvexTranslateShape::Members),
    0, // defaults
    0, // attributes
    0);
