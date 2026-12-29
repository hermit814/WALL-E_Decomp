#include "hk.h"

//
// hkSweptTransform
//
static void cleanupLoadedObjecthkSweptTransform(void *p) { static_cast<hkSweptTransform *>(p)->~hkSweptTransform(); }

extern const hkTypeInfo hkSweptTransformTypeInfo;

const hkTypeInfo hkSweptTransformTypeInfo("hkSweptTransform", 0, cleanupLoadedObjecthkSweptTransform, 0);

static const hkInternalClassMember hkSweptTransformClass_Members[] = {
    { "centerOfMass0", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkSweptTransform, m_centerOfMass0), 0 },
    { "centerOfMass1", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkSweptTransform, m_centerOfMass1), 0 },
    { "rotation0", 0, 0, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkSweptTransform, m_rotation0), 0 },
    { "rotation1", 0, 0, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkSweptTransform, m_rotation1), 0 },
    { "centerOfMassLocal", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkSweptTransform, m_centerOfMassLocal), 0 },
};

extern const hkClass hkSweptTransformClass;

const hkClass hkSweptTransformClass(
    "hkSweptTransform",
    0, // parent
    sizeof(hkSweptTransform),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkSweptTransformClass_Members), // members
    HK_COUNT_OF(hkSweptTransformClass_Members),
    0, // defaults
    0, // attributes
    0);
