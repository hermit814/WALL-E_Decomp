// zEnv.cpp: written by hand, 8 of 8 functions match the original (REV0).

OG_ASSET_TYPE(Env, eBaseTypeEnv)


// 0x800C8E70, size 0xA4, line 85
static inline void HkS__(hkVector4 &o, const xVec3 &v) { float w = 0.0f; o.set(v.x, v.y, v.z, w); }
static inline void HkM__(hkAabb &b, const xVec3 &l, const xVec3 &h) { HkS__(b.m_min, l); HkS__(b.m_max, h); }
static inline void HkW__(const xVec3 &l, const xVec3 &h) { hkVector4 hi, lo; HkS__(lo, l); HkS__(hi, h); xHavok_SetWorldSize(lo, hi); }
struct EnvA__ { char pad[0x64]; xVec3 lo, hi; };
// 0x800C8E70, size 0xA4, line 85
void zEnvInit(void *a0, void *easset)
{
    xBase *env = (xBase *)a0; EnvA__ *e = (EnvA__ *)easset;
    xBaseInit(env, (const xBaseAsset *)e);
    *(void **)((char *)env + 0x20) = e;
    hkVector4 hi, lo; HkS__(lo, e->lo); HkS__(hi, e->hi); xHavok_SetWorldSize(lo, hi);
    Globals::g_EnviromentLightKit = 0;
}

// inlined everywhere, debug size 0x1c0
static void zEnvInit(xBase *env, Sext::xEnvAsset *easset)
{
    zEnvInit((zEnv*)env, (xEnvAsset*)easset);
}

// 0x800C8F20, size 0x8, line 123
void zEnvSceneExit()
{
    GetAssetTypeIndex(0x49930000);
}
