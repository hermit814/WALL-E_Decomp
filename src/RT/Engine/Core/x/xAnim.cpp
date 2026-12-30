// xAnim.cpp: written by hand, 28 of 33 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xAnim.cpp):
//   QuatToMat, xAnimSetMultifileFromCode
// Not matching yet:
//   xAnimFileEval, xAnimPlayEval, xAnimPoolInit

#define xAnimFileRawDuration(afile) (((afile)->FileFlags & AnimFile_Morph) ? xMorphSeqDuration((xMorphSeqFile *)(afile)->RawData[0]) : AnimDAE::Duration((afile)->RawData[0]))


// 0x8000D120, size 0x120, line 511
void _xAnimTransitionListInsert(xAnimTransitionList **list, xAnimTransitionList *toInsert)
{
    xASSERT_FMT_L(533, list, "You must put some kind of list here");

    if (*list == NULL || toInsert->T->Priority > (*list)->T->Priority ||
        (toInsert->T->Priority == (*list)->T->Priority && (toInsert->T->EntryConditional || toInsert->T->ExitConditional) &&
         !(*list)->T->EntryConditional && !(*list)->T->ExitConditional)) {
        toInsert->Next = *list;
        *list = toInsert;
    } else {
        xAnimTransitionList *curr = *list;

        while (curr->Next && (curr->Next->T->Priority > toInsert->T->Priority ||
                              (curr->Next->T->Priority == toInsert->T->Priority &&
                               !toInsert->T->EntryConditional && !toInsert->T->ExitConditional &&
                               (curr->Next->T->EntryConditional || curr->Next->T->ExitConditional)))) {
            while (curr->Next && (curr->Next->T->Priority > toInsert->T->Priority ||
                                  (curr->Next->T->Priority == toInsert->T->Priority &&
                                   !toInsert->T->EntryConditional && !toInsert->T->ExitConditional &&
                                   (curr->Next->T->EntryConditional || curr->Next->T->ExitConditional)))) {
                curr = curr->Next;
            }
        }

        toInsert->Next = curr->Next;
        curr->Next = toInsert;
    }
}

static bool _xSingleCompare(char ch, char pattern)
{
    switch (pattern) {
    case '+':
    case '*':
    case '?':
        return true;
    case '#':
        return ch >= '0' && ch <= '9';
    }

    return ch == pattern;
}

static bool _xSingleCompare(char ch, const char *pattern)
{
    while (*pattern) { if (_xSingleCompare(ch, *pattern)) return true; pattern++; }
    return false;
}

// inlined everywhere (text of rat xAnim.cpp:54)
static bool _xCharIn(char ch, const char* string)
{
    for (S32 i = 0; string[i]; i++)
        if (ch == string[i])
            return true;
    return false;
}

// 0x8000C410, size 0x654, line 111
// !! not matching yet, text of rat xAnim.cpp:62
bool _xCheckAnimNameInner(const char *name, const char *pattern, int patternSize, char *extra, int *nameOut, int *extraOut)
{
    const char* startExtra = NULL;
    const char* initialExtra = extra;
    S32 patternCurrent = 0, nameCurrent = 0;
    while (patternCurrent < patternSize) {
        const char masterCharacter = pattern[patternCurrent];
        switch (masterCharacter) {
        case '+':
        case '?':
            patternCurrent++;
            if (nameCurrent == 0)
                return false;
            nameCurrent++;
            if (masterCharacter == '?')
                break;
        case '*':
        {
            S32 check = patternCurrent + 1;
            char nextPattern[128] = { pattern[check] };
            while (nextPattern[0] == '{' || nextPattern[0] == '}' || nextPattern[0] == '<' || nextPattern[0] == '>')
                nextPattern[0] = pattern[++check];
            if (nextPattern[0] == '(') {
                S32 nextPatternCount = 0;
                bool first = true;
                S32 parenCount = 0;
                while (pattern[check] && parenCount >= 0) {
                    if (pattern[check] == '(')
                        parenCount++;
                    else if (pattern[check] == ')')
                        parenCount--;
                    else if (parenCount == 0) {
                        const char* IGNORE_PATTERNS = "{}()<>";
                        if (pattern[check] == '|')
                            first = true;
                        else if (first && !_xCharIn(pattern[check], IGNORE_PATTERNS)) {
                            nextPattern[nextPatternCount++] = pattern[check];
                            first = false;
                        }
                    }
                    check++;
                }
                nextPattern[nextPatternCount] = '\0';
            }
            while (name[nameCurrent] && !_xSingleCompare(name[nameCurrent], nextPattern))
                nameCurrent++;
            patternCurrent++;
            break;
        }
        case '#':
            if (name[nameCurrent] < '0' || name[nameCurrent] > '9')
                return false;
            nameCurrent++;
            while (name[nameCurrent] >= '0' && name[nameCurrent] <= '9')
                nameCurrent++;
            patternCurrent++;
            break;
        case '{':
            xASSERT_L(174, startExtra == NULL);
            xASSERT_L(175, extra != NULL);
            startExtra = &name[nameCurrent];
            patternCurrent++;
            break;
        case '}':
        {
            xASSERT_L(182, startExtra != NULL);
            xASSERT_L(183, extra != NULL);
            const char* endExtra = &name[nameCurrent];
            S32 length = endExtra - startExtra;
            if (extra) {
                memcpy(extra, startExtra, length);
                extra[length] = '\0';
                extra += length + 1;
                *extra = 1;
            }
            startExtra = NULL;
            patternCurrent++;
            break;
        }
        case '(':
        {
            bool done = false;
            patternCurrent++; const char* current = &pattern[patternCurrent];
            while (*current != ')' && *current) {
                const char* startPattern = current;
                while (*current && *current != ')' && *current != '|') {
                    if (*current == '(') {
                        S32 pc = 1;
                        while (*current && pc > 0) {
                            if (*current == ')')
                                pc--;
                            else if (*current == '(')
                                pc++;
                            current++;
                        }
                        if (*current)
                            current++;
                    } else
                        current++;
                }
                if (current != startPattern) {
                    S32 nameOut = 0, extraOut = 0;
                    bool ret = !done && _xCheckAnimNameInner(&name[nameCurrent], startPattern, current - startPattern, extra, &nameOut, &extraOut);
                    if (ret) {
                        nameCurrent += nameOut;
                        extra += extraOut;
                        done = true;
                    } else if (extra)
                        *extra = 1;
                }
                if (*current == '|')
                    current++;
            }
            if (*current)
                current++;
            patternCurrent += current - &pattern[patternCurrent];
            if (!done)
                return false;
            break;
        }
        case '<':
        {
            patternCurrent++;
            const char* current = &pattern[patternCurrent];
            const char* positive = current;
            while (*current && *current != ';' && *current != '>')
                current++;
            const char* positiveEnd = current;
            const char* negative = NULL;
            const char* negativeEnd = NULL;
            if (*current == ';') {
                current++;
                negative = current;
                while (*current && *current != '>')
                    current++;
                negativeEnd = current;
            }
            S32 nameOut, extraOut;
            bool matched = _xCheckAnimNameInner(&name[nameCurrent], positive,
                                                positiveEnd - positive, extra, &nameOut, &extraOut);
            if (matched) {
                if (negative && _xCheckAnimNameInner(&name[nameCurrent], negative, negativeEnd - negative, NULL, NULL, NULL)) {
                    if (extra)
                        *extra = 1;
                    matched = false;
                } else {
                    nameCurrent += nameOut;
                    extra += extraOut;
                }
            }
            if (*current)
                current++;
            patternCurrent += current - &pattern[patternCurrent];
            if (!matched)
                return false;
            break;
        }
        case '\0':
            return false;
        default:
            if (name[nameCurrent] != pattern[patternCurrent])
                return false;
            nameCurrent++;
            patternCurrent++;
        }
    }

    if (nameOut)
        *nameOut = nameCurrent;
    if (extraOut)
        *extraOut = extra - initialExtra;
    return true;
}

