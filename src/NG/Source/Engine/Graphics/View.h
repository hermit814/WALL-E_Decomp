#ifdef UNIT_RTWAD02
// 0x80152530, size 0x40, line 108
// Graphics::View::~View(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#endif

#ifdef UNIT_NGWAD00
#ifdef NON_MATCHING
// 0x80249F98, size 0x30, line 156. Compiles, but does not match the original code.
Graphics::Viewport *Graphics::View::GetViewport(Graphics::Viewport::ViewportIndex a0) {
    VoidList *t1 = &this->viewports;
    unk::NodeHeader *v1;
    for (v1 = this->viewports.tail.next; v1 != (unk::NodeHeader *)t1; v1 = v1->next) {
        void *t2 = ((char *)v1 + -0xc);
        if (a0 == *(int *)((char *)v1 + 0x78)) {
            return (Graphics::Viewport *)t2;
        }
    }
    return 0;
}
#endif

#endif
