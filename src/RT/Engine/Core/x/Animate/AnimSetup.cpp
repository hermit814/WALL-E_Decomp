// AnimSetup.cpp: written by hand, 9 of 9 functions match the original (REV0).

// AnimSetup: builds the animation tables of a character or an object from its animation set
OG_ASSET_TYPE(AnimationSet, eBaseTypeAnimationSet)

namespace
{
    // the sound effects that were created by animation sets
    zQueue_t<AnimSoundEntry, 1024> sSAQueue;

    // inlined everywhere, debug size 0xc0
    void AddToSAQueue(AnimSoundEntry &entry)
    {
        xASSERT_L(31, sSAQueue.get_size_queue() < 1024);
        sSAQueue.add_queue(entry);
    }

    // inlined everywhere, debug size 0x12c
    void UnregisterAnimSounds(Sext::AnimationSet *animset)
    {
        if (System::gSoundReadyToExit)
        {
            sSAQueue.clear_queue();
            return;
        }

        for (int i = 0; i < sSAQueue.get_size_queue(); i++)
        {
            AnimSoundEntry entry;
            sSAQueue.fetch_queue_copy_offset(entry, i);
            if (entry.animset == animset)
            {
                zSoundAsset_Unregister(entry.sasset);
                sSAQueue.get_queue(entry, i);
                i--;
            }
        }
    }
}


// 0x8007CB10, size 0xBC, line 75
void AnimationSoundsSceneExit()
{

    if (System::gSoundReadyToExit)
    {
        sSAQueue.clear_queue();
        return;
    }

    int count = sSAQueue.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        AnimSoundEntry entry;
        sSAQueue.fetch_queue_copy_offset(entry, i);

        if (entry.sasset->event)
        {
            entry.sasset->event->stop(false);
        }
        entry.sasset->ResetPosition();

    }
}

// inlined everywhere, debug size 0x328
inline void *GetAnimationData(U64 animID, const char *stateName, U64 animSetID, U32 *size, U32 &index)
{
    if (animID == 0)
    {
        return NULL;
    }
    else
    {
        Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(animID, true);
        if (goodie)
        {
            return (void *)goodie->GetAsset();
        }
        return NULL;
    }
}


