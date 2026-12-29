// 0x802467B8, size 0x500, line 66
// TODO: void World::ShaderEntity::ParamCargo::Activate(Overseer::Goodie *, const World::MaterialParam *, int)
//   locals: int i; unk::EntityHandle *textureHandle

#ifdef NON_MATCHING
// 0x80246CB8, size 0x170, line 107. Compiles, but does not match the original code.
void World::ShaderEntity::ParamCargo::LoadParam(void *a0, int *a1, const World::MaterialParam &a2, int a3, int a4) {
int d__ __attribute__((aligned(16))); (void)d__;
    Graphics::SamplerContext context;
    if (*(unsigned char *)&a2) {
        if ((int)*(unsigned char *)&a2 != 1) {
            if ((int)*(unsigned char *)&a2 != 2) {
                if ((int)*(unsigned char *)&a2 != 3) {
                    if ((int)*(unsigned char *)&a2 != 4) {
                        if ((int)*(unsigned char *)&a2 == 5) {
                            memset((void *)((char *)a0 + a3), 0, 8);
                        }
                    } else {
                        memset((void *)((char *)a0 + a3), 0, 8);
                    }
                } else {
                    float t1 = *(float *)((char *)*(int *)((char *)&a2 + 0x4) + 0xc);
                    context.wad = *(int *)((char *)*(int *)((char *)&a2 + 0x4) + 0x8);
                    context.mipmaplodbias.f = t1;
                    int v1 = 0;
                    if (*(unsigned long long *)*(int *)((char *)&a2 + 0x4) != 0) {
                        int t2 = *(int *)a1;
                        int t3 = *(int *)((char *)this + 0x4);
                        *(int *)a1 = t2 + 1;
                        int t4 = *(int *)((char *)*(int *)((char *)t3 + t2 * 4) + 0x10) + 4;
                        v1 = t4;
                    }
                    *(int *)((char *)a0 + a3 + 0x4) = context.wad;
                    *(int *)((char *)a0 + a3 + 0x8) = context.mipmaplodbias.i;
                    *(int *)((char *)a0 + a3) = v1;
                    if (v1) {
                        int t5 = (signed char)*(unsigned char *)((char *)v1 + 0x21) | (*(int *)((char *)a0 + a3 + 0x4) & 0xfffffff8);
                        *(int *)((char *)a0 + a3 + 0x4) = t5;
                        int t6 = (t5 & -57) | ((signed char)*(unsigned char *)((char *)v1 + 0x22) << 3);
                        *(int *)((char *)a0 + a3 + 0x4) = t6;
                        *(int *)((char *)a0 + a3 + 0x4) = (t6 & -449) | ((signed char)*(unsigned char *)((char *)v1 + 0x23) << 6);
                    }
                }
            } else {
                memcpy((void *)((char *)a0 + a3), (const void *)*(int *)((char *)&a2 + 0x4), *(unsigned short *)((char *)&a2 + 0x2));
            }
        } else {
            memcpy((void *)((char *)a0 + a3), (const void *)*(int *)((char *)&a2 + 0x4), *(unsigned short *)((char *)&a2 + 0x2) << 2);
        }
    } else {
        memcpy((void *)((char *)a0 + a3), (const void *)*(int *)((char *)&a2 + 0x4), *(unsigned short *)((char *)&a2 + 0x2) << 2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80246E28, size 0x1E0, line 162. Compiles, but does not match the original code.
void World::ShaderEntity::HackSetupLightParams(Graphics::Effect::ParamData *paramData, const Graphics::Effect *a1, Graphics::Effect::ExposureEnum a2) {
    static float s_ambient[4] = { 0.5f, 0.5f, 0.5f, 1.0f };
    static float s_colorScale = 0.5f;
    ParamFormat *t7;
    ParamFormat *v9;
    int t2;
    int v5;
    int v8;
    int v2;
    int t5;
    int t8;
    int v6;
    int v10;
    ParamFormat *t1;
    ParamFormat *v1;
    ParamFormat *t4;
    ParamFormat *v4;
    int lightAmbientColorHandle;
    unsigned short v3;
    char *t3;
    int lightDir0Handle;
    unsigned short v7;
    char *t6;
    int lightDirSmap0Handle;
    unsigned short v11;
    char *t9;
    t1 = a1->params[a2].formats;
    t2 = a1->params[a2].count;
    v1 = t1;
    for (v2 = 0; v2 < t2; v2++) {
        t3 = v1->name;
        lightAmbientColorHandle = strcmp(t3, "lightAmbientColor");
        if (!lightAmbientColorHandle) {
            lightAmbientColorHandle = (int)&t1[v2];
            v3 = *(unsigned short *)((char *)lightAmbientColorHandle + 0x8);
            goto lab6_1;
        }
        v1 = (ParamFormat *)((char *)v1 + 0xc);
    }
    lightAmbientColorHandle = 0x10000;
    v3 = lightAmbientColorHandle - 1;
    lab6_1:;
    lightAmbientColorHandle = v3;
    if ((unsigned int)(lightAmbientColorHandle + 0) != 65535) {
        ((xVec3 *)&paramData[lightAmbientColorHandle])->assign(s_ambient[0], s_ambient[1], s_ambient[2]);
        *(float *)((char *)&paramData[lightAmbientColorHandle] + 0xc) = s_ambient[3];
    }
    t4 = a1->params[a2].formats;
    lightDir0Handle = (int)"PSL";
    t5 = a1->params[a2].count;
    v4 = t4;
    for (v5 = 0; v5 < t5; v5++) {
        t6 = v4->name;
        v6 = lightDir0Handle + 159;
        lightDir0Handle = strcmp(t6, (const char *)(lightDir0Handle + 159));
        if (!lightDir0Handle) {
            lightDir0Handle = (int)&t4[v5];
            v7 = *(unsigned short *)((char *)lightDir0Handle + 0x8);
            goto lab14_2;
        }
        v4 = (ParamFormat *)((char *)v4 + 0xc);
    }
    lightDir0Handle = 0x10000;
    v7 = lightDir0Handle - 1;
    lab14_2:;
    lightDir0Handle = v7;
    if ((unsigned int)(lightDir0Handle + 0) != 65535) {
        *(Graphics::DirSmapLight **)&paramData[lightDir0Handle] = Graphics::HackGetDirSMapLight((Graphics::eLightIndex)0);
        *(float *)((char *)&paramData[lightDir0Handle] + 0x4) = s_colorScale;
    }
    t7 = a1->params[a2].formats;
    lightDirSmap0Handle = (int)"PSL";
    t8 = a1->params[a2].count;
    v8 = 0;
    for (v9 = t7; v8 < t8; v9 = (ParamFormat *)((char *)v9 + 0xc)) {
        t9 = v9->name;
        v10 = lightDirSmap0Handle + 169;
        lightDirSmap0Handle = strcmp(t9, (const char *)(lightDirSmap0Handle + 169));
        if (!lightDirSmap0Handle) {
            lightDirSmap0Handle = (int)&t7[v8];
            v11 = *(unsigned short *)((char *)lightDirSmap0Handle + 0x8);
            goto lab22_3;
        }
        v8++;
    }
    lightDirSmap0Handle = 0x10000;
    v11 = lightDirSmap0Handle - 1;
    lab22_3:;
    lightDirSmap0Handle = v11;
    if ((unsigned int)(lightDirSmap0Handle + 0) != 65535) {
        *(Graphics::DirSmapLight **)&paramData[lightDirSmap0Handle] = Graphics::HackGetDirSMapLight((Graphics::eLightIndex)1);
        *(float *)((char *)&paramData[lightDirSmap0Handle] + 0x4) = s_colorScale;
    }
}
#endif

// 0x80247008, size 0x64, line 217
// TODO: void World::ShaderEntity::Deactivate()
