// 0x8000BF60, size 0x158, line 49
// TODO: void iCamera::SetViewport(Graphics::Viewport *)

// 0x8000C0C0, size 0x144, line 57
static inline int NumVps__(Graphics::View *v) {
    int n = 0;
    Util::NodeListBase::NodeHeader *p = v->viewports.tail.next;
    Util::NodeListBase::NodeHeader *end = (Util::NodeListBase::NodeHeader *)&v->viewports;
    for (; p != end; p = p->next) {
        if (!*(int *)((char *)p + 0x78)) n++;
    }
    return n;
}
static inline Graphics::Viewport *GetVp__(Graphics::View *v, int i) {
    for (Util::NodeListBase::NodeHeader *p = v->viewports.tail.next; p != (Util::NodeListBase::NodeHeader *)&v->viewports; p = p->next) {
        Graphics::Viewport *vp = (Graphics::Viewport *)((char *)p + -0xc);
        if (!*(int *)((char *)vp + 0x84)) {
            if (--i < 0) return vp;
        }
    }
    return 0;
}
void iCamera::SetFOV(float a0) {
 float fAspectRatio;
 float fovy;
 float view_window;
 this->fov = a0;
 view_window = 0.5f;
 fovy = xtan(view_window * a0);
 fAspectRatio = 0.75f;
 fovy *= fAspectRatio;
 fovy *= 1.3333334f;
 if (this->camViewport) {
  this->camViewport->AmendPerspProjection(fovy, fAspectRatio);
 } else {
  Graphics::View *view = Graphics::HackGetScreenView();
  int n = NumVps__(view);
  int i = 0;
  if (n > 0) {
   for (; i < n; i++) GetVp__(view, i)->AmendPerspProjection(fovy, fAspectRatio);
  }
 }
}

// 0x8000C240, size 0x1D0, line 88
// TODO: void iCamera::SetMatrix(const xMat4x3 &)
