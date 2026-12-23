// 0x80047BB0, size 0x10, line 34
void World::_OGLight_Effect_FlickerEntity::Deactivate() {
    this->Destroy();
}

// 0x80047BC0, size 0x50, line 34
void World::_OGLight_Effect_FlickerEntity::Destroy() {
    this->~_OGLight_Effect_FlickerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80047C70, size 0x8, line 34
void World::_OGLight_Effect_FlickerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80047C80, size 0x4C, line 34
World::EntityStub *World::_OGLight_Effect_FlickerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80047CD0, size 0x18, line 34
void World::_OGLight_Effect_FlickerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80047CF0, size 0x68, line 34
World::Entity *World::_OGLight_Effect_FlickerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World29_OGLight_Effect_FlickerEntity;
        *(int *)t1 = 0x49819c00;
    }
    return (World::Entity *)t1;
}

// 0x80047DA0, size 0x10, line 35
void World::_OGLight_Effect_StrobeEntity::Deactivate() {
    this->Destroy();
}

// 0x80047DB0, size 0x50, line 35
void World::_OGLight_Effect_StrobeEntity::Destroy() {
    this->~_OGLight_Effect_StrobeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80047E60, size 0x8, line 35
void World::_OGLight_Effect_StrobeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80047E70, size 0x4C, line 35
World::EntityStub *World::_OGLight_Effect_StrobeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80047EC0, size 0x18, line 35
void World::_OGLight_Effect_StrobeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80047EE0, size 0x68, line 35
World::Entity *World::_OGLight_Effect_StrobeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World28_OGLight_Effect_StrobeEntity;
        *(int *)t1 = 0x49819e00;
    }
    return (World::Entity *)t1;
}

// 0x80047F90, size 0x48, line 55
void xLightEffectFlicker::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (&a0) {
        *(int *)((char *)&a0 + 0x1c) = (int)__vt__19xLightEffectFlicker;
    }
    a0.id = a1.id;
    a0.baseType = a1.baseType;
    unsigned short t1 = a1.baseFlags;
    a0.linkArray = 0;
    a0.baseFlags = t1 | 4;
    ((xLightEffectFlicker *)&a0)->tasset = (xLightEffectFlickerAsset *)&a1;
}

// 0x80048020, size 0x40, line 98
void xLightEffectFlicker::StartEffect(xLight &a0, bool a1) {
    if (a1) {
        a0.flickerData.initialColor = a0.lightColor;
        a0.flickerData.time = 0.0f;
    }
    a0.lightEffectRunning = true;
}

