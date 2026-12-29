// zEnt.cpp: written by hand, 20 of 20 functions match the original (REV0).

// 0x801F9FA0, size 0x15C, line 114
void zEntAnimEffectsCreate(zEnt *ent, Sext::AnimList *animListAsset, U64 animListID)
{
    int i;
    int animSoundCount = 0;

    // the sound effects of the list belong to the states of the auto animation: "stopNN" and "loopNN"
    for (i = 0; i < 40; i++)
    {
        xAnimState *animStateOneShot = xAnimTableGetState(ent->atbl, astnames[i]);
        xAnimState *animStateLoop = xAnimTableGetState(ent->atbl, astnames[i + 40]);
        if (animStateOneShot && animStateLoop)
        {
            zAnimListAssetEntry &entry = animListAsset->GetEntry(animSoundCount);
            if (animSoundCount >= (int)animListAsset->EntryList.count)
            {
                break;
            }

            if (stricmp(entry.soundSourceName, "") && entry.soundSourceIndices && !animStateOneShot->SoundEffects)
            {
                animStateOneShot->SoundEffects = (xAnimSoundEffect *)xMemAlloc((Memory::GlobalHeapEnum)0, sizeof(xAnimSoundEffect), 0, eMemMgrTag_Anim);
                animStateOneShot->SoundEffects->SoundAsset.Init(entry.soundSourceName, entry.soundSourceIndices, entry.soundStreamed);
                animStateOneShot->SoundEffects->startTime = entry.soundStartTime;
                animStateOneShot->SoundEffects->endTime = entry.soundEndTime;
                animStateOneShot->SoundEffects->totalTime = 0.0f;
                animStateOneShot->SoundEffects->bIsPlaying = false;
                animStateOneShot->SoundEffects->surfaceTypeID = 0;

                animStateLoop->SoundEffects = animStateOneShot->SoundEffects;
            }
            animSoundCount++;
        }
    }
}

// 0x801FA100, size 0x58, line 175
void zEntAnimEffectsDestroy(zEnt *ent)
{
    if (ent->atbl)
    {
        for (xAnimState *curr = ent->atbl->StateList; curr; curr = curr->Next)
        {
            if (curr->SoundEffects)
                zSoundAsset_Unregister(&curr->SoundEffects->SoundAsset);
        }
    }
}

// 0x801FA160, size 0x430, line 194
void zEntInit(zEnt *ent, xEntAsset *asset, U32 type)
{
    xASSERT(ent);
    xASSERT(asset);

    xEntInit(ent, asset);

    ent->update = (void (*)(xEnt *, xScene *, float))zEntUpdate;

    switch ((int)type)
    {
    case eBaseTypePlayer:
        ent->collType = k_XENT_COLLTYPE_PC;
        ent->bound.type = k_XBOUNDTYPE_SPHERE;
        zEntParseModelInfo(ent, asset->modelInstance.modelPrototypeID);
        break;

    case eBaseTypePlatform:
        ent->collType = k_XENT_COLLTYPE_DYN;
        ent->bound.type = k_XBOUNDTYPE_OBB;
        zEntParseModelInfo(ent, asset->modelInstance.modelPrototypeID);
        if (!ent->model)
            return;
        ent->bound.mat = &ent->model->Mat;
        break;

    case eBaseTypeTrigger:
    case eBaseTypeTriggerEnt:
        ent->collType = k_XENT_COLLTYPE_TRIG;
        ent->bound.type = k_XBOUNDTYPE_NONE;
        break;

    case eBaseTypeStatic:
        ent->collType = k_XENT_COLLTYPE_DYN;
        ent->bound.type = k_XBOUNDTYPE_OBB;
        zEntParseModelInfo(ent, asset->modelInstance.modelPrototypeID);
        if (!ent->model)
            return;
        ent->bound.mat = &ent->model->Mat;
        break;

    case 0x49990000:
        ent->collType = k_XENT_COLLTYPE_STAT;
        ent->bound.type = k_XBOUNDTYPE_OBB;
        zEntParseModelInfo(ent, asset->modelInstance.modelPrototypeID);
        if (!ent->model)
            return;
        ent->bound.mat = &ent->model->Mat;
        break;
    }

    if (asset->animListID != 0)
    {
        S32 num_used = zAnimListGetNumUsed(asset->animListID);
        xWARN_INVALID_L(315, "ENT", num_used > 0);
        if (num_used > 0)
        {
            int idx;
            ent->atbl = zAnimListGetTable(asset->animListID, idx);
            xASSERT(ent->model);
            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, ent->atbl, ent->model);
            xASSERT(ent->model->Anim);
            xAnimState *astate = xAnimTableGetState(ent->atbl, "stop00");
            if (astate)
            {
                Sext::AnimList *animList = zAnimListGetAsset(idx);
                zEntAnimEffectsCreate(ent, animList, asset->animListID);
                xAnimSingle *single = ent->model->Anim->Single;
                xASSERT(single);
                xAnimPlaySetState(single, astate, 0.0f);
                single->CurrentSpeed = 1.0f;
                xModelEval(ent->model);
            }
        }
        else
        {
            ent->atbl = NULL;
        }
    }
    else
    {
        ent->atbl = NULL;
    }

    if (ent->model)
    {
        if (asset->modelInstance.modelPrototypeID != 0)
        {
            ent->model->modelInstanceAsset = &asset->modelInstance;
            ent->model->modelProto = xOGRenderHelper::GetModelPrototypeEntity(ent, ent->model->modelInstanceAsset);
        }
        ent->model->lightkit = NULL;
    }

    if (ent->flags & k_XENT_IS_VISIBLE)
        xEntShow(ent);
    else
        xEntHide(ent);

    xEntInitForType(ent);
}

// inlined everywhere, line 344
inline void checkpoint_collision_hack(zEnt *ent)
{
    static U32 model_id = HASH_checkpoint_bind;
    if (ent->asset->modelInstance.modelPrototypeID != model_id)
        return;

    xBound &bound = ent->bound;
    bound.type = k_XBOUNDTYPE_BOX;
    xVec3 &lower = bound.box.box.lower, &upper = bound.box.box.upper;
    lower = upper = xEntGetFrame(ent)->pos;
    lower.x += -0.5f;
    lower.z += -0.5f;
    upper.x += 0.5f;
    upper.y += 5.0f;
    upper.z += 0.5f;
    xEntDefaultBoundUpdate(ent, &xEntGetFrame(ent)->pos);

    ent->miscflags |= 0x8;
    ent->baseFlags &= (U16)~0x10;
    ent->asset->baseFlags &= (U16)~0x10;
}

// 0x801FA590, size 0xEC, line 335
void zEntSetup(zEnt *ent)
{
    xASSERT(ent);

    xEntSetup(ent);

    checkpoint_collision_hack(ent);
}


// 0x801FA680, size 0x4, line 354
void zEntSave(zEnt *ent, xSerial *s)
{
    xEntSave(ent, s);

    xASSERT_L(RT_FIRST_PLAYABLE ? 382 : 381, ent);
    xASSERT_L(RT_FIRST_PLAYABLE ? 383 : 382, s);
}

// 0x801FA690, size 0x4, line 373
void zEntLoad(zEnt *ent, xSerial *s)
{
    xEntLoad(ent, s);

    xASSERT_L(RT_FIRST_PLAYABLE ? 401 : 400, ent);
    xASSERT_L(RT_FIRST_PLAYABLE ? 402 : 401, s);
}

