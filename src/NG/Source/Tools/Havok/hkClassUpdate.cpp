// hkClassUpdate.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"
// Emit the functions of unnamed namespaces, although some of their callers are still missing.
#pragma force_active on

extern const unsigned char pool_0000[12]; const unsigned char pool_0000[12] = { 0, 8, 0, 4, 0, 16, 0, 6, 0, 32, 0, 8 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hasVtable");
    pool_use_string("numImplementedInterfaces");
    pool_use_string("hkpConstraintInstance");
}
// Functions and globals defined in other units, or later in this one
void updatePointerCharToCString(hkClassMember &a0);

// 0x8034A74C, size 0xE0, TODO: walkMembers__27@unnamed@hkClassUpdate_cpp@FP7hkClassR26hkPointerMap<PC7hkClass,i>iPFR13hkClassMember_v
// 0x8034A82C, size 0x2C, @anon::updatePointerCharToCString
namespace {
void updatePointerCharToCString(hkClassMember &a0) {
    if ((int)a0.m_type.m_storage != 20) {
        return;
    }
    if ((int)a0.m_subtype.m_storage != 2) {
        return;
    }
    a0.m_type.m_storage = 29;
    a0.m_subtype.m_storage = 0;
}
}

// 0x8034A858, size 0x144, TODO: updateClassVersion1Inplace__27@unnamed@hkClassUpdate_cpp@FP7hkClassR26hkPointerMap<PC7hkClass,i>
// 0x8034A99C, size 0xAC, TODO: updateConstraintInstance300__27@unnamed@hkClassUpdate_cpp@FPC7hkClassR26hkPointerMap<PC7hkClass,i>
// 0x8034AA48, size 0x104, TODO: updateEnumSizeAndTypeZero__27@unnamed@hkClassUpdate_cpp@FR13hkClassMember
// 0x8034AB4C, size 0x98, TODO: updateMetadataInplace__7hkClassFP7hkClassR26hkPointerMap<PC7hkClass,i>i
// 0x8034ABE4, size 0x1EC, TODO: updateMetadataInplace__7hkClassFPP7hkClassi
