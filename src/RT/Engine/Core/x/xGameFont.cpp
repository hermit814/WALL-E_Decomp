// xGameFont.cpp: written by hand, 132 of 132 functions match the original (REV0).

template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext();
// the font system of the debug texts and the text boxes ({tag} texts); the characters are drawn with the fonts of the UI system (CNGT functions)

// of xFont.h: the whole screen
const basic_rect<F32> screen_bounds = { 0, 0, 1, 1 };

// fonts that have been looked up already
namespace xGameFontCache
{
struct Entry
{
    U64 uid;
    World::EntityHandle<UI::Font> *font;
};

static S32 FontCacheTotal;
static Entry FontCache[16];

// 0x801E06E0, size 0x10, line 254
void ResetCache()
{
    FontCacheTotal = 0;
}

// inlined everywhere, debug size 0x68
inline World::EntityHandle<UI::Font> *GetFromCache(U64 uid)
{
    for (S32 i = 0; i < FontCacheTotal; i++)
        if (FontCache[i].uid == uid) return FontCache[i].font;
    return NULL;
}

// inlined everywhere, debug size 0xE4
inline void AddToCache(U64 uid, World::EntityHandle<UI::Font> *font)
{
    xASSERT(FontCacheTotal < 16);
    FontCache[FontCacheTotal].uid = uid;
    FontCache[FontCacheTotal].font = font;
    FontCacheTotal++;
}
}

#define TEXT_SIZE_UNBOUNDED 0x40000000

