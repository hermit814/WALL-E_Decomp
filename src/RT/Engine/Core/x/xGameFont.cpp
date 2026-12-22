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
// TODO: void xtextbox::set_text(const char **, const unsigned long *, unsigned long)
//   locals: unsigned long i

#ifdef NON_MATCHING
// 0x801E2D30, size 0x1B4, line 1649. Compiles, but does not match the original code.
void xtextbox::layout::free_unused_blocks() {
    unsigned long t1 = this->_jots_size;
    jot_block *t2 = this->first_jot_block;
    jot_block *v10;
    if (t1 > 16) {
        int t3 = t1 - 1;
        jot_block *v6;
        unsigned long v7;
        if ((unsigned int)t3 >> 4 > 8) {
            int v1;
            if (t1 >= 16 && t3 >= 15) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            int v2;
            if (v1 && this->_jots_size - 1 >= this->_jots_size - 16) {
                v2 = 1;
            } else {
                v2 = 0;
            }
            jot_block *v4;
            unsigned long v5;
            if (v2 && t1 > 144) {
                jot_block *v3 = t2;
                unsigned long i = t1;
                for (int i4 = 0; i4 < (unsigned int)(t1 - 17) >> 7; i4++) {
                    v3 = v3->next_block->next_block->next_block->next_block->next_block->next_block->next_block->next_block;
                    i = i - 128;
                }
                v4 = v3;
                v5 = i;
            } else {
                v4 = t2;
                v5 = t1;
            }
            v6 = v4;
            v7 = v5;
        } else {
            v6 = t2;
            v7 = t1;
        }
        jot_block *v9;
        if (v7 > 16) {
            jot_block *v8 = v6;
            for (int i5 = 0; i5 < (unsigned int)(v7 - 1) >> 4; i5++) {
                v8 = v8->next_block;
            }
            v9 = v8;
        } else {
            v9 = v6;
        }
        v10 = v9;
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
        jot_line_block *v18;
        unsigned long v19;
        if ((unsigned int)t8 >> 2 > 8) {
            int v12;
            if (t6 >= 4 && t8 >= 3) {
                v12 = 1;
            } else {
                v12 = 0;
            }
            int v13;
            if (v12 && this->_lines_size - 1 >= this->_lines_size - 4) {
                v13 = 1;
            } else {
                v13 = 0;
            }
            jot_line_block *v16;
            unsigned long v17;
            if (v13 && t6 > 36) {
                unsigned long v14 = t6;
                jot_line_block *v15 = t7;
                for (int i9 = 0; i9 < (unsigned int)(t6 - 5) >> 5; i9++) {
                    v14 = v14 - 32;
                    v15 = v15->next_block->next_block->next_block->next_block->next_block->next_block->next_block->next_block;
                }
                v16 = v15;
                v17 = v14;
            } else {
                v16 = t7;
                v17 = t6;
            }
            v18 = v16;
            v19 = v17;
        } else {
            v18 = t7;
            v19 = t6;
        }
        jot_line_block *v21;
        if (v19 > 4) {
            jot_line_block *v20 = v18;
            for (int i10 = 0; i10 < (unsigned int)(v19 - 1) >> 2; i10++) {
                v20 = v20->next_block;
            }
            v21 = v20;
        } else {
            v21 = v18;
        }
        v22 = v21;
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

// 0x801E39D0, size 0x364, line 1956
// TODO: void xtextbox::layout::trim_line(xtextbox::jot_line &)
//   locals: unsigned long i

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
// TODO: void @unnamed@WAD04_cpp@::update_tag_alpha(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E60C0, size 0xC, line 2635
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_alpha(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E60D0, size 0x138, line 2635
// TODO: void @unnamed@WAD04_cpp@::parse_tag_alpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6210, size 0x10, line 2635
// TODO: void @unnamed@WAD04_cpp@::reset_tag_alpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6220, size 0x38, line 2636
// TODO: void @unnamed@WAD04_cpp@::update_tag_red(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6260, size 0xC, line 2636
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_red(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6270, size 0x138, line 2636
// TODO: void @unnamed@WAD04_cpp@::parse_tag_red(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E63B0, size 0x10, line 2636
// TODO: void @unnamed@WAD04_cpp@::reset_tag_red(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E63C0, size 0x38, line 2637
// TODO: void @unnamed@WAD04_cpp@::update_tag_green(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6400, size 0xC, line 2637
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_green(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6410, size 0x138, line 2637
// TODO: void @unnamed@WAD04_cpp@::parse_tag_green(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6550, size 0x10, line 2637
// TODO: void @unnamed@WAD04_cpp@::reset_tag_green(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6560, size 0x38, line 2638
// TODO: void @unnamed@WAD04_cpp@::update_tag_blue(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E65A0, size 0xC, line 2638
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_blue(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E65B0, size 0x138, line 2638
// TODO: void @unnamed@WAD04_cpp@::parse_tag_blue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E66F0, size 0x10, line 2638
// TODO: void @unnamed@WAD04_cpp@::reset_tag_blue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6700, size 0x38, line 2639
// TODO: void @unnamed@WAD04_cpp@::update_tag_salpha(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6740, size 0xC, line 2639
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_salpha(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6750, size 0x138, line 2639
// TODO: void @unnamed@WAD04_cpp@::parse_tag_salpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6890, size 0x10, line 2639
// TODO: void @unnamed@WAD04_cpp@::reset_tag_salpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E68A0, size 0x38, line 2640
// TODO: void @unnamed@WAD04_cpp@::update_tag_sred(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E68E0, size 0xC, line 2640
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_sred(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E68F0, size 0x138, line 2640
// TODO: void @unnamed@WAD04_cpp@::parse_tag_sred(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6A30, size 0x10, line 2640
// TODO: void @unnamed@WAD04_cpp@::reset_tag_sred(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6A40, size 0x38, line 2641
// TODO: void @unnamed@WAD04_cpp@::update_tag_sgreen(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6A80, size 0xC, line 2641
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_sgreen(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6A90, size 0x138, line 2641
// TODO: void @unnamed@WAD04_cpp@::parse_tag_sgreen(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6BD0, size 0x10, line 2641
// TODO: void @unnamed@WAD04_cpp@::reset_tag_sgreen(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6BE0, size 0x38, line 2642
// TODO: void @unnamed@WAD04_cpp@::update_tag_sblue(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6C20, size 0xC, line 2642
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_sblue(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6C30, size 0x138, line 2642
// TODO: void @unnamed@WAD04_cpp@::parse_tag_sblue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6D70, size 0x10, line 2642
// TODO: void @unnamed@WAD04_cpp@::reset_tag_sblue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6D80, size 0xC, line 2644
// TODO: void @unnamed@WAD04_cpp@::update_tag_width(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6D90, size 0xC, line 2644
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_width(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6DA0, size 0xFC, line 2644
// TODO: void @unnamed@WAD04_cpp@::parse_tag_width(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6EA0, size 0x10, line 2644
// TODO: void @unnamed@WAD04_cpp@::reset_tag_width(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6EB0, size 0xC, line 2645
// TODO: void @unnamed@WAD04_cpp@::update_tag_height(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6EC0, size 0xC, line 2645
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_height(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6ED0, size 0xFC, line 2645
// TODO: void @unnamed@WAD04_cpp@::parse_tag_height(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E6FD0, size 0x10, line 2645
// TODO: void @unnamed@WAD04_cpp@::reset_tag_height(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E6FE0, size 0xC, line 2646
// TODO: void @unnamed@WAD04_cpp@::update_tag_left_indent(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E6FF0, size 0xC, line 2646
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_left_indent(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7000, size 0xFC, line 2646
// TODO: void @unnamed@WAD04_cpp@::parse_tag_left_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7100, size 0x10, line 2646
// TODO: void @unnamed@WAD04_cpp@::reset_tag_left_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7110, size 0xC, line 2647
// TODO: void @unnamed@WAD04_cpp@::update_tag_right_indent(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7120, size 0xC, line 2647
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_right_indent(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7130, size 0xFC, line 2647
// TODO: void @unnamed@WAD04_cpp@::parse_tag_right_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7230, size 0x10, line 2647
// TODO: void @unnamed@WAD04_cpp@::reset_tag_right_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7240, size 0xC, line 2648
// TODO: void @unnamed@WAD04_cpp@::update_tag_tab_stop(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7250, size 0xC, line 2648
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_tab_stop(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7260, size 0xFC, line 2648
// TODO: void @unnamed@WAD04_cpp@::parse_tag_tab_stop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7360, size 0x10, line 2648
// TODO: void @unnamed@WAD04_cpp@::reset_tag_tab_stop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7370, size 0xC, line 2649
// TODO: void @unnamed@WAD04_cpp@::update_tag_xspace(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7380, size 0xC, line 2649
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_xspace(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7390, size 0xFC, line 2649
// TODO: void @unnamed@WAD04_cpp@::parse_tag_xspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E7490, size 0x10, line 2649
// TODO: void @unnamed@WAD04_cpp@::reset_tag_xspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E74A0, size 0xC, line 2650
// TODO: void @unnamed@WAD04_cpp@::update_tag_yspace(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E74B0, size 0xC, line 2650
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_yspace(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E74C0, size 0xFC, line 2650
// TODO: void @unnamed@WAD04_cpp@::parse_tag_yspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: float *v

// 0x801E75C0, size 0x10, line 2650
// TODO: void @unnamed@WAD04_cpp@::reset_tag_yspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E75D0, size 0x184, line 2656
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_all(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7760, size 0x10, line 2658
// TODO: void @unnamed@WAD04_cpp@::reset_tag_all(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7770, size 0x1C, line 2664
// TODO: void @unnamed@WAD04_cpp@::update_tag_color(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7790, size 0xC, line 2674
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_color(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E77A0, size 0x180, line 2676
// TODO: void @unnamed@WAD04_cpp@::parse_tag_color(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: xColor_tag *color; unsigned int v

// 0x801E7920, size 0x10, line 2711
// TODO: void @unnamed@WAD04_cpp@::reset_tag_color(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7930, size 0x14, line 2717
// TODO: void @unnamed@WAD04_cpp@::update_tag_font(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7950, size 0x14, line 2719
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_font(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7970, size 0x78, line 2721
// TODO: void @unnamed@WAD04_cpp@::parse_tag_font(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E79F0, size 0x10, line 2730
// TODO: void @unnamed@WAD04_cpp@::reset_tag_font(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7A00, size 0x18, line 2736
// TODO: void @unnamed@WAD04_cpp@::update_tag_wrap(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7A20, size 0x18, line 2738
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_wrap(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7A40, size 0xEC, line 2740
// TODO: void @unnamed@WAD04_cpp@::parse_tag_wrap(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int *flags

// 0x801E7B30, size 0x10, line 2752
// TODO: void @unnamed@WAD04_cpp@::reset_tag_wrap(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7B40, size 0x18, line 2758
// TODO: void @unnamed@WAD04_cpp@::update_tag_xjustify(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7B60, size 0x18, line 2760
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_xjustify(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7B80, size 0x11C, line 2762
// TODO: void @unnamed@WAD04_cpp@::parse_tag_xjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int *flags

// 0x801E7CA0, size 0x10, line 2776
// TODO: void @unnamed@WAD04_cpp@::reset_tag_xjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E7CB0, size 0x18, line 2782
// TODO: void @unnamed@WAD04_cpp@::update_tag_yjustify(const xtextbox::jot &, xtextbox &, const xtextbox &)

// 0x801E7CD0, size 0x18, line 2784
// TODO: void @unnamed@WAD04_cpp@::update_tag_reset_yjustify(const xtextbox::jot &, xtextbox &, const xtextbox &)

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
// TODO: void @unnamed@WAD04_cpp@::parse_tag_tab(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E8260, size 0x10, line 2848
// TODO: void @unnamed@WAD04_cpp@::parse_tag_word_break(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E8270, size 0x10, line 2850
// TODO: void @unnamed@WAD04_cpp@::parse_tag_page_break(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E8280, size 0x4, line 2860
// TODO: void @unnamed@WAD04_cpp@::render_tag_model(const xtextbox::jot &, const xtextbox &, float, float)

// 0x801E8290, size 0x210, line 2864
// TODO: void @unnamed@WAD04_cpp@::parse_tag_model(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: model_tag_context *mtc

// 0x801E84A0, size 0x70, line 2900
// TODO: void @unnamed@WAD04_cpp@::reset_tag_model(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E8510, size 0x254, line 2912
// TODO: void @unnamed@WAD04_cpp@::render_tag_tex(const xtextbox::jot &, const xtextbox &, float, float)
//   locals: tex_tag_context *ttc; unsigned short paramHandle; Graphics::Sampler samplerData; World::ImmediateGeometryEntit
//           y *immediateGeometry; Graphics::Effect::ParamData *rendParamData; Graphics::Effect *effect; float w; float h; 
//           Math::Matrix43 transform; Sext::UICorners corners; ImmediateRenderUIImage image; Graphics::Renderable3D *rend

// 0x801E8970, size 0x4A8, line 3020
// TODO: void @unnamed@WAD04_cpp@::parse_tag_tex(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: tex_tag_context *ttc; Overseer::ScadMgr *scadMgr; xVec2 scale

// 0x801E8E20, size 0x70, line 3156
// TODO: void @unnamed@WAD04_cpp@::reset_tag_tex(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E8E90, size 0xA8, line 3160
// TODO: void @unnamed@WAD04_cpp@::parse_tag_depot(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int id; char *text

// 0x801E8F40, size 0xB0, line 3175
// TODO: void @unnamed@WAD04_cpp@::parse_tag_insert(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int id; unsigned int len; char *text

// 0x801E8FF0, size 0xB4, line 3190
// TODO: void @unnamed@WAD04_cpp@::parse_tag_insert_hash(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned int len; char *text

// 0x801E90B0, size 0x2C, line 3206
// TODO: void @unnamed@WAD04_cpp@::parse_tag_pop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801E90E0, size 0xF8, line 3229
// TODO: void @unnamed@WAD04_cpp@::parse_tag_timer(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: xTimer *ta; char buffer[64]; unsigned int sec

// 0x801E91E0, size 0xDC, line 3253
// TODO: void @unnamed@WAD04_cpp@::parse_tag_counter(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: unsigned long long id; xCounter *counter; char *buffer

// 0x801E92C0, size 0x360, line 3371
// TODO: void xtextbox::register_tags(const xtextbox::tag_type *, unsigned long)
//   locals: xtextbox::tag_type *s1; xtextbox::tag_type *s2; xtextbox::tag_type *end1; xtextbox::tag_type *end2; xtextbox::
//           tag_type *d; int c

// 0x801E9620, size 0xA8, line 3395
// TODO: xtextbox::tag_type * xtextbox::find_format_tag(const substr &, int &)
//   locals: int start; int end; int c; xtextbox::tag_type *t

// 0x801E96D0, size 0x3B0, line 3441
// TODO: void PrintWIPText()
//   locals: basic_rect<float> bounds; float fadePer