// 0x801FA6A0, size 0x1E4, line 381
void zEntReset(zEnt *ent)
{
    xEntReset(ent);

    if (ent->asset->animListID != 0 && ent->atbl)
    {
        xAnimState *ast = xAnimTableGetState(ent->atbl, "stop00");
        if (ast)
        {
            xASSERT_FMT(ent->model->Anim, "Bad Anim on 0x%08X (%s)\n", ent->id, xSTAssetName(ent->id));
            if (ent->model->Anim)
            {
                xAnimSingle *single = ent->model->Anim->Single;
                xASSERT(single);
                single->State = ast;
                single->Time = 0.0f;
                single->CurrentSpeed = 1.0f;
                xModelEval(ent->model);
            }
        }
    }

    if (!(ent->miscflags & 0x1) && ent->asset->modelInstance.modelPrototypeID != 0 && ent->model && ent->model->Anim && ent->model->Anim->Table &&
        strcmp("xEntAutoEventSimple", ent->model->Anim->Table->Name) == 0)
    {
        xAnimPlaySetState(ent->model->Anim->Single, ent->model->Anim->Table->StateList, 0.0f);
        ent->miscflags |= 0x1;
    }

    checkpoint_collision_hack(ent);
}

// inlined everywhere, line 560
static void zEntTransitionToState(xAnimPlay *play, xAnimState *state, F32 blendTime)
{
    if (blendTime > 0.0f)
    {
        xAnimTransition *trans = xAnimTempTransitionAlloc(NULL);
        xASSERT_FMT(trans, "Out of Temporary Transitions!");
        if (trans)
        {
            trans->Dest = state;
            trans->SrcTime = 0.0f;
            trans->DestTime = 0.0f;
            trans->BlendRecip = 1.0f / blendTime;
            trans->Flags |= 0x1;
            xAnimPlayStartTransition(play, trans);
            return;
        }
    }
    xAnimPlaySetState(play->Single, state, 0.0f);
}


// 0x801FA890, size 0x4, line 422
void zEntUpdate(zEnt *ent, zScene *scene, float elapsedSec)
{
    xEntUpdate(ent, scene, elapsedSec);
}

// 0x801FA8A0, size 0x98, line 448
void zEntEventAll(xBase *from, U32 fromEvent, U32 toEvent, Sext::EventAny *params)
{
    zScene *s = globals.sceneCur;
    for (U16 i = 0; i < s->num_base; i++)
    {
        if (s->base[i] && s->base[i]->baseType != 0x49940000)
        {
            zEntEvent(from, fromEvent, s->base[i], toEvent, params, FE_NO);
        }
    }
}

// 0x801FA940, size 0xA0, line 476
void zEntEventAllOfType(xBase *from, U32 fromEvent, U32 toEvent, Sext::EventAny *params, U32 type)
{
    zScene *s = globals.sceneCur;
    if (s)
    {
        for (U16 i = 0; i < s->num_base; i++)
        {
            if (s->base[i] && type == s->base[i]->baseType)
            {
                zEntEvent(from, fromEvent, s->base[i], toEvent, params, FE_NO);
            }
        }
    }
}

// 0x801FA9E0, size 0xAC, line 516
void zEntEventAllOfType(U32 toEvent, U32 type)
{
    zEntEventAllOfType(NULL, 0, toEvent, NULL, type);
}

// 0x801FAA90, size 0x58, line 546
void zEntParseModelInfo(xEnt *ent, unsigned long long assetID)
{
    xEntLoadModel(ent);
    if (ent->model) {
        ent->model->modelID = assetID;
    }
}

