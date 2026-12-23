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
// Graphics::Model::SetChildTransform(int, const Math::Matrix43 &): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x802385A0, size 0x9C, line 283
// Graphics::Model::Show(Graphics::Scene *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80238D74, size 0xA0, line 290
// Graphics::Model::Hide(Graphics::Scene *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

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
// Graphics::Model::AttachRenderables(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80242638, size 0x2A4, line 362
// TODO: void Graphics::Model::CommitWorldTransformDetached()
//   locals: bool multipleXformAccess; Graphics::Renderable3DTransform *xformData; int notIdentity; int end; int i; int tra
//           nsformIndex

#ifdef NON_MATCHING
// 0x802386C8, size 0x3FC, line 396. Compiles, but does not match the original code.
void Graphics::Model::CommitWorldTransformAttached() {
    int v1 = 0;
    int v2 = 0;
    int v3 = 0;
    if (fabsf(this->rootTransform.v[0].data.x - ((const Graphics::Model *)this)->xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->rootTransform.v[0].data.y - ((const Graphics::Model *)this)->xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
        v3 = 1;
    }
    if (v3 && fabsf(this->rootTransform.v[0].data.z - ((const Graphics::Model *)this)->xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
        v2 = 1;
    }
    if (v2 && fabsf(this->rootTransform.v[0].data.w - ((const Graphics::Model *)this)->xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
        v1 = 1;
    }
    int v4 = 0;
    int v5 = 0;
    int v6 = 0;
    if (fabsf(this->rootTransform.v[1].data.x - ((const Graphics::Model *)this)->xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->rootTransform.v[1].data.y - ((const Graphics::Model *)this)->xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
        v6 = 1;
    }
    if (v6 && fabsf(this->rootTransform.v[1].data.z - ((const Graphics::Model *)this)->xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
        v5 = 1;
    }
    if (v5 && fabsf(this->rootTransform.v[1].data.w - ((const Graphics::Model *)this)->xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
        v4 = 1;
    }
    int v7 = 0;
    int v8 = 0;
    int v9 = 0;
    if (fabsf(this->rootTransform.v[2].data.x - ((const Graphics::Model *)this)->xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->rootTransform.v[2].data.y - ((const Graphics::Model *)this)->xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
        v9 = 1;
    }
    if (v9 && fabsf(this->rootTransform.v[2].data.z - ((const Graphics::Model *)this)->xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
        v8 = 1;
    }
    if (v8 && fabsf(this->rootTransform.v[2].data.w - ((const Graphics::Model *)this)->xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
        v7 = 1;
    }
    Graphics::Renderable3DTransform *xformData;
    int notIdentity;
    if (!(((((v1 != 0) & v4) != 0) & v7) != 0) || this->childTransformDirty) {
        this->childTransformDirty = false;
        xformData = this->xforms->data;
        this->CalcWorldChildTransforms(xformData);
        notIdentity = *(int *)((char *)this + 0x20) | (*(int *)((char *)this + 0x8) | *(int *)((char *)this + 0x18));
        if ((*(int *)((char *)this + 0x24) | (*(int *)((char *)this + 0xc) | *(int *)((char *)this + 0x1c))) | notIdentity) {
            notIdentity = 0;
        } else {
            notIdentity = (*(int *)((char *)this + 0x4) | *(int *)((char *)this + 0x10)) | (*(int *)((char *)this + 0x2c) | (*(int *)this ^ *(int *)((char *)this + 0x14)));
            if ((*(int *)((char *)this + 0x14) ^ *(int *)((char *)this + 0x28)) | notIdentity) {
                notIdentity = 0;
            } else {
                notIdentity = __cntlzw(*(int *)this - 0x3f800000);
                notIdentity = (unsigned int)notIdentity >> 5;
            }
        }
        notIdentity = __cntlzw(notIdentity);
        int end = this->renderableCount;
        int i = 0;
        int transformIndex;
        Graphics::Renderable3DTransform *v10;
        for (; i != end; i++) {
            transformIndex = this->renderableTransformMap[i];
            if (transformIndex | ((unsigned int)notIdentity >> 5)) {
                v10 = &xformData[transformIndex];
            } else {
                v10 = &Graphics::Renderable3DTransform::g_identity;
            }
            Graphics::Renderable3D *t1 = this->renderables[i];
            void (Graphics::Renderable3D::*fn11)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
            (t1->*fn11)(v10);
        }
    }
}
#endif

// 0x802428DC, size 0x18, line 433
// Graphics::Model::InvalidateUpdateFrame(): defined inline in walle/types.h, emitted at the end of WAD00.cpp
