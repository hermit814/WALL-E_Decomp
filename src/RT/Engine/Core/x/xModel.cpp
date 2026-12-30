// xModel.cpp: written by hand, 17 of 17 functions match the original (REV0).

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))




// 0x8004E380, size 0x100, line 401
void xModelInstanceFree(xModelInstance *modelInst, bool animFree)
{
    unsigned int v2;
    xAnimSingle *single;
    int v1;
    xAnimPlay *anim;
    xModelPool *pool;
    anim = modelInst->Anim;
    if (anim && animFree) {
        v2 = 0;
        v1 = 0;
        while (v2 < anim->NumSingle) {
            EffectSingleStop((xAnimSingle *)((char *)anim->Single + v1));
            if (*(int *)((char *)anim->Single + v1 + 0x34)) {
                EffectSingleStop((xAnimSingle *)*(int *)((char *)anim->Single + v1 + 0x34));
            }
            v1 = v1 + 80;
            ++v2;
        }
        single = anim->Single;
        if (single->Tran && single->Tran->Flags & 2 && single->Tran) {
            if (single->Tran && single->Tran->Flags & 2) {
                xMemPoolFree(&sxAnimTempTranPool, single->Tran);
            }
            single->Tran = 0;
        }
        xMemPoolFree(anim->Pool, anim);
        modelInst->Anim = 0;
    }
    pool = modelInst->Pool;
    if (pool) {
        modelInst->Next = pool->List;
        pool->List = modelInst;
    }
}

// inlined everywhere, debug size 0x44
void xModelInit()
{
    sxModelPoolList = NULL;
}

// 0x8004E060, size 0x4, line 115
void xModelInitOnce()
{

}

// inlined everywhere, debug size 0x15c
void xModelPoolInit(U32 count)
{
    S32 i;
    U8 *buffer;
    xModelInstance *inst;

    buffer = (U8 *)xMEMALLOC(ALIGN_SIZE(sizeof(xModelPool), 16) + count * sizeof(xModelInstance), 0, eMemMgrTag_Model, 0);
    sxModelPoolList = (xModelPool *)buffer;
    inst = (xModelInstance *)(buffer + ALIGN_SIZE(sizeof(xModelPool), 16));
    for (i = 0; i < (S32)count; i++)
    {
        inst[i].Next = &inst[i + 1];
        inst[i].Pool = sxModelPoolList;
    }
    inst[count - 1].Next = NULL;
    sxModelPoolList->List = inst;
}

