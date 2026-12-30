// Header of the hand-written game files (src/RT, src/NG/Source/Engine), see "Hand-written game files" in
// README.md. The files under src/generated use include/walle/types.h.
// Inline functions of the engine that several files use.
#pragma once
#include "engine/types.h"

extern "C" inline float logf(float x) { return (float)log(x); }
extern "C" inline float powf(float x, float y) { return (float)pow(x, y); }
extern "C" inline float atanf(float x) { return (float)atan(x); }
extern "C" inline float floorf(float x) { return (float)floor(x); }
extern "C" inline float ceilf(float x) { return (float)ceil(x); }
extern "C" inline float fmodf(float x, float y) { return (float)fmod(x, y); }
inline float xexp(float x) { return expf(x); }
inline float xlog(float x) { return logf(x); }
inline float xpow(float x, float y) { return powf(x, y); }
inline float xatan(float x) { return atanf(x); }
inline float xfloor(float x) { return floorf(x); }
inline float xceil(float x) { return ceilf(x); }
inline float xfmod(float x, float y) { return fmodf(x, y); }
#include "xCam.h"
inline F32 xClampAngle0_2PI(F32 angle)
{
    return angle < 0.0f ? 2.0f * M_PI + angle : angle >= 2.0f * M_PI ? angle - 2.0f * M_PI : angle;
}
inline F32 xClampAnglePI_PI(F32 angle)
{
    return angle < -M_PI ? 2.0f * M_PI + angle : angle >= M_PI ? angle - 2.0f * M_PI : angle;
}
inline float xDampSpringCoeff(float dt, float k) { return xexp(-k * dt); }
inline void xDampSpring(float &s, float &v, float dt, float k, float e)
{
    F32 c1 = s;
    F32 c2 = v + k * s;
    s = e * (c1 + c2 * dt);
    v = c2 * e - k * s;
}
inline void xDampSpring(float &s, float &v, float dt, float k) { xDampSpring(s, v, dt, k, xDampSpringCoeff(dt, k)); }
inline bool xEntMPAtEnd(xEntMotion* motion)
{
    xASSERT_L(367, motion->type == k_XENTMOTIONTYPE_MP);
    xEntMPData* mp = &motion->mp;
    return mp->dest == mp->src || !mp->dest;
}
inline float isin(float x) { return xsin(x); }
inline float itan(float x) { return xtan(x); }
inline float icos(float x) { return xcos(x); }
#define xabs(x) std::abs(x)
void xMat3x3MulRot(xMat3x3* o, xMat3x3* m, xVec3* a, F32 t)
{
    xMat3x3 temp;
    xMat3x3Rot(&temp, a, t);
    xMat3x3Mul(o, m, &temp);
}
void* xSTFindAsset(unsigned long long aid, unsigned int* size)
{
    if (aid == 0) {
        return NULL;
    }
    Overseer::Goodie* goodie = Overseer::GetScadManager()->FindGoodie(aid, true);
    if (goodie) {
        if (size) *size = goodie->GetAssetSize();
        return goodie->GetAsset();
    }
    if (size) *size = 0;
    return NULL;
}
xBase* xSceneResolvID(xScene* sc, unsigned long long id)
{
    xASSERT_L(257, sc);

    if (sc->resolvID)
        return sc->resolvID(id);
    return NULL;
}
float xAngleClamp(float a)
{
    F32 b = xfmod(a, 2.0f * M_PI);
    if (b < 0.0f)
        b += 2.0f * M_PI;
    return b;
}
float xNurbs::start() const
{
    return knot[degree];
}
inline xVec3* xEntFrame::setDpos()
{
    return &dpos;
}
inline xVec3* xEntFrame::getDpos() const
{
    return (xVec3*)&dpos;
}
xVec3 xNurbs::evaluate(float u, int d) const
{
    xVec3 point;
    evaluate(u, d, point);
    return point;
}
inline F32 xrmod(F32 ang)
{
    F32 frac = (1.0f / (2.0f * M_PI)) * ang;
    if (frac < 0.0f) return 2.0f * M_PI * (1.0f + (frac - xceil(frac)));
    else if (frac >= 1.0f) return 2.0f * M_PI * (frac - xfloor(frac));
    return ang;
}
F32 xQuatNormalize(xQuat* o, const xQuat* q)
{
    F32 one_len, len, len2 = xQuatLength2(q);
    if (len2 == 1.0f) {
        if (o != q) {
            xQuatCopy(o, q);
        }
        return 1.0f;
    }
    if (len2 == 0.0f) {
        if (o != q) {
            xQuatCopy(o, &g_IQ);
        }
        return 0.0f;
    }
    len = xsqrt(len2);
    one_len = 1.0f / len;
    xQuatSMul(o, q, one_len);
    return len;
}
inline void xQuatCopy(xQuat* o, const xQuat* q)
{
    o->s = q->s;
    o->v.x = q->v.x;
    o->v.y = q->v.y;
    o->v.z = q->v.z;
}
inline System::Time System::GetStartupTime() { return Time(GetBaseTime().GetTicks() - TimePrivate::startupTicks); }
void *xMemScratchPush(unsigned int size, unsigned int align)
{
    void *mem = Memory::GetThreadStackAllocator()->Push(size);
    memset(mem, 0, size);
    return mem;
}
void xMemScratchPop(void *mem, unsigned int size) { Memory::GetThreadStackAllocator()->Pop(size); }
void *xMemPoolAlloc(xMemPool *pool, unsigned int memtag)
{
    void *retval = pool->FreeList;
    unsigned int next = pool->NextOffset;
    unsigned int flags = pool->Flags;
    if (!retval) {
        xASSERT_L(434, pool->NumRealloc);
        xMemPoolAddElements(pool, xMEMALLOC(pool->NumRealloc * pool->Size, 0, (eMemMgrTag)memtag, 0), pool->NumRealloc);
        retval = pool->FreeList;
    }
    pool->FreeList = *(void **)((U8 *)retval + next);
    if (flags & 0x1) {
        *(void **)((U8 *)retval + next) = pool->UsedList;
        pool->UsedList = retval;
    }
    return retval;
}
void xMemPoolSetup(xMemPool *pool, void *buffer, unsigned int nextOffset, unsigned int flags, void (*initCB)(xMemPool *, void *), unsigned int size, unsigned int count, unsigned int numRealloc)
{
    pool->FreeList = NULL;
    pool->NextOffset = nextOffset;
    pool->Flags = flags;
    pool->UsedList = NULL;
    pool->InitCB = initCB;
    pool->Buffer = buffer;
    pool->Size = size;
    pool->NumRealloc = numRealloc;
    pool->Total = 0;
    xMemPoolAddElements(pool, buffer, count);
}
static void next_state()
{
    U32 *p = state;
    S32 j;

    xRandNS::left = 624;
    next = state;

    for (j = 624 - 397 + 1; --j; p++)
        *p = p[397] ^ (((((p[0]) & 0x80000000UL) | ((p[1]) & 0x7fffffffUL)) >> 1) ^ ((p[1]) & 1UL ? 0x9908b0dfUL : 0UL));

    for (j = 397; --j; p++)
        *p = p[397 - 624] ^ (((((p[0]) & 0x80000000UL) | ((p[1]) & 0x7fffffffUL)) >> 1) ^ ((p[1]) & 1UL ? 0x9908b0dfUL : 0UL));

    *p = p[397 - 624] ^ (((((p[0]) & 0x80000000UL) | ((state[0]) & 0x7fffffffUL)) >> 1) ^ ((state[0]) & 1UL ? 0x9908b0dfUL : 0UL));
}
unsigned int xrand_GenRandInt32()
{
    U32 y;

    if (--xRandNS::left == 0) next_state();
    y = *next++;

    y ^= (y >> 11);
    y ^= (y << 7) & 0x9d2c5680UL;
    y ^= (y << 15) & 0xefc60000UL;
    y ^= (y >> 18);

    return y;
}
float xrand_GenRandFloat()
{
    U32 y;
    F32 fRandFloat;

    if (--xRandNS::left == 0) next_state();
    y = *next++;

    y ^= (y >> 11);
    y ^= (y << 7) & 0x9d2c5680UL;
    y ^= (y << 15) & 0xefc60000UL;
    y ^= (y >> 18);

    fRandFloat = (1.0f / 4294967296.0f) * y;
    return fRandFloat;
}
float xrand_GenRandFloatLessThanOne()
{
    U32 y;
    F32 fRandFloat;

    if (--xRandNS::left == 0) next_state();
    y = *next++;

    y ^= (y >> 11);
    y ^= (y << 7) & 0x9d2c5680UL;
    y ^= (y << 15) & 0xefc60000UL;
    y ^= (y >> 18);

    fRandFloat = (1.0f / 4294967296.0f) * y;
    if (fRandFloat >= 1.0f)
        fRandFloat = 0.99999f;

    return fRandFloat;
}
inline xVec3 *xMovePoint::GetPos() const { return pos; }
inline int isdigit(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0008)); }
inline void zTimeHandlerMgr::clear() { clear_queue(); }
inline void xDecalDestroy() {}
inline int isprint(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0040)); }
inline int isspace(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0100)); }
inline int toupper(int c) { return (((c < 0) || (c >= 0x100)) ? c : (int)(_current_locale.ctype_cmpt_ptr->upper_map_ptr[c])); }
inline int tolower(int c) { return (((c < 0) || (c >= 0x100)) ? c : (int)(_current_locale.ctype_cmpt_ptr->lower_map_ptr[c])); }
struct AnimDAE {
    static float Duration(void *rawData);
    static unsigned int BoneCount(void *rawData);
    static void Eval(void *rawData, float time, unsigned int flags, xVec3 *tran, xVec3 *scale, xQuat *quat);
};
inline float AnimDAE::Duration(void *rawData) { return rawData ? ((World::ComboAnimBlobAssetV2 *)rawData)->duration : 0.0f; }
inline unsigned int AnimDAE::BoneCount(void *rawData) { return rawData ? ((World::ComboAnimBlobAssetV2 *)rawData)->jointCount : 0; }
struct xMorphSeqFile { unsigned int Magic; unsigned int Flags; unsigned int TimeCount; unsigned int ModelCount; };
inline float xMorphSeqDuration(xMorphSeqFile *seq) { return ((F32 *)(seq + 1))[seq->TimeCount - 1]; }
inline unsigned int xrand_RandomInt32() { return xrand_GenRandInt32(); }
inline unsigned short xrand_RandomInt16() { return xrand_RandomInt32() & 0xFFFF; }
inline float xrand_RandomFloat() { return xrand_GenRandFloat(); }
inline float xrand_RandomUnitFloatLessThan1() { return xrand_GenRandFloatLessThanOne(); }
inline float xrand_RandomFloatRange(float fMin, float fMax)
{
    float fRandUnitFloat = xrand_RandomFloat();
    return fRandUnitFloat * fMax + (1.0f - fRandUnitFloat) * fMin;
}
inline int xrand_RandomRange(int nMin, int nMax)
{
    ((void)0);

    F32 fRange = nMax - nMin + 1;
    S32 nRandInt = nMin + (S32)(fRange * xrand_RandomUnitFloatLessThan1());

    return nRandInt;
}
inline bool xrand_RandomChance(float fChanceOfSuccess) { return xrand_RandomFloat() < fChanceOfSuccess; }
inline float xurand() { return (1.0f / 4294967296.0f) * xrand_RandomInt32(); }
inline void xResponseCurve::find_active_node(float t, unsigned long stride) const
{
    U32 max_active_node = _nodes - 2;
    const U8 *it = (const U8 *)curve + stride * active_node;
    while (true) {
        const inode &n = *(const inode *)it; const inode &next = *(const inode *)(it + stride);
        if (t < n.t) {
            if (active_node == 0) break;
            active_node--;
            it -= stride;
        } else if (t > next.t) {
            if (active_node >= max_active_node) break;
            active_node++;
            it += stride;
        } else {
            break;
        }
    }
}
template <class T> inline const T &cref(const T &x) { return x; }
inline void xBoundFromBox(xBound &bound, const xVec3 &lower, const xVec3 &upper)
{
    bound.type = k_XBOUNDTYPE_BOX;
    bound.box.box.lower = lower;
    bound.box.box.upper = upper;
    bound.box.center.x = 0.5f * (upper.x + lower.x);
    bound.box.center.y = 0.5f * (upper.y + lower.y);
    bound.box.center.z = 0.5f * (upper.z + lower.z);
}
inline void xBoundFromSphere(xBound *bound, const xVec3 &c, float r)
{
    bound->type = k_XBOUNDTYPE_SPHERE;
    bound->sph.center = c;
    bound->sph.r = r;
}
void xBoxInitBoundOBB(xBox *o, const xBox *b, const xMat4x3 *m)
{
    xVec3 boxcent;
    boxcent.x = 0.5f * (b->lower.x + b->upper.x);
    boxcent.y = 0.5f * (b->lower.y + b->upper.y);
    boxcent.z = 0.5f * (b->lower.z + b->upper.z);

    F32 xmax, ymax, zmax;
    xmax = xabs(m->right.x * (b->upper.x - boxcent.x)), ymax = xabs(m->right.y * (b->upper.x - boxcent.x)),
        zmax = xabs(m->right.z * (b->upper.x - boxcent.x));
    xmax += xabs(m->up.x * (b->upper.y - boxcent.y)), ymax += xabs(m->up.y * (b->upper.y - boxcent.y)),
        zmax += xabs(m->up.z * (b->upper.y - boxcent.y));
    xmax += xabs(m->at.x * (b->upper.z - boxcent.z)), ymax += xabs(m->at.y * (b->upper.z - boxcent.z)),
        zmax += xabs(m->at.z * (b->upper.z - boxcent.z));

    xMat4x3ToWorld(&boxcent, m, &boxcent);
    o->lower.x = boxcent.x - xmax;
    o->lower.y = boxcent.y - ymax;
    o->lower.z = boxcent.z - zmax;
    o->upper.x = boxcent.x + xmax;
    o->upper.y = boxcent.y + ymax;
    o->upper.z = boxcent.z + zmax;
}
inline dxTriMeshData *World::CollisionMeshBlobEntity::GetTriMeshData() { return &triMesh; }
inline Graphics::Renderable3D *Graphics::Model::GetRenderable(int i) { NGASSERT(geoms != 0); NGASSERT((i >= 0) && (i < renderableCount)); return renderables[i]; }
inline Graphics::Geometry *Graphics::Renderable::GetGeometry() { NGASSERT(type != 0); return geom; }
inline const Graphics::BroadBound &Graphics::Geometry::GetBroadBound() const { NGASSERT(type != 0); NGASSERT(!IsDynamic()); return bbound; }
inline void xModelSetFrame(xModelInstance *modelInst, const xMat4x3 *frame) { xMat4x3Copy(&modelInst->Mat, frame); }
void xModelUpdate(xModelInstance *modelInst, float timeDelta)
{
    if (modelInst->Anim && (modelInst->Flags & ModelInstance_UpdateAnim)) {
        if (modelInst->Flags & ModelInstance_ChooseTransition) {
            xAnimPlayChooseTransition(modelInst->Anim);
        }
        xAnimPlayUpdate(modelInst->Anim, timeDelta);
    }
}
void xModelEvalSingle(xModelInstance *modelInst)
{
    if (modelInst->Flags & ModelInstance_Eval) {
        modelInst->Flags &= (U16)~ModelInstance_AnimCollValid;
        if (modelInst->Anim) {
            xAnimPlayEval(modelInst->Anim);
        }
    }
}
void xModelEval(xModelInstance *modelInst) { xModelEvalSingle(modelInst); }
inline Graphics::Scene *World::GetPrimaryScene() { return World::WorldPrivate::primaryScene; }
void xModelHide(xModelInstance *modelInst)
{
    if (modelInst->ngModelArt) {
        modelInst->ngModelArt->GetModel().Hide(World::GetPrimaryScene());
    }
}
void xModelShow(xModelInstance *modelInst)
{
    if (modelInst->ngModelArt) {
        modelInst->ngModelArt->GetModel().Show(World::GetPrimaryScene());
    }
}
inline void xEntHide(xEnt *ent)
{
    ent->flags &= (U8)~k_XENT_IS_VISIBLE;
    if (ent->model) {
        xModelHide(ent->model);
    }
    if (ent->visUpdate) {
        ent->visUpdate(ent);
    }
}
inline void xEntShow(xEnt *ent)
{
    ent->flags |= k_XENT_IS_VISIBLE;
    if (!(ent->baseFlags & 0x200)) {
        if (ent->model) {
            xModelShow(ent->model);
        }
        if (ent->visUpdate) {
            ent->visUpdate(ent);
        }
    }
}
void xBaseInit(xBase *xb, const xBaseAsset *asset)
{
    xb->id = asset->id;
    xb->baseType = asset->baseType;
    xb->baseFlags = asset->baseFlags;
    xb->linkArray = NULL;
    xBaseValidate(xb);
}
void xBaseReset(xBase *xb, xBaseAsset *asset)
{
    xb->baseFlags = (xb->baseFlags & 0x10) | (asset->baseFlags & ~0x10);
    xBaseValidate(xb);
}
inline void xBaseValidate(xBase *xb) { xb->baseFlags |= k_XBASE_IS_VALID; }
void xFFXApply(xEnt *ent, xScene *sc, float dt)
{
    if (ent->ffx) {
        xFFXApplyOne(ent->ffx, ent, sc, dt);
    }
}
void xFFXApplyOne(xFFX *ffx, xEnt *ent, xScene *sc, float dt)
{
    if (ffx->next) {
        xFFXApplyOne(ffx->next, ent, sc, dt);
    }
    if (ffx->flags & 1) {
        ffx->doEffect(ent, sc, dt, ffx->fdata);
    }
}
void xModelRender(xModelInstance *modelInst)
{
    if (!xModelBucketEnabled) {
        xModelRenderSingle(modelInst);
    }
}
inline void xEntUpdateVisibility(xEnt *ent)
{
    if (ent->flags & k_XENT_IS_VISIBLE) {
        xEntShow(ent);
    } else {
        xEntHide(ent);
    }
}
namespace World {
inline unsigned long long UID_Make64Bit(unsigned long long uid)
{
    if (uid > 0xFFFFFFFFULL) {
        return uid;
    }
    return ((uid << 8) & 0xFF00000000ULL) | (uid & 0xFFFFFF);
}
}
inline void Sext::uid::Set(unsigned long long id)
{
    internalUid = World::UID_Make64Bit(id);
}
inline void xFColorAssign(_xFColor *color, const Math::Vector3 &v)
{
    color->r = v.x();
    color->g = v.y();
    color->b = v.z();
    color->a = 1.0f;
}
unsigned long long xUIDMgrGetUnusedUID()
{
    unsigned long long uid = nextUID;
    nextUID++;
    return uid;
}
inline xMat4x3 *zNPCEntity::GetFrameMat() { return &frame->mat; }
inline void xCamShake::Stop() { isActive = false; }
inline bool xCamShake::IsActive() const { return isActive; }
inline const xMat4x3 &xCamShake::GetMat() const { return mat; }
inline void xCamGroup::FXShake(float maxTime, float magnitude, float cycleMax, float rotate_magnitude, float radius, const xVec3 *epicenter, const xVec3 *player, bool shakeY)
{
    if (maxTime == 0.0f)
        shake.Stop();
    else
        shake.Start(maxTime, magnitude, cycleMax, rotate_magnitude, radius, epicenter, player, shakeY);
}
inline void zCam::FXShake(float maxTime, float magnitude, float cycleMax, float rotate_magnitude, float radius, const xVec3 *epicenter, const xVec3 *player, bool shakeY)
{
    camGroup.FXShake(maxTime, magnitude, cycleMax, rotate_magnitude, radius, epicenter, player, shakeY);
}
int xScreenFade_FadeInProgress()
{
    return ScreenFade::GlobalData::cnt_fadesInProgress > 0;
}
inline bool zScaleform::IsPlayerActive(int playerIndex) { return activePlayers[playerIndex]; }
inline zPlayer *zPlayerContainer::operator[](int i) { return playerArray[i]; }
inline void zPlayerContainer::empty()
{
    memset(playerArray, 0, sizeof(playerArray));
    numPlayers = 0;
}
inline bool zNPCManager::IsNPCInsideCylinderByType(eNPCType type, xVec3 *pos, float radius, float yUp, float yDown) { return Manager()->_IsNPCInsideCylinderByType(type, pos, radius, yUp, yDown); }
inline int zNPCManager::FindNumberOfBases() { return Manager()->_FindNumberOfBases(); }
inline void zNPCManager::LoadBases() { Manager()->_LoadBases(); }
inline void zNPCManager::RegisterBases(zScene *zscn, int *base_idx) { Manager()->_RegisterBases(zscn, base_idx); }
inline void zPlayerContainer::PushBack(zPlayer *player)
{
    ((void)0);
    playerArray[numPlayers] = player;
    numPlayers++;
}
inline int zPlayerContainer::size() const { return numPlayers; }
inline bool zPlayer::Get_cameraFocus() const { return (zPlayerFlags & (1 << 16)) != 0; }
inline bool zPlayer::Get_cameraOverrideFocus() const { return (zPlayerFlags & (1 << 19)) != 0; }
inline bool zPlayer::Get_collisionOn() const { return (zPlayerFlags & (1 << 3)) != 0; }
inline bool zPlayer::Get_cutsceneReady() const { return (zPlayerFlags & (1 << 14)) != 0; }
inline bool zPlayer::Get_floor_is_npc() const { return (zPlayerFlags & (1 << 13)) != 0; }
inline bool zPlayer::Get_gravityDisabled() const { return (zPlayerFlags & (1 << 4)) != 0; }
inline bool zPlayer::Get_humanPlayer() const { return (zPlayerFlags & (1 << 18)) != 0; }
inline bool zPlayer::Get_nearEnemy() const { return (zPlayerFlags & (1 << 11)) ? true : false; }
inline bool zPlayer::Get_nearEnemyPrevious() const { return (zPlayerFlags & (1 << 12)) ? true : false; }
inline bool zPlayer::Get_useBaseSphere() const { return (zPlayerFlags & (1 << 22)) != 0; }
inline bool zPlayer::Get_visible() const { return (zPlayerFlags & (1 << 6)) != 0; }
inline bool zPlayer::Get_walkingOn() const { return (zPlayerFlags & (1 << 17)) != 0; }
inline bool zPlayer::Get_wasRendered() const { return (zPlayerFlags & (1 << 9)) != 0; }
inline void zPlayer::Set_cameraFocus(bool on) { if (on) zPlayerFlags |= (1 << 16); else zPlayerFlags &= ~(1 << 16); }
inline void zPlayer::Set_collisionOn() { zPlayerFlags |= (1 << 3); }
inline void zPlayer::Set_defeated(bool on) { if (on) zPlayerFlags |= (1 << 15); else zPlayerFlags &= ~(1 << 15); }
inline void zPlayer::Set_humanPlayer(bool on) { if (on) zPlayerFlags |= (1 << 18); else zPlayerFlags &= ~(1 << 18); }
inline void zPlayer::Set_navMeshCollision(bool on) { if (on) zPlayerFlags |= (1 << 21); else zPlayerFlags &= ~(1 << 21); }
inline void zPlayer::Set_nearEnemy(bool on) { if (on) zPlayerFlags |= (1 << 11); else zPlayerFlags &= ~(1 << 11); }
inline void zPlayer::Set_nearEnemyPrevious(bool on) { if (on) zPlayerFlags |= (1 << 12); else zPlayerFlags &= ~(1 << 12); }
inline void zPlayer::Set_reflect(bool on) { if (on) zPlayerFlags |= (1 << 8); else zPlayerFlags &= ~(1 << 8); }
inline void zPlayer::Set_refract(bool on) { if (on) zPlayerFlags |= (1 << 7); else zPlayerFlags &= ~(1 << 7); }
inline void zPlayer::Set_settlePass(bool on) { if (on) zPlayerFlags |= (1 << 23); else zPlayerFlags &= ~(1 << 23); }
inline void zPlayer::Set_useBaseSphere(bool on) { if (on) zPlayerFlags |= (1 << 22); else zPlayerFlags &= ~(1 << 22); }
inline void zPlayer::Set_visible(bool on) { if (on) zPlayerFlags |= (1 << 6); else zPlayerFlags &= ~(1 << 6); }
inline void zPlayer::Set_wasRendered(bool on) { if (on) zPlayerFlags |= (1 << 9); else zPlayerFlags &= ~(1 << 9); }
inline void zPlayer::Set_wasUpdated(bool on) { if (on) zPlayerFlags |= (1 << 10); else zPlayerFlags &= ~(1 << 10); }
inline zPlayerInput *zPlayer::GetPlayerInput() { return playerInput; }
inline zPlayerInput *zPlayer::GetPad() { return pad; }
inline bool zPlayerInput::IsPadDisabled() { return isDisabled; }
inline int Graphics::View::GetViewportCount(Graphics::Viewport::ViewportIndex index)
{
    int count = 0;
    VoidList::Iterator it = viewports.Begin();
    VoidList::Iterator end = viewports.End();
    for (; it != end; ++it)
    {
        Graphics::Viewport *viewport = Graphics::Viewport::GetViewport(it.GetNode());
        if (viewport->GetViewportIndex() == index)
            count++;
    }
    return count;
}
inline Graphics::Viewport *Graphics::View::GetViewport(Graphics::Viewport::ViewportIndex index, int n)
{
    VoidList::Iterator it = viewports.Begin();
    VoidList::Iterator end = viewports.End();
    for (; it != end; ++it)
    {
        Graphics::Viewport *viewport = Graphics::Viewport::GetViewport(it.GetNode());
        if (viewport->GetViewportIndex() == index)
        {
            if (--n < 0)
                return viewport;
        }
    }
    return NULL;
}
inline Graphics::Viewport *Graphics::View::GetViewport(Graphics::Viewport::ViewportIndex index)
{
    VoidList::Iterator it = viewports.Begin();
    VoidList::Iterator end = viewports.End();
    for (; it != end; ++it)
    {
        Graphics::Viewport *viewport = Graphics::Viewport::GetViewport(it.GetNode());
        if (viewport->GetViewportIndex() == index)
            return viewport;
    }
    return NULL;
}
inline void iCamera::UpdateMatrix()
{
    Math::Matrix43 mat;
    mat.Assign(frame.right.x, frame.right.y, frame.right.z, frame.up.x, frame.up.y, frame.up.z, frame.at.x, frame.at.y, frame.at.z, frame.pos.x, frame.pos.y, frame.pos.z);
    if (camViewport)
    {
        camViewport->AmendCameraMatrix(mat);
    }
    else
    {
        Graphics::View *view = Graphics::HackGetScreenView();
        int count = view->GetViewportCount(Graphics::Viewport::VIEWPORT_3D);
        for (int i = 0; i < count; i++)
        {
            view->GetViewport(Graphics::Viewport::VIEWPORT_3D, i)->AmendCameraMatrix(mat);
        }
    }
}
inline iCamera::iCamera()
{
    camViewport = NULL;
    xMat4x3Identity(&frame);
}
inline F32 xSCurve(F32 t)
{
    xASSERT_L(757, (t >= 0.0f) && (t <= 1.0f));
    if (t <= 0.5f) {
        return 2.0f * t * t;
    }
    t = 1.0f - t; return 1.0f - 2.0f * t * t;
}
inline void xSpringyF32::Update(F32 dt)
{
    F32 delta = mGoal - mCurrent;
    if (xabs(mVelocity) > mVelocitySaveMax) {
        mVelocitySaveMax = xabs(mVelocity);
    }
    if (mVelocityMax != 0.0f && xabs(mVelocity) > mVelocityMax) {
        if (mVelocity < 0.0f)
            mVelocity = -mVelocityMax;
        else
            mVelocity = mVelocityMax;
    }
    xDampSpring(delta, mVelocity, dt, mResponse);
    mCurrent = mGoal - delta;
}
inline xSpringyF32::operator const float() const { return Sprung(); }
inline int xCamGroup::GetPrimaryCameraFlags() const { return primary ? primary->flags : 0; }
inline int zCam::IsFPSCamera() const { return camGroup.GetPrimaryCameraFlags() & 512; }
inline int zCam::IsTailCamera() const { return camGroup.GetPrimaryCameraFlags() & 1024; }
inline int zCam::IsAimingCamera() const { return camGroup.GetPrimaryCameraFlags() & 4096; }
inline void zCam::EnableFirstPersonCameraUI(bool enable) { World::ScaleformBlobEntity::SwitchFPCam(camGroup.GetViewportIndex(), enable); }
inline void zCam::EnableAimingCameraUI(bool enable) { World::ScaleformBlobEntity::SwitchAimingCam(camGroup.GetViewportIndex(), enable); }
inline void zCam::zCamTransitionTo(xCam &cam, const xCamTransitionParams *params, bool force, bool snap)
{
    if (IsAimingCamera())
        EnableAimingCameraUI(false);
    else if (IsFPSCamera())
        EnableFirstPersonCameraUI(false);
    camGroup.transition_to(cam, params, force, snap);
}
inline void zCamDriver::set_start_theta(F32 theta)
{
    resetBasis.theta = theta;
    resetComponents |= 4;
}
inline F32 xCamTransition::BlendTime() const
{
    return mAsset->mTime;
}
inline bool xCamTransition::IsCut()
{
    return (mType == k_XCAMTRANSITION_TYPE_CURVE) ? false : (BlendTime() <= 0.0f);
}
inline void xCamTransition::Completed(bool sendCompletionEvents)
{
    mActive = false;
    if (sendCompletionEvents)
        switch (mType) {
        case k_XCAMTRANSITION_TYPE_TIME:
            zEntEvent(this, eEventCameraTransitionDone);
            break;
        case k_XCAMTRANSITION_TYPE_CURVE: {
            F32 bias = ((xCamPathBias*)mCamBlendBias)->RawBias();
            zEntEvent(this, bias < 0.5f ? eEventCameraTransitionToADone : eEventCameraTransitionToBDone);
            break;
        }
        }
}
inline F32 xCamPathBias::RawBias()
{ return mBias; }
inline U32 xEntMotionIsStopped(const xEntMotion *motion) { return (motion->ent_motion_flags & k_XENTMOTION_STOPPED) != 0; }
inline xEntDrive *zPlayer::GetDrive() { return &drv; }
inline void xEntMotionRun(xEntMotion *motion) { motion->ent_motion_flags &= (U16)~k_XENTMOTION_STOPPED; }
inline void xEntMotionStop(xEntMotion *motion) { motion->ent_motion_flags |= k_XENTMOTION_STOPPED; }
inline F32 xEntMPGetSpeed(const xEntMotion *motion) { return motion->mp.speed_data.speed; }
inline F32 xEntSplineGetSpeed(const xEntMotion *motion) { return motion->spl.speed_data.speed; }
inline F32 xEntMotionGetSpeed(const xEntMotion *motion)
{
    ((void)0);
    if (motion->type == k_XENTMOTIONTYPE_MP)
        return xEntMPGetSpeed(motion);
    else
        return xEntSplineGetSpeed(motion);
}
inline void xEntSpeedDataSet(xEntSpeedData *speed_data, F32 new_speed, F32 time)
{
    ((void)0);
    speed_data->dest_speed = MAX(0.0f, new_speed);
    speed_data->acceleration = (new_speed - speed_data->speed) / time;
}
inline void xEntMPAccelerate(xEntMotion *motion, F32 new_speed, F32 time) { xEntSpeedDataSet(&motion->mp.speed_data, new_speed, time); }
inline void xEntSplineAccelerate(xEntMotion *motion, F32 new_speed, F32 time) { xEntSpeedDataSet(&motion->spl.speed_data, new_speed, time); }
inline void xEntMotionAccelerate(xEntMotion *motion, F32 new_speed, F32 time)
{
    ((void)0);
    if (motion->type == k_XENTMOTIONTYPE_MP)
        xEntMPAccelerate(motion, new_speed, time);
    else
        xEntSplineAccelerate(motion, new_speed, time);
}
inline void xEntMPSetSpeed(xEntMotion *motion, F32 speed) { motion->mp.speed_data.speed = MAX(0.0f, speed); }
inline void xEntSplineSetSpeed(xEntMotion *motion, F32 speed)
{
    if (speed * motion->spl.speed_data.speed < 0.0f)
    {
        motion->spl.arrived = false;
        motion->spl.arrivedSent = false;
    }
    motion->spl.speed_data.speed = speed;
}
inline void xEntMotionSetSpeed(xEntMotion *motion, F32 speed)
{
    ((void)0);
    if (motion->type == k_XENTMOTIONTYPE_MP)
        xEntMPSetSpeed(motion, speed);
    else
        xEntSplineSetSpeed(motion, speed);
}
inline void xEntSplineReverse(xEntMotion *motion)
{
    motion->spl.speed_data.speed = -motion->spl.speed_data.speed;
    motion->spl.arrived = false;
    motion->spl.arrivedSent = false;
}
inline void xEntMotionReverse(xEntMotion *motion)
{
    ((void)0);
    if (motion->type == k_XENTMOTIONTYPE_MECH)
        xEntMechReverse(motion);
    else
        xEntSplineReverse(motion);
}
inline void xModelInstanceSetOutlineAlpha(xModelInstance *modelInst, F32 alpha)
{
    Graphics::Model &model = modelInst->ngModelArt->GetModel();
    for (S32 i = 0; i < model.GetRenderableCount(); i++)
    {
        if (model.GetRenderables()[i]->GetOutlineColorParam() != 0xFFFF)
            model.GetRenderables()[i]->AmendOutlineAlpha(alpha);
    }
}
inline void xModelInstanceSetShadowCastDepth(xModelInstance *modelInst, F32 depth)
{
    Graphics::Model &model = modelInst->ngModelArt->GetModel();
    for (S32 i = 0; i < model.GetRenderableCount(); i++)
        model.GetRenderables()[i]->AmendShadowCastDepth(depth);
}
// member function in the class (types.h)
// member function in the class (types.h)
// member function in the class (types.h)
// member function in the class (types.h)
// member function in the class (types.h)
// member function in the class (types.h)
inline F32 UI::FontAssetBlobEntity::GetGlyphHeight() const { return fontHeight; }
inline U16 UI::FontAssetBlobEntity::GetGlyphIndex(U32 code) const { return code >= glyphMapSize ? 0xFFFF : glyphMap[code]; }
inline const UI::Glyph &UI::FontAssetBlobEntity::GetGlyph(U32 index) const { ((void)0); return glyph[index]; }
inline F32 UI::Font::GetGlyphHeight() const { return ((const UI::FontAssetBlobEntity *)assetHandle->entity)->GetGlyphHeight(); }
inline U16 UI::Font::GetGlyphIndex(U32 code) const { return ((const UI::FontAssetBlobEntity *)assetHandle->entity)->GetGlyphIndex(code); }
inline const UI::Glyph &UI::Font::GetGlyph(U32 index) const { return ((const UI::FontAssetBlobEntity *)assetHandle->entity)->GetGlyph(index); }
inline bool is_ws(char c) { return c == ' ' || c == '\t' || c == '\n'; }
inline const char *skip_ws(const char *&text, size_t &size)
{
    ((void)0);
    for (size_t i = 0; i < size && *text; i++, ++text)
        if (!is_ws(*text)) { size -= i; break; }
    return text;
}
inline const char *skip_ws(substr &s) { return skip_ws(s.text, s.size); }
inline size_t rskip_ws(const char *&text, size_t &size)
{
    ((void)0);
    while (size && is_ws(text[size - 1])) size--;
    return size;
}
inline size_t rskip_ws(substr &s) { return rskip_ws(s.text, s.size); }
inline void trim_ws(const char *&text, size_t &size)
{
    skip_ws(text, size);
    rskip_ws(text, size);
}
inline void trim_ws(substr &s) { trim_ws(s.text, s.size); }
namespace Util { inline long long StringToInt64(const char *str) { return strtoll(str, NULL, 10); } }
inline xSphere *xModelGetLocalSBound(xModelInstance *model) { return NULL; }
inline Util::Referrer::Referrer(const void *owner, const char *name, bool debug) {}
inline void v3quantize(xVec3 *o, xVec3 *v, F32 t)
{
    F32 inv_t = 1.0f / t;
    if (v->x < 0.0f)
        o->x = t * (S32)(v->x * inv_t - 0.5f);
    else
        o->x = t * (S32)(v->x * inv_t + 0.5f);
    if (v->y < 0.0f)
        o->y = t * (S32)(v->y * inv_t - 0.5f);
    else
        o->y = t * (S32)(v->y * inv_t + 0.5f);
    if (v->z < 0.0f)
        o->z = t * (S32)(v->z * inv_t - 0.5f);
    else
        o->z = t * (S32)(v->z * inv_t + 0.5f);
}
inline void v3normalizexz(float &len, xVec3 *o, const xVec3 *v)
{
    F32 len2 = v->x * v->x + v->z * v->z;
    if (xabs(len2 - 1.0f) <= 1e-5f) {
        o->x = v->x;
        o->z = v->z;
        len = 1.0f;
    } else if (xabs(len2) <= 1e-5f) {
        o->x = 0.0f;
        o->z = 0.0f;
        len = 0.0f;
    } else {
        len = xsqrt(len2);
        F32 len_inv = 1.0f / len;
        o->x = v->x * len_inv;
        o->z = v->z * len_inv;
    }
}
inline void xCam::debug_init() {}
inline void xCam::debug_render() {}
inline void zCamDriver::blend3(F32 &o, F32 i0, F32 i1, F32 i2, F32 s)
{
    o = i1 + s * (s >= 0.0f ? i2 - i1 : i1 - i0);
}
template<class T> inline void Graphics::Renderable::AmendEffectParam(unsigned short param, const T &value)
{
    void (Graphics::Renderable::*fn)(unsigned short, const T &) = &Graphics::Renderable::SetEffectParam<T>;
    Graphics::Channel::AutoMemberCommand<Graphics::Renderable, unsigned short, const T &>(this, param, value, fn);
}
struct zCarryableAttractUseProperty : zCarryableProperty
{
    static bool Is(const zCarryableProperty *prop) { return prop->type == HASH_Use_Property_Attract; }
};
struct zCarryableRepelUseProperty : zCarryableProperty
{
    static bool Is(const zCarryableProperty *prop) { return prop->type == HASH_Use_Property_Repel; }
};
struct zCarryableRollUseProperty : zCarryableProperty
{
    static bool Is(const zCarryableProperty *prop) { return prop->type == HASH_Use_Property_Roll; }
};
inline U32 xColorU32FromRGBA(U8 r, U8 g, U8 b, U8 a)
{
    return (r << 24) | (g << 16) | (b << 8) | a;
}
inline void xColorInit(xColor_tag &color, U8 r, U8 g, U8 b, U8 a)
{
    color.rgbaU32 = (r << 24) | (g << 16) | (b << 8) | a;
}
inline void xParabola::EvalPos(xVec3 *pos, F32 time) const
{
    pos->x = initPos.x + initVel.x * time;
    pos->y = initPos.y + initVel.y * time - 0.5f * gravity * time * time;
    pos->z = initPos.z + initVel.z * time;
}
inline void xParabola::EvalVel(xVec3 *vel, F32 time) const
{
    vel->x = initVel.x;
    vel->y = initVel.y - gravity * time;
    vel->z = initVel.z;
}
inline F32 xParabola::MaxTime()
{
    return maxTime;
}
inline F32 xParabola::MinTime()
{
    return minTime;
}
inline void xParabola::SetMaxTime(F32 time)
{
    maxTime = time;
}
inline void xParabola::SetMinTime(F32 time)
{
    minTime = time;
}
inline void zFXScriptSpawnPt::SetModel(xModelInstance *model)
{
    this->model = model;
}
inline void zFXScriptSpawnPt::SetBone(int bone)
{
    // -1: the bone of the asset
    if (bone == -1)
        attachBone = asset->Entity.bone;
    else
        attachBone = bone;
}
inline void zFXScriptSpawnPt::SetDriver(xEnt *driver)
{
    this->driver = driver;
}
inline void zFXScriptSpawnPt::SetDriver(xEnt *driver, int bone)
{
    SetDriver(driver);
    SetBone(bone);
}
inline Sext::FXScriptSpawnPtAsset *zFXScriptSpawnPt::GetAsset()
{
    return asset;
}
inline zFXScript *zFXScriptSpawnPt::GetFXScript()
{
    return fxScript;
}
inline void zFXScriptSpawnPt::SetMat(const xMat4x3 &mat)
{
    xMat4x3Copy(&baseTransform.transform, &mat);
}
inline void zFXScriptSpawnPt::SetDriverDPos(xVec3 *dpos)
{
    driverDPos = dpos;
}
inline void zFXScriptSpawnPt::SetDriverPos(xVec3 *pos)
{
    driverPos = pos;
}
inline void zFXScriptSpawnPt::SetRot(const xMat3x3 &rot)
{
    xMat3x3Copy(&baseTransform.transform, &rot);
    useInitialRotationPointDrive = true;
}
inline void zFXScriptSpawnPt::SetPos(const xVec3 &pos)
{
    baseTransform.transform.pos = pos;
}
inline hkBool hkpEntity::isFixed() const
{
    return m_motion.m_type == hkpMotion::MOTION_FIXED;
}
inline void hkpRigidBody::setAngularVelocity(const hkVector4 &newVel)
{
    activate();
    m_motion.setAngularVelocity(newVel);
}
template <class T> inline const T &cref(const T &x) { return x; }
inline bool zCarryableBombUseProperty::Is(const zCarryableProperty *prop)
{
    return prop->type == HASH_Use_Property_Bomb;
}
inline bool zCarryableGlideUseProperty::Is(const zCarryableProperty *prop)
{
    return prop->type == HASH_Use_Property_Glide;
}
inline void zTimeHandlerMgr::update(float dt)
{
    for (int i = get_size_queue() - 1; i >= 0; i--) {
        zTimeHandlerStruct *thandler = fetch_queue_ptr_offset(i);
        ((void)0);
        if (thandler) {
            thandler->cb(dt, thandler);
            thandler->elapsed += dt;
            if (thandler->elapsed > thandler->period)
                get_queue(*thandler);
        }
    }
}
inline void *mallocWrapper(unsigned long size, eMemMgrTag tag)
{
    iSystemEnterCriticalSection();
    void *memory = NewArray<U8, Memory::GlobalHeapEnum>(cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), tag, size);
    iSystemLeaveCriticalSection();
    return memory;
}
inline void freeWrapper(void *memory)
{
    DeleteArray(cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (U8 *)memory, 1);
}
namespace zNPC
{
    inline bool IsNPCEntity(const xBase *base)
    {
        return base->baseType == eBaseTypeNPCEntity;
    }
}
inline zNPCEntity *zNPCBase::GetEntity()
{
    return npcEntity;
}
namespace zNPC
{
    inline bool IsNPCBase(const xBase *base)
    {
        return base->baseType == eBaseTypeNPC;
    }
}
namespace zNPC
{
    inline xEnt *GetNPCEnt(zNPCBase *base)
    {
        xASSERT(IsNPCBase(base));
        return base->GetEntity();
    }
}
namespace zNPC
{
    inline xVec3 *GetNPCPos(zNPCBase *base)
    {
        xASSERT(IsNPCBase(base));
        return base->GetEntity()->GetPosition();
    }
}
namespace zNPC
{
    inline eNPCType GetNPCType(xEnt *ent)
    {
        xASSERT(IsNPCEntity(ent));
        return ((zNPCEntity *)ent)->type->npcTypeEnum;
    }
}
inline int Graphics::Effect::FindTechnique(const char *name) const
{
    for (int i = 0, count = techCount; i < count; ++i)
        if (strcmp(name, techs[i].name) == 0) return i;
    return -1;
}
inline unsigned short Graphics::Effect::FindParam(Graphics::Effect::ExposureEnum exposure, const char *name) const
{
    NGASSERT(name && name[0]);
    const ParamFormat *formats = params[exposure].formats;
    for (int i = 0, count = params[exposure].count; i < count; i++)
    {
        if (strcmp(formats[i].name, name) == 0)
            return formats[i].offset;
    }
    return 65535;
}
inline xEnt *xEnt::GetDriver()
{
    return driver;
}
inline unsigned int zCarryableObject::GetType()
{
    return property->type;
}
inline void xMat4x3Identity(xMat4x3 *m)
{
    xMat4x3Copy(m, &g_I3);
}
inline void xMat4x3Invert(xMat4x3 *o, const xMat4x3 *m)
{
    o->right.x = m->up.y * m->at.z - m->up.z * m->at.y;
    o->right.y = -(m->right.y * m->at.z - m->right.z * m->at.y);
    o->right.z = m->right.y * m->up.z - m->right.z * m->up.y;
    F32 det = o->right.x * m->right.x + o->right.y * m->up.x + o->right.z * m->at.x;
    bool singular = det >= -1e-15f && det <= 1e-15f;
    F32 invDet = !singular ? 1.0f / det : 1.0f;
    xVec3SMulBy(&o->right, invDet);
    o->up.x = invDet * -(m->up.x * m->at.z - m->up.z * m->at.x);
    o->up.y = invDet * (m->right.x * m->at.z - m->right.z * m->at.x);
    o->up.z = invDet * -(m->right.x * m->up.z - m->right.z * m->up.x);
    o->at.x = invDet * (m->up.x * m->at.y - m->up.y * m->at.x);
    o->at.y = invDet * -(m->right.x * m->at.y - m->right.y * m->at.x);
    o->at.z = invDet * (m->right.x * m->up.y - m->right.y * m->up.x);
    o->pos.x = -(m->pos.x * o->right.x + m->pos.y * o->up.x + m->pos.z * o->at.x);
    o->pos.y = -(m->pos.x * o->right.y + m->pos.y * o->up.y + m->pos.z * o->at.y);
    o->pos.z = -(m->pos.x * o->right.z + m->pos.y * o->up.z + m->pos.z * o->at.z);
}
inline void xBaseTransform::SetMat(const xMat4x3 &mat)
{
    xMat4x3Copy(&transform, &mat);
}
inline void xBaseTransform::SetOrientation(const xVec3 &orientation)
{
    xMat3x3Euler(&transform, &orientation);
}
inline void xBaseTransform::SetPos(const xVec3 &pos)
{
    transform.pos = pos;
}
inline void xBaseTransform::SetRot(const xMat3x3 &rot)
{
    xMat3x3Copy(&transform, &rot);
}
inline void zParticleSystem::addspawnpoint(zParticleGeneratorSpawnPt *spawnPt, int *idx)
{
    *idx = genspawns_size;
    generatorspawns[genspawns_size++] = spawnPt;
}
inline void zParticleSystem::removespawnpoint(zParticleGeneratorSpawnPt *spawnPt, int *idx)
{
    // the last one takes the place
    generatorspawns[*idx] = generatorspawns[genspawns_size - 1];
    genspawns_size--;
    generatorspawns[*idx]->SetSpawnPtIdx(*idx);
    *idx = -1;
}
inline void zParticleSystem::setspawnptstatebyasset(PartGenSpawnPtAsset *asset, U8 state)
{
    for (int i = 0; i < genspawns_size; i++)
    {
        if (generatorspawns[i]->GetAsset() == asset)
        {
            generatorspawns[i]->SetState(state);
            break;
        }
    }
}
inline void zObjectSystem::addspawnpoint(zObjectGeneratorSpawnPt *spawnPt, int *idx)
{
    *idx = genspawns_size;
    generatorspawns[genspawns_size++] = spawnPt;
}
inline void zObjectSystem::removespawnpoint(zObjectGeneratorSpawnPt *spawnPt, int *idx)
{
    // the last one takes the place
    generatorspawns[*idx] = generatorspawns[genspawns_size - 1];
    genspawns_size--;
    generatorspawns[*idx]->SetSpawnPtIdx(*idx);
    *idx = -1;
}
inline void zObjectSystem::setspawnptstatebyasset(ObjGenSpawnPtAsset *asset, U8 state)
{
    for (int i = 0; i < genspawns_size; i++)
    {
        if (generatorspawns[i]->GetAsset() == asset)
        {
            generatorspawns[i]->SetState(state);
            break;
        }
    }
}
inline bool zFXScriptSpawnPt::IsRunning()
{
    return state == 0;
}
inline bool zFXScriptSpawnPt::IsIdle()
{
    return state == 1;
}
inline xVec3 *zFXScriptSpawnPt::GetDriverPos()
{
    return driverPos;
}
inline void zFXScriptSpawnPt::SetState(U32 newState)
{
    state = newState;
}
inline void zFXScript::Reset()
{
}
inline void zFXScript::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventReset:
    case eEventDebugReset:
        Reset();
        break;
    }
}
inline void xOGRenderHelper::HelperInfo::Show(World::ModelInstanceArticle *modelArticle)
{
    modelArticle->GetModel().Show(World::GetPrimaryScene());
}
inline void xOGRenderHelper::HelperInfo::Hide(World::ModelInstanceArticle *modelArticle)
{
    modelArticle->GetModel().Hide(World::GetPrimaryScene());
}
inline void xOGRenderHelper::ModelHelperInfo::Show()
{
    HelperInfo::Show(modelArticle);
}
inline void xOGRenderHelper::ModelHelperInfo::Hide()
{
    HelperInfo::Hide(modelArticle);
}
inline void xOGRenderHelper::ModelHelperInfo::SetLightKit(const Graphics::LightKitData *kit)
{
    HelperInfo::SetLightKit(modelArticle, kit);
}
inline xVec3 &xVec3::rotateY(const F32 &fRadians)
{
    F32 fSin = xsin(fRadians);
    F32 fCos = xcos(fRadians);
    F32 fTemp10 = z * fSin + x * fCos;
    F32 fTemp20 = z * fCos - x * fSin;
    x = fTemp10;
    z = fTemp20;
    return *this;
}
inline F32 zFloatingCollectible::GetAngleDiff(const xVec3 &a, const xVec3 &b)
{
    F32 angleA = xatan2(a.x, a.z);
    F32 angleB = xatan2(b.x, b.z);
    return angleA - angleB;
}
inline void xVec3::Add(F32 x, F32 y, F32 z)
{
    this->x += x;
    this->y += y;
    this->z += z;
}
template <class T> inline void tier_queue<T>::push_front(U32 memtag)
{
    xASSERT(!front_full());
    _size++;
    const size_t oldfirst = first;
    first = wrap_index(first - 1);
    if (!alloc->mod_block_size(oldfirst))
    {
        size_t block_index = get_block(first);
        blocks[block_index] = alloc->alloc_block(memtag);
    }
}
namespace Memory
{
    inline void *AllocUpdateFrame(size_t size)
    {
        size = (size + 15) & ~15;
        return updateFrameAllocator.Alloc(size);
    }
    inline void *AllocUpdateFrame(size_t size, size_t align)
    {
        size = (size + align - 1) & ~(align - 1);
        return updateFrameAllocator.Alloc(size, align);
    }
}
// the memory of a frame is not given back
inline void operator delete(void *mem, Memory::UpdateFrameEnum heap)
{
}
inline void operator delete[](void *mem, Memory::UpdateFrameEnum heap)
{
}
inline void *operator new(size_t size, Memory::UpdateFrameEnum heap, eMemMgrTag tag)
{
    return Memory::AllocUpdateFrame(size);
}
inline void *operator new(size_t size, Memory::UpdateFrameEnum heap, size_t align, eMemMgrTag tag)
{
    return Memory::AllocUpdateFrame(size, align);
}
inline void World::ImmediateGeometry::Commit(int vertexCount, int indexCount)
{
    DCFlushRange(indexBuffer.handle.displayList, indexBuffer.handle.GetSize());
    if (flushVertexData)
        DCFlushRange(vertexBuffer.handle, vertexCount * vertexSize);
}
inline World::ImmediateGeometry *World::ImmediateGeometryEntity::CreateFrameGeometry(int vertexSize, int vertexCount, int primCount, int indexCount, bool renderThread, Graphics::Renderable3DTransform **xform, Graphics::Material *overrideMaterial, Graphics::PrimitiveType primType)
{
    int size = xform ? sizeof(Graphics::Renderable3DTransform) : 0;
    size += sizeof(World::ImmediateGeometry);
    size = ((size + 3) & ~3) + sizeof(Graphics::VertexBuffer);

    U8 *memory;
    if (renderThread)
        memory = NewArray<U8>(Memory::UpdateFrame, eMemMgrTag_Immediate, size, 128);
    else
        memory = NewArray<U8>(Memory::UpdateFrame, eMemMgrTag_Immediate, size, 128);
    if (!memory)
        return NULL;

    Memory::StackAllocator allocator(memory, size);
    if (xform)
        *xform = (Graphics::Renderable3DTransform *)NewArray<U8>(allocator, eMemMgrTag_Immediate, sizeof(Graphics::Renderable3DTransform));
    World::ImmediateGeometry *geom = new (allocator, eMemMgrTag_Immediate) World::ImmediateGeometry;
    allocator.PushAlign(4);
    Graphics::VertexBuffer *vertexBuffer = NewArray<Graphics::VertexBuffer>(allocator, eMemMgrTag_Immediate, 1);

    const Graphics::Material *material = overrideMaterial ? overrideMaterial : builderData.materialEnt->GetMaterial();
    const Graphics::Effect *effect = material->GetEffect();
    geom->Create(effect, material, builderInfo.geomParamData, builderData.shaderContextList, primType, vertexCount, primCount, indexCount, vertexBuffer, 1, vertexSize, renderThread);
    return geom;
}
inline Graphics::Renderable3D *World::ImmediateGeometryEntity::CommitFrameGeometry(World::ImmediateGeometry *geom)
{
    // every index is needed once for each vertex attribute
    int indexStride = geom->indexStride;
    if (indexStride > 2)
    {
        int stride = indexStride >> 1;
        int indexCount = geom->indexLods[0].indexCount;
        for (int i = indexCount - 1, j = indexCount * stride - stride; j >= 0; i--, j -= stride)
        {
            for (int k = 0; k < stride; k++)
                geom->indexData[j + k] = geom->indexData[i];
        }
    }
    geom->Commit(geom->GetVertexCount(), geom->GetIndexCount(0));

    const Graphics::Effect *effect = builderData.materialEnt->GetMaterial()->GetEffect();
    int paramDataSize = effect->GetParamDataSize((Graphics::Effect::ExposureEnum)2);
    int paramTotalSize = Graphics::Effect::ParamData::GetTotalSize(paramDataSize);
    int size = sizeof(Graphics::Renderable3D) + paramTotalSize;
    U8 *memory;
    if (geom->isRenderThread)
        memory = NewArray<U8>(Memory::UpdateFrame, eMemMgrTag_Immediate, size);
    else
        memory = NewArray<U8>(Memory::UpdateFrame, eMemMgrTag_Immediate, size);
    if (!memory)
    {
        geom->Destroy();
        return NULL;
    }

    Memory::StackAllocator allocator(memory, size);
    Graphics::Renderable3D *rend = new (allocator, eMemMgrTag_Immediate) Graphics::Renderable3D;
    allocator.PushAlign(16);
    Graphics::Effect::ParamData *paramData = effect->CreateParamData((Graphics::Effect::ExposureEnum)2, NewArray<U8>(allocator, eMemMgrTag_Immediate, paramTotalSize), Graphics::Effect::ParamData::GetTotalSize(paramDataSize));
    memcpy(paramData, builderInfo.rendParamData, paramTotalSize);
    rend->Create(geom, paramData, NULL);

    if (geom->isRenderThread)
    {
        geom->ApplyAttachTemporary(NULL);
        rend->ApplyAttachTemporary(World::ImmediateGeometry::DetachCallback);
    }
    else
    {
        geom->AttachTemporary(NULL);
    }

    Graphics::Space::RenderAttrib attrib;
    attrib.layer = 3;
    attrib.spaceFilter = 1;
    rend->SetViewAttrib(attrib);
    return rend;
}
inline void World::ImmediateGeometryEntity::AddToScene(Graphics::Scene *scene, Graphics::Renderable3D *rend)
{
    if (((World::ImmediateGeometry *)rend->GetGeometry())->isRenderThread)
    {
        scene->AddRenderable(rend);
    }
    else
    {
        rend->AttachTemporary(World::ImmediateGeometry::DetachCallback);
        scene->AmendAddRenderable(rend);
    }
}
inline void Graphics::Node::ApplyAttachTemporary(void (*detachCB)(Graphics::Node *))
{
    attached = true;
    Graphics::SceneGraph::AttachTemporaryNode(this, detachCB);
    RenderAttach();
}
inline void Graphics::Node::AttachTemporary(void (*detachCallback)(Graphics::Node *))
{
    NGASSERT(!Attached()); NGASSERT(Graphics::IsUpdateThread());
    updateThread = true;
    Graphics::Channel::DirectDispatchBegin();
    ApplyAttachTemporary(detachCallback);
    Graphics::Channel::DirectDispatchEnd();
}

