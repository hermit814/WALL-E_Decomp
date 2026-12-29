// zCommonPlayerActionPushPull.cpp: written by hand, 9 of 12 functions match the original (REV0).
// Not matching yet:
//   zCommonPlayerActionPushPull::GetDesiredState, zCommonPlayerActionPushPull::Move,
//   zCommonPlayerActionPushPull::Begin

// 0x800B4DA0, size 0x170, line 57
void zCommonPlayerActionPushPull::AddStates(xAnimTable *table)
{
    this->NewState(table, "PushPullGrab01", 32, 0x10000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullIdle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullPush01", 16, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullPull01", 16, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullRelease01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800B4F10, size 0xD8, line 66
static inline void IdleTr__(zPlayerActionManager *m, xAnimTable *table, const char *name) {
 m->AddTransitionsTo(0, table, name, 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
 m->AddTransitionsTo(2, table, name, 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
 m->AddTransitionsTo(3, table, name, 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}
// 0x800B4F10, size 0xD8, line 66
void zCommonPlayerActionPushPull::AddActionTransitions(xAnimTable *table)
{
    IdleTr__(this->manager, table, "pushPullRelease01");
}

// 0x800B4FF0, size 0x27C, line 71
void zCommonPlayerActionPushPull::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullPush01", 0, zCommonPlayerActionPushPull::anPushCheck, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullPull01", 0, zCommonPlayerActionPushPull::anPullCheck, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullIdle01", 0, 0, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullRelease01", 0, zCommonPlayerActionPushPull::anReleaseCheck, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPush01 PushPullPull01", "PushPullIdle01", 0, zCommonPlayerActionPushPull::anMoveStopCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPush01 PushPullPull01", "PushPullRelease01", 0, zCommonPlayerActionPushPull::anMoveReleaseCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullIdle01", "PushPullRelease01", 0, zCommonPlayerActionPushPull::anReleaseCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPush01 PushPullIdle01", "PushPullPull01", 0, zCommonPlayerActionPushPull::anPullCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPull01 PushPullIdle01", "PushPullPush01", 0, zCommonPlayerActionPushPull::anPushCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// inlined everywhere, debug size 0x50
U32 zCommonPlayerActionPushPull::PushCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    return state == k_ZPUSHPULL_STATE_PUSH && PushCanSucceed(0.0f);
}


// inlined everywhere, debug size 0x50
U32 zCommonPlayerActionPushPull::PullCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    return state == k_ZPUSHPULL_STATE_PULL && PullCanSucceed(0.0f);
}

// inlined everywhere, debug size 0x28
U32 zCommonPlayerActionPushPull::MoveStopCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    return state == k_ZPUSHPULL_STATE_IDLE && held;
}

// inlined everywhere, debug size 0x28
U32 zCommonPlayerActionPushPull::MoveReleaseCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    return state == k_ZPUSHPULL_STATE_IDLE && !held;
}

// inlined everywhere, debug size 0x10
U32 zCommonPlayerActionPushPull::ReleaseCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    return !held;
}

// inlined everywhere, debug size 0x54
U32 zCommonPlayerActionPushPull::GrabFinishCB(xAnimTransition *a0, xAnimSingle *a1)
{
    player->Set_collisionOn();
    player->Clear_gravityDisabled();
    speed = 0.0f;
    distance = 0.0f;
    return 0;
}

// 0x800B5410, size 0x50, line 123
void zCommonPlayerActionPushPull::AddStandardTransitionsFrom(xAnimTable *table, const char *fromStates)
{
    this->AddTransitionsFrom(table, fromStates, 0, 0, 1020, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800B5460, size 0x70, line 128
void zCommonPlayerActionPushPull::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "PushPullGrab01", zCommonPlayerActionPushPull::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x800B5570, size 0x10, line 133
void zCommonPlayerActionPushPull::Reset()
{
    object = NULL;
    nextObject = NULL;
}

// inlined everywhere (text of rat xDraw.h:80)
inline void xDrawArrow(const xVec3* from, const xVec3* dir, bool asRay, F32 length)
{}


// inlined everywhere (text of rat xVec3Inlines.h:170)
inline void xVec3Inv(xVec3* o, const xVec3* v)
{
    o->x = -v->x, o->y = -v->y, o->z = -v->z;
}

// inlined everywhere (text of rat xBound.h:59)
inline xVec3* xBoundCenter(const xBound* b)
{ return (xVec3*)&b->sph.center; }


// inlined everywhere, debug size 0x88
bool zCommonPlayerActionPushPull::PushCanSucceed(float translation)
{
    xVec3 pos = object->frame->mat.pos;
    pos.AddScale(player->frame->mat.at, translation + zPushableObject::GetGridCellSize());
    return object->CheckPos(pos);
}

// 0x800B57C0, size 0x64, line 180
void zCommonPlayerActionPushPull::Timestep(float a0)
{
    if (manager->GetCurrentActionID() != GetID()) {
        object = nextObject;
        nextObject = NULL;
    }
}

// inlined everywhere (text of rat xScene.cpp:150)
static const char* xSceneID2Name(xScene* sc, U32 id)
{
    xASSERT_L(283, sc);
    if (!sc)
        return "";

    if (sc->id2Name)
        return sc->id2Name(id);
    return NULL;
}



// 0x800B62E0, size 0x1C, line 421
void zCommonPlayerActionPushPull::End()
{
    this->object = 0;
    *(int *)((char *)this->player + 0x1164) = *(int *)((char *)this->player + 0x1164) | 16384;
}

// 0x800B6300, size 0x24, line 427
void zCommonPlayerActionPushPull::NotifyCollision(const xVec3 &currentDir, const SphereCollisionResults &sceneCollide)
{
    if (!sceneCollide.optr) {
        return;
    }
    if ((unsigned int)*(int *)((char *)sceneCollide.optr + 0x8) != 0x49815000) {
        return;
    }
    this->nextObject = (zPushableObject *)sceneCollide.optr;
}