namespace {

enum
{
    MAX_JOT_BLOCKS = 64,
    MAX_JOT_LINE_BLOCKS = 64,
    MAX_CONTEXT_BUFFER_BLOCKS = 64,
    MAX_LAYOUTS = 16,
    MAX_ENTRIES = 16,
    MAX_ARGS = 32,
    MAX_RECUR = 16,
    MAX_DYNAMICS = 64,
    MAX_CACHED_MODELS = 8,
    MAX_FORMAT_TAGS = 128,
    CONTEXT_BUFFER_BLOCK_SIZE = 64,
    JOT_BLOCK_SIZE = 16,
    JOT_LINE_BLOCK_SIZE = 4
};

xtextbox::jot_block jot_blocks[MAX_JOT_BLOCKS];
xtextbox::jot_line_block jot_line_blocks[MAX_JOT_LINE_BLOCKS];
xtextbox::context_buffer_block context_buffer_blocks[MAX_CONTEXT_BUFFER_BLOCKS];

xtextbox::layout *gCurrentLayout;

U32 clear_oldest_layout(bool withData);

inline xtextbox::context_buffer_block *allocate_context_buffer_block()
{
    for (S32 i = 0; i < MAX_CONTEXT_BUFFER_BLOCKS; i++)
    {
        if (!context_buffer_blocks[i].used)
        {
            context_buffer_blocks[i].size = 0;
            context_buffer_blocks[i].next_block = NULL;
            context_buffer_blocks[i].used = true;
            return &context_buffer_blocks[i];
        }
    }

    clear_oldest_layout(true);

    for (S32 i = 0; i < MAX_CONTEXT_BUFFER_BLOCKS; i++)
    {
        if (!context_buffer_blocks[i].used)
        {
            context_buffer_blocks[i].size = 0;
            context_buffer_blocks[i].next_block = NULL;
            context_buffer_blocks[i].used = true;
            return &context_buffer_blocks[i];
        }
    }

    xFAIL();
    return NULL;
}

inline xtextbox::jot_block *allocate_jot_block()
{
    for (S32 i = 0; i < MAX_JOT_BLOCKS; i++)
    {
        if (!jot_blocks[i].used)
        {
            jot_blocks[i].next_block = NULL;
            jot_blocks[i].used = true;
            return &jot_blocks[i];
        }
    }

    clear_oldest_layout(true);

    for (S32 i = 0; i < MAX_JOT_BLOCKS; i++)
    {
        if (!jot_blocks[i].used)
        {
            jot_blocks[i].next_block = NULL;
            jot_blocks[i].used = true;
            return &jot_blocks[i];
        }
    }

    xFAIL();
    return NULL;
}

inline xtextbox::jot_line_block *allocate_jot_line_block()
{
    for (S32 i = 0; i < MAX_JOT_LINE_BLOCKS; i++)
    {
        if (!jot_line_blocks[i].used)
        {
            jot_line_blocks[i].next_block = NULL;
            jot_line_blocks[i].used = true;
            return &jot_line_blocks[i];
        }
    }

    clear_oldest_layout(true);

    for (S32 i = 0; i < MAX_JOT_LINE_BLOCKS; i++)
    {
        if (!jot_line_blocks[i].used)
        {
            jot_line_blocks[i].next_block = NULL;
            jot_line_blocks[i].used = true;
            return &jot_line_blocks[i];
        }
    }

    xFAIL();
    return NULL;
}

model_cache_entry model_cache[MAX_CACHED_MODELS];

// 0x801E06F0, size 0x1F4, line 498
xModelInstance *load_model(U64 id)
{

    static U32 next_order = 0;
    next_order++;
    size_t oldest = 0;
    for (size_t i = 0; i < MAX_CACHED_MODELS; i++)
    {
        model_cache_entry &e = model_cache[i];
        if (e.id == id)
        {
            e.order = next_order;
            return e.model;
        }
        if (e.order < model_cache[oldest].order) oldest = i;
    }

    model_cache_entry &e = model_cache[oldest];
    e.id = id;
    e.order = next_order;
    xModelInstance &model = *e.model;


    xMat4x3Identity(&model.Mat);











    return &model;
}

// the UI font that is in use; the uid 0 stands for the default font
World::EntityHandle<UI::Font> *DefaultFont;
World::EntityHandle<UI::Font> *CurrentFont;
U64 CurrentFontUID;

// 0x801E08F0, size 0x314, line 718
UI::Font *CNGTGetFont(U64 fontUID)
{
    static Util::Referrer CNGTReferrer(NULL, "CNGT", false);


    if (fontUID == 0)
    {

        if (DefaultFont == NULL)
        {
            U32 defaultFontHash = xStrHash("DebugFont");

            if (defaultFontHash != 0)
            {
                Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();


                U64 defaultFontUID = xUIDMgrFindUID(defaultFontHash);
                if (CurrentFont != NULL && CurrentFontUID == defaultFontUID)
                {
                    DefaultFont = CurrentFont;
                }
                else
                {
                    DefaultFont = (World::EntityHandle<UI::Font> *)scadMgr->FindEntity(defaultFontUID);


                    if (DefaultFont != NULL)
                        DefaultFont->Activate(CNGTReferrer);
                }
            }
        }


        if (CurrentFont != DefaultFont)
        {

            if (CurrentFont != NULL)
                CurrentFont->Deactivate(CNGTReferrer);
            CurrentFont = DefaultFont;
        }
    }
    else if (fontUID != CurrentFontUID)
    {
        Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();


        if (CurrentFont != NULL && CurrentFont != DefaultFont)
            CurrentFont->Deactivate(CNGTReferrer);


        CurrentFont = xGameFontCache::GetFromCache(fontUID);


        if (CurrentFont == NULL)
            CurrentFont = (World::EntityHandle<UI::Font> *)scadMgr->FindEntity(fontUID);



        if (CurrentFont != NULL && CurrentFont != DefaultFont)
        {
            xGameFontCache::AddToCache(fontUID, CurrentFont);
            CurrentFont->Activate(CNGTReferrer);
        }
        else
        {
            CurrentFont = DefaultFont;
            fontUID = 0;
        }
    }


    CurrentFontUID = fontUID;

    return CurrentFont ? **CurrentFont : NULL;
}

// 0x801E0C10, size 0x1D4, line 795
void CNGTRenderString(const xfont &font, const char *string, size_t length, F32 x, F32 y, F32 z, const xColor_tag &color, U8 brightness)
{



    char toPrint[1024];


    if (length + 1 < sizeof(toPrint))
    {



        strncpy(toPrint, string, length);
        toPrint[length] = '\0';

        UI::RenderTextArgs args;

        args.wrap = (WrapMode)0;
        args.xjustify = (XJustifyMode)0;
        args.yjustify = (YJustifyMode)0;
        args.font = CNGTGetFont(font.id);
        args.state = NULL;
        args.background = NULL;
        args.boundRect.x = 2.0f * x - 1.0f;
        args.boundRect.y = 1.0f - 2.0f * y;
        args.boundRect.w = 0.0f;
        args.boundRect.h = 0.0f;
        args.clipRect.x = -1.0f;
        args.clipRect.y = -1.0f;
        args.clipRect.w = 2.0f;
        args.clipRect.h = 2.0f;
        args.xScale = 2.0f * font.width / args.font->GetGlyphHeight();
        args.yScale = 2.0f * font.height / args.font->GetGlyphHeight();
        args.xSpace = 0.0f;
        args.ySpace = 0.0f;
        args.slant = 0.0f;
        args.color.r = ((color.rgbaU32 & 0xFF000000) >> 24) / 255.0f;
        args.color.g = ((color.rgbaU32 & 0xFF0000) >> 16) / 255.0f;
        args.color.b = ((color.rgbaU32 & 0xFF00) >> 8) / 255.0f;
        args.color.a = (color.rgbaU32 & 0xFF) / 255.0f;
        args.brightness = brightness;
        args.z = z;


        UI::RenderText(World::WorldPrivate::primaryScene, args, toPrint);
    }
}

inline U32 nextCharacter(const char *&stream);

// 0x801E0DF0, size 0x1E4, line 843
basic_rect<F32> CNGTGetBound(const xfont &font, const char *string, size_t length)
{
    UI::Font *currentFont = CNGTGetFont(font.id);



    basic_rect<F32> toReturn;
    toReturn.x = 0.0f;
    toReturn.y = 0.0f;
    toReturn.h = font.height;
    toReturn.w = 0.0f;

    const char *tempString = string;
    while (tempString - string <= length && *tempString)
    {

        U32 c = nextCharacter(tempString);

        U16 glyphIndex = currentFont->GetGlyphIndex(c);

        if (glyphIndex != 0xFFFF)
        {
            const unk::Glyph &glyph = currentFont->GetGlyph(glyphIndex);

            toReturn.w += glyph.advance + glyph.width + glyph.offset;
        }
    }

    toReturn.w *= font.width / currentFont->GetGlyphHeight();

    return toReturn;
}

// inlined everywhere, debug size 0x130
inline U32 nextCharacter(const char *&stream)
{
    U8 c = (U8)*stream;
    stream++;
    U32 ret;
    if (c < 0x80)
    {
        ret = c;
    }
    else if (c < 0xE0)
    {
        U8 c1 = (U8)*stream++;
        ret = ((c & 0x1F) << 6) + (c1 & 0x3F);
    }
    else if (c < 0xF0)
    {
        U8 c1 = (U8)*stream++;
        U8 c2 = (U8)*stream++;
        ret = ((c & 0xF) << 12) + ((c1 & 0x3F) << 6) + (c2 & 0x3F);
    }
    else
    {
        U8 c1 = (U8)*stream++;
        U8 c2 = (U8)*stream++;
        U8 c3 = (U8)*stream++;
        ret = ((c & 0x7) << 18) + ((c1 & 0x3F) << 12) + ((c2 & 0x3F) << 6) + (c3 & 0x3F);
    }
    return ret;
}

// inlined everywhere, debug size 0x28
inline U32 getCharacter(const char *stream)
{
    return nextCharacter(stream);
}

// inlined everywhere, debug size 0x184
inline basic_rect<F32> CNGTGetBound(const xfont &font, U32 c)
{
    UI::Font *currentFont = CNGTGetFont(font.id);

    basic_rect<F32> toReturn;
    toReturn.x = 0.0f;
    toReturn.y = 0.0f;
    toReturn.h = font.height;
    toReturn.w = 0.0f;

    U16 glyphIndex = currentFont->GetGlyphIndex(c);
    if (glyphIndex != 0xFFFF)
    {
        const unk::Glyph &glyph = currentFont->GetGlyph(glyphIndex);
        toReturn.w = glyph.advance + glyph.width + glyph.offset;
    }
    toReturn.w *= font.width / currentFont->GetGlyphHeight();

    return toReturn;
}

const substr text_delims = { " \t\n{}=*+:;,", 11 };

// 0x801E0FE0, size 0x368, line 989
size_t parse_split_tag(xtextbox::split_tag &ti)
{

    ti.name.size = ti.action.size = ti.value.size = 0;
    xASSERT((ti.tag.size > 0) && (ti.tag.text != 0) && (ti.tag.text[0] == '{'));
    substr s = ti.tag;
    s.text++;
    s.size--;

    ti.name.text = skip_ws(s);
    s.text = find_char(s, text_delims);
    if (!s.text) return 0;
    ti.name.size = s.text - ti.name.text;
    s.size -= ti.name.size;


    ti.action.text = skip_ws(s);
    if (s.size == 0) return 0;
    char c = *s.text;
    if (c == '\0' || c == '{') return 0;
    s.text++; s.size--;
    if (c == '}') return ti.tag.size - s.size;
    ti.action.size = 1;


    ti.value.text = skip_ws(s);
    s.text = find_char(s, '}');
    s.size -= s.text - ti.value.text;
    if (!s.text) return 0;
    ti.value.size = s.text - ti.value.text;
    rskip_ws(ti.value);
    s.text++; s.size--;

    return ti.tag.size - s.size;
}

// 0x801E1350, size 0x178, line 1025
const char *parse_next_tag_jot(xtextbox::jot &a, const xtextbox &tb, const xtextbox &ctb, const char *text, size_t text_size)

{
    xtextbox::split_tag ti = { { text, text_size } };
    size_t size = parse_split_tag(ti);
    if (!size) return NULL;
    a.s.text = text;
    a.s.size = size;

    a.flag.invisible = a.flag.ethereal = true;
    if (icompare(ti.name, substr::create("~", 1)) == 0 || icompare(ti.name, substr::create("reset", 5)) == 0)
    {

        a.tag = xtextbox::find_format_tag(ti.value);
        if (a.tag && a.tag->reset_tag)
            a.tag->reset_tag(a, tb, ctb, ti);
    }
    else
    {
        a.tag = xtextbox::find_format_tag(ti.name);
        if (a.tag && a.tag->parse_tag)
            a.tag->parse_tag(a, tb, ctb, ti);
    }

    return text + size;
}

// 0x801E14D0, size 0x3D4, line 1052
const char *parse_next_text_jot(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const char *text, size_t text_size)

{
    const char *nextChar = text;
    U32 c = nextCharacter(nextChar);

    bool hasSpaceChar = false;
    if (xtextbox::get_japanese_word_breaking() && c >= 0x100)
    {

        if (nextChar < text + text_size && getCharacter(nextChar) == 0xE000)
            hasSpaceChar = true;
        else
            a.flag.japanese_break = true;
    }

    a.s.text = text;
    a.flag.merge = true;

    a.cb = &xtextbox::text_cb;
    a.context = NULL;
    a.context_size = 0;

    if (hasSpaceChar)
    {

        nextCharacter(nextChar);
        nextCharacter(nextChar);
        a.s.size = nextChar - text;




        a.bounds = CNGTGetBound(tb.font, a.s.text, a.s.size);

    }
    else
    {   a.s.size = nextChar - text;


        a.bounds = CNGTGetBound(tb.font, c);
    }


    switch (c)
    {
    case '\n':
        a.flag.line_break = true;
        a.flag.invisible = a.flag.word_break = true;
        break;

    case '\t':
        a.flag.tab = true;
        a.flag.invisible = a.flag.word_break = true;
        break;

    case '-':
        a.flag.word_end = true;
        break;

    case ' ':
        a.flag.invisible = a.flag.word_break = true;
    }

    return a.s.text + a.s.size;
}

// inlined everywhere, debug size 0x184
const char *parse_next_jot(xtextbox::jot &a, const xtextbox &tb, const xtextbox &ctb, const char *text, size_t text_size)
{
    xASSERT(text_size > 0);
    xASSERT(text != 0);
    const char *next;
    if (*text != '{' || !(next = parse_next_tag_jot(a, tb, ctb, text, text_size)))
        next = parse_next_text_jot(a, tb, ctb, text, text_size);
    a.flag.merge = a.flag.merge && !(tb.flags & k_XTEXTBOX_NO_MERGE);
    return next;
}

tex_args def_tex_args;

// inlined everywhere, debug size 0x80
void reset_tex_args(tex_args &ta)
{
    ta.textureID = 0;
    ta.rot = 0.0f;
    ta.src = ta.dst = basic_rect<F32>::m_Unit;
    ta.off.x = 1.0f; ta.off.y = 0.0f;
    ta.scale = tex_args::SCALE_FONT;
}

// 0x801E18B0, size 0x5B0, line 1200
void load_tex_args(tex_args &ta, const substr &s)
{







    xtextbox::tag_entry_list el = xtextbox::read_tag(s);



    if (!el.size) return;
    const xtextbox::tag_entry *e = el.entries;
    xASSERT(icompare(e->name, substr::create("tex", 3)) == 0);
    if (e->op == ':' || (e->args_size == 1 && e->args[0].size != 0))
    {
        const substr &name = el.entries->args[0];

        U64 id;

        if (name.size == 10 && imemcmp(name.text, "0x", 2) == 0)

            id = atox(substr::create(name.text + 2, 8));
        else
            id = xUIDMgrFindUID(xStrHash(name.text, name.size));

        ta.textureID = id;
    }

    el.entries++; el.size--;


    e = xtextbox::find_entry(el, substr::create("rot", 3));
    if (e && e->op == '=' && e->args_size == 1)
        xtextbox::read_list(*e, &ta.rot, 1);

    e = xtextbox::find_entry(el, substr::create("src", 3));
    if (e && e->op == '=' && e->args_size == 4)
        xtextbox::read_list(*e, (F32 *)&ta.src, 4);

    e = xtextbox::find_entry(el, substr::create("dst", 3));
    if (e && e->op == '=' && e->args_size == 4)
        xtextbox::read_list(*e, (F32 *)&ta.dst, 4);

    e = xtextbox::find_entry(el, substr::create("off", 3));
    if (e && e->op == '=' && e->args_size == 2)
        xtextbox::read_list(*e, (F32 *)&ta.off, 2);

    e = xtextbox::find_entry(el, substr::create("scale", 5));
    if (e && e->op == '=' && e->args_size == 1)
    {
        if (icompare(e->args[0], substr::create("font", 4)) == 0)
            ta.scale = tex_args::SCALE_FONT;
        else if (icompare(e->args[0], substr::create("screen", 6)) == 0)
            ta.scale = tex_args::SCALE_SCREEN;
        else if (icompare(e->args[0], substr::create("size", 4)) == 0)
            ta.scale = tex_args::SCALE_SIZE;
        else if (icompare(e->args[0], substr::create("font_width", 10)) == 0)
            ta.scale = tex_args::SCALE_FONT_WIDTH;
        else if (icompare(e->args[0], substr::create("font_height", 11)) == 0)
            ta.scale = tex_args::SCALE_FONT_HEIGHT;
        else if (icompare(e->args[0], substr::create("screen_width", 12)) == 0)
            ta.scale = tex_args::SCALE_SCREEN_WIDTH;
        else if (icompare(e->args[0], substr::create("screen_height", 13)) == 0)
            ta.scale = tex_args::SCALE_SCREEN_HEIGHT;
        else
            ta.scale = tex_args::SCALE_FONT;
    }



}

model_args def_model_args;

// inlined everywhere, debug size 0x68
void reset_model_args(model_args &ma)
{
    ma.model = NULL;
    ma.rot = xVec3::m_Null;
    ma.dst = basic_rect<F32>::m_Unit;
    ma.off.x = ma.off.y = 1.0f;
    ma.scale = model_args::SCALE_FONT;
}

// 0x801E1E60, size 0x360, line 1292
void load_model_args(model_args &ma, const substr &s)
{
    xtextbox::tag_entry_list el = xtextbox::read_tag(s);



    if (!el.size) return;
    const xtextbox::tag_entry *e = el.entries;
    xASSERT(icompare(e->name, substr::create("model", 5)) == 0);
    if (e->op == ':' || (e->args_size == 1 && e->args[0].size != 0))
    {
        const substr &name = el.entries->args[0];
        U64 id = xUIDMgrFindUID(xStrHash(name.text, name.size));
        ma.model = load_model(id);










    }

    el.entries++; el.size--;


    e = xtextbox::find_entry(el, substr::create("rot", 3));
    if (e && e->op == '=' && e->args_size == 3)
        xtextbox::read_list(*e, (F32 *)&ma.rot, 3);

    e = xtextbox::find_entry(el, substr::create("dst", 3));
    if (e && e->op == '=' && e->args_size == 4)
        xtextbox::read_list(*e, (F32 *)&ma.dst, 4);

    e = xtextbox::find_entry(el, substr::create("off", 3));
    if (e && e->op == '=' && e->args_size == 2)
        xtextbox::read_list(*e, (F32 *)&ma.off, 2);

    e = xtextbox::find_entry(el, substr::create("scale", 5));
    if (e && e->op == '=' && e->args_size == 1)
    {
        if (icompare(e->args[0], substr::create("screen", 6)) == 0)
            ma.scale = model_args::SCALE_SCREEN;
        else
            ma.scale = model_args::SCALE_FONT;
    }
}

// inlined everywhere, debug size 0x34
void start_layout(const xtextbox &)
{
    reset_tex_args(def_tex_args);
    reset_model_args(def_model_args);
}

// inlined everywhere, debug size 0x4
void stop_layout(const xtextbox &)
{
}

tl_cache_entry tl_cache[MAX_LAYOUTS];

// a layout that has not been used for this time is thrown away
const System::Time decay_time = System::Time(1.0f);

// 0x801E21C0, size 0x964, line 1370
U32 clear_oldest_layout(bool withData)
{

    U32 index = 0;
    for (index = 0; index < MAX_LAYOUTS; index++)

    {   if (&tl_cache[index].tl != gCurrentLayout)
        {
            if (!withData || tl_cache[index].tl.has_data()) break;
        }



    }


    xASSERT(index < MAX_LAYOUTS);





    System::Time cur_time = System::GetStartupTime();
    System::Time min_time = tl_cache[index].last_used;
    for (size_t i = 0; i < MAX_LAYOUTS; i++)
    {
        tl_cache_entry &e = tl_cache[i];

        if (&e.tl == gCurrentLayout || (withData && !e.tl.has_data())) continue;



        if (cur_time - e.last_used > decay_time)
        {
            index = i;



            for (; i < MAX_LAYOUTS; i++)
            {
                tl_cache_entry &e2 = tl_cache[i];
                if (&e2.tl == gCurrentLayout || (withData && !e2.tl.has_data())) continue;


                if (cur_time - e2.last_used > decay_time)
                    e2.tl.clear();
            }
            break;
        }
        if (e.last_used < min_time)
        {
            index = i;
            min_time = e.last_used;
        }
    }

    tl_cache[index].tl.clear();
    return index;
}

} // namespace