inline World::Entity *World::EntityHandleBase::GetEntity()
{
    NGASSERT(Active());
    NGASSERT(entity != NULL);
    return entity;
}
inline World::ImmediateGeometryEntity *World::ImmediatePrototypeEntity::GetImmediateGeometry(int geomIndex)
{
    if (geomIndex >= geomCount || geomIndex < 0)
        return NULL;
    return (World::ImmediateGeometryEntity *)((World::EntityHandleBase **)(this + 1))[geomIndex]->GetEntity();
}
template <class VertexType> inline World::ImmediateContext<VertexType>::ImmediateContext(World::ImmediatePrototypeEntity *immEnt, int geomIndex, int vertexCount, int primCount, int indexCount, bool renderThread, Graphics::Renderable3DTransform **xform, Graphics::Material *overrideMaterial, Graphics::PrimitiveType primType)
    : verts(NULL), indices(NULL), geom(NULL), vertexCount(vertexCount), primCount(primCount), indexCount(indexCount), state(STATE_Constructed)
{
    geomEnt = immEnt->GetImmediateGeometry(geomIndex);
    if (!geomEnt) {
        state = STATE_ERROR;
        return;
    }
    if (geomEnt->GetVertexDeclHash() != VertexType::VertexDeclHash) {
        state = STATE_ERROR;
        return;
    }
    geom = geomEnt->CreateFrameGeometry(sizeof(VertexType), vertexCount, primCount, indexCount, renderThread, xform, overrideMaterial, primType);
    if (!geom)
    {
        state = STATE_ERROR;
        return;
    }
    verts = (VertexType *)geom->GetBuffer();
    indices = geom->GetIndices();
}

// Not a function of the original: the same constructor for the usual case (triangles, no transform, material of the geometry) without the stores of the three
// counts. Where the original expands the constructor with calculated counts nothing is left of these stores; our compiler then calculates the counts too early.
template <class VertexType> inline World::ImmediateContext<VertexType>::ImmediateContext(World::ImmediatePrototypeEntity *immEnt, int geomIndex, int vertexCount, int primCount, int indexCount)
    : verts(NULL), indices(NULL), geom(NULL), state(STATE_Constructed)
{
    geomEnt = immEnt->GetImmediateGeometry(geomIndex);
    if (!geomEnt) {
        state = STATE_ERROR;
        return;
    }
    if (geomEnt->GetVertexDeclHash() != VertexType::VertexDeclHash) {
        state = STATE_ERROR;
        return;
    }
    geom = geomEnt->CreateFrameGeometry(sizeof(VertexType), vertexCount, primCount, indexCount, false, NULL, NULL, Graphics::PRIM_TRILIST);
    if (!geom)
    {
        state = STATE_ERROR;
        return;
    }
    verts = (VertexType *)geom->GetBuffer();
    indices = geom->GetIndices();
}

template <class VertexType> inline Graphics::Renderable3D *World::ImmediateContext<VertexType>::Commit()
{
    if (!Valid()) return NULL;
    ((void)0);
    state = STATE_Committed;
    Graphics::Renderable3D *rend = geomEnt->CommitFrameGeometry(geom);
    if (!rend)
        state = STATE_ERROR;
    return rend;
}

template <class VertexType> inline void World::ImmediateContext<VertexType>::AddToScene(Graphics::Scene *scene, Graphics::Renderable3D *rend)
{
    if (!Valid()) return;
    ((void)0);
    ((void)0);
    state = STATE_Added;
    World::ImmediateGeometryEntity::AddToScene(scene, rend);
}

template <class VertexType> inline World::ImmediateContext<VertexType>::~ImmediateContext()
{
}

template <class VertexType> inline bool World::ImmediateContext<VertexType>::Valid()
{
    return state != STATE_ERROR;
}

template <class VertexType> inline World::ImmediateGeometryEntity *World::ImmediateContext<VertexType>::GetImmediateGeometryEntity() const
{
    return geomEnt;
}
inline Graphics::Effect::ParamData *Graphics::Effect::CreateParamData(Graphics::Effect::ExposureEnum exposure, void *memory, int memorySize) const
{
    NGASSERT((exposure >= ExposureMaterial) && (exposure <= ExposureRenderable));
    NGASSERT(memorySize >= GetParamDataSize(exposure));
    Graphics::Effect::ParamData *paramData = (Graphics::Effect::ParamData *)memory;
    return paramData;
}
// <algorithm> of the compiler's C++ library (functions of the original build, names from the map file; text from the code)
namespace std
{
// move and swap: see types.h
template <class ForwardIterator, class Compare> inline ForwardIterator min_element(ForwardIterator first, ForwardIterator last, Compare comp)
{
    ForwardIterator result = first;
    if (first != last)
        for (++first; first != last; ++first)
            if (comp(*first, *result))
                result = first;
    return result;
}

// the smallest of three elements goes to x, the middle one to z
template <class Compare, class ForwardIterator> void __sort132(ForwardIterator x, ForwardIterator y, ForwardIterator z, Compare comp)
{
    bool b1 = !comp(*z, *x);
    bool b2 = !comp(*y, *z);
    if (b1 && b2)
        return;
    if (!b1 && !b2)
    {
        swap(*x, *y);
        return;
    }
    if (comp(*y, *x))
        swap(*x, *y);
    if (b1)
        swap(*y, *z);
    else
        swap(*x, *z);
}

template <class Compare, class ForwardIterator> void __selection_sort(ForwardIterator first, ForwardIterator last, Compare comp)
{
    if (first != last)
    {
        ForwardIterator lm1 = last;
        for (--lm1; first != lm1; ++first)
        {
            ForwardIterator i = std::min_element<ForwardIterator, Compare>(first, last, comp);
            if (i != first)
                swap(*i, *first);
        }
    }
}

template <class RandomAccessIterator, class Compare> void sort(RandomAccessIterator first, RandomAccessIterator last, Compare comp)
{
    while (true)
    {
        long len = last - first;
        if (len <= 1)
            return;
        if (len <= 20)
        {
            __selection_sort<Compare>(first, last, comp);
            return;
        }

        static long shuffle = -4;
        RandomAccessIterator m = first + (len / 4 + shuffle % 5);
        if (++shuffle >= 5)
            shuffle = -4;
        RandomAccessIterator i1 = first + ((len *= 3) / 4 + shuffle % 5);
        if (++shuffle >= 5)
            shuffle = -4;
        RandomAccessIterator j = last - 1;
        // the pivot is the last element
        __sort132<Compare>(m, i1, j, comp);

        m = first;
        i1 = j;
        while (comp(*m, *j))
            ++m;
        while (m != --i1 && !comp(*i1, *j))
            ;
        if (m < i1)
        {
            swap(*m, *i1);
            ++m;
            while (true)
            {
                while (comp(*m, *j))
                    ++m;
                while (!comp(*--i1, *j))
                    ;
                if (m >= i1)
                    break;
                swap(*m, *i1);
                ++m;
            }
        }

        // [first, m) < pivot <= [m, last)
        if (m == first)
        {
            // nothing is less than the pivot: collect the elements that are equal to it
            swap(*m, *j);
            ++m;
            i1 = last;
            if (!comp(*first, *--i1))
            {
                while (m != last && !comp(*first, *m))
                    ++m;
                if (m < i1)
                    swap(*m, *i1);
            }
            if (m < i1)
            {
                while (true)
                {
                    while (!comp(*first, *m))
                        ++m;
                    while (comp(*first, *--i1))
                        ;
                    if (m >= i1)
                        break;
                    swap(*m, *i1);
                    ++m;
                }
            }
            first = m;
            continue;
        }

        // the smaller part by recursion
        if (m - first < last - m)
        {
            std::sort<RandomAccessIterator, Compare>(first, m, comp);
            first = m;
        }
        else
        {
            std::sort<RandomAccessIterator, Compare>(m, last, comp);
            last = m;
        }
    }
}

template <class T> inline void sort(T *first, T *last)
{
    std::detail::less<T, T> comp;
    std::sort<T *, std::detail::less<T, T> &>(first, last, comp);
}
}
inline void ParticleSorter::Create(int numParticles)
{
    num = numParticles;
    const xVec3 &pos = zViewportGetCamera(0)->camGroup.GetGroupMatrix()->pos;
    const xVec3 &at = zViewportGetCamera(0)->camGroup.GetGroupMatrix()->at;
    viewPlane.x = at.x;
    viewPlane.y = at.y;
    viewPlane.z = at.z;
    viewPlane.w = xVec3Dot(&pos, &at);
    indexGroups = NewArray<ParticleSorter::SortGroup>(Memory::UpdateFrame, eMemMgrTag_Particle, numParticles);
}
inline void ParticleSorter::Sort()
{
    std::sort(indexGroups, indexGroups + num);
}
inline void ParticleSorter::Destroy()
{
    DeleteArray(Memory::UpdateFrame, indexGroups, num);
}
inline void World::ImmediateGeometry::Wii_VertexWriteGather()
{
    flushVertexData = false;
    GXRedirectWriteGatherPipe(vertexData);
}
inline ParticleGeometry::ParticleGeometry(int numParticles, World::ImmediatePrototypeEntity *entity)
    : immCtxt(entity, 0, numParticles * 4, numParticles, numParticles * 4, false, &xform, NULL, (Graphics::PrimitiveType)128), ioffset(0), voffset(0), sorter(NULL)
{
    immCtxt.OverrideGeometryStateOp(&VertexType::geomStateOp);
    immCtxt.Wii_VertexWriteGather();
}
inline void CommitParticleGeometry(ParticleGeometry &geom, Graphics::Scene *scene, U16 viewportMask)
{
    if (geom.sorter)
    {
        geom.sorter->Sort();
        for (int i = 0; i < geom.sorter->num; i++)
        {
            U16 index = geom.sorter->indexGroups[i].index;
            geom.immCtxt.indices[i * 4 + 0] = index;
            geom.immCtxt.indices[i * 4 + 1] = index + 1;
            geom.immCtxt.indices[i * 4 + 2] = index + 2;
            geom.immCtxt.indices[i * 4 + 3] = index + 3;
        }
        geom.sorter->Destroy();
    }
    GXRestoreWriteGatherPipe();

    Graphics::Renderable3D *rend = geom.immCtxt.Commit();
    rend->SetViewportVisibleMask((Graphics::Viewport::VisibilityMask)viewportMask);
    geom.immCtxt.AddToScene(scene, rend);
}
template <class T, class V, class C> T binary_find(T first, T last, const V &value, C cmp)
{
    const T notfound = last;
    while (first < last) {
        const T mid = first + (last - first) / 2;
        S32 c = cmp(value, *mid);
        if (c < 0)
            last = mid;
        else if (c > 0)
            first = mid + 1;
        else
            return mid;
    }
    return notfound;
}
// GUESSED NAME
#define XUTIL_SWAP(a, b, width)                 \
do {                                            \
    U8* _b0 = (a);                              \
    U8* _b1 = (b);                              \
    U8* _endb0 = (a) + (width);                 \
    while (_b0 != _endb0) {                     \
        U32 _temp = *(U32*)_b0;                 \
        *(U32*)_b0 = *(U32*)_b1;                \
        *(U32*)_b1 = _temp;                     \
        _b0 += 4, _b1 += 4;                     \
    }                                           \
} while (0)

