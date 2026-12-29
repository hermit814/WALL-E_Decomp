// zAnimList.cpp: written by hand, 11 of 11 functions match the original (REV0).

#define ZANIMLIST_NUM 40

OG_ASSET_TYPE(AnimList, eBaseTypeAnimList)


// 0x801F2660, size 0x8, line 68
unsigned int AlwaysConditional(xAnimTransition *a0, xAnimSingle *a1, void *a2)
{
 return TRUE;
}

// 0x801F2670, size 0x450, line 151
void zAnimListInit()
{
    nals = xSTAssetCountByType(eBaseTypeAnimList);
    if (nals)
    {
        aids = (unsigned long long *)xMEMALLOC(nals * sizeof(unsigned long long), 0, eMemMgrTag_Anim, 0);
        xASSERT(aids);
        atbls = (xAnimTable **)xMEMALLOC(nals * sizeof(xAnimTable *), 0, eMemMgrTag_Anim, 0);
        xASSERT(atbls);
        anused = (int *)xMEMALLOC(nals * sizeof(int), 0, eMemMgrTag_Anim, 0);
        xASSERT(anused);

        for (int i = 0; i < nals; i++)
        {
            unsigned int size;
            Sext::AnimList *zala = (Sext::AnimList *)xSTFindAssetByType(eBaseTypeAnimList, i, &size);
            if (!zala || !zala->EntryList.size() || !zala->EntryList[0].animID)
                continue;

            PKRAssetTOCInfo ainfo;
            xSTGetAssetInfoByType(eBaseTypeAnimList, i, &ainfo);









            xAnimTable *atbl = xAnimTableNew("", NULL, 0, NULL);
            xASSERT(atbl);

            aids[i] = ainfo.aid;
            atbls[i] = atbl;
            anused[i] = 0;


            animListAsset[i] = zala;


            void *buf = zala->EntryList[0].animID == 0 ? NULL : xSTFindAsset(zala->EntryList[0].animID, &size);
            if (buf)
            {
                xAnimFile *afile = xAnimFileNew(buf, "", 0, NULL);
                xASSERT(afile);


                xAnimTableNewState(atbl, astnames[0], AnimState_EndLoop, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, zala->EntryList[0].animID, NULL);
                xAnimTableAddFile(atbl, afile, astnames[0]);


                xAnimTableNewState(atbl, astnames[0 + ZANIMLIST_NUM], AnimState_EndLoop, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);
                xAnimTableAddFile(atbl, afile, astnames[0 + ZANIMLIST_NUM]);

                anused[i]++;
            }
            int idle_exists = (int)buf;


            for (int j = 1; j < (int)zala->EntryList.size(); j++)
            {
                unsigned long long animID = zala->EntryList[j].animID;
                if (animID)
                {
                    buf = xSTFindAsset(animID, &size);
                    if (buf)
                    {
                        xAnimFile *afile = xAnimFileNew(buf, "", 0, NULL);
                        xASSERT(afile);


                        if (idle_exists)
                        {
                            xAnimTableNewState(atbl, astnames[j], AnimState_EndTransition, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);

                            xAnimTable *table = atbl;
                            xAnimTableNewTransition(table, astnames[j], astnames[0], NULL, AlwaysConditional, NULL, AnimTransition_Default, 0, 0.0f, 0.0f, 0, 0, 0.0f, NULL);
                        }
                        else
                            xAnimTableNewState(atbl, astnames[j], AnimState_EndStop, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);


                        xAnimTableAddFile(atbl, afile, astnames[j]);


                        xAnimTableNewState(atbl, astnames[j + ZANIMLIST_NUM], AnimState_EndLoop, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);
                        xAnimTableAddFile(atbl, afile, astnames[j + ZANIMLIST_NUM]);



                        anused[i]++;
                    }
                }
            }
        }
    }
}

// 0x801F2AC0, size 0x24, line 251
void zAnimListExit()
{
    nals = 0;
    aids = NULL;
    atbls = NULL;
    anused = NULL;
}

// 0x801F2AF0, size 0x6C, line 259
xAnimTable *zAnimListGetTable(U64 id, int &idx)
{
    for (S32 i = 0; i < nals; i++)
    {
        if (id == aids[i])
        {
            idx = i;
            return atbls[i];
        }
    }
    idx = -1;
    return NULL;
}

// inlined everywhere
Sext::AnimList *zAnimListGetAsset(U32 idx)
{
    xASSERT(idx < 512);
    return animListAsset[idx];
}

// 0x801F2B60, size 0x60, line 273
int zAnimListGetNumUsed(unsigned long long id)
{
    for (S32 i = 0; i < nals; i++) {
        if (id == aids[i]) {
            return anused[i];
        }
    }
    return 0;
}
