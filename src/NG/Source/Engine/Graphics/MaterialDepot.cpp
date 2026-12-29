// MaterialDepot.cpp: written by hand, 3 of 3 functions match the original (REV0).

namespace Graphics
{
MaterialDepot *MaterialDepot::g_instance;

struct DefaultOrderComparator
{
    int operator()(const void *a, const void *b) const
    {
        const PreprocessEntry *entryA = (const PreprocessEntry *)a, *entryB = (const PreprocessEntry *)b;
        // stage 0 (depth) comes first
        if (entryA->stageID != entryB->stageID && (entryA->stageID == 0 || entryB->stageID == 0))
            return entryA->stageID - entryB->stageID;
        if (entryA->layer != entryB->layer && !((entryA->layer == 2 || entryA->layer == 3) && (entryB->layer == 2 || entryB->layer == 3)))
            return entryA->layer - entryB->layer;
        if (entryA->stageID != entryB->stageID)
            return entryA->stageID - entryB->stageID;
        if (entryA->sortorder != entryB->sortorder)
            return entryA->sortorder - entryB->sortorder;
        // these are sorted by their distance
        if ((entryA->layer == 2 && entryA->stageID == 0) || entryA->layer == 5 || entryA->layer == 7)
            return 0;
        if (entryA->passIndex != entryB->passIndex)
            return entryA->passIndex - entryB->passIndex;
        if (entryA->shader != entryB->shader)
            return (int)entryA->shader - (int)entryB->shader;
        if (entryA->effect != entryB->effect)
            return (int)entryA->effect - (int)entryB->effect;
        if (entryA->shaderHandle != entryB->shaderHandle)
            return entryA->shaderHandle - entryB->shaderHandle;
        if (entryA->renderMode != entryB->renderMode)
            return (int)entryA->renderMode - (int)entryB->renderMode;
        return (int)entryA->material - (int)entryB->material;
    }
};
}



// 0x80251DE0, size 0x3C, line 102
Graphics::MaterialDepot::MaterialDepot()
{
    dirty = true;
    bufferUsage = 0;
    threadStackUsage = 0;
    maxBufferUsage = 0;
    maxThreadStackUsage = 0;
    customSortFunction = NULL;
}