template <class T>
void quicksort(void* base, size_t num, size_t width, T cmp)
{
    size_t thresh = width * 7;
    U8* stack[40];
    U8** sp = stack;
    U8* pivot = (U8*)base;
    U8* tail = pivot + num * width;
    for (;;) {
        if (tail - pivot <= thresh) {
            U8 *v = pivot, *next = v + width;
            for (; next < tail; v = next, next += width) {
                while (cmp(v, v + width) > 0) {
                    XUTIL_SWAP(v, v + width, width);
                    if (v == pivot) {
                        break;
                    }
                    v -= width;
                }
            }

            if (sp == stack) {
                break;
            }

            pivot = sp[-2];
            tail = sp[-1]; sp -= 2;
            continue;
        }

        size_t half = (size_t)(tail - pivot) / 2;
        half -= half % width;
        XUTIL_SWAP(pivot + half, pivot, width);
        U8 *left = pivot + width, *right = tail - width;
        if (cmp(left, right) > 0) {
            XUTIL_SWAP(left, right, width);
        }
        if (cmp(pivot, right) > 0)
            XUTIL_SWAP(pivot, right, width);
        else if (cmp(left, pivot) > 0)
            XUTIL_SWAP(left, pivot, width);

        for (;;) {
            do left += width; while (cmp(left, pivot) < 0);
            do right -= width; while (cmp(right, pivot) > 0);
            if (left > right) {
                break;
            }
            XUTIL_SWAP(left, right, width);
        }
        XUTIL_SWAP(pivot, right, width);

        if (right - pivot > tail - left) {
            sp[0] = pivot; sp[1] = right;
            pivot = left;
        } else {
            sp[0] = left; sp[1] = tail;
            tail = right;
        }
        sp += 2;
    }
}
inline HavokPrimObj::HavokPrimObj() { pRigidBody = 0; }
inline void HavokPrimObj::SetRot(const hkQuaternion &rot) { pRigidBody->setRotation(rot); }
inline void HavokPrimObj::SetBox(const float *center, const float *extents)
{
    hkVector4 pos, size;
    pos.set(center[0], center[1], center[2], 0.0f);
    size.set(extents[0], extents[1], extents[2], 0.0f);
    SetBox(pos, size);
}
inline Graphics::Builder *Graphics::ModelPrototype::GetBuilder(int index)
{
    NGASSERT(index < geomCount); NGASSERT(index >= 0);
    ((void)0);
    ((void)0);
    return builders[index];
}
inline Graphics::ModelPrototype *World::ModelPrototypeEntity::GetModelPrototype() { return &modelProto; }
inline void Graphics::Renderable3D::SetLightMask(unsigned short mask)
{
    NGASSERT(type != 0); NGASSERT(NODE_THREAD_OK);
    ((void)0);
    ((void)0);
    lightState.lightMask = mask;
}
inline unsigned short Graphics::Renderable3D::GetLightMask() const
{
    NGASSERT(type != 0); NGASSERT(NODE_THREAD_OK);
    ((void)0);
    ((void)0);
    return lightState.lightMask;
}
inline void Graphics::Renderable3D::SetLightIncludeAmbient(bool includeAmbient)
{
    NGASSERT(type != 0); NGASSERT(NODE_THREAD_OK);
    ((void)0);
    ((void)0);
    lightState.includeAmbient = includeAmbient;
}
inline inode *xResponseCurve::get_node(size_t index) const
{
    return (inode *)((U8 *)curve + index * (_values * sizeof(F32) + sizeof(F32)));
}
inline bool xResponseCurve::valid() const { return curve && _nodes >= 2 && _values; }
inline unsigned int xResponseCurve::values() const { return _values; }
inline F32 xResponseCurve::start_t() const
{
    ((void)0);
    return curve->t;
}
inline F32 xResponseCurve::end_t() const { return get_node(_nodes - 1)->t; }
inline bool xDecalEmitter::debug_need_update() const { return false; }
inline bool xDecalEmitter::need_update() const { return !units.empty() || debug_need_update(); }
// zPlayer.cpp, inlined into zSceneStoreCheckPoint
inline void zPlayer_StoreCheckPoint(const zPlayerCheckPoint *checkPoints, U64 initialCameraID)
{
    globals.checkPoint.initCamID = initialCameraID;
    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        CURPLAYERS[i]->StoreCheckPoint(checkPoints[i]);
    }
}
// binary search in the table of the 256 possible values
inline hkUFloat8 &hkUFloat8::operator=(const float &fv)
{
    const int iv = reinterpret_cast<const int &>(fv);
    const int *lo = reinterpret_cast<const int *>(hkUFloat8_intToReal);
    const int *hi = reinterpret_cast<const int *>(hkUFloat8_intToReal + 256);
    const int *mid = reinterpret_cast<const int *>(hkUFloat8_intToReal + 128);
    for (int i = 0; i < 7; i++)
    {
        if (iv > *mid) lo = mid; else hi = mid;
        mid = reinterpret_cast<const int *>(((unsigned long)lo >> 1) + ((unsigned long)hi >> 1));
    }
    if (iv > *mid)
        mid++;
    m_value = (unsigned char)(mid - reinterpret_cast<const int *>(hkUFloat8_intToReal));
    return *this;
}
// the value is stored as hkUFloat8
inline void hkpRigidBody::setMaxLinearVelocity(float maxVel) { m_motion.getMotionState()->m_maxLinearVelocity = maxVel; }
// the value is stored as hkUFloat8
inline void hkpRigidBody::setMaxAngularVelocity(float maxVel) { m_motion.getMotionState()->m_maxAngularVelocity = maxVel; }
inline hkMotionState *hkpMotion::getMotionState() { return &m_motionState; }
inline zSoundSourcesPhysics *zFragProjectile::SoundSourcesPhysics() { return soundSourcesPhysics; }
inline void zFragProjectile::SoundSourcesPhysics(zSoundSourcesPhysics *sounds) { soundSourcesPhysics = sounds; }
inline void Graphics::Renderable3DTransform::RefreshScale() { recipScale.Assign(worldMat.GetRecipScale(), worldMat.GetMaxScale()); }
inline void Graphics::Geometry::ComputeBoundSphere(Math::Vector4 &sphere, const Math::Matrix43 &mat, float scale) const
{
    if (degenerateBound)
        sphere = boundSphere;
    else
        Math::SphereToWorldSpace(sphere, boundSphere, mat, scale);
}
inline void Graphics::Renderable3D::ComputeBoundSphere(Math::Vector4 &sphere) const
{
    NGASSERT(type != 0);
    if (cameraRelativeFlags)
        sphere.Assign(0.0f, 0.0f, 0.0f, 1e+38f);
    else
        GetGeometry()->ComputeBoundSphere(sphere, GetWorldMatrix(), xform->recipScale.w());
}
inline void Graphics::Renderable3D::SetTransform(Graphics::Renderable3DTransform *transform, bool refreshScale)
{
    NGASSERT(type != 0); NGASSERT(NODE_THREAD_OK);
    if (refreshScale)
        transform->RefreshScale();



    xform = transform;
    if (sceneRef)
    {
        ComputeBoundSphere(sceneRef->boundSphere);
        if (transform == &Graphics::Renderable3DTransform::g_identity)
            sceneRef->flags |= 0x40000000;
        else
            sceneRef->flags &= ~0x40000000;
    }

    if (!(cameraRelativeFlags & 8))
        scaleLockPos = transform->worldMat.GetPos();

    ComputeBroadBound(worldBound.lower, worldBound.upper);
}
inline void Graphics::Renderable3D::SetTransformInternal(Graphics::Renderable3DTransform *transform) { SetTransform(transform, false); }
// (immContext is a World::ImmediateContext)
inline ImmediateRenderUIImage::ImmediateRenderUIImage(World::ImmediatePrototypeEntity *immediatePrototype, bool renderThread, Graphics::Material *material)
    : immContext(immediatePrototype, 0, 4, 2, 6, false, &xform, material, Graphics::PRIM_TRILIST) {}
inline Graphics::Renderable3D *ImmediateRenderUIImage::Build(World::ImmediateInstanceArticle *instance,
                                                             const Sext::UICorners *corners,
                                                             const Math::Matrix43 *matrix,
                                                             Graphics::Viewport::VisibilityMask viewportVisibleMask)
{
    if (!Valid())
        return NULL;


    if (corners)
    {
        immContext.verts[0].Assign(-0.5f, -0.5f, 0.0f,
                                   corners->lowerLeft.color,
                                   corners->lowerLeft.uCoordinate,
                                   corners->lowerLeft.vCoordinate);
        immContext.verts[1].Assign(-0.5f, 0.5f, 0.0f,
                                   corners->upperLeft.color,
                                   corners->upperLeft.uCoordinate,
                                   corners->upperLeft.vCoordinate);
        immContext.verts[2].Assign(0.5f, -0.5f, 0.0f,
                                   corners->lowerRight.color,
                                   corners->lowerRight.uCoordinate,
                                   corners->lowerRight.vCoordinate);
        immContext.verts[3].Assign(0.5f, 0.5f, 0.0f,
                                   corners->upperRight.color,
                                   corners->upperRight.uCoordinate, corners->upperRight.vCoordinate);
    }
    else
    {
        immContext.verts[0].Assign(-0.5f, -0.5f, 0.0f,
                                   0xFFFFFFFF, 0.0f, 0.0f);
        immContext.verts[1].Assign(-0.5f, 0.5f, 0.0f,
                                   0xFFFFFFFF, 0.0f, 1.0f);
        immContext.verts[2].Assign(0.5f, -0.5f, 0.0f,
                                   0xFFFFFFFF, 1.0f, 0.0f);
        immContext.verts[3].Assign(0.5f, 0.5f, 0.0f,
                                   0xFFFFFFFF, 1.0f, 1.0f);
    }




    immContext.indices[0] = 2;
    immContext.indices[1] = 1;
    immContext.indices[2] = 0;
    immContext.indices[3] = 1;
    immContext.indices[4] = 2;
    immContext.indices[5] = 3;

    Graphics::Renderable3D *renderable = immContext.Commit();

    if (instance)
        instance->ApplyToRenderable(renderable, 0);


    renderable->SetViewportVisibleMask(viewportVisibleMask);


    if (matrix) {
        xform->worldMat = *matrix;
        renderable->SetTransform(xform, true);
    }

    return renderable;
}
inline void ImmediateRenderUIImage::AddToScene(Graphics::Scene *scene, Graphics::Renderable3D *renderable)
{
    immContext.AddToScene(scene, renderable);
}
template <class T> inline void Graphics::Renderable::SetEffectParam(unsigned short handle, const T &value)
{
    NGASSERT(handle != 0xFFFF); NGASSERT(type != 0); NGASSERT(NODE_THREAD_OK);
    ((void)0);
    ((void)0);
    ((void)0);
    paramData->Get<T>(handle) = value;
}
inline Graphics::Effect::ParamData *World::ImmediateGeometryEntity::GetRenderParameterData() const { return builderInfo.rendParamData; }
inline void zUIMgrSignalActive() { uiAnyActive = true; }
inline bool xSkyDome_EntityIsSkyDome(const xEnt *ent) { return ent->render == xSkyDome_EmptyRender; }
inline zCombat *zCombatGetFrom(xEnt *ent)
{
    if (xSkyDome_EntityIsSkyDome(ent))
        return NULL;
    return (zCombat *)ent->user_data;
}
inline zCombat *zCombatGetFrom(const xEnt *ent)
{
    if (xSkyDome_EntityIsSkyDome(ent))
        return NULL;
    return (zCombat *)ent->user_data;
}
inline void xMemorySetV32A32(void *memory, U32 value, U32 count)
{
    ((void)0);

    U32 *memoryIterator = (U32 *)memory;

    count /= 4;
    while (count--)
    {
        *memoryIterator++ = value;
    }
}
inline void xBaseEnable(xBase *xb) { xb->baseFlags |= k_XBASE_IS_ENABLED; }
inline void xBaseDisable(xBase *xb) { xb->baseFlags &= ~k_XBASE_IS_ENABLED; }
// language identifiers of Windows: the lower ten bits are the language, the others the country (debug size 0x58)
inline bool IsSubSetOfLanguage(unsigned short language, unsigned short primaryLanguage)
{
    if (language == primaryLanguage) return true;
    if ((language & 0x3FF) == primaryLanguage) return true;
    return false;
}
// debug size 0x8
template <class T> inline T *xMEMADVANCE(T *ptr, unsigned int size) { return (T *)((unsigned char *)ptr + size); }
template <class T> inline T *hkAddByteOffset(T *base, unsigned long offset) { return reinterpret_cast<T *>(reinterpret_cast<unsigned long>(base) + offset); }
inline void *hkThreadMemory::allocateStack(int numBytes)
{
    int size = (numBytes + 16) & ~15;
    char *current = m_stack.m_current;
    char *next = current + size;
    if (next <= m_stack.m_end)
    {
        m_stack.m_current = next;
        return current;
    }
    return onStackOverflow(size);
}
inline void hkThreadMemory::deallocateStack(void *p)
{
    m_stack.m_current = static_cast<char *>(p);
    if (p == m_stack.m_base)
        onStackUnderflow(p);
}
template <class T> inline T *hkAllocateStack(int n, const char *what = 0) { return static_cast<T *>(hkThreadMemory::getInstance().allocateStack(n * sizeof(T))); }
template <class T> inline void hkDeallocateStack(T *p) { hkThreadMemory::getInstance().deallocateStack(p); }
inline hkpBroadPhase *hkpWorld::getBroadPhase() { return m_broadPhase; }
inline const hkpCollisionFilter *hkpWorld::getCollisionFilter() const { return m_collisionFilter; }
inline const hkpShape *hkpCollidable::getShape() const { return m_shape; }
inline void hkpShape::getAabb(const hkTransform &localToWorld, float tolerance, hkAabb &out) const { getAabbImpl(localToWorld, tolerance, out); }
inline zLaserLOSChecker::zLaserLOSChecker(const xBase *start, const xBase *target, float minHitFrac)
    : ignoreStart(const_cast<xBase *>(start)), ignoreTarget(const_cast<xBase *>(target)), minHitFraction(minHitFrac), hitIt(false)
{
}
inline bool zLaserLOSChecker::HitIt() { return hitIt; }
inline bool zLaser::zLaserLOSCombinedCollector::HitIt() { return hitIt; }
inline void zLaser::zLaserLOSCombinedCollector::init(xBase *start, xBase *target, float minHitFrac, bool *hitResult)
{
    ignoreStart = start;
    ignoreTarget = target;
    minHitFraction = minHitFrac;
    optionalHitResult = hitResult;
    if (hitResult)
        *optionalHitResult = false;
    hitIt = false;
    hitObj = NULL;
}
// the collidable at the top of a hierarchy of bodies
inline const hkpCollidable *hkpCdBody::getRootCollidable() const
{
    const hkpCdBody *body = this;
    while (body->m_parent)
        body = body->m_parent;
    return static_cast<const hkpCollidable *>(body);
}
inline void zRunEntLaser::SetType(eLaserType laserType) { type = laserType; }
inline void zRunEntLaser::SetLaserDamage(F32 dmg, zHitSource hitSrc, zHitTarget hitTgt, F32 radius)
{
    damage = dmg;
    hitSource = hitSrc;
    hitTarget = hitTgt;
    damageRadius = radius;
}
inline void zRunEntLaser::SetSpeed(F32 laserSpeed)
{
    ((void)0);
    speed = laserSpeed;
}
inline void zRunEntLaser::ClearAlwaysKillOnHit() { alwaysKillOnHit = false; }
inline hkMonitorStream &hkMonitorStream::getInstance() { return *reinterpret_cast<hkMonitorStream *>(hkMonitorStream__m_instance); }
inline char *hkMonitorStream::getEnd() { return m_end; }
inline hkBool hkMonitorStream::memoryAvailable() { return m_end < m_capacityMinus16; }
inline void hkMonitorStream::setEnd(char *newEnd) { m_end = newEnd; }
inline void hkMonitorStream::TimerCommand::setTime()
{
    register unsigned int ticks;
    asm { mftb ticks, 268 }
    m_time0 = ticks;
}
// timers of the Havok monitors (hkMonitorStream.h)
#define HK_TIMER_COMMAND(NAME) \
    { \
        hkMonitorStream &mStream = hkMonitorStream::getInstance(); \
        if (mStream.memoryAvailable()) { \
            hkMonitorStream::TimerCommand *h = reinterpret_cast<hkMonitorStream::TimerCommand *>(mStream.getEnd()); \
            h->m_commandAndMonitor = NAME; \
            h->setTime(); \
            mStream.setEnd(reinterpret_cast<char *>(h + 1)); \
        } \
    }
