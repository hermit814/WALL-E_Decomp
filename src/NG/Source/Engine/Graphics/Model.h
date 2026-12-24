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
// Graphics::Model::SetChildTransform(int, const Math::Matrix43 &): defined inline in a header, emitted at the end of WAD00.cpp

// 0x802385A0, size 0x9C, line 283
// Graphics::Model::Show(Graphics::Scene *): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80238D74, size 0xA0, line 290
// Graphics::Model::Hide(Graphics::Scene *): defined inline in a header, emitted at the end of WAD00.cpp

// 0x802428F4, size 0x80, line 297
static inline Graphics::Renderable3D *AttachTemporaryRenderables_inl1(int t3, Graphics::Model *t4) {
    return t4->renderables[t3];
}
void Graphics::Model::AttachTemporaryRenderables(void (*detachCB)(Graphics::Node *)) {
    Graphics::Renderable3D *t2;
    int i = 0;
    unsigned short t1 = this->renderableCount;
    for (; i != t1; i++) {
        t2 = AttachTemporaryRenderables_inl1(i, this);
        t2->attached = t2->updateThread = true;
        Graphics::SceneGraph::AttachTemporaryNode(t2, detachCB);
        ((VObj_0_1_663C *)t2)->f1();
    }
}

// 0x80242974, size 0x6C, line 302
// Graphics::Model::AttachRenderables(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80242638, size 0x2A4, line 362
// TODO: void Graphics::Model::CommitWorldTransformDetached()
//   locals: bool multipleXformAccess; Graphics::Renderable3DTransform *xformData; int notIdentity; int end; int i; int tra
//           nsformIndex

// 0x802386C8, size 0x3FC, line 396
// Graphics::Model::CommitWorldTransformAttached(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x802428DC, size 0x18, line 433
// Graphics::Model::InvalidateUpdateFrame(): defined inline in a header, emitted at the end of WAD00.cpp
