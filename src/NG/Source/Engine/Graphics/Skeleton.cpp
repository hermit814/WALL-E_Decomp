// 0x80270214, size 0x68, line 19
void Graphics::Skeleton::Create(const Graphics::Skeleton::EvaluatorInfo *evals, int evalCount, const Graphics::Skeleton::EvaluatorCallback *evalCBs, const Graphics::Skeleton::GroupNode *groups, int groupCount, const Graphics::Skeleton::SkinCluster *skins, int skinCount, int skinJointTotal, const signed char *transformToGroupMap) {
    this->evals = (Graphics::Skeleton::EvaluatorInfo *)evals;
    this->evalCount = evalCount;
    this->evalCBs = (Graphics::Skeleton::EvaluatorCallback *)evalCBs;
    this->groups = (Graphics::Skeleton::GroupNode *)groups;
    this->groupCount = groupCount;
    this->skins = (Graphics::Skeleton::SkinCluster *)skins;
    this->skinCount = skinCount;
    this->skinJointTotal = skinJointTotal;
    this->transformToGroupMap = (signed char *)transformToGroupMap;
    totalTransformCount = 0;
    totalTransformCount += evals->transformCount;
    userScale = false;
    userScale = userScale || evalCBs->userScale;
}

// 0x8027027C, size 0xDC0, line 65
// TODO: void Graphics::Skeleton::Evaluate(Math::Matrix43 *, Math::Matrix43 *, Math::Matrix33 *, const Animate::ComboStream *, float, bool, const bool *) const
//   locals: Math::Vector *evalScale; int jointOffset; int i; int sectionCount; unsigned char *parentIndices; Math::Matrix4
//           3 *mat; Graphics::Skeleton::SkinCluster *skin; int j; int sectionSize; int sectionStart; EvaluatorSkinSection 
//           *section; Math::Matrix43 mat; int parent; int evalIndex; Graphics::Skeleton::GroupNode *group

#ifdef NON_MATCHING
// 0x802713A8, size 0x314, line 165. Compiles, but does not match the original code.
void Graphics::Skeleton::Evaluate(Graphics::Model *model, const Animate::ComboStream *comboStream, float time) const {
    unsigned char *t2;
    unsigned char *t4;
    Math::Matrix43 *t6;
    Math::Matrix43 *v8;
    int v2;
    char *v9;
    Memory::StaticStackAllocator *t1;
    int v1;
    bool bufferSwap;
    Memory::StaticStackAllocator *t3;
    Graphics::ModelJointBuffer *t5;
    Graphics::Geometry **t7;
    Graphics::Skeleton::SkinCluster *v3;
    unsigned char *v4;
    unsigned char *v5;
    unsigned char *v6;
    int transformCount;
    int i;
    int groupIndex;
    int v7;
    t1 = Memory::GetThreadStackAllocator();
    t2 = t1->mark;
    t1->mark = &t2[(this->evalCount + 15) & 0xfffffff0];
    v1 = 0;
    *t2 = v1;
    if (comboStream->v2data->flags & 1) {
        *t2 = 1;
        v1 = 1;
    }
    v2 = 1;
    if (!this->userScale && !v1) {
        v2 = 0;
    }
    t3 = Memory::GetThreadStackAllocator();
    t4 = t3->mark;
    t3->mark = &t4[(this->groupCount * 48 + 15) & 0xfffffff0];
    t5 = model->joints;
    if (t5->updateFrame != Globals::updateFrameNumber) {
        bufferSwap = true;
        model->joints = t5->next;
        t5->next->updateFrame = Globals::updateFrameNumber;
    } else {
        bufferSwap = false;
    }
    t6 = model->joints->data;
    if (bufferSwap) {
        t7 = model->geoms;
        for (v3 = this->skins; v3 != &this->skins[this->skinCount]; v3 = (Graphics::Skeleton::SkinCluster *)((char *)v3 + 0x1c)) {
            if (v3->geomIndices != &v3->geomIndices[v3->geomCount]) {
                if ((unsigned int)((int)&v3->geomIndices[v3->geomCount] - (int)v3->geomIndices) >> 3) {
                    v4 = v3->geomIndices;
                    for (int i8 = 0; i8 < (unsigned int)((int)&v3->geomIndices[v3->geomCount] - (int)v3->geomIndices) >> 3; i8++) {
                        ((World::ImmediateGeometry *)t7[*v4])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        ((World::ImmediateGeometry *)t7[v4[1]])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        ((World::ImmediateGeometry *)t7[v4[2]])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        ((World::ImmediateGeometry *)t7[v4[3]])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        ((World::ImmediateGeometry *)t7[v4[4]])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        ((World::ImmediateGeometry *)t7[v4[5]])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        ((World::ImmediateGeometry *)t7[v4[6]])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        ((World::ImmediateGeometry *)t7[v4[7]])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        v4 += 8;
                    }
                    if (((int)&v3->geomIndices[v3->geomCount] - (int)v3->geomIndices) & 7) {
                        v5 = v4;
                        for (int i9 = 0; i9 < ((int)&v3->geomIndices[v3->geomCount] - (int)v3->geomIndices) & 7; i9++) {
                            ((World::ImmediateGeometry *)t7[*v5])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                            v5++;
                        }
                    }
                } else {
                    v6 = v3->geomIndices;
                    for (int i10 = 0; i10 < (int)&v3->geomIndices[v3->geomCount] - (int)v3->geomIndices; i10++) {
                        ((World::ImmediateGeometry *)t7[*v6])->indexBuffer.firstIndex = (int)&t6[v3->jointStart];
                        v6++;
                    }
                }
            }
        }
    }
    this->Evaluate((Math::Matrix43 *)t4, t6, 0, comboStream, time, v2, (const bool *)t2);
    transformCount = model->childTransformCount;
    i = 0;
    for (v7 = 0; i < transformCount; i++, v7 += 48) {
        groupIndex = this->transformToGroupMap[i];
        if (groupIndex != -1) {
            *(int *)((char *)model->childTransforms + v7) = *(int *)((char *)t4 + groupIndex * 48);
            *(int *)((char *)model->childTransforms + v7 + 0x4) = *(int *)((char *)t4 + groupIndex * 48 + 0x4);
            *(int *)((char *)model->childTransforms + v7 + 0x8) = *(int *)((char *)t4 + groupIndex * 48 + 0x8);
            *(int *)((char *)model->childTransforms + v7 + 0xc) = *(int *)((char *)t4 + groupIndex * 48 + 0xc);
            *(int *)((char *)model->childTransforms + v7 + 0x10) = *(int *)((char *)t4 + groupIndex * 48 + 0x10);
            *(int *)((char *)model->childTransforms + v7 + 0x14) = *(int *)((char *)t4 + groupIndex * 48 + 0x14);
            *(int *)((char *)model->childTransforms + v7 + 0x18) = *(int *)((char *)t4 + groupIndex * 48 + 0x18);
            *(int *)((char *)model->childTransforms + v7 + 0x1c) = *(int *)((char *)t4 + groupIndex * 48 + 0x1c);
            *(int *)((char *)model->childTransforms + v7 + 0x20) = *(int *)((char *)t4 + groupIndex * 48 + 0x20);
            *(int *)((char *)model->childTransforms + v7 + 0x24) = *(int *)((char *)t4 + groupIndex * 48 + 0x24);
            *(int *)((char *)model->childTransforms + v7 + 0x28) = *(int *)((char *)t4 + groupIndex * 48 + 0x28);
            *(int *)((char *)model->childTransforms + v7 + 0x2c) = *(int *)((char *)t4 + groupIndex * 48 + 0x2c);
            model->childTransformDirty = true;
        }
    }
    v8 = t6;
    for (model = (Graphics::Model *)this->skins; model != (Graphics::Model *)((char *)model + this->skinCount * 28); model = (Graphics::Model *)&model->rootTransform.v[1].data.w) {
        Math::MulStream((const Math::Matrix43 *)*(int *)((char *)model + 0x8), &v8[*(unsigned short *)((char *)model + 0x1a)], *(unsigned char *)((char *)model + 0x19));
        v9 = ((char *)model + this->skinCount * 28);
    }
    Memory::GetThreadStackAllocator()->mark = Memory::GetThreadStackAllocator()->mark;
}
#endif