// 0x80251E1C, size 0x10A8, line 139
void Graphics::MaterialDepot::Refresh(Util::PoolArray<Graphics::Scene *> &scenes)
{


    if (!dirty) return;

    unsigned char *curBuffer = (unsigned char *)buffer;




    int effectCount = 0;
    int netTechCount = 0;
    int netPreprocCount = 0;
    ShaderRefEntry *curShaderRefEntry = (ShaderRefEntry *)curBuffer;

    for (VoidList::Iterator it = effects.Begin(); it != effects.End(); ++it)
    {
        const Effect *effect = Effect::GetEffect(it.GetNode());
        int techIndex, isAlpha, stageIndex, lodIndex, featureSet;
        Shader::RenderStage stageID;
        const Effect::Technique *technique;
        const Effect::RenderStageEntry *stage;
        const Effect::LOD *lod;
        const Effect::Feature *feature;
        ++effectCount;


        int shaderCount = effect->GetShaderListSize();
        for (int shaderHandle = 0; shaderHandle < shaderCount; ++shaderHandle)
        {
            curShaderRefEntry->effect = (Effect *)effect;
            curShaderRefEntry->shaderRefKey = shaderHandle;
            ++curShaderRefEntry;









        }


        netTechCount += effect->GetTechniqueCount();

        for (techIndex = 0; techIndex < effect->GetTechniqueCount(); ++techIndex) {
            technique = effect->GetTechnique(techIndex);
            for (isAlpha = 0; isAlpha <= 1; ++isAlpha) {
                Shader::RenderStage stageTable[2] = { Shader::RENDER_STAGE_DEPTH_FIRST, Shader::RENDER_STAGE_COLOR };
                const Shader::RenderStage *stages = isAlpha ? stageTable + 1 : stageTable;
                int stageCount = isAlpha ? 1 : 2;
                for (lodIndex = 0; lodIndex < 2; ++lodIndex) {
                    for (featureSet = 0; featureSet < 8; ++featureSet)
                    {

                        if (lodIndex <= effect->GetMaxLOD(techIndex))
                        {
                            for (stageIndex = 0; stageIndex < stageCount; ++stageIndex)
                            {
                                stageID = stages[stageIndex];
                                if (effect->IsStageSupported(technique, stageID)) {
                                    stage = effect->GetStage(technique, stageID);
                                    lod = effect->GetLOD(stage, lodIndex);
                                    feature = effect->FindFeature(lod, featureSet);
                                    if (!feature)
                                        feature = effect->GetFeature(lod, 0);

                                    netPreprocCount += feature->passCount;
                                }
                            }
                        }
                    }
                }
            }
        }
    }


    if (!effectCount) return;



    ShaderRefEntry *startShaderRefEntry = (ShaderRefEntry *)curBuffer, *endShaderRefEntry = curShaderRefEntry;
    std::sort(startShaderRefEntry, endShaderRefEntry);


    unsigned int classIndex = 0, keyIndex = 0x200, curTypeID, curKey;

    Effect::ShaderRef *shaderRef = startShaderRefEntry->effect->GetShaderRef(startShaderRefEntry->shaderRefKey);
    curKey = (shaderRef->MaterialCounts() ? 0x100 : 0) | keyIndex | classIndex;
    curTypeID = shaderRef->shader->type;
    shaderRef->shaderRefKey = curKey | startShaderRefEntry->shaderRefKey;

    for (curShaderRefEntry = startShaderRefEntry + 1; curShaderRefEntry < endShaderRefEntry; ++curShaderRefEntry)
    {
        shaderRef = curShaderRefEntry->effect->GetShaderRef(curShaderRefEntry->shaderRefKey);


        if (curShaderRefEntry[-1] < curShaderRefEntry[0])
        {


            keyIndex += 0x200;


            if (curTypeID != shaderRef->shader->type) {
                classIndex += 0x4000000;

                curTypeID = shaderRef->shader->type;
            }
            curKey = classIndex | keyIndex | (shaderRef->MaterialCounts() ? 0x100 : 0);
        }

        shaderRef->shaderRefKey = curKey | curShaderRefEntry->shaderRefKey;
    }


    Memory::ThreadStackMarkSentry sentry;
    EffectPreprocessLookup *preprocBuf = NewArray<EffectPreprocessLookup>(Memory::ThreadStack, eMemMgrTag_Graphics, netPreprocCount);
    threadStackUsage = netPreprocCount * sizeof(EffectPreprocessLookup);


    EffectLodFeatureLookup *techBuf = (EffectLodFeatureLookup *)curBuffer;
    curBuffer = ALIGN_ADDR(curBuffer + netTechCount * sizeof(EffectLodFeatureLookup), 4);



    for (VoidList::Iterator it = effects.Begin(); it != effects.End(); ++it)
    {
        Effect *effect = Effect::GetEffect(it.GetNode());
        int techIndex, isAlpha, stageIndex, lodIndex, featureSet, passIndex;
        Shader::RenderStage stageID;
        const Effect::Technique *technique;
        const Effect::RenderStageEntry *stage;
        const Effect::LOD *lod;
        const Effect::Feature *feature;


        effect->depotLodFeat = techBuf;
        effect->depotPreprocessCount = 0;
        effect->depotPreprocess = preprocBuf;
        techBuf += effect->GetTechniqueCount();

        for (techIndex = 0; techIndex < effect->GetTechniqueCount(); ++techIndex)
        {

            EffectLodFeatureLookup *lodfeat = effect->depotLodFeat + techIndex;

            technique = effect->GetTechnique(techIndex);
            for (isAlpha = 0; isAlpha <= 1; ++isAlpha)
            {
                bool depthFirst = effect->IsDepthPassRequired() && !isAlpha;
                Shader::RenderStage stageTable[2] = { Shader::RENDER_STAGE_DEPTH_FIRST, Shader::RENDER_STAGE_COLOR };
                const Shader::RenderStage *stages = depthFirst ? stageTable : stageTable + 1;
                int stageCount = depthFirst ? 2 : 1;

                for (lodIndex = 0; lodIndex < 2; ++lodIndex)
                    for (featureSet = 0; featureSet < 8; ++featureSet)
                    {

                        if (lodIndex <= effect->GetMaxLOD(techIndex))
                        {

                            Entry &entry = *lodfeat->GetEntry(lodIndex, featureSet, isAlpha);
                            entry.offset = preprocBuf - effect->depotPreprocess;
                            entry.hasDepthFirst = 0;
                            entry.requireDepthFirst = effect->IsDepthPassRequired();


                            int passesAdded = 0;
                            for (stageIndex = 0; stageIndex < stageCount; ++stageIndex) {
                                stageID = stages[stageIndex];
                                if (effect->IsStageSupported(technique, stageID)) {
                                    stage = effect->GetStage(technique, stageID);
                                    lod = effect->GetLOD(stage, lodIndex);
                                    feature = effect->FindFeature(lod, featureSet);
                                    if (!feature)
                                        feature = effect->GetFeature(lod, 0);

                                    passesAdded += feature->passCount;
                                    for (passIndex = 0; passIndex < feature->passCount; ++passIndex) {
                                        if (stageID == Shader::RENDER_STAGE_DEPTH_FIRST)
                                            entry.hasDepthFirst = 1;

                                        preprocBuf->techIndex = techIndex;
                                        preprocBuf->lodIndex = lodIndex;
                                        preprocBuf->featureSet = featureSet;
                                        preprocBuf->isAlpha = isAlpha;
                                        preprocBuf->stageID = stageID;
                                        preprocBuf->passIndex = passIndex;
                                        preprocBuf->shaderHandle = effect->GetShader(feature, passIndex);
                                        ++preprocBuf;
                                    }
                                }
                            }


                            entry.count = passesAdded;
                            effect->depotPreprocessCount += passesAdded;

                        }
                        else
                        {
                            *lodfeat->GetEntry(lodIndex, featureSet, isAlpha) = *lodfeat->GetEntry(effect->GetMaxLOD(techIndex), featureSet, isAlpha);
                        }
                    }

            }
        }
    }


    int matCount = 0;
    int entryCount = 0;
    for (VoidList::Iterator it = materials.Begin(); it != materials.End(); ++it)
    {
        Material *material = Material::GetMaterial(it.GetNode());
        Effect *effect = material->GetEffect();
        entryCount += effect->depotPreprocessCount;
        ++matCount;
    }


    MaterialLookup *matLookup = (MaterialLookup *)curBuffer;
    curBuffer += matCount * sizeof(MaterialLookup) + (entryCount - matCount) * sizeof(PassInfo);

    bufferUsage = curBuffer - (unsigned char *)buffer;
    if (bufferUsage > maxBufferUsage)
        maxBufferUsage = bufferUsage;





    PreprocessEntry *entries = NewArray<PreprocessEntry>(Memory::ThreadStack, eMemMgrTag_Graphics, entryCount + NUM_CHECKPOINTS);
    threadStackUsage += (entryCount + NUM_CHECKPOINTS) * sizeof(PreprocessEntry);
    if (threadStackUsage > maxThreadStackUsage)
        maxThreadStackUsage = threadStackUsage;


    int curEntry = NUM_CHECKPOINTS;
    memset(entries, 0, NUM_CHECKPOINTS * sizeof(PreprocessEntry));
    for (int i = 0; i < NUM_CHECKPOINTS; ++i)
        entries[i].checkPoint = i;

    entries[0].stageID = 0;
    entries[0].layer = 0;
    entries[0].sortorder = -1;
    entries[1].stageID = 0;
    entries[1].layer = 0xFF;
    entries[1].sortorder = 0x7FFF;
    entries[2].stageID = 3;
    entries[2].layer = 0;
    entries[2].sortorder = -1;
    entries[3].stageID = 3;
    entries[3].layer = 0;
    entries[3].sortorder = 0x7FFF;
    entries[4].stageID = 3;
    entries[4].layer = 4;
    entries[4].sortorder = -1;
    entries[5].stageID = 3;
    entries[5].layer = 4;
    entries[5].sortorder = 0x7FFF;
    entries[6].stageID = 3;
    entries[6].layer = 0xFF;
    entries[6].sortorder = 0x7FFF;


    for (VoidList::Iterator it = materials.Begin(); it != materials.End(); ++it)
    {
        Material *material = Material::GetMaterial(it.GetNode());
        Effect *effect = material->GetEffect();
        EffectPreprocessLookup *effectPreproc = effect->depotPreprocess;
        material->matLookup = matLookup;
        material->skipDepthFirst = 1;
        matLookup = (MaterialLookup *)((unsigned char *)matLookup + sizeof(MaterialLookup) + (effect->depotPreprocessCount - 1) * sizeof(PassInfo));
        matLookup->numPasses = effect->depotPreprocessCount;
        matLookup->shadowMapPass = 0;
        matLookup->stencilShadowPass = 0;

        for (int i = 0; i < effect->depotPreprocessCount; ++i, ++effectPreproc) {
            PreprocessEntry &entry = entries[curEntry];
            ++curEntry;

            entry.material = material;
            entry.effect = effect;
            entry.checkPoint = -1;
            entry.techIndex = effectPreproc->techIndex;
            entry.lodIndex = effectPreproc->lodIndex;
            entry.featureSet = effectPreproc->featureSet;
            entry.stageID = effectPreproc->stageID;
            entry.passIndex = effectPreproc->passIndex;
            entry.shaderHandle = effectPreproc->shaderHandle;
            entry.bucketIndex = 0xFFFF;
            entry.passInfoIndex = i;
            entry.shader = effect->GetShaderObject(effectPreproc->shaderHandle);
            entry.renderMode = effect->GetRenderMode(entry.shaderHandle);


            const RenderMode *renderMode = material->GetRenderMode();
            entry.sortorder = renderMode ? (unsigned char)(renderMode->GetSortOrder() + 128) : 128;


            int layer = renderMode ? renderMode->GetSpaceLayer() : -1;
            if (layer == -1)
                layer = entry.renderMode->GetSpaceLayer();



            if (layer == -1) layer = 3;


            if (effectPreproc->isAlpha) {


                if (layer == 2 || layer == 3) layer = 5;
            }

            entry.layer = layer;
        }
    }

    for (int i = 0; i < NUM_CHECKPOINTS; ++i)
        bucketCheckpoints[i] = 0;
    if (customSortFunction)
        customSortFunction(entries, entryCount + NUM_CHECKPOINTS);
    else
        DefaultSortFunction(entries, entryCount + NUM_CHECKPOINTS);



    for (int i = 0; i < entryCount + NUM_CHECKPOINTS; ++i)
    {
        PreprocessEntry &entry = entries[i];
        if (!entry.material) {
            if (entry.checkPoint >= 0)
                bucketCheckpoints[entry.checkPoint] = entry.bucketIndex;

            continue;
        }

        PassInfo &passinf = entry.material->matLookup->passes[entry.passInfoIndex];
        passinf.bucket = entry.bucketIndex;
        passinf.shaderRefKey = entry.effect->GetShaderRef(entry.shaderHandle)->shaderRefKey;
        passinf.passIndex = entry.passIndex;
        switch (entry.layer) {

        case 2:
            if (entry.stageID == 0)
                passinf.sortMethod = 1;
            else
                passinf.sortMethod = 0;
            break;
        case 5:
            passinf.sortMethod = 2;
            break;
        case 7:
            passinf.sortMethod = 3;
            break;
        default:
            passinf.sortMethod = 0;
            break;
        }


        if (entry.stageID == 3 && entry.layer == 2)

            entry.material->skipDepthFirst = 0;

    }


    for (int scn = 0; scn < scenes.Size(); ++scn) {
        Scene *curScene = scenes[scn];
        for (int i = 0; i < curScene->renderables.Size(); ++i) {
            RenderableSceneRef &ref = curScene->renderables[i];
            const Geometry *geom = ref.rend->GetGeometry();
            const Material *material = geom->GetMaterial();
            ref.lodFeat = geom->GetEffect()->depotLodFeat + ref.rend->GetActiveTechnique();
            ref.passes = material->matLookup->passes;
            if (material->skipDepthFirst) ref.flags |= 0x80000;
            else ref.flags &= ~0x80000;
        }
    }


    dirty = false;
}

