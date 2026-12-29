// zTextBox.cpp: written by hand, 9 of 9 functions match the original (REV0).

OG_ASSET_TYPE(text_box, eBaseTypeTextBox)











namespace
{
ztextbox *head_active;
}











static xColor_tag convert(const color_type &c)
{
    xColor_tag oc;
    xColorInit(oc, c.r, c.g, c.b, c.a);
    return oc;
}











namespace
{
// size 0x4

// 0x801C4770, size 0x4, line 239
void parse_tag_blahblah(xtextbox::jot &a, const xtextbox &tb, const xtextbox &ctb, const xtextbox::split_tag &ti)
{


}

xtextbox::tag_type new_tags[] = {
    { { "blahblah", 8 }, parse_tag_blahblah, NULL, NULL }
};








size_t new_tags_size = sizeof(new_tags) / sizeof(new_tags[0]);
// size 0x3F4
// 0x801C4780, size 0x3F4, line 258
void cb_dispatch(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{

    ztextbox &e = *(ztextbox *)to;


    switch (toEvent)
    {
    case eEventReset:
    case eEventSceneEnd: e.reset();
        break;
    case eEventFontBackdropOn: e.flag.show_backdrop = true;
        break;

    case eEventFontBackdropOff: e.flag.show_backdrop = false;
        break;



    case eEventVisible:
    {   EventActionVisible *params = (EventActionVisible *)genericParams;
        if (params && params->param0) e.set_text(params->param0);
        e.activate();

        break; }
    case eEventInvisible: e.deactivate();
        break;

    case eEventSetText: { EventActionLegacy *params = (EventActionLegacy *)genericParams;
        if (params) e.set_text(*(U32 *)&params->param0);

        break; }

    case eEventAddText: { EventActionLegacy *params = (EventActionLegacy *)genericParams;
        if (params) e.add_text(*(U32 *)&params->param0);

        break; }

    case eEventClearText: e.clear_text();
        break;
    default:
        ((void)0);
        break;
    }
    return;
}
} // namespace











// expanded in ztextbox::load(xBase &, ...), debug size 0x90
// 0x801C4B80, size 0x170, line 486
void ztextbox::load(const asset_type__v2 &a)
{
    xBaseInit(this, &a);
    baseType = eBaseTypeTextBox;
    asset = (asset_type__v2 *)&a;
    eventFunc = cb_dispatch;
    linkArray = &((Sext::text_box *)&a)->EventLinksNew;
    tb.context = this;
    next = prev = NULL;
    flag.active = false;

    reset();
}

void ztextbox::update(xScene &s, F32 dt)
{
}

// expanded everywhere, debug size 0x108
void ztextbox::reset()
{
    ((void)0);
    deactivate();
    segments_size = 0;
    flag.dirty = true;
    flag.show_backdrop = true;
    set_text(asset->text);
    tb.font.shadowColor = convert(asset->shadowColor);
    tb.font.shadowOffsetX = asset->shadowOffsetX;
    tb.font.shadowOffsetY = asset->shadowOffsetY;
}

// expanded everywhere, debug size 0x5C
void ztextbox::activate()
{
    if (flag.active) return;
    flag.active = true;
    prev = NULL;
    next = head_active;
    if (head_active) head_active->prev = this;
    head_active = this;
}

// expanded everywhere, debug size 0x70
void ztextbox::deactivate()
{
    if (!flag.active) return;
    flag.active = false;
    if (prev) prev->next = next;
    if (next) next->prev = prev;
    if (head_active == this) head_active = next;
}

// expanded everywhere, debug size 0x48
void ztextbox::set_text(const char *s)
{
    clear_text();
    add_text(s);
}

// expanded everywhere, debug size 0x5C
void ztextbox::set_text(U32 id)
{
    if (!id) return;
    const char *text = xTextFindString(id, NULL);
    if (!text) { clear_text(); return; }
    set_text(text);
}

// expanded everywhere, debug size 0xDC
void ztextbox::add_text(const char *s)
{
    if (!s) return;
    ((void)0);
    segments[segments_size] = (char *)s;
    segments_size++;
    flag.dirty = true;
}

// expanded everywhere, debug size 0x50
void ztextbox::add_text(U32 id)
{
    if (!id) return;
    const char *text = xTextFindString(id, NULL);
    if (text)
        add_text(text);
}

// expanded everywhere, debug size 0x1C
void ztextbox::clear_text()
{
    segments_size = 0;
    flag.dirty = true;
}

// debug size 0x3C
void ztextbox::init()
{
    xtextbox::register_tags(new_tags, new_tags_size);
    head_active = NULL;
}











// size 0x170
void ztextbox::load(xBase &data, xDynAsset &asset, size_t asset_size)
{

    ((ztextbox &)data).load((asset_type__v2 &)asset);
}

// expanded in zSceneUpdate, debug size 0x64
void ztextbox::update_all(xScene &s, F32 dt)
{
    for (ztextbox *it = head_active; it != NULL; it = it->next)
        it->update(s, dt);
}
