// Texture.cpp: written by hand, 7 of 7 functions match the original (REV0).

namespace
{
// binds the texture palette behind the file header; returns the number of textures
int LoadTexture(_GXTexObj *texObjs, int *width, int *height, const void *data, int size, WiiTextureFileHeader **header)
{
    *header = (WiiTextureFileHeader *)data;
    TPLPalette *palette = (TPLPalette *)OFFSET_ADDR(data, (int)sizeof(WiiTextureFileHeader));
    TPLBind(palette);

    TPLDescriptor *desc = (TPLDescriptor *)TPLGet(palette, 0);
    *width = desc->textureHeader->width;
    *height = desc->textureHeader->height;

    for (unsigned int i = 0; i < palette->numDescriptors; i++)
        TPLGetGXTexObjFromPalette(palette, &texObjs[i], i);

    return palette->numDescriptors;
}
}

namespace Graphics
{


// 0x8027396C, size 0x44, line 1201
void Texture::AmendImageFromFileInMemory(const void *data, int size)
{

    Channel::AutoMemberCommand<Texture, const void *, int>(this, data, size, &Texture::SetImageFromFileInMemory);
}

// 0x802739B0, size 0x18, line 1207
void Texture::Create(_GXTexObj *texObj)
{
    tex = texObj;
    ownTex = false;
    width = 0;
    height = 0;











}

// 0x802739C8, size 0x4, line 1241
void Texture::Destroy()
{

}

// 0x802739CC, size 0x4, line 1246
void Texture::RenderAttach()
{
}

// 0x802739D0, size 0x5C, line 1250
void Texture::RenderDetach()
{
    if (tex != NULL && ownTex)
    {








        DeleteArray(Memory::GlobalHeap, tex, 2);

        tex = NULL;
    }
}

// 0x80273A2C, size 0x4, line 1268
void Texture::SetImageFromFile(const char *)
{











}

// 0x80273A30, size 0xDC, line 1304
void Texture::SetImageFromFileInMemory(const void *data, int size)
{


    ownTex = true;
    width = 0;
    height = 0;











    tex = NewArray<_GXTexObj>(Memory::GlobalHeap, eMemMgrTag_Texture, 2);
    numTextures = LoadTexture(tex, &width, &height, data, size, &header);

}
}