// inlined everywhere, debug size 0x94
static bool _xCheckAnimName(const char *name, const char *pattern, char *extra)
{
    *extra = 1;
    S32 patternLength = strlen(pattern);
    S32 sizeOut;
    bool ret = _xCheckAnimNameInner(name, pattern, patternLength, extra, &sizeOut, NULL);
    return ret && name[sizeOut] == '\0';
}


// inlined everywhere, debug size 0xec
void xAnimInit()
{
    memset(&sxAnimTempTranPool, 0, sizeof(xMemPool));
    memset(&sxAnimTempStatePool, 0, sizeof(xMemPool));
}


// inlined everywhere, debug size 0x30
static U32 TableHasStateID(xAnimTable *table, unsigned int ID)
{
    xAnimState* curr = table->StateList;
    while (curr) {
        if (curr->ID == ID)
            return TRUE;
        curr = curr->Next;
    }
    return FALSE;
}

static F32 CalcRecipBlendMax(U16 *timeOffs)
{
    F32 test, max = 0.0f;
    while (*timeOffs != 0xFFFF) {
        test = timeOffs[0] / 1024.0f + (timeOffs[1] == 0 ? 0.0f : 1.0f / (timeOffs[1] / 1024.0f));
        if (test > max) max = test;
        timeOffs += 2;
    }
    if (max == 0.0f)
        return 0.0f;
    else
        return 1.0f / max;
}

// 0x8000CA70, size 0x21C, line 378
void xAnimTempTransitionInit(unsigned int count)
{
    void *buffer = xMemAlloc((Memory::GlobalHeapEnum)0, count * 48, 0, (eMemMgrTag)1);
    sxAnimTempTranPool.FreeList = 0;
    sxAnimTempTranPool.NextOffset = 0;
    sxAnimTempTranPool.Flags = 0;
    sxAnimTempTranPool.UsedList = 0;
    sxAnimTempTranPool.InitCB = 0;
    sxAnimTempTranPool.Buffer = buffer;
    sxAnimTempTranPool.Size = 48;
    sxAnimTempTranPool.NumRealloc = 0;
    sxAnimTempTranPool.Total = 0;
    xMemPoolAddElements(&sxAnimTempTranPool, buffer, count);
}

// 0x8000CC90, size 0x268, line 387
xAnimTransition *xAnimTempTransitionAlloc(const xAnimTransition *source)
{
    xASSERT_L(384, sxAnimTempTranPool.Buffer);
    xAnimTransition *tran = (xAnimTransition *)xMemPoolAlloc(&sxAnimTempTranPool, eMemMgrTag_Anim);
    xASSERT_L(386, tran != NULL);

    if (source)
        memcpy(tran, source, sizeof(xAnimTransition));
    else
        memset(tran, 0, sizeof(xAnimTransition));
    tran->Next = NULL;
    tran->Flags |= AnimTransition_Temp;
    return tran;
}

// 0x8000CF00, size 0x21C, line 409
void xAnimTempStateInit(unsigned int count)
{
    void *buffer = xMemAlloc((Memory::GlobalHeapEnum)0, count * 96, 0, (eMemMgrTag)1);
    sxAnimTempStatePool.FreeList = 0;
    sxAnimTempStatePool.NextOffset = 0;
    sxAnimTempStatePool.Flags = 0;
    sxAnimTempStatePool.UsedList = 0;
    sxAnimTempStatePool.InitCB = 0;
    sxAnimTempStatePool.Buffer = buffer;
    sxAnimTempStatePool.Size = 96;
    sxAnimTempStatePool.NumRealloc = 0;
    sxAnimTempStatePool.Total = 0;
    xMemPoolAddElements(&sxAnimTempStatePool, buffer, count);
}

// inlined everywhere, debug size 0x174
static xAnimState *xAnimTempStateAlloc(const xAnimState *source)
{
    xASSERT_L(414, sxAnimTempStatePool.Buffer);
    xAnimState *state = (xAnimState *)xMemPoolAlloc(&sxAnimTempStatePool, eMemMgrTag_Anim);
    xASSERT_L(416, state != NULL);

    if (source)
        memcpy(state, source, sizeof(xAnimState));
    else
        memset(state, 0, sizeof(xAnimState));
    state->Next = NULL;
    state->Flags |= AnimState_Temp;
    return state;
}

// inlined everywhere, debug size 0x30
static unsigned int StateHasTransition(xAnimState *state, xAnimTransition *tran)
{
    xAnimTransitionList *curr = state->List;
    while (curr) {
        if (curr->T == tran) return TRUE;
        curr = curr->Next;
    }
    return FALSE;
}

// inlined everywhere, debug size 0x18
static unsigned int DefaultHasTransition(xAnimState *state, xAnimTransition *tran, unsigned int *allocCount)
{
    *allocCount += 1;
    return FALSE;
}

// inlined everywhere, debug size 0x8
static unsigned int DefaultOverride(xAnimState *state, xAnimTransition *tran)
{
    return FALSE;
}

// inlined everywhere, debug size 0x120
static void SetTransition(xAnimTransition *&dest, xAnimTransition *tran)
{
    if (dest == tran)
        return;
    xASSERT_L(617, tran == NULL || !(tran->Flags & AnimTransition_TempUsed));
    if (dest && (dest->Flags & AnimTransition_Temp))
        xMemPoolFree(&sxAnimTempTranPool, dest);
    dest = tran;

}

// inlined everywhere, debug size 0x144
static void SetState(xAnimState *&dest, xAnimState *state)
{
    if (state && (state->Flags & AnimState_CopyOnWrite))
        state = xAnimTempStateAlloc(state);
    if (dest == state)
        return;
    xASSERT_L(635, state == NULL || !(state->Flags & AnimState_TempUsed));

    if (dest && (dest->Flags & AnimState_Temp))
        xMemPoolFree(&sxAnimTempStatePool, dest);
    dest = state;
}

// 0x8000D240, size 0x2A4, line 692
// !! not matching yet, text of rat xAnim.cpp:483
void TransitionTimeInit(xAnimSingle *single, xAnimTransition *tran)
{
    switch (tran->Flags & AnimTransition_TimeMask) {
    case AnimTransition_TimeKeep:
    {
        xAnimFile* src = single->State->Data;
        xAnimFile* dest = tran->Dest->Data;
        if ((src->FileFlags ^ dest->FileFlags) & AnimFile_Reverse)
            single->Time = dest->Duration - single->Time;
        break;
    }
    case AnimTransition_TimeScale:
    {
        xAnimFile* src = single->State->Data;
        xAnimFile* dest = tran->Dest->Data;
        single->Time *= dest->Duration / src->Duration;
        if ((src->FileFlags ^ dest->FileFlags) & AnimFile_Reverse)
            single->Time = dest->Duration - single->Time;
        break;
    }
    case AnimTransition_TimeReverse:
    {
        xAnimFile* src = single->State->Data;
        xAnimFile* dest = tran->Dest->Data;
        F32 played = single->Time / src->Duration;
        single->Time = (1.0f - played) * dest->Duration;
        break;
    }
    default:
        single->Time = (tran->Dest->Flags & AnimState_Randomize) && tran->DestTime == 0.0f ? single->State->Data->Duration * xurand() : tran->DestTime;
    }

    single->LastTime = single->Time;
}