// inlined everywhere, size None
// inlined everywhere: sorts the entries and gives every group of equal entries a bucket of its own
void Graphics::MaterialDepot::DefaultSortFunction(PreprocessEntry *entries, int count)
{
    DefaultOrderComparator comparator;
    Util::QuickSort(entries, count, sizeof(PreprocessEntry), comparator);

    int curBucket = 1;
    entries[0].bucketIndex = curBucket;
    for (int i = 1; i < count; ++i)
    {
        if (comparator(entries + i, entries + i - 1))
            ++curBucket;
        NGASSERT(curBucket < 0x10000);
        entries[i].bucketIndex = curBucket;
    }
}


// 0x80254A78, size 0xF4, line 636
void Graphics::MaterialDepot::AddSpecialRefs(Util::PoolArray<Graphics::Space::RenderEntry> &entries)
{
    struct SpecialRef { unsigned int key; int bucket; };
    static const SpecialRef s_specialRefs[3] = {
        { 0xFC000600, 4 },
        { 0xFC000A00, 5 },
        { 0xFC000800, 6 }
    };
    for (int i = 0; i < 3; ++i)
    {
        unsigned short testCheckpoint = bucketCheckpoints[s_specialRefs[i].bucket];
        if (testCheckpoint) {
            entries.PushBack();
            Space::RenderEntry &entry = entries.Back();
            entry.bucketKey = (unsigned long long)testCheckpoint << 48;
            entry.rend = NULL;
            entry.renderRefKey = s_specialRefs[i].key;
        }
    }
}