#define HK_TIMER_BEGIN(NAME, OBJECT) HK_TIMER_COMMAND("Tt" NAME)
#define HK_TIMER_END() HK_TIMER_COMMAND("Et")
inline xVec3 zTarget::GetTargetSourcePosition() { return targetSourceMatrix.pos; }
inline hkpShapePhantom *zNPCEntity::GetPhantomObject() const { return pPhantomObject; }
inline hkpShapePhantom *zNPCEntity::GetPhantomObject() { return pPhantomObject; }
inline F32 zCameraTweakGlobal_GetPitch() { return sCamTweakPitchCur; }
inline F32 zCameraTweakGlobal_GetPivotHeight() { return sCamTweakPivotHeightCur; }
inline F32 zCameraTweakGlobal_GetDistAdjust() { return sCamTweakDistMultCur; }
inline F32 zCameraTweakGlobal_GetFOV() { return sCamTweakFOVCur; }
inline bool xRayHitsTrigger(const xVec3 &start, const xVec3 &end, const xVec3 &dir, F32, const xSphere &s, bool &end_inside)
{
    F32 radius_squ = s.r * s.r;

    xVec3 end_to_sphere;
    end_to_sphere.Sub(s.center, end);

    end_inside = end_to_sphere.length2() <= radius_squ;

    if (end_inside == true)
        return true;

    xVec3 start_to_sphere;
    start_to_sphere.Sub(s.center, start);

    if (start_to_sphere.length2() <= radius_squ)
        return true;

    if (start_to_sphere.dot(dir) < 0.0f || end_to_sphere.dot(dir) > 0.0f)
        return false;

    xVec3 out_vec;
    out_vec.AddScale(start_to_sphere, dir, -start_to_sphere.dot(dir));

    return out_vec.length2() <= radius_squ;
}
inline bool xRayHitsPolygonTrigger(zTrigger *trig, const xVec3 &start, const xVec3 &end, bool &end_inside)
{
    return trig->polygonBounds->RayHitsVolume(start, end, end_inside);
}
inline F32 xVec3NormalizeSafe(xVec3 &o, const xVec3 &v)
{
    F32 len_squ = v.length2();
    if (len_squ < 1e-10f)
        return 0.0f;
    len_squ = xsqrt(len_squ);
    F32 scale = 1.0f / len_squ;
    o.x = v.x * scale;
    o.y = v.y * scale;
    o.z = v.z * scale;
    return len_squ;
}
inline bool zCollidable::IsDrivable() { return owner && owner->baseType == eBaseTypeBreakawayPlatform; }
inline bool zNPCEntity::IsMountable() { return Params() ? Params()->mountable : false; }
namespace zNPC
{
    inline bool IsNPCMountable(xEnt *ent)
    {
        xASSERT(IsNPCEntity(ent));
        return ((zNPCEntity *)ent)->IsMountable();
    }
}
inline void zCamFirstPerson::SetPlayerOwner(zPlayer *player) { mPlayerOwner = player; }
inline void zPlayerInventory::Reset()
{
    for (S32 i = 0; i < 6; i++)
        colonyItemsCollected[i] = 0;
    for (S32 i = 0; i < 6; i++)
        recipes[i] = 0;
    minigameItems = 0;
}
inline S32 zPlayerInventory::FindIndex(U32 sceneID)
{
    sceneID &= 0xFFFF0000;
    for (S32 i = 0; i < 6; i++)
    {
        if (sceneID == gWorldTags[i])
            return i;
    }
    return -1;
}
inline S32 zPlayerInventory::FindIndex()
{
    return FindIndex(globals.sceneCur->sceneID);
}
inline S32 zPlayerInventory::GetRequiredColonyItemCount(S32 idx) { return colonyRecords[idx].tollReq; }
inline S32 zPlayerInventory::GetTotalColonyItemCount(S32 idx) { return colonyRecords[idx].total; }
inline S32 zPlayerInventory::GetCharmsCollected()
{
    S32 idx = FindIndex();
    if (idx < 0)
        return 0;
    return colonyItemsCollected[idx];
}
inline S32 zPlayerInventory::GetCharmsTotal()
{
    S32 idx = FindIndex();
    if (idx < 0)
        return 0;
    return GetTotalColonyItemCount(idx);
}
inline void zPlayerInventory::CollectColonyItem()
{
    S32 idx = FindIndex();
    if (idx >= 0)
    {
        colonyItemsCollected[idx]++;

        if (GetAllCharmsCollected() == GetAllCharmsTotal())
            zAchievementsMgr::Award((eAchievementType)46, NULL);

        if ((globals.sceneCur->sceneID & 0xFFFF0000) == IDTAG('M','K',0,0) && GetCharmsCollected() == GetCharmsTotal())
            zAchievementsMgr::Award((eAchievementType)31, NULL);

        zMission::UnlockColonyCollection();
        zGameCheckAllComplete(true);
    }
}
inline U8 zSpringboard::GetType() { return asset->Type; }
inline void zPlayerActionManager::Update(F32 dt) { currentAction->Update(dt); }
inline void zPlayerActionManager::UpdateFall(F32 dt) { currentAction->UpdateFall(dt); }
inline void zPlayer::TurnControlOn(zControlOwner owner)
{
    controlOff &= ~owner;
    if (!controlOff && playerInput)
        playerInput->EnablePadType((zPlayerInputNS::PadType)2);
}
inline void zPlayer::ClearCharacterGenVelocity()
{
    characterGenVel = xVec3::m_Null;
    groundCharacterGenVel = xVec3::m_Null;
}
inline void zPlayer::ClearImpartedVelocity() { impartedVel = xVec3::m_Null; }
inline void zPlayer::ClearImpartedDraglessVelocity() { impartedDraglessVel = xVec3::m_Null; }
inline void zPlayer::ClearImpartedImpulse() { impartedImpulse = xVec3::m_Null; }
inline void zPlayer::ClearSurfaceVelocity()
{
    targetSurfaceVelocity = xVec3::m_Null;
    currentSurfaceVelocity = xVec3::m_Null;
}
inline bool zSoundFX::IsPlaying() const { return zsa.IsPlaying(); }
inline void zSoundFX::Play(int a, int b, const char *c) { zsa.Play(a, b, c); }
inline bool zCarryableObject::IsDestroyed() { return resetTimer > 0.0f; }
inline const xVec3 &zCarryableObject::GetOriginCorrection() { return originCorrection; }
inline const zCarryableProperty *zCarryableObject::GetProperty() { return property; }
inline void zCarryableObject::Dropped() { carriedBy = NULL; }
inline bool zNPCEntity::PushOffPlayer() { return Params() ? Params()->pushOffPlayer : false; }
namespace zNPC
{
    inline bool PushOffPlayer(xEnt *ent)
    {
        xASSERT(IsNPCEntity(ent));
        return ((zNPCEntity *)ent)->PushOffPlayer();
    }
}
inline F32 zPlayer::GetPlayerWeight() { return pWeight; }
inline hkpRigidBody *zPlayer::GetRigidBody() { return pRigidBody; }
inline bool zPlayer::IsControlOn() const { return controlOff == 0; }
inline U32 zPlayer::GetControlOff() const { return controlOff; }
inline void zPlayer::TurnControlOff(zControlOwner owner)
{
    controlOff |= owner;
    if (playerInput)
        playerInput->DisablePadType((zPlayerInputNS::PadType)2);
}
inline void xEntEnable(xEnt *ent) { xBaseEnable(ent); }
inline void xEntDisable(xEnt *ent) { xBaseDisable(ent); }
inline F32 zPlayerConstrainer::GetNearWall() { return sNearWall; }
inline F32 zPlayerConstrainer::GetFarWall() { return sFarWall; }
inline const xVec3 &zCam::zCamLookPlayer() { return cameraLookAt; }
inline F32 zCam::zCamFloorMountY() const { return blendedFloorMount.mResult.y; }
inline const xVec3 &xSpringyVec3::Goal() const { return mGoal; }
inline xSpringyVec3::operator const xVec3 &() const { return Sprung(); }
inline void xSpringyVec3::operator=(const xVec3 &v) { SetGoal(v); }
inline void xSpringyVec3::operator=(const xSpringyVec3 &sp)
{
    mResponse = sp.mResponse;
    mVelocity = sp.mVelocity;
    mGoal = sp.mGoal;
    mCurrent = sp.mCurrent;
}
inline void xSpringyF32::operator=(F32 value) { SetGoal(value); }
inline void xSpringyF32::operator=(const xSpringyF32 &sv)
{
    mResponse = sv.mResponse;
    mVelocityMax = sv.mVelocityMax;
    mVelocity = sv.mVelocity;
    mGoal = sv.mGoal;
    mCurrent = sv.mCurrent;
}
inline void xSpringyAngle::operator=(F32 angle) { SetGoal(angle); }
inline void xSpringyAngle::operator=(const xSpringyAngle &sa) { xSpringyF32::operator=(sa); }
inline void xSpringyAngle::Update(F32 dt)
{
    F32 delta = xClampAnglePI_PI(mGoal - mCurrent);
    if (xabs(mVelocity) > mVelocitySaveMax) {
        mVelocitySaveMax = xabs(mVelocity);
    }
    if (mVelocityMax != 0.0f && xabs(mVelocity) > mVelocityMax) {
        if (mVelocity < 0.0f)
            mVelocity = -mVelocityMax;
        else
            mVelocity = mVelocityMax;
    }
    xDampSpring(delta, mVelocity, dt, mResponse);
    mCurrent = xClampAngle0_2PI(mGoal - delta);
}
inline bool zCam::zCamIsChangingFocus() const { return blendedLookat.IsBlending(); }
inline bool zTargetBlender::IsBlending() const { return mBlending; }
inline void xsinfast(F32 &fResult, F32 fAngle)
{
    F32 fASqr = fAngle * fAngle;
    fResult = 0.00761f;
    fResult *= fASqr;
    fResult -= 0.16605f;
    fResult *= fASqr;
    fResult += 1.0f;
    fResult *= fAngle;
}
inline U32 World::Schema::GetTypeID() const { return typeID; }
inline enLSetStat Overseer::LoadSet::Status() { return status; }
inline char *Domains::Blobloid::GetName() { return "Unavailable"; }
inline U16 LangStringToLangID(const char *langString)
{
    int i;
    char lang[64];
    lang[63] = '\0';
    char *subLang = NULL;
    strncpy(lang, langString, 63);
    if (strlen(lang) > 2)
    {
        subLang = strstr(lang, "_");
        if (subLang)
            subLang++;
    }

    int primary = -1;
    for (i = 0; i < LanguageArraySize; i++)
    {
        if (strncasecmp(langString, LanguageNamesArray[i].primaryLanguage, 2) == 0)
        {
            primary = i;
            if (subLang && strncasecmp(subLang, LanguageNamesArray[i].subLanguageID, 2) == 0)
                return LanguageNamesArray[i].languageID;
        }
    }

    if (primary >= 0)
        return LanguageNamesArray[primary].primaryLangID;
    return 0xFFFF;
}
inline U16 xRegionString(const char *pszRegion)
{
    char region[6];
    strncpy(region, pszRegion, sizeof(region));
    region[5] = '\0';
    return LangStringToLangID(region);
}
inline char *pointer_asset::type_name() { return "Pointer"; }
inline void xParabola::SetAbsoluteGravity(F32 g)
{
    gravity = g < 0.0f ? -g : g;
}
inline bool bit_array::get(S32 index)
{
    ((void)0);
    S32 which_byte = index / 8;
    S32 which_bit = index % 8;
    return ((1 << which_bit) & bytes[which_byte]) != 0;
}
inline void bit_array::set(S32 index, bool value)
{
    ((void)0);
    S32 which_byte = index / 8;
    S32 which_bit = index % 8;
    if (value)
        bytes[which_byte] |= (U8)(1 << which_bit);
    else
        bytes[which_byte] &= (U8)~(1 << which_bit);
}
inline bool zContextObject::GetCollideability()
{
    return collide;
}
inline zPlayerAction *zPlayerActionManager::GetCurrentAction() const
{
    return GetAction(GetCurrentActionID());
}
inline pause_ability zGameOkToPause()
{
    if (zGameIsPaused() || zPlayer::AllControlOff())
        return PA_NONE;

    int startidx = 0;
    if (xTRCPadFindFirstPadState(startidx, TRC_PadStateMissingDuringGameplay))
        return PA_STALL;

    return PA_MENU;
}
inline void zGamePause(ePauseState state)
{
    if (gGameMode != eGameMode_Pause && !zScaleform::portalling)
    {
        zUIMgrSetScreenLetterBox(false);

        zGameModeSwitch(eGameMode_Pause);
        zGameStateSwitch(state);

        xRumble::Manager::Get().StopRumbling();
    }
}
// bus clock / 4, as in the console library
inline long long System::Time::GetSystemTicksPerSec() { return *(U32 *)0x800000F8 / 4; }
inline void zCam::zCamSetYTracking(bool enable) { sYTrackingBelowFloorEnabled = enable; }
inline Graphics::Viewport *zViewport::Get3DViewport() { return &viewport3D; }
inline Graphics::Viewport *zViewport::GetUIViewport() { return &viewportUI; }
inline zCam *zViewport::GetCamera() { return &zcam; }
inline void zViewport::SetActive(bool active) { isActive = active; }
inline bool zViewport::IsActive() const { return isActive; }
inline bool zViewport::GetInvertCameraControlVertical() { return invertCameraControlVertical; }
inline void zViewport::SetInvertCameraControlVertical(bool invert) { invertCameraControlVertical = invert; }
inline bool zViewport::GetInvertCameraControlHorizontal() { return invertCameraControlHorizontal; }
inline void zViewport::SetInvertCameraControlHorizontal(bool invert) { invertCameraControlHorizontal = invert; }
inline void xCamGroup::SetViewport(int index, Graphics::Viewport *view)
{
    viewportIndex = index;
    viewport = view;
    if (iCam)
        iCam->SetViewport(view);
}
inline void zCam::zCamSetViewport(int index, Graphics::Viewport *viewport) { camGroup.SetViewport(index, viewport); }
inline Graphics::Viewport::Viewport(Graphics::Viewport::ViewportIndex index)
    : Node(0x84280000), visibleMask(VISIBILITY_MASK_DEFAULT), rendering(true), parent(NULL), projMode((Graphics::Viewport::ProjectionMode)0), znear(1.0f), zfar(200.0f), viewportIndex(index), fogLerpParam(0.0f, 0.0f, 0.0f, 0.0f), fogColor(0.0f, 0.0f, 0.0f, 0.0f)
{
    SetFogStartEnd(0.0f, 0.0f);
    SetFogColor(0.5f, 0.5f, 0.5f);
}
inline void Graphics::View::AddViewport(Graphics::Viewport *viewport)
{
    NGASSERT(NODE_THREAD_OK);
    NGASSERT(viewport->parent == 0);
    viewport->parent = this;
    viewports.PushBack(viewport->GetListNode());
}
inline void Graphics::Viewport::Create()
{
    SetVisibleMask(VISIBILITY_MASK_DEFAULT);
    memset(absoluteCorner, 0, sizeof(absoluteCorner));
    SetRelativeCorner(0.0f, 0.0f, 1.0f, 1.0f);
    SetDepthRange(0.0f, 1.0f);
    SetPerspProjectionZ(1.5707964f, 1.0f, 0.0f, 1.0f);
    cameraMat.MakeIdentity();
    aspectMode = (Graphics::Viewport::AspectMode)1;
    pixel_aspect = 1.0f;
    isLodEnabled = true;
    hackTransparentDepthWrite = false;
    moBlurSettings.enabled = false;
    moBlurSettings.blurAmt = 0.5f;
    moBlurSettings.zoomAmt = 1.0f;
    moBlurSettings.blurCenter.x() = 0.0f;
    moBlurSettings.blurCenter.y() = 0.0f;
    moBlurSettings.blurMaskScale = 1.0f;
}
inline void Graphics::Viewport::SetVisibleMask(unsigned short mask) { NGASSERT(NODE_THREAD_OK); visibleMask = mask; }
inline void Graphics::Viewport::SetRendering(bool enable) { NGASSERT(NODE_THREAD_OK); rendering = enable; }
inline void Graphics::Viewport::SetCameraMatrix(const Math::Matrix43 &mat) { NGASSERT(NODE_THREAD_OK); cameraMat = mat; }
inline Math::Vector *Math::Vector::Normalize()
{
    Math::Normalize3(*this, *this);
    return this;
}
void zModule::Mgr_Startup()
{
    XOrdInit(&g_modlist, 32, eMemMgrTag_OrdArrayMgr, FALSE);
    XOrdInit(&g_modlistUpdateSort, 32, eMemMgrTag_OrdArrayMgr, FALSE);
    XOrdInit(&g_modlistRenderSort, 32, eMemMgrTag_OrdArrayMgr, FALSE);

    zModuleMgr_Registry_Startup();
}
void zModuleMgr_Registry_Startup()
{
    zNPCManager_Startup();
    zProjectileManager_Startup();
    zModuleParSink_Startup();
    zModuleGradientCurve_Startup();
    zAchievementsMgr_Startup();
    zPOWManager_Startup();
    zRichPresenceMgr_Startup();
    zNPCNinjaManager_Startup();
    zBoneSwivelManager_Startup();
}
void zNPCManager_Startup()
{
    zModuleMgr_RegisterModule(&gNPCManager, 'NPCM', "NPC Manager", MODULE_PRIORITY_NORMAL, MODULE_PRIORITY_NORMAL);
}
void zNPCNinjaManager_Startup()
{
    zModuleMgr_RegisterModule(&gNPCNinjaManager, 'NNMG', "NPC Ninja Manager", MODULE_PRIORITY_NORMAL, MODULE_PRIORITY_NORMAL);
}
void zModuleParSink_Startup()
{
    static zModuleParSink mod_par_sink;
    g_mod_par_sink = &mod_par_sink;
    zModuleMgr_RegisterModule(&mod_par_sink, 'PSKM', "Particle Sink Module", MODULE_PRIORITY_NORMAL, MODULE_PRIORITY_NORMAL);
}
void zModuleGradientCurve_Startup()
{
    static GradientCurve::zModuleGradientCurve mod_grad_curve;
    g_mod_grad_curve = &mod_grad_curve;
    zModuleMgr_RegisterModule(&mod_grad_curve, 'GDCV', "Gradient Curve Module", MODULE_PRIORITY_NORMAL, MODULE_PRIORITY_NORMAL);
}
bool IsNorthAmericanRegion(const char *region)
{
    if (strcmp(region, "EN_US") == 0 || strcmp(region, "EN_CA") == 0 || strcmp(region, "FR_CA") == 0 || strcmp(region, "ES_MX") == 0)
        return true;
    return false;
}
int zMainGetLanguageCount() { return zMainLanguageScreenNS::gLanguageCount; }
char *zMainGetLanguage(int index) { return zMainLanguageScreenNS::gLanguages[index]; }
void zMainFindConsoleLanguage()
{
    unsigned char lang = SCGetLanguage();
    for (int i = 0; i < gConsoleLanguageCount; i++)
    {
        if (lang == gConsoleLanguageTable[i].langCode)
        {
            if (zMainLanguageScreenNS::isNorthAmericanRegion)
                strcpy(zMainLanguageScreenNS::gConsoleLanguage, gConsoleLanguageTable[i].naLangName);
            else
                strcpy(zMainLanguageScreenNS::gConsoleLanguage, gConsoleLanguageTable[i].langName);
            break;
        }
    }
}
inline const char *zMainGetConsoleLanguageCode() { return zMainLanguageScreenNS::gConsoleLanguage; }
inline const char *zMainGetDefaultLanguageCode() { return zMainLanguageScreenNS::gDefaultLanguage; }
void zMainLanguageSelectionINI(xIniFile *ini)
{
    strcpy(zMainLanguageScreenNS::gDefaultLanguage, xIniGetString(ini, "DefaultRegion", ""));
    xRegionSetDiscLanguage(zMainLanguageScreenNS::gDefaultLanguage);
    zMainLanguageScreenNS::isNorthAmericanRegion = IsNorthAmericanRegion(zMainLanguageScreenNS::gDefaultLanguage);

    int index = 0;
    const char *language = xIniGetString(ini, "LanguageSetting", "", index);
    while (index > 0)
    {
        ((void)0);
        xRegionSetDiscLanguage(language);
        strcpy(zMainLanguageScreenNS::gLanguages[zMainLanguageScreenNS::gLanguageCount], language);
        zMainLanguageScreenNS::gLanguageCount++;
        language = xIniGetString(ini, "LanguageSetting", "", index);
    }
}
bool ConsoleIsSetToOneOfOurLanguages()
{
    for (int i = 0; i < zMainGetLanguageCount(); i++)
    {
        if (strcmp(zMainGetLanguage(i), zMainGetConsoleLanguageCode()) == 0)
            return true;
    }
    return false;
}
bool zMainSetLanguage()
{
    zMainFindConsoleLanguage();

    if (zMainLanguageScreenNS::gLanguageCount <= 1 || !globals.showMenuOnBoot)
    {
        xSTSetLocalizationCode(zMainLanguageScreenNS::gDefaultLanguage);
        return true;
    }

    if (AllOurLanguagesAreSupported())
    {
        if (ConsoleIsSetToOneOfOurLanguages())
            xSTSetLocalizationCode(zMainLanguageScreenNS::gConsoleLanguage);
        else
            xSTSetLocalizationCode(zMainLanguageScreenNS::gDefaultLanguage);
        return true;
    }

    return false;
}
bool zMainLanguageSelectionSetup()
{
    Sext::zScaleformAsset *asset = (Sext::zScaleformAsset *)xUIDMgrFindAsset(xStrHash("mnls_reference"), NULL);
    if (asset)
    {
        mnlsScaleform = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) zScaleform;
        zScaleform_Init(mnlsScaleform, asset);
        mnlsScaleform->Setup();
        World::ScaleformBlobEntity::LoadTextures();
        mnlsScaleform->Play();
        zUISetPauseType((Sext::ePauseType)4);
        return true;
    }
    return false;
}
void zMainLanguageSelectionStep()
{
    zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();
    mnlsScaleform->Update(0.0f);
}
void zMainLanguageSelectionEnd()
{
    mnlsScaleform->Stop();
    zUISetPauseType((Sext::ePauseType)0);
}
void zMainLanguageSelectionCleanup()
{
    if (mnlsScaleform)
    {
        Delete(Memory::GlobalHeap, mnlsScaleform);
        mnlsScaleform = NULL;
    }
}
bool zMenuInitLoad(unsigned int theMenu, const char *layer)
{
    static bool firstRun = true;

    if (firstRun)
    {
        sInMenu = TRUE;
        firstRun = false;
    }

    if (!zGameInit(theMenu, layer))
        return false;

    firstRun = true;
    return true;
}
void zMenuInitSetMode(unsigned int theMenu)
{
    zViewportSceneEnter(*globals.sceneCur);
    zGameModeSwitch(eGameMode_Title);
    zGameStateSwitch(0);
}
void zMenuExit()
{
    for (int i = 0; i < xglobals->players.size(); i++)
        zEntEvent(NULL, 0, xglobals->players[i], eEventVisible, NULL, FE_NO);

    zGameExtras_SceneExit();
    xRumble::Manager::Get().Reset();
    zViewportSceneExit();
    Graphics::SceneGraph::ToggleRendering(true);
    zSceneExit(FALSE);
    World::ScaleformBlobEntity::DisableExtendedMemAllocator();
    sInMenu = FALSE;
}
inline void iFileSetPath(const char *path) {}
void zNGLoadingScreen::Cleanup()
{
    if (!cleaned)
    {
        EngineOG::TheScreenTarget.backgroundColor.r = oldBackgroundColor.r;
        EngineOG::TheScreenTarget.backgroundColor.g = oldBackgroundColor.g;
        EngineOG::TheScreenTarget.backgroundColor.b = oldBackgroundColor.b;
        EngineOG::TheScreenTarget.backgroundColor.a = oldBackgroundColor.a;
        cleaned = true;
    }
}
inline void zBombManager::zBombInfo::Set(const xBound &bound, xEnt *fromEnt, float player_damage, float obj_damage, float npc_damage, float awayKnockback, float upKnockback, zHitSource hitSource, zHitTarget hitTarget, unsigned int hitFlags, const xVec3 *optNormalToChk)
{
    this->bound = bound;
    this->fromEnt = fromEnt;
    this->player_damage = player_damage;
    this->obj_damage = obj_damage;
    this->npc_damage = npc_damage;
    this->awayKnockback = awayKnockback;
    this->upKnockback = upKnockback;
    this->hitSource = hitSource;
    this->hitTarget = hitTarget;
    this->hitFlags = hitFlags;

    if (optNormalToChk)
    {
        optNormalToChkStorage = *optNormalToChk;
        this->optNormalToChk = &optNormalToChkStorage;
    }
    else
    {
        this->optNormalToChk = NULL;
    }
}
inline void zBombManager::AddBomb(const xBound &bound, xEnt *fromEnt, float player_damage, float obj_damage, float npc_damage, float awayKnockback, float upKnockback, zHitSource hitSource, zHitTarget hitTarget, unsigned int hitFlags, const xVec3 *optNormalToChk)
{
    if (!inUpdateInUpdate)
        bombManagerCS.Enter();

    unsigned int index = pendingBombs.Size();
    pendingBombs.Resize(index + 1);
    pendingBombs[index].Set(bound, fromEnt, player_damage, obj_damage, npc_damage, awayKnockback, upKnockback, hitSource, hitTarget, hitFlags, optNormalToChk);

    if (!inUpdateInUpdate)
        bombManagerCS.Exit();
}
inline void bound_damage(xBound &bound, xEnt *fromEnt, float player_damage, float obj_damage, float npc_damage, float awayKnockback, float upKnockback, zHitSource hitSource, zHitTarget hitTarget, unsigned int hitFlags, const xVec3 *optNormalToChk)
{
    gBombManager.AddBomb(bound, fromEnt, player_damage, obj_damage, npc_damage, awayKnockback, upKnockback, hitSource, hitTarget, hitFlags, optNormalToChk);
}
void zExplosiveObject::CheckForChainedExplosion(const xVec3 &position)
{
    if (alive)
    {
        xVec3 diff = *xEntGetPos(this);
        diff -= position;

        if (diff.length() <= explosiveProperties->ChainExplodeRadius)
        {
            chainExplodeDelayTimer = 0.5f;
        }
    }
}
void zExplosiveObject::NotifyChainedExplosives()
{
    for (zExplosiveObject *object = firstExplosiveObject; object; object = object->nextExplosiveObject)
    {
        if (object != this)
        {
            object->CheckForChainedExplosion(*xEntGetPos(this));
        }
    }
}
void zExplosiveObject::Kill()
{
    timerRunning = false;
    chainExplodeDelayTimer = -1.0f;
    shouldExplodeHit = false;
    explosionTimer = 0.0f;
    alive = false;

    zEntEvent(this, eEventCollision_Visible_Off);
    zEntEvent(this, eEventKilled);
    zEntEvent(this, eEventDisable);
}
void zExplosiveObject::Explode(float radius, float damage)
{
    if (exploding)
        return;

    exploding = true;

    NotifyChainedExplosives();

    sphere_damage(this, frame->mat.pos, radius, damage, damage, damage, 5.0f, 3.0f, zHS_EXPLOSION, zHT_GENERAL, 1, NULL);

    Kill();

    exploding = false;
}
void zExplosiveObject::CombatDamage(const zCombatDamageInfo &damageInfo)
{
    if (damageInfo.source == zHS_EXPLOSION)
    {
        if (alive && !exploding && chainExplodeDelayTimer <= 0.0f)
        {
            Explode(explosiveProperties->ChainExplodeRadius, (int)explosiveProperties->ChainExplodeDamage);
        }
    }
}
namespace zNPC
{
inline zNPCBase *GetNPCBase(xEnt *ent)
{
    xASSERT(ent->baseType == eBaseTypeNPCEntity);
    return ((zNPCEntity *)ent)->owner;
}
}
inline void zCam2Player::get_rest_default(zCamPlayer::rest_config &cfg) const
{
    cfg.dist = 9.0f;
    cfg.input_center_phi = DEG2RAD(15);
    cfg.pitch_offset = 0.0f;
    cfg.yaw_offset = 0.0f;
}
inline void zCam2Player::set_rest(const zCamPlayer::rest_config &cfg, bool, F32)
{
    rest = cfg;
}
inline void zCam2Player::reset_springs()
{
    mMountY.SetTension(17.5f); // tweak::spring::mountY of zCam2Player.cpp
    mYawOffset.SnapTo(rest.yaw_offset);
    reset_target_info();
    reset_basis();
}
inline void zCam2Player::start_position_aim()
{
    reset();
    apply_basis();
    refresh_mat();
    mFirstFrame = true;
}
inline void zCam2Player::set_secondary_target(const xVec3 &targetPos, F32 radius, F32 marginAngle)
{
    mHaveSecondary = true;
    mSecondary.ent = NULL;
    mSecondary.position = targetPos;
    mSecondary.radius = radius;
    mSecondary.marginAngle = marginAngle;
}
inline void zCam2Player::set_secondary_target(const xEnt &ent, F32 radius, F32 marginAngle)
{
    mHaveSecondary = true;
    mSecondary.ent = const_cast<xEnt *>(&ent);
    mSecondary.radius = radius;
    mSecondary.marginAngle = marginAngle;
}
void zCameraCurve::Follower::Reset()
{
    mInfo.mCurveU[eCamCurve_Player] = HUGE;
}
float zCameraCurve::Follower::InterpVal(float frac, float start, float end, float defaultValue)
{
    if (start == 0.0f)
        start = defaultValue;
    if (end == 0.0f)
        end = defaultValue;
    if (start == end)
        return start;
    return frac * (end - start) + start;
}
float zCameraCurve::Follower::CameraUFromPlayerU(float playerU, int &outBeadIndex, float &outBeadIndexFrac) const
{
    int index = mCurves->FindBeadPlayerU(playerU);
    const zCameraCurveBead *result = mCurves->Bead(index);
    playerU = CLAMP(playerU, 0.0f, 1.0f);
    float frac;
    float diffPlayerU = result[1].mCurveU[eCamCurve_Player] - result->mCurveU[eCamCurve_Player];
    if (diffPlayerU == 0.0f)
        frac = 0.0f;
    else
        frac = (playerU - result->mCurveU[eCamCurve_Player]) / diffPlayerU;
    float cameraU = frac * (result[1].mCurveU[eCamCurve_Camera] - result->mCurveU[eCamCurve_Camera]) + result->mCurveU[eCamCurve_Camera];
    outBeadIndex = index;
    outBeadIndexFrac = frac;
    return cameraU;
}
void zCameraCurve::Follower::UpdatePosition(float playerU)
{
    mInfo.mCurveU[eCamCurve_Player] = playerU;
    mInfo.mCurveU[eCamCurve_Camera] = CameraUFromPlayerU(playerU, mInfo.mBeadIndex, mInfo.mBeadIndexFrac);
    mCurves->Curve(eCamCurve_Camera)->evaluate(mInfo.mCurveU[eCamCurve_Camera], mInfo.mCurvePos[eCamCurve_Camera]);

    mValidPlayerPathPos = false;

    const CameraBeadProperty *const b0 = &mCurves->Bead(mInfo.mBeadIndex)->mProperty;
    const CameraBeadProperty *const b1 = &mCurves->Bead(mInfo.mBeadIndex + 1)->mProperty;
    mInfo.mDistanceScale = InterpVal(mInfo.mBeadIndexFrac, b0->DistanceScale, b1->DistanceScale, 1.0f);
    mInfo.mLeadOffset = InterpVal(mInfo.mBeadIndexFrac, b0->LeadOffset, b1->LeadOffset, 0.0f);
    mInfo.mYOffset = InterpVal(mInfo.mBeadIndexFrac, b0->YOffset, b1->YOffset, 0.0f);
    mInfo.mPitchOffset = InterpVal(mInfo.mBeadIndexFrac, b0->PitchOffset, b1->PitchOffset, 0.0f);
    mInfo.mTargetMarginAngle = InterpVal(mInfo.mBeadIndexFrac, b0->TargetMarginAngle, b1->TargetMarginAngle, -20.0f);
    mInfo.mTargetRadius = InterpVal(mInfo.mBeadIndexFrac, b0->TargetRadius, b1->TargetRadius, 2.0f);
    mInfo.mNearWallScale = InterpVal(mInfo.mBeadIndexFrac, b0->NearWallScale, b1->NearWallScale, 1.0f);
    mInfo.mFarWallScale = InterpVal(mInfo.mBeadIndexFrac, b0->FarWallScale, b1->FarWallScale, 1.0f);
}
void zCameraCurve::Follower::UpdatePosition(const xVec3 &playerPos)
{
    xASSERT(mCurves != NULL);
    float newPlayerU;
    mCurves->Curve(eCamCurve_Player)->project_point(playerPos, &newPlayerU, NULL, mInfo.mCurveU[eCamCurve_Player], -1.0f, -1.0f);
    UpdatePosition(newPlayerU);
}
void zCameraCurve::Follower::Init(const zCameraCurve &curveInfo, const xVec3 &playerPos)
{
    mCurves = const_cast<zCameraCurve *>(&curveInfo);
    Reset();
    UpdatePosition(playerPos);
}
void zCameraCurve::Start(xCam &)
{
}
void zCameraCurve::Stop(xCam &)
{
    mCamera = NULL;
}
xCam *zCamPoolBase::GetNextCamera()
{
    for (int i = 0; i < mNumCameras; i++)
    {
        xCam *result = mCameras[mNextCamera++];
        if (mNextCamera >= mNumCameras)
            mNextCamera = 0;
        if (!result->started())
            return result;
    }
    return NULL;
}
void zCamSplineCommonMix::InitPaths(int viewportIndex)
{
    mCurveFollower.Init(*mCurveInfo, zViewportGetCamera(viewportIndex)->zCamCurveTarget());
    mCameraPathPosSprung.SetGoal(mCurveFollower.CameraPathPos());
    mCameraPathPosSprung.Reset();
}
void zCamPoolBase::AddCamera(xCam *newCam, const char *tweakPrefix)
{
    if (mNumCameras < MAX_POOL_CAMERAS)
    {
        xASSERT(newCam);
        if (newCam)
        {
            newCam->create();
            mCameras[mNumCameras++] = newCam;
        }
    }
}
inline void zCamPool<zCamPlayerPOI>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamPlayerPOI, tweakPrefix); }
inline void zCamPool<zCamMG2P>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamMG2P, tweakPrefix); }
inline void zCamPool<zCamWorldFixed>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamWorldFixed, tweakPrefix); }
inline void zCamPool<zCamSpline>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamSpline, tweakPrefix); }
inline void zCamPool<zCamTargetSpline>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamTargetSpline, tweakPrefix); }
inline char *location_asset::type_name() { return "location"; }
inline bool location_asset::valid() const { return baseType == eBaseTypeUnknown && version == 1 && type == xStrHash(type_name()); }
inline float xVec2Dist(float x1, float y1, float x2, float y2)
{
    float x = x1 - x2;
    float y = y1 - y2;

    return xsqrt(SQR(x) + SQR(y));
}
inline void zMenuPause(bool bPause)
{
    if (!bPause)
        time_last = System::GetStartupTime().GetSeconds() - SECS_PER_VBLANK;
}
inline void Math::Matrix43::Invert(Math::HintInvertibleEnum hint) { Math::Invert(*this, *this, hint); }
inline Math::Matrix43 *Graphics::Model::GetJointMatrices() const { NGASSERT(joints != 0); return joints->data; }
inline void xMat3x3MulRotC(xMat3x3 *o, xMat3x3 *m, float _x, float _y, float _z, float t)
{
    xMat3x3 temp;
    xMat3x3RotC(&temp, _x, _y, _z, t);
    xMat3x3Mul(o, m, &temp);
}
inline void zNPCEntity::ResetModelOnlyMat()
{
    modelOnlyMat = g_I3;
    modelOnlyMatSet = false;
}
inline zNPCBound::zNPCBound()
{
    center = xVec3::m_Null;
    extent = xVec3::m_Ones;
    modelInst = NULL;
    isInit = false;
}
inline zNPCEntity::zNPCEntity()
{
    currVFX = NULL;
    parameters = NULL;
    enabled = false;
    visible = false;
    pPhantomObject = NULL;
    pCharacterProxy = NULL;
    ResetModelOnlyMat();
}
inline void zNPCStatus::ResetToNPCAsset(const Sext::NPCAsset *npcAsset)
{
    xVec3Copy(&lastPos, (const xVec3 *)&npcAsset->EntAsset.Pos);
    xVec3Copy(&lastOrientation, (const xVec3 *)&npcAsset->EntAsset.Orientation);
}
inline void zNPCEntity::Show()
{
    if (!visible)
    {
        if (!xEntIsVisible(this))
            xEntShow(this);
        if (modelHelperInfo)
            modelHelperInfo->Show();
        visible = true;
    }
}
inline void zNPCEntity::Hide()
{
    if (visible)
    {
        if (xEntIsVisible(this))
            xEntHide(this);
        if (modelHelperInfo)
            modelHelperInfo->Hide();
        visible = false;
    }
}
inline void zNPCEntity::DisableCollision()
{
    if (pPhantomObject)
    {
        xHavok_RemoveFromSimWorldPhantom(pPhantomObject);
        pPhantomObject = NULL;
    }
    if (pCharacterProxy)
    {
        pCharacterProxy->removeReference();
        pCharacterProxy = NULL;
    }
    if (pRigidBody)
    {
        xHavok_RemoveFromSimWorld(pRigidBody);
        pRigidBody = NULL;
    }
}
inline void zNPCEntity::Enable()
{
    if (!enabled)
    {
        Show();
        xBaseEnable(this);
        EnableCollision();
        enabled = true;
    }
}
inline void zNPCEntity::Disable()
{
    if (enabled)
    {
        DisableCollision();
        Hide();
        xBaseDisable(this);
        xAnimVFX_RemovePairs(this);
        xAnimSFX_RemovePairs(this);
        enabled = false;
    }
}
inline void zNPCGetsDamageInfo::SetFromCombatDamageInfo(xEnt *npc, const zCombatDamageInfo &damageInfo, eNPCHitReaction reaction, F32 curHP)
{
    from = damageInfo.from;
    npcEntity = (zNPCEntity *)npc;
    damageHP = damageInfo.damage;
    remainingHP = curHP;
    hitSource = damageInfo.source;
    hitTarget = damageInfo.target;
    hitReaction = reaction;
}
inline void zNPCGivesDamageInfo::SetFromCombatDamageInfo(xEnt *npc, xEnt *ent, const zCombatDamageInfo &damageInfo)
{
    toEnt = ent;
    npcEntity = (zNPCEntity *)npc;
    damageHP = damageInfo.damage;
    hitSource = damageInfo.source;
    hitTarget = damageInfo.target;
}
inline eNPCHitReaction zNPCCombat::FindHitReaction(zHitSource hitSource)
{
    if (!parameters)
        return eNPCHitReaction_Unknown;
    zNPCHitReactionTable *table = parameters->hitReactionTable;
    U32 count = parameters->hitReactionTableCount;
    if (!table)
        return eNPCHitReaction_Unknown;
    for (U32 i = 0; i < count; i++)
    {
        if (hitSource == table[i].hitSource)
            return table[i].hitReaction;
    }
    return eNPCHitReaction_Unknown;
}
inline bool zNPCCombat::HandleNPCDamage(xEnt *npc, const zCombatDamageInfo &damageInfo, zNPCGetsDamageInfo *npcDamageInfo)
{
    eNPCHitReaction hitReaction = FindHitReaction(damageInfo.source);
    switch (hitReaction)
    {
    case eNPCHitReaction_Ignore:
        return false;
    case eNPCHitReaction_Unknown:
    case eNPCHitReaction_Damage:
        if (damageDisabled)
            return false;
        currentHP -= damageInfo.damage;
        currentHP = currentHP > 0.0f ? currentHP : 0.0f;
        npcDamageInfo->SetFromCombatDamageInfo(npc, damageInfo, hitReaction, currentHP);
        return true;
    case eNPCHitReaction_InstaDeath:
        currentHP = 0.0f;
        npcDamageInfo->SetFromCombatDamageInfo(npc, damageInfo, hitReaction, currentHP);
        return true;
    }
    return false;
}
inline bool zNPCBase::HandleNPCDamage(xEnt *npc, const zCombatDamageInfo &damageInfo, zNPCGetsDamageInfo *npcDamageInfo)
{
    if (npcCombat)
        return npcCombat->HandleNPCDamage(npc, damageInfo, npcDamageInfo);

    npcDamageInfo->SetFromCombatDamageInfo(npc, damageInfo, eNPCHitReaction_Unknown, 0.0f);
    return true;
}
inline bool zNPCBase::HandleNPCDamage(const zCombatDamageInfo &damageInfo, zNPCGetsDamageInfo *npcDamageInfo) { return HandleNPCDamage(GetEntity(), damageInfo, npcDamageInfo); }
inline void zNPCBase::DetachAllInfoNodes()
{
    zNPCInfoNode *next = npcInfoNodesFront;
    while (next)
    {
        zNPCInfoNode *node = next;
        next = next->next;
        node->Detached();
        zNPCManager::Factory()->Destroy(node);
    }
    npcInfoNodesFront = NULL;
}
inline void zNPCBase::BaseReset()
{
    present = npcAsset->EnemyFlags & 1;
    quietKill = false;
    alive = present;
    spawned = false;
    npcStatus.ResetToNPCAsset(npcAsset);
    npcStatus.SetLastStatus(eNPCStatus_Unknown);
    ResetAllComponents(&npcStatus);
    if (activated)
        BaseDeactivate();
    Reset();
}
inline void zNPCBase::PreUpdateAllComponents(F32 dt)
{
    if (npcLogic)
        npcLogic->PreUpdate(dt);

    if (npcEntity)
        npcEntity->PreUpdate(dt);

    if (npcSteeringOld)
        npcSteeringOld->PreUpdate(dt);

    if (npcSteering)
        npcSteering->PreUpdate(dt);

    if (npcPerception)
        npcPerception->PreUpdate(dt);

    if (npcCombat)
        npcCombat->PreUpdate(dt);

    if (npcFX)
        npcFX->PreUpdate(dt);
}
inline void zNPCBase::Spawn()
{
    alive = present = true;
    if (!activated)
    {
        if (!BaseActivate())
            BaseDeactivate();
    }
}
inline void zNPCBase::GetPosition(xVec3 &pos)
{
    if (npcEntity)
        pos = *npcEntity->GetPosition();
    else
        pos = npcStatus.lastPos;
}
inline int zWallNet::GetNumberOfBounds() const { return wallNetAsset->numBounds; }
inline bool zWallNet::IsEmptyWallNet() const { return GetNumberOfBounds() == 0; }
inline xVec3 *zWallNet::GetVertex(int index) const { return &wallNetAsset->vertices[index]; }
inline zWallNetBound *zWallNet::GetBound(int index) const { return &wallNetAsset->bounds[index]; }
inline bool zWallNet::IsInsideBoundXZ(zWallNetBound *bound, const xVec3 &pos) const
{
    F32 x = pos.x;
    F32 z = pos.z;
    int i, j;
    bool inside = false;
    int first = bound->firstVertex;
    int last = first + bound->verticesNum - 1;
    for (i = first, j = last; i <= last; j = i++)
    {
        const xVec3 &vi = *GetVertex(i);
        const xVec3 &vj = *GetVertex(j);
        if (vi.z <= z)
        {
            if (z < vj.z)
            {
                F32 cross = (vj.x - vi.x) * (z - vi.z) / (vj.z - vi.z);
                cross += vi.x;
                if (x <= cross)
                    inside = !inside;
            }
        }
        else if (vj.z <= z)
        {
            F32 cross = (vj.x - vi.x) * (z - vi.z) / (vj.z - vi.z);
            cross += vi.x;
            if (x <= cross)
                inside = !inside;
        }
    }
    return inside;
}
inline bool zWallNet::IsInsideBoundXZ(int index, const xVec3 &pos) const { return IsInsideBoundXZ(GetBound(index), pos); }
inline bool zWallNet::IsInsideWallNetXZ(const xVec3 &pos) const
{
    int numBounds = GetNumberOfBounds();
    if (numBounds == 0)
        return false;
    if (!IsInsideBoundXZ(0, pos))
        return false;
    for (int i = 1; i < numBounds; i++)
    {
        if (IsInsideBoundXZ(i, pos))
            return false;
    }
    return true;
}
inline zNPCCombat *zNPCBase::GetCombat() { return npcCombat; }
inline zNPCGroupBase *zNPCBase::GetParentGroup() { return parentGroup; }
inline zNPCSteering *zNPCBase::GetSteering() { return npcSteering; }
inline zNPCPerception *zNPCBase::GetPerception() { return npcPerception; }
inline Sext::NPCAsset *zNPCBase::GetNPCAsset() { return npcAsset; }
inline float zNPCCombat::GetCurHitPoints() { return currentHP; }
inline void zNPCCombat::EnableDamage() { damageDisabled = false; }
inline void zNPCEntity::_AddCollisionListener(zNPCCollisionListener *listener)
{
    if (pCharacterProxy && pCharacterProxy->m_listeners.indexOf(listener) < 0)
        pCharacterProxy->addCharacterProxyListener(listener);
}
inline void zNPCEntity::_RemoveCollisionListener(zNPCCollisionListener *listener)
{
    if (pCharacterProxy && pCharacterProxy->m_listeners.indexOf(listener) >= 0)
        pCharacterProxy->removeCharacterProxyListener(listener);
}
inline void zNPCEntity::UnregisterCollisionListener(zNPCCollisionListener *listener)
{
    for (U32 i = 0; i < 4; i++)
    {
        if (collisionListeners[i] == listener)
        {
            collisionListeners[i] = NULL;
            listener->npc = NULL;
        }
    }
    _RemoveCollisionListener(listener);
}
inline float zProjectile::GetTimeInAir() { return timeSinceThrow; }
inline zNPCBase *zNPCComponent::Owner() { return owner; }
inline float zNPCBound::GetBoundRadius() const { return MAX(extent.x, MAX(extent.y, extent.z)); }
inline void zNPCBound::GetSphereWorld(xBound &bound, F32 r, const xMat4x3 *mat) const
{
    bound.type = k_XBOUNDTYPE_SPHERE;
    bound.sph.r = r;
    F32 yOffset = r - extent.y;
    xMat4x3ToWorld(&bound.sph.center, mat, &center);
    bound.sph.center.y += yOffset;
}
inline void zNPCBound::GetSphereWorld(xBound &bound, xMat4x3 *mat) const
{
    F32 r = GetBoundRadius();
    GetSphereWorld(bound, r, mat);
}
inline void zNPCEntity::_UpdateBounds()
{
    if (npcBound.IsInit())
    {
        xMat4x3 *mat = &model->Mat;
        npcBound.Update(parameters, mat);
        npcBound.GetSphereWorld(bound, mat);
    }
}
inline void zNPCEntity::_InitializeBounds(xVec3 &scale)
{
    npcBound.Init(model, parameters, &scale);
    npcBound.Update(parameters, &model->Mat);
    npcBound.GetSphereWorld(bound, &model->Mat);
}
inline void zNPCEntity::_InitializeShadowFlag()
{
    flags |= k_XENT_NO_SHADOW;

    if (Params()->castShadow)
    {
        if (Params()->complexShadow)
            flags &= (U8)~k_XENT_NO_SHADOW;
    }
}
inline void zNPCEntity::_SetDefaultLightKit(zNPCBase *npc)
{
    Graphics::LightKit *lightkit = globals.sceneCur->env->lightkitObject;
    if (lightkit)
        xModelSetLightKit(model, lightkit, 1.0f);
}
inline void zCompNPCEntity_ScaleModel(xModelInstance *modelInst, xVec3 &scale)
{
    if (scale != xVec3::m_Ones)
    {
        modelInst->Scale = scale;
    }
}
inline xAnimTable *zNPCManager::_GetAnimTable(U64 uid)
{
    for (xAnimTable *table = animTables; table; table = table->Next)
    {
        if (table->UserContext && *(U64 *)table->UserContext == uid)
            return table;
    }
    return NULL;
}
inline xAnimTable *zNPCManager::GetAnimTable(U64 uid) { return Manager()->_GetAnimTable(uid); }
inline float zNPCEntity::GetYaw() const { return xatan2(frame->mat.at.x, frame->mat.at.z); }
inline World::ModelPrototypeEntity *World::ModelInstanceArticle::GetPrototype() const { return protoEnt; }
inline World::CollisionMeshBlobEntity *World::ModelPrototypeEntity::GetCollisionMeshBlobEntity() { return collmeshBlob; }
inline hkpShape *World::CollisionMeshBlobEntity::GetBodyShape() const { return pBodyShape; }
inline Graphics::Builder *Graphics::Geometry::GetBuilder() const { NGASSERT(type != 0); return builder; }
inline const hkTransform &hkTransform::getIdentity() { return (const hkTransform &)hkTransformIdentity; }
inline int zNPCType::GetAssetCount() const { return npcTypeEnum == eNPCType_Unknown ? 0 : xSTAssetCountByTypeMask(npcTID_ID, npcTID_Mask); }
inline const xDynAsset *zNPCType::FindAsset(int index, U32 *size) const { return npcTypeEnum == eNPCType_Unknown ? NULL : (const xDynAsset *)xSTFindAssetByTypeMask(npcTID_ID, npcTID_Mask, index, size); }
inline int zNPCGroupType::GetAssetCount() const { return npcGroupTypeEnum == -1 ? 0 : xSTAssetCountByTypeMask(npcGroupTID_ID, npcGroupTID_Mask); }
inline const xDynAsset *zNPCGroupType::FindAsset(int index, U32 *size) const { return npcGroupTypeEnum == -1 ? NULL : (const xDynAsset *)xSTFindAssetByTypeMask(npcGroupTID_ID, npcGroupTID_Mask, index, size); }
inline void zNPCBase::BaseInitialize()
{
    if (type->GetEntityCreator())
        npcEntity = type->GetEntityCreator()->CreateV(zNPCManager::Factory());

    Initialize(&npcStatus);

    if (type->GetEntityCreator())
        npcEntity->Attach(this, &npcStatus);
}
inline void zNPCBase::BaseUninitialize()
{
    Uninitialize(&npcStatus);

    if (type->GetEntityCreator() && npcEntity)
    {
        npcEntity->Detach(&npcStatus);
        zNPCManager::Factory()->Destroy(npcEntity);
        npcEntity = NULL;
    }
}
inline void zNPCBase::UpdateInfoNodes(F32 dt)
{
    infoNodesUpdating = true;
    for (zNPCInfoNode *node = npcInfoNodesFront; node; node = node->next)
        node->Update(dt);
    infoNodesUpdating = false;
}
inline void zNPCBase::BasePaused()
{
    Paused();
    PauseAllComponents();
    paused = true;
}
inline void zNPCBase::BaseResumed()
{
    Resumed();
    ResumeAllComponents();
    paused = false;
}
inline xEntAsset__v2 *zNPCAsset_GetEntAsset(Sext::NPCAsset *asset) { return &asset->EntAsset; }
inline xModelAssetInfo *zNPCAsset_GetModelAssetInfo(Sext::NPCAsset *asset)
{
    xModelAssetInfo *info = NULL;
    if (asset->EntAsset.ModelInstance.modelPrototypeID)
        info = (xModelAssetInfo *)xSTFindAsset(asset->EntAsset.ModelInstance.modelPrototypeID, NULL);
    return info ? info : NULL;
}
inline zCharacterAsset *zNPCAsset_GetCharacterAsset(const Sext::NPCAsset *asset)
{
    return asset->ChrAssetID.Get() ? (zCharacterAsset *)xSTFindAsset(asset->ChrAssetID.Get(), NULL) : NULL;
}
inline void zNPCAsset_Prepare(Sext::NPCAsset *asset, zCharacterAsset *chrAsset)
{
    xEntAsset__v2 *entass = zNPCAsset_GetEntAsset(asset);
    entass->baseAsset.id.internalUid = asset->id;
    entass->baseAsset.linkCount = asset->linkCount;
    entass->baseAsset.baseType = eBaseTypeNPC;

    zCharacterAsset *chr = chrAsset ? chrAsset : zNPCAsset_GetCharacterAsset(asset);
    if (chr)
        entass->ModelInstance.modelPrototypeID = chr->ModelInstance.modelPrototypeID;
    else
        entass->ModelInstance.modelPrototypeID = 0;
}
inline void zNPCManager::_LoadNPC(zNPCBase *npc, zNPCType *npcType, const xDynAsset *dynAsset, U32 assetSize)
{
    Sext::NPCAsset *npcAsset = (Sext::NPCAsset *)dynAsset;
    if (dynAsset->type == HASH_AnimViewer)
        zNPCAsset_Prepare(npcAsset, (zCharacterAsset *)xSTFindAsset(zCompLogicAnimViewer::FindCharacterAssetID(), NULL));
    else
        zNPCAsset_Prepare(npcAsset, NULL);

    npc->Load(npcType, npcAsset, assetSize);
}
inline void zNPCUpdateLOD::Reset(zNPCBase *npc, const Sext::NPCAsset *asset)
{
    npcBase = npc;
    lodType = (eNPCLODType)asset->LODType;
    if (lodType == 1)
        lodCylinder = (LODTypeCylinder *)&asset->LODCylinder;
}
inline void zNPCManager::_SceneInitFactory()
{
    factory.Initialize(xMemAlloc(Memory::GlobalHeap, 0x100000, 0, eMemMgrTag_Enemy), 0x100000, NULL);
}
inline void zNPCManager::_SceneExitFactory() { factory.Deinitialize(); }
inline void zNPCManager::_SceneRender()
{
    for (int i = 0; i < numberOfAllNPCs; i++)
        AllNPCs[i]->BaseRender();
}
inline void zNPCManager::_AddAnimTable(xAnimTable *table, U64 uid)
{
    U64 *userContext = new (Memory::GlobalHeap, eMemMgrTag_ContextObjs) U64;
    *userContext = uid;
    table->UserContext = userContext;
    table->Next = animTables;
    animTables = table;
}
inline void zNPCBase::BaseRender()
{
    if (activated && present)
        Render();
}
inline float zNPCEntity::GetDistance2XZ(const xVec3 *pos) { return pos->Distance2XZ(*GetPosition()); }
inline bool zNPCStateTransEventFIFO::PushEvent(eStateTransitionType transitionType, zNPCStateOld *fromState, zNPCStateOld *toState, eStatePopMsg popMsg)
{
    if (poolUsed >= poolSize)
        return false;

    eventsPool[end].transitionType = transitionType;
    eventsPool[end].fromState = fromState;
    eventsPool[end].toState = toState;
    eventsPool[end].popMsg = popMsg;

    end++;
    if (end > poolSize)
        end = 0;
    poolUsed++;
    return true;
}
inline bool zNPCStateTransEventFIFO::PushEvent(zNPCStateTransEvent *event)
{
    xASSERT(event);
    return PushEvent(event->transitionType, event->fromState, event->toState, event->popMsg);
}
inline zNPCStateTransEvent *zNPCStateTransEventFIFO::PopEvent()
{
    if (poolUsed == 0)
        return NULL;

    int curEvent = front;
    front++;
    if (front > poolSize)
        front = 0;
    poolUsed--;

    return &eventsPool[curEvent];
}
inline bool zNPCStateTransEventFIFO::HasEvent(eStateTransitionType transitionType, zNPCStateOld *fromState, zNPCStateOld *toState, eStatePopMsg popMsg)
{
    int curEventNum = front;
    while (curEventNum != end)
    {
        zNPCStateTransEvent *curEvent = &eventsPool[curEventNum];
        if (curEvent->fromState == fromState && curEvent->toState == toState && curEvent->transitionType == transitionType && curEvent->popMsg == popMsg)
            return true;

        if (++curEventNum > poolSize)
            curEventNum = 0;
    }
    return false;
}
inline void zNPCStateTransEventFIFO::Initialize(int size)
{
    xASSERT(size>0);

    eventsPool = (zNPCStateTransEvent *)zNPCManager::Factory()->AllocMem((size + 1) * sizeof(zNPCStateTransEvent), (eFactoryMemType)2);
    poolSize = size;
    poolUsed = 0;
    front = 0;
    end = 0;
}
inline zNPCStateOld *zNPCStateMachine::GetState(int stateEnum)
{
    for (int i = 0; i < numberOfStates; i++)
    {
        if (stateEnum == states[i]->stateEnum)
            return states[i];
    }
    return states[numberOfStates - 1];
}
inline zNPCStateMachineTable *zNPCStateMachine::GetStateTableEntry(int stateEnum)
{
    for (int i = 0; i < numberOfStates; i++)
    {
        if (stateEnum == stateTable[i].stateEnum)
            return &stateTable[i];
    }
    return &stateTable[numberOfStates - 1];
}
inline void zNPCStateMachine::ReleaseExtraData()
{
    zNPCManager::Factory()->Destroy(eventsBuffer.eventsPool);
    for (int i = 0; i < numberOfStates; i++)
        zNPCManager::Factory()->Destroy(states[i]);
    zNPCManager::Factory()->Destroy(states);
}
inline void zNPCStateMachine::HandlePopAllStack()
{
    if (!currentState)
        return;

    while (currentState)
        HandlePop(currentState, eStatePopMsg_ParentInterrupt, false);
}
inline void zNPCStateMachine::AddTransitionEvent(eStateTransitionType transitionType, zNPCStateOld *fromState, zNPCStateOld *toState, eStatePopMsg popMsg)
{
    eventsBuffer.PushEvent(transitionType, fromState, toState, popMsg);
}
inline void zNPCStateMachine::PushState(int fromStateEnum, int toStateEnum)
{
    zNPCStateOld *fromState = GetState(fromStateEnum);
    if (!fromState) { return; }

    zNPCStateOld *toState = GetState(toStateEnum);
    if (!toState) { return; }

    AddTransitionEvent(eStateTransType_Push, fromState, toState, eStatePopMsg_Unknown);
}
inline void zNPCStateMachine::SwitchChild(int parentStateEnum, int newChildStateEnum)
{
    zNPCStateOld *newChildState = GetState(newChildStateEnum);
    if (!newChildState) { return; }

    zNPCStateOld *parentState = GetState(parentStateEnum);
    if (!parentState) { return; }

    if (eventsBuffer.HasEvent(eStateTransType_SwitchChild, parentState, newChildState, eStatePopMsg_Unknown)) { return; }

    AddTransitionEvent(eStateTransType_SwitchChild, parentState, newChildState, eStatePopMsg_Unknown);
}
inline void zNPCStateMachine::SwitchState(int fromStateEnum, int toStateEnum)
{
    zNPCStateOld *fromState = GetState(fromStateEnum);
    if (!fromState) { return; }

    zNPCStateOld *toState = GetState(toStateEnum);
    if (!toState) { return; }

    AddTransitionEvent(eStateTransType_Switch, fromState, toState, eStatePopMsg_Unknown);
}
inline void zNPCStateMachine::PopState(int stateEnum, eStatePopMsg popMsg)
{
    zNPCStateOld *state = GetState(stateEnum);
    if (!state) { return; }

    AddTransitionEvent(eStateTransType_Pop, state, NULL, popMsg);
}
inline void zNPCStateOld::SwitchState(int newStateEnum) { stateMachine->SwitchState(stateEnum, newStateEnum); }
inline void zNPCStateOld::PopState(eStatePopMsg popMsg) { stateMachine->PopState(stateEnum, popMsg); }
inline U32 zNPCEntity::GetCurAnimID()
{
    if (!model || !model->Anim || !model->Anim->Single || !model->Anim->Single->State)
        return 0;
    return model->Anim->Single->State->ID;
}
inline F32 zNPCEntity::GetCurAnimTime()
{
    if (!model || !model->Anim || !model->Anim->Single || !model->Anim->Single->State)
        return 0.0f;
    return model->Anim->Single->Time;
}
inline void zNPCEntity::SetCurAnimLerp0(F32 lerp)
{
    if (!model || !model->Anim || !model->Anim->Single)
        return;
    model->Anim->Single->BilinearLerp[0] = lerp;
}
inline F32 zRandDist_Gamma(F32 mean, F32 shapeParam)
{
    xASSERT(shapeParam > 0.0f);
    F32 floorShape = xfloor(shapeParam);

    if (shapeParam == floorShape)
        return mean * zRandDist_Gamma_Int((U32)floorShape) / shapeParam;
    else if (0.0f == floorShape)
        return mean * zRandDist_Gamma_Frac(shapeParam) / shapeParam;
    else
        return mean * (zRandDist_Gamma_Int((U32)floorShape) + zRandDist_Gamma_Frac(shapeParam - floorShape)) / shapeParam;
}
inline F32 zRandDist_Gamma(F32 mean, F32 shapeParam, F32 limit)
{
    F32 x = zRandDist_Gamma(mean, shapeParam);
    return MAX(mean / limit, MIN(x, mean * limit));
}
inline F32 zRandDist_Beta(F32 a, F32 b)
{
    xASSERT(a > 0.0f);
    xASSERT(b > 0.0f);
    F32 x1 = zRandDist_Gamma(1.0f, a);
    F32 x2 = zRandDist_Gamma(1.0f, b);
    return x1 / (x1 + x2);
}
inline zNPCStateOld *zNPCStateOld::GetState(int stateEnum) { return stateMachine->GetState(stateEnum); }
inline void zNPCState::Destroy(zNPCState *state)
{
    state->Deinitialize();
    zNPCManager::Factory()->Destroy(state);
}
inline zNPCSteering *zNPCState::GetNPCSteering() { return npcBase->GetSteering(); }
inline F32 zNPCGetTurnRate(zNPCEntity *npcEntity, F32 dt)
{
    if (dt < 0.00001f)
        return 0.0f;

    const xEntFrame *frame = npcEntity->GetFrame();
    F32 sinAngle = frame->oldmat.right.dotXZ(frame->mat.at);
    F32 cosAngle = frame->oldmat.at.dotXZ(frame->mat.at);
    if (1.0f == cosAngle)
        return 0.0f;

    F32 angle = xacos(cosAngle);
    if (sinAngle < 0.0f)
        angle *= -1.0f;
    return angle * (1.0f / dt);
}
inline F32 zNPCGetLeanAmount(F32 turnRate, F32 leanMinTurnRate, F32 leanMaxTurnRate)
{
    F32 range = leanMaxTurnRate - leanMinTurnRate;
    if (range < 0.00001f)
        range = 0.00001f;

    if (turnRate > 0.0f)
    {
        F32 lean = (turnRate - leanMinTurnRate) / range;
        return 0.0f > xmin(lean, 1.0f) ? 0.0f : xmin(lean, 1.0f);
    }
    else
    {
        F32 lean = (turnRate + leanMinTurnRate) / range;
        return -1.0f > xmin(lean, 0.0f) ? -1.0f : xmin(lean, 0.0f);
    }
}
inline F32 zNPCGetFacingDot(zNPCEntity *npcEntity, const xVec3 &pos)
{
    xVec3 dir;
    xVec3Init(&dir, pos.x - npcEntity->GetPosition()->x, 0.0f, pos.z - npcEntity->GetPosition()->z);
    dir.NormalizeSafe();
    return npcEntity->GetFrameMat()->at.dot(dir);
}
inline F32 zNPCEntity::GetCurAnimDuration()
{
    if (!model || !model->Anim || !model->Anim->Single || !model->Anim->Single->State)
        return 0.0f;
    return model->Anim->Single->State->Data->Duration;
}
inline bool zNPCEntity::DoesAnimExist(const char *name)
{
    if (!model || !model->Anim || !model->Anim->Table)
        return false;

    xAnimState *state = xAnimTableGetStateID(model->Anim->Table, xStrHash(name));
    return state && !(state->UserFlags & 0x40000000);
}
inline bool zNPCEntity::DoesAnimExist(U32 stateID)
{
    if (!model || !model->Anim || !model->Anim->Table)
        return false;

    xAnimState *state = xAnimTableGetStateID(model->Anim->Table, stateID);
    return state && !(state->UserFlags & 0x40000000);
}
inline void zNPCSteeringVec::Set(const xVec3 &vec)
{
    dir = vec;
    mag = dir.normalize();
}
inline void zNPCSteeringAccumulator::Reset()
{
    curAccumulatedVec = xVec3::m_Null;
    curAccumulatedMag = 0.0f;
}
inline zNPCEntity *zNPCSteering::GetEntity() const { return owner->GetEntity(); }
namespace zNPCHelper
{
    inline void RotateLocalToWorld(xVec3 &world, const xVec3 &local, const xVec3 &heading)
    {
        world.x = heading.z * local.x + heading.x * local.z;
        world.y = local.y;
        world.z = heading.z * local.z - heading.x * local.x;
    }
}
namespace zIWallNet
{
    inline void GetWallNetNav(const zWallNetPosition *start, const zWallNetDestination *dest, F32 radius, zWallNetNav &nav)
    {
        GetWallNetNav(start, dest->GetCurrentDestinationWallNetPos(), radius, nav);
        if (!dest->IsWantedPosReachable())
            nav.destIsOutsideOfWallNet = true;
    }
}
inline int zWallNet::GetNumberOfTriangles() const { return wallNetAsset->numTriangles; }
inline int zWallNet::GetNumberOfVertices() const { return wallNetAsset->numVertices; }
inline int zWallNet::GetNumberOfEdges() const { return wallNetAsset->numEdges; }
inline int zWallNet::GetNumberOfBoundEdges() const { return wallNetAsset->numBoundEdges; }
inline zWallNetEdge *zWallNet::GetEdge(int edgeIdx) const { return &wallNetAsset->edges[edgeIdx]; }
inline zWallNetTriConx *zWallNet::GetTriConx(int triIdx) const { return &wallNetAsset->connections[triIdx]; }
inline int zWallNet::GetTriConx(int triIdx, int triEdgeIdx) const { return wallNetAsset->connections[triIdx].conx[triEdgeIdx]; }
inline int zWallNet::GetSPTEdgeIndex(int srcTriIdx, int dstTriIdx) const { return wallNetAsset->shortestPathTree.GetEdgeSide(srcTriIdx, dstTriIdx); }
inline bool zWallNet::TriangleIsOnLeftOfEdge(const zWallNetTriangle *tri, int triEdgeIdx) const { return (tri->flags & (1 << triEdgeIdx)) > 0; }
inline bool zWallNet::IsOnSideOfEdgeXZ(const zWallNetEdge *edge, const xVec3 &pos, bool left) const
{
    const xVec3 *src = GetVertex(edge->srcVertex);
    const xVec3 *dst = GetVertex(edge->dstVertex);
    F32 side = (src->z - dst->z) * (pos.x - src->x) + (dst->x - src->x) * (pos.z - src->z);
    if (left)
        return side >= 0.0f;
    else
        return side <= 0.0f;
}
inline bool zWallNet::IsOnSideOfEdgeXZ(int edgeIdx, const xVec3 &pos, bool left) const { return IsOnSideOfEdgeXZ(GetEdge(edgeIdx), pos, left); }
inline bool zWallNet::IsInTriangleXZ(const zWallNetTriangle *tri, const xVec3 &pos) const
{
    if (!IsOnSideOfEdgeXZ(tri->edges[0], pos, TriangleIsOnLeftOfEdge(tri, 0)))
        return false;
    if (!IsOnSideOfEdgeXZ(tri->edges[1], pos, TriangleIsOnLeftOfEdge(tri, 1)))
        return false;
    if (!IsOnSideOfEdgeXZ(tri->edges[2], pos, TriangleIsOnLeftOfEdge(tri, 2)))
        return false;
    return true;
}
inline bool zWallNet::IsInTriangleXZ(int triIdx, const xVec3 &pos) const { return IsInTriangleXZ(GetTriangle(triIdx), pos); }
inline void zWallNet::GetTriEdgeNormal(const zWallNetTriangle *tri, int triEdgeIdx, xVec3 &normal) const
{
    const zWallNetEdge *edge = GetEdge(tri->edges[triEdgeIdx]);
    const xVec3 *src = GetVertex(edge->srcVertex);
    const xVec3 *dst = GetVertex(edge->dstVertex);
    xVec3 dir;
    dir.Sub(*dst, *src);
    dir.Scale(1.0f / edge->lengthXZ);
    if (TriangleIsOnLeftOfEdge(tri, triEdgeIdx))
        normal.assign(-dir.z, 0.0f, dir.x);
    else
        normal.assign(dir.z, 0.0f, -dir.x);
}
inline void zWallNet::GetTriEdgeNormal(int triIdx, int triEdgeIdx, xVec3 &normal) const { GetTriEdgeNormal(GetTriangle(triIdx), triEdgeIdx, normal); }
inline bool zWallNet::EdgeIntersectsLineSegmentXZ(const zWallNetEdge *edge, const xVec3 &start, const xVec3 &end, xVec3 &intersection) const
{
    const xVec3 *src = GetVertex(edge->srcVertex);
    const xVec3 *dst = GetVertex(edge->dstVertex);
    F32 edgeX = dst->x - src->x;
    F32 edgeZ = dst->z - src->z;
    F32 lineX = end.x - start.x;
    F32 lineZ = end.z - start.z;
    F32 startX = start.x - src->x;
    F32 startZ = start.z - src->z;
    F32 denom = lineX * edgeZ - lineZ * edgeX;
    if (0.0f == denom)
        return false;
    F32 r = (startZ * lineX - startX * lineZ) / denom;
    if (r >= 0.0f && r <= 1.0f)
    {
        F32 s = (startZ * edgeX - startX * edgeZ) / denom;
        if (s >= 0.0f && s <= 1.0f)
        {
            intersection.x = src->x + edgeX * r;
            intersection.y = 0.0f;
            intersection.z = src->z + edgeZ * r;
            return true;
        }
    }
    return false;
}
inline bool zWallNet::EdgeIntersectsLineSegmentXZ(int edgeIdx, const xVec3 &start, const xVec3 &end, xVec3 &intersection) const { return EdgeIntersectsLineSegmentXZ(GetEdge(edgeIdx), start, end, intersection); }
inline bool zWallNet::EdgeIntersectsLineSegmentXZ(const zWallNetEdge *edge, const xVec3 &start, const xVec3 &end) const
{
    const xVec3 *src = GetVertex(edge->srcVertex);
    const xVec3 *dst = GetVertex(edge->dstVertex);
    F32 edgeX = dst->x - src->x;
    F32 edgeZ = dst->z - src->z;
    F32 lineX = end.x - start.x;
    F32 lineZ = end.z - start.z;
    F32 startX = start.x - src->x;
    F32 startZ = start.z - src->z;
    F32 denom = lineX * edgeZ - lineZ * edgeX;
    if (0.0f == denom)
        return false;
    F32 r = (startZ * lineX - startX * lineZ) / denom;
    if (r >= 0.0f && r <= 1.0f)
    {
        F32 s = (startZ * edgeX - startX * edgeZ) / denom;
        if (s >= 0.0f && s <= 1.0f)
            return true;
    }
    return false;
}
inline bool zWallNet::EdgeIntersectsLineSegmentXZ(int edgeIdx, const xVec3 &start, const xVec3 &end) const { return EdgeIntersectsLineSegmentXZ(GetEdge(edgeIdx), start, end); }
inline bool zWallNet::TriEdgeIntersectsSweptCircle(int triIdx, int triEdgeIdx, zSweptCircle &swc) const { return TriEdgeIntersectsSweptCircle(GetTriangle(triIdx), triEdgeIdx, swc); }
inline bool zWallNet::TriEdgeIntersectsCircle(int triIdx, int triEdgeIdx, const xVec3 &pos, float radius, xVec3 &closestPoint) const { return TriEdgeIntersectsCircle(GetTriangle(triIdx), triEdgeIdx, pos, radius, closestPoint); }
inline void zWallNet::GetClosestPointOnEdgeXZ(const zWallNetEdge *edge, const xVec3 &pos, xVec3 &closestPoint) const
{
    const xVec3 *src = GetVertex(edge->srcVertex);
    const xVec3 *dst = GetVertex(edge->dstVertex);
    closestPoint.y = 0.0f;
    xMath2NearestPointOnLine(closestPoint.x, closestPoint.z, pos.x, pos.z, src->x, src->z, dst->x, dst->z);
}
inline void zWallNet::GetClosestPointOnEdgeXZ(int edgeIdx, const xVec3 &pos, xVec3 &closestPoint) const { GetClosestPointOnEdgeXZ(GetEdge(edgeIdx), pos, closestPoint); }
inline int zWallNet::GetConnectedTriangleIDOnPathXZ(int triIdx, const xVec3 &start, const xVec3 &end) const
{
    const zWallNetTriangle *tri = GetTriangle(triIdx);
    bool isOnLeft = TriangleIsOnLeftOfEdge(tri, 0);
    if (IsOnSideOfEdgeXZ(tri->edges[0], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[0], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[0], start, end))
        return GetTriConx(triIdx, 0);
    isOnLeft = TriangleIsOnLeftOfEdge(tri, 1);
    if (IsOnSideOfEdgeXZ(tri->edges[1], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[1], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[1], start, end))
        return GetTriConx(triIdx, 1);
    isOnLeft = TriangleIsOnLeftOfEdge(tri, 2);
    if (IsOnSideOfEdgeXZ(tri->edges[2], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[2], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[2], start, end))
        return GetTriConx(triIdx, 2);
    return 255;
}
inline int zWallNet::GetConnectedTriangleIDOnPathXZ(int triIdx, const xVec3 &start, const xVec3 &end, int &triEdgeIdx, xVec3 &intersection) const
{
    const zWallNetTriangle *tri = GetTriangle(triIdx);
    bool isOnLeft = TriangleIsOnLeftOfEdge(tri, 0);
    if (IsOnSideOfEdgeXZ(tri->edges[0], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[0], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[0], start, end, intersection))
    {
        triEdgeIdx = 0;
        return GetTriConx(triIdx, 0);
    }
    isOnLeft = TriangleIsOnLeftOfEdge(tri, 1);
    if (IsOnSideOfEdgeXZ(tri->edges[1], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[1], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[1], start, end, intersection))
    {
        triEdgeIdx = 1;
        return GetTriConx(triIdx, 1);
    }
    isOnLeft = TriangleIsOnLeftOfEdge(tri, 2);
    if (IsOnSideOfEdgeXZ(tri->edges[2], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[2], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[2], start, end, intersection))
    {
        triEdgeIdx = 2;
        return GetTriConx(triIdx, 2);
    }
    triEdgeIdx = 3;
    return 255;
}
inline F32 xSpringyAngle::GetDelta() const { return xClampAnglePI_PI(mGoal - mCurrent); }
inline void zNPCEntity::AddVelocity(const xVec3 &vel) { frame->vel += vel; }
inline xVec3 *zNPCEntity::GetOldVelocity() const { return &frame->oldvel; }
inline xVec3 *zNPCEntity::GetOldHeading() const { return &frame->oldmat.at; }
inline void zNPCEntity::SetPosition(const xVec3 &pos) { frame->mat.pos = pos; }
inline bool xEntIsMagnetic(xEnt *ent) { return (ent->moreFlags & 0x200) != 0; }
inline void zSteeringFlockingDynamics::InitializeFlock(zNPCEntity **npcEnts, int *_needsProcess, U32 numberOfEntities)
{
    allEnts = npcEnts;
    needsProcess = _needsProcess;
    numberOfFlockers = numberOfEntities;
    numberOfFlockersNeedsProcess = 0;

    for (U32 i = 0; i < numberOfEntities; i++)
    {
        if (_needsProcess[i] > 0)
            numberOfFlockersNeedsProcess++;
    }
}
inline void zSteeringFlockingDynamics::InitializeEnt(zNPCEntity *npcEnt, U32 flockerNum)
{
    curFlockerNum = flockerNum;
    oldPos = npcEnt->GetOldPosition();
    pos = npcEnt->GetPosition();
    oldVel = npcEnt->GetOldVelocity();
    vel = (xVec3 *)npcEnt->GetVelocity();
    heading = npcEnt->GetHeading();
    boundRadiusXZ = npcEnt->GetBoundRadiusXZ();
}
inline void zNPCSteeringFlocking::UpdateVelocity(int index, zNPCEntity *npcEnt, F32 maxSpeedXZ, F32 maxSpeedDownY, F32 dt)
{
    const xVec3 *oldVel = npcEnt->GetOldVelocity();

    xVec3 vel;
    xVec3 dAcc;
    xVec3Add(&dAcc, &acc[index], &oldAcc[index]);
    xVec3SMulBy(&dAcc, 0.5f * dt);

    xVec3Add(&vel, &dAcc, oldVel);

    F32 speedXZ2 = vel.length2XZ();
    if (speedXZ2 > maxSpeedXZ * maxSpeedXZ)
    {
        F32 speedXZ = xsqrt(speedXZ2);
        F32 scale = maxSpeedXZ / speedXZ;
        vel.x *= scale;
        vel.z *= scale;
    }

    if (vel.y < -maxSpeedDownY)
        vel.y = -maxSpeedDownY;

    npcEnt->SetVelocity(vel);
}
inline void zNPCSteeringFlocking::CalculateFacing(xVec3 &facing, zSteeringFlockingDynamics &steeringDynamics, F32)
{
    facing = *steeringDynamics.vel;
}
inline F32 zNPCSteeringFlocking::GetWanderAcc(xVec3 &wanderAcc, zSteeringFlockingDynamics &steeringDynamics, F32 dt)
{
    wanderAcc = xVec3::m_Null;

    xVec3 &curWanderTarget = wanderTarget[steeringDynamics.curFlockerNum];
    F32 jitterThisTimeSlice = Params()->wanderJitterPerSec * dt;

    xVec3 randomVector;
    randomVector.x = xrand_RandomFloatRange(-1.0f, 1.0f);
    randomVector.y = isFlying ? xrand_RandomFloatRange(-1.0f, 1.0f) : 0.0f;
    randomVector.z = xrand_RandomFloatRange(-1.0f, 1.0f);
    randomVector.Scale(jitterThisTimeSlice);

    curWanderTarget += randomVector;
    curWanderTarget.normalize();
    curWanderTarget *= Params()->wanderRadius;

    xVec3 wanderAccLocal = curWanderTarget;
    wanderAccLocal.z += Params()->wanderDist;

    zNPCHelper::RotateLocalToWorld(wanderAcc, wanderAccLocal, *steeringDynamics.heading);
    return wanderAcc.length();
}
inline F32 zNPCSteeringFlocking::GetSphereAvoidanceAcc(xVec3 &, zSteeringFlockingDynamics &, F32) { return 0.0f; }
inline F32 zNPCSteeringFlocking::GetAlignmentAcc(xVec3 &AlignmentAcc, zSteeringFlockingDynamics &steeringDynamics, F32)
{
    AlignmentAcc = xVec3::m_Null;
    AlignmentAcc.Sub(flockingAlignment, *steeringDynamics.heading);
    return AlignmentAcc.length();
}
inline F32 zNPCSteeringFlocking::GetCohesionAcc(xVec3 &CohesionAcc, zSteeringFlockingDynamics &steeringDynamics, F32)
{
    CohesionAcc = xVec3::m_Null;

    xVec3 desiredVelocity;
    desiredVelocity.Sub(flockingCenter, *steeringDynamics.pos);

    desiredVelocity.at_normalize();
    desiredVelocity.Scale(Params()->maxSpeedXZ);

    CohesionAcc.Sub(desiredVelocity, *steeringDynamics.vel);
    if (!isFlying)
        CohesionAcc.y = 0.0f;
    return CohesionAcc.length();
}
inline U32 zNPCEntity::IsVisible() const { return xEntIsVisible(this); }
inline void zNPCEntity::RotateNPCLocalToWorld(xVec3 &world, const xVec3 &local) const { zNPCHelper::RotateLocalToWorld(world, local, frame->mat.at); }
inline zNPCBase **zNPCManager::GetNPCs() { return Manager()->_GetNPCs(); }
inline int zNPCManager::GetNumberOfNPCs() { return Manager()->_GetNumberOfNPCs(); }
template <class T> inline T *zNPCState::Create(const char *debugName)
{
    T *state = zNPCManager::Factory()->Create<T>((eFactoryMemType)1);
    state->Initialize();
    return state;
}
inline void zNPCSteering::RemoveControl(zNPCSteeringControl *control)
{
    if (curControl && curControl == control)
    {
        curControl->Exit();
        curControl->steering = NULL;
        curControl->npcBase = NULL;
        curControl = NULL;
    }
}
inline void zNPCSteering::SnapTurnSpring()
{
    turnSpring.SnapTo(GetEntity()->GetYaw());
    curTurnRate = 0.0f;
}
inline void zNPCSteeringDest::SetMovePoint(xMovePoint *mp) { SetP(mp->GetPos()); }
inline void xMovePoint::GetFromParentDPos(U32 parentNum, xVec3 &dPos) const { dPos.Sub(*GetPos(), *GetParent(parentNum)->GetPos()); }
inline U16 xMovePoint::GetNumChildren() const
{
    xASSERT(asset);
    return asset->Connections.count;
}
inline xMovePoint *xMovePoint::GetChild(U32 index) const
{
    xASSERT(index < GetNumChildren());
    return children[index];
}
inline xMovePoint *xMovePoint::GetParent(U32 index) const
{
    xASSERT(index < GetNumParents());
    return parents[index];
}
inline zNPCInfoNode *zNPCBase::GetInfoNode(eNPCInfoNodeType infoNodeType)
{
    for (zNPCInfoNode *node = npcInfoNodesFront; node; node = node->next)
    {
        if (node->InfoNodeType() == infoNodeType)
            return node;
    }
    return NULL;
}
inline void zNPCBase::AttachInfoNode(zNPCInfoNode *node, eNPCInfoNodeType infoNodeType)
{
    xASSERT(node);
    node->next = npcInfoNodesFront;
    npcInfoNodesFront = node;
    node->owner = this;
    node->infoNodeType = infoNodeType;
    node->Attached();
}
inline zNPCStateResult zNPCControl::PopCurChild(zNPCStateResult result) { return PopChild(GetCurChildState(), result); }
inline void xMovePointPathPoint::GetPoint(xVec3 &point) { point.AddScale(*from->GetPos(), dir, t); }
inline void xVec3::RightXZ(const xVec3 &v)
{
    x = -v.z;
    y = 0.0f;
    z = v.x;
}
inline void xVec3RotateOnAxis(xVec3 *o, const xVec3 *v, const xVec3 *axis, F32 angle) { xVec3RotateOnAxis(*o, *v, *axis, angle); }
inline void zNPCSteeringControl::SetHeadingCalcType(eHeadingCalcType type) { headingCalcType = type; }
inline void zNPCSteeringMoveToControl::SetMaxAcc(F32 _maxAcc) { maxAcc = _maxAcc; }
inline zNPCSteeringVecLimiter *zNPCSteeringMoveToControl::MoveToAccLimiter() { return &moveToAccLimiter; }
inline zNPCActionAnim *zNPCOneShotAnimAction::Anim() { return &actionAnim; }
inline zNPCSteeringStopControl *zNPCOneShotAnimAction::SteeringControl() { return &stopControl; }
inline zNPCActionAnim *zNPCSeekAction::Anim() { return &actionAnim; }
inline zNPCSteeringMoveToControl *zNPCSeekAction::SteeringControl() { return &moveToControl; }
inline void zNPCSeekAction::SetMaxSpeed(F32 maxSpeed) { moveToControl.SetSpeedLimitXZ(maxSpeed); }
inline zNPCStateTimer *zNPCSeekAction::Timer() { return &timer; }
inline zNPCStateResult zNPCAction::Enter() { return zNPCStateResult::NotDone; }
inline bool zNPCActionAnim::IsAnimationStopped(zNPCEntity *npcEnt)
{
    xASSERT(npcEnt);
    return npcEnt->IsAnimationStopped(animStateID);
}
inline F32 zNPCEntity::GetCPMass() { return parameters->cpMass; }
inline void zNPCSteeringCollisionHandler::AddEdgeToSimplexInput(xVec3 &edgeNormal, F32 edgeDistance, hkpSimplexSolverInput &input)
{
    hkpSurfaceConstraintInfo *constraints = input.m_constraints;
    int index = input.m_numConstraints;
    if (currentNumberOfUserEdgesAdded < 4)
    {
        constraints[index].m_plane.set(edgeNormal.x, edgeNormal.y, edgeNormal.z, edgeDistance);
        constraints[index].m_velocity.set(0.0f, 0.0f, 0.0f, 0.0f);
        constraints[index].m_staticFriction = 0.0f;
        constraints[index].m_extraUpStaticFriction = 0.0f;
        constraints[index].m_dynamicFriction = 1.0f;
        constraints[index].m_priority = 2;
        input.m_numConstraints++;
        currentNumberOfUserEdgesAdded++;
    }
}
inline void zNPCEntity::GetBoundCenter(xVec3 &center) const { center.Add(*npcBound.GetCenter(), *GetPosition()); }
inline void zNPCPerceptionTarget::Setup(Sext::NPCPerceptionAsset *perceptionAsset, zNPCPerception *_ownerNpcPerc)
{
    ownerNpcPerc = _ownerNpcPerc;
    int perceptionTypesNum = perceptionAsset->PerceptionTypes.size();
    for (int i = 0; i < perceptionTypesNum; i++)
    {
        int type = perceptionAsset->PerceptionTypes[i].Type;
        if (!types[ type ].IsValid())
            types[ type ].Setup(&perceptionAsset->PerceptionTypes[i], this);
    }
}
inline void zNPCPerceptionTarget::PostUpdate(F32 dt)
{
    if (!targetEnt)
        return;

    losCache.Update(dt);
    for (int i = 0; i < 5; i++)
    {
        if (types[i].IsValid())
        {
            types[i].UpdateTimer(dt);
            types[i].SetDirty();
        }
    }
}
inline bool zNPCPerceptionTarget::IsPerceived(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type)
{
    if (!targetEnt)
        return false;
    if (!types[type].IsValid())
        return false;
    return types[type].IsPerceived();
}
inline const zWallNet *zNPCPerceptionTarget::GetNPCWallNet() { return ownerNpcPerc->GetNPCWallNet(); }
inline zNPCEntity *zNPCPerceptionTarget::GetNPCEntity() { return ownerNpcPerc->GetNPCEntity(); }
inline void zNPCPerceptionTarget::GetTargetEntityCenter(xVec3 &center)
{
    if (targetEnt->baseType == eBaseTypePlayer)
        xModelGetBoneLocation(center, *targetEnt->model, 17);
    else
        center = xVec3::m_Null;
}
inline void zNPCPerceptionTarget::zPerceptionType::Setup(PerceptionType *_typeAsset, zNPCPerceptionTarget *_ownerTarget)
{
    typeAsset = _typeAsset;
    ownerTarget = _ownerTarget;
    isDirty = true;
    isPerceived = false;
    perceivedTimer = 2.0f * typeAsset->MemoryTime;
}
inline void zNPCPerceptionTarget::zPerceptionType::Update()
{
    int perceptionNodesNum = typeAsset->PerceptionNodes.size();
    for (int curNodeNum = 0; curNodeNum < perceptionNodesNum; curNodeNum++)
    {
        if (CheckNodePerception(&typeAsset->PerceptionNodes[curNodeNum]))
        {
            SetPerceived(true);
            return;
        }
    }
    SetPerceived(false);
}
inline bool zNPCPerceptionTarget::zPerceptionType::IsPerceived()
{
    if (isDirty)
        Update();
    if (isPerceived)
        return true;
    return perceivedTimer < typeAsset->MemoryTime;
}
inline bool zNPCPerceptionTarget::zPerceptionType::CheckNodePerception(const Sext::NPCPerceptionAsset::PerceptionNode *node)
{
    switch (node->Shape)
    {
    case 0:
        return CheckSpherePerception(node);
    case 1:
        return CheckSoundSpherePerception(node);
    case 2:
        return CheckCylinderPerception(node);
    case 3:
        return CheckAngularSpherePerception(node);
    case 4:
        return CheckAngularCylinderPerception(node);
    case 5:
        return CheckInNPCWallsPerception(node);
    }
    return false;
}
inline const zWallNet *zNPCPerceptionTarget::zPerceptionType::GetNPCWallNet() { return ownerTarget->GetNPCWallNet(); }
inline zNPCEntity *zNPCPerceptionTarget::zPerceptionType::GetNPCEntity() { return ownerTarget->GetNPCEntity(); }
inline void zNPCPerceptionTarget::zPerceptionType::GetTargetEntityCenter(xVec3 &center) { ownerTarget->GetTargetEntityCenter(center); }
inline xEnt *zNPCPerceptionTarget::zPerceptionType::GetTargetEntity() { return ownerTarget->GetTargetEntity(); }
inline bool zNPCPerceptionTarget::zPerceptionType::IsInDirectPath(const zNPCEntity *npcEnt, const zWallNet *wallNet)
{
    xVec3 targetCPos;
    GetTargetEntityCenter(targetCPos);

    const zWallNetPosition *npcWallNetPos = npcEnt->Owner()->GetSteering()->GetWallNetPosition();
    F32 npcR = npcEnt->GetBoundRadiusXZ();

    xVec3 toTarget;
    toTarget.Sub(targetCPos, *npcWallNetPos->GetCurPos());
    toTarget.y = 0.0f;
    F32 dist = toTarget.length();
    if (dist < EPSILON)
        return true;
    toTarget.Scale(1.0f / dist);

    zWallNetCollis collis;
    return !zIWallNet::IntersectsSweptCircle(wallNet, npcWallNetPos, &toTarget, npcR, dist, collis);
}
inline zNPCEntity *zNPCPerception::GetNPCEntity() { return owner->GetEntity(); }
inline void zNPCPerception::SetAssetAuto(const Sext::NPCAsset *npcAsset)
{
    Sext::NPCPerceptionAsset *asset = NULL;
    if (npcAsset->NPC_Perception.Get())
        asset = (Sext::NPCPerceptionAsset *)xSTFindAsset(npcAsset->NPC_Perception.Get(), NULL);
    if (!asset)
    {
        zCharacterAsset *chrAsset = npcAsset->ChrAssetID.Get() ? (zCharacterAsset *)xSTFindAsset(npcAsset->ChrAssetID.Get(), NULL) : NULL;
        if (chrAsset->DefaultPerception.Get())
            asset = (Sext::NPCPerceptionAsset *)xSTFindAsset(chrAsset->DefaultPerception.Get(), NULL);
    }
    SetAsset(asset);
}
inline zNPCPerceptionLOSChecker::zNPCPerceptionLOSChecker(const zNPCEntity *_ignoreStart, const xEnt *_ignoreEnd)
{
    ignoreStart = (zNPCEntity *)_ignoreStart;
    ignoreEnd = (xEnt *)_ignoreEnd;
    hitIt = false;
}
inline const xVec3 *zNPCEntity::GetLeft() const { return &frame->mat.right; }
inline void zNPCFX::StopAllFX()
{
    for (U32 i = 0; i < numberOfFXs; i++)
    {
        if (FXs[i])
        {
            FXs[i]->Stop();
            isRunning[i] = false;
        }
    }
}
inline void zNPCFX::PauseAllFX()
{
    for (U32 i = 0; i < numberOfFXs; i++)
    {
        if (FXs[i])
            FXs[i]->Pause();
    }
}
inline void zNPCFX::ResumeAllFX()
{
    for (U32 i = 0; i < numberOfFXs; i++)
    {
        if (FXs[i])
            FXs[i]->Resume();
    }
}
inline void zNPCFX::StopFX(Sext::CharacterAssets::FXType type)
{
    for (U32 i = 0; i < numberOfFXs; i++)
    {
        if (FXs[i] && FXs[i]->GetType() == type)
        {
            FXs[i]->Stop();
            isRunning[i] = false;
        }
    }
}
inline void zNPCFXParams::SetDefaults()
{
    stunnedCardScale = 0.35f;
    stunnedCardTurnRadius = 1.0f;
    stunnedCardTurnRate = 2.0f * PI;
    stunnedCardTurnRateVarFreq = 10.0f;
    stunnedNPCOffset.assign(0.0f, 2.5f, 0.0f);
    stunnedNumberOfCards = 4;
    stunnedFadeInTime = 0.1f;
    stunnedDelayTime = 0.0f;
}
inline World::ImmediatePrototypeEntity *zNPCFXLoopStunned::FindImmProtEnt(World::ImmediateInstanceAsset *instance)
{
    if (instance->immediatePrototypeID == 0)
        return NULL;

    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    World::EntityHandleBase *handle = scadMgr->FindEntity(instance->immediatePrototypeID);
    return handle ? (World::ImmediatePrototypeEntity *)handle->entity : NULL;
}
inline zZeroPointFireAction::zZeroPointFireAction()
{
    vfx.spawnPtAsset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_ZeroPoint_Fire")));
    vfx.spawnPt = NULL;
    vfx.dpos.assign(0.0f, 0.0f, 0.0f);
}
inline zZeroPointPullAction::zZeroPointPullAction()
{
    vfx.spawnPtAsset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_ZeroPoint_Pull")));
    vfx.spawnPt = NULL;
    vfx.dpos.assign(0.0f, 0.0f, 0.0f);
}
inline zZeroPointHoldAction::zZeroPointHoldAction()
{
    vfx.spawnPtAsset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_ZeroPoint_Hold")));
    vfx.spawnPt = NULL;
    vfx.dpos.assign(0.0f, 0.0f, 0.0f);
}
inline zZeroPointThrowAction::zZeroPointThrowAction()
{
    vfx.spawnPtAsset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_ZeroPoint_Throw")));
    vfx.spawnPt = NULL;
    vfx.dpos.assign(0.0f, 0.0f, 0.0f);
}
inline void zNPCShootLaserControl::AddShootInfo(ShootInfo *info)
{
    if (numberOfShots < 4)
    {
        shootInfo[numberOfShots] = *info;
        shot[numberOfShots] = false;
        numberOfShots++;
    }
}
inline void zNPCActivePerceptionControl::SetInitialState(zNPCState *state)
{
    initialState = state;
    state->IncRefCount();
}
inline void zNPCActivePerceptionControl::AddPercCheck(zNPCControlCommand command, U32 targetToCheckMask,
    Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType perceptionTypeToCheck, bool executeWhenPerceptionIsTrue)
{
    checks[numberOfChecks].command = command;
    checks[numberOfChecks].targetToCheckMask = targetToCheckMask;
    checks[numberOfChecks].perceptionTypeToCheck = perceptionTypeToCheck;
    checks[numberOfChecks].executeWhenPerceptionIsTrue = executeWhenPerceptionIsTrue;
    numberOfChecks++;
    if (command.GetStateToPush())
        command.GetStateToPush()->IncRefCount();
}
inline void zNPCPerception::SetTarget(U32 index, xEnt *targetEnt)
{
    targets[index].EnableTarget(targetEnt);
    if (perceptionAsset)
        targets[index].Setup(perceptionAsset, this);
    targetBitMask |= 1 << index;
}
inline zNPCStateCreator *zNPCStewardMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
inline zNPCStateCreator *zNPCStewardBombMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
inline F32 zNPCCombat::GetMaxHitPoints() { return parameters->hitPoints; }
inline F32 zRandDist_Uniform(F32 a, F32 b) { return xrand_RandomFloatRange(a, b); }
inline int zRandDist_Uniform(int a, int b) { return xrand_RandomRange(a, b); }
inline zNPCBase *zNPCState::GetNPCBase() { return npcBase; }
inline void zNPCBase::Remove() { alive = present = false; }
inline void zNPCStateTimer::Enable(F32 time) { curTime = time; }
inline U32 zNPCStateFrequency::Update(F32 dt)
{
    if (curTime < 0.0f)
        return 0;

    U32 prevCount = (U32)(curTime / period);
    curTime += dt;
    U32 count = (U32)(curTime / period);
    if (curTime > 10000.0f * period)
        curTime -= 10000.0f * period;
    return count - prevCount;
}
inline void zNPCStateFrequency::Enable(F32 frequency, bool randomStart)
{
    period = 1.0f / frequency;
    curTime = randomStart ? zRandDist_Uniform(0.0f, period) : 0.0f;
}
inline eNPCGroupType zNPCGroupBase::GetTypeEnum() { return type->GetTypeEnum(); }
inline zNPCPerception::zNPCPerception()
{
    npcWallNet = NULL;
    perceptionAsset = NULL;
    status = Normal;
    targetBitMask = 0;
}
inline U32 xMovePoint::GetWeight() const { return asset->Weight; }
inline xMovePoint *xMovePoint::GetFirstChild() const { return children[0]; }
inline xMovePoint *xMovePoint::GetFirstParent() const { return parents[0]; }
inline bool xMovePoint::IsSmooth() const { return (asset->flags & 0x2) > 0; }
inline void xMovePoint::SetNotSmooth() { asset->flags &= (U16)~0x2; }
inline U64 xMovePoint::GetChildUID(U32 index) const { return asset->Connections[index]; }
inline void xMovePoint::GetToChildDir(U32 childNum, xVec3 &dir, F32 &dist) const
{
    xVec3 delta;
    delta.Sub(*GetChild(childNum)->GetPos(), *GetPos());
    dist = delta.length();
    if (dist < 1e-5f)
        dir = xVec3::m_NegUnitAxisZ;
    else
        dir.Scale(delta, 1.0f / dist);
}
inline void xMovePoint::GetFromParentDir(U32 parentNum, xVec3 &dir, F32 &dist) const
{
    xVec3 delta;
    delta.Sub(*GetPos(), *GetParent(parentNum)->GetPos());
    dist = delta.length();
    if (dist < 1e-5f)
        dir = xVec3::m_NegUnitAxisZ;
    else
        dir.Scale(delta, 1.0f / dist);
}
template <class T> inline void xMovePoint::NetworkDepthFirstMPTraversal(T &cb)
{
    xMovePointLifo toVisit;
    xMovePointLifo visitedPoints;

    bool stop = cb(this);
    if (stop)
        return;

    visited = true;
    toVisit.Push(this);
    while (!toVisit.IsEmpty())
    {
        xMovePoint *mp = toVisit.Top();
        xMovePoint *child = stop ? NULL : mp->GetNextNotVisitedChild();
        if (child)
        {
            child->visited = true;
            stop = cb(child);
            toVisit.Push(child);
        }
        else
        {
            visitedPoints.Push(toVisit.Pop());
        }
    }

    while (!visitedPoints.IsEmpty())
        visitedPoints.Pop()->visited = false;
}
inline bool CBNetworkClosestPath::operator()(xMovePoint *mp)
{
    for (U32 i = 0; i < mp->GetNumChildren(); i++)
    {
        xMovePoint *child = mp->GetChild(i);
        F32 x, z;
        F32 t = xMath2NearestPointOnLine(x, z, toPos->x, toPos->z, mp->GetPos()->x, mp->GetPos()->z, child->GetPos()->x, child->GetPos()->z);
        if (t == 1.0f && child->GetNumChildren() != 0)
            return false;
        F32 dx = toPos->x - x;
        F32 dz = toPos->z - z;
        F32 dist2 = dx * dx + dz * dz;
        if (dist2 < minPathDistance2)
        {
            minPathDistance2 = dist2;
            minDistPathToMP = child;
            minDistPathFromMP = mp;
        }
    }
    return false;
}
inline F32 xMath2NearestPointOnFullLine(F32 &Px, F32 &Py, F32 Cx, F32 Cy, F32 Ax, F32 Ay, F32 Bx, F32 By)
{
    F32 ABx = Bx - Ax;
    F32 ABy = By - Ay;
    F32 ACx = Cx - Ax;
    F32 ACy = Cy - Ay;
    F32 AB_AC = ABx * ACx + ABy * ACy;
    F32 AB_AB = ABx * ABx + ABy * ABy;
    F32 t = AB_AC / AB_AB;
    Px = Ax + ABx * t;
    Py = Ay + ABy * t;
    return t;
}
inline F32 xMath2DistancePointToFullLine(F32 Cx, F32 Cy, F32 Ax, F32 Ay, F32 Bx, F32 By)
{
    F32 Px, Py;
    xMath2NearestPointOnFullLine(Px, Py, Cx, Cy, Ax, Ay, Bx, By);
    F32 dx = Px - Cx;
    F32 dy = Py - Cy;
    return xsqrt(dx * dx + dy * dy);
}
inline void v3hdng(F32 &len, xVec3 *o, xVec3 *a, xVec3 *b)
{
    F32 dx__ = b->x - a->x;
    F32 dy__ = b->y - a->y;
    F32 dz__ = b->z - a->z;
    F32 dist2 = dx__ * dx__ + dy__ * dy__ + dz__ * dz__;
    if (xeq(dist2, 1.0f, 1e-5f))
    {
        o->x = dx__;
        o->y = dy__;
        o->z = dz__;
        len = 1.0f;
    }
    else if (xeq(dist2, 0.0f, 1e-5f))
    {
        o->x = 0.0f;
        o->y = 1.0f;
        o->z = 0.0f;
        len = 0.0f;
    }
    else
    {
        len = xsqrt(dist2);
        F32 dist_inv = 1.0f / len;
        o->x = dx__ * dist_inv;
        o->y = dy__ * dist_inv;
        o->z = dz__ * dist_inv;
    }
}
inline F32 xVec3Hdng(xVec3 *hdng, const xVec3 *a, const xVec3 *b)
{
    F32 d;
    v3hdng(d, hdng, (xVec3 *)a, (xVec3 *)b);
    return d;
}
inline F32 xMath2NearestPointOnLine(F32 &Px, F32 &Py, F32 Cx, F32 Cy, F32 Ax, F32 Ay, F32 Bx, F32 By)
{
    F32 ABx = Bx - Ax;
    F32 ABy = By - Ay;
    F32 ACx = Cx - Ax;
    F32 ACy = Cy - Ay;
    F32 AB_AC = ABx * ACx + ABy * ACy;
    if (AB_AC <= 0.0f)
    {
        Px = Ax;
        Py = Ay;
        return 0.0f;
    }
    F32 AB_AB = ABx * ABx + ABy * ABy;
    if (AB_AC >= AB_AB)
    {
        Px = Bx;
        Py = By;
        return 1.0f;
    }
    F32 t = AB_AC / AB_AB;
    Px = Ax + ABx * t;
    Py = Ay + ABy * t;
    return t;
}
inline F32 xMath2NearestPointOnLine(F32 Cx, F32 Cy, F32 Ax, F32 Ay, F32 Bx, F32 By)
{
    F32 ABx = Bx - Ax;
    F32 ABy = By - Ay;
    F32 ACx = Cx - Ax;
    F32 ACy = Cy - Ay;
    F32 AB_AC = ABx * ACx + ABy * ACy;
    if (AB_AC <= 0.0f)
        return 0.0f;
    F32 AB_AB = ABx * ABx + ABy * ABy;
    if (AB_AC >= AB_AB)
        return 1.0f;
    return AB_AC / AB_AB;
}
inline zNPCStateCreator *zNPCPuppetMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
struct CBNetworkCheckValidity
{
    bool valid;
    F32 minDistance;
    zNPCBase *npc;