// 0x8000D670, size 0x468, line 748
xAnimFile *xAnimFileNewBilinear(void **rawData, const char *name, unsigned int hashed_name_id, unsigned int flags, xAnimFile **linkedList, unsigned int numX, unsigned int numY, unsigned int numZ)
{
    S32 i;
    xAnimFile *afile = (xAnimFile *)xMEMALLOC_L(numX * numY * numZ * sizeof(void *) + sizeof(xAnimFile), 0, eMemMgrTag_Anim, 0, 891);

    if (numX > 1 || numY > 1 || numZ > 1)
        flags |= AnimFile_Bilinear;

    if (*(U32 *)rawData[0] == 'QSPM')
        flags |= AnimFile_Morph;

    if (linkedList) {
        afile->Next = *linkedList;
        *linkedList = afile;
    } else {
        afile->Next = NULL;
    }

    afile->RawData = (void **)(afile + 1);
    for (i = 0; i < (S32)(numX * numY * numZ); i++)
        afile->RawData[i] = rawData[i];

    afile->Name = (char *)name;
    afile->ID = hashed_name_id;
    afile->FileFlags = flags;
    afile->Duration = (afile->FileFlags & AnimFile_BackAndForth) ? 2.0f * xAnimFileRawDuration(afile) : xAnimFileRawDuration(afile);
    afile->TimeOffset = 0.0f;
    afile->BoneCount = (flags & AnimFile_Morph) ? 0 : AnimDAE::BoneCount(rawData[0]);

    afile->NumAnims[0] = numX;
    afile->NumAnims[1] = numY;
    afile->NumAnims[2] = numZ;
    return afile;
}

// 0x8000DAE0, size 0x7C, line 789
xAnimFile *xAnimFileNew(void *rawData, const char *name, unsigned int flags, xAnimFile **linkedList)
{
    void *tmp1;
    void **temp = &tmp1;
    tmp1 = rawData;
    int hashed_name_id = 0;
    const char *v3;
    for (v3 = name; *v3; v3++) {
        char t1 = *v3;
        hashed_name_id = (signed char)(t1 - (t1 >> 1 & (t1 & 32))) + hashed_name_id * 131;
    }
    unsigned int v4 = flags;
    flags = 1;
    temp = (void **)xAnimFileNewBilinear(temp, name, hashed_name_id, v4, linkedList, 1, 1, flags);
    return (xAnimFile *)temp;
}

// inlined everywhere (text of rat xAnim.h:295)
inline F32 xAnimFileRawTime(xAnimFile* afile, F32 time)
{
    if ((afile->FileFlags & AnimFile_Reverse) || ((afile->FileFlags & AnimFile_BackAndForth) && time > 0.5f * afile->Duration))
        return afile->TimeOffset + afile->Duration - time;
    return afile->TimeOffset + time;
}


