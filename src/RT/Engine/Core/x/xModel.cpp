// 0x8004E060, size 0x4, line 115
void xModelInitOnce() {
}

// 0x8004E070, size 0x308, line 285
xModelInstance *xModelInstanceAllocReuse(void *object, unsigned short flags, unsigned char a2, unsigned char *a3, xModelInstance *a4) {
    xModelInstance *v1;
    if (a4) {
        v1 = a4;
    } else if (xModelInstStaticAlloc) {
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
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)t4;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t5 = memWatermark.allocList.blockSize << 2;
                Memory::GlobalHeapEnum t6 = memWatermark.allocList.heap;
                eMemMgrTag t7 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t5, t6, t7, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t8 = memWatermark.allocList.heap;
                eMemMgrTag t9 = memWatermark.allocList.memTag;
                void *t10 = Memory::AllocGlobalHeap(16, t8, t9, false);
                if (t10) {
                    ((xModelInstance *)t10)->Pool = 0;
                    ((xModelInstance *)t10)->Anim = 0;
                    *(int *)((char *)(xModelInstance *)t10 + 0xc) = -1;
                }
                memWatermark.allocList.blockPool = (Util::BlockAllocatorArray<void *>::Block *)t10;
                Memory::GlobalHeapEnum t11 = memWatermark.allocList.heap;
                int t12 = memWatermark.allocList.blockSize << 2;
                eMemMgrTag t13 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t12, t11, t13, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount++;
        }
        int t14 = memWatermark.allocList.size;
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t1;
        memset(t1, 0, 160);
        v1 = (xModelInstance *)t1;
        ((xModelInstance *)t1)->Pool = 0;
    } else {
        if (!sxModelPoolList) {
            return 0;
        }
        v1 = sxModelPoolList->List;
        xModelInstance *t15 = sxModelPoolList->List;
        sxModelPoolList->List = t15->Next;
    }
    v1->Next = 0;
    v1->Anim = 0;
    v1->Object = object;
    v1->Flags = flags | 3;
    v1->modelID = 0x0ULL;
    v1->Scale.x = 0.0f;
    v1->Scale.y = 0.0f;
    v1->Scale.z = 0.0f;
    v1->RedMultiplier = 1.0f;
    v1->GreenMultiplier = 1.0f;
    v1->BlueMultiplier = 1.0f;
    v1->Surf = 0;
    v1->Mat = g_I3;
    v1->ngModelArt = 0;
    return v1;
}

xModelPool *sxModelPoolList;
int xModelLookupCount;
int xModelInstStaticAlloc;
int xModelBucketEnabled;
unk::activity_data *xModelBlur::activity_buffer;
char zz_bss_80bc[4];
unk::activity_data *xModelBlur::activities[6];
int xModelBlur::activities_used;
char zz_bss_80dc[4];
namespace _OGMovePointNS { World::_OGMovePointSchema _OGMovePointschema; }
char zz_bss_80f8[8];
xOneLiner *xOneLiner::sDelayedSound;
namespace  { int lastRenderNum; }
namespace  { internal_system systems[256]; }
namespace  { system_bucket buckets[1][256]; }
namespace  { block_info *head_free_block; }
namespace  { int free_block_count; }
namespace  { unsigned char *block_buffer; }
char zz_bss_c514[4];
namespace  { block_info block_info_buffer[32]; }
namespace  { int systems_size; }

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

// 0x8004E480, size 0xD4, line 450
static inline void PlayUpdate__(xAnimPlay *t1, float timeDelta) {
 for (unsigned int v1 = 0; v1 < t1->NumSingle; v1++) {
  xAnimSingle *s = &t1->Single[v1];
  SingleUpdate(s, timeDelta);
  if (s->State && s->State->StateCallback) {
   s->State->StateCallback(s->State, s, t1->Object);
  }
 }
}
void xModelUpdate(xModelInstance *modelInst, float timeDelta) {
 if (modelInst->Anim && modelInst->Flags & 4) {
  if (modelInst->Flags & 256) {
   xAnimPlayChooseTransition(modelInst->Anim);
  }
  PlayUpdate__(modelInst->Anim, timeDelta);
 }
}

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