    CBNetworkCheckValidity(F32 _minDistance, zNPCBase *_npc) { minDistance = _minDistance; npc = _npc; valid = true; }
    bool operator()(xMovePoint *mp)
    {
        const xVec3 *pos = mp->GetPos();
        for (U32 i = 0; i < mp->GetNumChildren(); i++)
        {
            xMovePoint *child = mp->GetChild(i);
            if (child == mp)
            {
                valid = false;
            }
            else
            {
                if (child->GetPos()->Distance2XZ(*pos) < minDistance * minDistance)
                    valid = false;
            }
        }
        return false;
    }
};
inline zNPCStateCreator *zNPCHumanMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
inline zNPCBase *zNPCEntity::GetNPCBase() { return Owner(); }
inline zNPCStateCreator *zNPCTrapProjectileMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
inline void zNPCExtraModel::SetModel(const World::ModelInstanceAsset *model, xMat4x3 *mat, xVec3 *scale)
{
    modelInstanceAsset = (World::ModelInstanceAsset *)model;
    if (mat)
    {
        initialMatrix = *mat;
        matSet = true;
    }
    else
    {
        matSet = false;
    }

    if (scale)
    {
        initialScale = *scale;
        scaleSet = true;
    }
    else
    {
        scaleSet = false;
    }
}
inline void zNPCExtraModel::SetModel(const World::ModelInstanceAsset *model, xMat4x3 *mat, F32 scale)
{
    xVec3 scaleV;
    scaleV.assign(scale, scale, scale);
    SetModel(model, mat, &scaleV);
}
inline zNPCStateCreator *zNPCChargerMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
inline void zNPCSequencerControl::AddStateToSequencer(zNPCState *state)
{
    sequencerStack[sequencerStackSize] = state;
    sequencerStackSize++;
    state->IncRefCount();
}
namespace zNPCHelper
{
    inline xBase *GetOtherBaseFromHavokCollidables(const hkpCollidable *collidableA, const hkpCollidable *collidableB, const xBase *base)
    {
        xBase *baseA = (xBase *)hkGetWorldObject(collidableA)->getUserData();
        xBase *baseB = (xBase *)hkGetWorldObject(collidableB)->getUserData();
        if (baseA == base)
            return baseB;
        else if (baseB == base)
            return baseA;
        return NULL;
    }
}
inline zNPCStateCreator *zNPCMowbotMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
inline void zRandDistSpherical_Uniform(const xVec3 &dir, F32 horRange, F32 vertRange, xVec3 &result)
{
    F32 horAngle = xrand_RandomFloatRange(-horRange * 0.5f, horRange * 0.5f);
    F32 vertAngle = xrand_RandomFloatRange(-vertRange * 0.5f, vertRange * 0.5f);
    F32 sinHor = isin(horAngle);
    F32 cosHor = icos(horAngle);
    F32 sinVert = isin(vertAngle);
    F32 cosVert = icos(vertAngle);
    xVec3 localDir;
    localDir.assign(sinHor * cosVert, -sinVert, cosHor * cosVert);
    xMat3x3 mat;
    xMat3x3LookVec5(mat, dir, xVec3::m_UnitAxisY);
    xMat3x3RMulVec(&result, &mat, &localDir);
}
inline bool HasCollisionMesh(const World::ModelInstanceAsset *asset)
{
    World::ModelPrototypeEntity *protoEnt = xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)asset);
    if (!protoEnt)
        return false;
    if (!protoEnt->collmeshBlob)
        return false;
    return true;
}
inline void zLaser::AddToFilter(xBase *base)
{
    ((void)0);
    if (filterListSize < 4)
        filterList[filterListSize++] = base;
}
inline void zNPCFollowPlayerControl::SetDestPlayer(zCommonPlayer *player)
{
    destPlayer = player;
    ((zNPCSteeringFollowPlayerControl *)SteeringControl())->SetPlayer(destPlayer);
}
inline zPlayer *zNPCEve::GetAttachedPlayer() { return attachedPlayer; }
inline zNPCStateCreator *zNPCEveMainState::Creator()
{
    static _Creator creator;
    return &creator;
}
inline zNPCEveNS::zNPCEveLOSHitCollector::zNPCEveLOSHitCollector(const xBase *_source, const xBase *_target)
{
    hitIt = false;
    source = (xBase *)_source;
    target = (xBase *)_target;
}
inline zNPCEveStorkJumpStartState::zNPCEveStorkJumpStartState()
{
    ARRIVED_THRESHOLD = 0.2f;
    ARRIVED_THRESHOLD_FOR_TURN2 = 0.36f;
    TIME_TO_REACH = 0.5f;
    TURNSPRING_K = 30.0f;
}
inline void zNPCEveFollowPlayerWithFidgetControl::Setup(zCommonPlayer *player) { followPlayerControl->Setup(player); }
inline void zNPCEveFollowPlayerWithFidgetControl::SetAvoidLOSAngle(F32 angle) { followPlayerControl->SetAvoidLOSAngle(angle); }
inline void zNPCEveFollowPlayerWithFidgetControl::SetAvoidCameraAngle(F32 angle) { followPlayerControl->SetAvoidCameraAngle(angle); }
inline void zNPCEntity::SetCurAnimLerp1(F32 lerp)
{
    if (!model || !model->Anim || !model->Anim->Single)
        return;
    model->Anim->Single->BilinearLerp[1] = lerp;
}
inline void zNPCEntity::SetCurAnimLerp2(F32 lerp)
{
    if (!model || !model->Anim || !model->Anim->Single)
        return;
    model->Anim->Single->BilinearLerp[2] = lerp;
}
inline xMat4x3 *zCam::zCamGetMatrix() const { return camGroup.GetGroupMatrix(); }
inline xMat4x3 *zCam::zCamGetVisibleMatrix() const { return zCamGetMatrix(); }
inline bool zWallePlayer::HasCube() { return projectileManager.GetNumProjectiles() > 0; }
inline hkpShapePhantom *zPlayer::GetPhantomObject() { return pPhantomObject; }
inline void zLaser::Downgrade() { upgraded = false; }
inline xCam *zCam::zCamGetActiveCamera() { return camGroup.GetPrimaryCamera(); }
inline hkpRigidBody *zProjectile::GetRigidBody() const { return trajectory->GetRigidBody(); }
inline hkpRigidBody *zProjectileTrajectory::GetRigidBody() const { return havokChild->havokSimObj.pRigidBody; }
inline void zProjectileEntity::SetPos(const xVec3 *pos) { xVec3Copy(&matrix.pos, pos); }
inline void xQuatFromRot(xQuat *q, const xRot *r) { xQuatFromAxisAngle(q, &r->axis, r->angle); }
void sphere_damage(xEnt *fromEnt, const xVec3 &epicenter, float blastRadius, float player_damage, float obj_damage, float npc_damage,
                   float awayKnockback, float upKnockback, zHitSource hitSource, zHitTarget hitTarget, unsigned int hitFlags, const xVec3 *optNormalToChk)
{
    xBound bound;
    bound.type = k_XBOUNDTYPE_SPHERE;
    bound.sph.center = epicenter;
    bound.sph.r = blastRadius;
    bound_damage(bound, fromEnt, player_damage, obj_damage, npc_damage, awayKnockback, upKnockback, hitSource, hitTarget, hitFlags, optNormalToChk);
}
inline void sphere_damage(xEnt *fromEnt, const xVec3 &epicenter, float blastRadius, float damage, float awayKnockback, float upKnockback, zHitSource hitSource, zHitTarget hitTarget, unsigned int hitFlags, const xVec3 *optNormalToChk) { sphere_damage(fromEnt, epicenter, blastRadius, damage, damage, damage, awayKnockback, upKnockback, hitSource, hitTarget, hitFlags, optNormalToChk); }
inline void zProjectile::DisableRender()
{
    visible = false;
    entity->Hide();
}
inline void zProjectileEntity::Hide() { modelRenderInfo->Hide(); }
// the value is stored as hkUFloat8
inline void hkContactPointMaterial::setFriction(float r) { m_friction = r; }
inline SoundPhysicsData *zSoundSourcesPhysics::SoundPhysicsData() const { return (::SoundPhysicsData *)&m_soundPhysicsData; }
inline unsigned int &hkpContactPointProperties::getExtendedUserData(const hkpSimpleContactConstraintAtom *atom, int bodyIndex, int slot)
{
    int num = atom->m_numUserDatasForBodyA;
    int offset = bodyIndex * num;
    offset = slot + offset;
    return *reinterpret_cast<unsigned int *>(hkAddByteOffset(this, sizeof(hkpContactPointProperties) + offset * sizeof(unsigned int)));
}
inline void hkpContactPointConfirmedEvent::getExtendedUserDatas(const hkpEntity *entity, unsigned int *dataOut, int numDatas) const {
    int bodyIndex = getEntityIndex(entity);
    const hkpSimpleContactConstraintAtom *atom = getAtom();
    for (int i = 0; i < numDatas; i++) {
        *dataOut++ = m_contactPointProperties->getExtendedUserData(atom, bodyIndex, i);
    }
}
inline void zWallePlayer::SetBoxBounceOnce()
{
    if (!lockedRigidBodyForm)
    {
        F32 time = System::GetStartupTime().GetSeconds();
        if (time > boxBounceTime + 0.2f)
        {
            boxBounceTime = time;
            boxBounceCount--;
            if (boxBounceCount <= 0)
            {
                isJumping = false;
                boxBounceCount = 0;
                boxBounceControlInAir = true;
            }
        }
    }
}
inline hkpConstraintInstance *zProjectile::SwitchProjectileToConstrained(zProjectileController *controller, zProjectile *parent, void *constraintOwner, hkpRagdollConstraintData *constraintData)
{
    if (controller)
        this->controller = controller;

    trajectory->SwitchHavokMode(zProjectileHavok::CONSTRAINED_HAVOK, NULL, controller);
    return trajectory->CreateConstraint(parent->trajectory, constraintOwner, constraintData);
}
inline void zWallePlayer::TurnAndFace(xVec3 &direction, F32 time)
{
    LockTargeting();
    turnDirection = direction;
    turnTime = time;
}
inline void zWallePlayer::TurnAndFace(xEnt *ent, F32 time)
{
    LockTargeting();
    xVec3Sub(&turnDirection, &ent->frame->mat.pos, &frame->mat.pos);
    turnTime = time;
}
inline F32 xCam::GetFOV() const { return fov; }
inline void zViewportScreenToWorldDir(S32 viewportIndex, const xVec2 &screenPoint, xVec3 &worldDir)
{
    Graphics::ViewMatrix projMat;
    projMat = zViewportGet3DViewport(viewportIndex)->GetProjectionMatrix();
    xMat4x3 camMat = zViewportGetCamera(viewportIndex)->camGroup.mat;
    Math::Matrix33 rotMat(camMat.right.x, camMat.right.y, camMat.right.z, camMat.up.x, camMat.up.y, camMat.up.z, camMat.at.x, camMat.at.y, camMat.at.z);
    F32 m00 = projMat.Get(0, 0);
    F32 m11 = projMat.Get(1, 1);
    Math::Vector viewDir(-screenPoint.x / m00, screenPoint.y / m11, 1.0f);
    Math::Vector pos(camMat.pos.x, camMat.pos.y, camMat.pos.z);
    Math::Vector dir;
    Math::Mul(dir, viewDir, rotMat);
    dir = *dir.Normalize();
    worldDir.x = dir.x();
    worldDir.y = dir.y();
    worldDir.z = dir.z();
}
inline F32 zProjectile::GetMass() { return controller->mass; }
inline hkBool hkpEntity::isFixedOrKeyframed() const
{
    return m_motion.m_type == hkpMotion::MOTION_FIXED || m_motion.m_type == hkpMotion::MOTION_KEYFRAMED;
}
inline void xOGRenderHelper::ModelHelperInfo::SetColor(F32 r, F32 g, F32 b, F32 a, F32 outline_alpha)
{
    HelperInfo::SetColor(modelArticle, r, g, b, a, outline_alpha);
}
inline void zPhysicsObjectEntity::SetPos(const xVec3 *pos)
{
    xVec3Copy(&matrix.pos, pos);
}
inline World::ModelInstanceArticle *World::CinematicBlobEntity::GetModelInstanceArticle(int index)
{
    if (index < asset->numModels)
        return &instanceTable[index].modelInstance;
    return NULL;
}
inline Math::Vector Math::Matrix33::GetForward() const { return GetRow2(); }
inline zCollidable::zCollidable()
{
    memset(this, 0, sizeof(xEnt));
    baseType = eBaseTypeCollidable;
    baseFlags &= 0x20;
    frame = (xEntFrame *)xMemAlloc(Memory::GlobalHeap, sizeof(xEntFrame), 0, (eMemMgrTag)94);
    memset(frame, 0, sizeof(xEntFrame));
    frame->mat = g_I3;
    model = NULL;
    collisionOn = 1;
}
inline void zCollidable::SetupOwner(xBase *base)
{
    owner = base;
    eventFunc = EventWrapper;
}
inline void zCollidable::SetupCollision(const xBox &box)
{
    flags = 1;
    flags |= 32;
    chkby = 24;
    penby = 24;
    baseFlags = 33;
    collType = 4;
    bound.type = 4;
    bound.box.box = box;
    bound.box.center.x = 0.5f * (box.upper.x + box.lower.x);
    bound.box.center.y = 0.5f * (box.upper.y + box.lower.y);
    bound.box.center.z = 0.5f * (box.upper.z + box.lower.z);
    bound.mat = (xMat4x3 *)frame;
    if (pRigidBody)
        pRigidBody->setCollisionFilterInfo(4);
}
inline void zCollidable::ResetMat(const xMat4x3 &mat)
{
    frame->oldmat = mat;
    frame->mat = mat;
    if (pRigidBody)
    {
        xMat3x3 rot = mat;
        xMat3x3Normalize(&rot, &rot);
        xQuat quat;
        xQuatFromMat(&quat, &rot);
        xQuatNormalize(&quat, &quat);
        pRigidBody->setPositionAndRotation(hkVector4(mat.pos.x, mat.pos.y, mat.pos.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
    }
}
inline void zCollidable::UpdateCollision(const xVec3 &pos)
{
    xVec3 delta;
    xVec3Sub(&delta, &pos, &frame->mat.pos);
    xVec3AddTo(&bound.sph.center, &delta);
    frame->mat.pos = pos;
    if (pRigidBody)
    {
        U32 filterInfo = pRigidBody->getCollisionFilterInfo();
        if (chkby == 0 && filterInfo != 31)
        {
            pRigidBody->setCollisionFilterInfo(31);
            pRigidBody->getWorld()->updateCollisionFilterOnEntity(pRigidBody, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK, HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS);
        }
        else if (chkby != 0 && filterInfo == 31)
        {
            pRigidBody->setCollisionFilterInfo(4);
            pRigidBody->getWorld()->updateCollisionFilterOnEntity(pRigidBody, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK, HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS);
        }
    }
}
inline void zCollidable::UpdateCollision(const xMat4x3 &mat)
{
    frame->oldmat = frame->mat;
    *(xMat3x3 *)&frame->mat = mat;
    if (pRigidBody)
    {
        xMat3x3 rot = mat;
        xMat3x3Normalize(&rot, &rot);
        xQuat quat;
        xQuatFromMat(&quat, &rot);
        xQuatNormalize(&quat, &quat);
        pRigidBody->setPositionAndRotation(hkVector4(mat.pos.x, mat.pos.y, mat.pos.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
    }
    UpdateCollision(mat.pos);
}
inline void zCollidable::ClearFlags() { chkby = 0; penby = 0; }
inline void zCollidable::RestoreFlags() { chkby = 24; penby = 24; }
inline void zCollidable::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *genericParams)
{
    if (owner)
        zEntEvent(from, 0, owner, toEvent, genericParams, FE_NO);
}
inline void World::CinematicBlobEntity::GetCurrentCamPos(float &x, float &y, float &z) { camera->GetCurrentXForm(x, y, z); }
inline void zCamDriver::pc_interp3d(xVec3 &p, const xVec3 &goal, F32 dt, F32 scale, F32 vmax)
{
    F32 t = MIN(60.0f * scale * dt, 1.0f);
    vmax = 60.0f * vmax * dt;
    xVec3 vel = (goal - p) * t;
    F32 vmag = vel.length();
    if (vmag > vmax)
        vel = vel * (vmax / vmag);
    p += vel;
}
inline void zCamDriver::pc_interp3d(xVec3 &cur, const xVec3 &goal, float scale, float dt)
{
    F32 t = MIN(60.0f * scale * dt, 1.0f);
    cur += (goal - cur) * t;
}
inline void zCamDriver::pc_interpxy(xVec3 &p, const xVec3 &goal, F32 dt, F32 scale, F32 vmax)
{
    F32 t = MIN(60.0f * scale * dt, 1.0f);
    vmax = 60.0f * vmax * dt;
    xVec3 vel = (goal - p) * t;
    vel.y = 0.0f;
    F32 vmag = vel.length();
    if (vmag > vmax)
        vel = vel * (vmax / vmag);
    p += vel;
}
inline void zCamDriver::pc_interp1d(F32 &x, F32 goal, F32 dt, F32 scale)
{
    scale = MIN(60.0f * scale * dt, 1.0f);
    x += (goal - x) * scale;
}
inline void zCamDriver::pc_interp1d(F32 &x, F32 goal, F32 dt, F32 scale, F32 vmax)
{
    scale = MIN(60.0f * scale * dt, 1.0f);
    vmax = 60.0f * vmax * dt;
    F32 vel = (goal - x) * scale;
    if (vel > vmax)
        vel = vmax;
    else if (vel < -vmax)
        vel = -vmax;
    x += vel;
}
inline void zCamDriver::polar_to_cart(xVec3 &loc, const xVec3 &origin, F32 theta, F32 phi, F32 dist)
{
    F32 cp = dist * icos(phi);
    loc.x = origin.x + cp * isin(theta);
    loc.y = origin.y + dist * isin(phi);
    loc.z = origin.z + cp * icos(theta);
}
inline void zCamDriver::polar_to_cart(zCamBasis &basis) { polar_to_cart(basis.loc, basis.origin, basis.theta, basis.phi, basis.dist); }
inline void zCamDriver::cart_to_polar(const xVec3 &loc, const xVec3 &origin, F32 &theta, F32 &phi, F32 &dist)
{
    F32 dx = loc.x - origin.x, dy = loc.y - origin.y, dz = loc.z - origin.z;
    dist = xsqrt(dx * dx + dy * dy + dz * dz);
    theta = xatan2(dx, dz);
    phi = xasin(dy / dist);
}
inline void zCamDriver::cart_to_polar(zCamBasis &basis) { cart_to_polar(basis.loc, basis.origin, basis.theta, basis.phi, basis.dist); }
inline void zCamDriver::AddTarget(zCamTarget *target) { targets[targetCount++] = target; }
inline void zCamDriver::RemoveTarget(zCamTarget *target)
{
    for (int i = 0; i < targetCount; i++)
    {
        if (targets[i] == target)
        {
            targets[i] = targets[--targetCount];
            return;
        }
    }
}
inline void zCamPlayerTarget::SetPlayerIndex(unsigned int idx) { playerIdx = idx; reset(); }
inline void zCamDriver::inverse_blend3(F32 i0, F32 i1, F32 i2, F32 v, F32 &s)
{
    s = v > i1 ? (v - i1) / (i2 - i1) : (v - i1) / (i1 - i0);
    s = CLAMP(s, -1.0f, 1.0f);
}
inline F32 zCamHelperNS::calcBlendFactor(F32 min, F32 val, F32 max)
{
    F32 s = (val - min) / (max - min);
    return CLAMP(s, 0.0f, 1.0f);

}
inline F32 zCamHelperNS::blend2(F32 a, F32 b, F32 s)
{
    return a + s * (b - a);
}
inline F32 zCamHelperNS::calcAngleDiff(F32 from, F32 to)
{
    F32 delta = to - from;
    if (delta > PI)
        delta -= 2.0f * PI;
    else if (delta <= -PI)
        delta += 2.0f * PI;

    return delta;
}
inline xVec3 zCamHelperNS::calcRayIntersection(const xVec3 &origin, const zCamRayHelper::rayInfo &result0)
{
    xVec3 norm = result0.endpoint - origin;
    norm.normalize();
    return origin + norm * result0.hitDist;
}
inline zPlayer *zCamPlayerTarget::GetPlayer()
{ return xglobals->players.playerArray[playerIdx]; }
inline void zCamTargetHistory::reset(const xVec3 &targetLoc)
{
    lastKnownLoc = targetLoc;
    lastIndex = 0;
    indexCount = 1;
}
inline void zCamTargetHistory::addLastKnownToTable()
{
    lastIndex++;
    if (lastIndex >= 32)
        lastIndex = 0;
    locations[lastIndex] = lastKnownLoc;
    if (indexCount <= 32)
        indexCount++;
}
inline const xVec3 &zCamTargetHistory::get(int index) const
{
    if (index > 0 || index <= -indexCount)
        index = 0;
    if (index == 0)
        return lastKnownLoc;
    index = index + lastIndex + 1;
    if (index < 0)
        index += 32;
    return locations[index];
}
inline bool zWallePlayer::InStorkJump() { return inStorkJump; }
inline bool zPlayer::IsUnmounted() const { return unmounted; }
inline int zCam::IsDriverCamera() const { return camGroup.GetPrimaryCameraFlags() & 256; }
inline int zCam::IsFollowCamera() const { return camGroup.GetPrimaryCameraFlags() & 2048; }
inline void xCamGroup::SetGroupCollMatrix(const xMat4x3 &m)
{
    coll_mat = m;
    F32 len;
    v3normalizexz(len, &coll_atXZ, &coll_mat.at);
    coll_atXZ.y = 0.0f;
}
inline void zCamAiming::copyDOFSettings(xCam *cam)
{
    dofEnabled = cam->dofEnabled;
    dofBlur = cam->dofBlur;
    dofNearFocusPoint = cam->dofNearFocusPoint;
    dofNearFocusFalloff = cam->dofNearFocusFalloff;
    dofFarFocusPoint = cam->dofFarFocusPoint;
    dofFarFocusFalloff = cam->dofFarFocusFalloff;
}
inline void zCamFirstPerson::copyDOFSettings(xCam *cam)
{
    dofEnabled = cam->dofEnabled;
    dofBlur = cam->dofBlur;
    dofNearFocusPoint = cam->dofNearFocusPoint;
    dofNearFocusFalloff = cam->dofNearFocusFalloff;
    dofFarFocusPoint = cam->dofFarFocusPoint;
    dofFarFocusFalloff = cam->dofFarFocusFalloff;
}
inline void zCameraTweakGlobal_Update(F32 dt)
{
    sCamTweakLerp -= dt / sCamTweakTime;
    if (sCamTweakLerp < 0.0f)
        sCamTweakLerp = 0.0f;
    sCamTweakPitchCur = sCamTweakPitch[1] * sCamTweakLerp + sCamTweakPitch[0] * (1.0f - sCamTweakLerp);
    sCamTweakPivotHeightCur = sCamTweakPivotHeight[1] * sCamTweakLerp + sCamTweakPivotHeight[0] * (1.0f - sCamTweakLerp);
    sCamTweakFOVCur = sCamTweakFOV[1] * sCamTweakLerp + sCamTweakFOV[0] * (1.0f - sCamTweakLerp);
    sCamTweakDistMultCur = sCamTweakDistMult[0];
}
inline void zCamFixed::SceneExit() { FixedCamPool.SceneExit(); }
inline void zCameraCurve::SceneExit()
{
    sCamCurveRailPool.SceneExit();
    sCamCurvePOIPool.SceneExit();
    sLastAddedCam = 0;
}
inline void zCamPoolBase::SceneExit()
{
    for (int i = 0; i < mNumCameras; i++)
        mCameras[i]->destroy();
    mNumCameras = 0;
}
inline void zCamFollow::CenterCamera(F32 theta)
{
    set_start_theta(theta);
    init(*group);
}
inline bool zPlayer::Get_noCameraSwitch() const { return (zPlayerFlags & (1 << 26)) != 0; }
inline void zPlayer::GetParameter(const char *name, bool *value, bool default_value)
{
    *value = default_value;
    *value = zParamGetInt(parameters, parametersSize, name, *value) != 0;
}
inline void zPlayer::GetParameter(const char *name, F32 *value, F32 default_value)
{
    *value = default_value;
    *value = zParamGetFloat(parameters, parametersSize, name, *value);
}
inline void zPlayer::GetParameterList(const char *name, F32 *value, int count, const F32 *default_value)
{
    for (int i = 0; i < count; i++)
        value[i] = default_value[i];

    const char *strValue = zParamGetString(parameters, parametersSize, name, NULL);
    if (strValue)
        xStrParseFloatList(value, strValue, count);
}
inline void zPlayer::SetIsEve() { eName = PLAYER_EVE; }
inline void zPlayerActionManager::Init(unsigned int actionCount)
{
    listSize = actionCount;
    U32 listMemSize = listSize * sizeof(zPlayerAction *);
    actionList = (zPlayerAction **)xMemAlloc(Memory::GlobalHeap, listMemSize, 0, eMemMgrTag_Player);
    memset(actionList, 0, listMemSize);
    enableFlagsCount = (actionCount + 31) / 32;
    enableFlags = (U32 *)xMemAlloc(Memory::GlobalHeap, enableFlagsCount * sizeof(U32), 0, eMemMgrTag_Player);
    currentAction = NULL;
}
void zPowerSurge::Init(xEnt *ent)
{
    owner = ent;
    originOffset = xVec3::m_Null;
    spawnPtCharge = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_PowerSurgeCharge")));
    spawnPtDischarge = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_PowerSurgeDischarge")));
    spawnPtHold = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_PowerSurgeHold")));
}
inline void zPowerSurge::Start()
{
    expansionSpeed = (zPowerSurgeNS::MAX_RADIUS - zPowerSurgeNS::MIN_RADIUS) / 0.5f;
    currentRadius = zPowerSurgeNS::MIN_RADIUS;
    time = 0.0f;
    discharged = false;
    numChargedEnts = 0;
    started = true;
    spawnPtCharge->Cleanup();
    spawnPtCharge->SetDriver(owner, -1);
    spawnPtCharge->SetModel(owner->model);
    spawnPtCharge->InitDriverMat();
    spawnPtCharge->AdjustMat(NULL);
    spawnPtCharge->Setup();
    spawnPtCharge->Run();
}
inline void zCommonPlayer::LoadCheckPoint() { zPlayer::LoadCheckPoint(); }
inline void zCommonPlayer::LoadCheckPointB(xVec3 position, F32 rotation) { zPlayer::LoadCheckPointB(position, rotation); }
bool zProjectileTrajectory::IsHittable(eProjectileType type, zProjectileController *controller, const xVec3 &startPosition, const xVec3 &velocity, F32 time, xVec3 &targetVector)
{
    F32 speed = 0.0f;
    F32 maxTime = 0.0f;
    switch (type)
    {
    case eProjectileType_Eve_Laser_Basic:
    case eProjectileType_Eve_Laser_Power_Up_C:
    case eProjectileType_Eve_Laser_Reflect:
        speed = 1.0f;
        maxTime = controller->timeToTarget;
        if (speed * maxTime > time)
        {
            targetVector = velocity;
            return true;
        }
        return false;
    }
    return false;
}
void zTunnelCurve::UpdatePlayer(const xVec3 &pos, bool drawDebug)
{
    F32 u;
    xVec3 posOnCurve = curve.project_point(pos, &u, &playerDistToCurve, prevPlayerU, -1.0f, -1.0f);
    prevPlayerU = u;

    GetMatrixFromOffset(u, &playerMat);

    playerMat.pos = posOnCurve;

}
inline bool zPlayer::IsCheating() const { return cheatMode; }
unsigned int zPlayerInput::PowerSurge()
{
    return isDisabled ? 0 : Pressed((zPlayerInputNS::Action)38, false, true) || GetAccelAsDigital(zPlayerInputNS::TILT_SECONDARY, zPlayerInputNS::TILT_ANY, 2.0f);
}
bool zPlayerInput::ValidateStick(U32 stick, zPlayerInputNS::PadType type)
{
    if (isDisabled) return false;
    if (stick >= 2) return false;
    if (isStickDisabled) return false;
    if (disabledTypes[type]) return false;
    if (type != zPlayerInputNS::PADTYPE_DEBUG && curPadType == zPlayerInputNS::PADTYPE_DEBUG) return false;
    return true;
}
xVec2 zPlayerInput::GetStickDir(U32 stick, zPlayerInputNS::PadType type)
{
    xVec2 tmp;
    tmp.assign(0.0f, 0.0f);

    if (!ValidateStick(stick, type))
        return tmp;

    if (stick == 0 || GetPadLayout() != PL_WII)
    {
        tmp.x = curPad->GetInputState().stick[stick].dir.x();
        tmp.y = curPad->GetInputState().stick[stick].dir.y();
    }
    else
    {   tmp = GetScreenAsStick();
    }
    return tmp;
}
F32 zPlayerInput::GetStickMag(U32 stick, zPlayerInputNS::PadType type)
{
    if (!ValidateStick(stick, type))
        return 0.0f;

    if (stick == 0 || GetPadLayout() != PL_WII)
        return curPad->GetInputState().stick[stick].mag;
    else
        return GetScreenAsStick().length();
}
F32 zPlayerInput::GetStickNormMag(U32 stick, zPlayerInputNS::PadType type)
{
    if (!ValidateStick(stick, type))
        return 0.0f;

    if (stick == 0 || GetPadLayout() != PL_WII)
        return curPad->GetInputState().stick[stick].normMag;
    else
        return GetScreenAsStick().length();
}
xVec2 zPlayerInput::GetIRToScreen(zPlayerInputNS::IRStatus &status, zPlayerInputNS::PadType type)
{
    if (isDisabled)
    {

        xVec2 empty;
        empty.x = empty.y = 0.0f;
        return empty;
    }
    F32 viewportX, viewportY;
    zViewportGetUIViewport(zPlayerInputNS::GetPadOwner(this)->viewportIndex)->GetDimensions(viewportX, viewportY);
    xVec2 dataIR = GetIR(status, type);
    if (status != zPlayerInputNS::IR_ERROR)
    {
        dataIR.x *= viewportX / 2.0f;
        dataIR.y *= viewportY / 2.0f;
    }
    else
    {
        dataIR.x = dataIR.y = 0.0f;
    }

    return dataIR;
}
namespace std { inline F32 atan2(F32 y, F32 x) { return ::atan2f(y, x); } }
namespace Math { inline F32 atan2(F32 y, F32 x) { return std::atan2(y, x); } }
F32 zPlayerInput::GetStickAng(U32 stick, zPlayerInputNS::PadType type)
{
    if (!ValidateStick(stick, type))
        return 0.0f;

    if (stick == 0 || GetPadLayout() != PL_WII)
        return curPad->GetInputState().stick[stick].ang;
    else
    {
        xVec2 tmp = GetScreenAsStick();
        return Math::atan2(tmp.x, tmp.y);
    }
}
unsigned int zPlayerInput::EveWantBrake()
{
    return isDisabled ? 0 : On((zPlayerInputNS::Action)34, true, true);
}
F32 zPlayerInput::EveWantBoost()
{
    if (isDisabled)
        return 0.0f;
    if (zSceneInWiiEveChallenge())
    {
        if (On((zPlayerInputNS::Action)36, false, true))
            return 1.0f;
    }
    else
    {
        if (On((zPlayerInputNS::Action)36, false, true) || On((zPlayerInputNS::Action)37, false, true))
            return 1.0f;
    }
    return 0.0f;
}
void zPlayerInput::SetTunnelIRParameters(bool inTunnel)
{
    if (inTunnel)
    {
        IRStickOffsetX = 0.0f;
        IRStickOffsetY = 0.0f;
        IRStickDeadzoneWidth = 0.1f;
        IRStickDeadzoneHeight = 0.1f;
        IRStickOutzoneWidth = 1.0f;
        IRStickOutzoneHeight = 1.0f;
    }
    else
    {
        IRStickOffsetX = 0.0f;
        IRStickOffsetY = -95.0f;
        IRStickDeadzoneWidth = 0.4f;
        IRStickDeadzoneHeight = 0.4f;
        IRStickOutzoneWidth = 1.0f;
        IRStickOutzoneHeight = 1.0f;
    }
}
void zTunnelCurve::ResetHints()
{
    prevPlayerU = 1e+38f;
    prevCamU = 1e+38f;
}
inline void zPlayer::Set_noCameraSwitch(bool on)
{
    if (on)
        zPlayerFlags |= (1 << 26);
    else
        zPlayerFlags &= ~(1 << 26);
}
inline void zPlayer::SetIsWalle() { eName = PLAYER_WALLE; }
inline void zWallePlayer::SetStunable(bool stunable)
{
    stunIsEnabled = stunable;
    StunValueReset();
}
inline int zSceneInMultiplayerTumbler()
{
    ((void)0);
    U32 sceneID = globals.sceneCur->sceneID;
    U32 tumblerID = 'WMG2';
    if (sceneID == tumblerID)
        return TRUE;
    return FALSE;
}
inline void zPlayerHeadTracker::LookAtLocation(const xVec3 *location, bool blend)
{
    if (!(player->model->Mat.pos.Distance2(*location) > distanceThreshold * distanceThreshold))
    {
        lookAtSet = true;
        lookAtLocation = *location;
        if ((trackingState == TRACKING_BEGIN_LOOK_AT || trackingState == TRACKING_LOOK_AT || trackingState == TRACKING_BLEND_LOOK_AT) && blend)
            ChangeState(TRACKING_BLEND_LOOK_AT);
    }
}
inline zNPCBase **zNPCManager::GetNPCsByType(eNPCType type) { return Manager()->_GetNPCsByType(type); }
inline int zNPCManager::GetNumberOfNPCsByType(eNPCType type) { return Manager()->_GetNumberOfNPCsByType(type); }
inline void zPlayer::SetFloorNormal(xVec3 normal) { floor_normal = normal; }
inline F32 sqrtf(F32 x) { return (F32)sqrt(x); }
inline void zWallePlayer::StunValueIncrease(F32 amount)
{
    if (stunIsEnabled)
    {
        F32 threshold = 5.0f;
        stunValue += amount;
        if (threshold <= stunValue)
        {
            stunValue = threshold;
            stunned = true;
            Set_Invincibility();
            TurnControlOff((zControlOwner)1);
        }
    }
}
namespace Math { template <class T> inline void Lerp(T &o, const T &a, const T &b, F32 t) { o = a * (1.0f - t) + b * t; } }
inline const Math::Quaternion &Math::Quaternion::Identity() { return *(const Math::Quaternion *)Math::Vector4::OneW(); }
namespace
{
inline Math::Quaternion RefGetQuaternion(const Math::Matrix33 &m)
{
    Math::Vector4 quat;
    float root;
    float trace = m.Get(0, 0) + m.Get(1, 1) + m.Get(2, 2);
    if (trace > 0.0f)
    {
        root = Math::sqrt(1.0f + trace);
        quat.w() = 0.5f * root;
        root = 0.5f / root;
        quat.x() = root * (m.Get(1, 2) - m.Get(2, 1));
        quat.y() = root * (m.Get(2, 0) - m.Get(0, 2));
        quat.z() = root * (m.Get(0, 1) - m.Get(1, 0));
    }
    else
    {
        static const int next[3] = { 1, 2, 0 };
        int i = 0;
        if (m.Get(1, 1) > m.Get(0, 0))
            i = 1;
        if (m.Get(2, 2) > m.Get(i, i))
            i = 2;
        int j = next[i];
        int k = next[j];
        root = Math::sqrt(1.0f + (m.Get(i, i) - m.Get(j, j) - m.Get(k, k)));
        if (fabsf(root) < 1e-5f)
            return Math::Quaternion::Identity();
        quat[i] = 0.5f * root;
        root = 0.5f / root;
        quat.w() = root * (m.Get(j, k) - m.Get(k, j));
        quat[j] = root * (m.Get(i, j) + m.Get(j, i));
        quat[k] = root * (m.Get(i, k) + m.Get(k, i));
        if (quat.w() < 0.0f)
            quat = -quat;
    }
    return quat;
}
}
inline Math::Quaternion Math::Matrix33::GetQuaternion() const { return RefGetQuaternion(*this); }
inline void Scaleform::Coordinator::AddListener(Scaleform::ScaleformListener *listener)
{
    listeners.PushBack(listener);
}
inline const char *GFxMovie::Invoke(const char *methodName, const GFxValue *args, unsigned int numArgs)
{
    GFxValue result(VT_ConvertString);
    if (Invoke(methodName, &result, args, numArgs))
        return result.GetString();
    return NULL;
}
inline void Scaleform::Coordinator::ChangeSFPlayerState(Scaleform::eSFPlayerState state)
{
    Util::PoolList<Scaleform::ScaleformListener *>::Iterator iter = listeners.Begin();
    Util::PoolList<Scaleform::ScaleformListener *>::Iterator end = listeners.End();
    while (iter != end)
    {
        (*iter)->sfPlayerStateChanged(state);
        ++iter;
    }
}
inline void Util::PoolListBase::PushBack()
{
    NodeHeader *next = freeList->next;
    freeList->prev = tail.prev;
    freeList->next = &tail;
    tail.prev->next = freeList;
    tail.prev = freeList;
    freeList = next;
    size++;
    if (peakSize < size)
        peakSize = size;
}
namespace Memory {
inline void *AllocPhysicalMemory1(int size, int align)
{
    NGASSERT(IsHeapInitialized);
    NGASSERT(MEMCheckExpHeap(physicalMEM1Handle, MEM_HEAP_ERROR_PRINT));
    if (align == 0) align = 4;
    void *mem = MEMAllocFromExpHeapEx(physicalMEM1Handle, size, align);
    if (mem == NULL && size < 128 * 1024 * 1024 - wiiMem1OverflowUsed)
    {
        mem = MEMAllocFromExpHeapEx(physicalMEM2Handle, size, align);
        if (mem) wiiMem1OverflowUsed += MEMGetSizeForMBlockExpHeap(mem);
    }
    if (mem == NULL)
    {
        OSReport("Out of MEM1 memory - Size requested: %d   Align: %d\n", size, align);
        OSReport("Physical Memory Free:\n\tMEM1: %d bytes\n\tMEM2: %d bytes\n", GetPhysicalMemoryFreeMax(PHYS_MEM_MAIN), GetPhysicalMemoryFreeMax(PHYS_MEM_SECONDARY));
        OSReport("Largest Contiguous Block Free:\n\tMEM1: %d bytes\n\tMEM2: %d bytes\n", GetPhysicalMemoryFreeMin(PHYS_MEM_MAIN), GetPhysicalMemoryFreeMin(PHYS_MEM_SECONDARY));
    }
    return mem;
}
}
namespace Memory {
inline void *AllocPhysicalMemory2(int size, int align)
{
    NGASSERT(IsHeapInitialized);
    NGASSERT(MEMCheckExpHeap(physicalMEM2Handle, MEM_HEAP_ERROR_PRINT));
    if (align == 0) align = 4;
    void *mem = MEMAllocFromExpHeapEx(physicalMEM2Handle, size, align);
    if (mem == NULL && size < 15 * 1024 * 1024 - wiiMem2OverflowUsed)
    {
        mem = MEMAllocFromExpHeapEx(physicalMEM1Handle, size, align);
        if (mem) wiiMem2OverflowUsed += MEMGetSizeForMBlockExpHeap(mem);
    }
    if (mem == NULL)
    {
        OSReport("Out of MEM2 memory - Size requested: %d   Align: %d\n", size, align);
        OSReport("Physical Memory Free:\n\tMEM1: %d bytes\n\tMEM2: %d bytes\n", GetPhysicalMemoryFreeMax(PHYS_MEM_MAIN), GetPhysicalMemoryFreeMax(PHYS_MEM_SECONDARY));
        OSReport("Largest Contiguous Block Free:\n\tMEM1: %d bytes\n\tMEM2: %d bytes\n", GetPhysicalMemoryFreeMin(PHYS_MEM_MAIN), GetPhysicalMemoryFreeMin(PHYS_MEM_SECONDARY));
    }
    return mem;
}
}
namespace Memory {
inline bool ResizePhysicalMemory1(void *mem, int size) { return MEMResizeForMBlockExpHeap(MEMFindContainHeap(mem), mem, size) != 0; }
}
namespace Memory {
inline bool ResizePhysicalMemory2(void *mem, int size) { return MEMResizeForMBlockExpHeap(MEMFindContainHeap(mem), mem, size) != 0; }
}
inline int MEMGetHeapTotalSize(MEMiHeapHead *heap) { return (U8 *)heap->heapEnd - (U8 *)heap; }
inline int MEMGetAllocatableSizeForExpHeap(MEMiHeapHead *heap) { return MEMGetAllocatableSizeForExpHeapEx(heap, 4); }
namespace Memory {
inline void *AllocRenderFrame(unsigned long size) { return renderFrameAllocator.Alloc((size + 127) & ~127); }
}
namespace Memory {
inline void InitializeMemory() { if (!IsHeapInitialized) InitializePhysicalMemory(); }
}
inline GRendererWiiImpl::GFxFillStyle::GFxFillStyle()
{
    Mode = FM_None;
    HasNonzeroAdditiveCxform = false;
    HasNonzeroBitmapAdditiveColor = false;
}
inline GRendererWiiImpl::GRendererWiiImpl() // the elements of CurrentStyles use GFxFillStyle()
{
    ModeSet = 0;
    EnableAntialias = 0;
    pVertexData = 0;
    pIndexData = 0;
    IndexBufferSize = 0;
    VertexBufferSize = 0;
    IndexFmt = 0;
    VertexFmt = (GRenderer::VertexFormat)0;
    StencilCounter = 0;
    DrawingMasks = 0;
    BlendModeStack.set_size_policy(std::garray<GRenderer::BlendType>::Buffer_NoShrink);
}
inline GRendererWii *GRendererWii::CreateRenderer()
{
    return new GRendererWiiImpl;
}
inline Scaleform::GSFMemoryFile::GSFMemoryFile(const void *mem, int size, const char *name, int header)
{
    filemem = (void *)mem;
    fileIndex = 0;
    fileSize = size;
    headerSize = header;
    setValid(true);

    filename = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_Scaleform, strlen(name) + strlen(PLACEHOLDER_URL) + 1);
    strcpy(filename, name);
}
inline Scaleform::GSFMemoryFile::GSFMemoryFile(Scaleform::GSFMemoryFile *src)
{
    filemem = src->filemem;
    fileIndex = 0;
    fileSize = src->fileSize;
    headerSize = src->headerSize;
    setValid(true);

    filename = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_Scaleform, strlen(src->filename) + 1);
    strcpy(filename, src->filename);
}
inline unsigned long long Overseer::Goodie::GetAssetID() const { return blobloid.BlobUID(); }
namespace Util
{
// the upper bits of the type number of a node name its class, the lower ones the derived classes
template <class T> bool IsType(unsigned int type);
template <> inline bool IsType<Graphics::Renderable3D>(unsigned int type) { return (type & 0xFFFFF800) == 0x84228800; }
template <> inline bool IsType<Graphics::GenericShader>(unsigned int type) { return (type & 0xFFFFFE00) == 0x84240200; }
template <> inline bool IsType<Graphics::SkinGeometry>(unsigned int type) { return (type & 0xFFFFF800) == 0x84221000; }
template <> inline bool IsType<Graphics::StaticGeometry>(unsigned int type) { return (type & 0xFFFFF800) == 0x84220800; }
template <> inline bool IsType<Graphics::ShadowMapView>(unsigned int type) { return (type & 0xFFFFF000) == 0x8426B000; }
template <> inline bool IsType<Graphics::ProjectShadowView>(unsigned int type) { return (type & 0xFFFFF000) == 0x8426C000; }
template <> inline bool IsType<Graphics::DepthTextureRenderTarget>(unsigned int type) { return (type & 0xFFFFF000) == 0x84232000; }
}
inline void Graphics::Scene::SetDefaultLightKit(Sext::lightMaskType type, const Graphics::LightKitData &kit)
{
    NGASSERT((type >= 0) && (type < (sizeof(kitArray) / sizeof(kitArray[0]))));
    kitArray[type] = kit;
}
inline void Graphics::Renderable3DLink::RendUnlinkAll()
{
    for (Graphics::Renderable3DLink *link = rendNext; link != this; link = link->rendNext)
        link->rend = NULL;
    rendPrev = rendNext = this;
}
inline void Graphics::FrustumPlanes::InitLodData(Math::Vector4 &lodData, float offDist, float fadeDist, float vertLodDist)
{
    NGASSERT(offDist >= 0.0f);
    if (offDist == 0.0f)
    {
        lodData.w() = 1e38f;
        lodData.x() = 0.0f;
        lodData.y() = 1.0f;
    }
    else
    {
        if (offDist < fadeDist)
            offDist = fadeDist + 0.1f;
        float fade = offDist - fadeDist;
        fade *= fade;
        float off = offDist * offDist;
        float range = fade - off;
        float scale = 1.0f / range;
        lodData.x() = scale;
        lodData.w() = range * (1.0f / 512.0f) + off;
        lodData.y() = -off * scale;
    }
    lodData.z() = vertLodDist * vertLodDist;
}
inline Graphics::Space::RenderAttrib *Graphics::Renderable::GetViewAttrib() const { return (Graphics::Space::RenderAttrib *)&viewAttrib; }
inline LightingState *Graphics::Renderable3D::GetLightState() const { return (LightingState *)&lightState; }
inline Graphics::Material *Graphics::Geometry::GetMaterial() const { return material; }
inline unsigned short Graphics::Material::GetMaterialFlags() const { return materialFlags; }
Overseer::ScadMgr *Overseer::GetScadManager() { return scadMgrMod.GetScadMgr(); }
char *Domains::MemHandle::Data() const { return entry->baseAddr; }
namespace World
{
// finds the entity with this id and activates it for the user, NULL for the id 0
template <class T> inline T *FindAndActivateEntity(unsigned long long id, World::EntityHandleBase *user)
{
    if (!id)
        return NULL;
    World::EntityHandle<T> *handle = user->GetGoodie()->Find<T>(id);
    NGASSERT(handle);
    handle->Activate(Util::Referrer(user, "Entity", false));
    return **handle;
}
}
namespace Graphics
{
inline void *AllocRenderVertexBuffer(Graphics::VertexBuffer &vertexBuffer, int size) { return g_renderBuildBuffer.Alloc(vertexBuffer, size); }
}
namespace Graphics
{
inline void *AllocUpdateVertexBuffer(Graphics::VertexBuffer &vertexBuffer, int size) { return g_renderBuildBuffer.Alloc(vertexBuffer, size); }
}
namespace Graphics
{
inline unsigned short *AllocRenderIndexBuffer(IndexBuffer &indexBuffer, int count, int stride, Graphics::PrimitiveType primType) { return g_renderBuildBuffer.Alloc(indexBuffer, count, stride, primType); }
}
namespace Graphics
{
inline unsigned short *AllocUpdateIndexBuffer(IndexBuffer &indexBuffer, int count, int stride, Graphics::PrimitiveType primType) { return g_renderBuildBuffer.Alloc(indexBuffer, count, stride, primType); }
}
inline void Graphics::StaticBuilder::AmendBuffers(const Graphics::StaticBuilder::BufferInfo &info)
{
    NGASSERT(attached);
    Graphics::Channel::AutoMemberCommand<Graphics::StaticBuilder, const Graphics::StaticBuilder::BufferInfo &>(this, info, &Graphics::StaticBuilder::SetBuffers);
}
inline void Graphics::SkinBuilder::AmendStaticBuffers(unsigned short **indexLists, void **vertexLists)
{
    NGASSERT(attached);
    Graphics::Channel::AutoMemberCommand<Graphics::SkinBuilder, unsigned short **, void **>(this, indexLists, vertexLists, &Graphics::SkinBuilder::SetStaticBuffers);
}
inline void Graphics::Model::AttachTemporaryRenderables(void (*detachCB)(Graphics::Node *))
{
    for (int i = 0, end = renderableCount; i != end; i++)
        renderables[i]->AttachTemporary(detachCB);
}
inline void Graphics::Model::DetachRenderables()
{
    for (int i = 0, end = renderableCount; i != end; i++)
        renderables[i]->Detach();
}
inline void Graphics::Model::DetachGeometries()
{
    int end = modelProto->GetGeometryCount();
    Graphics::Builder **builders = modelProto->GetBuilders();
    for (int i = 0; i < end; i++)
        builders[i]->DetachGeometry(geoms[i]);
}
inline void Graphics::Model::CommitWorldTransformDetached()
{
    NGASSERT(xforms != 0);

    bool multipleXformAccess = true;
    if (xforms->updateFrame != Globals::updateFrameNumber)
    {
        multipleXformAccess = false;
        xforms = xforms->next;
        xforms->updateFrame = Globals::updateFrameNumber;
    }

    Graphics::Renderable3DTransform *xformData = xforms->GetData();
    CalcWorldChildTransforms(xformData);

    if (!multipleXformAccess)
    {
        int notIdentity = !rootTransform.IsIdentity();
        for (int i = 0, end = renderableCount; i != end; i++)
        {
            int transformIndex = renderableTransformMap[i];
            renderables[i]->SetTransform((transformIndex | notIdentity) ? &xformData[transformIndex] : &Graphics::Renderable3DTransform::g_identity, false);
        }
    }
}
inline void World::ModelPrototypeAsset::GetAppendix(unsigned long long *&geomIDs, Math::Matrix43 *&childTransforms, unsigned short *&rendGeomMap, unsigned short *&childTransformParents, unsigned short *&rendTransformMap,
    unsigned long long *&refModelIDs, unsigned short *&refModelTransformMap, unsigned short *&pRefCollFilters, Math::Vector4 *&sectorPointBound, Math::Vector4 *&sectorSpotBound,
    unsigned long long *&instanceParamKey, World::ModelInstanceParamData *&instanceParamData, World::ModelPartDefinition *&modelPartDefinitions, unsigned char *&refModelCollOnly) const
{
    childTransforms = NULL;
    sectorPointBound = NULL;
    sectorSpotBound = NULL;
    if (childTransformCount || sectorPointCount || sectorSpotCount)
    {
        void *addr = (void *)(((unsigned long)(this + 1) + 15) & ~15);
        if (childTransformCount)
        {
            childTransforms = (Math::Matrix43 *)addr;
            addr = OFFSET_ADDR(addr, childTransformCount * sizeof(Math::Matrix43));
        }
        if (sectorPointCount)
        {
            sectorPointBound = (Math::Vector4 *)addr;
            addr = OFFSET_ADDR(addr, sectorPointCount * sizeof(Math::Vector4));
        }
        if (sectorSpotCount)
        {
            sectorSpotBound = (Math::Vector4 *)addr;
            addr = OFFSET_ADDR(addr, sectorSpotCount * sizeof(Math::Vector4) * 2);
        }
        geomIDs = (unsigned long long *)addr;
    }
    else
        geomIDs = (unsigned long long *)(((unsigned long)(this + 1) + 7) & ~7);

    refModelIDs = geomIDs + geomCount;
    instanceParamKey = refModelIDs + refModelCount;
    instanceParamData = (World::ModelInstanceParamData *)(instanceParamKey + instanceParamCount);
    rendGeomMap = (unsigned short *)(instanceParamData + instanceParamCount);
    childTransformParents = rendGeomMap + rendCount;
    rendTransformMap = childTransformParents + childTransformCount;
    refModelTransformMap = rendTransformMap + rendCount;
    pRefCollFilters = refModelTransformMap + refModelCount;
    modelPartDefinitions = (World::ModelPartDefinition *)(pRefCollFilters + refModelCount);
    refModelCollOnly = (unsigned char *)(modelPartDefinitions + modelPartCount);
}
inline Graphics::Effect::ParamData *Graphics::Renderable::GetParamData() { NGASSERT(type != 0); return paramData; }
inline Graphics::Effect::ParamData *Graphics::Renderable::GetParamData() const { NGASSERT(type != 0); return paramData; }
inline World::UVMovementSettingsEntity *World::UVMovementSettingsEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(UVMovementSettings));
    UVMovementSettingsEntity *ent = RenderCustomizerBaseEntity::Create<UVMovementSettingsEntity>(handle, baseAsset, id);
    NGASSERT(ent);
    ent->mAsset = (UVMovementSettings *)baseAsset;
    return ent;
}
inline World::TextureAnimationSettingsEntity *World::TextureAnimationSettingsEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(TextureAnimationSettings));
    TextureAnimationSettingsEntity *ent = RenderCustomizerBaseEntity::Create<TextureAnimationSettingsEntity>(handle, baseAsset, id);
    NGASSERT(ent);
    ent->mAsset = (TextureAnimationSettings *)baseAsset;
    return ent;
}
inline World::DTRMovieEntity *World::DTRMovieEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(DTRMovieSettings));
    DTRMovieEntity *ent = RenderCustomizerBaseEntity::Create<DTRMovieEntity>(handle, baseAsset, id);
    NGASSERT(ent);
    ent->mAsset = (DTRMovieSettings *)baseAsset;
    return ent;
}
inline World::DTRFrontBufferEntity *World::DTRFrontBufferEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(DTRFrontBufferSettings));
    DTRFrontBufferEntity *ent = RenderCustomizerBaseEntity::Create<DTRFrontBufferEntity>(handle, baseAsset, id);
    NGASSERT(ent);
    ent->mAsset = (DTRFrontBufferSettings *)baseAsset;
    NGASSERT(nDTR_FRONTBUFFER < 8);
    DTR_FRONTBUFFER[nDTR_FRONTBUFFER++] = ent;
    return ent;
}
inline World::UVMovementSettingsEntity::UVMovementSettingsEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL) { typeID = 0x4A900000; }
inline World::TextureAnimationSettingsEntity::TextureAnimationSettingsEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL) { typeID = 0x4AA00000; }
inline World::DTRMovieEntity::DTRMovieEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL) { typeID = 0x4AB00000; }
inline World::DTRFrontBufferEntity::DTRFrontBufferEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL) { typeID = 0x4AC00000; }
inline void Animate::ComboStream::Create(const World::ComboAnimBlobAssetV2 *asset)
{
    NGASSERT(asset);
    interpolatorSize = sizeof(Interpolator);
    v2data = (World::ComboAnimBlobAssetV2 *)asset;
    maxTime = v2data->duration;
}
inline Animate::Interpolator *Animate::ComboStream::CreateInterpolator(void *mem, int size) const
{
    NGASSERT(mem);
    Memory::StackAllocator allocator(mem, size);
    Interpolator *interpolator = new (allocator, eMemMgrTag_Animate) Interpolator;
    interpolator->SetTime(0.0f);
    return interpolator;
}
inline World::CameraFlyBlobEntity *World::CameraFlyBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(baseAsset);
    CameraFlyBlobEntity *entity = new (Memory::EntityPool, eMemMgrTag_EntBlobs) CameraFlyBlobEntity(handle);
    NGASSERT(entity);
    entity->asset = (CameraFlyAsset *)baseAsset;
    entity->assetSize = size;
    return entity;
}
inline void World::ComboAnimBlobAssetV2::GetOffsets(const unsigned int *&visIDs, const unsigned int *&visData) const
{
    visIDs = (const unsigned int *)&segments[numJointSegments + numLocatorSegments + numUserSegments];
    visData = visIDs + visCount;
}
inline unsigned char World::ComboAnimBlobAssetV2::RefEvalVisibility(float time, unsigned int index) const
{
    if (index >= visCount)
        return 1;

    float frameF = time * timeToFrames;
    unsigned int frameU;
    if (frameF < 0.0f)
        frameU = 0;
    else if (frameF >= (float)frameDuration)
        frameU = frameDuration - 1;
    else
        frameU = (unsigned int)frameF;

    const unsigned int *visIDs, *visData;
    GetOffsets(visIDs, visData);
    unsigned int visIndex = index + visCount * frameU;
    return (visData[visIndex >> 5] >> (visIndex & 31)) & 1;
}
inline void World::ComboAnimBlobAssetV2::RefEvalJoints(float time, float *outRot, float *outScale, float *outTran, int vec3stride, int ogEvalFlags) const
{
    float frameF = time * timeToFrames;
    unsigned int frameU;
    if (frameF < 0.0f)
    {
        frameU = 0;
        frameF = 0.0f;
    }
    else if (frameF >= (float)frameDuration)
    {
        frameU = frameDuration - 1;
        frameF = (float)frameDuration;
    }
    else
        frameU = (unsigned int)frameF;

    unsigned int segI, numJ = numJointSegments;
    if (numJ)
    {
        for (segI = 0; segI < numJ - 1; segI++)
            if (frameU < segments[segI + 1].frameStart)
                break;
        frameU -= segments[segI].frameStart;
        frameF -= (float)segments[segI].frameStart;
        ((SegmentHeader *)((char *)this + segments[segI].offset))->RefEval(frameU, frameF, outRot, outScale, outTran, flags, vec3stride, ogEvalFlags);
    }
}
namespace World { namespace WorldPrivate { extern Util::PoolArray<World::Schema *> schemas; } }
namespace World {
inline World::Schema *GetSchemaFromWMLType(unsigned int wmlType)
{
    for (int i = 0; i < WorldPrivate::schemas.Size(); i++)
    {
        if (wmlType == WorldPrivate::schemas[i]->GetTypeWML())
            return WorldPrivate::schemas[i];
    }
    return NULL;
}
}
inline void PadTilt::Reset()
{
    acc = Math::Vector::Zero();
    speed = 0.0f;
    swing = Math::vec3Zero;
    swingStability = 0;
}
inline void IO::PadInput::Reset()
{
    flags = 0;
    changed = 0;
    for (int i = 0; i < 2; ++i)
    {
        stick[i].off = Math::vec2Zero;
        stick[i].dir = Math::vec2OneX;
        stick[i].mag = 0.0f;
        stick[i].ang = 0.0f;
    }
    for (int i = 0; i < 18; ++i)
        pressure[i] = 0.0f;
    for (int i = 0; i < 2; ++i)
        tilt[i].Reset();
    irPointer.Reset();
}
inline const hkVector4 &hkVector4::getZero() { return reinterpret_cast<const hkVector4 &>(hkQuadReal0000); }
inline hkpMotion *hkpEntity::getMotion() { return &m_motion; }
inline int hkpCollisionDispatcher::hasAlternateType(hkpShapeType type, hkpShapeType alternateType) { return (1 << alternateType) & m_hasAlternateType[type]; }
inline const hkpShape *hkpCdBody::getShape() const { return m_shape; }
inline const hkVector4 &hkpTriangleShape::getVertex(int i) const { return (&m_vertexA)[i]; }
namespace OSWii
{
inline void PauseSound() { if (pauseSoundCB) pauseSoundCB(); }
}
namespace OSWii
{
inline void UnpauseSound() { if (unpauseSoundCB) unpauseSoundCB(); }
}