// 0x800107B0, size 0x20C, line 989
xAnimTable *xAnimTableNew(const char *name, unsigned int userFlags, void *userContext, xAnimTable **list)
{
    xAnimTable *table = (xAnimTable *)Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum heap2 = memWatermark.allocList.heap;
            eMemMgrTag memTag2 = memWatermark.allocList.memTag;
            void *mem = Memory::AllocGlobalHeap(16, heap2, memTag2, false);
            if (mem) {
                ((xAnimTable *)mem)->Name = 0;
                ((xAnimTable *)mem)->TransitionList = 0;
                ((xAnimTable *)mem)->StateList = (xAnimState *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)mem;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t4 = memWatermark.allocList.blockSize << 2;
            Memory::GlobalHeapEnum globalHeapEnum = memWatermark.allocList.heap;
            eMemMgrTag memMgrTag = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t4, globalHeapEnum, memMgrTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t7 = memWatermark.allocList.heap;
            eMemMgrTag t8 = memWatermark.allocList.memTag;
            void *mem2 = Memory::AllocGlobalHeap(16, t7, t8, false);
            if (mem2) {
                ((xAnimTable *)mem2)->Name = 0;
                ((xAnimTable *)mem2)->TransitionList = 0;
                ((xAnimTable *)mem2)->StateList = (xAnimState *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Util::BlockAllocatorArray<void *>::Block *)mem2;
            Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
            int t11 = memWatermark.allocList.blockSize << 2;
            eMemMgrTag t12 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t11, t10, t12, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = table;
    memset(table, 0, 32);
    table->Name = (char *)name;
    table->TransitionList = 0;
    table->StateList = 0;
    table->AnimIndex = 0;
    table->MorphIndex = 0;
    table->UserFlags = userFlags;
    table->UserContext = userContext;
    if (list) {
        table->Next = *list;
        *list = table;
    } else {
        table->Next = 0;
    }
    return table;
}

// 0x800109C0, size 0x60, line 1010
void xAnimDefaultBeforeEnter(xAnimPlay *a0, xAnimState *state, void *a2)
{
    if (state->MultiFile) {
        U32 entry = rand() % state->MultiFile->Count;
        state->Data = state->MultiFile->Files[entry].File;
    }
}

// 0x80010A20, size 0x38C, line 1018
xAnimState *xAnimTableNewState(xAnimTable *table, const char *name, unsigned int flags, unsigned int userFlags, float speed, float *boneBlend, float *timeSnap, float fadeRecip, unsigned short *fadeOffset, void *callbackData, void (*beforeEnter)(xAnimPlay *, xAnimState *, void *), void (*stateCallback)(xAnimState *, xAnimSingle *, void *), void (*beforeAnimMatrices)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long uid, void *userData)
{
    xAnimState *state = (xAnimState *)xMEMALLOC_L(sizeof(xAnimState), 0, eMemMgrTag_Anim, 0, 1125);

    if (table->StateList == NULL) {
        state->Next = NULL;
        table->StateList = state;
    } else {
        state->Next = table->StateList->Next;
        table->StateList->Next = state;
    }

    state->Name = (char *)name;
    state->ID = xStrHash(name);
    state->UID = uid;
    state->Flags = flags;
    state->UserFlags = userFlags;
    state->Speed = speed;
    state->Data = NULL;
    state->SoundEffects = NULL;
    state->VFXEffects = NULL;
    state->Default = NULL;
    state->List = NULL;
    state->BoneBlend = boneBlend;
    state->TimeSnap = timeSnap;
    state->FadeRecip = fadeOffset ? CalcRecipBlendMax(fadeOffset) : fadeRecip;
    state->FadeOffset = fadeOffset;

    state->MultiFile = NULL;
    state->UserData = userData;
    state->CallbackData = callbackData;
    state->BeforeEnter = beforeEnter;
    state->StateCallback = stateCallback;
    state->BeforeAnimMatrices = beforeAnimMatrices;
    return state;
}

// 0x80010DB0, size 0x338, line 1135
void xAnimTableNewStateMany(xAnimTable *table, const char *name, int howMany, unsigned int flags, unsigned int userFlags, float speed, float *boneBlend, float *timeSnap, float fadeRecip, unsigned short *fadeOffset, void *callbackData, void (*beforeEnter)(xAnimPlay *, xAnimState *, void *), void (*stateCallback)(xAnimState *, xAnimSingle *, void *), void (*beforeAnimMatrices)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *userData)
{
    size_t state_name_len = strlen(name);
    size_t alignedLength = (state_name_len + 4) & ~3;
    for (S32 i = 0; i < howMany; i++) {
        xAnimTableNewState(table, name, flags, userFlags, speed, boneBlend, timeSnap, fadeRecip, fadeOffset, callbackData, beforeEnter, stateCallback, beforeAnimMatrices, 0, userData);
        if (i == howMany - 1)
            break;

        char *duplicate = (char *)xMEMALLOC_L(alignedLength, 0, eMemMgrTag_Anim, 0, 1254);
        strcpy(duplicate, name);
        char *digit = &duplicate[state_name_len - 1];
        while (digit >= duplicate && isdigit(*digit)) {
            (*digit)++;
            if (isdigit(*digit))
                break;
            *digit = '0';
            digit--;
        }
        name = duplicate;
    }
}

// 0x80012190, size 0x38, line 1489
xAnimState *xAnimTableGetStateID(xAnimTable *table, unsigned int ID)
{
    if (table == NULL)
        return NULL;

    xAnimState* curr = table->StateList;
    while (curr) {
        if (curr->ID == ID)
            return curr;
        curr = curr->Next;
    }
    return NULL;
}

// 0x800121D0, size 0x70, line 1517
xAnimState *xAnimTableGetState(xAnimTable *table, const char *name)
{
    return xAnimTableGetStateID(table, xStrHash(name));
}

// inlined everywhere, debug size 0xc0
static void _xAnimTableAddTransitionHelper(xAnimState *state, xAnimTransition *tran, unsigned int &allocCount, unsigned int &stateCount, xAnimState **stateList)
{
    U32 flags = tran->Flags;
    if (flags & AnimTransition_Default) {
        if (!DefaultHasTransition(state, tran, &allocCount)) {
            stateList[stateCount] = state;
            stateCount++;
        }
    } else {
        if (!StateHasTransition(state, tran)) {
            stateList[stateCount] = state;
            stateCount++;
            allocCount++;
        }
    }
}

// 0x800110F0, size 0x8C4, line 1235
void _xAnimTableAddTransition(xAnimTable *table, xAnimTransition *tran, const char *source, const char *dest)
{
    U8 *buffer;
    xAnimState **stateList;
    U32 i, stateCount, allocCount = 0;
    const char *stateName;
    xAnimTransitionList *tlist = NULL;
    xAnimTransition *substTransitionList[700];
    U32 substTransitionCount = 0;

    buffer = (U8 *)xMemScratchPush(0x4000, 0);
    xASSERT_L(1343, buffer != 0);

    stateCount = 0;
    stateList = (xAnimState **)(buffer + 0x400);

    bool hasSubst = false;
    if (dest) {
        for (S32 i = 0; dest[i]; i++)
            if (dest[i] == '@' || dest[i] == '~') {
                hasSubst = true;
                break;
            }
    }

    stateName = xStrTokBuffer(source, " ,\t\n\r", buffer);
    while (stateName) {
        bool isComplex = dest != NULL;

        if (!isComplex) {
            const char *COMPLEX_PATTERNS = "#+*?{}()<>|;";

            for (const char *search = stateName; *search; search++) {
                if (_xCharIn(*search, COMPLEX_PATTERNS)) {
                    isComplex = true;
                    break;
                }
            }
        }

        if (isComplex) {
            xAnimState *state = table->StateList;
            while (state) {
                char extra[128];
                if (_xCheckAnimName(state->Name, stateName, extra)) {
                    if (hasSubst) {
                        char tempName[128];
                        char *tempIterator = tempName;
                        char *extraIterator = extra;
                        bool allowMissingState = false;
                        for (S32 i = 0; dest[i]; i++)
                            if (dest[i] == '@' || dest[i] == '~') {
                                allowMissingState = dest[i] == '~';
                                xASSERT_MSG_L(1394, *extraIterator != 1, "Missing argument for subsitutition");
                                size_t extraIteratorLength = strlen(extraIterator);
                                strcpy(tempIterator, extraIterator);
                                tempIterator += extraIteratorLength;
                                extraIterator += extraIteratorLength + 1;
                            } else
                                *tempIterator++ = dest[i];
                        *tempIterator = '\0';

                        xAnimState *tempState = xAnimTableGetState(table, tempName);
                        if (allowMissingState && tempState == NULL)
                            goto next;
                        xASSERT_FMT_L(1407, tempState != NULL, "Missing state: %s", tempName);
                        if (substTransitionCount) {
                            xAnimTransition *duplicatedTransition = (xAnimTransition *)xMEMALLOC_L(sizeof(xAnimTransition), 0, eMemMgrTag_Anim, 0, 1411);
                            memcpy(duplicatedTransition, tran, sizeof(xAnimTransition));
                            tran = duplicatedTransition;
                        }
                        xASSERT_L(1415, substTransitionCount < MAX_SUBST_TRANSITION);
                        substTransitionList[substTransitionCount++] = tran;
                        tran->Dest = tempState;
                    }

                    if (tran->Dest != state || (state->Flags & AnimState_EndMask) == AnimState_EndTranToSelf)
                        _xAnimTableAddTransitionHelper(state, tran, allocCount, stateCount, stateList);
                }
            next:
                state = state->Next;
            }
        } else {
            xASSERT_L(1432, !hasSubst);
            xAnimState *state = xAnimTableGetState(table, stateName);
            xASSERT_FMT_L(1434, state != NULL, "state %s not found", stateName);

            if (state) {
                if (tran->Dest != state || (state->Flags & AnimState_EndMask) == AnimState_EndTranToSelf)
                    _xAnimTableAddTransitionHelper(state, tran, allocCount, stateCount, stateList);
            }
        }
        stateName = xStrTokBuffer(NULL, " ,\t\n\r", buffer);
    }

    if (allocCount)
        tlist = (xAnimTransitionList *)xMEMALLOC_L(allocCount * sizeof(xAnimTransitionList), 0, eMemMgrTag_Anim, 0, 1448);

    if (tran->Flags & AnimTransition_Default) {
        for (i = 0; i < stateCount; i++) {
            xAnimTransition *currentTransition = hasSubst ? substTransitionList[i] : tran;
            if (!DefaultOverride(stateList[i], currentTransition)) {
                tlist->T = currentTransition;
                _xAnimTransitionListInsert(&stateList[i]->Default, tlist);
                tlist++;
            }
        }
    } else {
        xASSERT_L(1466, allocCount >= stateCount);
        for (i = 0; i < stateCount; i++) {
            tlist->T = hasSubst ? substTransitionList[i] : tran;
            _xAnimTransitionListInsert(&stateList[i]->List, tlist);
            tlist++;
        }
    }

    xMemScratchPop(buffer, 0x4000);
}

// 0x800119C0, size 0x42C, line 1391
xAnimTransition *xAnimTableNewTransition(xAnimTable *table, const char *source, const char *dest, unsigned int (*entryConditional)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitConditional)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*callback)(xAnimTransition *, xAnimSingle *, void *), unsigned int flags, unsigned int userFlags, float srcTime, float destTime, unsigned short priority, unsigned short queuePriority, float fBlendTime, unsigned short *blendOffset)
{
    xAnimTransition *tran = (xAnimTransition *)xMEMALLOC_L(sizeof(xAnimTransition), 0, eMemMgrTag_Anim, 0, 1487);
    F32 fOOBlendTime = (fBlendTime == 0.0f) ? 0.0f : 1.0f / fBlendTime;

    tran->Next = table->TransitionList;
    table->TransitionList = tran;

    bool isComplex = false;
    if (dest == NULL || *dest == '\0') {
        tran->Dest = NULL;
    } else {
        for (S32 i = 0; dest[i]; i++) {
            if (dest[i] == '@' || dest[i] == '~') {
                isComplex = true;
                break;
            }
        }
        tran->Dest = isComplex ? NULL : xAnimTableGetState(table, dest);
        xASSERT_FMT_L(1504, (isComplex || tran->Dest != NULL), "destination state not found %s", dest);
    }

    tran->EntryConditional = entryConditional;
    tran->ExitConditional = exitConditional;
    tran->Callback = callback;
    tran->Flags = flags;
    tran->UserFlags = userFlags;
    tran->SrcTime = srcTime;
    tran->DestTime = destTime;
    tran->Priority = priority;
    tran->QueuePriority = queuePriority;
    tran->BlendRecip = blendOffset ? CalcRecipBlendMax(blendOffset) : fOOBlendTime;
    tran->BlendOffset = blendOffset;

    _xAnimTableAddTransition(table, tran, source, isComplex ? dest : NULL);
    return tran;
}

