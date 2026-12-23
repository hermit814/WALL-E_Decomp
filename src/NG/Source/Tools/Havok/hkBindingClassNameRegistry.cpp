// hkBindingClassNameRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 66, 105, 110, 100, 105, 110, 103, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_001C[27]; const unsigned char pool_001C[27] __attribute__((aligned(2))) = { 104, 107, 67, 104, 97, 105, 110, 101, 100, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("parent");
    pool_use_string("declaredEnums");
    pool_use_string("declaredMembers");
    pool_use_string("defaults");
    pool_use_string("flags");
    pool_use_string("numImplementedInterfaces");
    pool_use_string("name");
}
// Functions and globals defined in other units, or later in this one
typedef struct xS20_659f { int x0; void *x4; int x8; char pc[8]; } xS20_659f;
typedef struct xS8_4187 { char p0[4]; int x4; } xS8_4187;
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" int getClassByName__26hkChainedClassNameRegistryCFPCc(void *, const char *);
#ifdef NON_MATCHING
typedef struct xS20_31d4 { char p0[4]; int x4; char p8[12]; } xS20_31d4;
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int getDeclaredMember__7hkClassCFi(hkClass *, int);
extern "C" int getNumDeclaredMembers__7hkClassCFv(hkClass *);
extern "C" int getSizeInBytes__13hkClassMemberCFv(hkClassMember *);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" int strDup__8hkStringFPCc(const char *);
#endif

// 0x8044F0F8, size 0x50, TODO: __ct__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFv
// 0x8044F148, size 0x4E4, TODO: __dt__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFv
// 0x8044F62C, size 0xB8, TODO: classPointedBy__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFPC7hkClassPPC7hkClass
// 0x8044F6E4, size 0x78, TODO: replaceClassAndRemove__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFPC7hkClassPC7hkClass
// 0x8044F75C, size 0xFC, TODO: resolveClasses__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFR35hkPointerMap<PC7hkClass,PC7hkClass>
// 0x8044F858, size 0x4, TODO: getSize__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerCFv
// 0x8044F85C, size 0x18, hkBindingClassNameRegistry::ClassAllocationsTracker::constructor
extern "C" void *__ct__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFv(void *self) {
    *(int *)self = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0x80000000;
    return self;
}

// 0x8044F874, size 0x3A4, TODO: __dt__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFv
// 0x8044FC18, size 0x5F0, TODO: restoreClassHierarchy__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFRC7hkClassPC26hkBindingClassNameRegistryRC16hkStringMap<PCc>R22hkStr...
#ifdef NON_MATCHING
// 0x80450208, size 0xFC, hkBindingClassNameRegistry::ClassAllocationsTracker::allocateEnums. Compiles, but does not match the original code.
extern "C" int allocateEnums__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFPC19hkInternalClassEnumi(void *a0, void *a1, int a2) {
    if (!a1) {
        return 0;
    }
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, a2 * 20, 6);
    memCpy__8hkStringFPvPCvi((void *)t2, a1, a2 * 20);
    int v2 = t2;
    for (int v1 = 0; v1 < a2; v1++) {
        int t3 = *(int *)v2;
        *(int *)v2 = strDup__8hkStringFPCc((const char *)t3);
        *(int *)((char *)v2 + 0xc) = 0;
        hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
        int t5 = *(int *)((char *)v2 + 0x8) << 3;
        int t6 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t4, t5, 6);
        *(int *)((char *)v2 + 0x4) = t6;
        memCpy__8hkStringFPvPCvi((void *)t6, (const void *)((xS20_31d4 *)a1)[v1].x4, *(int *)((char *)v2 + 0x8) << 3);
        for (int v3 = 0; v3 < *(int *)((char *)v2 + 0x8); v3++) {
            int t7 = *(int *)((char *)(*(int *)((char *)v2 + 0x4) + v3 * 8) + 0x4);
            *(int *)((char *)(*(int *)((char *)v2 + 0x4) + v3 * 8) + 0x4) = strDup__8hkStringFPCc((const char *)t7);
        }
        v2 += 20;
    }
    return t2;
}
#endif