// 0x802716BC, size 0x70, line 226
void Graphics::Skeleton::ApplyInverseBind(Math::Matrix43 *skinMat) const {
    Graphics::Skeleton::SkinCluster *t1 = this->skins;
    Graphics::Skeleton::SkinCluster *skin;
    Graphics::Skeleton::SkinCluster *skinEnd;
    skinEnd = &t1[this->skinCount];
    for (skin = t1; skin != skinEnd; skin = (Graphics::Skeleton::SkinCluster *)((char *)skin + 0x1c)) {
        Math::MulStream(skin->invBindMat, &skinMat[skin->jointStart], skin->jointCount);
    }
}

#ifdef NON_MATCHING
// 0x8027172C, size 0x104, line 236. Compiles, but does not match the original code.
void Graphics::Skeleton::AmendSkinMatrices(Math::Matrix43 *a0, Graphics::Model *a1) const {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = this->skinCount;
    Graphics::Skeleton::SkinCluster *t2 = this->skins;
    Graphics::Geometry **t3 = a1->geoms;
    Graphics::Skeleton::SkinCluster *v1 = t2;
    while (v1 != &t2[t1]) {
        unsigned short t4 = v1->jointStart;
        unsigned char *t5 = v1->geomIndices;
        int t6 = &t5[v1->geomCount] - t5;
        if (t5 != &t5[v1->geomCount]) {
            unsigned int t7 = (unsigned int)t6 >> 3;
            if (t7) {
                unsigned char *v2 = t5;
                for (int i8 = 0; i8 < t7; i8++) {
                    *(Math::Matrix43 **)((char *)t3[*v2] + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)t3[v2[1]] + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)t3[v2[2]] + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)t3[v2[3]] + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)t3[v2[4]] + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)t3[v2[5]] + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)t3[v2[6]] + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)t3[v2[7]] + 0xd4) = &a0[t4];
                    v2 += 8;
                }
                int t9 = t6 & 7;
                if (t9) {
                    unsigned char *v3 = v2;
                    for (int i10 = 0; i10 < t9; i10++) {
                        *(Math::Matrix43 **)((char *)t3[*v3] + 0xd4) = &a0[t4];
                        v3++;
                    }
                }
            } else {
                unsigned char *v4 = t5;
                for (int i11 = 0; i11 < t6; i11++) {
                    *(Math::Matrix43 **)((char *)t3[*v4] + 0xd4) = &a0[t4];
                    v4++;
                }
            }
        }
        v1 = (Graphics::Skeleton::SkinCluster *)((char *)v1 + 0x1c);
    }
}
#endif