#ifdef NON_MATCHING
// 0x80048060, size 0x114, line 108. Compiles, but does not match the original code.
void xLightEffectFlicker::StopEffect(xLight &light, bool a1) {
    light.lightEffectRunning = false;
    if (a1) {
        float t1 = *(int *)((char *)&light + 0x84);
        float t2 = *(int *)((char *)&light + 0x78) * light.tasset->PointSpotAsset.intensity;
        float t3 = *(int *)((char *)&light + 0x7c) * light.tasset->PointSpotAsset.intensity;
        float t4 = *(int *)((char *)&light + 0x80) * light.tasset->PointSpotAsset.intensity;
        light.transTimeLeft = 0.0f;
        int tmp1[13];
        *(float *)((char *)tmp1 + 0x10) = t2;
        *(float *)((char *)tmp1 + 0x14) = t3;
        *(float *)((char *)tmp1 + 0x18) = t4;
        *(int *)((char *)tmp1 + 0x1c) = t1;
        tmp1[0] = tmp1[4];
        tmp1[1] = tmp1[5];
        tmp1[2] = tmp1[6];
        tmp1[3] = tmp1[7];
        void (Graphics::LightPointSpot::*fn2)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
        (light.ngLight->*fn2)(*(const Math::Vector *)tmp1);
        light.lightColor.r = t2;
        light.lightColor.g = t3;
        light.lightColor.b = t4;
        light.lightColor.a = t1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80048180, size 0x914, line 116. Compiles, but does not match the original code.
void xLightEffectFlicker::UpdateEffect(xLight &light, float a1) {
    float t1 = light.flickerData.time;
    light.flickerData.time -= a1;
    if (light.flickerData.time <= 0.0f) {
        int t2 = xRandNS::left;
        xRandNS::left--;
        if (!xRandNS::left) {
            unsigned int *v2 = state;
            xRandNS::left = 624;
            int v3 = 228;
            next = v2;
            while ((v3 = v3 - 1) != 0) {
                *v2 = v2[397] ^ ((((*v2 & 0x80000000) | ((v2[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v2[1] & 1)));
                v2++;
            }
            int v4 = 397;
            while ((v4 = v4 - 1) != 0) {
                *v2 = v2[-227] ^ ((((*v2 & 0x80000000) | ((v2[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v2[1] & 1)));
                v2++;
            }
            *v2 = v2[-227] ^ ((((*v2 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
        }
        unsigned int *t3 = next;
        next++;
        light.flickerData.time = this->tasset->randomFlickerRate * (2.3283064e-10f * (float)((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))) + this->tasset->flickerRate;
        _xFColor newColor;
        newColor.a = 1.0f;
        xLightEffectFlickerAsset *v8;
        if (this->tasset->flags & 1) {
            int t4 = xRandNS::left;
            xRandNS::left--;
            if (!xRandNS::left) {
                unsigned int *v5 = state;
                xRandNS::left = 624;
                int v6 = 228;
                next = v5;
                while ((v6 = v6 - 1) != 0) {
                    *v5 = v5[397] ^ ((((*v5 & 0x80000000) | ((v5[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v5[1] & 1)));
                    v5++;
                }
                int v7 = 397;
                while ((v7 = v7 - 1) != 0) {
                    *v5 = v5[-227] ^ ((((*v5 & 0x80000000) | ((v5[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v5[1] & 1)));
                    v5++;
                }
                *v5 = v5[-227] ^ ((((*v5 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t5 = next;
            next++;
            v8 = this->tasset;
            newColor.r = light.flickerData.initialColor.r * (1.0f - v8->maxColorVariation.r * (2.3283064e-10f * (float)((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))));
            newColor.g = light.flickerData.initialColor.g * (1.0f - v8->maxColorVariation.g * (2.3283064e-10f * (float)((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))));
            newColor.b = light.flickerData.initialColor.b * (1.0f - v8->maxColorVariation.b * (2.3283064e-10f * (float)((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t5 ^ (*t5 >> 11)) ^ (((*t5 ^ (*t5 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))));
        } else {
            int v9 = xRandNS::left - 1;
            xRandNS::left = v9;
            if (!v9) {
                v9 = 624;
                unsigned int *v10 = state;
                xRandNS::left = v9;
                int v11 = 228;
                next = v10;
                while ((v11 = v11 - 1) != 0) {
                    *v10 = v10[397] ^ ((((*v10 & 0x80000000) | ((v10[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v10[1] & 1)));
                    v10++;
                }
                int v12 = 397;
                while ((v12 = v12 - 1) != 0) {
                    *v10 = v10[-227] ^ ((((*v10 & 0x80000000) | ((v10[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v10[1] & 1)));
                    v10++;
                }
                *v10 = v10[-227] ^ ((((*v10 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t6 = next;
            unsigned int *v14 = t6 + 1;
            next = v14;
            newColor.r = light.flickerData.initialColor.r * (1.0f - this->tasset->maxColorVariation.r * (2.3283064e-10f * (float)((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))));
            int v13 = v9 - 1;
            xRandNS::left = v13;
            if (!v13) {
                v13 = 624;
                unsigned int *v15 = state;
                xRandNS::left = v13;
                v14 = v15;
                int v16 = 228;
                while ((v16 = v16 - 1) != 0) {
                    *v15 = v15[397] ^ ((((*v15 & 0x80000000) | ((v15[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v15[1] & 1)));
                    v15++;
                }
                int v17 = 397;
                while ((v17 = v17 - 1) != 0) {
                    *v15 = v15[-227] ^ ((((*v15 & 0x80000000) | ((v15[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v15[1] & 1)));
                    v15++;
                }
                *v15 = v15[-227] ^ ((((*v15 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *v18 = v14 + 1;
            next = v18;
            newColor.g = light.flickerData.initialColor.g * (1.0f - this->tasset->maxColorVariation.g * (2.3283064e-10f * (float)((((*v14 ^ (*v14 >> 11)) ^ (((*v14 ^ (*v14 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*v14 ^ (*v14 >> 11)) ^ (((*v14 ^ (*v14 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*v14 ^ (*v14 >> 11)) ^ (((*v14 ^ (*v14 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*v14 ^ (*v14 >> 11)) ^ (((*v14 ^ (*v14 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))));
            xRandNS::left = v13 - 1;
            if (!(v13 - 1)) {
                unsigned int *v19 = state;
                xRandNS::left = 624;
                v18 = v19;
                int v20 = 228;
                while ((v20 = v20 - 1) != 0) {
                    *v19 = v19[397] ^ ((((*v19 & 0x80000000) | ((v19[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v19[1] & 1)));
                    v19++;
                }
                int v21 = 397;
                while ((v21 = v21 - 1) != 0) {
                    *v19 = v19[-227] ^ ((((*v19 & 0x80000000) | ((v19[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v19[1] & 1)));
                    v19++;
                }
                *v19 = v19[-227] ^ ((((*v19 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            next = v18 + 1;
            v8 = this->tasset;
            newColor.b = light.flickerData.initialColor.b * (1.0f - v8->maxColorVariation.b * (2.3283064e-10f * (float)((((*v18 ^ (*v18 >> 11)) ^ (((*v18 ^ (*v18 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*v18 ^ (*v18 >> 11)) ^ (((*v18 ^ (*v18 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*v18 ^ (*v18 >> 11)) ^ (((*v18 ^ (*v18 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*v18 ^ (*v18 >> 11)) ^ (((*v18 ^ (*v18 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))));
        }
        float blendtime = light.flickerData.time;
        float v22 = xmin(v8->blendTime, blendtime);
        float t7 = *(int *)((char *)&newColor + 0xc);
        float t8 = light.tasset->PointSpotAsset.intensity;
        if (v22 != 0.0f) {
            ((xVec3 *)&light.startColor)->assign(light.lightColor.r, light.lightColor.g, light.lightColor.b);
            ((xVec3 *)&light.startColor.a)->assign(light.lightColor.a, *((int *)&newColor) * t8, *(int *)((char *)&newColor + 0x4) * t8);
            light.endColor.b = *(int *)((char *)&newColor + 0x8) * t8;
            light.endColor.a = t7;
            light.totalTransTime = v22;
            light.transTimeLeft = v22;
            return;
        }
        int tmp1[12];
        *(float *)((char *)tmp1 + 0x10) = *((int *)&newColor) * t8;
        *(float *)((char *)tmp1 + 0x14) = *(int *)((char *)&newColor + 0x4) * t8;
        light.transTimeLeft = 0.0f;
        *(float *)((char *)tmp1 + 0x18) = *(int *)((char *)&newColor + 0x8) * t8;
        *(int *)((char *)tmp1 + 0x1c) = t7;
        tmp1[0] = tmp1[4];
        tmp1[1] = tmp1[5];
        tmp1[2] = tmp1[6];
        tmp1[3] = tmp1[7];
        void (Graphics::LightPointSpot::*fn23)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
        (light.ngLight->*fn23)(*(const Math::Vector *)tmp1);
        ((xVec3 *)&light.lightColor)->Scale(*(const xVec3 *)&newColor, t8);
        light.lightColor.a = t7;
    }
}
#endif

// 0x80048AA0, size 0x54, line 160
void xLightEffectStrobe::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (&a0) {
        *(int *)((char *)&a0 + 0x1c) = (int)__vt__18xLightEffectStrobe;
    }
    a0.id = a1.id;
    a0.baseType = a1.baseType;
    unsigned short t1 = a1.baseFlags;
    a0.linkArray = 0;
    a0.baseFlags = t1 | 4;
    ((xLightEffectStrobe *)&a0)->tasset = (xLightEffectStrobeAsset *)&a1;
    ((xLightEffectStrobeAsset *)&a1)->minColor.a = 1.0f;
}

// 0x80048B00, size 0x48, line 210
void xLightEffectStrobe::StartEffect(xLight &a0, bool a1) {
    float n2;
    float n1;
    if (a1) {
        n1 = a0.lightColor.r;
        a0.flickerData.initialColor.r = n1;
        n2 = a0.lightColor.g;
        a0.flickerData.initialColor.g = n2;
        a0.flickerData.initialColor.b = a0.lightColor.b;
        a0.flickerData.initialColor.a = a0.lightColor.a;
        a0.flickerData.time = 0.0f;
        a0.strobeData.stage = 1;
    }
    a0.lightEffectRunning = true;
}

#ifdef NON_MATCHING
// 0x80048B50, size 0x114, line 221. Compiles, but does not match the original code.
void xLightEffectStrobe::StopEffect(xLight &light, bool a1) {
    light.lightEffectRunning = false;
    if (a1) {
        float t1 = *(int *)((char *)&light + 0x84);
        float t2 = *(int *)((char *)&light + 0x78) * light.tasset->PointSpotAsset.intensity;
        float t3 = *(int *)((char *)&light + 0x7c) * light.tasset->PointSpotAsset.intensity;
        float t4 = *(int *)((char *)&light + 0x80) * light.tasset->PointSpotAsset.intensity;
        light.transTimeLeft = 0.0f;
        int tmp1[13];
        *(float *)((char *)tmp1 + 0x10) = t2;
        *(float *)((char *)tmp1 + 0x14) = t3;
        *(float *)((char *)tmp1 + 0x18) = t4;
        *(int *)((char *)tmp1 + 0x1c) = t1;
        tmp1[0] = tmp1[4];
        tmp1[1] = tmp1[5];
        tmp1[2] = tmp1[6];
        tmp1[3] = tmp1[7];
        void (Graphics::LightPointSpot::*fn2)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
        (light.ngLight->*fn2)(*(const Math::Vector *)tmp1);
        light.lightColor.r = t2;
        light.lightColor.g = t3;
        light.lightColor.b = t4;
        light.lightColor.a = t1;
    }
}
#endif

// 0x80048C70, size 0x5EC, line 229
// TODO: void xLightEffectStrobe::UpdateEffect(xLight &, float)
//   locals: xLightEffectStrobeData *strobeData