#ifdef NON_MATCHING
// 0x8004E590, size 0x1CC, line 502. Compiles, but does not match the original code.
void xModelRenderSingle(xModelInstance *a0) {
    if ((a0->Flags & 1025) == 1) {
        xMat3x3 tmpmat;
        if (a0->Scale.x != 0.0f) {
            tmpmat.right = a0->Mat.right;
            tmpmat.flags = a0->Mat.flags;
            tmpmat.up = a0->Mat.up;
            tmpmat.pad1 = a0->Mat.pad1;
            tmpmat.at = a0->Mat.at;
            tmpmat.pad2 = a0->Mat.pad2;
            a0->Mat.right.x *= a0->Scale.x;
            a0->Mat.right.y *= a0->Scale.x;
            a0->Mat.right.z *= a0->Scale.x;
            a0->Mat.up.x *= a0->Scale.y;
            a0->Mat.up.y *= a0->Scale.y;
            a0->Mat.up.z *= a0->Scale.y;
            a0->Mat.at.x *= a0->Scale.z;
            a0->Mat.at.y *= a0->Scale.z;
            a0->Mat.at.z *= a0->Scale.z;
        }
        if (a0->Flags & 128) {
            xAnimPlay *a = a0->Anim;
            unsigned short i;
            i = 0;
            while (i < a->NumSingle) {
                if (!(a->Single[i].SingleFlags & 32768)) {
                    i++;
                } else {
                    break;
                }
            }
        }
        if (a0->Scale.x != 0.0f) {
            int t1 = tmpmat.flags;
            unsigned int t2 = tmpmat.pad1;
            unsigned int t3 = tmpmat.pad2;
            a0->Mat.right = tmpmat.right;
            a0->Mat.flags = t1;
            a0->Mat.up = tmpmat.up;
            a0->Mat.pad1 = t2;
            a0->Mat.at = tmpmat.at;
            a0->Mat.pad2 = t3;
        }
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x8004E790, size 0x2A8, line 673. Compiles, but does not match the original code.
void xModelGetBoneLocation(xVec3 &loc, const xModelInstance &a1, unsigned long a2) {
    xMat4x3 mat;
    unsigned char v2;
    if (a1.ngModelArt && a1.ngModelArt->protoEnt->skelBlob && a1.ngModelArt->protoEnt->skelBlob->skel.skins) {
        v2 = a1.ngModelArt->protoEnt->skelBlob->skel.skins->jointCount;
    } else {
        v2 = 0;
    }
    if (a2 >= v2) {
        mat = a1.Mat;
    } else {
        Math::Matrix43 *t1 = a1.ngModelArt->model.joints->data;
        Math::Matrix43 tmp1 = a1.ngModelArt->protoEnt->skelBlob->skel.skins->invBindMat[a2];
        Math::Invert(tmp1, tmp1, (Math::HintInvertibleEnum)0);
        PSMTXConcat(&t1[a2], &tmp1, &tmp1);
        xMat4x3FromNGMatrix(&mat, &tmp1);
        xMat3x3Mul(&mat, &mat, &a1.Mat);
        xMat3x3RMulVec(&mat.pos, &a1.Mat, &mat.pos);
        mat.pos.Add(a1.Mat.pos);
    }
    loc.assign(mat.pos.x, mat.pos.y, mat.pos.z);
    float t2 = mat.pos.y;
    float t3 = mat.pos.z;
}
#endif

// 0x8004EA40, size 0x290, line 707
// TODO: void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long)
//   locals: xMat4x3 *root_mat; Math::Matrix43 m; Math::Matrix43 *ngBoneMat

// 0x8004ECD0, size 0xD0, line 890
void xModelSetLightKit(xModelInstance *model, Graphics::LightKit *kit, float scale) {
    if (model->ngModelArt) {
        for (int i = 0; i < model->ngModelArt->model.renderableCount; i++) {
            model->ngModelArt->model.renderables[i]->AmendLightKit(&kit->data, (unsigned char)(scale * 255.0f + 0.5f));
        }
    }
}

// 0x8004EDC0, size 0x8, line 1155
void xModelSetArticle(xModelInstance *a0, World::ModelInstanceArticle *a1) {
    a0->ngModelArt = a1;
}

// 0x8004EDD0, size 0xC, line 1161
void xModelRemoveArticle(xModelInstance *a0) {
    a0->ngModelArt = 0;
}

// 0x8004EDE0, size 0xA8, line 1166
static inline void xModelShow_inl1(Graphics::Scene *t2_h3, World::ModelInstanceArticle *t1_h3) {
    int v1_h3;
    for (v1_h3 = 0; v1_h3 < t1_h3->model.renderableCount; v1_h3++) {
        if (t1_h3->model.renderables[v1_h3]->showScene != t2_h3) {
            t1_h3->model.renderables[v1_h3]->showScene = t2_h3;
            Graphics::Renderable3D *t3_h3 = t1_h3->model.renderables[v1_h3];
            void (Graphics::Scene::*fn2_h3)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t2_h3 ->* fn2_h3)(t3_h3);
        }
    }
}
void xModelShow(xModelInstance *a0) {
    World::ModelInstanceArticle *t1 = a0->ngModelArt;
    if (t1) {
        xModelShow_inl1(World::WorldPrivate::primaryScene, t1);
    }
}

// 0x8004EE90, size 0xAC, line 1172
void xModelHide(xModelInstance *a0) {
    void (Graphics::Scene::*fn3)(Graphics::Renderable *);
    Graphics::Scene *t2;
    int t3;
    int v2;
    int v1;
    World::ModelInstanceArticle *t1 = a0->ngModelArt;
    if (t1) {
        t2 = World::WorldPrivate::primaryScene;
        for (v1 = v2 = 0; t1->model.renderableCount > v2; v2++) {
            t3 = *(int *)((char *)t1->model.renderables + v1);
            int *t4 = (int *)((char *)t3 + 0xcc);
            if (*t4) {
                *t4 = 0;
                t3 = *(int *)(v1 + (char *)t1->model.renderables);
                fn3 = &Graphics::Scene::RemoveRenderable;
                (t2 ->* fn3)((Graphics::Renderable *)t3);
            }
            v1 += 4;
        }
    }
}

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
