// zJSPExtraData.cpp: written by hand, 9 of 9 functions match the original (REV0).

OG_ASSET_TYPE(JSP_Extra_Data, eBaseTypeJSPExtraData)


// 0x800E4F40, size 0xB4, line 28
void zJSPExtraData::ShowAllAssociatedGroups(bool show)
{
    int i = 0;
    for (; i < zJSPExtraData::sNumPairs; i++) {
        unsigned long long groupID2 = zJSPExtraData::sJspGroupPairs[i].groupID;
        xBase *object = zSceneFindObject(groupID2);
        zJSPExtraData::sJspGroupPairs[i].pGroup = object;
        if (object) {
            if (show) {
                zEntEvent(0, 0, object, 0x254d45eb, 0, (ForceEvent)1);
            } else {
                zEntEvent(0, 0, object, 0xf29af8bf, 0, (ForceEvent)1);
            }
        }
    }
}

// 0x800E5000, size 0x10, line 78
void zJSPExtraData::ClearGroupAssociations()
{
    zJSPExtraData::sNumPairs = 0;
}


// 0x800E5010, size 0x8C, line 95
struct JspA__ { char h[0x20]; unsigned long long jspID, groupID; };
static inline void AddPair__(unsigned long long jspID, unsigned long long groupID, xBase *w) {
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].jspID = jspID;
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].groupID = groupID;
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].pGroup = 0;
    zJSPExtraData::sJspGroupPairs[zJSPExtraData::sNumPairs].pWidget = w;
    zJSPExtraData::sNumPairs++;
}
// 0x800E5010, size 0x8C, line 95
void zJSPExtraData::Load(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    xBaseInit(&data, &asset);
    data.linkArray = (LinkAsset *)((char *)&asset + 0x68);
    AddPair__(((JspA__ &)asset).jspID, ((JspA__ &)asset).groupID, &data);
}
