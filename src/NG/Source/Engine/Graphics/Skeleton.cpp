// Skeleton.cpp: written by hand, 5 of 5 functions match the original (REV0).

// Skeleton: joints of a character. The groups are the joints of the model's hierarchy, the skins those of the vertices.


namespace Graphics
{


// 0x80270214, size 0x68, line 19
void Skeleton::Create(const EvaluatorInfo *evals, int evalCount, const EvaluatorCallback *evalCBs,
    const GroupNode *groups, int groupCount,
    const SkinCluster *skins, int skinCount,
    int skinJointTotal,
    const signed char *transformToGroupMap)
{


    NGASSERT(evals != NULL);
    NGASSERT(evalCount > 0);
    NGASSERT(groups != NULL);
    NGASSERT(groupCount > 0);

    NGASSERT(skins != NULL);
    NGASSERT(skinCount > 0);


    NGASSERT(transformToGroupMap != NULL);







    this->evals = (EvaluatorInfo *)evals;
    this->evalCount = evalCount;
    this->evalCBs = (EvaluatorCallback *)evalCBs;
    this->groups = (GroupNode *)groups;
    this->groupCount = groupCount;
    this->skins = (SkinCluster *)skins;
    this->skinCount = skinCount;
    this->skinJointTotal = skinJointTotal;
    this->transformToGroupMap = (signed char *)transformToGroupMap;

    totalTransformCount = 0;
    userScale = false;





    totalTransformCount += evals->transformCount;
    userScale = userScale || evalCBs->userScale;
}

// 0x8027027C, size 0xDC0, line 65
void Skeleton::Evaluate(Math::Matrix43 *groupMat, Math::Matrix43 *skinMat, Math::Matrix33 *descaleSkinMat,
    const Animate::ComboStream *comboStream, float time, bool needScale, const bool *) const
{

    Memory::ThreadStackMarkSentry sentry;

    Math::Vector *evalTran = NewArray<Math::Vector>(Memory::ThreadStack, eMemMgrTag_Graphics, totalTransformCount);
    Math::Quaternion *evalQuat = NewArray<Math::Quaternion>(Memory::ThreadStack, eMemMgrTag_Graphics, totalTransformCount);
    Math::Vector *evalScale = NULL;

    if (needScale)
        evalScale = NewArray<Math::Vector>(Memory::ThreadStack, eMemMgrTag_Graphics, totalTransformCount);



    const World::ComboAnimBlobAssetV2 *asset = comboStream->GetV2Data();


    asset->RefEvalJoints(time, (float *)evalQuat, (float *)evalScale, (float *)evalTran, sizeof(Math::Vector), 0);





    for (int i = 0, jointOffset = 0; i < skinCount; i++)
    {
        const SkinCluster *skin = &skins[i];
        Math::Matrix43 *mat = skinMat + jointOffset;
        Math::Matrix33 *descaleMat = descaleSkinMat ? descaleSkinMat + jointOffset : NULL;
        const unsigned char *parentIndices = skin->parentIndices;









        int sectionCount = skin->sectionCount;
        for (int j = 0; j < sectionCount; j++)
        {
            const EvaluatorSkinSection *section = &skin->sections[j];
            int sectionStart = section->start, sectionSize = section->size;
            if (needScale)
                Flatten(mat, descaleMat, jointOffset, sectionSize, parentIndices, evalTran + sectionStart, evalQuat + sectionStart, evalScale + sectionStart);

            else
                Flatten(mat, jointOffset, sectionSize, parentIndices, evalTran + sectionStart, evalQuat + sectionStart);

            jointOffset += sectionSize;
        }
    }


    for (int i = 0; i < groupCount; i++)
    {
        const GroupNode *group = &groups[i];
        int evalIndex = group->evalIndex;
        int parent = group->parent;

        Math::Matrix43 mat;
        if (needScale)
        {
            mat.MakeScale(evalScale[evalIndex]);
            Math::Mul(mat, mat, Math::MatrixOpQuaternion, evalQuat[evalIndex]);
        }
        else
        {
            mat.MakeQuaternion(evalQuat[evalIndex]);
        }
        Math::Mul(mat, mat, Math::MatrixOpTranslate, evalTran[evalIndex]);

        if (parent == -1)
        {



            groupMat[i] = mat;
        }
        else if (parent < groupCount)
        {
            Math::Mul(groupMat[i], mat, groupMat[parent]);
        }
        else
        {

            Math::Mul(groupMat[i], mat, skinMat[parent - groupCount]);
        }
    }

    ((Skeleton *)this)->hackEvalResults = skinMat;




}

// 0x802713A8, size 0x314, line 165
void Skeleton::Evaluate(Model *model, const Animate::ComboStream *comboStream, float time) const
{
    NGASSERT(comboStream);


    Memory::ThreadStackMarkSentry sentry;




    bool *evalHasScale = NewArray<bool>(Memory::ThreadStack, eMemMgrTag_Graphics, evalCount);
    bool streamHasScale = StreamHasScale(evalHasScale, comboStream);
    bool needScale = userScale || streamHasScale;







    bool bufferSwap;
    Math::Matrix43 *groupMat = NewArray<Math::Matrix43>(Memory::ThreadStack, eMemMgrTag_Graphics, groupCount);
    Math::Matrix43 *skinMat = model->NextJointMatrices(bufferSwap);
    if (bufferSwap)
        AmendSkinMatrices(skinMat, model);

    Evaluate(groupMat, skinMat, NULL, comboStream, time, needScale, evalHasScale);


    int transformCount = model->GetChildTransformCount();
    for (int i = 0; i < transformCount; i++)
    {
        int groupIndex = transformToGroupMap[i];
        if (groupIndex != -1)
        {

            model->SetChildTransform(i, groupMat[groupIndex]);
        } }


    ApplyInverseBind(skinMat);
}

// inlined everywhere, size 0xC0 in the debug build
bool Skeleton::StreamHasScale(bool *evalHasScale, const Animate::ComboStream *comboStream) const
{
    bool hasScale = false;
    evalHasScale[0] = false;
    if (comboStream->GetV2Data()->flags & 1)
    {
        evalHasScale[0] = true;
        hasScale = true;
    }
    return hasScale;
}

// 0x802716BC, size 0x70, line 226
void Skeleton::ApplyInverseBind(Math::Matrix43 *skinMat) const
{
    const SkinCluster *skin, *skinEnd;
    for (skin = skins, skinEnd = skins + skinCount; skin != skinEnd; ++skin)
    {

        Math::MulStream(skin->invBindMat, skinMat + skin->jointStart, skin->jointCount);
    }
}

// 0x8027172C, size 0x104, line 236
void Skeleton::AmendSkinMatrices(Math::Matrix43 *skinMat, Model *model) const
{
    NGASSERT(skinMat);

    SkinGeometry **geoms = (SkinGeometry **)model->GetGeometries();








    SetSkinMatrices(skinMat, geoms);


}

// inlined everywhere, size 0xE8 in the debug build
void Skeleton::SetSkinMatrices(Math::Matrix43 *skinMat, SkinGeometry *const *geoms) const
{
    NGASSERT(skinMat);
    const SkinCluster *skin, *skinEnd;
    for (skin = skins, skinEnd = skins + skinCount; skin != skinEnd; ++skin)
    {
        const Math::Matrix43 *mat = skinMat + skin->jointStart;
        const unsigned char *geomIndex, *geomIndexEnd;
        for (geomIndex = skin->geomIndices, geomIndexEnd = geomIndex + skin->geomCount; geomIndex != geomIndexEnd; ++geomIndex)
            geoms[*geomIndex]->SetSkinMatrices(mat);
    }
}

}
