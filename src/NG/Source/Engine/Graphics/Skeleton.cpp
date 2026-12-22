// 0x80270214, size 0x68, line 19
// TODO: void Graphics::Skeleton::Create(const Graphics::Skeleton::EvaluatorInfo *, int, const Graphics::Skeleton::EvaluatorCallback *, const Graphics::Skeleton::GroupNode *, int, const Graphics::Skeleton::SkinCluster *, int, int, const signed char *)

// 0x8027027C, size 0xDC0, line 65
// TODO: void Graphics::Skeleton::Evaluate(Math::Matrix43 *, Math::Matrix43 *, Math::Matrix33 *, const Animate::ComboStream *, float, bool, const bool *) const
//   locals: Math::Vector *evalScale; int jointOffset; int i; int sectionCount; unsigned char *parentIndices; Math::Matrix4
//           3 *mat; Graphics::Skeleton::SkinCluster *skin; int j; int sectionSize; int sectionStart; EvaluatorSkinSection 
//           *section; Math::Matrix43 mat; int parent; int evalIndex; Graphics::Skeleton::GroupNode *group

// 0x802713A8, size 0x314, line 165
// TODO: void Graphics::Skeleton::Evaluate(Graphics::Model *, const Animate::ComboStream *, float) const
//   locals: bool bufferSwap; int transformCount; int i; int groupIndex

// 0x802716BC, size 0x70, line 226
// TODO: void Graphics::Skeleton::ApplyInverseBind(Math::Matrix43 *) const
//   locals: Graphics::Skeleton::SkinCluster *skin; Graphics::Skeleton::SkinCluster *skinEnd

#ifdef NON_MATCHING
// 0x8027172C, size 0x104, line 236. Compiles, but does not match the original code.
void Graphics::Skeleton::AmendSkinMatrices(Math::Matrix43 *a0, Graphics::Model *a1) const {
    int t1 = *(int *)((char *)this + 0x24);
    int t2 = *(int *)((char *)a1 + 0x34);
    int t3 = t1 + *(int *)((char *)this + 0x28) * 28;
    unsigned int v1 = t1;
    while (v1 != t3) {
        unsigned short t4 = *(unsigned short *)((char *)v1 + 0x1a);
        int t5 = *(int *)((char *)v1 + 0x10);
        int t6 = t5 + *(int *)((char *)v1 + 0x14);
        int t7 = t6 - t5;
        if ((unsigned int)t5 != t6) {
            unsigned int t8 = (unsigned int)t7 >> 3;
            if (t8) {
                int v2 = t5;
                for (int i9 = 0; i9 < t8; i9++) {
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)v2 * 4) + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)((char *)v2 + 0x1) * 4) + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)((char *)v2 + 0x2) * 4) + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)((char *)v2 + 0x3) * 4) + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)((char *)v2 + 0x4) * 4) + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)((char *)v2 + 0x5) * 4) + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)((char *)v2 + 0x6) * 4) + 0xd4) = &a0[t4];
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)((char *)v2 + 0x7) * 4) + 0xd4) = &a0[t4];
                    v2 += 8;
                }
                int t10 = t7 & 7;
                if (t10) {
                    int v3 = v2;
                    for (int i11 = 0; i11 < t10; i11++) {
                        *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)v3 * 4) + 0xd4) = &a0[t4];
                        v3++;
                    }
                }
            } else {
                int v4 = t5;
                for (int i12 = 0; i12 < t7; i12++) {
                    *(Math::Matrix43 **)((char *)*(int *)((char *)t2 + *(unsigned char *)v4 * 4) + 0xd4) = &a0[t4];
                    v4++;
                }
            }
        }
        v1 += 28;
    }
}
#endif