bool xtextbox::japanese_word_breaking;

// 0x801E2BF0, size 0x24, line 1433
void xtextbox::text_render(const jot &j, const xtextbox &tb, F32 x, F32 y)
{



    CNGTRenderString(tb.font, j.s.text, j.s.size, x, y, tb.draw_depth, tb.font.color, tb.brightness);
}

const xtextbox::callback xtextbox::text_cb = { xtextbox::text_render, NULL, NULL };

// 0x801E2C20, size 0x38, line 1445
void xtextbox::set_text(const char *text)
{
    set_text(text, TEXT_SIZE_UNBOUNDED);
}

// 0x801E2C60, size 0xC8, line 1463
void xtextbox::set_text(const char *text, size_t text_size)
{
    if (!text || !text_size) { texts_size = 0; text_hash = 0; return; }
    this->text.text = text;
    this->text.size = text_size;
    set_text(&this->text.text, &this->text.size, 1);
}

// line 1463, expanded wherever it is used
void xtextbox::set_text(const char **texts, const size_t *text_sizes, size_t size)
{
    texts_size = size;
    text_hash = 0;
    if (!size) return;
    xASSERT(texts != 0);
    this->texts = texts;
    this->text_sizes = text_sizes;
    if (!text_sizes)
        for (size_t i = 0; i < size; i++)
        {
            xASSERT(texts[i] != 0);
            text_hash = text_hash * 131 + xStrHash(texts[i]);
        }
    else
        for (size_t i = 0; i < size; i++)
            text_hash = text_hash * 131 + xStrHash(texts[i], text_sizes[i]);
}

bool disable_text_stats;

namespace tweaker {
namespace {
// inlined everywhere, debug size 0x4C
void log_cache(bool hit)
{
}
} // namespace
} // namespace tweaker

// inlined everywhere, debug size 0x184
inline xtextbox::jot &xtextbox::layout::get_jot(size_t index) const
{
    xASSERT((S32)index >= 0);
    xASSERT(first_jot_block);

    jot_block *block = first_jot_block;
    while (block && index >= JOT_BLOCK_SIZE)
    {
        block = block->next_block;
        index -= JOT_BLOCK_SIZE;
    }

    if (block)
        return block->jots[index];

    xFAIL();
    return *(jot *)NULL;
}

// inlined everywhere, debug size 0x84
inline xtextbox::jot &xtextbox::layout::get_new_jot()
{
    if (!first_jot_block)
    {
        first_jot_block = allocate_jot_block();
        return first_jot_block->jots[0];
    }

    jot_block *block = first_jot_block;
    size_t index = _jots_size;
    while (index >= JOT_BLOCK_SIZE)
    {
        index -= JOT_BLOCK_SIZE;
        if (!block->next_block)
            block->next_block = allocate_jot_block();
        block = block->next_block;
    }

    return block->jots[index];
}

// inlined everywhere, debug size 0x12C
inline xtextbox::jot_line &xtextbox::layout::get_jot_line(size_t index) const
{
    xASSERT(first_line_block);

    jot_line_block *block = first_line_block;
    while (block && index >= JOT_LINE_BLOCK_SIZE)
    {
        block = block->next_block;
        index -= JOT_LINE_BLOCK_SIZE;
    }

    if (block)
        return block->jot_lines[index];

    xFAIL();
    return *(jot_line *)NULL;
}

// inlined everywhere, debug size 0x84
inline xtextbox::jot_line &xtextbox::layout::get_new_jot_line()
{
    if (!first_line_block)
    {
        first_line_block = allocate_jot_line_block();
        return first_line_block->jot_lines[0];
    }

    jot_line_block *block = first_line_block;
    size_t index = _lines_size;
    while (index >= JOT_LINE_BLOCK_SIZE)
    {
        index -= JOT_LINE_BLOCK_SIZE;
        if (!block->next_block)
            block->next_block = allocate_jot_line_block();
        block = block->next_block;
    }

    return block->jot_lines[index];
}

// inlined everywhere, debug size 0x2C
inline void xtextbox::layout::clear_jots()
{
    while (first_jot_block)
    {
        first_jot_block->used = false;
        first_jot_block = first_jot_block->next_block;
    }
}

// inlined everywhere, debug size 0x2C
inline void xtextbox::layout::clear_jot_lines()
{
    while (first_line_block)
    {
        first_line_block->used = false;
        first_line_block = first_line_block->next_block;
    }
}

// inlined everywhere, debug size 0x2C
inline void xtextbox::layout::clear_context_buffers()
{
    while (first_context_buffer)
    {
        first_context_buffer->used = false;
        first_context_buffer = first_context_buffer->next_block;
    }
}

// 0x801E2D30, size 0x1B4, line 1649
void xtextbox::layout::free_unused_blocks()
{
    size_t i;











    jot_block *j = first_jot_block;
    for (i = _jots_size; i > JOT_BLOCK_SIZE; i -= JOT_BLOCK_SIZE)
        j = j->next_block;
    while (j->next_block)
    {
        jot_block *temp = j->next_block;
        j->next_block = NULL;
        temp->used = false;
        j = temp;
    }

    jot_line_block *jl = first_line_block;
    for (i = _lines_size; i > JOT_LINE_BLOCK_SIZE; i -= JOT_LINE_BLOCK_SIZE)
        jl = jl->next_block;
    while (jl->next_block)
    {
        jot_line_block *temp = jl->next_block;
        jl->next_block = NULL;
        temp->used = false;
        jl = temp;
    }
}

// inlined everywhere, debug size 0xB8
inline void *xtextbox::layout::add_context_data(void *data, size_t size)
{
    if (!first_context_buffer)
        first_context_buffer = allocate_context_buffer_block();

    context_buffer_block *block = first_context_buffer;
    for (;;)
    {
        if (CONTEXT_BUFFER_BLOCK_SIZE - block->size >= size)
        {
            void *destination = &block->context_buffer[block->size];
            memcpy(destination, data, size);
            block->size += size;
            return destination;
        }

        if (!block->next_block)
            block->next_block = allocate_context_buffer_block();
        block = block->next_block;
    }
}

// inlined everywhere, debug size 0xAC
void xtextbox::layout::get_max_bounds(F32 &maxWidth, F32 &maxHeight) const
{
    maxWidth = maxHeight = 0;
    for (size_t i = 0; i < _lines_size; i++)
    {
        const jot_line &line = get_jot_line(i);
        if (line.bounds.w > maxWidth)
            maxWidth = line.bounds.w;
        if (line.bounds.h > maxHeight)
            maxHeight = line.bounds.h;
    }
}

// 0x801E2EF0, size 0x354, line 1770
xtextbox::layout &xtextbox::temp_layout(bool cache) const
{
    System::Time cur_time = System::GetStartupTime();


    bool refresh = false;
    size_t index = 0;
    if (cache)
    {
        for (; index < MAX_LAYOUTS; index++)
        {
            if (!tl_cache[index].tl.changed(*this))
            {

                break;
            }
        }
    }
    else index = MAX_LAYOUTS;

    tweaker::log_cache(index < MAX_LAYOUTS);

    if (index >= MAX_LAYOUTS)
    {
        refresh = true;
        index = clear_oldest_layout(false);
    }

    tl_cache_entry &e = tl_cache[index];

    if (refresh)
    {

        e.tl.refresh(*this, true);
        e.last_used = cur_time;
    }
    else e.tl.tb = *this;

    if (cache)
    {

        e.last_used = cur_time;
    }

    return e.tl;
}

// 0x801E3250, size 0x10, line 1817
void xtextbox::render(layout &l, S32 begin_jot, S32 end_jot) const
{
    l.render(*this, begin_jot, end_jot);
}

// 0x801E3260, size 0x10, line 1829
F32 xtextbox::yextent(F32 max, S32 &size, const layout &l, S32 begin_jot, S32 end_jot) const
{
    return l.yextent(max, size, begin_jot, end_jot);
}