namespace Graphics
{
namespace RenderState
{
// inlined everywhere
inline void PushValueI(RenderStateID id, unsigned int value, short priority)
{
    NGASSERT((stateStackSize >= 0) && (stateStackSize < sizeof(stateStack)/sizeof(*stateStack)));
    stateStack[stateStackSize].id = id;
    stateStack[stateStackSize].priority = priority;
    stateStack[stateStackSize].value.i = value;
    ++stateStackSize;
}

// changes a state if nothing with a higher priority has set it before, the old value goes on the stack
template <class ID, class NODE, class DELTA>
inline void InternalSetStateInt(ID id, unsigned short priority, unsigned int value, unsigned int minValue, unsigned int maxValue, int maxNodes, NODE *nodes, DELTA *deltas, int &deltaSize)
{
    NGASSERT(id < maxNodes);
    NODE &node = nodes[id];
    if (node.dirtyIndex == -2)
        return;

    if (node.dirtyIndex == -1)
    {
        if (node.priority > priority)
            return;

        PushValueI(id, node.value.i, node.priority);
        deltas[deltaSize].id = id;
        deltas[deltaSize].priority = priority;
        deltas[deltaSize].value.i = value;
        node.dirtyIndex = deltaSize;
        ++deltaSize;
    }
    else
    {
        if (deltas[node.dirtyIndex].priority > priority)
            return;

        PushValueI(id, deltas[node.dirtyIndex].value.i, deltas[node.dirtyIndex].priority);
        deltas[node.dirtyIndex].value.i = value;
    }
}

// inlined everywhere
inline void SetStateInt(RenderStateID id, unsigned short priority, unsigned int value, unsigned int minValue, unsigned int maxValue)
{
    InternalSetStateInt(id, priority, value, minValue, maxValue, MAX_RS, stateNodes, stateDeltas, stateDeltaSize);
}
}
}

