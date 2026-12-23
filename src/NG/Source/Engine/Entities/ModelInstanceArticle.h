#ifdef UNIT_RTWAD00
// 0x80082A50, size 0x40, line 74
// World::ModelInstanceArticle::~ModelInstanceArticle(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x800514E0, size 0x45C, line 103. Compiles, but does not match the original code.
void World::ModelInstanceArticle::SetTransform(const Math::Matrix43 &a0) {
    this->model.rootTransform = a0;
    int v1 = 0;
    int v2 = 0;
    int v3 = 0;
    if (fabsf(this->model.rootTransform.v[0].data.x - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(this->model.rootTransform.v[0].data.y - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
        v3 = 1;
    }
    if (v3 && fabsf(this->model.rootTransform.v[0].data.z - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
        v2 = 1;
    }
    if (v2 && fabsf(this->model.rootTransform.v[0].data.w - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
        v1 = 1;
    }
    int v4 = 0;
    int v5 = 0;
    int v6 = 0;
    if (fabsf(this->model.rootTransform.v[1].data.x - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(this->model.rootTransform.v[1].data.y - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
        v6 = 1;
    }
    if (v6 && fabsf(this->model.rootTransform.v[1].data.z - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
        v5 = 1;
    }
    if (v5 && fabsf(this->model.rootTransform.v[1].data.w - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
        v4 = 1;
    }
    int v7 = 0;
    int v8 = 0;
    int v9 = 0;
    if (fabsf(this->model.rootTransform.v[2].data.x - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(this->model.rootTransform.v[2].data.y - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
        v9 = 1;
    }
    if (v9 && fabsf(this->model.rootTransform.v[2].data.z - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
        v8 = 1;
    }
    if (v8 && fabsf(this->model.rootTransform.v[2].data.w - ((const World::ModelInstanceArticle *)this)->model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
        v7 = 1;
    }
    if (!(((((v1 != 0) & v4) != 0) & v7) != 0) || this->model.childTransformDirty) {
        this->model.childTransformDirty = false;
        Graphics::Renderable3DTransform *t1 = this->model.xforms->data;
        this->model.CalcWorldChildTransforms(t1);
        bool v10;
        if ((*(int *)((char *)this + 0x4c) | (*(int *)((char *)this + 0x34) | *(int *)((char *)this + 0x44))) | (*(int *)((char *)this + 0x48) | (*(int *)((char *)this + 0x30) | *(int *)((char *)this + 0x40)))) {
            v10 = false;
        } else if ((*(int *)((char *)this + 0x3c) ^ *(int *)((char *)this + 0x50)) | ((*(int *)((char *)this + 0x2c) | *(int *)((char *)this + 0x38)) | (*(int *)((char *)this + 0x54) | (*(int *)((char *)this + 0x28) ^ *(int *)((char *)this + 0x3c))))) {
            v10 = false;
        } else {
            v10 = *(int *)((char *)this + 0x28) == 0x3f800000;
        }
        unsigned short t2 = this->model.renderableCount;
        int v11;
        Graphics::Renderable3DTransform *v12;
        for (v11 = 0; v11 != t2; v11++) {
            if (this->model.renderableTransformMap[v11] | (v10 == 0)) {
                v12 = &t1[this->model.renderableTransformMap[v11]];
            } else {
                v12 = &Graphics::Renderable3DTransform::g_identity;
            }
            Graphics::Renderable3D *t3 = this->model.renderables[v11];
            void (Graphics::Renderable3D::*fn13)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
            (t3->*fn13)(v12);
        }
    }
}
#endif

// 0x80009C50, size 0x8, line 114
World::ModelPrototypeEntity *World::ModelInstanceArticle::GetPrototype() const {
    return this->protoEnt;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024E474, size 0x8, line 50
unsigned int World::ModelInstanceArticle::GetTypeID() const {
    return 0x82200000;
}

// 0x8023863C, size 0x8, line 109
Graphics::Model *World::ModelInstanceArticle::GetModel() {
    return &this->model;
}

// 0x8024B8E4, size 0x18, line 116
// World::ModelInstanceArticle::HaveSkeleton() const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8024B8FC, size 0x10, line 121
// World::ModelInstanceArticle::GetSkeleton() const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif
