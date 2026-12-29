// Strings.cpp: written by hand, 11 of 11 functions match the original (REV0).

namespace World
{

StringsAssetBlobEntity *StringsAssetBlobEntity::strings;
bool StringsAssetBlobEntity::initialized;


// inlined everywhere, size 0x1E8
StringsAssetBlobEntity *StringsAssetBlobEntity::Create(EntityHandleBase *handle, const Asset *baseAsset, unsigned long long assetID, int size)
{
    NGASSERT(handle);
    NGASSERT(baseAsset);
    StringsAssetBlobEntity *entity = new (Memory::EntityPool, eMemMgrTag_Strings) StringsAssetBlobEntity(handle, (const StringsBlobAsset *)baseAsset, size);
    if (!initialized)
    {
        initialized = true;
        strings = entity;
    }
    return entity;
}

// 0x802B96C4, size 0x10, line 44
void StringsAssetBlobEntity::Deactivate()
{
    Destroy();
}

// 0x802B96D4, size 0x2E8, line 49
void StringsAssetBlobEntity::Destroy()
{
    Delete(Memory::EntityPool, this);
}

// 0x802B9CE0, size 0x48, line 54
EntityStub *StringsAssetSchema::CreateStub(EntityHandleBase *handle, const Asset *baseAsset, unsigned long long assetID, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_Strings) EntityStub(0xC414A526);
}

// 0x802B9D28, size 0x2D4, line 60
void StringsAssetSchema::DestroyStub(EntityHandleBase *handle, EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x802B9FFC, size 0xA8, line 65
Entity *StringsAssetSchema::ActivateEntity(EntityHandleBase *handle, const Asset *baseAsset, unsigned long long assetID, int size)
{

    return StringsAssetBlobEntity::Create(handle, baseAsset, assetID, size);
}

// 0x802BA0A4, size 0x8, line 71
bool StringsAssetBlobEntity::ReplaceAsset(const Asset *oldAsset, const Asset *newAsset)
{

    return true;
}

// 0x802BA0AC, size 0x8, line 76
bool StringsAssetBlobEntity::ReplaceAssetCompleted()
{

    return true;
}

}


// 0x802BA0B4, size 0x24, line 93
static int xTextAssetCompFn(U32 hashID, U32 testHash)
{
    int result;
    if (hashID < testHash)
    {

        result = -1;
    }
    else if (hashID > testHash)
    {
        result = 1;
    }
    else
    {
        result = 0;
    }
    return result;
}

// 0x802BA0D8, size 0x98, line 110
int xTextAssetBinaryLookup(U32 *array, U32 hashID, int (*testFn)(U32, U32), U32 count)
{

    int da_idx = -1;
    int k0 = 0, k1 = 0, k = 0, v = 0;
    k0 = 0;
    k1 = count;

    while (k1 > k0)
    {

        k = (k0 + k1) / 2;
        v = testFn(hashID, array[k]);

        if (v == 0)
        {

            da_idx = k;
            break;
        }

        if (v > 0)
            k0 = k + 1;
        if (v <= 0)
            k1 = k;

    }

    return da_idx;
}

namespace NGStrings
{


// 0x802BA170, size 0x9C, line 140
char *findString(U32 hashID, U32 *len)
{

    NGASSERT(World::StringsAssetBlobEntity::strings);

    void *buf = World::StringsAssetBlobEntity::strings->getStrings();


    int textsCount = *(int *)buf;
    U32 *hashes = (U32 *)((char *)buf + 8);
    U32 *offsets = hashes + textsCount;

    char *textsBase = (char *)(hashes + textsCount + textsCount);

    int idx = xTextAssetBinaryLookup(hashes, hashID, xTextAssetCompFn, textsCount);
    if (idx >= 0)
    {
        char *foundString = textsBase + offsets[idx];
        if (len)
        {
            *len = strlen(foundString);
        }
        return foundString;
    }

    return NULL;
}

// 0x802BA20C, size 0xBC, line 168
char *findString(const char *key, U32 *len)
{
    return findString(Util::StringHash(key), len);
}

// inlined everywhere, size 0x34
char *findString(const wchar_t *key, U32 *len)
{
    return findString(Util::StringHash(key), len);
}

}
