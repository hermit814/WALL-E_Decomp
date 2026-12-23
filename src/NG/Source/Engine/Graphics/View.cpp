// 0x80273B14, size 0x44, line 24
void Graphics::View::SetViewport(Graphics::Viewport *viewport) {
    this->target->SetViewport(viewport);
    Graphics::Display::activeViewport = viewport;
}

// 0x80273B58, size 0x38, line 31
void Graphics::ScreenView::Create() {
    this->spaces.Clear();
    this->viewports.Clear();
}

// 0x80273B90, size 0x18, line 41
void Graphics::ScreenView::Start(Graphics::Scene &a0, Graphics::RenderTarget *a1) {
    this->target = a1;
    a1->Start();
}

#ifdef NON_MATCHING
// 0x80273BA8, size 0xFC, line 47. Compiles, but does not match the original code.
void Graphics::ScreenView::Finish() {
    unsigned int t1;
    unsigned int t2;
    int i;
    int v1;
    int t3;
    ((VObj_0_6_663C *)this->target)->f6();
    t1 = Graphics::movieQueue.size;
    v1 = ((int)t1 >= 0 && (int)t1) ? 1 : 0;
    if (v1 && !*(unsigned char *)((char *)*(int *)((char *)Graphics::movieQueue.pool + Graphics::movieQueue.start * 4) + 0x40)) {
        i = 0;
        t2 = t1 - 1;
        for (; i < t1; i++) {
            t3 = *(int *)((char *)Graphics::movieQueue.pool + (Graphics::movieQueue.mask & (Graphics::movieQueue.start + i)) * 4);
            if (i == (int)t2) {
                *(unsigned char *)((char *)t3 + 0x42) = 1;
            } else {
                *(unsigned char *)((char *)t3 + 0x42) = 0;
            }
            *(int *)((char *)t3 + 0x34) = i;
            ((void (*)())*(int *)((char *)t3 + 0x10))();
        }
    }
    Graphics::Display::activeViewport = 0;
    this->target = 0;
}
#endif