// 0x80011DF0, size 0xE0, line 1432
void xAnimTableAddFile(xAnimTable *table, xAnimFile *file, const char *states)
{
    unsigned char *buffer = (unsigned char *)xMemScratchPush(0x4000, 0);
    xASSERT_L(1524, buffer != 0);

    const char *stateName = xStrTokBuffer(states, " ,\t\n\r", buffer);
    while (stateName) {
        xAnimTableAddFileID(table, file, xStrHash(stateName), 0, 0);
        stateName = xStrTokBuffer(NULL, " ,\t\n\r", buffer);
    }
    xMemScratchPop(buffer, 0x4000);
}

// 0x80011ED0, size 0x2C0, line 1446
xAnimState *xAnimTableAddFileID(xAnimTable *table, xAnimFile *file, unsigned int stateID, unsigned int subStateID, unsigned int subStateCount)
{
    xAnimState *state = xAnimTableGetStateID(table, stateID);
    if (state) {
        if (subStateID) {
            if (state->MultiFile == NULL) {
                state->MultiFile = (xAnimMultiFile *)xMEMALLOC_L(subStateCount * sizeof(xAnimMultiFileEntry) + sizeof(xAnimMultiFileBase), 0, eMemMgrTag_Anim, 0, 1544);
                state->MultiFile->Count = 0;
            }
            const xAnimMultiFile *multi = state->MultiFile;
            if (multi->Count < 3) {
                unsigned int current = state->MultiFile->Count;
                state->MultiFile->Files[current].ID = subStateID;
                state->MultiFile->Files[current].File = file;
                state->MultiFile->Count++;
            }
        }
        state->Data = file;
        if (file->FileFlags & AnimFile_Morph) {
            table->MorphIndex |= 1 << (state->Flags & AnimState_IndexMask);
        } else {
            table->AnimIndex |= 1 << (state->Flags & AnimState_IndexMask);
        }
        xASSERT_L(1569, (table->MorphIndex & table->AnimIndex) == 0);
    }
    return state;
}

static void StopUpdate(xAnimSingle *single)
{
    F32 duration = single->State->Data->Duration;
    if (single->Time > duration) {
        single->Time = duration;
        single->CurrentSpeed = 0.0f;
    }
}

static void EffectSingleLoop(xAnimSingle *single) {}

static void EffectSingleDuration(xAnimSingle *single) {}

// inlined everywhere, debug size 0x88
static void LoopUpdate(xAnimSingle *single)
{
    F32 duration = single->State->Data->Duration;

    if (single->Time > duration) {
        F32 remainDelta = xfmod(single->Time, duration);

        single->Time = duration;
        EffectSingleLoop(single);

        single->Time = remainDelta;
    }
}

static void EffectSingleStart(xAnimSingle *single)
{
    EffectSingleRun(single);
}

// 0x80012240, size 0x548, line 1555
void xAnimPlaySetState(xAnimSingle *single, xAnimState *state, float startTime)
{
    EffectSingleStop(single);
    if (single->Blend) {
        EffectSingleStop(single->Blend);
        SetState(single->Blend->State, NULL);
    }
    SetState(single->State, state);

    if (state == NULL)
        return;
    single->Time = (state->Flags & AnimState_Randomize) && startTime == 0.0f ? state->Data->Duration * xurand() : startTime;
    single->CurrentSpeed = state->Speed;
    single->BilinearLerp[0] = 0.0f;
    single->BilinearLerp[1] = 0.0f;
    single->SoundEffect = NULL;
    single->LastTime = -1.0f;
    SetTransition(single->Sync, NULL);
    SetTransition(single->Tran, NULL);
    single->BlendFactor = 0.0f;
}

