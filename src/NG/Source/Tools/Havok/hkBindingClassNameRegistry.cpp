// hkBindingClassNameRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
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
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" const hkClass *getClassByName__26hkChainedClassNameRegistryCFPCc(void *, const char *);
extern "C" int getDeclaredMember__7hkClassCFi(hkClass *, int);
extern "C" int getNumDeclaredMembers__7hkClassCFv(hkClass *);
extern "C" int getSizeInBytes__13hkClassMemberCFv(hkClassMember *);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
#ifdef NON_MATCHING
extern "C" void deallocateEnums__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFP19hkInternalClassEnumi(void *a0, void *a1, int a2);
typedef struct xS20_31d4 { char p0[4]; int x4; char p8[12]; } xS20_31d4;
extern "C" void *__ct__15hkClassAccessorFPvPC7hkClass(void *, void *, const hkClass *);
extern "C" void *__ct__21hkClassMemberAccessorFRC9hkVariantPCc(void *, const hkVariant *, const char *);
extern "C" int asCstring__21hkClassMemberAccessorCFi(void *, int);
extern "C" int asPointer__21hkClassMemberAccessorCFi(void *, int);
extern "C" int asSimpleArray__21hkClassMemberAccessorCFi(void *, int);
extern "C" int hkClassClass[];
extern "C" char *strDup__8hkStringFPCc(const char *);
#endif

// 0x8044F0F8, size 0x50, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::constructor
hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::UnresolvedClassPointerTracker() {

}

// 0x8044F148, size 0x4E4, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::destructor
hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::~UnresolvedClassPointerTracker() {

}

// 0x8044F62C, size 0xB8, TODO: classPointedBy__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFPC7hkClassPPC7hkClass
// 0x8044F6E4, size 0x78, TODO: replaceClassAndRemove__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFPC7hkClassPC7hkClass
// 0x8044F75C, size 0xFC, TODO: resolveClasses__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerFR35hkPointerMap<PC7hkClass,PC7hkClass>
// 0x8044F858, size 0x4, TODO: getSize__Q326hkBindingClassNameRegistry23ClassAllocationsTracker29UnresolvedClassPointerTrackerCFv
// 0x8044F85C, size 0x18, hkBindingClassNameRegistry::ClassAllocationsTracker::constructor
hkBindingClassNameRegistry::ClassAllocationsTracker::ClassAllocationsTracker() {

}

// 0x8044F874, size 0x3A4, hkBindingClassNameRegistry::ClassAllocationsTracker::destructor
hkBindingClassNameRegistry::ClassAllocationsTracker::~ClassAllocationsTracker() {
    for (int i = 0; i < m_allocatedClasses.getSize(); i++) {
        deallocateClass(m_allocatedClasses[i].m_class, m_allocatedClasses[i].m_enums);
        m_allocatedClasses[i].m_enums.~hkPointerMap<hkInternalClassEnum *, int>();
    }
}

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
    int v1 = t2;
    for (int v2 = 0; v2 < a2; v2++) {
        *(int *)v1 = strDup__8hkStringFPCc((const char *)*(int *)v1);
        *(int *)((char *)v1 + 0xc) = 0;
        hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
        int t4 = *(int *)((char *)v1 + 0x8) << 3;
        int t5 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t3, t4, 6);
        *(int *)((char *)v1 + 0x4) = t5;
        memCpy__8hkStringFPvPCvi((void *)t5, (const void *)((xS20_31d4 *)a1)[v2].x4, *(int *)((char *)v1 + 0x8) << 3);
        for (int v3 = 0; v3 < *(int *)((char *)v1 + 0x8); v3++) {
            *(int *)((char *)(*(int *)((char *)v1 + 0x4) + v3 * 8) + 0x4) = strDup__8hkStringFPCc((const char *)*(int *)((char *)(*(int *)((char *)v1 + 0x4) + v3 * 8) + 0x4));
        }
        v1 += 20;
    }
    return t2;
}
#endif

