// 0x801E06E0, size 0x10, line 254
void xGameFontCache::ResetCache() {
    xGameFontCache::FontCacheTotal = 0;
}

// 0x801E06F0, size 0x1F4, line 498
// TODO: xModelInstance * @unnamed@WAD04_cpp@::load_model(unsigned long long)
//   locals: unsigned long oldest; model_cache_entry *e; xModelInstance *model; unsigned long i

// 0x801E08F0, size 0x314, line 718
// TODO: UI::Font * @unnamed@WAD04_cpp@::CNGTGetFont(unsigned long long)
//   locals: unsigned int defaultFontHash; unsigned long long defaultFontUID; Overseer::ScadMgr *scadMgr

// 0x801E0C10, size 0x1D4, line 795
// TODO: void @unnamed@WAD04_cpp@::CNGTRenderString(const xfont &, const char *, unsigned long, float, float, float, const xColor_tag &, unsigned char)
//   locals: char toPrint[1024]; UI::RenderTextArgs args

// 0x801E0DF0, size 0x1E4, line 843
// TODO: @unnamed@WAD04_cpp@::CNGTGetBound(const xfont &, const char *, unsigned long)
//   locals: UI::Font *currentFont; basic_rect<float> toReturn; char *tempString

// 0x801E0FE0, size 0x368, line 989
// TODO: unsigned long @unnamed@WAD04_cpp@::parse_split_tag(xtextbox::split_tag &)
//   locals: substr s; char c

// 0x801E1350, size 0x178, line 1025
// TODO: char * @unnamed@WAD04_cpp@::parse_next_tag_jot(xtextbox::jot &, const xtextbox &, const xtextbox &, const char *, unsigned long)
//   locals: xtextbox::split_tag ti; unsigned long size

// 0x801E14D0, size 0x3D4, line 1052
// TODO: char * @unnamed@WAD04_cpp@::parse_next_text_jot(xtextbox::jot &, const xtextbox &, const xtextbox &, const char *, unsigned long)
//   locals: char *nextChar; bool hasSpaceChar

// 0x801E18B0, size 0x5B0, line 1200
// TODO: void @unnamed@WAD04_cpp@::load_tex_args(@unnamed@WAD04_cpp@::tex_args &, const substr &)
//   locals: tag_entry_list el; unsigned long long id; substr *name

// 0x801E1E60, size 0x360, line 1292
// TODO: void @unnamed@WAD04_cpp@::load_model_args(@unnamed@WAD04_cpp@::model_args &, const substr &)
//   locals: tag_entry_list el; unsigned long long id; substr *name

// 0x801E21C0, size 0x964, line 1370
// TODO: unsigned int @unnamed@WAD04_cpp@::clear_oldest_layout(bool)
//   locals: unsigned int index; unsigned long i

// 0x801E2BF0, size 0x24, line 1433
// TODO: void xtextbox::text_render(const xtextbox::jot &, const xtextbox &, float, float)

// 0x801E2C20, size 0x38, line 1445
void xtextbox::set_text(const char *a0) {
    if (!a0) {
        this->texts_size = 0;
        this->text_hash = 0;
        return;
    } else {
        this->text.text = (char *)a0;
        this->text.size = 0x40000000;
        this->set_text((const char **)&this->text, &this->text.size, 1);
        return;
    }
}