// 0x80012790, size 0xA48, line 1639
void SingleUpdate(xAnimSingle *single, float timeDelta)
{
    U32 foundBlendstop = FALSE, firstStep = TRUE;
    xAnimTransition *foundTransition = NULL;
    xAnimSingle *bl = NULL;
    F32 tranDelta = 0.0f, blendDelta = 0.0f, singleTime;

    xVec3Init(&single->PhysDisp, 0.0f, 0.0f, 0.0f);
    single->YawDisp = 0.0f;

    if (single->State == NULL)
        return;

    void *object = single->Play->Object;

    if (single->LastTime == -1.0f)
        EffectSingleStart(single);
    single->LastTime = single->Time;

    singleTime = timeDelta * single->CurrentSpeed + single->Time;

    if (single->State->Data == NULL)
        return;

    if (single->Blend && single->Blend->State) {
        bl = single->Blend;
        if (bl->LastTime == -1.0f)
            EffectSingleStart(bl);
        bl->LastTime = bl->Time;
    }

    F32 duration = single->State->Data->Duration;

    if (single->Sync) {
        if (single->Sync->SrcTime != 0.0f) {
            F32 timeCmp = single->Sync->SrcTime;
            if (timeCmp > duration) timeCmp = duration;

            if (single->LastTime <= timeCmp && singleTime >= timeCmp) {
                tranDelta = (singleTime - timeCmp) / single->CurrentSpeed;
                foundTransition = single->Sync;
                if ((timeDelta -= tranDelta) < 0.0f) timeDelta = 0.0f;
            } else if (single->LastTime <= timeCmp + duration && singleTime >= timeCmp + duration) {
                tranDelta = (singleTime - (timeCmp + duration)) / single->CurrentSpeed;
                foundTransition = single->Sync;
                if ((timeDelta -= tranDelta) < 0.0f) timeDelta = 0.0f;
            }
        } else {
            if (bl == NULL) {
                tranDelta = timeDelta;
                foundTransition = single->Sync;
                timeDelta = 0.0f;
            }
        }
    } else {
        if ((single->State->Flags & AnimState_EndMask) == AnimState_EndTransition || (single->State->Flags & AnimState_EndMask) == AnimState_EndTranToSelf) {
            xASSERT_L(2174, single->State);
            xASSERT_FMT_L(2175, single->State->Default, "'%s' end transition to nowhere", single->State->Name);
            F32 timeCmp = single->State->Default->T->SrcTime;
            if (timeCmp == 0.0f || timeCmp > duration) timeCmp = duration;

            if (singleTime >= timeCmp && (!(single->State->Default->T->Flags & AnimTransition_WaitBlend) || bl == NULL)) {
                xAnimTransitionList *curr = single->State->Default;

                while (curr && ((curr->T->EntryConditional && !curr->T->EntryConditional(curr->T, single, object)) ||
                                (curr->T->ExitConditional && !curr->T->ExitConditional(curr->T, single, object))))
                    curr = curr->Next;

                if (curr == NULL)
                    curr = single->State->Default;
                foundTransition = curr->T;

                if (single->LastTime < timeCmp) {
                    tranDelta = (singleTime - timeCmp) / single->CurrentSpeed;
                    if ((timeDelta -= tranDelta) < 0.0f) timeDelta = 0.0f;
                } else {
                    tranDelta = timeDelta;
                    timeDelta = 0.0f;
                }
            }
        }
    }

    if (single->BlendFactor != 0.0f) {
        F32 recip;
        if (single->Tran)
            recip = single->Tran->BlendRecip;
        else
            recip = single->State->FadeRecip;

        if (recip * (single->BlendFactor + timeDelta) > 1.0f) {
            foundBlendstop = TRUE;
            blendDelta = single->BlendFactor + timeDelta - 1.0f / recip;
            if ((timeDelta -= blendDelta) < 0.0f) timeDelta = 0.0f;
            if (blendDelta < 0.0f)
                blendDelta = 0.01f;
        }
    }

    do {
        if (!firstStep) {
            if (foundBlendstop) {
                single->BlendFactor = 0.0f;

                if (single->Tran->Flags & AnimTransition_HoldSpeed)
                    single->CurrentSpeed = single->State->Speed;

                if (bl) {
                    EffectSingleStop(bl);
                    SetState(bl->State, NULL);
                    bl = NULL;
                    SetTransition(single->Tran, NULL);
                } else {
                    if (single->Tran) {
                        SetTransition(single->Tran, NULL);
                    } else {
                        EffectSingleStop(single);
                        SetState(single->State, NULL);
                        return;
                    }
                }
                timeDelta = blendDelta;
                foundBlendstop = FALSE;
            } else {
                bool transferredState = false;

                if (bl) {
                    EffectSingleStop(bl);
                    SetState(bl->State, NULL);
                    bl = NULL;
                    single->BlendFactor = 0.0f;
                }

                if (foundTransition->BlendRecip == 0.0f || single->Blend == NULL) {
                    EffectSingleStop(single);
                    SetTransition(single->Tran, NULL);
                } else {
                    bl = single->Blend;
                    bl->State = single->State;
                    transferredState = true;
                    bl->Time = single->Time;
                    bl->CurrentSpeed = single->CurrentSpeed;
                    bl->BilinearLerp[0] = single->BilinearLerp[0];
                    bl->BilinearLerp[1] = single->BilinearLerp[1];
                    bl->SoundEffect = single->SoundEffect;
                    bl->VFXEffect = single->VFXEffect;
                    bl->LastTime = single->LastTime;
                    SetTransition(single->Tran, foundTransition);
                    single->BlendFactor = 1e-7f;
                }

                TransitionTimeInit(single, foundTransition);

                if (transferredState) {
                    EffectSingleStop(single);
                    single->State = NULL;
                }
                SetState(single->State, foundTransition->Dest);
                single->CurrentSpeed = single->State->Speed;
                single->BilinearLerp[0] = 0.0f;
                single->BilinearLerp[1] = 0.0f;
                SetTransition(single->Sync, NULL);

                if (transferredState && (foundTransition->Flags & AnimTransition_HoldSpeed))
                    single->CurrentSpeed = 0.0f;

                EffectSingleStart(single);
                if (single->State->BeforeEnter)
                    single->State->BeforeEnter(single->Play, single->State, single->Play->Object);
                if (foundTransition->Callback)
                    foundTransition->Callback(foundTransition, single, single->Play->Object);

                timeDelta = tranDelta;
                foundTransition = NULL;
            }
        }

        single->Time += timeDelta * single->CurrentSpeed;

        if (single->BlendFactor != 0.0f)
            single->BlendFactor += timeDelta;

        if ((single->State->Flags & AnimState_EndMask) == AnimState_EndLoop) {
            LoopUpdate(single);
        } else {
            StopUpdate(single);
        }

        EffectSingleRun(single);

        if (bl) {
            bl->Time += timeDelta * bl->CurrentSpeed;
            if ((bl->State->Flags & AnimState_EndMask) == AnimState_EndLoop) {
                LoopUpdate(bl);
            } else {
                StopUpdate(bl);
            }
        }

        firstStep = FALSE;
    } while (foundBlendstop || foundTransition);

    if (single->Tran == NULL && single->BlendFactor == 0.0f && (single->State->Flags & AnimState_EndMask) == AnimState_EndFadeOut) {
        if (single->State->Flags & AnimState_FadeAtEnd) {
            if (single->Time >= duration)
                single->BlendFactor = 1e-7f;
        } else {
            if (single->State->FadeRecip * (duration - single->Time) < 1.0f)
                single->BlendFactor = 1e-7f;
        }
    }

    EffectSingleDuration(single);
    if (bl) EffectSingleDuration(bl);
}

// 0x800131F0, size 0xFC, line 1976
void SingleEval(xAnimSingle *single, xVec3 *tran, xVec3 *scale, xQuat *quat)
{
    xAnimWorkBlock blend;
    if (single->State) {
        xAnimFileEval(single->State->Data, single->Time, single->BilinearLerp, 0, tran, scale, quat, 0);
        if (single->Blend && single->Blend->State) {
            xAnimFileEval(single->Blend->State->Data, single->Blend->Time, single->Blend->BilinearLerp, 0, blend.t, blend.s, (xQuat *)&blend, 0);
            xAnimBlend(single->BlendFactor, single->Tran->BlendRecip, single->Tran->BlendOffset, 0, single->Play->BoneCount, blend.t, blend.s, (xQuat *)&blend, tran, scale, quat, tran, scale, quat);
        }
    }
}

// 0x800132F0, size 0x154, line 1997
void xAnimPlaySetup(xAnimPlay *play, void *object, xAnimTable *table, xModelInstance *modelInst)
{
    unsigned char boneCount;
    if (modelInst->ngModelArt && modelInst->ngModelArt->protoEnt->skelBlob && modelInst->ngModelArt->protoEnt->skelBlob->skel.skins) {
        boneCount = modelInst->ngModelArt->protoEnt->skelBlob->skel.skins->jointCount;
    } else {
        boneCount = 0;
    }
    play->BoneCount = boneCount;
    play->Object = object;
    play->Table = table;
    play->ModelInst = modelInst;
    unsigned short flags = modelInst->Flags;
    modelInst->Anim = play;
    int t2 = flags | 260;
    modelInst->Flags = t2;
    if (table->MorphIndex) {
        modelInst->Flags = t2 | 128;
    }
    int i = 0;
    while (i < play->NumSingle) {
        int singleFlags;
        if ((1 << i) & table->MorphIndex) {
            singleFlags = 32768;
        } else {
            singleFlags = 1;
        }
        play->Single[i].SingleFlags = singleFlags;
        play->Single[i].State = 0;
        play->Single[i].Tran = 0;
        xAnimSingle *blend = play->Single[i].Blend;
        if (blend && blend->State) {
            if (blend->State && blend->State->Flags & 2048) {
                xMemPoolFree(&sxAnimTempStatePool, blend->State);
            }
            blend->State = 0;
        }
        i++;
    }
    xAnimPlaySetState(play->Single, table->StateList, 0.0f);
}