// 0x80450304, size 0x388, TODO: allocateMembers__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFPC21hkInternalClassMemberiPC19hkInternalClassEnumPC19hkInternalClassEnumiR...
// 0x8045068C, size 0xD8, hkBindingClassNameRegistry::ClassAllocationsTracker::allocateDefaults
extern "C" int allocateDefaults__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFRC7hkClassPv(void *a0, const hkClass *a1, void *a2) {
    if (!a2) {
        return 0;
    }
    int i;
    int size = 0;
    for (i = getNumDeclaredMembers__7hkClassCFv((hkClass *)a1) - 1; i >= 0; i--) {
        if (((int *)a2)[i] != -1) {
            size = ((int *)a2)[i] + getSizeInBytes__13hkClassMemberCFv((hkClassMember *)getDeclaredMember__7hkClassCFi((hkClass *)a1, i));
            break;
        }
    }
    int t4 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, size, 6);
    memCpy__8hkStringFPvPCvi((void *)t4, a2, size);
    return t4;
}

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
#ifdef NON_MATCHING
// 0x80450C14, size 0x184, hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateClass. Compiles, but does not match the original code.
void hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateClass(hkClass *a0, hkPointerMap<hkInternalClassEnum *, int> &a1) {
    int tmp1[2];
    int tmp2[2];
    int tmp3[2];
    int tmp4[2];
    int tmp5[2];
    int tmp6[2];
    int tmp7[2];
    int tmp8[2];
    hkVariant tmp9;
    __ct__15hkClassAccessorFPvPC7hkClass(&tmp9, a0, (const hkClass *)hkClassClass);
    void *t1 = __ct__21hkClassMemberAccessorFRC9hkVariantPCc(tmp4, &tmp9, "declaredEnums");
    tmp8[0] = *(int *)t1;
    tmp8[1] = *(int *)((char *)t1 + 0x4);
    int t2 = asSimpleArray__21hkClassMemberAccessorCFi(tmp8, 0);
    deallocateEnums__Q226hkBindingClassNameRegistry23ClassAllocationsTrackerFP19hkInternalClassEnumi(this, (void *)*(int *)t2, *(int *)((char *)t2 + 0x4));
    void *t3 = __ct__21hkClassMemberAccessorFRC9hkVariantPCc(tmp3, &tmp9, "declaredMembers");
    tmp7[0] = *(int *)t3;
    tmp7[1] = *(int *)((char *)t3 + 0x4);
    int t4 = asSimpleArray__21hkClassMemberAccessorCFi(tmp7, 0);
    this->deallocateMembers((hkInternalClassMember *)*(int *)t4, *(int *)((char *)t4 + 0x4), a1);
    void *t5 = __ct__21hkClassMemberAccessorFRC9hkVariantPCc(tmp2, &tmp9, "defaults");
    tmp6[0] = *(int *)t5;
    tmp6[1] = *(int *)((char *)t5 + 0x4);
    deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)asPointer__21hkClassMemberAccessorCFi(tmp6, 0));
    void *t6 = __ct__21hkClassMemberAccessorFRC9hkVariantPCc(tmp1, &tmp9, "name");
    tmp5[0] = *(int *)t6;
    tmp5[1] = *(int *)((char *)t6 + 0x4);
    deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)asCstring__21hkClassMemberAccessorCFi(tmp5, 0));
    deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, a0);
}
#endif

// 0x80450D98, size 0xB8, hkBindingClassNameRegistry::constructor
hkBindingClassNameRegistry::hkBindingClassNameRegistry(const hkVersionRegistry::ClassRename *renames, const hkClassNameRegistry *nextRegistry) : hkChainedClassNameRegistry(nextRegistry) {
    if (renames) {
        while (renames->oldName) {
            m_renames.insert(renames->oldName, renames->newName);
            m_originals.insert(renames->newName, renames->oldName);
            renames++;
        }
    }
}

// 0x80450E50, size 0x660, hkBindingClassNameRegistry::destructor: defined inline in the class, emitted by instances_hkBindingClassNameRegistry below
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
// 0x80451BC4, size 0xC, hkPointerMultiMap<..>::getFirstIndex: instance of a class template, emitted by instances_hkBindingClassNameRegistry below
// 0x80451BD0, size 0x88, hkPointerMultiMap<..>::insert: instance of a class template, emitted by instances_hkBindingClassNameRegistry below
// 0x80451C58, size 0xC, hkPointerMultiMap<..>::getNumKeys: instance of a class template, emitted by instances_hkBindingClassNameRegistry below
// 0x80451C64, size 0x108, hkPointerMultiMap<..>::removeByIndex: instance of a class template, emitted by instances_hkBindingClassNameRegistry below
// 0x80451D6C, size 0x98, hkPointerMultiMap<..>::removeKey: instance of a class template, emitted by instances_hkBindingClassNameRegistry below
// 0x80451E04, size 0x84, hkPointerMultiMap<..>::getFreeIndex: instance of a class template, emitted by instances_hkBindingClassNameRegistry below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkBindingClassNameRegistry(void *p) {
    ((hkBindingClassNameRegistry *)p)->hkBindingClassNameRegistry::~hkBindingClassNameRegistry();
    ((hkPointerMultiMap<const hkClass **> *)p)->getFirstIndex((void *)p);
    ((hkPointerMultiMap<const hkClass **> *)p)->insert((void *)p, *(const hkClass **const *)p);
    ((const hkPointerMultiMap<const hkClass **> *)p)->getNumKeys();
    ((hkPointerMultiMap<const hkClass **> *)p)->removeByIndex((void *)p, (int)1);
    ((hkPointerMultiMap<const hkClass **> *)p)->removeKey((void *)p);
    ((hkPointerMultiMap<const hkClass **> *)p)->getFreeIndex();
}
#pragma dont_inline reset
