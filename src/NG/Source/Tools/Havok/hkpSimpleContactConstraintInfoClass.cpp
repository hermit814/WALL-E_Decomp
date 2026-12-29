#include "hk.h"

//
// hkpSimpleContactConstraintDataInfo
//
static void finishLoadedObjecthkpSimpleContactConstraintDataInfo(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSimpleContactConstraintDataInfo(f);
}

static void cleanupLoadedObjecthkpSimpleContactConstraintDataInfo(void *p) { static_cast<hkpSimpleContactConstraintDataInfo *>(p)->~hkpSimpleContactConstraintDataInfo(); }

extern const hkTypeInfo hkpSimpleContactConstraintDataInfoTypeInfo;

const hkTypeInfo hkpSimpleContactConstraintDataInfoTypeInfo("hkpSimpleContactConstraintDataInfo", finishLoadedObjecthkpSimpleContactConstraintDataInfo, cleanupLoadedObjecthkpSimpleContactConstraintDataInfo, 0);

static const hkInternalClassMember hkpSimpleContactConstraintDataInfoClass_Members[] = {
    { "flags", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::ALIGN_16, HK_OFFSET_OF(hkpSimpleContactConstraintDataInfo, m_flags), 0 },
    { "index", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintDataInfo, m_index), 0 },
    { "data", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 7, 0, HK_OFFSET_OF(hkpSimpleContactConstraintDataInfo, m_data), 0 },
};

extern const hkClass hkpSimpleContactConstraintDataInfoClass;

const hkClass hkpSimpleContactConstraintDataInfoClass(
    "hkpSimpleContactConstraintDataInfo",
    0, // parent
    sizeof(hkpSimpleContactConstraintDataInfo),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSimpleContactConstraintDataInfoClass_Members), // members
    HK_COUNT_OF(hkpSimpleContactConstraintDataInfoClass_Members),
    0, // defaults
    0, // attributes
    0);