// 0x801E3270, size 0x3E4, line 1834
xtextbox::tag_entry_list xtextbox::read_tag(const substr &s)
{

    static substr arg_buffer[MAX_ARGS];
    static tag_entry entry_buffer[MAX_ENTRIES];
    xASSERT((s.size == 0) || (s.text != 0));

    size_t args_used = 0, entries_used = 0;
    substr it = s;
    const char *d = find_char(it, '{');
    if (d) { it.size -= d + 1 - it.text; it.text = d + 1; }

    substr delims = { "=:+*;}", 6 };
    substr sub_delims = { ",;}", 3 };
    while (it.size)
    {
        xASSERT(entries_used < MAX_ENTRIES);

        tag_entry &entry = entry_buffer[entries_used];
        entry.args_size = 0;
        entry.op = 0;
        entry.name.text = it.text;
        const char *d = find_char(it, delims);
        entry.name.size = !d ? it.size : d - it.text;
        trim_ws(entry.name);
        if (entry.name.size) entries_used++;
        if (!d || *d == '}') break;
        it.size -= d + 1 - it.text;
        it.text = d + 1;
        if (*d == ';') continue;
        entry.op = *d;


        entry.args = &arg_buffer[args_used];
        while (it.size)
        {
            xASSERT(args_used < MAX_ARGS);
            substr &arg = arg_buffer[args_used];
            arg.text = it.text;
            const char *d = find_char(it, sub_delims);
            if (!d)
            {
                arg.size = it.size;
                it.size = 0;
            }
            else
            {
                arg.size = d - it.text;
                it.size -= arg.size + 1;
                it.text += arg.size + 1;
            }
            trim_ws(arg);
            if (arg.size)
            {

                args_used++; entry.args_size++;
            }
            if (*d == ';') break;
            if (!d || *d == '}') { it.size = 0; break; }
        }
    }
    tag_entry_list ret = { entry_buffer, entries_used };
    return ret;
}

// inlined everywhere, debug size 0x88
inline const xtextbox::tag_entry *xtextbox::find_entry(const tag_entry_list &el, const substr &name)
{
    for (size_t i = 0; i < el.size; i++)
    {
        const tag_entry &e = el.entries[i];
        if (icompare(name, e.name) == 0) return &e;
    }
    return NULL;
}

// inlined everywhere, debug size 0x8C
inline size_t xtextbox::read_list(const tag_entry &e, F32 *v, size_t vsize)
{
    size_t total = MIN(vsize, e.args_size);
    for (size_t i = 0; i < total; i++)
        v[i] = xStrParseFloat(e.args[i].text);
    return total;
}

// 0x801E3660, size 0x364, line 1925
void xtextbox::clear_layout_cache()
{
    for (size_t index = 0; index < MAX_LAYOUTS; index++)
        tl_cache[index].tl.clear();
}

// inlined everywhere, debug size 0x6C
inline void xtextbox::layout::refresh(const xtextbox &tb, bool force)
{
    if (!force && !changed(tb)) return;
    this->tb = tb;
    calc(tb, 0);
}

// inlined everywhere, debug size 0x64
inline void xtextbox::layout::clear()
{
    clear_jots();
    clear_jot_lines();
    clear_context_buffers();
    _jots_size = _lines_size = dynamics_size = 0;
    tb = xtextbox::create();
}

// 0x801E39D0, size 0x364, line 1956
void xtextbox::layout::trim_line(jot_line &line)
{

    for (size_t i = line.last - 1; i >= line.first; i--)
    {
        jot &a = get_jot(i);
        if (!a.flag.ethereal)
        {
            if (a.flag.invisible)
            {
                erase_jots(i, i + 1);
                line.last--;
            }
            break;
        }



        if (i == 0) break;

    }


    for (size_t i = line.first; i < line.last; i++)
    {
        jot &a = get_jot(i);
        if (!a.flag.ethereal)
        {
            if (a.flag.invisible)
            {
                erase_jots(i, i + 1);
                line.last--;
            }
            break;
        }
    }
}

// inlined everywhere, debug size 0x114
inline void xtextbox::layout::erase_jots(size_t first, size_t last)
{
    xASSERT(first <= last);
    if (last >= _jots_size)
    {
        _jots_size = first;
        return;
    }
    size_t offset = last - first;
    _jots_size -= offset;
    for (size_t i = first; i < _jots_size; i++)
    {
        jot &a = get_jot(i);
        a = get_jot(i + offset);
    }
}

// 0x801E3D40, size 0x37C, line 2011
void xtextbox::layout::merge_line(jot_line &line)
{
    xASSERT(line.last >= line.first);
    if (line.last <= line.first) return;
    size_t d = line.first;


    for (size_t i = line.first + 1; i != line.last; i++)
    {
        jot &a1 = get_jot(d);
        jot &a2 = get_jot(i);
        if (!a1.flag.ethereal && !a2.flag.ethereal && a1.flag.merge && a2.flag.merge && a1.cb == a2.cb)
        {
            xASSERT(a2.s.text >= a1.s.text);


            a1.s.size = a2.s.size + (a2.s.text - a1.s.text);
            a1.bounds |= a2.bounds;
            a1.intersect_flags(a2);
        }
        else
        {
            d++;
            if (d != i)
            {
                jot &jot_d = get_jot(d);
                jot_d = a2;
            }
        }
    }
    d++;
    erase_jots(d, line.last);
    line.last = d;
}

// 0x801E40C0, size 0x1A0, line 2046
void xtextbox::layout::bound_line(jot_line &line)
{
    line.bounds.w = line.bounds.h = line.baseline = 0;


    for (size_t i = line.first; i != line.last; i++)
    {
        jot &a = get_jot(i);

        if (a.flag.ethereal) continue;
        if (-a.bounds.y > line.baseline) line.baseline = -a.bounds.y;
    }

    for (size_t i = line.first; i != line.last; i++)
    {
        jot &a = get_jot(i);
        if (a.flag.ethereal) continue;
        a.bounds.x = line.bounds.w;
        line.bounds.w += a.bounds.w;
        F32 total_height = line.baseline + a.bounds.y + a.bounds.h;
        if (total_height > line.bounds.h) line.bounds.h = total_height;
    }

    line.page_break = line.last > line.first && get_jot(line.last - 1).flag.page_break;
}

// 0x801E4260, size 0x218, line 2072
bool xtextbox::layout::fit_line(bool isLastLine)
{

    jot_line &line = get_jot_line(_lines_size);
    xASSERT(line.last > line.first);
    if (line.bounds.w > tb.bounds.w)
    {

        switch (tb.flags & k_XTEXTBOX_WRAP_MASK)
        {
        case k_XTEXTBOX_WRAP_CHAR:
            if (line.last > line.first + 1) line.last--;
            break;
        case k_XTEXTBOX_WRAP_NONE:
            merge_line(line);
            bound_line(line);
            return false;
        default:


            size_t i = line.last - 1;
            for (; i > line.first; i--)
            {
                jot &a = get_jot(i);
                if (a.flag.word_break)
                    { line.last = i + 1; break; }
                if (get_jot(i - 1).flag.word_end)
                    { line.last = i; break; }
                if (a.flag.japanese_break)
                    { line.last = i; break; }
            }


            if (line.last <= line.first) line.last = line.first + 1;
            trim_line(line);
            break;
        }
    }


    if (isLastLine)
        trim_line(line);

    merge_line(line);
    bound_line(line);
    return true;
}

// inlined everywhere, debug size 0x8C
inline void xtextbox::layout::next_line()
{
    jot_line &line = get_jot_line(_lines_size);
    _lines_size++;
    jot_line &nline = get_new_jot_line();
    nline.first = line.last;
    nline.last = _jots_size;
    nline.bounds.x = 0;
    nline.bounds.y = line.bounds.y + line.bounds.h;
    bound_line(nline);
}

// 0x801E4480, size 0xEEC, line 2134
void xtextbox::layout::calc(const xtextbox &ctb, size_t start_text)
{
    if (start_text == 0)
    {
        clear_jots();
        clear_jot_lines();
        clear_context_buffers();
        _jots_size = _lines_size = dynamics_size = 0;
    }
    if (!tb.texts_size) return;

    start_layout(ctb);
    gCurrentLayout = this;










    CNGTGetFont(ctb.font.id);



    F32 initialWidth = 0.0f;
    F32 initialHeight = tb.font.height;


    jot_line &first_line = get_new_jot_line();
    first_line.first = 0;
    first_line.bounds.w = 0;
    first_line.bounds.x = 0;
    first_line.bounds.y = 0;
    first_line.baseline = 0;

    struct { const char *s; const char *end; } text_stack[MAX_RECUR];
    size_t text_stack_size = 0;

    size_t text_index = start_text;
    size_t text_size = !tb.text_sizes ? TEXT_SIZE_UNBOUNDED : tb.text_sizes[text_index];
    const char *s = tb.texts[text_index];
    const char *end = s + text_size;
    text_index++;
    for (;;)
    {
        const char *next;
        U8 temp_context_buffer[CONTEXT_BUFFER_BLOCK_SIZE];
        jot &a = get_new_jot();
        jot_line &line = get_new_jot_line();
        a.context = temp_context_buffer;
        a.context_size = 0;
        a.reset_flags();
        a.cb = NULL;
        a.tag = NULL;


        if (s == end || !*s)
        {
            if (text_stack_size)
            {
                text_stack_size--;
                s = text_stack[text_stack_size].s;
                end = text_stack[text_stack_size].end;
            }
            else
            {
                if (text_index >= tb.texts_size) break;
                text_size = !tb.text_sizes ? TEXT_SIZE_UNBOUNDED : tb.text_sizes[text_index];
                s = tb.texts[text_index];
                end = s + text_size;
                text_index++;
            }


            a.flag.invisible = a.flag.ethereal = true;
            a.s = substr::create(NULL, 0);
            _jots_size++;
            continue;
        }


        next = parse_next_jot(a, tb, ctb, s, end - s);

        if (a.context == temp_context_buffer)
        {

            size_t context_size = (a.context_size + 3) & ~3;
            xASSERT(context_size <= CONTEXT_BUFFER_BLOCK_SIZE);


            a.context = add_context_data(temp_context_buffer, context_size);
        }
        _jots_size++;

        if (a.cb && a.cb->layout_update)
            a.cb->layout_update(a, tb, ctb);

        if (a.flag.stop) break;


        if (!a.flag.ethereal)
        {
            a.bounds.x += line.bounds.w;
            line.bounds.w += a.bounds.w;
            if (line.bounds.w >= tb.bounds.w)
            {
                line.last = _jots_size;
                if (!fit_line(false)) break;
                next_line();
            }
        }


        if (a.flag.line_break || a.flag.page_break)
        {
            line.last = _jots_size;
            if (!fit_line(false)) break;
            next_line();
        }

        s = next;


        if (a.flag.insert)
        {
            xASSERT(text_stack_size < MAX_RECUR);
            text_stack[text_stack_size].s = s;
            text_stack[text_stack_size].end = end;
            s = (const char *)a.context;
            end = s + a.context_size;
            text_stack_size++;
        }
    }


    jot_line &last_line = get_jot_line(_lines_size);
    if (last_line.first < _jots_size)
    {
        last_line.last = _jots_size;
        fit_line(true);
        _lines_size++;
    }


    for (size_t i = 0; i < _jots_size; i++)
    {
        if (get_jot(i).flag.dynamic)
        {
            xASSERT(dynamics_size < MAX_DYNAMICS);
            dynamics[dynamics_size++] = i;
        }
    }

    free_unused_blocks();

    tb.font.width = initialWidth;
    tb.font.height = initialHeight;
    stop_layout(ctb);
    gCurrentLayout = NULL;
}