// 0x801FAAF0, size 0x5A4, line 587
void zEntAnimEventCore(xModelInstance *model, xAnimTable *atbl, U32 animEvent, Sext::EventAny *genericParams, xEnt *)
{
    xAnimPlay *play = model->Anim;
    if (!play)
        return;
    xAnimSingle *single = play->Single;
    xASSERT_FMT(single, "Entity received anim event; no active anim");
    if (!single)
        return;

    switch (animEvent)
    {
    case eEventAnimPlay:
    case eEventAnimPlayLoop:
    {
        EventActionAnimPlay *params = (EventActionAnimPlay *)genericParams;
        xVALIDATE(params);
        if (params)
        {
            int anum = params->param0 - 1;
            xVALIDATE(anum >= 0);
            if (anum >= 0)
            {
                xVALIDATE(atbl);
                if (atbl)
                {
                    char name[12];
                    if (animEvent == eEventAnimPlayLoop)
                    {
                        sprintf(name, "loop%02d", anum);
                    }
                    else
                    {
                        sprintf(name, "stop%02d", anum);
                    }
                    xAnimState *ast = xAnimTableGetState(atbl, name);
                    xVALIDATE(ast);
                    if (ast)
                    {
                        if (params->param3 < 0.0f)
                            xAnimPlaySetState(play->Single, ast, 0.0f);
                        else if (params->param3 > 0.0f)
                            zEntTransitionToState(play, ast, params->param3);
                        else
                            zEntTransitionToState(play, ast, 0.2f);
                        if (params->param2 == 0.0f)
                        {
                            ast->Speed = single->CurrentSpeed = 1.0f;
                        }
                        else
                        {
                            ast->Speed = single->CurrentSpeed = params->param2;
                        }

                        xAnimPlayUpdate(play, 0.0f);
                        xAnimPlayEval(play);
                    }
                }
            }
        }
        break;
    }
    case eEventAnimStop:
    {
        char name[12];
        strcpy(name, single->State->Name);
        name[0] = 's';
        name[1] = 't';
        xAnimState *ast = xAnimTableGetState(atbl, name);
        xASSERT(ast);
        single->State = ast;
        break;
    }
    case eEventAnimPause:
        single->CurrentSpeed = 0.0f;
        break;
    case eEventAnimResume:
        single->CurrentSpeed = 1.0f;
        break;
    case eEventAnimTogglePause:
        if (single->CurrentSpeed)
        {
            single->CurrentSpeed = 0.0f;
        }
        else
        {
            single->CurrentSpeed = 1.0f;
        }
        break;
    case eEventAnimPlayRandom:
    {
        EventActionAnimPlayRandom *params = (EventActionAnimPlayRandom *)genericParams;
        xVALIDATE(params);
        if (params)
        {
            int anum1 = params->param0 - 1;
            int anum2 = params->param1 - 1;
            xVALIDATE(anum1 >= 0);
            xVALIDATE(anum1 <= anum2);
            if (anum1 >= 0 && anum1 <= anum2)
            {
                xVALIDATE(atbl);
                if (atbl)
                {
                    // the name is never filled in
                    char name[12];
                    xAnimState *ast = xAnimTableGetState(atbl, name);
                    xVALIDATE(ast);
                    if (ast)
                    {
                        if (params->param3 < 0.0f)
                            xAnimPlaySetState(play->Single, ast, 0.0f);
                        else if (params->param3 > 0.0f)
                            zEntTransitionToState(play, ast, params->param3);
                        else
                            zEntTransitionToState(play, ast, 0.2f);
                        single->CurrentSpeed = 1.0f;

                        xAnimPlayUpdate(play, 0.0f);
                        xAnimPlayEval(play);
                    }
                }
            }
        }
        break;
    }
    case eEventAnimPlayMaybe:
    {
        EventActionAnimPlayMaybe *params = (EventActionAnimPlayMaybe *)genericParams;
        xVALIDATE(params);
        if (params)
        {
            int anum = params->param0 - 1;
            F32 prob = 0.01f * params->param1;
            xVALIDATE(anum >= 0);
            xVALIDATE(prob > 0);
            xVALIDATE(prob < 1);
            if (anum >= 0 && xurand() < prob)
            {
                xVALIDATE(atbl);
                if (atbl)
                {
                    char name[12];
                    xAnimState *ast = xAnimTableGetState(atbl, name);
                    xVALIDATE(ast);
                    if (ast)
                    {
                        single->CurrentSpeed = 1.0f;
                        if (params->param3 < 0.0f)
                            xAnimPlaySetState(play->Single, ast, 0.0f);
                        else if (params->param3 > 0.0f)
                            zEntTransitionToState(play, ast, params->param3);
                        else
                            zEntTransitionToState(play, ast, 0.2f);

                        xAnimPlayUpdate(play, 0.0f);
                        xAnimPlayEval(play);
                    }
                }
            }
        }
        break;
    }
    }
}


// 0x801FB0A0, size 0x28, line 762
void zEntAnimEvent(zEnt *ent, U32 animEvent, Sext::EventAny *genericParams)
{
    if (ent->miscflags & 0x1) {
        zEntAnimEvent_AutoAnim(ent, animEvent, genericParams);
    } else
        zEntAnimEventCore(ent->model, ent->atbl, animEvent, genericParams, ent);
}

