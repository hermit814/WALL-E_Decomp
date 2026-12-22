// 0x80238AD8, size 0x8, line 62
int Graphics::Model::GetRenderableCount() const {
    return this->renderableCount;
}

// 0x8024B944, size 0x8, line 63
int Graphics::Model::GetChildTransformCount() const {
    return this->childTransformCount;
}

// 0x80238AE8, size 0x10, line 230
Graphics::Renderable3D *Graphics::Model::GetRenderable(int a0) {
    return this->renderables[a0];
}

// 0x8024BCC0, size 0x74, line 255
// TODO: void Graphics::Model::SetChildTransform(int, const Math::Matrix43 &)

// 0x802385A0, size 0x9C, line 283
// TODO: void Graphics::Model::Show(Graphics::Scene *)
//   locals: int i

// 0x80238D74, size 0xA0, line 290
// TODO: void Graphics::Model::Hide(Graphics::Scene *)
//   locals: int i

#ifdef NON_MATCHING
// 0x802428F4, size 0x80, line 297. Compiles, but does not match the original code.
void Graphics::Model::AttachTemporaryRenderables(void (*detachCB)(Graphics::Node *)) {
    int t2;
    int v1;
    int i;
    unsigned short t1;
    t1 = this->renderableCount;
    i = 0;
    v1 = 0;
    while (i != t1) {
        t2 = *(int *)((char *)this->renderables + v1);
        *(unsigned char *)((char *)t2 + 0xa) = 1;
        *(unsigned char *)((char *)t2 + 0x8) = 1;
        Graphics::SceneGraph::AttachTemporaryNode((Graphics::Node *)t2, detachCB);
        ((VObj_0_1_663C *)t2)->f1();
        i++;
        v1 += 4;
    }
}
#endif

// 0x80242974, size 0x6C, line 302
void Graphics::Model::AttachRenderables() {
    int i;
    unsigned short t1;
    Graphics::Renderable3D *t2;
    t1 = this->renderableCount;
    i = 0;
    while (i != t1) {
        t2 = this->renderables[i];
        t2->updateThread = true;
        t2->attached = true;
        t2->RenderAttach();
        i++;
    }
}

// 0x80242638, size 0x2A4, line 362
// TODO: void Graphics::Model::CommitWorldTransformDetached()
//   locals: bool multipleXformAccess; Graphics::Renderable3DTransform *xformData; int notIdentity; int end; int i; int tra
//           nsformIndex

// 0x802386C8, size 0x3FC, line 396
// TODO: void Graphics::Model::CommitWorldTransformAttached()
//   locals: Graphics::Renderable3DTransform *xformData; int notIdentity; int end; int i; int transformIndex

// 0x802428DC, size 0x18, line 433
void Graphics::Model::InvalidateUpdateFrame() {
    this->xforms->updateFrame = Globals::updateFrameNumber - 2;
}