// 0x801E5370, size 0x388, line 2305
char *xtextbox::layout::RenderToString(const xtextbox &ctb, S32 begin_jot, S32 end_jot, char *dest, size_t destSize)
{

    char *itD = dest;
    *itD = '\0';
    size_t destLen = 0;



    if (begin_jot < 0)
        begin_jot = 0;
    if (end_jot < begin_jot)
        end_jot = _jots_size;



    tb = ctb;



    if (begin_jot >= end_jot)
        return dest;



    size_t begin_line = 0;
    for (;;)

    {   if (begin_line >= _lines_size)
        {
            return dest;
        }
        if (get_jot_line(begin_line).last > begin_jot) break;



        begin_line++;
    }


    for (size_t i = 0; i < begin_jot; i++)
    {
        jot &j = get_jot(i);
        if (j.cb && j.cb->render_update)
            j.cb->render_update(j, tb, ctb);
    }



    F32 top = get_jot_line(begin_line).bounds.y;


    F32 x = 0, y = 0;
    for (S32 i = begin_jot; destLen < destSize - 1 && i < end_jot; i++)
    {
        jot &j = get_jot(i);
        if (!j.cb) continue;


        if (j.cb->render_update)
            j.cb->render_update(j, tb, ctb);


        if (!j.flag.ethereal && !j.flag.invisible && j.cb->render)
        {



            size_t len = MIN(j.s.size, destSize - 1 - destLen);
            strncpy(itD, j.s.text, len);
            itD += len;
            destLen += len;
        }
    }



    *itD = '\0';


    return dest;
}

// 0x801E5700, size 0x530, line 2392
void xtextbox::layout::render(const xtextbox &ctb, S32 begin_jot, S32 end_jot)
{
    if (begin_jot < 0) begin_jot = 0;
    if (end_jot < begin_jot) end_jot = _jots_size;
    if (begin_jot >= end_jot) return;
    tb = ctb;



    size_t begin_line = 0;
    for (;;)
    {
        if (begin_line >= _lines_size)
        {
            return;
        }
        if (get_jot_line(begin_line).last > begin_jot) break;
        begin_line++;
    }

    for (size_t i = 0; i < begin_jot; i++)
    {
        jot &j = get_jot(i);
        if (j.cb && j.cb->render_update)
            j.cb->render_update(j, tb, ctb);
    }


    F32 top = get_jot_line(begin_line).bounds.y;
    size_t li = begin_line - 1;
    S32 line_last = -1;
    F32 x = 0, y = 0;
    for (S32 i = begin_jot; i < end_jot; i++)
    {
        if (i >= line_last)
        {
            li++;
            xASSERT(li < _lines_size);
            const jot_line &line = get_jot_line(li);

            x = tb.bounds.x + line.bounds.x;
            line_last = line.last;
            y = tb.bounds.y + line.bounds.y + line.baseline - top;
            y += li * tb.line_space;
            U32 xj = tb.flags & k_XTEXTBOX_XJUSTIFY_MASK;
            if (xj == k_XTEXTBOX_XJUSTIFY_CENTER)
                x += 0.5f * (tb.bounds.w - line.bounds.w);
            else if (xj == k_XTEXTBOX_XJUSTIFY_RIGHT)
                x += tb.bounds.w - line.bounds.w;
            U32 yj = tb.flags & k_XTEXTBOX_YJUSTIFY_MASK;
            if (yj == k_XTEXTBOX_YJUSTIFY_CENTER)
                y += 0.5f * (tb.bounds.h - _lines_size * line.bounds.h - (_lines_size - 1) * tb.line_space);
            else if (yj == k_XTEXTBOX_YJUSTIFY_BOTTOM)
                y += tb.bounds.h - _lines_size * line.bounds.h - (_lines_size - 1) * tb.line_space;
            if (line.page_break && end_jot > line_last) end_jot = line_last;
        }
        jot &j = get_jot(i);
        if (!j.cb) continue;
        if (j.cb->render_update)
            j.cb->render_update(j, tb, ctb);
        if (!j.flag.ethereal && !j.flag.invisible && j.cb->render)
            j.cb->render(j, tb, x + j.bounds.x, y);
    }
}

// 0x801E5C30, size 0x234, line 2470
F32 xtextbox::layout::yextent(F32 max, S32 &size, S32 begin_jot, S32 end_jot) const
{
    size = 0;
    if (begin_jot < 0) begin_jot = 0;
    if (end_jot < begin_jot) end_jot = _jots_size;
    if (begin_jot >= end_jot) return 0;


    size_t begin_line = 0;
    for (;;)
    {
        if (begin_line >= _lines_size) return 0;
        if ((S32)get_jot_line(begin_line).last > begin_jot) break;
        begin_line++;
    }


    F32 top = get_jot_line(begin_line).bounds.y;
    max += top;
    size_t i = begin_line;
    for (;;)
    {
        if (i == _lines_size) break;
        const jot_line &line = get_jot_line(i);
        if (line.bounds.y + line.bounds.h > max) { i--; break; }
        if ((S32)line.last >= end_jot) break;
        if (line.page_break) break;
        i++;
    }

    if (i < begin_line) return 0;
    const jot_line &line = get_jot_line(i);
    size = ((S32)line.last >= end_jot ? end_jot : line.last) - begin_jot;
    return line.bounds.y + line.bounds.h - top + _lines_size * tb.line_space;
}

// 0x801E5E70, size 0x208, line 2506
bool xtextbox::layout::changed(const xtextbox &ctb)
{
    U32 flags1 = tb.flags & (k_XTEXTBOX_WRAP_MASK | 0x40);
    U32 flags2 = ctb.flags & (k_XTEXTBOX_WRAP_MASK | 0x40);
    if (tb.text_hash != ctb.text_hash || tb.font.id != ctb.font.id || tb.font.width != ctb.font.width ||
        tb.font.height != ctb.font.height || tb.font.space != ctb.font.space || tb.bounds.x != ctb.bounds.x ||
        tb.bounds.y != ctb.bounds.y || tb.bounds.w != ctb.bounds.w || tb.bounds.h != ctb.bounds.y || flags1 != flags2 || tb.line_space != ctb.line_space)








        return true;


    for (S32 i = dynamics_size; i > 0;)
    {
        i--;
        jot &j = get_jot(dynamics[i]);
        U32 oldval = xStrHash((const char *)j.context, j.context_size);
        parse_next_jot(j, tb, ctb, j.s.text, j.s.size);
        U32 val = xStrHash((const char *)j.context, j.context_size);
        if (val != oldval)
            return true;
    }
    return false;
}