// 0x801FB0D0, size 0x3E8, line 866
void zEntAnimEvent_AutoAnim(zEnt *ent, const U32 animEvent, Sext::EventAny *const genericParams)
{
    xAnimPlay *play = ent->model->Anim;
    xASSERT(play);
    xAnimSingle *single = play->Single;
    xASSERT(single);
    switch (animEvent) {
    case eEventAnimPlay:
    case eEventAnimPlayLoop:
    {
        EventActionAnimPlay *params = (EventActionAnimPlay *)genericParams;
        xVALIDATE(params);
        if (!params) break;
        int anum = params->param0 - 1;
        xASSERT(anum >= 0);
        xASSERT(anum < XENT_ANIM_NOMORE);
        if (anum < 0 || anum >= XENT_ANIM_NOMORE) break;
        xASSERT(ent->model->Anim->Table);
        xAnimTable *tab = ent->model->Anim->Table;
        if (!tab) break;
        xAnimState *ast = xAnimTableGetStateID(tab, g_hash_xentanim[anum]);
        xASSERT_FMT(ast, "%s missing anim state %d\n", xSceneID2Name(globals.sceneCur, ent->id), anum);
        if (!ast) break;
        if (anum != 0) {
            if (animEvent == eEventAnimPlayLoop) {
                ast->Flags &= ~AnimState_EndTransition;
                ast->Flags |= AnimState_EndLoop;
            } else {
                ast->Flags |= AnimState_EndTransition;
                ast->Flags &= ~AnimState_EndLoop;
            }
        }
        zEntTransitionToState(play, ast, 0.2f);
        single->CurrentSpeed = 1.0f;
        xAnimPlayUpdate(play, 0.0f);
        xAnimPlayEval(play);
        break;
    }
    case eEventAnimStop:
    {
        xASSERT(ent->model->Anim->Table);
        xAnimTable *tab = ent->model->Anim->Table;
        if (!tab) break;
        xAnimState *ast = xAnimTableGetStateID(tab, g_hash_xentanim[XENT_ANIM_IDLE]);
        xASSERT(ast);
        if (!ast) break;
        zEntTransitionToState(play, ast, 0.2f);
        single->CurrentSpeed = 0.0f;
        xAnimPlayUpdate(play, 0.0f);
        xAnimPlayEval(play);
        break;
    }
    case eEventAnimPause:
        single->CurrentSpeed = 0.0f;
        break;
    case eEventAnimResume:
        single->CurrentSpeed = 1.0f;
        break;
    case eEventAnimTogglePause:
        if (single->CurrentSpeed > 0.0f) single->CurrentSpeed = 0.0f;
        else single->CurrentSpeed = 1.0f;
        break;
    case eEventAnimPlayRandom:
    {
        EventActionAnimPlayRandom *params = (EventActionAnimPlayRandom *)genericParams;
        xASSERT(params);
        if (!params) break;
        int anum1 = params->param0 - 1;
        int anum2 = params->param1 - 1;
        xASSERT_FMT((anum1>=0)&&(anum2>=0),
                      "%s bad anim event - play random %d %d", xSceneID2Name(globals.sceneCur, ent->id), anum1, anum2);
        xASSERT_FMT((anum1 <= anum2),
                      "%s bad anim event - play random %d %d", xSceneID2Name(globals.sceneCur, ent->id), anum1, anum2);
        xASSERT_FMT((anum2 < ZANIMLIST_NUM),
                      "%s bad anim event - play random %d %d", xSceneID2Name(globals.sceneCur, ent->id), anum1, anum2);
        if (anum1 < 0) break;
        if (anum2 < 0) break;
        if (anum1 > anum2) break;
        if (anum2 >= XENT_ANIM_NOMORE) break;
        int anum = anum1 + (int)xrand_RandomInt32() % (anum2 - anum1 + 1);
        xASSERT_FMT((ent->model->Anim->Table),
                      "%s bad anim table", xSceneID2Name(globals.sceneCur, ent->id));
        xAnimTable *tab = ent->model->Anim->Table;
        if (!tab) break;
        xAnimState *ast = xAnimTableGetStateID(tab, g_hash_xentanim[anum]);
        xASSERT_FMT(ast, "%s bad anim state %d", xSceneID2Name(globals.sceneCur, ent->id), anum);
        if (!ast) break;
        if (anum != 0) {
            ast->Flags |= AnimState_EndTransition;
            ast->Flags &= ~AnimState_EndLoop;
        }
        zEntTransitionToState(play, ast, 0.2f);
        single->CurrentSpeed = 1.0f;
        xAnimPlayUpdate(play, 0.0f);
        xAnimPlayEval(play);
        break;
    }
    case eEventAnimPlayMaybe:
    {
        F32 prob = 0.01f * ((EventActionAnimPlayMaybe *)genericParams)->param1;
        if (xUtil_yesno(prob)) {
            zEntAnimEvent_AutoAnim(ent, eEventAnimPlay, genericParams);
        }
        break;
    }
    }
}