// 0x80013450, size 0x1A4, line 2031
void xAnimPlayChooseTransition(xAnimPlay *play)
{
    U32 i;
    void *object = play->Object;
    xAnimTransition *trans = NULL;
    xAnimTransition **found = &trans;

    for (i = 0; i < play->NumSingle; i++) {
        if (play->Single[i].State) {
            xAnimTransitionList *curr = play->Single[i].State->List;
            if (curr == NULL) continue;
            if (curr->T->EntryConditional == NULL && curr->T->ExitConditional == NULL) continue;

            while (curr && (play->Single[i].Sync == NULL || curr->T->Priority > play->Single[i].Sync->QueuePriority)) {
                bool condPassed = false;
                if (curr->T->EntryConditional) {
                    if (curr->T->EntryConditional(curr->T, &play->Single[i], object)) {
                        if (curr->T->ExitConditional) {
                            if (curr->T->ExitConditional(curr->T, &play->Single[i], object))
                                condPassed = true;
                        } else {
                            condPassed = true;
                        }
                    }
                } else if (curr->T->ExitConditional && curr->T->ExitConditional(curr->T, &play->Single[i], object)) {
                    condPassed = true;
                }
                if (condPassed) {
                    U32 index = curr->T->Dest->Flags & AnimState_IndexMask;
                    xASSERT_L(2530, index < play->NumSingle);
                    found[index] = curr->T;
                    break;
                }
                curr = curr->Next;
            }
        }
    }

    for (i = 0; i < play->NumSingle; i++) {
        if (found[i]) {
            xAnimPlayStartTransition(play, found[i]);
        }
    }
}

// 0x80013600, size 0x5A0, line 2099
void xAnimPlayStartTransition(xAnimPlay *play, xAnimTransition *transition)
{
    xASSERT_L(2549, transition->Dest);
    unsigned int index = transition->Dest->Flags & AnimState_IndexMask;
    xASSERT_L(2553, index < play->NumSingle);
    xAnimSingle *single = &play->Single[index];
    xAnimSingle *bl = single->Blend;

    if (transition->SrcTime != 0.0f || ((transition->Flags & AnimTransition_WaitBlend) && bl && bl->State)) {
        SetTransition(single->Sync, transition);
        return;
    }

    if (bl && bl->State) {
        EffectSingleStop(bl);
        SetState(bl->State, NULL);
        single->BlendFactor = 0.0f;
    }

    bool transferredState = false;
    bool tookOwnership = false;
    if (transition->BlendRecip == 0.0f || single->Blend == NULL) {
        EffectSingleStop(single);
        SetTransition(single->Tran, NULL);
    } else {
        if (single->State) {
            bl->State = single->State;
            transferredState = true;
            bl->Time = single->Time;
            bl->CurrentSpeed = single->CurrentSpeed;
            bl->BilinearLerp[0] = single->BilinearLerp[0];
            bl->BilinearLerp[1] = single->BilinearLerp[1];
            bl->BilinearLerp[2] = single->BilinearLerp[2];
            bl->SoundEffect = single->SoundEffect;
            bl->VFXEffect = single->VFXEffect;
            bl->LastTime = single->LastTime;
        }
        SetTransition(single->Tran, transition);
        tookOwnership = true;
        single->BlendFactor = 1e-7f;
    }

    TransitionTimeInit(single, transition);

    if (transferredState) {
        EffectSingleStop(single);
        single->State = NULL;
    }
    SetState(single->State, transition->Dest);
    single->CurrentSpeed = single->State->Speed;
    single->BilinearLerp[0] = 0.0f;
    single->BilinearLerp[1] = 0.0f;
    SetTransition(single->Sync, NULL);

    if (transferredState && (transition->Flags & AnimTransition_HoldSpeed))
        single->CurrentSpeed = 0.0f;
    EffectSingleStart(single);
    if (single->State->BeforeEnter)
        single->State->BeforeEnter(play, single->State, play->Object);
    if (transition->Callback)
        transition->Callback(transition, single, single->Play->Object);
    if (!tookOwnership)
        SetTransition(transition, NULL);
}

// 0x80013BA0, size 0xA8, line 2209
void xAnimPlayUpdate(xAnimPlay *play, float timeDelta)
{
    for (U32 i = 0; i < play->NumSingle; i++) {
        xAnimSingle* single = &play->Single[i];

        SingleUpdate(single, timeDelta);

        if (single->State && single->State->StateCallback)
            single->State->StateCallback(single->State, single, play->Object);
    }
}


// 0x80014750, size 0x498, line 2503
void xAnimBlend(float BlendFactor, float BlendRecip, unsigned short *BlendTimeOffset, float *BoneTable, unsigned int BoneCount, xVec3 *Tran1, xVec3 *Scale1, xQuat *Quat1, xVec3 *Tran2, xVec3 *Scale2, xQuat *Quat2, xVec3 *TranDest, xVec3 *ScaleDest, xQuat *QuatDest)
{
    U32 i, invert = 0;
    xQuat *q2;
    xQuat ident = { 0.0f, 0.0f, 0.0f, 1.0f };
    xVec3 *t2;
    xVec3 *s2;

    if (!Quat2) {
        q2 = &ident;
        invert = 1;
        t2 = (xVec3 *)&ident;
        s2 = (xVec3 *)&xVec3::m_Ones;
    } else {
        q2 = Quat2;
        s2 = Scale2;
        t2 = Tran2;
    }

    if (BlendFactor < 0.0f) {
        BlendFactor = -BlendFactor;
        invert ^= 1;
    }

    if (!BoneTable && !BlendTimeOffset) {
        F32 lerp = BlendFactor * BlendRecip;
        if (lerp < 0.0f) lerp = 0.0f;
        else if (lerp > 1.0f) lerp = 1.0f;
        if (invert) lerp = 1.0f - lerp;

        if (Quat1) {
            for (i = 0; i < BoneCount; i++) {
                xQuatSlerp(QuatDest, Quat1, q2, lerp);
                Quat1++;
                if (Quat2) q2++;
                QuatDest++;
            }
        }

        if (Tran1) {
            for (i = 0; i < BoneCount; i++) {
                TranDest->x = lerp * (t2->x - Tran1->x) + Tran1->x;
                TranDest->y = lerp * (t2->y - Tran1->y) + Tran1->y;
                TranDest->z = lerp * (t2->z - Tran1->z) + Tran1->z;
                Tran1++;
                if (Quat2) t2++;
                TranDest++;
            }
        }

        if (Scale1) {
            for (i = 0; i < BoneCount; i++) {
                ScaleDest->x = lerp * (s2->x - Scale1->x) + Scale1->x;
                ScaleDest->y = lerp * (s2->y - Scale1->y) + Scale1->y;
                ScaleDest->z = lerp * (s2->z - Scale1->z) + Scale1->z;
                Scale1++;
                if (Quat2) s2++;
                ScaleDest++;
            }
        }
    } else {
        F32 baselerp = 0.0f;

        if (!BlendTimeOffset) {
            baselerp = BlendFactor * BlendRecip;
            if (baselerp < 0.0f) baselerp = 0.0f;
            else if (baselerp > 1.0f) baselerp = 1.0f;
            if (invert) baselerp = 1.0f - baselerp;
        }

        for (i = 0; i < BoneCount; i++) {
            F32 lerp;

            if (BlendTimeOffset) {
                baselerp = -(1 / 1024.0f * BlendTimeOffset[i * 2] - BlendFactor);
                if (BlendTimeOffset[i * 2 + 1] != 0) {
                    baselerp *= 1 / 1024.0f * BlendTimeOffset[i * 2 + 1];
                    if (baselerp < 0.0f) baselerp = 0.0f;
                    else if (baselerp > 1.0f) baselerp = 1.0f;
                } else {
                    if (baselerp < 0.0f) baselerp = 0.0f;
                    else baselerp = 1.0f;
                }
                if (invert) baselerp = 1.0f - baselerp;
            }

            if (BoneTable) {
                lerp = baselerp * BoneTable[i];
            } else {
                lerp = baselerp;
            }

            if (Quat1) {
                xQuatSlerp(QuatDest, Quat1, q2, lerp);
                Quat1++;
                if (Quat2) q2++;
                QuatDest++;
            }

            if (Tran1) {
                TranDest->x = lerp * (t2->x - Tran1->x) + Tran1->x;
                TranDest->y = lerp * (t2->y - Tran1->y) + Tran1->y;
                TranDest->z = lerp * (t2->z - Tran1->z) + Tran1->z;
                Tran1++;
                if (Quat2) t2++;
                TranDest++;
            }

            if (Scale1) {
                ScaleDest->x = lerp * (s2->x - Scale1->x) + Scale1->x;
                ScaleDest->y = lerp * (s2->y - Scale1->y) + Scale1->y;
                ScaleDest->z = lerp * (s2->z - Scale1->z) + Scale1->z;
                Scale1++;
                if (Quat2) s2++;
                ScaleDest++;
            }
        }
    }
}