inline void Graphics::RenderMode::ApplyRenderStates() const
{
    Graphics::RenderState::BeginRenderMode();
    const StateDelta *it = renderStates, *end = it + renderStateCount;
    for (; it != end; ++it)
        Graphics::RenderState::SetStateInt((RenderStateID)it->id, it->priority, it->value.i, 0, 0);
}

inline void Graphics::RenderMode::RestoreRenderStates() const
{
    Graphics::RenderState::EndRenderMode();
}

// (static objects of the function in StateOp.cpp)
static GXColor tmpWhite = { 255, 255, 255, 255 };
static GXColor tmpBlack = { 0, 0, 0, 255 };
static GXColor tmpZero;
void Graphics::StateOpTable::ApplyShader(const void *params, const unsigned short *paramOffsets, int paramCount)
{
    const Wii_ShaderStateOp *wsop = (const Wii_ShaderStateOp *)states;
    NGASSERT(wsop);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);
    GXSetTexCoordGen(GX_TEXCOORD1, GX_TG_MTX2x4, GX_TG_TEX1, GX_IDENTITY);
    GXSetTexCoordGen(GX_TEXCOORD2, GX_TG_MTX2x4, GX_TG_TEX2, GX_IDENTITY);
    wiiPipeState.ApplyShader(wsop->flags);
    GXSetChanMatColor(GX_COLOR0A0, tmpWhite);
    GXSetChanMatColor(GX_COLOR1A1, tmpWhite);
    if (wsop->flags & 0x300)
        GXSetChanAmbColor(GX_COLOR0A0, tmpBlack);
    else
        GXSetChanAmbColor(GX_COLOR0A0, tmpWhite);
    GXSetChanAmbColor(GX_COLOR1A1, tmpZero);
}

