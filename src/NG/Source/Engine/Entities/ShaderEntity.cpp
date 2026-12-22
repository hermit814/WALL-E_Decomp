// 0x802467B8, size 0x500, line 66
// TODO: void World::ShaderEntity::ParamCargo::Activate(Overseer::Goodie *, const World::MaterialParam *, int)
//   locals: int i; unk::EntityHandle *textureHandle

#ifdef NON_MATCHING
// 0x80246CB8, size 0x170, line 107. Compiles, but does not match the original code.
void World::ShaderEntity::ParamCargo::LoadParam(void *a0, int *a1, const World::MaterialParam &a2, int a3, int a4) {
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

// 0x80246E28, size 0x1E0, line 162
// TODO: void World::ShaderEntity::HackSetupLightParams(Graphics::Effect::ParamData *, const Graphics::Effect *, Graphics::Effect::ExposureEnum)
//   locals: int lightAmbientColorHandle; int lightDir0Handle; int lightDirSmap0Handle

// 0x80247008, size 0x64, line 217
// TODO: void World::ShaderEntity::Deactivate()