// 0x8004E070, size 0x308, line 285
xModelInstance *xModelInstanceAllocReuse(void *object, unsigned short flags, unsigned char boneIndex, unsigned char *boneRemap, xModelInstance *reuse_instance)
{
    xModelInstance *dude;
    if (reuse_instance) {
        dude = reuse_instance;
    } else if (xModelInstStaticAlloc) {
        void *mem = Memory::AllocGlobalHeap(160, (Memory::GlobalHeapEnum)0, (eMemMgrTag)35, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum heap2 = memWatermark.allocList.heap;
                eMemMgrTag memTag2 = memWatermark.allocList.memTag;
                void *mem2 = Memory::AllocGlobalHeap(16, heap2, memTag2, false);
                if (mem2) {
                    ((xModelInstance *)mem2)->Pool = 0;
                    ((xModelInstance *)mem2)->Anim = 0;
                    *(int *)((char *)(xModelInstance *)mem2 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)mem2;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t5 = memWatermark.allocList.blockSize << 2;
                Memory::GlobalHeapEnum globalHeapEnum = memWatermark.allocList.heap;
                eMemMgrTag memMgrTag = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t5, globalHeapEnum, memMgrTag, false);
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
        int matCount = memWatermark.allocList.size;
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = mem;
        memset(mem, 0, 160);
        dude = (xModelInstance *)mem;
        ((xModelInstance *)mem)->Pool = 0;
    } else {
        if (!sxModelPoolList) {
            return 0;
        }
        dude = sxModelPoolList->List;
        xModelInstance *list = sxModelPoolList->List;
        sxModelPoolList->List = list->Next;
    }
    dude->Next = 0;
    dude->Anim = 0;
    dude->Object = object;
    dude->Flags = flags | 3;
    dude->modelID = 0x0ULL;
    dude->Scale.x = 0.0f;
    dude->Scale.y = 0.0f;
    dude->Scale.z = 0.0f;
    dude->RedMultiplier = 1.0f;
    dude->GreenMultiplier = 1.0f;
    dude->BlueMultiplier = 1.0f;
    dude->Surf = 0;
    dude->Mat = g_I3;
    dude->ngModelArt = 0;
    return dude;
}


// inlined everywhere (text of rat xAnim.cpp:452)
static inline void SetTransition(xAnimTransition*& dest, xAnimTransition* tran)
{
    if (dest == tran)
        return;
    xASSERT_L(617, tran == NULL || !(tran->Flags & AnimTransition_TempUsed));
    if (dest && (dest->Flags & AnimTransition_Temp))
        xMemPoolFree(&sxAnimTempTranPool, dest);
    dest = tran;

}

// inlined everywhere (text of rat xAnim.cpp:1960)
static void xAnimPoolFree(xAnimPlay* play)
{
    for (U32 i = 0; i < play->NumSingle; i++) {
        EffectSingleStop(&play->Single[i]);
        if (play->Single[i].Blend)
            EffectSingleStop(play->Single[i].Blend);
    }

    if (play->Single->Tran && (play->Single->Tran->Flags & AnimTransition_Temp))
        SetTransition(play->Single->Tran, NULL);
    xMemPoolFree(play->Pool, play);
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
// 0x8004E480, size 0xD4, line 450
void xModelUpdate(xModelInstance *modelInst, float timeDelta)
{
 if (modelInst->Anim && modelInst->Flags & 4) {
  if (modelInst->Flags & 256) {
   xAnimPlayChooseTransition(modelInst->Anim);
  }
  PlayUpdate__(modelInst->Anim, timeDelta);
 }
}

// inlined everywhere, debug size 0x50
static void xModelEvalSingle(xModelInstance *modelInst)
{

      {

        signed int i;
        class xModelInstance * dad;
        unsigned char * remap;
    }
}

// 0x8004E560, size 0x2C, line 485
void xModelEval(xModelInstance *modelInst)
{
    if (!(modelInst->Flags & 2)) {
        return;
    }
    xAnimPlay *anim = modelInst->Anim;
    modelInst->Flags = modelInst->Flags & 61439;
    if (!anim) {
        return;
    }
    xAnimPlayEval(anim);
}


// 0x8004E590, size 0x1CC, line 502
void xModelRenderSingle(xModelInstance *modelInst)
{





    if ((modelInst->Flags & (ModelInstance_Render | ModelInstance_NoRender)) == ModelInstance_Render)
    {

        xMat3x3 tmpmat;
        if (modelInst->Scale.x)
        {   xMat3x3Copy(&tmpmat, &modelInst->Mat);

            modelInst->Mat.right.x *= modelInst->Scale.x;
            modelInst->Mat.right.y *= modelInst->Scale.x;
            modelInst->Mat.right.z *= modelInst->Scale.x;

            modelInst->Mat.up.x *= modelInst->Scale.y;
            modelInst->Mat.up.y *= modelInst->Scale.y;
            modelInst->Mat.up.z *= modelInst->Scale.y;

            modelInst->Mat.at.x *= modelInst->Scale.z;
            modelInst->Mat.at.y *= modelInst->Scale.z;
            modelInst->Mat.at.z *= modelInst->Scale.z;
        }


        if (modelInst->Flags & ModelInstance_Morph)
        {

            xAnimPlay *a = modelInst->Anim;

            for (unsigned short i = 0; i < a->NumSingle; i++)
                if (a->Single[i].SingleFlags & AnimSingle_Morph)
                {

                    break;
                }
        }



        if (modelInst->Scale.x)
            xMat3x3Copy(&modelInst->Mat, &tmpmat);
    }


}

// 0x8004E760, size 0x18, line 555
void xModelRender(xModelInstance *modelInst)
{
    if (xModelBucketEnabled) {
        return;
    }
    xModelRenderSingle(modelInst);
}

// 0x8004E780, size 0x4, line 669
void xModelAnimCollRefresh(const xModelInstance &cm)
{

}

// 0x8004E790, size 0x2A8, line 673
void xModelGetBoneLocation(xVec3 &loc, const xModelInstance &model, unsigned long index)
{


    xMat4x3 mat;
    xModelGetBoneMat(mat, model, index);
    loc = mat.pos;
}

// 0x8004EA40, size 0x290, line 707
void xModelGetBoneMat(xMat4x3 &mat, const xModelInstance &model, unsigned long index)
{



    const xMat4x3 &root_mat = model.Mat;
    if (index >= xModelGetBoneCount(&model))
    {

        mat = root_mat;
    }
    else
    {


        const Math::Matrix43 &ngBoneMat = model.ngModelArt->model.GetJointMatrices()[index];

        Math::Matrix43 m = model.ngModelArt->GetSkeleton()->HackGetSkins()->invBindMat[index];
        m.Invert(Math::HintInvertible);
        Math::Mul(m, m, ngBoneMat);

        xMat4x3FromNGMatrix(&mat, &m);
        xMat4x3Mul(&mat, &mat, &root_mat);
    }
}

// 0x8004ECD0, size 0xD0, line 890
void xModelSetLightKit(xModelInstance *minst, Graphics::LightKit *lightKit, float transitionTime)
{
    if (minst->ngModelArt) {
        for (int i = 0; i < minst->ngModelArt->model.renderableCount; i++) {
            minst->ngModelArt->model.renderables[i]->AmendLightKit(&lightKit->data, (unsigned char)(transitionTime * 255.0f + 0.5f));
        }
    }
}


// 0x8004EDC0, size 0x8, line 1155
void xModelSetArticle(xModelInstance *modelInstance, World::ModelInstanceArticle *modelInstanceArticle)
{
    modelInstance->ngModelArt = modelInstanceArticle;
}

// 0x8004EDD0, size 0xC, line 1161
void xModelRemoveArticle(xModelInstance *modelInstance)
{
    modelInstance->ngModelArt = 0;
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
// 0x8004EDE0, size 0xA8, line 1166
void xModelShow(xModelInstance *modelInstance)
{
    World::ModelInstanceArticle *ngModelArt2 = modelInstance->ngModelArt;
    if (ngModelArt2) {
        xModelShow_inl1(World::WorldPrivate::primaryScene, ngModelArt2);
    }
}

// 0x8004EE90, size 0xAC, line 1172
void xModelHide(xModelInstance *modelInstance)
{
    void (Graphics::Scene::*fn3)(Graphics::Renderable *);
    Graphics::Scene *scene;
    int t3;
    int i;
    int v1;
    World::ModelInstanceArticle *ngModelArt2 = modelInstance->ngModelArt;
    if (ngModelArt2) {
        scene = World::WorldPrivate::primaryScene;
        for (v1 = i = 0; ngModelArt2->model.renderableCount > i; i++) {
            t3 = *(int *)((char *)ngModelArt2->model.renderables + v1);
            int *t4 = (int *)((char *)t3 + 0xcc);
            if (*t4) {
                *t4 = 0;
                t3 = *(int *)(v1 + (char *)ngModelArt2->model.renderables);
                fn3 = &Graphics::Scene::RemoveRenderable;
                (scene ->* fn3)((Graphics::Renderable *)t3);
            }
            v1 += 4;
        }
    }
}

// 0x8004EF40, size 0x38, line 1178
unsigned long xModelGetBoneCount(const xModelInstance *modelInstance)
{
    if (modelInstance->ngModelArt && modelInstance->ngModelArt->protoEnt->skelBlob && modelInstance->ngModelArt->protoEnt->skelBlob->skel.skins) {
        return modelInstance->ngModelArt->protoEnt->skelBlob->skel.skins->jointCount;
    } else {
        return 0;
    }
}

// 0x8004EF80, size 0x14, line 1196
void XModelAmendViewportVisibleMask(xModelInstance *model, unsigned int a1)
{
    if (!model->ngModelArt) {
        return;
    }
    model->ngModelArt->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)a1);
}
