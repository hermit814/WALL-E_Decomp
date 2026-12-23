// GFxFontMap.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__10GFxFontMap[];
extern "C" int __vt__8GFxState;
#ifdef NON_MATCHING
extern "C" void __dl__16GNewOverrideBaseFPv(void *);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804C4AC0, size 0x78, line 35
GFxFontMap::GFxFontMap() : GFxState((GFxState::StateType)20) {
    void *t1 = GASValue::operator new(4);
    if (t1) {
        *(int *)t1 = 0;
    }
    this->pImpl = (GFxFontMapImpl *)t1;
}

// 0x804C4B40, size 0x5C
#pragma dont_inline on
void emit_1(GFxStringHash<GFxFontMap::MapEntry> *p) { p->GFxStringHash<GFxFontMap::MapEntry>::~GFxStringHash(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804C4BA0, size 0x100
#pragma dont_inline on
void emit_2(std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804C4CA0, size 0x11C
#pragma dont_inline on
void emit_3(std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_3() {}

#ifdef NON_MATCHING
// 0x804C4DC0, size 0x9C, line 41. Compiles, but does not match the original code.
GFxFontMap::~GFxFontMap() {
delete this->pImpl;
}
#endif

// 0x804C4E60, size 0x1A4, TODO: MapFont__10GFxFontMapFPCcPCcQ210GFxFontMap12MapFontFlagsf
// 0x804C5010, size 0x2F8
#pragma dont_inline on
void emit_4(std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->set(a0); }
#pragma dont_inline reset
void flush_4() {}

// 0x804C5310, size 0x4
#pragma dont_inline on
void emit_5(std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_5() {}

// 0x804C5320, size 0x5C
#pragma dont_inline on
void emit_6(std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor> *p, const std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x804C5380, size 0x5C
#pragma dont_inline on
void emit_7(std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_7() {}

// 0x804C53E0, size 0x44
#pragma dont_inline on
void emit_8(const std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x804C5430, size 0xB8
#pragma dont_inline on
void emit_9(std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::~ghash_node(); }
#pragma dont_inline reset
void flush_9() {}

// 0x804C54F0, size 0x54
#pragma dont_inline on
void emit_10(std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> *p, const std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_10() {}

// 0x804C5550, size 0x54
#pragma dont_inline on
void emit_11(std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor> *p, const std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_ref &a0) { ::new (p) std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x804C55B0, size 0x14
#pragma dont_inline on
void emit_12(const std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_12() {}

// 0x804C55D0, size 0x14
#pragma dont_inline on
void emit_13(std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804C55F0, size 0x290
#pragma dont_inline on
void emit_14(std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_14() {}

// 0x804C5880, size 0xA4
#pragma dont_inline on
void emit_15(std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_15() {}

// 0x804C5930, size 0x438
#pragma dont_inline on
void emit_16(std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x804C5D70, size 0x18
#pragma dont_inline on
void emit_17(const std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_17() {}

// 0x804C5D90, size 0x34
#pragma dont_inline on
void emit_18(GFxFontMap::MapEntry *p, const GFxFontMap::MapEntry &a0) { ::new (p) GFxFontMap::MapEntry(a0); }
#pragma dont_inline reset
void flush_18() {}

// 0x804C5DD0, size 0x24
#pragma dont_inline on
void emit_19(GFxString *p, const GFxString &a0) { ::new (p) GFxString(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x804C5E00, size 0xC
#pragma dont_inline on
void emit_20(std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_20() {}

// 0x804C5E10, size 0xC
#pragma dont_inline on
void emit_21(std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_ref *p, const GFxString &a0, const GFxFontMap::MapEntry &a1) { ::new (p) std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_21() {}

// 0x804C5E20, size 0x164
#pragma dont_inline on
void emit_22(std::ghash<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxFontMap::MapEntry, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString::NoCaseKey &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_22() {}

// 0x804C5F90, size 0x8
#pragma dont_inline on
void emit_23(GFxString::NoCaseKey *p, const GFxString &a0) { ::new (p) GFxString::NoCaseKey(a0); }
#pragma dont_inline reset
void flush_23() {}

// 0x804C5FA0, size 0xD0, TODO: GetFontMapping__10GFxFontMapFPQ210GFxFontMap8MapEntryPCc