// 0x801FB4C0, size 0x7C, line 1029
xModelAssetParam *zEntGetModelParams(U64 assetID, U16 *size)
{
    U32 bufsize;
    void *info = xSTFindAsset(assetID, &bufsize);
    xASSERT(info);

    if (*(U32 *)info == 'FNIM')
    {
        xModelAssetInfo *minf = (xModelAssetInfo *)info;
        U32 paramSize = bufsize - (sizeof(xModelAssetInfo) + minf->NumModelInst * 56);
        if (paramSize)
        {
            *size = paramSize;
            return (xModelAssetParam *)((U8 *)minf + minf->NumModelInst * 56 + sizeof(xModelAssetInfo));
        }
    }
    else
    {
        *size = 0;
    }
    return NULL;
}

// 0x801FB540, size 0x4C, line 1057
xModelAssetParam *zParamGetNext(xModelAssetParam *param, unsigned short *size)
{
    if (param && *size) {
        *size -= (U16)(param->WordLength * 4 + 8);
        param = (xModelAssetParam*)((U8*)param + param->WordLength * 4 + 8);
        if (*size) return param;
    }

    return NULL;
}

// 0x801FB590, size 0x8C, line 1070
static char *zParamGetString(xModelAssetParam *param, U32 size, char *tok, char *def)
{
    U32 hash = xStrHash(tok);
    while (param && size)
    {
        if (param->HashID == hash)
            return (char *)param->String;
        size -= param->WordLength * 4 + 8;
        param = (xModelAssetParam *)((U8 *)param + param->WordLength * 4 + 8);
    }
    return def;
}

// 0x801FB590, size 0x8C, line 1070
char *zParamGetString(xModelAssetParam *param, U32 size, const char *tok, const char *def)
{
    return zParamGetString(param, size, (char *)tok, (char *)def);
}

// 0x801FB620, size 0xD0, line 1090
static S32 zParamGetInt(xModelAssetParam *param, U32 size, char *tok, S32 def)
{
    char *str = zParamGetString(param, size, tok, (char *)NULL);
    if (!str)
        return def;
    return strcmp(xStrupr(str), "TRUE") == 0 ? 1 : atoi(str);
}

// 0x801FB620, size 0xD0, line 1090
S32 zParamGetInt(xModelAssetParam *param, U32 size, const char *tok, S32 def)
{
    return zParamGetInt(param, size, (char *)tok, def);
}

// 0x801FB6F0, size 0xA0, line 1107
static F32 zParamGetFloat(xModelAssetParam *param, U32 size, char *tok, F32 def)
{
    char *str = zParamGetString(param, size, tok, (char *)NULL);
    if (!str)
        return def;
    return xStrParseFloat(str);
}

// 0x801FB6F0, size 0xA0, line 1107
F32 zParamGetFloat(xModelAssetParam *param, U32 size, const char *tok, F32 def)
{
    return zParamGetFloat(param, size, (char *)tok, def);
}
