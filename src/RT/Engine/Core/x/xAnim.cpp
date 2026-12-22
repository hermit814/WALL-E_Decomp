// 0x8000C410, size 0x654, line 111
// TODO: bool _xCheckAnimNameInner(const char *, const char *, int, char *, int *, int *)
//   locals: char *startExtra; char *initialExtra; int patternCurrent; int nameCurrent; char nextPattern[128]; int check; i
//           nt parenCount; bool first; int nextPatternCount; char *IGNORE_PATTERNS; int length; char *current; bool done; 
//           char *startPattern; int pc; int extraOut; int nameOut; bool matched; char *negativeEnd; char *negative; char *
//           positiveEnd

// 0x8000CA70, size 0x21C, line 378
// TODO: void xAnimTempTransitionInit(unsigned int)

// 0x8000CC90, size 0x268, line 387
// TODO: xAnimTransition * xAnimTempTransitionAlloc(const xAnimTransition *)
//   locals: xAnimTransition *tran

// 0x8000CF00, size 0x21C, line 409
// TODO: void xAnimTempStateInit(unsigned int)

// 0x8000D120, size 0x120, line 511
// TODO: void _xAnimTransitionListInsert(xAnimTransitionList **, xAnimTransitionList *)
//   locals: xAnimTransitionList *curr

// 0x8000D240, size 0x2A4, line 692
// TODO: void TransitionTimeInit(xAnimSingle *, xAnimTransition *)
//   locals: xAnimFile *dest; xAnimFile *src; float played

// 0x8000D670, size 0x468, line 748
// TODO: xAnimFile * xAnimFileNewBilinear(void **, const char *, unsigned int, unsigned int, xAnimFile **, unsigned int, unsigned int, unsigned int)
//   locals: int i; xAnimFile *afile

// 0x8000DAE0, size 0x7C, line 789
// TODO: xAnimFile * xAnimFileNew(void *, const char *, unsigned int, xAnimFile **)
//   locals: void **temp

// 0x8000DB60, size 0x2C4C, line 817
// TODO: void xAnimFileEval(xAnimFile *, float, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, float *)
//   locals: int i; unsigned int numBones; float evalTime; xAnimWorkBlock work0; unsigned int biplus[3]; unsigned int biind
//           ex[3]; float tmpf; float lerp; float bilerp[3]; xAnimWorkBlock work2; xAnimWorkBlock work1

#ifdef NON_MATCHING
// 0x800107B0, size 0x20C, line 989. Compiles, but does not match the original code.
xAnimTable *xAnimTableNew(const char *name, unsigned int userFlags, void *userContext, xAnimTable **list) {
    void *t1 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
            eMemMgrTag t3 = memWatermark.allocList.memTag;
            void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                ((xAnimTable *)t4)->Name = 0;
                ((xAnimTable *)t4)->TransitionList = 0;
                ((xAnimTable *)t4)->StateList = (xAnimState *)0xffffffff;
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
                ((xAnimTable *)t11)->Name = 0;
                ((xAnimTable *)t11)->TransitionList = 0;
                ((xAnimTable *)t11)->StateList = (xAnimState *)0xffffffff;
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
    memset(t1, 0, 32);
    ((xAnimTable *)t1)->Name = (char *)name;
    ((xAnimTable *)t1)->TransitionList = 0;
    ((xAnimTable *)t1)->StateList = 0;
    ((xAnimTable *)t1)->AnimIndex = 0;
    ((xAnimTable *)t1)->MorphIndex = 0;
    ((xAnimTable *)t1)->UserFlags = userFlags;
    ((xAnimTable *)t1)->UserContext = userContext;
    if (list) {
        ((xAnimTable *)t1)->Next = *list;
        *list = (xAnimTable *)t1;
    } else {
        ((xAnimTable *)t1)->Next = 0;
    }
    return (xAnimTable *)t1;
}
#endif

// 0x800109C0, size 0x60, line 1010
// TODO: void xAnimDefaultBeforeEnter(xAnimPlay *, xAnimState *, void *)
//   locals: unsigned int entry

// 0x80010A20, size 0x38C, line 1018
// TODO: xAnimState * xAnimTableNewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long, void *)
//   locals: xAnimState *state

// 0x80010DB0, size 0x338, line 1135
// TODO: void xAnimTableNewStateMany(xAnimTable *, const char *, int, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *)
//   locals: unsigned long state_name_len; unsigned long alignedLength; int i; char *digit; char *duplicate

// 0x800110F0, size 0x8C4, line 1235
// TODO: void _xAnimTableAddTransition(xAnimTable *, xAnimTransition *, const char *, const char *)
//   locals: unsigned char *buffer; xAnimState **stateList; unsigned int i; unsigned int stateCount; unsigned int allocCoun
//           t; char *stateName; xAnimTransitionList *tlist; xAnimTransition *substTransitionList[700]; unsigned int substT
//           ransitionCount; bool hasSubst; int i; bool isComplex; char *COMPLEX_PATTERNS; char *search; xAnimState *state;
//            char extra[128]; bool allowMissingState; char *extraIterator; char *tempIterator; char tempName[128]; unsigne
//           d long extraIteratorLength; xAnimTransition *duplicatedTransition

// 0x800119C0, size 0x42C, line 1391
// TODO: xAnimTransition * xAnimTableNewTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int, unsigned int, float, float, unsigned short, unsigned short, float, unsigned short *)
//   locals: xAnimTransition *tran; float fOOBlendTime; bool isComplex; int i

// 0x80011DF0, size 0xE0, line 1432
// TODO: void xAnimTableAddFile(xAnimTable *, xAnimFile *, const char *)
//   locals: unsigned char *buffer; char *stateName

