// RenderCustomizerEntity_NG00.h.cpp: written by hand, 18 of 18 functions match the original (REV0).

template struct World::RenderCustomizerSchema<World::UVMovementSettingsEntity>;
template struct World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>;
template struct World::RenderCustomizerSchema<World::DTRMovieEntity>;
void *zz_schema() { return new (Memory::GlobalHeap, 16, eMemMgrTag_Graphics) World::DTRFrontBufferSchema; } // makes the compiler write the functions of its base class


// line 57, expanded wherever it is used
int World::UVMovementInstanceData::GetSize()
{

    return sizeof(UVMovementInstanceData);
}

// line 61, expanded wherever it is used
float *World::UVMovementInstanceData::GetRows()
{

    return rows;
}

// line 65, expanded wherever it is used
void World::UVMovementInstanceData::SetRows(float *newRows)
{
    rows = newRows;
}

// 0x8024E48C, size 0x8, line 79
int World::TextureAnimationInstanceData::GetSize()
{

    return sizeof(TextureAnimationInstanceData);
}

// 0x8024E484, size 0x8, line 87
float *World::TextureAnimationInstanceData::GetRows()
{

    return rows;
}

// 0x8024E47C, size 0x8, line 91
void World::TextureAnimationInstanceData::SetRows(float *newRows)
{
    rows = newRows;
}

// 0x8024F554, size 0x4, line 408
void World::UVMovementSettingsSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{

}

// 0x8024F544, size 0x10, line 418
void World::TextureAnimationSettingsSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    TextureAnimationSettings *textureAnimAsset = (TextureAnimationSettings *)baseAsset;
    textureAnimAsset->Fix(addrOffset);
}

// 0x8024F534, size 0x10, line 428
void World::DTRMovieSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    DTRMovieSettings *dtrMovie = (DTRMovieSettings *)baseAsset;
    dtrMovie->Fix(addrOffset);
}
