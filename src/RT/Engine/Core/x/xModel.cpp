// 0x8004E060, size 0x4, line 115
void xModelInitOnce() {
}

#ifdef NON_MATCHING
// 0x8004E070, size 0x308, line 285. Compiles, but does not match the original code.
xModelInstance *xModelInstanceAllocReuse(void *a0, unsigned short a1, unsigned char a2, unsigned char *a3, xModelInstance *a4) {
    xModelInstance *v3;
    if (a4) {
        a4->Next = 0;
        a4->Anim = 0;
        a4->Object = a0;
        a4->Flags = a1 | 3;
        a4->modelID = 0x0ULL;
        a4->Scale.x = 0.0f;
        a4->Scale.y = 0.0f;
        a4->Scale.z = 0.0f;
        a4->RedMultiplier = 1.0f;
        a4->GreenMultiplier = 1.0f;
        a4->BlueMultiplier = 1.0f;
        a4->Surf = 0;
        a4->Mat = g_I3;
        a4->ngModelArt = 0;
        v3 = a4;
    } else {
        xModelInstance *v2;
        if (xModelInstStaticAlloc) {
            void *t1 = Memory::AllocGlobalHeap(160, (Memory::GlobalHeapEnum)0, (eMemMgrTag)35, false);
            if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                if (memWatermark.allocList.blockPool) {
                    Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
                    eMemMgrTag t3 = memWatermark.allocList.memTag;
                    void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
                    if (t4) {
                        ((xModelInstance *)t4)->Pool = 0;
                        ((xModelInstance *)t4)->Anim = 0;
                        *(int *)((char *)(xModelInstance *)t4 + 0xc) = -1;
                    }
                    memWatermark.allocList.backBlock->next = (Block *)t4;
                    memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                    int t5 = memWatermark.allocList.blockSize;
                    memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                    int t6 = t5 << 2;
                    Memory::GlobalHeapEnum t7 = memWatermark.allocList.heap;
                    eMemMgrTag t8 = memWatermark.allocList.memTag;
                    memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t6, t7, t8, false);
                    memWatermark.allocList.backBlock->idx = 1;
                } else {
                    Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
                    eMemMgrTag t10 = memWatermark.allocList.memTag;
                    void *t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
                    if (t11) {
                        ((xModelInstance *)t11)->Pool = 0;
                        ((xModelInstance *)t11)->Anim = 0;
                        *(int *)((char *)(xModelInstance *)t11 + 0xc) = -1;
                    }
                    int t12 = memWatermark.allocList.blockSize;
                    memWatermark.allocList.blockPool = (Block *)t11;
                    Memory::GlobalHeapEnum t13 = memWatermark.allocList.heap;
                    int t14 = t12 << 2;
                    eMemMgrTag t15 = memWatermark.allocList.memTag;
                    memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t14, t13, t15, false);
                    memWatermark.allocList.blockPool->idx = 0;
                    memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                }
                memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
            }
            int t16 = memWatermark.allocList.blockSize;
            int t17 = memWatermark.allocList.size + 1;
            memWatermark.allocList.size = t17;
            int t18 = t17 - 1;
            memWatermark.allocList.backBlock->pool[t18 - t18 / t16 * t16] = t1;
            memset(t1, 0, 160);
            ((xModelInstance *)t1)->Pool = 0;
            ((xModelInstance *)t1)->Next = 0;
            ((xModelInstance *)t1)->Anim = 0;
            ((xModelInstance *)t1)->Object = a0;
            ((xModelInstance *)t1)->Flags = a1 | 3;
            ((xModelInstance *)t1)->modelID = 0x0ULL;
            ((xModelInstance *)t1)->Scale.x = 0.0f;
            ((xModelInstance *)t1)->Scale.y = 0.0f;
            ((xModelInstance *)t1)->Scale.z = 0.0f;
            ((xModelInstance *)t1)->RedMultiplier = 1.0f;
            ((xModelInstance *)t1)->GreenMultiplier = 1.0f;
            ((xModelInstance *)t1)->BlueMultiplier = 1.0f;
            ((xModelInstance *)t1)->Surf = 0;
            float t19 = *(int *)((char *)&g_I3 + 0x4);
            ((xModelInstance *)t1)->Mat.right = g_I3.right;
            ((xModelInstance *)t1)->Mat.flags = g_I3.flags;
            float t20 = *(int *)((char *)&g_I3 + 0x14);
            ((xModelInstance *)t1)->Mat.up = g_I3.up;
            ((xModelInstance *)t1)->Mat.pad1 = g_I3.pad1;
            float t21 = *(int *)((char *)&g_I3 + 0x24);
            ((xModelInstance *)t1)->Mat.at = g_I3.at;
            ((xModelInstance *)t1)->Mat.pad2 = g_I3.pad2;
            float t22 = *(int *)((char *)&g_I3 + 0x34);
            ((xModelInstance *)t1)->Mat.pos = g_I3.pos;
            ((xModelInstance *)t1)->Mat.pad3 = g_I3.pad3;
            ((xModelInstance *)t1)->ngModelArt = 0;
            v2 = (xModelInstance *)t1;
        } else {
            xModelInstance *v1;
            if (!sxModelPoolList) {
                v1 = 0;
            } else {
                xModelInstance *t24 = sxModelPoolList->List;
                sxModelPoolList->List = t24->Next;
                t24->Next = 0;
                t24->Anim = 0;
                t24->Object = a0;
                t24->Flags = a1 | 3;
                t24->modelID = 0x0ULL;
                t24->Scale.x = 0.0f;
                t24->Scale.y = 0.0f;
                t24->Scale.z = 0.0f;
                t24->RedMultiplier = 1.0f;
                t24->GreenMultiplier = 1.0f;
                t24->BlueMultiplier = 1.0f;
                t24->Surf = 0;
                t24->Mat = g_I3;
                t24->ngModelArt = 0;
                v1 = t24;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    return v3;
}
#endif

// 0x8004E380, size 0x100, line 401
void xModelInstanceFree(xModelInstance *a0, bool a1) {
    unsigned int v2;
    xAnimSingle *t2;
    int v1;
    xAnimPlay *t1;
    xModelPool *t3;
    t1 = a0->Anim;
    if (t1 && a1) {
        v2 = 0;
        v1 = 0;
        while (v2 < t1->NumSingle) {
            EffectSingleStop((xAnimSingle *)((char *)t1->Single + v1));
            if (*(int *)((char *)t1->Single + v1 + 0x34)) {
                EffectSingleStop((xAnimSingle *)*(int *)((char *)t1->Single + v1 + 0x34));
            }
            v1 = v1 + 80;
            ++v2;
        }
        t2 = t1->Single;
        if (t2->Tran && t2->Tran->Flags & 2 && t2->Tran) {
            if (t2->Tran && t2->Tran->Flags & 2) {
                xMemPoolFree(&sxAnimTempTranPool, t2->Tran);
            }
            t2->Tran = 0;
        }
        xMemPoolFree(t1->Pool, t1);
        a0->Anim = 0;
    }
    t3 = a0->Pool;
    if (t3) {
        a0->Next = t3->List;
        t3->List = a0;
    }
}

#ifdef NON_MATCHING
// 0x8004E480, size 0xD4, line 450. Compiles, but does not match the original code.
void xModelUpdate(xModelInstance *modelInst, float timeDelta) {
    if (modelInst->Anim && modelInst->Flags & 4) {
        if (modelInst->Flags & 256) {
            xAnimPlayChooseTransition(modelInst->Anim);
        }
        xAnimPlay *t1 = modelInst->Anim;
        unsigned int v1 = 0;
        while (v1 < t1->NumSingle) {
            SingleUpdate(&t1->Single[v1], timeDelta);
            if (t1->Single[v1].State && t1->Single[v1].State->StateCallback) {
                t1->Single[v1].State->StateCallback(t1->Single[v1].State, &t1->Single[v1], t1->Object);
            }
            v1++;
        }
    }
}
#endif

// 0x8004E560, size 0x2C, line 485
void xModelEval(xModelInstance *a0) {
    if (!(a0->Flags & 2)) {
        return;
    }
    xAnimPlay *t1 = a0->Anim;
    a0->Flags = a0->Flags & 61439;
    if (!t1) {
        return;
    }
    xAnimPlayEval(t1);
}

// 0x8004E590, size 0x1CC, line 502
// TODO: void xModelRenderSingle(xModelInstance *)
//   locals: xMat3x3 tmpmat; unsigned short i; xAnimPlay *a

// 0x8004E760, size 0x18, line 555
void xModelRender(xModelInstance *a0) {
    if (xModelBucketEnabled) {
        return;
    }
    xModelRenderSingle(a0);
}

// 0x8004E780, size 0x4, line 669
void xModelAnimCollRefresh(const xModelInstance &a0) {
}

// 0x8004E790, size 0x2A8, line 673
// TODO: void xModelGetBoneLocation(xVec3 &, const xModelInstance &, unsigned long)
//   locals: xMat4x3 mat

// 0x8004EA40, size 0x290, line 707
// TODO: void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long)
//   locals: xMat4x3 *root_mat; Math::Matrix43 m; Math::Matrix43 *ngBoneMat

// 0x8004ECD0, size 0xD0, line 890
// TODO: void xModelSetLightKit(xModelInstance *, Graphics::LightKit *, float)
//   locals: int i

// 0x8004EDC0, size 0x8, line 1155
void xModelSetArticle(xModelInstance *a0, World::ModelInstanceArticle *a1) {
    a0->ngModelArt = a1;
}

// 0x8004EDD0, size 0xC, line 1161
void xModelRemoveArticle(xModelInstance *a0) {
    a0->ngModelArt = 0;
}

// 0x8004EDE0, size 0xA8, line 1166
// TODO: void xModelShow(xModelInstance *)

// 0x8004EE90, size 0xAC, line 1172
// TODO: void xModelHide(xModelInstance *)

// 0x8004EF40, size 0x38, line 1178
unsigned long xModelGetBoneCount(const xModelInstance *a0) {
    if (a0->ngModelArt && a0->ngModelArt->protoEnt->skelBlob && a0->ngModelArt->protoEnt->skelBlob->skel.skins) {
        return a0->ngModelArt->protoEnt->skelBlob->skel.skins->jointCount;
    } else {
        return 0;
    }
}

// 0x8004EF80, size 0x14, line 1196
void XModelAmendViewportVisibleMask(xModelInstance *a0, unsigned int a1) {
    if (!a0->ngModelArt) {
        return;
    }
    a0->ngModelArt->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)a1);
}