// 0x80450304, size 0x388, TODO: allocateMembers__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFPC21hkInternalClassMemberiPC19hkInternalClassEnumPC19hkInternalClassEnumiR...
#ifdef NON_MATCHING
// 0x8045068C, size 0xD8, hkBindingClassNameRegistry::ClassAllocationsTracker::allocateDefaults. Compiles, but does not match the original code.
extern "C" int allocateDefaults__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFRC7hkClassPv(void *a0, const hkClass *a1, void *a2) {
    if (!a2) {
        return 0;
    }
    int v1 = 0;
    int t1 = getNumDeclaredMembers__7hkClassCFv((hkClass *)a1) - 1;
    int t2 = t1 + 1;
    int v2 = t1;
    int i;
    for (i = 0; i < t2; i++) {
        if (((int *)a2)[v2] != -1) {
            int t3 = getDeclaredMember__7hkClassCFi((hkClass *)a1, v2);
            v1 = ((int *)a2)[v2] + getSizeInBytes__13hkClassMemberCFv((hkClassMember *)t3);
            break;
        }
        v2--;
    }
    hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
    int t5 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t4, v1, 6);
    memCpy__8hkStringFPvPCvi((void *)t5, a2, v1);
    return t5;
}
#endif

// 0x80450764, size 0x31C, TODO: allocateClass__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFRC7hkClassPCcRQ326hkBindingClassNameRegistry23ClassAllocationsTracker29Unres...
// 0x80450A80, size 0xA4, hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateEnums
extern "C" void deallocateEnums__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFP19hkInternalClassEnumi(void *a0, void *a1, int a2) {
    for (int v1 = 0; v1 < a2; v1++) {
        void *t1 = ((xS20_659f *)a1)[v1].x4;
        for (int v2 = 0; v2 < ((xS20_659f *)a1)[v1].x8; v2++) {
            deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)((xS8_4187 *)t1)[v2].x4);
        }
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, t1);
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)((xS20_659f *)a1)[v1].x0);
    }
    deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, a1);
}

// 0x80450B24, size 0xF0, TODO: deallocateMembers__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFP21hkInternalClassMemberiR38hkPointerMap<P19hkInternalClassEnum,i>
// 0x80450C14, size 0x184, TODO: deallocateClass__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFP7hkClassR38hkPointerMap<P19hkInternalClassEnum,i>
// 0x80450D98, size 0xB8, TODO: __ct__26hkBindingClassNameRegistryFPCQ217hkVersionRegistry11ClassRenamePC19hkClassNameRegistry
// 0x80450E50, size 0x660, TODO: __dt__26hkBindingClassNameRegistryFv
// 0x804514B0, size 0x44, hkBindingClassNameRegistry::getClassByNameNoRecurse
extern "C" void getClassByNameNoRecurse__26hkBindingClassNameRegistryCFPCc(void *self, const char *a1) {
    int t1 = *(int *)((char *)self + 0x1c);
    *(int *)((char *)self + 0x1c) = 0;
    getClassByName__26hkChainedClassNameRegistryCFPCc(self, a1);
    *(int *)((char *)self + 0x1c) = t1;
}

// 0x804514F4, size 0x5C4, TODO: getClassByName__26hkBindingClassNameRegistryCFPCc
// 0x80451AB8, size 0xC, TODO: getNewName__26hkBindingClassNameRegistryCFPCc
// 0x80451AC4, size 0x6C, TODO: registerRenames__26hkBindingClassNameRegistryFPCQ217hkVersionRegistry11ClassRename
// 0x80451B30, size 0x94, TODO: registerRenames__26hkBindingClassNameRegistryFRC16hkStringMap<PCc>
// 0x80451BC4, size 0xC, TODO: getFirstIndex__30hkPointerMultiMap<PPC7hkClass>FPv
// 0x80451BD0, size 0x88, TODO: insert__30hkPointerMultiMap<PPC7hkClass>FPvRCPPC7hkClass
// 0x80451C58, size 0xC, TODO: getNumKeys__30hkPointerMultiMap<PPC7hkClass>CFv
// 0x80451C64, size 0x108, TODO: removeByIndex__30hkPointerMultiMap<PPC7hkClass>FPvi
// 0x80451D6C, size 0x98, TODO: removeKey__30hkPointerMultiMap<PPC7hkClass>FPv
// 0x80451E04, size 0x84, TODO: getFreeIndex__30hkPointerMultiMap<PPC7hkClass>Fv