void Graphics::StateOpTable::ApplyMaterial(const void *params, const unsigned short *paramOffsets, int paramCount, const Graphics::Viewport *viewp)
{
    const Wii_MaterialStateOp *wmop = (const Wii_MaterialStateOp *)states;
    if (wmop->flags & 8)
        viewp->EnableFog();
    else
        viewp->DisableFog();
    ApplyMaterialOverrides(wmop->mat, params, paramOffsets, paramCount);
}

inline void Graphics::RenderState::EndRenderMode()
{







    while (stateStackSize > 0)
    {
        --stateStackSize;
        if (stateStack[stateStackSize].id == 0xFFFF)
            return;

        NGASSERT(stateStack[stateStackSize].id < MAX_RS);

        StateNode &node = stateNodes[stateStack[stateStackSize].id];



        if (node.dirtyIndex == -1)
        {
            NGASSERT(stateDeltaSize < MAX_RS);
            stateDeltas[stateDeltaSize] = stateStack[stateStackSize];
            node.dirtyIndex = stateDeltaSize;
            ++stateDeltaSize;
        }
        else
        {
            NGASSERT(node.dirtyIndex < stateDeltaSize);
            stateDeltas[node.dirtyIndex] = stateStack[stateStackSize];
        }
    }
}
inline void Graphics::Geometry::ComputeBroadBound(Graphics::BroadBound &result, const Math::Matrix43 &matrix) const
{
    if (degenerateBound)
        result = bbound;
    else
        Math::ConvertOBBToAABB(result.lower, result.upper, bbound.lower, bbound.upper, matrix);
}
// comparisons without branches: all planes are tested
inline int Graphics::FrustumPlanes::Cull(const Math::Vector4 &sphere) const
{
    float dist0 = Math::Dot3(sphere, planes[0]);
    float dist1 = Math::Dot3(sphere, planes[1]);
    float dist2 = Math::Dot3(sphere, planes[2]);
    float dist3 = Math::Dot3(sphere, planes[3]);
    float dist4 = Math::Dot3(sphere, planes[4]);
    float dist5 = Math::Dot3(sphere, planes[5]);
    float limit0 = planes[0].w() - sphere.w();
    float limit1 = planes[1].w() - sphere.w();
    float limit2 = planes[2].w() - sphere.w();
    float limit3 = planes[3].w() - sphere.w();
    float limit4 = planes[4].w() - sphere.w();
    float limit5 = planes[5].w() - sphere.w();
    return (dist0 < limit0) | (dist1 < limit1) | (dist2 < limit2) | (dist3 < limit3) | (dist4 < limit4) | (dist5 < limit5);
}
inline int Graphics::FrustumPlanes::CullLOD(const Math::Vector4 &sphere, const Math::Vector4 &lodData, float &fade, int &vertLOD) const
{
    Math::Vector4 delta;
    Math::Sub(delta, campos, sphere);
    float dist0 = Math::Dot3(sphere, planes[0]);
    float dist1 = Math::Dot3(sphere, planes[1]);
    float dist2 = Math::Dot3(sphere, planes[2]);
    float dist3 = Math::Dot3(sphere, planes[3]);
    float dist4 = Math::Dot3(sphere, planes[4]);
    float dist5 = Math::Dot3(sphere, planes[5]);
    float distSqr = Math::LengthSqr3(delta);
    float limit0 = planes[0].w() - sphere.w();
    float limit1 = planes[1].w() - sphere.w();
    float limit2 = planes[2].w() - sphere.w();
    float limit3 = planes[3].w() - sphere.w();
    float limit4 = planes[4].w() - sphere.w();
    float limit5 = planes[5].w() - sphere.w();
    float maxDistSqr = lodData.w();
    if ((dist0 < limit0) | (dist1 < limit1) | (dist2 < limit2) | (dist3 < limit3) | (dist4 < limit4) | (dist5 < limit5) | (distSqr > maxDistSqr))
        return true;
    float scale = lodData.x(), offset = lodData.y();
    fade = scale * distSqr + offset;
    vertLOD = distSqr > lodData.z();
    return false;
}
inline void Graphics::View::AddSpace(Graphics::Space *space)
{
    NGASSERT(NODE_THREAD_OK);
    spaces.PushBack(space->GetListNode());
}
inline void Graphics::View::SetReady(bool newReady) { NGASSERT(NODE_THREAD_OK); ready = newReady; }
inline void Graphics::Space::SetRenderTarget(Graphics::RenderTarget *newTarget) { NGASSERT(NODE_THREAD_OK); target = newTarget; }
namespace Graphics { namespace Display { inline void SetViewport(Graphics::Viewport *viewport) { activeViewport = viewport; } } }
namespace Graphics
{
// (functions of Movie.cpp)
inline int GetMovieQueueSize() { return movieQueue.Size(); }
inline MovieData *GetMovie(int index) { return movieQueue[index]; }
}
inline void Graphics::SamplerContext::Assign(Graphics::SamplerStateAddress addressU, Graphics::SamplerStateAddress addressV, Graphics::SamplerStateAddress addressW, int srgb, Graphics::SamplerStateFilter minFilter, Graphics::SamplerStateFilter magFilter, Graphics::SamplerStateFilter mipFilter, float lodBias, int maxMipLevel, int maxAnisotropy, int borderColor)
{
    NGASSERT((addressU >= 0) && (addressU < 8));
    NGASSERT((addressV >= 0) && (addressV < 8));
    NGASSERT((addressW >= 0) && (addressW < 8));
    NGASSERT((srgb >= 0) && (srgb < 2));
    NGASSERT((minFilter >= 0) && (minFilter < 4));
    NGASSERT((magFilter >= 0) && (magFilter < 4));
    NGASSERT((mipFilter >= 0) && (mipFilter < 4));
    NGASSERT((maxMipLevel >= 0) && (maxMipLevel < 16));
    NGASSERT((maxAnisotropy >= 0) && (maxAnisotropy < 16));
    NGASSERT((borderColor >= 0) && (borderColor < 256));
    wad = (addressU << 0) | (addressV << 3) | (addressW << 6) | (srgb << 31) | (minFilter << 9) | (magFilter << 11) | (mipFilter << 13) | (maxMipLevel << 15) | (maxAnisotropy << 19) | (borderColor << 23);
    mipmaplodbias.f = lodBias;
}
inline Graphics::SamplerContext::SamplerContext(Graphics::SamplerStateAddress addressU, Graphics::SamplerStateAddress addressV, Graphics::SamplerStateAddress addressW, int srgb, Graphics::SamplerStateFilter minFilter, Graphics::SamplerStateFilter magFilter, Graphics::SamplerStateFilter mipFilter, float lodBias, int maxMipLevel, int maxAnisotropy, int borderColor)
{
    Assign(addressU, addressV, addressW, srgb, minFilter, magFilter, mipFilter, lodBias, maxMipLevel, maxAnisotropy, borderColor);
}
inline int Graphics::RenderTarget::GetWidth() const { NGASSERT(Graphics::IsRenderThread() || !Attached()); return width; }
inline int Graphics::RenderTarget::GetHeight() const { NGASSERT(Graphics::IsRenderThread() || !Attached()); return height; }
inline void Graphics::View::RemoveSpace(Graphics::Space *space)
{
    NGASSERT(NODE_THREAD_OK);
    spaces.Erase(spaces.GetIterator(space->GetListNode()));
}
inline void Graphics::View::RemoveViewport(Graphics::Viewport *viewport)
{
    NGASSERT(NODE_THREAD_OK);
    viewport->parent = 0;
    viewports.Erase(viewports.GetIterator(viewport->GetListNode()));
}
inline void Graphics::TextureRenderTarget::DestroyTexture()
{
    delete texture.tex;
    texData = NULL;
    if (numTextures == 4)
    {
        texture.tex = texture2.tex; delete texture.tex; texData2 = NULL;
        texture.tex = texture3.tex; delete texture.tex; texData3 = NULL;
        texture.tex = texture4.tex; delete texture.tex; texData4 = NULL;
    }
}
inline void Graphics::TextureRenderTarget::Destroy() { DestroyTexture(); }
inline void Graphics::TextureRenderTarget::Create(int newWidth, int newHeight, Graphics::TextureRenderTarget::TEXTURE_FORMAT newFormat, bool newDepth, bool newMsaa, int newNumTextures)
{
    width = newWidth; height = newHeight;
    format = newFormat;
    depth = newDepth;
    msaa = newMsaa;
    numTextures = newNumTextures;
}
namespace Graphics { namespace RenderState { inline void SetZWrite(unsigned short priority, int value) { SetStateInt(RS_ZWRITE, priority, value, 0, 0); } } }
namespace Graphics { namespace RenderState { inline void SetZEnable(unsigned short priority, int value) { SetStateInt(RS_ZENABLE, priority, value, 0, 0); } } }
namespace Graphics { namespace RenderState { inline void SetSrcBlend(unsigned short priority, RenderStateBlend value) { SetStateInt(RS_SRCBLEND, priority, value, 0, 0); } } }
namespace Graphics { namespace RenderState { inline void SetDstBlend(unsigned short priority, RenderStateBlend value) { SetStateInt(RS_DSTBLEND, priority, value, 0, 0); } } }
namespace Graphics { namespace SamplerState { inline void InvalidateCache() { memset(currentTextures, 0, sizeof(currentTextures)); } } }
inline void Graphics::SimpleShadow::Create() { memset(sCollQueue, 0, sizeof(sCollQueue)); }
namespace Graphics { namespace RenderState { inline void SetAlphaBlend(unsigned short priority, int value) { SetStateInt(RS_ALPHABLEND, priority, value, 0, 0); } } }
namespace Graphics { namespace RenderState { inline void SetAlphaTest(unsigned short priority, int value) { SetStateInt(RS_ALPHATEST, priority, value, 0, 0); } } }
namespace Graphics { namespace RenderState { inline void SetColorWrite0(unsigned short priority, int value) { SetStateInt(RS_COLORWRITE0, priority, value, 0, 0); } } }
namespace Graphics { namespace RenderState { inline void SetCull(unsigned short priority, RenderStateCull value) { SetStateInt(RS_CULL, priority, value, 0, 0); } } }
#ifndef SHADOW_EPSILON
#define SHADOW_EPSILON 1e-5f
#endif
inline bool Graphics::ProjectShadowView::ShadowCache::LeafWorldTri(float &curPolyDepth, const Math::Vector &v0, const Math::Vector &v1, const Math::Vector &v2)
{
    static const float minNormalY = 0.08716f; // cos(85 degrees)
    static const float minNormalLengthSqr = 1e-12f;
    if (Math::TriBoxOverlap(boundCenter, boundHalf, v0, v1, v2))
    {
        Math::Vector side1, side2, normal;
        side1 = v1 - v0;
        side2 = v2 - v0;
        Math::Cross(normal, side1, side2);
        float lengthSqr = normal.LengthSqr();
        if (lengthSqr < minNormalLengthSqr)
            return false;
        normal *= Math::rsqrt(lengthSqr);
        if (normal.y() < minNormalY)
            return false;
        // height of the plane below the caster
        float dydx = -normal.x() / normal.y();
        float dydz = -normal.z() / normal.y();
        float dist = v0.y() + (dydx * (capsuleStart.x() - v0.x()) + dydz * (capsuleStart.z() - v0.z()));
        curPolyDepth = dist;
        // the three edges seen from above
        float x0 = v0.z() - v1.z(), z0 = v1.x() - v0.x(), edge0 = x0 * (capsuleStart.x() - v0.x()) + z0 * (capsuleStart.z() - v0.z());
        float x1 = v1.z() - v2.z(), z1 = v2.x() - v1.x(), edge1 = x1 * (capsuleStart.x() - v1.x()) + z1 * (capsuleStart.z() - v1.z());
        float x2 = v2.z() - v0.z(), z2 = v0.x() - v2.x(), edge2 = x2 * (capsuleStart.x() - v2.x()) + z2 * (capsuleStart.z() - v2.z());
        // center and four points around it
        if (edge0 <= SHADOW_EPSILON && edge1 <= SHADOW_EPSILON && edge2 <= SHADOW_EPSILON && dist < bound.upper.y())
            polyRayDepth[0] = Math::max(dist, polyRayDepth[0]);
        if (edge0 + x0 * boundQuarter.x() <= SHADOW_EPSILON && edge1 + x1 * boundQuarter.x() <= SHADOW_EPSILON && edge2 + x2 * boundQuarter.x() <= SHADOW_EPSILON
            && dist + dydx * boundQuarter.x() < bound.upper.y())
            polyRayDepth[1] = Math::max(dist + dydx * boundQuarter.x(), polyRayDepth[1]);
        if (edge0 - x0 * boundQuarter.x() <= SHADOW_EPSILON && edge1 - x1 * boundQuarter.x() <= SHADOW_EPSILON && edge2 - x2 * boundQuarter.x() <= SHADOW_EPSILON
            && dist - dydx * boundQuarter.x() < bound.upper.y())
            polyRayDepth[2] = Math::max(dist - dydx * boundQuarter.x(), polyRayDepth[2]);
        if (edge0 + z0 * boundQuarter.z() <= SHADOW_EPSILON && edge1 + z1 * boundQuarter.z() <= SHADOW_EPSILON && edge2 + z2 * boundQuarter.z() <= SHADOW_EPSILON
            && dist + dydz * boundQuarter.z() < bound.upper.y())
            polyRayDepth[3] = Math::max(dist + dydz * boundQuarter.z(), polyRayDepth[3]);
        if (edge0 - z0 * boundQuarter.z() <= SHADOW_EPSILON && edge1 - z1 * boundQuarter.z() <= SHADOW_EPSILON && edge2 - z2 * boundQuarter.z() <= SHADOW_EPSILON
            && dist - dydz * boundQuarter.z() < bound.upper.y())
            polyRayDepth[4] = Math::max(dist - dydz * boundQuarter.z(), polyRayDepth[4]);
        return true;
    }
    return false;
}
inline bool Graphics::ProjectShadowView::ShadowCache::LeafBox(Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data)
{
    while (true)
    {
        Math::Vector v0(tri->v0[0]);
        Math::Vector v1(tri->v0[tri->v1]);
        Math::Vector v2(tri->v0[tri->v2]);
        float curPolyDepth;
        if (LeafWorldTri(curPolyDepth, v0, v1, v2))
        {
            if (polyCount >= MAX_SHADOW_POLYS)
                return false;
            poly[polyCount].v0 = tri->v0[0];
            poly[polyCount].v1 = tri->v0[tri->v1];
            poly[polyCount].v2 = tri->v0[tri->v2];
            polyDepth[polyCount] = curPolyDepth;
            polyCount++;
        }
        if (!(tri->flags & 1))
            break;
        tri++;
    }
    return true;
}
#ifndef SHADOW_EPSILON
#define SHADOW_EPSILON 1e-5f
#endif
inline bool StaticReceiverRayCaster::LeafWorldTri(float &minDist, const Math::Vector &v0, const Math::Vector &v1, const Math::Vector &v2)
{
    static const float minNormalY = 0.08716f; // cos(85 degrees)
    static const float minNormalLengthSqr = 1e-12f;
    Math::Vector side1, side2, normal;
    side1 = v1 - v0;
    side2 = v2 - v0;
    Math::Cross(normal, side1, side2);
    float lengthSqr = normal.LengthSqr();
    if (lengthSqr < minNormalLengthSqr)
        return false;
    normal *= Math::rsqrt(lengthSqr);
    if (normal.y() < minNormalY && normal.y() > -minNormalY)
        return false;
    // height of the plane below the caster
    float dydx = -normal.x() / normal.y();
    float dydz = -normal.z() / normal.y();
    float dist = v0.y() + (dydx * (capsuleStart.x() - v0.x()) + dydz * (capsuleStart.z() - v0.z()));
    // the three edges seen from above
    float x0, z0, edge0, x1, z1, x2, z2, edge1, edge2;
    if (normal.y() < 0.0f)
    {
        x0 = v1.z() - v0.z(); z0 = v0.x() - v1.x(); edge0 = x0 * (capsuleStart.x() - v0.x()) + z0 * (capsuleStart.z() - v0.z());
        x1 = v2.z() - v1.z(); z1 = v1.x() - v2.x(); edge1 = x1 * (capsuleStart.x() - v1.x()) + z1 * (capsuleStart.z() - v1.z());
        x2 = v0.z() - v2.z(); z2 = v2.x() - v0.x(); edge2 = x2 * (capsuleStart.x() - v2.x()) + z2 * (capsuleStart.z() - v2.z());
    }
    else
    {
        x0 = v0.z() - v1.z(); z0 = v1.x() - v0.x(); edge0 = x0 * (capsuleStart.x() - v0.x()) + z0 * (capsuleStart.z() - v0.z());
        x1 = v1.z() - v2.z(); z1 = v2.x() - v1.x(); edge1 = x1 * (capsuleStart.x() - v1.x()) + z1 * (capsuleStart.z() - v1.z());
        x2 = v2.z() - v0.z(); z2 = v0.x() - v2.x(); edge2 = x2 * (capsuleStart.x() - v2.x()) + z2 * (capsuleStart.z() - v2.z());
    }
    // center and the four corners
    if (edge0 <= SHADOW_EPSILON && edge1 <= SHADOW_EPSILON && edge2 <= SHADOW_EPSILON && dist > bound.upper.y())
    {
        hitFlags |= 1;
        minDist = Math::min(minDist, dist);
    }
    if (edge0 + x0 * boundHalf.x() + z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 + x1 * boundHalf.x() + z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 + x2 * boundHalf.x() + z2 * boundHalf.z() <= SHADOW_EPSILON && dist + dydx * boundHalf.x() + dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 2;
    if (edge0 - x0 * boundHalf.x() + z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 - x1 * boundHalf.x() + z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 - x2 * boundHalf.x() + z2 * boundHalf.z() <= SHADOW_EPSILON && dist - dydx * boundHalf.x() + dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 4;
    if (edge0 + x0 * boundHalf.x() - z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 + x1 * boundHalf.x() - z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 + x2 * boundHalf.x() - z2 * boundHalf.z() <= SHADOW_EPSILON && dist + dydx * boundHalf.x() - dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 8;
    if (edge0 - x0 * boundHalf.x() - z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 - x1 * boundHalf.x() - z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 - x2 * boundHalf.x() - z2 * boundHalf.z() <= SHADOW_EPSILON && dist - dydx * boundHalf.x() - dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 16;
    return true;
}
inline void Graphics::FrustumPlanes::CalcFade(const Math::Vector4 &sphere, const Math::Vector4 &lodData, float &fade) const
{
    Math::Vector delta;
    Math::Sub((Math::Vector4 &)delta, campos, sphere);
    float distSqr = Math::Dot3(delta, delta);
    float scale = lodData.x(), offset = lodData.y();
    fade = scale * distSqr + offset;
}
inline bool Graphics::FrustumPlanes::CullAABB(const Math::Vector &center, const Math::Vector &half) const
{
    Math::Vector extent;
    for (int i = 0; i < 6; i++)
    {
        float dist = Math::Dot3((const Math::Vector &)planes[i], center);
        Math::Mul(extent, (const Math::Vector &)planes[i], half);
        extent = Math::abs(extent);
        if (dist < planes[i].w() - extent.x() - extent.y() - extent.z())
            return true;
    }
    return false;
}
inline void Graphics::SimpleShadow::AddToRenderQueue(Graphics::ShadowSimpleCache *cache, bool)
{
    if (nextDrawIdx < 200)
        sDrawQueue[nextDrawIdx++] = cache;
}
inline void Graphics::SimpleShadow::FlushQueue(Graphics::Scene *scene, unsigned int visibleMask)
{
    for (int i = 0; i < 2; i++)
    {
        if (sCollQueue[i].cache)
        {
            const Math::Matrix43 *mat = &sCollQueue[i].castRend->GetWorldMatrix();
            SceneCollide(sCollQueue[i].castRend, scene, visibleMask);
            if (CalcCorners(sCollQueue[i].cache, mat))
                AddToRenderQueue(sCollQueue[i].cache, true);
        }
        sCollQueue[i].cache = 0;
    }
}

#define COMPOUND_ZMODE 0x7
#define COMPOUND_BLEND 0x38
#define COMPOUND_ALPHATEST 0x1C0
#define COMPOUND_COLORWRITE 0x600
#define COMPOUND_NONE -1
#ifndef GX_TO_ZERO
#define GX_TO_ZERO 0
#endif
namespace Graphics {
namespace RenderState {
// stateHandlerTable of RenderState.cpp: the files in front of it know its values at compile time (the constant object must not
// appear there; only the supported states), the ones behind it load them
#ifdef AFTER_RenderState
#define COMPOUND_FLAG(id) stateHandlerTable[id].compoundFlag
#else
#define COMPOUND_FLAG(id) (id == 0 ? 0x4 : id == 1 ? 0x40 : id == 2 ? 0x8 : id == 3 ? 0x10 : id == 4 ? 0x20 : id == 6 ? 0x80 : id == 7 ? 0x100 : id == 8 ? 0x1 : id == 21 ? 0x200 : id == 26 ? 0x2 : id == 39 ? 0x400 : 0)
#endif
inline unsigned char WiiConvertPointSize(float size)
{
    return (unsigned char)Math::min(size * 6.0f, 255.0f);
}
inline void BeginApplyState(int *pDevice)
{
    dirtyCompoundFlags = 0;
}
inline void ApplyStateImmediate(int *pDevice, RenderStateID id, unsigned int value)
{
    union { unsigned int i; float f; } v;
    v.i = value;
    switch (id)
    {
    case RS_CULL:
        GXSetCullMode((_GXCullMode)value);
        break;
    case RS_DITHER:
        GXSetDither(value);
        break;
    case RS_SCISSOR:
        if (!value)
        {
            float vp[6];
            GXGetViewportv(vp);
            GXSetScissor(vp[0], vp[1], vp[2], vp[3]);
        }
        break;
    case RS_POINTSIZE:
        GXSetPointSize(WiiConvertPointSize(v.f), GX_TO_ZERO);
        break;
    case RS_DEPTHBIAS:
        GXSetZScaleOffset(1.0f, v.f);
        break;
    case RS_LINEWIDTH:
        GXSetLineWidth(WiiConvertPointSize(v.f), GX_TO_ZERO);
        break;
    }
}
inline void ApplyState(int *pDevice, RenderStateID id, unsigned int value)
{
    int compoundFlag = COMPOUND_FLAG(id);
    dirtyCompoundFlags |= compoundFlag;
    if (!compoundFlag)
        ApplyStateImmediate(pDevice, id, value);
}
inline void EndApplyState(int *pDevice)
{
    unsigned int flags = dirtyCompoundFlags;
    if (flags & COMPOUND_ZMODE)
        GXSetZMode(stateNodes[RS_ZENABLE].value.i, (_GXCompare)stateNodes[RS_ZCMP].value.i, stateNodes[RS_ZWRITE].value.i);
    if (flags & COMPOUND_BLEND)
    {
        enum { NUM_FACTORS = 15 };
        static _GXBlendFactor blendFactorTable[NUM_FACTORS] = {
            GX_BL_ZERO, GX_BL_ONE,
            GX_BL_SRCCLR, GX_BL_INVSRCCLR,
            GX_BL_SRCALPHA, GX_BL_INVSRCALPHA,
            GX_BL_DSTCLR, GX_BL_INVDSTCLR,
            GX_BL_DSTALPHA, GX_BL_INVDSTALPHA
        };
        NGASSERT(stateNodes[RS_SRCBLEND].value.i < NUM_FACTORS);
        NGASSERT(stateNodes[RS_DSTBLEND].value.i < NUM_FACTORS);
        int srcFactor = stateNodes[RS_SRCBLEND].value.i;
        int dstFactor = stateNodes[RS_DSTBLEND].value.i;
        GXSetBlendMode((_GXBlendMode)stateNodes[RS_ALPHABLEND].value.i, blendFactorTable[srcFactor], blendFactorTable[dstFactor], GX_LO_NOOP);
    }
    if (flags & COMPOUND_ALPHATEST)
    {
        if (stateNodes[RS_ALPHATEST].value.i)
        {
            GXSetAlphaCompare((_GXCompare)stateNodes[RS_ALPHACMP].value.i, stateNodes[RS_ALPHAREF].value.i, GX_AOP_AND, GX_ALWAYS, 0);
            GXSetZCompLoc(0);
        }
        else
        {
            GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_OR, GX_ALWAYS, 0);
            GXSetZCompLoc(1);
        }
    }
    if (flags & COMPOUND_COLORWRITE)
    {
        int dstBlendAlpha = stateNodes[RS_DSTBLENDALPHA].value.i;
        int colorWrite = stateNodes[RS_COLORWRITE0].value.i;
        GXSetColorUpdate(colorWrite & 1);
        if (colorWrite & 8)
        {
            if (dstBlendAlpha == 0)
            {
                GXSetAlphaUpdate(1);
                GXSetDstAlpha(1, 0);
            }
            else if (dstBlendAlpha == 1)
            {
                GXSetAlphaUpdate(0);
            }
            else if (dstBlendAlpha == 5)
            {
                GXSetAlphaUpdate(1);
                GXSetDstAlpha(0, 0);
            }
            else
            {
                NGASSERT(0); // unsupported destination alpha
            }
        }
        else
        {
            GXSetAlphaUpdate(0);
        }
    }
}
inline void SetStateImmediate(int *pDevice, RenderStateID id, unsigned int value)
{
    stateNodes[id].value.i = value;
    BeginApplyState(pDevice);
    ApplyState(pDevice, id, value);
    EndApplyState(pDevice);
}
}
}

namespace Graphics { namespace Display { inline Graphics::Viewport *GetViewport() { return activeViewport; } } }
// (SimpleShadow.h) is this the highest triangle below the caster so far?
inline bool Graphics::ShadowSimpleCache::LeafWorldTri(float &curPolyDepth, const Math::Vector &v0, const Math::Vector &v1, const Math::Vector &v2)
{
    if (Math::TriBoxOverlap(boundCenter, boundHalf, v0, v1, v2))
    {
        Math::Vector side1, side2, normal;
        side1 = v1 - v0;
        side2 = v2 - v0;
        Math::Cross(normal, side1, side2);
        float lengthSqr = normal.LengthSqr();
        if (lengthSqr < 1e-12f)
            return false;
        normal *= Math::rsqrt(lengthSqr);
        if (normal.y() < 0.08716f) // cos(85 degrees)
            return false;

        // height of the plane below the caster
        float dydx = -normal.x() / normal.y();
        float dydz = -normal.z() / normal.y();
        float dist = v0.y() + (dydx * (rayStart.x() - v0.x()) + dydz * (rayStart.z() - v0.z()));
        curPolyDepth = dist;

        // the three edges seen from above
        float x0 = v0.z() - v1.z(), z0 = v1.x() - v0.x(), edge0 = x0 * (rayStart.x() - v0.x()) + z0 * (rayStart.z() - v0.z());
        float x1 = v1.z() - v2.z(), z1 = v2.x() - v1.x(), edge1 = x1 * (rayStart.x() - v1.x()) + z1 * (rayStart.z() - v1.z());
        float x2 = v2.z() - v0.z(), z2 = v0.x() - v2.x(), edge2 = x2 * (rayStart.x() - v2.x()) + z2 * (rayStart.z() - v2.z());

        if (edge0 <= 1e-5f && edge1 <= 1e-5f && edge2 <= 1e-5f && dist < boundUpperY && dist > shadowHeight)
        {
            shadowHeight = dist;
            return true;
        }
    }
    return false;
}
inline bool Graphics::ShadowSimpleCache::LeafLine(Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *rend)
{
    while (true)
    {
        Math::Vector v0(tri->v0[0]);
        Math::Vector v1(tri->v0[tri->v1]);
        Math::Vector v2(tri->v0[tri->v2]);
        Math::Mul(v0, v0, rend->GetWorldMatrix());
        Math::Mul(v1, v1, rend->GetWorldMatrix());
        Math::Mul(v2, v2, rend->GetWorldMatrix());

        float curPolyDepth;
        if (LeafWorldTri(curPolyDepth, v0, v1, v2))
        {
            if (castOnPtr->GetLink() != rend)
                castOnPtr->SetLink(rend);
            Math::Vector p0(tri->v0[0]);
            Math::Vector p1(tri->v0[tri->v1]);
            Math::Vector p2(tri->v0[tri->v2]);
            poly.vert[0] = p0;
            poly.vert[1] = p1;
            poly.vert[2] = p2;
            Math::Vector side1, side2;
            side1 = poly.vert[1] - poly.vert[0];
            side2 = poly.vert[2] - poly.vert[0];
            Math::Cross(poly.norm, side1, side2);
            poly.norm.Normalize();
        }

        if (!(tri->flags & 1))
            break;
        tri++;
    }
    return true;
}
inline Math::Matrix43 *Graphics::Model::NextJointMatrices(bool &swapped)
{
    NGASSERT(joints);
    unsigned int updateFrame = Globals::ReadUpdateFrameNumber();
    if (joints->updateFrame != updateFrame)
    {
        swapped = true;
        joints = joints->next;
        joints->updateFrame = updateFrame;
    }
    else
    {
        swapped = false;
    }
    return joints->data;
}
// (Skeleton.h) joints of a skin: from the space of the parent into the one of the model; the parent stands in front
inline void Graphics::Skeleton::Flatten(Math::Matrix43 *mat, int firstJoint, int jointCount, const unsigned char *parentIndices, const Math::Vector *tran, const Math::Quaternion *quat)
{
    for (int i = firstJoint, lastJoint = firstJoint + jointCount; i < lastJoint; i++)
    {
        Math::Matrix43 local;
        local.MakeQuaternion(quat[i]);
        Math::Mul(local, local, Math::MatrixOpTranslate, tran[i]);
        int parent = parentIndices[i];
        NGASSERT((parent < i) || (parent == 255));
        if (parent != 255)
            Math::Mul(mat[i], local, mat[parent]);
        else
            mat[i] = local;
    }
}
inline void Graphics::Skeleton::Flatten(Math::Matrix43 *mat, Math::Matrix33 *descaleMat, int firstJoint, int jointCount, const unsigned char *parentIndices, const Math::Vector *tran, const Math::Quaternion *quat, const Math::Vector *scale)
{
    if (descaleMat)
    {
        for (int i = firstJoint, lastJoint = firstJoint + jointCount; i < lastJoint; i++)
        {
            Math::Matrix43 scaled, local;
            local.MakeQuaternion(quat[i]);
            Math::Mul(local, local, Math::MatrixOpTranslate, tran[i]);
            Math::Mul(scaled, Math::MatrixOpScale, local, scale[i]);
            Math::Mul(local, Math::MatrixOpScale, local, Math::recip(scale[i]));
            int parent = parentIndices[i];
            NGASSERT((parent < i) || (parent == 255));
            if (parent != 255)
            {
                Math::Matrix43 parentMat;
                Math::Matrix33 parentDescale;
                Math::Mul(parentMat, Math::MatrixOpScale, mat[parent], Math::recip(scale[parent]));
                Math::Mul(parentDescale, Math::MatrixOpScale, descaleMat[parent], scale[parent]);
                Math::Mul(descaleMat[i], local, parentDescale);
                Math::Mul(mat[i], scaled, parentMat);
                Math::Vector pos;
                Math::Mul(pos, scaled.GetPos(), mat[parent]);
                mat[i].SetPos(pos);
            }
            else
            {
                descaleMat[i] = local;
                mat[i] = scaled;
            }
        }
    }
    else
    {
        for (int i = firstJoint, lastJoint = firstJoint + jointCount; i < lastJoint; i++)
        {
            Math::Matrix43 local;
            local.MakeQuaternion(quat[i]);
            Math::Mul(local, local, Math::MatrixOpTranslate, tran[i]);
            Math::Mul(local, Math::MatrixOpScale, local, scale[i]);
            int parent = parentIndices[i];
            NGASSERT((parent < i) || (parent == 255));
            if (parent != 255)
            {
                Math::Matrix43 parentMat;
                Math::Mul(parentMat, Math::MatrixOpScale, mat[parent], Math::recip(scale[parent]));
                Math::Mul(mat[i], local, parentMat);
                Math::Vector pos;
                Math::Mul(pos, local.GetPos(), mat[parent]);
                mat[i].SetPos(pos);
            }
            else
            {
                mat[i] = local;
            }
        }
    }
}
inline int Graphics::Model::GetChildTransformCount() const { return childTransformCount; }
inline U32 xALIGN(U32 base, U32 align) { return (base + align - 1) & ~(align - 1); }
inline void xMemoryCopyUpA128(void *dest, const void *source, U32 count)
{
    count /= sizeof(U32);

    U32 *destIterator = (U32 *)dest;
    const U32 *sourceIterator = (const U32 *)source;
    while (count--)
        *destIterator++ = *sourceIterator++;
}
inline void xMemoryCopyDownA128(void *dest, const void *source, U32 count)
{
    count /= sizeof(U32);

    U32 *destIterator = (U32 *)dest + count - 1;
    const U32 *sourceIterator = (const U32 *)source + count - 1;
    while (count--)
        *destIterator-- = *sourceIterator--;
}
inline xMemoryManagerGeneral::FreeNode *xMemoryManagerGeneral::NextBlockOfMemory(FreeNode *node) const
{
    return dir == Up ? (FreeNode *)((U8 *)(node + 1) + node->size) : (FreeNode *)((U8 *)(node - 1) - node->size);
}
inline U32 xMat3x3Equals(const xMat3x3 *a, const xMat3x3 *b)
{
    return xVec3Equals(&a->right, &b->right) && xVec3Equals(&a->up, &b->up) && xVec3Equals(&a->at, &b->at);
}
inline U32 xMat4x3Equals(const xMat4x3 *a, const xMat4x3 *b)
{
    return xMat3x3Equals(a, b) && xVec3Equals(&a->pos, &b->pos);
}
