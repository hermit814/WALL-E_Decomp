// 0x80251DE0, size 0x3C, line 102
Graphics::MaterialDepot::MaterialDepot() {
    this->effects.tail.next = (Util::NodeListBase::NodeHeader *)&this->effects;
    this->effects.tail.prev = (Util::NodeListBase::NodeHeader *)&this->effects;
    this->materials.tail.next = (Util::NodeListBase::NodeHeader *)&this->materials;
    this->materials.tail.prev = (Util::NodeListBase::NodeHeader *)&this->materials;
    this->dirty = true;
    this->bufferUsage = 0;
    this->threadStackUsage = 0;
    this->maxBufferUsage = 0;
    this->maxThreadStackUsage = 0;
    this->customSortFunction = 0;
}

// 0x80251E1C, size 0x10A8, line 139
// TODO: void Graphics::MaterialDepot::Refresh(Util::PoolArray<Graphics::Scene *> &)
//   locals: unsigned char *curBuffer; int effectCount; int netTechCount; int netPreprocCount; Graphics::ShaderRefEntry *cu
//           rShaderRefEntry; Graphics::ShaderRefEntry *startShaderRefEntry; Graphics::ShaderRefEntry *endShaderRefEntry; u
//           nsigned int classIndex; unsigned int keyIndex; unsigned int curTypeID; unsigned int curKey; EffectPreprocessLo
//           okup *preprocBuf; EffectLodFeatureLookup *techBuf; int matCount; MaterialLookup *matLookup; int curEntry; Feat
//           ure__v2 *feature; Graphics::Shader::RenderStage stageID; int featureSet; int lodIndex; int stageIndex; int isA
//           lpha; int techIndex; int shaderHandle; Graphics::Shader::RenderStage stageTable[2]; int passIndex; EffectLodFe
//           atureLookup *lodfeat; int passesAdded; EffectPreprocessLookup *effectPreproc; int i; int layer; PreprocessEntr
//           y *entry; PassInfo *passinf; int scn; Graphics::Scene *curScene

// 0x80254A78, size 0xF4, line 636
// TODO: void Graphics::MaterialDepot::AddSpecialRefs(Util::PoolArray<Graphics::Space::RenderEntry> &)
//   locals: int i; unsigned int testCheckpoint