// 0x801E2C60, size 0xC8, line 1463
void xtextbox::set_text(const char **a0, const unsigned long *a1, unsigned long a2) {
    unsigned long i;
    const unsigned long *v4;
    const char **v1;
    const char **v3;
    int t1;
    unsigned int v2;
    int t2;
    *(int *)((char *)this + 0x74) = a2;
    *(int *)((char *)this + 0x80) = 0;
    int t3;
    if (a2) {
        *(const char ***)((char *)this + 0x6c) = a0;
        *(const unsigned long **)((char *)this + 0x70) = a1;
        if (a1 == 0) {
            v1 = a0;
            i = 0;
            while (i < a2) {
                t1 = *(int *)v1;
                *(int *)((char *)this + 0x80) = *(int *)((char *)this + 0x80) * 131 + xStrHash((const char *)t1);
                v1++;
                i++;
            }
        } else {
            v2 = 0;
            v4 = a1;
            v3 = a0;
            while (v2 < a2) {
                t2 = *(int *)v3;
                t3 = *(int *)v4;
                *(int *)((char *)this + 0x80) = *(int *)((char *)this + 0x80) * 131 + xStrHash((const char *)t2, t3);
                v4++;
                v3++;
                v2++;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x801E2D30, size 0x1B4, line 1649. Compiles, but does not match the original code.
void xtextbox::layout::free_unused_blocks() {
    unsigned long t1 = this->_jots_size;
    jot_block *t2 = this->first_jot_block;
    jot_block *v10;
    if (t1 > 16) {
        int t3 = t1 - 1;
        unsigned long v6;
        jot_block *v7;
        if ((unsigned int)t3 >> 4 > 8) {
            int v1 = 0;
            if (t1 >= 16 && (unsigned int)t3 >= 15) {
                v1 = 1;
            }
            int v2 = 0;
            if (v1 && (unsigned int)(this->_jots_size - 1) >= this->_jots_size - 16) {
                v2 = 1;
            }
            if (v2 && t1 > 144) {
                jot_block *v3 = t2;
                unsigned long i = t1;
                for (int i4 = 0; i4 < (unsigned int)(t1 - 17) >> 7; i4++) {
                    v3 = v3->next_block->next_block->next_block->next_block->next_block->next_block->next_block->next_block;
                    i -= 128;
                }
                v6 = i;
                v7 = v3;
            } else {
                v6 = t1;
                v7 = t2;
            }
        } else {
            v6 = t1;
            v7 = t2;
        }
        if (v6 > 16) {
            jot_block *v8 = v7;
            for (int i5 = 0; i5 < (unsigned int)(v6 - 1) >> 4; i5++) {
                v8 = v8->next_block;
            }
            v10 = v8;
        } else {
            v10 = v7;
        }
    } else {
        v10 = t2;
    }
    jot_block *j;
    jot_block *v11 = v10;
    while (v11->next_block) {
        v11->next_block = 0;
        j->used = false;
        v11 = j;
    }
    unsigned long t6 = this->_lines_size;
    jot_line_block *t7 = this->first_line_block;
    jot_line_block *v22;
    if (t6 > 4) {
        int t8 = t6 - 1;
        unsigned long v18;
        jot_line_block *v19;
        if ((unsigned int)t8 >> 2 > 8) {
            int v12 = 0;
            if (t6 >= 4 && (unsigned int)t8 >= 3) {
                v12 = 1;
            }
            int v13 = 0;
            if (v12 && (unsigned int)(this->_lines_size - 1) >= this->_lines_size - 4) {
                v13 = 1;
            }
            if (v13 && t6 > 36) {
                unsigned long v14 = t6;
                jot_line_block *v15 = t7;
                for (int i9 = 0; i9 < (unsigned int)(t6 - 5) >> 5; i9++) {
                    v14 -= 32;
                    v15 = v15->next_block->next_block->next_block->next_block->next_block->next_block->next_block->next_block;
                }
                v18 = v14;
                v19 = v15;
            } else {
                v18 = t6;
                v19 = t7;
            }
        } else {
            v18 = t6;
            v19 = t7;
        }
        if (v18 > 4) {
            jot_line_block *v20 = v19;
            for (int i10 = 0; i10 < (unsigned int)(v18 - 1) >> 2; i10++) {
                v20 = v20->next_block;
            }
            v22 = v20;
        } else {
            v22 = v19;
        }
    } else {
        v22 = t7;
    }
    jot_line_block *jl;
    jot_line_block *v23 = v22;
    while (v23->next_block) {
        v23->next_block = 0;
        jl->used = false;
        v23 = jl;
    }
}
#endif

// 0x801E2EF0, size 0x354, line 1770
// TODO: xtextbox::layout * xtextbox::temp_layout(bool) const
//   locals: bool refresh; unsigned long index; tl_cache_entry *e

// 0x801E3250, size 0x10, line 1817
void xtextbox::render(xtextbox::layout &a0, int a1, int a2) const {
    a0.render(*this, a1, a2);
}

// 0x801E3260, size 0x10, line 1829
float xtextbox::yextent(float a0, int &a1, const xtextbox::layout &a2, int a3, int a4) const {
    return a2.yextent(a0, a1, a3, a4);
}

// 0x801E3270, size 0x3E4, line 1834
// TODO: tag_entry_list xtextbox::read_tag(const substr &)
//   locals: unsigned long entries_used; substr it; substr delims; substr sub_delims; tag_entry_list ret; char *d; tag_entr
//           y *entry

// 0x801E3660, size 0x364, line 1925
// TODO: void xtextbox::clear_layout_cache()
//   locals: unsigned long index

#ifdef NON_MATCHING
// 0x801E39D0, size 0x364, line 1956. Compiles, but does not match the original code.
void xtextbox::layout::trim_line(xtextbox::jot_line &a0) {
    int t1 = *(int *)((char *)&a0 + 0x18) - 1;
    int t2 = t1 + 1 - *(int *)((char *)&a0 + 0x14);
    if ((unsigned int)t1 >= *(int *)((char *)&a0 + 0x14)) {
        unsigned long i = t1;
        for (int i3 = 0; i3 < t2; i3++) {
            int t4 = *(int *)((char *)this + 0x88);
            unsigned long v1 = i;
            int v2 = t4;
            while (v2 && v1 >= 16) {
                v1 -= 16;
                v2 = *(int *)((char *)v2 + 0x380);
            }
            unsigned int v3;
            if (v2) {
                v3 = v2 + v1 * 56;
            } else {
                v3 = 0;
            }
            if (!((*(unsigned char *)((char *)v3 + 0x8) >> 6) & 1)) {
                if ((*(unsigned char *)((char *)v3 + 0x8) >> 7) & 1) {
                    int t5 = *(int *)((char *)this + 0x8c);
                    if ((unsigned int)(i + 1) >= t5) {
                        *(int *)((char *)this + 0x8c) = i;
                    } else {
                        *(int *)((char *)this + 0x8c) = t5 - 1;
                        unsigned long v4 = i;
                        while (v4 < *(int *)((char *)this + 0x8c)) {
                            int t6 = *(int *)((char *)this + 0x88);
                            int v5 = t6;
                            unsigned long v6 = v4;
                            while (v5 && v6 >= 16) {
                                v5 = *(int *)((char *)v5 + 0x380);
                                v6 -= 16;
                            }
                            unsigned int v7;
                            if (v5) {
                                v7 = v5 + v6 * 56;
                            } else {
                                v7 = 0;
                            }
                            unsigned int v8 = v4 + 1;
                            int v9 = t6;
                            while (v9 && v8 >= 16) {
                                v8 -= 16;
                                v9 = *(int *)((char *)v9 + 0x380);
                            }
                            unsigned int v10;
                            if (v9) {
                                v10 = v9 + v8 * 56;
                            } else {
                                v10 = 0;
                            }
                            int t7 = *(int *)((char *)v10 + 0x4);
                            *(int *)v7 = *(int *)v10;
                            *(int *)((char *)v7 + 0x4) = t7;
                            *(unsigned short *)((char *)v7 + 0x8) = *(unsigned short *)((char *)v10 + 0x8);
                            *(unsigned short *)((char *)v7 + 0xa) = *(unsigned short *)((char *)v10 + 0xa);
                            *(int *)((char *)v7 + 0xc) = *(int *)((char *)v10 + 0xc);
                            *(float *)((char *)v7 + 0x10) = *(float *)((char *)v10 + 0x10);
                            *(float *)((char *)v7 + 0x14) = *(float *)((char *)v10 + 0x14);
                            *(float *)((char *)v7 + 0x18) = *(float *)((char *)v10 + 0x18);
                            *(float *)((char *)v7 + 0x1c) = *(float *)((char *)v10 + 0x1c);
                            *(float *)((char *)v7 + 0x20) = *(float *)((char *)v10 + 0x20);
                            *(float *)((char *)v7 + 0x24) = *(float *)((char *)v10 + 0x24);
                            *(float *)((char *)v7 + 0x28) = *(float *)((char *)v10 + 0x28);
                            *(float *)((char *)v7 + 0x2c) = *(float *)((char *)v10 + 0x2c);
                            *(int *)((char *)v7 + 0x30) = *(int *)((char *)v10 + 0x30);
                            *(int *)((char *)v7 + 0x34) = *(int *)((char *)v10 + 0x34);
                            v4++;
                        }
                    }
                    int t8 = *(int *)((char *)&a0 + 0x18);
                    *(int *)((char *)&a0 + 0x18) = t8 - 1;
                    i = t8;
                    break;
                } else {
                    break;
                }
            } else {
                if (!i) {
                    break;
                }
            }
            i--;
        }
        int t9 = *(int *)((char *)&a0 + 0x14);
        int t10 = *(int *)((char *)&a0 + 0x18) - t9;
        if ((unsigned int)t9 >= *(int *)((char *)&a0 + 0x18)) {
            return;
        }
        xtextbox::layout *v11 = this;
        unsigned int v12 = t9;
        for (int i11 = 0; i11 < t10; i11++) {
            int t12 = *(int *)((char *)v11 + 0x88);
            unsigned int v13 = v12;
            int v14 = t12;
            while (v14 && v13 >= 16) {
                v13 -= 16;
                v14 = *(int *)((char *)v14 + 0x380);
            }
            unsigned int v15;
            if (v14) {
                v15 = v14 + v13 * 56;
            } else {
                v15 = 0;
            }
            if (!((*(unsigned char *)((char *)v15 + 0x8) >> 6) & 1)) {
                if (!((*(unsigned char *)((char *)v15 + 0x8) >> 7) & 1)) {
                    return;
                }
                int t13 = *(int *)((char *)v11 + 0x8c);
                if (v12 + 1 >= t13) {
                    *(int *)((char *)v11 + 0x8c) = v12;
                } else {
                    *(int *)((char *)v11 + 0x8c) = t13 - 1;
                    unsigned int v16 = v12;
                    while (v16 < *(int *)((char *)v11 + 0x8c)) {
                        int t14 = *(int *)((char *)v11 + 0x88);
                        int v17 = t14;
                        unsigned int v18 = v16;
                        while (v17 && v18 >= 16) {
                            v17 = *(int *)((char *)v17 + 0x380);
                            v18 -= 16;
                        }
                        unsigned int v19;
                        if (v17) {
                            v19 = v17 + v18 * 56;
                        } else {
                            v19 = 0;
                        }
                        unsigned int v20 = v16 + 1;
                        int v21 = t14;
                        while (v21 && v20 >= 16) {
                            v20 -= 16;
                            v21 = *(int *)((char *)v21 + 0x380);
                        }
                        unsigned int v22;
                        if (v21) {
                            v22 = v21 + v20 * 56;
                        } else {
                            v22 = 0;
                        }
                        int t15 = *(int *)((char *)v22 + 0x4);
                        *(int *)v19 = *(int *)v22;
                        *(int *)((char *)v19 + 0x4) = t15;
                        *(unsigned short *)((char *)v19 + 0x8) = *(unsigned short *)((char *)v22 + 0x8);
                        *(unsigned short *)((char *)v19 + 0xa) = *(unsigned short *)((char *)v22 + 0xa);
                        *(int *)((char *)v19 + 0xc) = *(int *)((char *)v22 + 0xc);
                        *(float *)((char *)v19 + 0x10) = *(float *)((char *)v22 + 0x10);
                        *(float *)((char *)v19 + 0x14) = *(float *)((char *)v22 + 0x14);
                        *(float *)((char *)v19 + 0x18) = *(float *)((char *)v22 + 0x18);
                        *(float *)((char *)v19 + 0x1c) = *(float *)((char *)v22 + 0x1c);
                        *(float *)((char *)v19 + 0x20) = *(float *)((char *)v22 + 0x20);
                        *(float *)((char *)v19 + 0x24) = *(float *)((char *)v22 + 0x24);
                        *(float *)((char *)v19 + 0x28) = *(float *)((char *)v22 + 0x28);
                        *(float *)((char *)v19 + 0x2c) = *(float *)((char *)v22 + 0x2c);
                        *(int *)((char *)v19 + 0x30) = *(int *)((char *)v22 + 0x30);
                        *(int *)((char *)v19 + 0x34) = *(int *)((char *)v22 + 0x34);
                        v16++;
                    }
                }
                *(int *)((char *)&a0 + 0x18) = *(int *)((char *)&a0 + 0x18) - 1;
                return;
            }
            v12++;
        }
        return;
    } else {
        int t16 = *(int *)((char *)&a0 + 0x14);
        int t17 = *(int *)((char *)&a0 + 0x18) - t16;
        if ((unsigned int)t16 >= *(int *)((char *)&a0 + 0x18)) {
            return;
        }
        xtextbox::layout *v23 = this;
        unsigned int v24 = t16;
        for (int i18 = 0; i18 < t17; i18++) {
            int t19 = *(int *)((char *)v23 + 0x88);
            unsigned int v25 = v24;
            int v26 = t19;
            while (v26 && v25 >= 16) {
                v25 -= 16;
                v26 = *(int *)((char *)v26 + 0x380);
            }
            unsigned int v27;
            if (v26) {
                v27 = v26 + v25 * 56;
            } else {
                v27 = 0;
            }
            if (!((*(unsigned char *)((char *)v27 + 0x8) >> 6) & 1)) {
                if (!((*(unsigned char *)((char *)v27 + 0x8) >> 7) & 1)) {
                    return;
                }
                int t20 = *(int *)((char *)v23 + 0x8c);
                if (v24 + 1 >= t20) {
                    *(int *)((char *)v23 + 0x8c) = v24;
                } else {
                    *(int *)((char *)v23 + 0x8c) = t20 - 1;
                    unsigned int v28 = v24;
                    while (v28 < *(int *)((char *)v23 + 0x8c)) {
                        int t21 = *(int *)((char *)v23 + 0x88);
                        int v29 = t21;
                        unsigned int v30 = v28;
                        while (v29 && v30 >= 16) {
                            v29 = *(int *)((char *)v29 + 0x380);
                            v30 -= 16;
                        }
                        unsigned int v31;
                        if (v29) {
                            v31 = v29 + v30 * 56;
                        } else {
                            v31 = 0;
                        }
                        unsigned int v32 = v28 + 1;
                        int v33 = t21;
                        while (v33 && v32 >= 16) {
                            v32 -= 16;
                            v33 = *(int *)((char *)v33 + 0x380);
                        }
                        unsigned int v34;
                        if (v33) {
                            v34 = v33 + v32 * 56;
                        } else {
                            v34 = 0;
                        }
                        int t22 = *(int *)((char *)v34 + 0x4);
                        *(int *)v31 = *(int *)v34;
                        *(int *)((char *)v31 + 0x4) = t22;
                        *(unsigned short *)((char *)v31 + 0x8) = *(unsigned short *)((char *)v34 + 0x8);
                        *(unsigned short *)((char *)v31 + 0xa) = *(unsigned short *)((char *)v34 + 0xa);
                        *(int *)((char *)v31 + 0xc) = *(int *)((char *)v34 + 0xc);
                        *(float *)((char *)v31 + 0x10) = *(float *)((char *)v34 + 0x10);
                        *(float *)((char *)v31 + 0x14) = *(float *)((char *)v34 + 0x14);
                        *(float *)((char *)v31 + 0x18) = *(float *)((char *)v34 + 0x18);
                        *(float *)((char *)v31 + 0x1c) = *(float *)((char *)v34 + 0x1c);
                        *(float *)((char *)v31 + 0x20) = *(float *)((char *)v34 + 0x20);
                        *(float *)((char *)v31 + 0x24) = *(float *)((char *)v34 + 0x24);
                        *(float *)((char *)v31 + 0x28) = *(float *)((char *)v34 + 0x28);
                        *(float *)((char *)v31 + 0x2c) = *(float *)((char *)v34 + 0x2c);
                        *(int *)((char *)v31 + 0x30) = *(int *)((char *)v34 + 0x30);
                        *(int *)((char *)v31 + 0x34) = *(int *)((char *)v34 + 0x34);
                        v28++;
                    }
                }
                *(int *)((char *)&a0 + 0x18) = *(int *)((char *)&a0 + 0x18) - 1;
                return;
            }
            v24++;
        }
        return;
    }
}
#endif

// 0x801E3D40, size 0x37C, line 2011
// TODO: void xtextbox::layout::merge_line(xtextbox::jot_line &)
//   locals: unsigned long d; unsigned long i

// 0x801E40C0, size 0x1A0, line 2046
// TODO: void xtextbox::layout::bound_line(xtextbox::jot_line &)
//   locals: unsigned long i; float total_height

// 0x801E4260, size 0x218, line 2072
// TODO: bool xtextbox::layout::fit_line(bool)
//   locals: unsigned long i

// 0x801E4480, size 0xEEC, line 2134
// TODO: void xtextbox::layout::calc(const xtextbox &, unsigned long)
//   locals: float initialWidth; float initialHeight; text_stack; unsigned long text_stack_size; unsigned long text_index; 
//           char *s; char *end; unsigned char temp_context_buffer[64]; unsigned long context_size; unsigned long i

// 0x801E5370, size 0x388, line 2305
// TODO: char * xtextbox::layout::RenderToString(const xtextbox &, int, int, char *, unsigned long)
//   locals: char *itD; unsigned long destLen; unsigned long begin_line; float top; float x; float y; unsigned long i; int 
//           i

// 0x801E5700, size 0x530, line 2392
// TODO: void xtextbox::layout::render(const xtextbox &, int, int)
//   locals: unsigned long begin_line; float top; unsigned long li; int line_last; float x; float y; unsigned long i; int i
//           ; unsigned int yj; unsigned int xj

// 0x801E5C30, size 0x234, line 2470
// TODO: float xtextbox::layout::yextent(float, int &, int, int) const
//   locals: unsigned long begin_line; float top; unsigned long i

// 0x801E5E70, size 0x208, line 2506
// TODO: bool xtextbox::layout::changed(const xtextbox &)
//   locals: unsigned int flags1; unsigned int flags2; int i; unsigned int val; unsigned int oldval

// 0x801E6080, size 0x38, line 2635
namespace {
void update_tag_alpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E60C0, size 0xC, line 2635
namespace {
void update_tag_reset_alpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E60D0, size 0x138, line 2635
// TODO: void @unnamed@WAD04_cpp@::parse_tag_alpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6210, size 0x10, line 2635
// TODO: void @unnamed@WAD04_cpp@::reset_tag_alpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6220, size 0x38, line 2636
namespace {
void update_tag_red(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6260, size 0xC, line 2636
namespace {
void update_tag_reset_red(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E6270, size 0x138, line 2636
// TODO: void @unnamed@WAD04_cpp@::parse_tag_red(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E63B0, size 0x10, line 2636
// TODO: void @unnamed@WAD04_cpp@::reset_tag_red(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E63C0, size 0x38, line 2637
namespace {
void update_tag_green(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6400, size 0xC, line 2637
namespace {
void update_tag_reset_green(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E6410, size 0x138, line 2637
// TODO: void @unnamed@WAD04_cpp@::parse_tag_green(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6550, size 0x10, line 2637
// TODO: void @unnamed@WAD04_cpp@::reset_tag_green(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6560, size 0x38, line 2638
namespace {
void update_tag_blue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E65A0, size 0xC, line 2638
namespace {
void update_tag_reset_blue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E65B0, size 0x138, line 2638
// TODO: void @unnamed@WAD04_cpp@::parse_tag_blue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E66F0, size 0x10, line 2638
// TODO: void @unnamed@WAD04_cpp@::reset_tag_blue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6700, size 0x38, line 2639
namespace {
void update_tag_salpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6740, size 0xC, line 2639
namespace {
void update_tag_reset_salpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E6750, size 0x138, line 2639
// TODO: void @unnamed@WAD04_cpp@::parse_tag_salpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6890, size 0x10, line 2639
// TODO: void @unnamed@WAD04_cpp@::reset_tag_salpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E68A0, size 0x38, line 2640
namespace {
void update_tag_sred(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E68E0, size 0xC, line 2640
namespace {
void update_tag_reset_sred(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E68F0, size 0x138, line 2640
// TODO: void @unnamed@WAD04_cpp@::parse_tag_sred(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6A30, size 0x10, line 2640
// TODO: void @unnamed@WAD04_cpp@::reset_tag_sred(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6A40, size 0x38, line 2641
namespace {
void update_tag_sgreen(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6A80, size 0xC, line 2641
namespace {
void update_tag_reset_sgreen(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E6A90, size 0x138, line 2641
// TODO: void @unnamed@WAD04_cpp@::parse_tag_sgreen(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6BD0, size 0x10, line 2641
// TODO: void @unnamed@WAD04_cpp@::reset_tag_sgreen(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6BE0, size 0x38, line 2642
namespace {
void update_tag_sblue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6C20, size 0xC, line 2642
namespace {
void update_tag_reset_sblue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E6C30, size 0x138, line 2642
// TODO: void @unnamed@WAD04_cpp@::parse_tag_sblue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6D70, size 0x10, line 2642
// TODO: void @unnamed@WAD04_cpp@::reset_tag_sblue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6D80, size 0xC, line 2644
namespace {
void update_tag_width(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x8) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E6D90, size 0xC, line 2644
namespace {
void update_tag_reset_width(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.width = a2.font.width;
}
}

// 0x801E6DA0, size 0xFC, line 2644
// TODO: void @unnamed@WAD04_cpp@::parse_tag_width(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6EA0, size 0x10, line 2644
// TODO: void @unnamed@WAD04_cpp@::reset_tag_width(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6EB0, size 0xC, line 2645
namespace {
void update_tag_height(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0xc) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E6EC0, size 0xC, line 2645
namespace {
void update_tag_reset_height(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.height = a2.font.height;
}
}

// 0x801E6ED0, size 0xFC, line 2645
// TODO: void @unnamed@WAD04_cpp@::parse_tag_height(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6FD0, size 0x10, line 2645
// TODO: void @unnamed@WAD04_cpp@::reset_tag_height(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6FE0, size 0xC, line 2646
namespace {
void update_tag_left_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x5c) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E6FF0, size 0xC, line 2646
namespace {
void update_tag_reset_left_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.left_indent = a2.left_indent;
}
}

// 0x801E7000, size 0xFC, line 2646
// TODO: void @unnamed@WAD04_cpp@::parse_tag_left_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7100, size 0x10, line 2646
// TODO: void @unnamed@WAD04_cpp@::reset_tag_left_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7110, size 0xC, line 2647
namespace {
void update_tag_right_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x60) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E7120, size 0xC, line 2647
namespace {
void update_tag_reset_right_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.right_indent = a2.right_indent;
}
}

// 0x801E7130, size 0xFC, line 2647
// TODO: void @unnamed@WAD04_cpp@::parse_tag_right_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7230, size 0x10, line 2647
// TODO: void @unnamed@WAD04_cpp@::reset_tag_right_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7240, size 0xC, line 2648
namespace {
void update_tag_tab_stop(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x58) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E7250, size 0xC, line 2648
namespace {
void update_tag_reset_tab_stop(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.tab_stop = a2.tab_stop;
}
}

// 0x801E7260, size 0xFC, line 2648
// TODO: void @unnamed@WAD04_cpp@::parse_tag_tab_stop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7360, size 0x10, line 2648
// TODO: void @unnamed@WAD04_cpp@::reset_tag_tab_stop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7370, size 0xC, line 2649
namespace {
void update_tag_xspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x10) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E7380, size 0xC, line 2649
namespace {
void update_tag_reset_xspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.space = a2.font.space;
}
}

// 0x801E7390, size 0xFC, line 2649
// TODO: void @unnamed@WAD04_cpp@::parse_tag_xspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7490, size 0x10, line 2649
// TODO: void @unnamed@WAD04_cpp@::reset_tag_xspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E74A0, size 0xC, line 2650
namespace {
void update_tag_yspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x54) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E74B0, size 0xC, line 2650
namespace {
void update_tag_reset_yspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.line_space = a2.line_space;
}
}

// 0x801E74C0, size 0xFC, line 2650
// TODO: void @unnamed@WAD04_cpp@::parse_tag_yspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E75C0, size 0x10, line 2650
// TODO: void @unnamed@WAD04_cpp@::reset_tag_yspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E75D0, size 0x184, line 2656
namespace {
void update_tag_reset_all(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.id = a2.font.id;
    a1.font.width = a2.font.width;
    a1.font.height = a2.font.height;
    a1.font.space = a2.font.space;
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
    a1.font.shadowOffsetX = a2.font.shadowOffsetX;
    a1.font.shadowOffsetY = a2.font.shadowOffsetY;
    a1.font.clip.x = a2.font.clip.x;
    a1.font.clip.y = a2.font.clip.y;
    a1.font.clip.w = a2.font.clip.w;
    a1.font.clip.h = a2.font.clip.h;
    a1.brightness = a2.brightness;
    a1.pad[0] = a2.pad[0];
    a1.pad[1] = a2.pad[1];
    a1.pad[2] = a2.pad[2];
    a1.bounds.x = a2.bounds.x;
    a1.bounds.y = a2.bounds.y;
    a1.bounds.w = a2.bounds.w;
    a1.bounds.h = a2.bounds.h;
    a1.draw_depth = a2.draw_depth;
    a1.flags = a2.flags;
    a1.line_space = a2.line_space;
    a1.tab_stop = a2.tab_stop;
    a1.left_indent = a2.left_indent;
    a1.right_indent = a2.right_indent;
    a1.cb = a2.cb;
    a1.context = a2.context;
    a1.texts = a2.texts;
    a1.text_sizes = a2.text_sizes;
    a1.texts_size = a2.texts_size;
    a1.text = a2.text;
    a1.text_hash = a2.text_hash;
}
}

// 0x801E7760, size 0x10, line 2658
// TODO: void @unnamed@WAD04_cpp@::reset_tag_all(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

#ifdef NON_MATCHING
// 0x801E7770, size 0x1C, line 2664. Compiles, but does not match the original code.
namespace {
void update_tag_color(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (*(int *)((char *)&a0 + 0xc) & 0xffff0000) | ((((*(int *)((char *)&a0 + 0xc) & 65280) & 0xffffff00) | ((*(int *)((char *)&a1 + 0x14) & 0xff))) & 65535);
}
}
#endif

// 0x801E7790, size 0xC, line 2674
namespace {
void update_tag_reset_color(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E77A0, size 0x180, line 2676
// TODO: void @unnamed@WAD04_cpp@::parse_tag_color(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: xColor_tag *color; unsigned int v

// 0x801E7920, size 0x10, line 2711
// TODO: void @unnamed@WAD04_cpp@::reset_tag_color(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7930, size 0x14, line 2717
namespace {
void update_tag_font(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x4) = *(int *)((char *)&a0 + 0xc);
    *(int *)&a1 = 0;
}
}

// 0x801E7950, size 0x14, line 2719
namespace {
void update_tag_reset_font(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.id = a2.font.id;
}
}

// 0x801E7970, size 0x78, line 2721
// TODO: void @unnamed@WAD04_cpp@::parse_tag_font(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E79F0, size 0x10, line 2730
// TODO: void @unnamed@WAD04_cpp@::reset_tag_font(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7A00, size 0x18, line 2736
namespace {
void update_tag_wrap(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x50) = (*(int *)((char *)&a0 + 0xc) & 48) | ((*(int *)((char *)&a1 + 0x50) & -49) & 0xffffffcf);
}
}

// 0x801E7A20, size 0x18, line 2738
namespace {
void update_tag_reset_wrap(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.flags = (a2.flags & 48) | ((a1.flags & -49) & 0xffffffcf);
}
}

// 0x801E7A40, size 0xEC, line 2740
// TODO: void @unnamed@WAD04_cpp@::parse_tag_wrap(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int *flags

// 0x801E7B30, size 0x10, line 2752
// TODO: void @unnamed@WAD04_cpp@::reset_tag_wrap(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7B40, size 0x18, line 2758
namespace {
void update_tag_xjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x50) = (*(int *)((char *)&a1 + 0x50) & 0xfffffffc) | ((*(int *)((char *)&a0 + 0xc) & 3) & 3);
}
}

// 0x801E7B60, size 0x18, line 2760
namespace {
void update_tag_reset_xjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.flags = (a1.flags & 0xfffffffc) | ((a2.flags & 3) & 3);
}
}

// 0x801E7B80, size 0x11C, line 2762
// TODO: void @unnamed@WAD04_cpp@::parse_tag_xjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int *flags

// 0x801E7CA0, size 0x10, line 2776
// TODO: void @unnamed@WAD04_cpp@::reset_tag_xjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7CB0, size 0x18, line 2782
namespace {
void update_tag_yjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x50) = (*(int *)((char *)&a0 + 0xc) & 12) | ((*(int *)((char *)&a1 + 0x50) & -13) & 0xfffffff3);
}
}

// 0x801E7CD0, size 0x18, line 2784
namespace {
void update_tag_reset_yjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.flags = (a2.flags & 12) | ((a1.flags & -13) & 0xfffffff3);
}
}

// 0x801E7CF0, size 0x118, line 2786
// TODO: void @unnamed@WAD04_cpp@::parse_tag_yjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int *flags

// 0x801E7E10, size 0x10, line 2800
// TODO: void @unnamed@WAD04_cpp@::reset_tag_yjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7E20, size 0x164, line 2806
// TODO: void @unnamed@WAD04_cpp@::parse_tag_open_curly(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: char c

// 0x801E7F90, size 0x138, line 2823
// TODO: void @unnamed@WAD04_cpp@::parse_tag_newline(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E80D0, size 0x17C, line 2833
// TODO: void @unnamed@WAD04_cpp@::parse_tag_nbsp(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E8250, size 0x10, line 2846
namespace {
void parse_tag_tab(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a0.flag.tab = true;
}
}

// 0x801E8260, size 0x10, line 2848
namespace {
void parse_tag_word_break(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a0.flag.word_break = true;
}
}

// 0x801E8270, size 0x10, line 2850
namespace {
void parse_tag_page_break(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a0.flag.page_break = true;
}
}

// 0x801E8280, size 0x4, line 2860
namespace {
void render_tag_model(const xtextbox::jot &a0, const xtextbox &a1, float a2, float a3) {
}
}

// 0x801E8290, size 0x210, line 2864
// TODO: void @unnamed@WAD04_cpp@::parse_tag_model(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: model_tag_context *mtc

// 0x801E84A0, size 0x70, line 2900
namespace {
void reset_tag_model(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    def_model_args.model = 0;
    def_model_args.rot.x = xVec3::m_Null.x;
    def_model_args.rot.y = xVec3::m_Null.y;
    def_model_args.rot.z = xVec3::m_Null.z;
    def_model_args.dst.x = basic_rect<float>::m_Unit.x;
    def_model_args.dst.y = basic_rect<float>::m_Unit.y;
    def_model_args.dst.w = basic_rect<float>::m_Unit.w;
    def_model_args.dst.h = basic_rect<float>::m_Unit.h;
    def_model_args.off.y = 1.0f;
    def_model_args.off.x = 1.0f;
    *(int *)((char *)&def_model_args + 0x28) = 0;
}
}

// 0x801E8510, size 0x254, line 2912
// TODO: void @unnamed@WAD04_cpp@::render_tag_tex(const xtextbox::jot &, const xtextbox &, float, float)
//   locals: tex_tag_context *ttc; unsigned short paramHandle; Graphics::Sampler samplerData; World::ImmediateGeometryEntit
//           y *immediateGeometry; Graphics::Effect::ParamData *rendParamData; Graphics::Effect *effect; float w; float h; 
//           Math::Matrix43 transform; Sext::UICorners corners; ImmediateRenderUIImage image; Graphics::Renderable3D *rend

// 0x801E8970, size 0x4A8, line 3020
// TODO: void @unnamed@WAD04_cpp@::parse_tag_tex(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: tex_tag_context *ttc; Overseer::ScadMgr *scadMgr; xVec2 scale

#ifdef NON_MATCHING
// 0x801E8E20, size 0x70, line 3156. Compiles, but does not match the original code.
namespace {
void reset_tag_tex(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    def_tex_args.rot = 0.0f;
    def_tex_args.dst = basic_rect<float>::m_Unit;
    def_tex_args.src = basic_rect<float>::m_Unit;
    def_tex_args.off.x = 1.0f;
    def_tex_args.off.y = 0.0f;
    *(int *)((char *)&def_tex_args + 0x34) = 0;
}
}
#endif

#ifdef NON_MATCHING
// 0x801E8E90, size 0xA8, line 3160. Compiles, but does not match the original code.
namespace {
void parse_tag_depot(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&a0 + 0x8) = 0;
    unsigned long t1 = a3.action.size;
    unsigned int t2 = *(unsigned char *)((char *)&a0 + 0x8) | 64;
    *(unsigned char *)((char *)&a0 + 0x8) = ((t2 << 1) & 128) | (t2 & 0xffffff7f);
    if (t1 == 1 && *a3.action.text == 58) {
        if (a3.value.size) {
            char *t3 = a3.value.text;
            int t4 = atoi(t3) - 1;
            char *t5 = gTextDepot.GetString(t4);
            if (t5) {
                a0.context = t5;
                unsigned long n1 = strlen(t5);
                unsigned int n2 = (((*(unsigned char *)((char *)&a0 + 0x9) | 64) << 1) & 128) | ((*(unsigned char *)((char *)&a0 + 0x9) | 64) & 0xffffff7f);
                a0.context_size = n1;
                unsigned int t7 = *(unsigned char *)((char *)&a0 + 0x9) | 64;
                *(unsigned char *)((char *)&a0 + 0x9) = n2;
            }
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x801E8F40, size 0xB0, line 3175. Compiles, but does not match the original code.
namespace {
void parse_tag_insert(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    unsigned int len;
    *(unsigned short *)((char *)&a0 + 0x8) = 0;
    unsigned int t1 = *(unsigned char *)((char *)&a0 + 0x8) | 64;
    *(unsigned char *)((char *)&a0 + 0x8) = ((t1 << 1) & 128) | (t1 & 0xffffff7f);
    if (a3.action.size == 1 && *a3.action.text == 58) {
        unsigned long t2 = a3.value.size;
        if (t2) {
            char *t3 = a3.value.text;
            unsigned int t4 = xStrHash(t3, t2);
            if (t4) {
                len = 0;
                char *t5 = xTextFindString(t4, &len);
                if (t5) {
                    a0.context = t5;
                    a0.context_size = len;
                    a0.flag.insert = true;
                }
            }
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x801E8FF0, size 0xB4, line 3190. Compiles, but does not match the original code.
namespace {
void parse_tag_insert_hash(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    unsigned long tmp1;
    unsigned int len;
    *(unsigned short *)((char *)&a0 + 0x8) = 0;
    unsigned int t1 = *(unsigned char *)((char *)&a0 + 0x8) | 64;
    *(unsigned char *)((char *)&a0 + 0x8) = ((t1 << 1) & 128) | (t1 & 0xffffff7f);
    if (a3.action.size == 1 && *a3.action.text == 58) {
        if (a3.value.size) {
            unsigned int t2 = atox(a3.value, tmp1);
            if (t2) {
                len = 0;
                char *t3 = xTextFindString(t2, &len);
                if (t3) {
                    a0.context = t3;
                    a0.context_size = len;
                    a0.flag.insert = true;
                }
            }
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x801E90B0, size 0x2C, line 3206. Compiles, but does not match the original code.
namespace {
void parse_tag_pop(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    if (a3.action.size != 1) {
        return;
    }
    if (*a3.action.text != 58) {
        return;
    }
    if (a3.value.size) {
        return;
    }
}
}
#endif

// 0x801E90E0, size 0xF8, line 3229
// TODO: void @unnamed@WAD04_cpp@::parse_tag_timer(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: xTimer *ta; char buffer[64]; unsigned int sec

#ifdef NON_MATCHING
// 0x801E91E0, size 0xDC, line 3253. Compiles, but does not match the original code.
namespace {
void parse_tag_counter(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&a0 + 0x8) = 0;
    unsigned int t1 = *(unsigned char *)((char *)&a0 + 0x8) | 64;
    unsigned int t2 = *(unsigned char *)((char *)&a0 + 0x9) | 64;
    *(unsigned char *)((char *)&a0 + 0x8) = ((t1 << 1) & 128) | (t1 & 0xffffff7f);
    *(unsigned char *)((char *)&a0 + 0x9) = ((t2 << 1) & 128) | (t2 & 0xffffff7f);
    if (a3.action.size == 1 && *a3.action.text == 58) {
        unsigned long t3 = a3.value.size;
        if (t3) {
            char *t4 = a3.value.text;
            unsigned int t5 = xStrHash(t4, t3);
            unsigned long long t6 = xUIDMgrFindUID(t5);
            xBase *t7 = zSceneFindObject(t6);
            if (t7) {
                if (t7->baseType == 0x49920000) {
                    void *t8 = a0.context;
                    sprintf((char *)t8, "%d", *(short *)((char *)t7 + 0x24));
                    a0.context_size = strlen((const char *)t8);
                }
            }
        }
    }
}
}
#endif

// 0x801E92C0, size 0x360, line 3371
// TODO: void xtextbox::register_tags(const xtextbox::tag_type *, unsigned long)
//   locals: xtextbox::tag_type *s1; xtextbox::tag_type *s2; xtextbox::tag_type *end1; xtextbox::tag_type *end2; xtextbox::
//           tag_type *d; int c

#ifdef NON_MATCHING
// 0x801E9620, size 0xA8, line 3395. Compiles, but does not match the original code.
xtextbox::tag_type *xtextbox::find_format_tag(const substr &s, int &index) {
    unsigned long t1 = format_tags_size;
    int end = t1;
    int start = 0;
    while (start != end) {
        int t2 = start + end;
        int t4 = (((unsigned int)t2 >> 31) + t2) >> 1;
        index = t4;
        int t5 = icompare(s, *(const substr *)&format_tags[t4]);
        int v1;
        int v2;
        if (t5 < 0) {
            v1 = start;
            v2 = index;
        } else {
            if (t5 > 0) {
            } else {
                return &format_tags[t4];
            }
            v1 = index + 1;
            v2 = end;
        }
        end = v2;
        start = v1;
    }
    index = -1;
    return 0;
}
#endif

// 0x801E96D0, size 0x3B0, line 3441
// TODO: void PrintWIPText()
//   locals: basic_rect<float> bounds; float fadePer
