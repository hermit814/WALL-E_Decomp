// GFxFontGlyphPacker.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
struct VObj_C_3_53E6 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(unsigned int); };
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804BE720, size 0xAC
#pragma dont_inline on
void emit_1(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x804BE7D0, size 0x49C, line 48. Compiles, but does not match the original code.
GFxFontGlyphPacker::~GFxFontGlyphPacker() {
}
#endif

// 0x804BEC70, size 0x724, TODO: generateGlyphInfo__18GFxFontGlyphPackerFPQ23std40garray<Q218GFxFontGlyphPacker9GlyphInfo>P15GFxFontResource
// 0x804BF3A0, size 0x70
#pragma dont_inline on
void emit_2(GFxResourcePtr<GFxImageResource> *p) { p->GFxResourcePtr<GFxImageResource>::~GFxResourcePtr(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804BF410, size 0x6C
#pragma dont_inline on
void emit_3(GFxResourceHandle *p) { p->GFxResourceHandle::~GFxResourceHandle(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804BF480, size 0xD8
#pragma dont_inline on
void emit_4(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804BF560, size 0xE4
#pragma dont_inline on
void emit_5(std::garray_base<GFxTextureGlyph, std::garray<GFxTextureGlyph> > *p) { p->std::garray_base<GFxTextureGlyph, std::garray<GFxTextureGlyph> >::~garray_base(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804BF650, size 0x1B4
#pragma dont_inline on
void emit_6(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p, const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x804BF810, size 0x4
#pragma dont_inline on
void emit_7(std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_7() {}

// 0x804BF820, size 0x2C
#pragma dont_inline on
void emit_8(std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> *p, const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref &a0) { p->std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::operator=(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x804BF850, size 0x2C
#pragma dont_inline on
void emit_9(std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x804BF880, size 0x1C
#pragma dont_inline on
void emit_10(const std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x804BF8A0, size 0x28
#pragma dont_inline on
void emit_11(std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> *p, const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_11() {}

// 0x804BF8D0, size 0x2C
#pragma dont_inline on
void emit_12(std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> *p, const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref &a0) { ::new (p) std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x804BF900, size 0x14
#pragma dont_inline on
void emit_13(const std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_13() {}

// 0x804BF920, size 0x14
#pragma dont_inline on
void emit_14(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x804BF940, size 0x7D4
#pragma dont_inline on
void emit_15(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_15() {}

// 0x804C0120, size 0x18
#pragma dont_inline on
void emit_16(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf *p, const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &a0) { p->std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x804C0140, size 0x24
#pragma dont_inline on
void emit_17(std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> *p, const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &a0) { ::new (p) std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804C0170, size 0x63C
#pragma dont_inline on
void emit_18(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_18() {}

// 0x804C07B0, size 0x18
#pragma dont_inline on
void emit_19(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> *p) { p->std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::get_hash(); }
#pragma dont_inline reset
void flush_19() {}

// 0x804C07D0, size 0x1C
#pragma dont_inline on
void emit_20(GFxFontGlyphPacker::GlyphGeometryKey *p, const GFxFontGlyphPacker::GlyphGeometryKey &a0) { ::new (p) GFxFontGlyphPacker::GlyphGeometryKey(a0); }
#pragma dont_inline reset
void flush_20() {}

// 0x804C07F0, size 0xC
#pragma dont_inline on
void emit_21(std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_21() {}

// 0x804C0800, size 0x408
#pragma dont_inline on
void emit_22(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p, const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_22() {}

// 0x804C0C10, size 0xC
#pragma dont_inline on
void emit_23(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> >(); }
#pragma dont_inline reset
void flush_23() {}

// 0x804C0C20, size 0x84
#pragma dont_inline on
void emit_24(std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_24() {}

// 0x804C0CB0, size 0x18
#pragma dont_inline on
void emit_25(const GFxFontGlyphPacker::GlyphGeometryKey *p, const GFxFontGlyphPacker::GlyphGeometryKey &a0) { p->GFxFontGlyphPacker::GlyphGeometryKey::operator()(a0); }
#pragma dont_inline reset
void flush_25() {}

// 0x804C0CD0, size 0x14
#pragma dont_inline on
void emit_26(GFxFontGlyphPacker::GlyphGeometryKey *p) { ::new (p) GFxFontGlyphPacker::GlyphGeometryKey(); }
#pragma dont_inline reset
void flush_26() {}

// 0x804C0CF0, size 0xC
#pragma dont_inline on
void emit_27(std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref *p, const GFxFontGlyphPacker::GlyphGeometryKey &a0, const unsigned int &a1) { ::new (p) std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_27() {}

// 0x804C0D00, size 0x8C
#pragma dont_inline on
void emit_28(GFxTextureGlyph *p) { p->GFxTextureGlyph::~GFxTextureGlyph(); }
#pragma dont_inline reset
void flush_28() {}

// 0x804C0D90, size 0x8, line 86
unsigned int GFxFont::GetGlyphShapeCount() const {
    return 0;
}

// 0x804C0DA0, size 0x320, TODO: packGlyphRects__18GFxFontGlyphPackerFPQ23std40garray<Q218GFxFontGlyphPacker9GlyphInfo>UiUiUi
#ifdef NON_MATCHING
// 0x804C10C0, size 0x140, line 189. Compiles, but does not match the original code.
void GFxFontGlyphPacker::rasterizeGlyph(GImage *texImage, GFxFontGlyphPacker::GlyphInfo *gi) {
    GFxFont *t1 = gi->pFont->pFont.pObject;
    unsigned int t2 = gi->GlyphIndex;
    int t3 = ((VObj_C_3_53E6 *)t1)->f3(t2);
    if (t3) {
        ((GFxShapeCharacterDef *)t3)->MakeCompoundShape(&this->CompoundShape, 0.5f * (GFxFontPackParams::GlyphBoundBox / (float)this->PackTextureConfig.NominalSize));
        this->Rasterizer.Reset();
        this->Rasterizer.AddShape(this->CompoundShape, (float)this->PackTextureConfig.NominalSize / GFxFontPackParams::GlyphBoundBox, -1);
        if (this->Rasterizer.SortCells()) {
            unsigned int h = this->Rasterizer.MaxY - this->Rasterizer.MinY + 1;
            int t4 = gi->PixBounds.Top + this->PackTextureConfig.PadPixels;
            int x = gi->PixBounds.Left + this->PackTextureConfig.PadPixels;
            unsigned int i = 0;
            int v1;
            for (v1 = t4; i < h; i++, v1++) {
                this->Rasterizer.SweepScanline(i, &(&texImage->pData[x])[texImage->Pitch * v1], 1);
            }
        }
    }
}
#endif

// 0x804C1200, size 0x568, TODO: generateTextures__18GFxFontGlyphPackerFPQ23std40garray<Q218GFxFontGlyphPacker9GlyphInfo>Ui
// 0x804C1770, size 0x334, TODO: GenerateFontBitmaps__18GFxFontGlyphPackerFRCQ23std26garray<P15GFxFontResource>
// 0x804C1AB0, size 0x1B8, TODO: GFx_GenerateFontBitmaps__FP17GFxFontPackParamsRCQ23std26garray<P15GFxFontResource>P15GFxImageCreatorP15GFxRenderConfigP6GFxLogP13GFxResourceId
#ifdef NON_MATCHING
// 0x804C1C70, size 0x44, line 458. Compiles, but does not match the original code.
float GFxFontPackParams::GetTextureGlyphMaxHeight(const GFxFontResource *a0) {
    int v1 = 48;
    if (this->SType) {
        v1 = *(int *)((char *)this->SType + 0x10);
    }
    return 0.6666667f * (float)v1;
}
#endif

// 0x804C1CC0, size 0x108, TODO: __dt__19GFxTextureGlyphDataFv
// 0x804C1DD0, size 0xA0
#pragma dont_inline on
void emit_29(GFxImageResource *p) { p->GFxImageResource::~GFxImageResource(); }
#pragma dont_inline reset
void flush_29() {}

// 0x804C1E70, size 0x68, line 119
GFxResourceKey GFxImageResource::GetKey() {
    return GFxResourceKey(this->Key);
}

// 0x804C1EE0, size 0xC, line 120
unsigned int GFxImageResource::GetResourceTypeCode() const {
    return *(int *)((char *)this + 0x18) | 256;
}