// 0x80014BF0, size 0x94, line 2661
#pragma opt_common_subs off
void xAnimPoolCB(xMemPool *pool, void *data)
{
    int i;
    xAnimPlay *clone = (xAnimPlay *)pool->Buffer;
    xAnimSingle *currsingle = (xAnimSingle *)((char *)data + 0x30);
    ((xAnimPlay *)data)->NumSingle = clone->NumSingle;
    ((xAnimPlay *)data)->Single = currsingle;
    currsingle += clone->NumSingle;
    i = 0;
    for (; i < clone->NumSingle; i++) {
        ((xAnimPlay *)data)->Single[i].Play = (xAnimPlay *)data;
        if (clone->Single[i].Blend) {
            ((xAnimPlay *)data)->Single[i].Blend = currsingle;
            currsingle->Blend = 0;
            currsingle->Play = (xAnimPlay *)data;
            currsingle = (xAnimSingle *)((char *)currsingle + 0x50);
        } else {
            ((xAnimPlay *)data)->Single[i].Blend = 0;
        }
    }
    ((xAnimPlay *)data)->Pool = pool;
}

// 0x80014C90, size 0x33C, line 2747 (does not match yet)
void xAnimPoolInit(xMemPool *pool, unsigned int count, unsigned int singles, unsigned int blendFlags, unsigned int effectMax)
{
    U32 size, i;

    size = sizeof(xAnimPlay) + (singles + XBITCOUNT16(blendFlags & 0xFFFF & (1 << singles) - 1)) * sizeof(xAnimSingle);
    void *buffer = xMEMALLOC_L(count * size, 0, eMemMgrTag_Anim, 0, 2843);

    xAnimPlay *play = (xAnimPlay *)buffer;
    play->NumSingle = singles;

    xAnimSingle *currsingle = (xAnimSingle *)(play + 1);
    play->Single = currsingle;
    currsingle += singles;

    for (i = 0; i < singles; i++) {
        if (blendFlags & (1 << i)) {
            play->Single[i].Blend = currsingle;
            currsingle->Blend = NULL;
            currsingle++;
        } else {
            play->Single[i].Blend = NULL;
        }
    }

    play->Pool = pool;
    xMemPoolSetup(pool, buffer, 0, 1, xAnimPoolCB, size, count, count / 2);
}

// 0x80014FD0, size 0x234, line 2821
xAnimPlay *xAnimPoolAlloc(xMemPool *pool, void *object, xAnimTable *table, xModelInstance *modelInst)
{
    xAnimPlay *play;
    int t17;
    void *buffer;
    int size2;
    unsigned short flags;
    void *usedList = pool->FreeList;
    unsigned short nextOffset = pool->NextOffset;
    flags = pool->Flags;
    if (!usedList) {
        size2 = pool->NumRealloc * pool->Size;
        buffer = Memory::AllocGlobalHeap(size2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (play = (xAnimPlay *)memWatermark.allocList.blockPool) {
                usedList = Memory::AllocGlobalHeap(16, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                if (usedList) {
                    *(int *)((char *)(xAnimPlay *)usedList + 0x4) = 0;
                    play = (xAnimPlay *)0xffffffff;
                    ((xAnimPlay *)usedList)->Single = 0;
                    ((xAnimPlay *)usedList)->Object = play;
                }
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)usedList;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                play = (xAnimPlay *)0x1;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                memWatermark.allocList.backBlock->idx = (int)play;
            } else {
                usedList = Memory::AllocGlobalHeap(16, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                if (usedList) {
                    *(int *)((char *)(xAnimPlay *)usedList + 0x4) = 0;
                    play = (xAnimPlay *)0xffffffff;
                    ((xAnimPlay *)usedList)->Single = 0;
                    ((xAnimPlay *)usedList)->Object = play;
                }
                memWatermark.allocList.blockPool = (Util::BlockAllocatorArray<void *>::Block *)usedList;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                memWatermark.allocList.blockPool->idx = 0;
                play = (xAnimPlay *)memWatermark.allocList.blockPool;
                memWatermark.allocList.backBlock = (Util::BlockAllocatorArray<void *>::Block *)play;
            }
            memWatermark.allocList.blockCount++;
        }
        t17 = memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = buffer;
        memset(buffer, 0, size2);
        xMemPoolAddElements(pool, buffer, pool->NumRealloc);
        usedList = pool->FreeList;
    }
    pool->FreeList = play = (xAnimPlay *)*(int *)((char *)usedList + nextOffset);
    if (flags & 1) {
        play = (xAnimPlay *)pool->UsedList;
        *(int *)(nextOffset + (char *)usedList) = (int)play;
        pool->UsedList = usedList;
    }
    xAnimPlaySetup((xAnimPlay *)usedList, object, table, modelInst);
    return (xAnimPlay *)usedList;
}

// inlined everywhere, debug size 0xc8
static void xAnimPoolFree(xAnimPlay *play)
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

// 0x80015210, size 0x5C, line 2848 (does not match yet)
void xAnimSetMultifileFromCode(xAnimPlay *play, xAnimState *state, unsigned int animCode)
{
    xAnimMultiFile *multiFile = state->MultiFile;
    if (!multiFile) {
        return;
    }
    for (unsigned int i = 0; i < multiFile->Count; i++) {
        if (animCode == multiFile->Files[i].ID) {
            state->Data = multiFile->Files[i].File;
            return;
        }
    }
}