// 0x80011ED0, size 0x2C0, line 1446
// TODO: xAnimState * xAnimTableAddFileID(xAnimTable *, xAnimFile *, unsigned int, unsigned int, unsigned int)

// 0x80012190, size 0x38, line 1489
xAnimState *xAnimTableGetStateID(xAnimTable *a0, unsigned int a1) {
    if (!a0) {
        return 0;
    } else {
        xAnimState *t1 = a0->StateList;
        xAnimState *curr = t1;
        while (curr) {
            if (curr->ID == a1) {
                return curr;
            }
            curr = curr->Next;
        }
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x800121D0, size 0x70, line 1517. Compiles, but does not match the original code.
xAnimState *xAnimTableGetState(xAnimTable *a0, const char *a1) {
    const char *v1 = a1;
    int v2;
    int v3 = 0;
    while (*v1) {
        signed char t1 = (signed char)v2;
        signed char t2 = (signed char)(t1 - ((t1 >> 1) & (v2 & 32)));
        v1 = v1 + 1;
        v3 = t2 + v3 * 131;
        v2 = t2;
    }
    if (!a0) {
        return 0;
    } else {
        xAnimState *t3 = a0->StateList;
        xAnimState *v4 = t3;
        while (v4) {
            if (v4->ID == v3) {
                return v4;
            }
            v4 = v4->Next;
        }
        return 0;
    }
}
#endif

// 0x80012240, size 0x548, line 1555
// TODO: void xAnimPlaySetState(xAnimSingle *, xAnimState *, float)

// 0x80012790, size 0xA48, line 1639
// TODO: void SingleUpdate(xAnimSingle *, float)
//   locals: unsigned int foundBlendstop; unsigned int firstStep; xAnimTransition *foundTransition; xAnimSingle *bl; float 
//           tranDelta; float blendDelta; float singleTime; void *object; float duration; float timeCmp; xAnimTransitionLis
//           t *curr; float recip; bool transferredState

// 0x800131F0, size 0xFC, line 1976
// TODO: void SingleEval(xAnimSingle *, xVec3 *, xVec3 *, xQuat *)
//   locals: xAnimWorkBlock blend

// 0x800132F0, size 0x154, line 1997
// TODO: void xAnimPlaySetup(xAnimPlay *, void *, xAnimTable *, xModelInstance *)
//   locals: int i

// 0x80013450, size 0x1A4, line 2031
// TODO: void xAnimPlayChooseTransition(xAnimPlay *)
//   locals: unsigned int i; void *object; xAnimTransition *trans; xAnimTransition **found; xAnimTransitionList *curr; bool
//            condPassed

// 0x80013600, size 0x5A0, line 2099
// TODO: void xAnimPlayStartTransition(xAnimPlay *, xAnimTransition *)
//   locals: xAnimSingle *single; xAnimSingle *bl; bool transferredState; bool tookOwnership

// 0x80013BA0, size 0xA8, line 2209
// TODO: void xAnimPlayUpdate(xAnimPlay *, float)
//   locals: unsigned int i; xAnimSingle *single

// 0x80013C50, size 0xF0, line 2225
void QuatToMat(xQuat *a0, xVec3 *a1, xVec3 *a2, xMat4x3 *a3) {
    xQuatToMat(a0, a3);
    a3->right.x = a3->right.x * a1->x;
    a3->right.y = a3->right.y * a1->x;
    a3->right.z = a3->right.z * a1->x;
    a3->up.x = a3->up.x * a1->y;
    a3->up.y = a3->up.y * a1->y;
    a3->up.z = a3->up.z * a1->y;
    a3->at.x = a3->at.x * a1->z;
    a3->at.y = a3->at.y * a1->z;
    a3->at.z = a3->at.z * a1->z;
    a3->pos.x = a2->x;
    a3->pos.y = a2->y;
    a3->pos.z = a2->z;
}

// 0x80013D40, size 0x994, line 2262
// TODO: void xAnimPlayEval(xAnimPlay *)
//   locals: unsigned int i; unsigned int bone; xAnimWorkBlock result; xAnimWorkBlock blend; World::ModelInstanceArticle *n
//           gModelArt; xAnimSingle *si; unsigned short *blendO; float blendR; float blendF; int sectionCount; int jointOff
//           set; xMat4x3 ogMatrix; bool bufferSwap; int j; xVec3 *scalePtr; xVec3 *tranPtr; xQuat *quatPtr; int sectionSiz
//           e; int sectionStart; EvaluatorSkinSection *section; int end; int i; int parent; Math::Vector parentScale; Math
//           ::Matrix43 parentMatrixNoScale; Math::Vector outTran

// 0x80014750, size 0x498, line 2503
// TODO: void xAnimBlend(float, float, unsigned short *, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *)
//   locals: unsigned int i; unsigned int invert; xQuat *q2; xQuat ident; xVec3 *t2; xVec3 *s2; float lerp; float baselerp

// 0x80014BF0, size 0x94, line 2661
// TODO: void xAnimPoolCB(xMemPool *, void *)
//   locals: int i; xAnimPlay *clone; xAnimPlay *play; xAnimSingle *currsingle

// 0x80014C90, size 0x33C, line 2747
// TODO: void xAnimPoolInit(xMemPool *, unsigned int, unsigned int, unsigned int, unsigned int)
//   locals: unsigned int size; unsigned int i; xAnimPlay *play; xAnimSingle *currsingle

// 0x80014FD0, size 0x234, line 2821
// TODO: xAnimPlay * xAnimPoolAlloc(xMemPool *, void *, xAnimTable *, xModelInstance *)
//   locals: xAnimPlay *play

// 0x80015210, size 0x5C, line 2848
// TODO: void xAnimSetMultifileFromCode(xAnimPlay *, xAnimState *, unsigned int)
//   locals: unsigned int i