// 0x8007CBD0, size 0x10D8, line 140
void *AnimationSetRead(void *userdata, unsigned long long assetID, void *inData, unsigned int inSize, unsigned int *outSize)
{
    Sext::AnimationSet *animationSet = (Sext::AnimationSet *)inData;
    U32 i, j;
    void **rawAnimData;
    U32 row, col, slice;









    // how many files does the biggest animation have?
    U32 maxFiles = 0;

    for (i = 0; i < animationSet->Animations.size(); i++)
    {




        switch (animationSet->Animations[i].AnimType)
        {
        case Sext::AnimationSet::AnimData::ANIM_SINGLE:
            col = 1;
            row = 1;
            slice = 1;
            break;

        case Sext::AnimationSet::AnimData::ANIM_BLEND:
            col = 2;
            row = 1;
            slice = 1;
            break;

        case Sext::AnimationSet::AnimData::ANIM_BLEND_3:
            col = 3;
            row = 1;
            slice = 1;
            break;

        case Sext::AnimationSet::AnimData::ANIM_BLEND_3X2:
            col = 3;
            row = 2;
            slice = 1;
            break;

        case Sext::AnimationSet::AnimData::ANIM_GENERIC:
            col = animationSet->Animations[i].Generic.Columns;
            row = animationSet->Animations[i].Generic.Rows;
            slice = animationSet->Animations[i].Generic.Slices;
            break;
        default:
            col = 0;
            row = 0;
            slice = 0;

            break;
        }



        if (maxFiles < col * row * slice) maxFiles = col * row * slice;
    }

    xAnimFile **animFileList;


    gxAnimUseGrowAlloc = 1;


    animFileList = (xAnimFile **)mallocWrapper(animationSet->Animations.size() * sizeof(xAnimFile *), eMemMgrTag_Anim);
    rawAnimData = (void **)mallocWrapper(maxFiles * sizeof(void *), eMemMgrTag_Anim);

    for (i = 0; i < animationSet->Animations.size(); i++)
    {

        const char *animName = animationSet->Animations[i].StateName.Get();


        switch (animationSet->Animations[i].AnimType)
        {

        case Sext::AnimationSet::AnimData::ANIM_SINGLE:
        {

            rawAnimData[0] = GetAnimationData(animationSet->Animations[i].Anims[0].Get(), animName, assetID, NULL, j);


            if (rawAnimData[0])
                animFileList[i] = xAnimFileNewBilinear(rawAnimData, animName, xStrHash(animName), 0, NULL, 1, 1, 1);
            else
                animFileList[i] = NULL;
            break;
        }

        case Sext::AnimationSet::AnimData::ANIM_BLEND:
        {

            rawAnimData[0] = GetAnimationData(animationSet->Animations[i].Anims[0].Get(), animName, assetID, NULL, j);
            rawAnimData[1] = GetAnimationData(animationSet->Animations[i].Anims[1].Get(), animName, assetID, NULL, j);


            if (rawAnimData[0] && rawAnimData[1])
                animFileList[i] = xAnimFileNewBilinear(rawAnimData, animName, xStrHash(animName), 0, NULL, 2, 1, 1);
            else
                animFileList[i] = NULL;
            break;
        }

        case Sext::AnimationSet::AnimData::ANIM_BLEND_3:
        {

            rawAnimData[0] = GetAnimationData(animationSet->Animations[i].Anims[0].Get(), animName, assetID, NULL, j);
            rawAnimData[1] = GetAnimationData(animationSet->Animations[i].Anims[1].Get(), animName, assetID, NULL, j);
            rawAnimData[2] = GetAnimationData(animationSet->Animations[i].Anims[2].Get(), animName, assetID, NULL, j);


            if (rawAnimData[0] && rawAnimData[1] && rawAnimData[2])
                animFileList[i] = xAnimFileNewBilinear(rawAnimData, animName, xStrHash(animName), 0, NULL, 3, 1, 1);
            else
                animFileList[i] = NULL;
            break;
        }

        case Sext::AnimationSet::AnimData::ANIM_BLEND_3X2:
        {

            rawAnimData[0] = GetAnimationData(animationSet->Animations[i].Anims[0].Get(), animName, assetID, NULL, j);
            rawAnimData[1] = GetAnimationData(animationSet->Animations[i].Anims[1].Get(), animName, assetID, NULL, j);
            rawAnimData[2] = GetAnimationData(animationSet->Animations[i].Anims[2].Get(), animName, assetID, NULL, j);

            rawAnimData[3] = GetAnimationData(animationSet->Animations[i].Anims[3].Get(), animName, assetID, NULL, j);
            rawAnimData[4] = GetAnimationData(animationSet->Animations[i].Anims[4].Get(), animName, assetID, NULL, j);
            rawAnimData[5] = GetAnimationData(animationSet->Animations[i].Anims[5].Get(), animName, assetID, NULL, j);


            if (rawAnimData[0] && rawAnimData[1] && rawAnimData[2] && rawAnimData[3] && rawAnimData[4] && rawAnimData[5])
                animFileList[i] = xAnimFileNewBilinear(rawAnimData, animName, xStrHash(animName), 0, NULL, 3, 2, 1);
            else
                animFileList[i] = NULL;
            break;
        }
        case Sext::AnimationSet::AnimData::ANIM_GENERIC:
        {
            col = animationSet->Animations[i].Generic.Columns;
            row = animationSet->Animations[i].Generic.Rows;
            slice = animationSet->Animations[i].Generic.Slices;
            bool AnimLoadSuccessful = true;
            for (j = 0; j < row * col * slice; j++)
            {
                rawAnimData[j] = GetAnimationData(animationSet->Animations[i].Generic.AnimList[j].Get(), animName, assetID, NULL, j);
                if (!rawAnimData[j])
                    AnimLoadSuccessful = false;
            }
            if (AnimLoadSuccessful)
                animFileList[i] = xAnimFileNewBilinear(rawAnimData, animName, xStrHash(animName), 0, NULL, col, row, slice);
            else
                animFileList[i] = NULL;

            break;
        }

        default:


            animFileList[i] = NULL;
            break;

        }

    }

    *outSize = inSize;






    // the table comes from the class that uses the animations
    Sext::AnimationSet::eAnimSetType animSetType = (Sext::AnimationSet::eAnimSetType)animationSet->AnimSetType;


    xAnimTable *tables[4];
    int tableCount = 0;

    switch (animSetType)
    {

    case Sext::AnimationSet::TYPE_UNKNOWN:

        break;







    case Sext::AnimationSet::PLAYER_TYPE_EVE_CORE:
    case Sext::AnimationSet::PLAYER_TYPE_WALLE_CORE:
    case Sext::AnimationSet::PLAYER_TYPE_MP_REMY:
    case Sext::AnimationSet::PLAYER_TYPE_MP_EMILE:
    case Sext::AnimationSet::PLAYER_TYPE_MP_CELINE:
    case Sext::AnimationSet::PLAYER_TYPE_MP_GIT:


        tableCount = zPlayerResourcesCreatePlayers(animSetType, tables);
        break;

    case Sext::AnimationSet::OBJ_TYPE_SPRINGBOARD:

        tables[0] = zSpringboard::CreateAnimTable(assetID);
        tableCount = 1;
        break;

    case Sext::AnimationSet::OBJ_TYPE_CARRYABLE:
    case Sext::AnimationSet::OBJ_TYPE_CARRYABLE_FULLANIM:

        tables[0] = zCarryableObject::CreateAnimTable(assetID, animSetType);
        tableCount = 1;
        break;

    case Sext::AnimationSet::OBJ_TYPE_LAUNCH:

        tables[0] = zLaunch::CreateAnimTable(assetID);
        tableCount = 1;
        break;

    case Sext::AnimationSet::OBJ_TYPE_BREAKAWAY:

        tables[0] = zBreakawayPlatform::CreateAnimTable(assetID);
        tableCount = 1;
        break;

    default:
        tables[0] = zNPCManager::CreateAnimTable(animSetType, assetID);
        tableCount = 1;
        break;

    }


    xAnimState *astate;
    for (i = 0; tables != NULL && i < animationSet->Animations.size(); i++)
    {
        if (animFileList[i])
        {

            for (int k = 0; k < tableCount && tables[k]; k++)
            {
                const char *stateName = animationSet->Animations[i].StateName.Get();
                const char *subState = animationSet->Animations[i].SubState.Get();
                if (*subState && *subState != ' ')
                {
                    U32 subStateID;
                    if (subState[1] && subState[0] == '/' && subState[1] == '@')
                        subStateID = atoi(subState + 2);
                    else
                        subStateID = xStrHash(subState);

                    astate = xAnimTableAddFileID(tables[k], animFileList[i], xStrHash(stateName), subStateID, 3);
                }
                else
                    astate = xAnimTableAddFileID(tables[k], animFileList[i], xStrHash(stateName), 0, 0);

                if (!astate)
                {

                    continue;
                }


                int vfxCount = animationSet->Animations[i].VFX.size();
                if (vfxCount)
                {
                    astate->VFXEffects = (xAnimVFX_Effect *)xMEMALLOC(vfxCount * sizeof(xAnimVFX_Effect), 0, eMemMgrTag_Anim, 0);
                    for (int j = 0; j < vfxCount; j++)
                    {
                        xAnimVFX_Effect *effect = &astate->VFXEffects[j];

                        if (j == vfxCount - 1)
                            effect->Next = NULL;
                        else
                            effect->Next = &astate->VFXEffects[j + 1];

                        effect->spawnSource = (AnimVFX *)&animationSet->Animations[i].VFX[j];
                        effect->flags = 0;
                    }
                }
                else
                {
                    astate->VFXEffects = NULL;
                }





                int effectsCount = animationSet->Animations[i].Sounds.size();
                if (effectsCount)
                {
                    astate->SoundEffects = (xAnimSoundEffect *)xMEMALLOC(effectsCount * sizeof(xAnimSoundEffect), 0, eMemMgrTag_Anim, 0);
                    for (int j = 0; j < effectsCount; j++)
                    {   xAnimSoundEffect *soundEffect = &astate->SoundEffects[j];
                        zSoundAsset *sasset = &soundEffect->SoundAsset;
                        Sext::AnimationSet::AnimSound &animSound = animationSet->Animations[i].Sounds[j];


                        if (j == effectsCount - 1)
                            soundEffect->Next = NULL;
                        else
                            soundEffect->Next = &astate->SoundEffects[j + 1];


                        soundEffect->setStartTime(animSound.StartTime);
                        soundEffect->setEndTime(animSound.EndTime);
                        soundEffect->totalTime = 0.0f;
                        soundEffect->surfaceTypeID = 0;







                        soundEffect->bIsPlaying = false;


                        if (!globals.NoSoundFX)
                        {
                            sasset->Init(animSound.Name.Get(), animSound.Indices.Get(), animSound.Streamed);
                        }





                        AnimSoundEntry entry;
                        entry.animset = animationSet;
                        entry.sasset = sasset;
                        AddToSAQueue(entry);
                    }
                }
                else
                {
                    astate->SoundEffects = NULL;
                }



                astate->Speed = animationSet->Animations[i].Speed;

            }
        }
    }


    freeWrapper(rawAnimData);
    freeWrapper(animFileList);










    // states without a file of their own play the first one of the table
    if (tables != NULL)
    {
        for (int k = 0; k < tableCount; k++)
        {
            xAnimFile *foundFile = NULL;
            astate = tables[k]->StateList;
            while (astate)
            {

                if (!foundFile && astate->Data)
                {
                    foundFile = astate->Data;
                }
                astate = astate->Next;
            }

            astate = tables[k]->StateList;
            while (astate)
            {

                if (!astate->Data)
                {
                    astate->Data = foundFile;
                    astate->UserFlags |= 0x40000000;
                }
                else
                {


                    astate->UserFlags &= ~0x40000000;
                }
                astate = astate->Next;
            }
        }
    }


    gxAnimUseGrowAlloc = 0;

    return inData;
}

// 0x8007DCB0, size 0x268, line 585
void AnimationSetUnload(void *userdata, unsigned long long aid)
{

    Sext::AnimationSet *animationSet = (Sext::AnimationSet *)userdata;

    UnregisterAnimSounds(animationSet);

    Sext::AnimationSet::eAnimSetType animSetType = (Sext::AnimationSet::eAnimSetType)animationSet->AnimSetType;



    switch (animSetType)
    {

    case Sext::AnimationSet::OBJ_TYPE_SPRINGBOARD:
        zSpringboard::RemoveAnimTable(aid);
        break;

    case Sext::AnimationSet::OBJ_TYPE_CARRYABLE:
    case Sext::AnimationSet::OBJ_TYPE_CARRYABLE_FULLANIM:

        zCarryableObject::RemoveAnimTable(aid);
        break;

    case Sext::AnimationSet::OBJ_TYPE_BREAKAWAY:

        zBreakawayPlatform::RemoveAnimTable(aid);
        break;

    case Sext::AnimationSet::OBJ_TYPE_LAUNCH:

        zLaunch::RemoveAnimTable(aid);
        break;







    case Sext::AnimationSet::PLAYER_TYPE_EVE_CORE:
    case Sext::AnimationSet::PLAYER_TYPE_WALLE_CORE:
    case Sext::AnimationSet::PLAYER_TYPE_MP_REMY:
    case Sext::AnimationSet::PLAYER_TYPE_MP_EMILE:
    case Sext::AnimationSet::PLAYER_TYPE_MP_CELINE:
    case Sext::AnimationSet::PLAYER_TYPE_MP_GIT:

        break;



    default:
        zNPCManager::DestroyAnimTable(animSetType, aid);
        break;
    }
}