// a tag that changes one colour component; the colour is one number here, the tags for alpha, red, green and blue change all of it
#define DEFINE_COLOR_TAG(name, field) \
void update_tag_##name(const xtextbox::jot &j, xtextbox &tb, const xtextbox &) { tb.field = (U8)(255.0f * *(const F32 *)&j.context + 0.5f); } \
void update_tag_reset_##name(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb.field = ctb.field; } \
void parse_tag_##name(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) \
{ \
    static const xtextbox::callback cb = { NULL, update_tag_##name, update_tag_##name }; \
    F32 &v = *(F32 *)&a.context; \
    if (!ti.value.size || !ti.action.size) return; \
    v = xStrParseFloat(ti.value.text); \
    switch (ti.action.text[0]) \
    { \
    case '=': \
        break; \
    case '+': \
        v += (1.0f / 255) * tb.field; \
        break; \
    case '*': \
        v *= (1.0f / 255) * tb.field; \
        break; \
    default: \
        return; \
    } \
    if (v < 0.0f) \
        v = 0.0f; \
    else if (v > 1.0f) \
        v = 1.0f; \
    a.cb = &cb; \
} \
void reset_tag_##name(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &) \
{ \
    static const xtextbox::callback cb = { NULL, update_tag_reset_##name, update_tag_reset_##name }; \
    a.cb = &cb; \
}

#define DEFINE_FLOAT_TAG(name, field, vmin, vmax, layout, render) \
void update_tag_##name(const xtextbox::jot &j, xtextbox &tb, const xtextbox &) { tb.field = *(const F32 *)&j.context; } \
void update_tag_reset_##name(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb.field = ctb.field; } \
void parse_tag_##name(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) \
{ \
    static const xtextbox::callback cb = { NULL, layout ? update_tag_##name : NULL, render ? update_tag_##name : NULL }; \
    F32 &v = *(F32 *)&a.context; \
    if (!ti.value.size || !ti.action.size) return; \
    v = xStrParseFloat(ti.value.text); \
    switch (ti.action.text[0]) \
    { \
    case '=': \
        break; \
    case '+': \
        v += (F32)tb.field; \
        break; \
    case '*': \
        v *= (F32)tb.field; \
        break; \
    default: \
        return; \
    } \
    if (v < vmin) \
        v = vmin; \
    else if (v > vmax) \
        v = vmax; \
    a.cb = &cb; \
} \
void reset_tag_##name(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &) \
{ \
    static const xtextbox::callback cb = { NULL, layout ? update_tag_reset_##name : NULL, render ? update_tag_reset_##name : NULL }; \
    a.cb = &cb; \
}

namespace {

DEFINE_COLOR_TAG(alpha, font.color.rgbaU32)
DEFINE_COLOR_TAG(red, font.color.rgbaU32)
DEFINE_COLOR_TAG(green, font.color.rgbaU32)
DEFINE_COLOR_TAG(blue, font.color.rgbaU32)
DEFINE_COLOR_TAG(salpha, font.shadowColor.rgbaU32)
DEFINE_COLOR_TAG(sred, font.shadowColor.rgbaU32)
DEFINE_COLOR_TAG(sgreen, font.shadowColor.rgbaU32)
DEFINE_COLOR_TAG(sblue, font.shadowColor.rgbaU32)

DEFINE_FLOAT_TAG(width, font.width, 0.0f, 1.0f, true, true)
DEFINE_FLOAT_TAG(height, font.height, 0.0f, 1.0f, true, true)
DEFINE_FLOAT_TAG(left_indent, left_indent, -1.0f, 1.0f, true, false)
DEFINE_FLOAT_TAG(right_indent, right_indent, -1.0f, 1.0f, true, false)
DEFINE_FLOAT_TAG(tab_stop, tab_stop, 0.0f, 1.0f, true, false)
DEFINE_FLOAT_TAG(xspace, font.space, -1.0f, 1.0f, true, true)
DEFINE_FLOAT_TAG(yspace, line_space, -1.0f, 1.0f, true, false)




// 0x801E75D0, size 0x184, line 2656
void update_tag_reset_all(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb = ctb; }

// 0x801E7760, size 0x10, line 2658
void reset_tag_all(xtextbox::jot &j, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    static const xtextbox::callback cb = { NULL, update_tag_reset_all, update_tag_reset_all };
    j.cb = &cb;
}
// 0x801E7770, size 0x1C, line 2664
void update_tag_color(const xtextbox::jot &j, xtextbox &tb, const xtextbox &)
{
    const xColor_tag &c = *(const xColor_tag *)&j.context;




    xColorInit(tb.font.color, c.rgbaU32 >> 24, c.rgbaU32 >> 16, c.rgbaU32 >> 8, tb.font.color.rgbaU32);

}

// 0x801E7790, size 0xC, line 2674
void update_tag_reset_color(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb.font.color = ctb.font.color; }

// 0x801E77A0, size 0x180, line 2676
void parse_tag_color(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti)
{
    static const xtextbox::callback cb = { NULL, update_tag_color, update_tag_color };

    if (ti.value.size < 6 || !ti.action.size) return;
    xColor_tag &color = *(xColor_tag *)&a.context;
    U32 v = atox(ti.value);

    if (ti.value.size < 8) v = (v & 0xFF000000) | (tb.font.color.rgbaU32 << 24);
    switch (ti.action.text[0])
    {

    case '=': xColorInit(color, (v >> 16) & 0xFF, (v >> 8) & 0xFF, v & 0xFF, v >> 24);
        break;
    case '+':





        xColorInit(color, ((v >> 16) & 0xFF) + ((tb.font.color.rgbaU32 & 0xFF000000) >> 24), ((v >> 8) & 0xFF) + ((tb.font.color.rgbaU32 & 0xFF0000) >> 16), (v & 0xFF) + ((tb.font.color.rgbaU32 & 0xFF00) >> 8), (v >> 24) + (tb.font.color.rgbaU32 & 0xFF));

        break;
    case '*':




        xColorInit(color, ((v >> 16) & 0xFF) * ((tb.font.color.rgbaU32 & 0xFF000000) >> 24) / 255, ((v >> 8) & 0xFF) * ((tb.font.color.rgbaU32 & 0xFF0000) >> 16) / 255, (v & 0xFF) * ((tb.font.color.rgbaU32 & 0xFF00) >> 8) / 255, (v >> 24) * (tb.font.color.rgbaU32 & 0xFF) / 255);
        break;
    default: return;
    }

    a.cb = &cb;
}

// 0x801E7920, size 0x10, line 2711
void reset_tag_color(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    static const xtextbox::callback cb = { NULL, update_tag_reset_color, update_tag_reset_color };
    a.cb = &cb;
}
// 0x801E7930, size 0x14, line 2717
void update_tag_font(const xtextbox::jot &j, xtextbox &tb, const xtextbox &) { tb.font.id = (U32)j.context; }
// 0x801E7950, size 0x14, line 2719
void update_tag_reset_font(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb.font.id = ctb.font.id; }
// 0x801E7970, size 0x78, line 2721
void parse_tag_font(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    static const xtextbox::callback cb = { NULL, update_tag_font, update_tag_font };
    if (ti.action.size < 1 || ti.action.text[0] != '=' || !ti.value.size)
        return;
    U64 &id = *(U64 *)&a.context;
    id = Util::StringToInt64(ti.value.text);
    a.cb = &cb;
}
// 0x801E79F0, size 0x10, line 2730
void reset_tag_font(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    static const xtextbox::callback cb = { NULL, update_tag_reset_font, update_tag_reset_font };
    a.cb = &cb;
}
// 0x801E7A00, size 0x18, line 2736
void update_tag_wrap(const xtextbox::jot &j, xtextbox &tb, const xtextbox &) { tb.flags = (tb.flags & ~k_XTEXTBOX_WRAP_MASK) | ((U32)j.context & k_XTEXTBOX_WRAP_MASK); }
// 0x801E7A20, size 0x18, line 2738
void update_tag_reset_wrap(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb.flags = (tb.flags & ~k_XTEXTBOX_WRAP_MASK) | (ctb.flags & k_XTEXTBOX_WRAP_MASK); }
// 0x801E7A40, size 0xEC, line 2740
void parse_tag_wrap(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    static const xtextbox::callback cb = { NULL, update_tag_wrap, NULL };
    if (ti.action.size < 1 || ti.action.text[0] != '=' || ti.value.size != 4)
        return;
    U32 &flags = *(U32 *)&a.context;
    if (imemcmp(ti.value.text, "word", 4) == 0) flags = k_XTEXTBOX_WRAP_WORD;
    else if (imemcmp(ti.value.text, "char", 4) == 0) flags = k_XTEXTBOX_WRAP_CHAR;
    else if (imemcmp(ti.value.text, "none", 4) == 0) flags = k_XTEXTBOX_WRAP_NONE;
    else return;
    a.cb = &cb;
}
// 0x801E7B30, size 0x10, line 2752
void reset_tag_wrap(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    static const xtextbox::callback cb = { NULL, update_tag_reset_wrap, NULL };
    a.cb = &cb;
}
// 0x801E7B40, size 0x18, line 2758
void update_tag_xjustify(const xtextbox::jot &j, xtextbox &tb, const xtextbox &) { tb.flags = (tb.flags & ~k_XTEXTBOX_XJUSTIFY_MASK) | ((U32)j.context & k_XTEXTBOX_XJUSTIFY_MASK); }
// 0x801E7B60, size 0x18, line 2760
void update_tag_reset_xjustify(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb.flags = (tb.flags & ~k_XTEXTBOX_XJUSTIFY_MASK) | (ctb.flags & k_XTEXTBOX_XJUSTIFY_MASK); }
// 0x801E7B80, size 0x11C, line 2762
void parse_tag_xjustify(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    static const xtextbox::callback cb = { NULL, NULL, update_tag_xjustify };
    if (ti.action.size < 1 || ti.action.text[0] != '=') return;
    U32 &flags = *(U32 *)&a.context;
    if (icompare(ti.value, substr::create("left", 4)) == 0)
        flags = k_XTEXTBOX_XJUSTIFY_LEFT;
    else if (icompare(ti.value, substr::create("center", 6)) == 0)
        flags = k_XTEXTBOX_XJUSTIFY_CENTER;
    else if (icompare(ti.value, substr::create("right", 5)) == 0)
        flags = k_XTEXTBOX_XJUSTIFY_RIGHT;
    else return;
    a.cb = &cb;
}
// 0x801E7CA0, size 0x10, line 2776
void reset_tag_xjustify(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    static const xtextbox::callback cb = { NULL, NULL, update_tag_reset_xjustify };
    a.cb = &cb;
}
// 0x801E7CB0, size 0x18, line 2782
void update_tag_yjustify(const xtextbox::jot &j, xtextbox &tb, const xtextbox &) { tb.flags = (tb.flags & ~k_XTEXTBOX_YJUSTIFY_MASK) | ((U32)j.context & k_XTEXTBOX_YJUSTIFY_MASK); }
// 0x801E7CD0, size 0x18, line 2784
void update_tag_reset_yjustify(const xtextbox::jot &, xtextbox &tb, const xtextbox &ctb) { tb.flags = (tb.flags & ~k_XTEXTBOX_YJUSTIFY_MASK) | (ctb.flags & k_XTEXTBOX_YJUSTIFY_MASK); }
// 0x801E7CF0, size 0x118, line 2786
void parse_tag_yjustify(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    static const xtextbox::callback cb = { NULL, NULL, update_tag_yjustify };
    if (ti.action.size < 1 || ti.action.text[0] != '=') return;
    U32 &flags = *(U32 *)&a.context;
    if (icompare(ti.value, substr::create("top", 4)) == 0)
        flags = k_XTEXTBOX_YJUSTIFY_TOP;
    else if (icompare(ti.value, substr::create("center", 4)) == 0)
        flags = k_XTEXTBOX_YJUSTIFY_CENTER;
    else if (icompare(ti.value, substr::create("bottom", 4)) == 0)
        flags = k_XTEXTBOX_YJUSTIFY_BOTTOM;
    else return;
    a.cb = &cb;
}
// 0x801E7E10, size 0x10, line 2800
void reset_tag_yjustify(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    static const xtextbox::callback cb = { NULL, NULL, update_tag_reset_yjustify };
    a.cb = &cb;
}
// 0x801E7E20, size 0x164, line 2806
void parse_tag_open_curly(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti)
{
    a.s.text = ti.tag.text;
    a.s.size = 1;
    char c = *a.s.text;
    a.reset_flags();




    a.bounds = CNGTGetBound(tb.font, c);



    a.cb = tb.cb;
    a.context = NULL;
}
// 0x801E7F90, size 0x138, line 2823
void parse_tag_newline(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &)
{
    a.flag.line_break = true;
    a.flag.ethereal = false;



    a.bounds = CNGTGetBound(tb.font, '\n');

}
// 0x801E80D0, size 0x17C, line 2833
void parse_tag_nbsp(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &)
{
    a.reset_flags();
    a.flag.insert = true;
    a.flag.merge = true;
    a.cb = &xtextbox::text_cb;
    a.s = substr::create(" ", 1);



    a.bounds = CNGTGetBound(tb.font, ' ');

}
// 0x801E8250, size 0x10, line 2846
void parse_tag_tab(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &) { a.flag.tab = true; }

// 0x801E8260, size 0x10, line 2848
void parse_tag_word_break(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &) { a.flag.word_break = true; }

// 0x801E8270, size 0x10, line 2850
void parse_tag_page_break(xtextbox::jot &a, const xtextbox &, const xtextbox &, const xtextbox::split_tag &) { a.flag.page_break = true; }

// the models in texts are not drawn any more
// 0x801E8280, size 0x4, line 2860
void render_tag_model(const xtextbox::jot &j, const xtextbox &tb, F32 x, F32 y)
{
}
// 0x801E8290, size 0x210, line 2864
void parse_tag_model(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti)
{
    static const xtextbox::callback cb = { render_tag_model, NULL, NULL };

    load_model_args(def_model_args, ti.tag);
    if (!def_model_args.model) return;

    model_tag_context &mtc = *(model_tag_context *)a.context;
    mtc.model = def_model_args.model;
    mtc.rot = def_model_args.rot; mtc.rot *= PI / 180;

    mtc.dst = def_model_args.dst;
    const xSphere *o = xModelGetLocalSBound(mtc.model);
    xASSERT(o != 0);
    mtc.o = *o;

    mtc.dst.y -= def_model_args.off.y;
    a.bounds.assign(0.0f, -def_model_args.off.y, def_model_args.off.x, def_model_args.off.y);

    switch (def_model_args.scale)
    {
    case model_args::SCALE_SCREEN: break;
    case model_args::SCALE_SIZE:
        mtc.dst.scale(mtc.o.r);
        a.bounds.scale(mtc.o.r);
        break;

    default: mtc.dst.scale(tb.font.width, tb.font.height);
        a.bounds.scale(tb.font.width, tb.font.height);
        break;
    }

    a.reset_flags();
    a.context_size = sizeof(model_tag_context);
    a.cb = &cb;
}
// 0x801E84A0, size 0x70, line 2900
void reset_tag_model(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    reset_model_args(def_model_args);
}

// 0x801E8510, size 0x254, line 2912
void render_tag_tex(const xtextbox::jot &j, const xtextbox &tb, F32 x, F32 y)
{

    const tex_tag_context &ttc = *(const tex_tag_context *)j.context;
    if (ttc.textureHandle)
    {

        U16 paramHandle;
        Graphics::Sampler samplerData;

        World::ImmediateGeometryEntity *immediateGeometry = ((World::ImmediatePrototypeEntity *)ttc.immediatePrototypeHandle->GetEntity())->GetImmediateGeometry(0);

        Graphics::Effect::ParamData *rendParamData = immediateGeometry->GetRenderParameterData();
        Graphics::Effect *effect = immediateGeometry->GetMaterial()->GetEffect();
        paramHandle = effect->FindParam((Graphics::Effect::ExposureEnum)2, "diffuseMap");
        samplerData = ((const Graphics::Effect::ParamData *)rendParamData)->Get<Graphics::Sampler>(paramHandle);
        samplerData.SetTexture(((World::TextureResourceEntity *)ttc.textureHandle->GetEntity())->GetTexture());


        x = SCREEN_WIDTH * ((x + ttc.dst.x + 0.5f * ttc.dst.w) - 0.5f);
        y = SCREEN_HEIGHT * (0.5f - (y + ttc.dst.y + 0.5f * ttc.dst.h));
        F32 w = SCREEN_WIDTH * ttc.dst.w;
        F32 h = SCREEN_HEIGHT * ttc.dst.h;

        Math::Matrix43 transform(w * ttc.rotCos, h * ttc.rotSin, 0.0f, -w * ttc.rotSin, h * ttc.rotCos, 0.0f, 0.0f, 0.0f, 1.0f, x, y, tb.draw_depth);




        Sext::UICorners corners;
        corners.lowerLeft.uCoordinate = ttc.src.x;
        corners.lowerLeft.vCoordinate = ttc.src.y;
        corners.lowerLeft.color = tb.font.color.rgbaU32;
        corners.upperLeft.uCoordinate = ttc.src.x;
        corners.upperLeft.vCoordinate = ttc.src.y + ttc.src.h;
        corners.upperLeft.color = tb.font.color.rgbaU32;
        corners.lowerRight.uCoordinate = ttc.src.x + ttc.src.w;
        corners.lowerRight.vCoordinate = ttc.src.y;
        corners.lowerRight.color = tb.font.color.rgbaU32;
        corners.upperRight.uCoordinate = ttc.src.x + ttc.src.w;
        corners.upperRight.vCoordinate = ttc.src.y + ttc.src.h;
        corners.upperRight.color = tb.font.color.rgbaU32;

        ImmediateRenderUIImage image(((World::ImmediatePrototypeEntity *)ttc.immediatePrototypeHandle->GetEntity()), false, NULL);

        if (image.Valid())
        {

            Graphics::Renderable3D *rend = image.Build(NULL, &corners, &transform, (Graphics::Viewport::VisibilityMask)2);
            rend->SetEffectParam<Graphics::Sampler>(paramHandle, samplerData);
            image.AddToScene(World::GetPrimaryScene(), rend); } }
}

// 0x801E8970, size 0x4A8, line 3020
void parse_tag_tex(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti)
{



    static const xtextbox::callback cb = { render_tag_tex, NULL, NULL };


    reset_tex_args(def_tex_args);
    load_tex_args(def_tex_args, ti.tag);
    tex_tag_context &ttc = *(tex_tag_context *)a.context;


    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();


    ttc.textureHandle = (unk::EntityHandle *)scadMgr->FindEntity(def_tex_args.textureID);


    if (!ttc.textureHandle->Active())
        ttc.textureHandle->Activate(Util::Referrer(NULL, "tex", false));

    ttc.immediatePrototypeHandle = (unk::EntityHandle *)scadMgr->FindEntity(xUIDMgrFindUID(xStrHash("ProgrammaticUIImmediateModel_reference")));


    if (!ttc.immediatePrototypeHandle->Active())
        ttc.immediatePrototypeHandle->Activate(Util::Referrer(NULL, "tex", false));

    ttc.rotCos = cos(def_tex_args.rot);
    ttc.rotSin = sin(def_tex_args.rot);
    ttc.src = def_tex_args.src;
    ttc.dst = def_tex_args.dst;

    a.bounds.assign(0.0f, -def_tex_args.off.y, def_tex_args.off.x, def_tex_args.off.y);


    xVec2 scale;
    switch (def_tex_args.scale)
    {

    case tex_args::SCALE_SCREEN: scale.assign(1.0f, 1.0f);
        break;



    case tex_args::SCALE_SIZE:
    {
        Graphics::Texture *texture = ((World::TextureResourceEntity *)ttc.textureHandle->GetEntity())->GetTexture();
        scale.x = texture->GetWidth();
        scale.y = texture->GetHeight();
        scale.x *= 1.0f / SCREEN_WIDTH;
        scale.y *= 1.0f / SCREEN_HEIGHT;



        break;
    }




    case tex_args::SCALE_FONT_WIDTH:
    {


        Graphics::Texture *texture = ((World::TextureResourceEntity *)ttc.textureHandle->GetEntity())->GetTexture();
        scale.x = texture->GetWidth();
        scale.y = texture->GetHeight();

        scale.y *= (1.0f / SCREEN_HEIGHT) * tb.font.width / scale.x;
        scale.x = (1.0f / SCREEN_WIDTH) * tb.font.width;


        break;
    }



    case tex_args::SCALE_FONT_HEIGHT:
    {


        Graphics::Texture *texture = ((World::TextureResourceEntity *)ttc.textureHandle->GetEntity())->GetTexture();
        scale.x = texture->GetWidth();
        scale.y = texture->GetHeight();

        scale.x *= (1.0f / SCREEN_WIDTH) * tb.font.height / scale.y;
        scale.y = (1.0f / SCREEN_HEIGHT) * tb.font.height;


        break;
    }


    case tex_args::SCALE_SCREEN_WIDTH:
    {
        Graphics::Texture *texture = ((World::TextureResourceEntity *)ttc.textureHandle->GetEntity())->GetTexture();
        scale.x = texture->GetWidth();
        scale.y = texture->GetHeight();


        scale.y *= SCREEN_WIDTH / scale.x;
        scale.x = 1.0f;




        break;
    }


    case tex_args::SCALE_SCREEN_HEIGHT:
    {
        Graphics::Texture *texture = ((World::TextureResourceEntity *)ttc.textureHandle->GetEntity())->GetTexture();
        scale.x = texture->GetWidth();
        scale.y = texture->GetHeight();

        scale.x *= SCREEN_HEIGHT / scale.y;
        scale.y = 1.0f;




        break;
    }

    default: scale.assign(tb.font.width, tb.font.height);
        break;
    }
    ttc.dst.scale(scale.x, scale.y);
    a.bounds.scale(scale.x, scale.y);

    a.reset_flags();
    a.context_size = sizeof(tex_tag_context);
    a.cb = &cb;
}
// 0x801E8E20, size 0x70, line 3156
void reset_tag_tex(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
{
    reset_tex_args(def_tex_args);
}

// the text of an entry of the text depot
// 0x801E8E90, size 0xA8, line 3160
void parse_tag_depot(xtextbox::jot &j, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    j.reset_flags();
    j.flag.invisible = j.flag.ethereal = true;
    if (ti.action.size != 1 || ti.action.text[0] != ':' || !ti.value.size)
        return;
    U32 id = atoi(ti.value.text) - 1;


    const char *text = gTextDepot.GetString(id);
    if (!text) return;
    j.context = (void *)text;
    j.context_size = strlen(text);
    j.flag.insert = j.flag.dynamic = true;
}
// 0x801E8F40, size 0xB0, line 3175
void parse_tag_insert(xtextbox::jot &j, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    j.reset_flags();
    j.flag.invisible = j.flag.ethereal = true;
    if (ti.action.size != 1 || ti.action.text[0] != ':' || !ti.value.size)
        return;
    U32 id = xStrHash(ti.value.text, ti.value.size);
    if (!id) return;
    U32 len = 0;
    const char *text = xTextFindString(id, &len);
    if (!text) return;
    j.context = (void *)text;
    j.context_size = len;
    j.flag.insert = true;
}
// 0x801E8FF0, size 0xB4, line 3190
void parse_tag_insert_hash(xtextbox::jot &j, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    j.reset_flags();
    j.flag.invisible = j.flag.ethereal = true;
    if (ti.action.size != 1 || ti.action.text[0] != ':' || !ti.value.size)
        return;
    U32 id = atox(ti.value);
    if (!id) return;
    U32 len = 0;
    const char *text = xTextFindString(id, &len);
    if (!text) return;
    j.context = (void *)text;
    j.context_size = len;
    j.flag.insert = true;
}
// 0x801E90B0, size 0x2C, line 3206
void parse_tag_pop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    if (ti.action.size != 1 || ti.action.text[0] != ':' || !ti.value.size) return;











}

// 0x801E90E0, size 0xF8, line 3229
void parse_tag_timer(xtextbox::jot &j, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    j.reset_flags();
    j.flag.invisible = j.flag.ethereal = true;
    if (ti.action.size != 1 || ti.action.text[0] != ':' || !ti.value.size)
        return;
    const xTimer *ta = (const xTimer *)zSceneFindObject(xUIDMgrFindUID(xStrHash(ti.value.text, ti.value.size)));
    if (!ta) return;
    xASSERT(ta->baseType == eBaseTypeTimer);
    j.flag.insert = j.flag.dynamic = true;




    char buffer[64];
    U32 sec = (U32)ta->secondsLeft;

    sprintf(buffer, "%d:%02d", sec / 60, sec % 60);


    sprintf((char *)j.context, "%.*s", 15, buffer);
    j.context_size = 16;
}
// 0x801E91E0, size 0xDC, line 3253
void parse_tag_counter(xtextbox::jot &j, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    j.reset_flags();
    j.flag.invisible = j.flag.ethereal = true;
    j.flag.insert = j.flag.dynamic = true;
    if (ti.action.size != 1 || ti.action.text[0] != ':' || !ti.value.size)
        return;
    U64 id = xUIDMgrFindUID(xStrHash(ti.value.text, ti.value.size));
    xCounter *counter = (xCounter *)zSceneFindObject(id);
    if (!counter || counter->baseType != eBaseTypeCounter)
        return;

    char *buffer = (char *)j.context;
    sprintf(buffer, "%d", counter->count);
    j.context_size = strlen(buffer);
}

xtextbox::tag_type format_tags_buffer[2][MAX_FORMAT_TAGS] = {
    {
        { { "", 0 }, parse_tag_open_curly, NULL, NULL },
        { { "a", 1 }, parse_tag_alpha, reset_tag_alpha, NULL },
        { { "all", 3 }, NULL, reset_tag_all, NULL },
        { { "alpha", 5 }, parse_tag_alpha, reset_tag_alpha, NULL },
        { { "b", 1 }, parse_tag_blue, reset_tag_blue, NULL },
        { { "blue", 4 }, parse_tag_blue, reset_tag_blue, NULL },
        { { "c", 1 }, parse_tag_color, reset_tag_color, NULL },
        { { "color", 5 }, parse_tag_color, reset_tag_color, NULL },
        { { "counter", 7 }, parse_tag_counter, NULL, NULL },
        { { "d", 1 }, parse_tag_depot, NULL, NULL },
        { { "depot", 5 }, parse_tag_depot, NULL, NULL },
        { { "f", 1 }, parse_tag_font, reset_tag_font, NULL },
        { { "font", 4 }, parse_tag_font, reset_tag_font, NULL },
        { { "g", 1 }, parse_tag_green, reset_tag_green, NULL },
        { { "green", 5 }, parse_tag_green, reset_tag_green, NULL },
        { { "h", 1 }, parse_tag_height, reset_tag_height, NULL },
        { { "height", 6 }, parse_tag_height, reset_tag_height, NULL },
        { { "i", 1 }, parse_tag_insert, NULL, NULL },
        { { "ih", 2 }, parse_tag_insert_hash, NULL, NULL },
        { { "insert", 6 }, parse_tag_insert, NULL, NULL },
        { { "left_indent", 11 }, parse_tag_left_indent, reset_tag_left_indent, NULL },
        { { "li", 2 }, parse_tag_left_indent, reset_tag_left_indent, NULL },
        { { "model", 5 }, parse_tag_model, reset_tag_model, NULL },
        { { "n", 1 }, parse_tag_newline, NULL, NULL },
        { { "nbsp", 4 }, parse_tag_nbsp, NULL, NULL },
        { { "newline", 7 }, parse_tag_newline, NULL, NULL },
        { { "page_break", 10 }, parse_tag_page_break, NULL, NULL },
        { { "pb", 2 }, parse_tag_page_break, NULL, NULL },
        { { "pop", 3 }, parse_tag_pop, NULL, NULL },
        { { "r", 1 }, parse_tag_red, reset_tag_red, NULL },
        { { "red", 3 }, parse_tag_red, reset_tag_red, NULL },
        { { "ri", 2 }, parse_tag_right_indent, reset_tag_right_indent, NULL },
        { { "right_indent", 12 }, parse_tag_right_indent, reset_tag_right_indent, NULL },
        { { "sa", 2 }, parse_tag_salpha, reset_tag_salpha, NULL },
        { { "salpha", 6 }, parse_tag_salpha, reset_tag_salpha, NULL },
        { { "sb", 2 }, parse_tag_sblue, reset_tag_sblue, NULL },
        { { "sblue", 5 }, parse_tag_sblue, reset_tag_sblue, NULL },
        { { "sg", 2 }, parse_tag_sgreen, reset_tag_sgreen, NULL },
        { { "sgreen", 6 }, parse_tag_sgreen, reset_tag_sgreen, NULL },
        { { "sr", 2 }, parse_tag_sred, reset_tag_sred, NULL },
        { { "sred", 4 }, parse_tag_sred, reset_tag_sred, NULL },
        { { "t", 1 }, parse_tag_tab, NULL, NULL },
        { { "tab", 3 }, parse_tag_tab, NULL, NULL },
        { { "tab_stop", 8 }, parse_tag_tab_stop, reset_tag_tab_stop, NULL },
        { { "tex", 3 }, parse_tag_tex, reset_tag_tex, NULL },
        { { "timer", 5 }, parse_tag_timer, NULL, NULL },
        { { "ts", 2 }, parse_tag_tab_stop, reset_tag_tab_stop, NULL },
        { { "w", 1 }, parse_tag_width, reset_tag_width, NULL },
        { { "wb", 2 }, parse_tag_word_break, NULL, NULL },
        { { "width", 5 }, parse_tag_width, reset_tag_width, NULL },
        { { "word_break", 10 }, parse_tag_word_break, NULL, NULL },
        { { "wrap", 4 }, parse_tag_wrap, reset_tag_wrap, NULL },
        { { "xj", 2 }, parse_tag_xjustify, reset_tag_xjustify, NULL },
        { { "xjustify", 8 }, parse_tag_xjustify, reset_tag_xjustify, NULL },
        { { "xs", 2 }, parse_tag_xspace, reset_tag_xspace, NULL },
        { { "xspace", 6 }, parse_tag_xspace, reset_tag_xspace, NULL },
        { { "yj", 2 }, parse_tag_yjustify, reset_tag_yjustify, NULL },
        { { "yjustify", 8 }, parse_tag_yjustify, reset_tag_yjustify, NULL },
        { { "ys", 2 }, parse_tag_yspace, reset_tag_yspace, NULL },
        { { "yspace", 6 }, parse_tag_yspace, reset_tag_yspace, NULL },
    },
};

xtextbox::tag_type *format_tags = format_tags_buffer[0];
size_t format_tags_size = 60;

// inlined everywhere, debug size 0xA4
size_t count_format_tags()
{
    for (size_t i = 0; i < MAX_FORMAT_TAGS; i++)
        if (!format_tags[i].name.text) return i;
    xFAIL();
    return 0;
}

// inlined everywhere, debug size 0x8C
bool ordered(const xtextbox::tag_type *t, size_t size)
{
    if (size == 1)
        return true;
    for (size_t i = 1; i < size; i++)
        if (icompare(t[i - 1].name, t[i].name) >= 0) return false;
    return true;
}

} // namespace

// 0x801E92C0, size 0x360, line 3371
void xtextbox::register_tags(const tag_type *t, size_t size)
{
    xASSERT(format_tags_size == count_format_tags());
    xASSERT((size > 0) && (t != 0));
    xASSERT(ordered(format_tags, format_tags_size));
    xASSERT(ordered(t, size));


    const tag_type *s1 = format_tags, *s2 = t, *end1 = s1 + format_tags_size, *end2 = s2 + size;
    tag_type *d = s1 == format_tags_buffer[0] ? format_tags_buffer[1] : format_tags_buffer[0];
    format_tags = d;
    for (; s1 < end1 && s2 < end2; d++)
    {
        const tag_type &t1 = *s1, &t2 = *s2;
        S32 c = icompare(t1.name, t2.name);
        if (c < 0) { *d = t1; s1++; }
        else if (c > 0) { *d = t2; s2++; }
        else { *d = t2; s1++; s2++; }
    }
    for (; s1 < end1; ++d, ++s1) *d = *s1;
    for (; s2 < end2; ++d, ++s2) *d = *s2;
    format_tags_size = d - format_tags;
}

// 0x801E9620, size 0xA8, line 3395
xtextbox::tag_type *xtextbox::find_format_tag(const substr &s, S32 &index)
{
    S32 start = 0, end = format_tags_size;
    while (start != end)
    {
        index = (start + end) / 2;
        tag_type &t = format_tags[index];
        S32 c = icompare(s, t.name);
        if (c < 0) end = index;
        else if (c > 0) start = index + 1;
        else return &t;
    }
    index = -1;
    return NULL;
}

// 0x801E96D0, size 0x3B0, line 3441
void PrintWIPText()
{
    static const char *TXT_WIP = NULL;

    if (!TXT_WIP) TXT_WIP = xTextFindString("TXT_WIP", NULL);


    static F32 wipTimer = 0.0f;
    wipTimer += gRealTimeElapsed;


    static const F32 fadeInTime = 0.5f, onTime = 0.5f, fadeOutTime = 0.5f, offTime = 0.05f;











    const F32 totalTime = fadeInTime + onTime + fadeOutTime + offTime;








    if (wipTimer > totalTime)
        wipTimer -= totalTime * (S32)(wipTimer / totalTime);

    if (wipTimer < fadeInTime + onTime + fadeOutTime)
    {
        xColor_tag color; xColorInit(color, 255, 255, 255, 128);
        xColor_tag dropcolor; xColorInit(dropcolor, 0, 0, 0, 128);

        F32 fadePer;
        if (wipTimer < fadeInTime) fadePer = wipTimer / fadeInTime;



        else if (wipTimer > fadeInTime + onTime) fadePer = fadeOutTime - (wipTimer - fadeInTime - onTime);
        else fadePer = 1.0f;

        color.rgbaU32 = (color.rgbaU32 & 0xFFFFFF00) | (U8)((dropcolor.rgbaU32 & 0xFF) * fadePer);
        dropcolor.rgbaU32 = (dropcolor.rgbaU32 & 0xFFFFFF00) | (U8)((dropcolor.rgbaU32 & 0xFF) * fadePer);


        basic_rect<F32> bounds = { 0, 1.0f - 2.0f * NSCREENY(30), 1.0f - NSCREENX(30), NSCREENY(30) };
        static xtextbox tb = xtextbox::create(xfont::create(0, NSCREENX(20), NSCREENY(20), 0), bounds, k_XTEXTBOX_XJUSTIFY_RIGHT);


        tb.set_text(TXT_WIP);
        tb.font.shadowColor = dropcolor;
        tb.font.shadowOffsetX = 2.0f;
        tb.font.shadowOffsetY = 2.0f;
        tb.font.color = color;
        tb.bounds = bounds;
        tb.render();
    }
}
