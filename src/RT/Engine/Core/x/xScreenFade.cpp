// 0x80059620, size 0x10, line 27
void World::_OGScreenFadeEntity::Deactivate() {
    this->Destroy();
}

// 0x80059630, size 0x50, line 27
void World::_OGScreenFadeEntity::Destroy() {
    this->~_OGScreenFadeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800596E0, size 0x8, line 27
void World::_OGScreenFadeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800596F0, size 0x4C, line 27
// TODO: World::EntityStub * World::_OGScreenFadeSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80059740, size 0x18, line 27
void World::_OGScreenFadeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80059760, size 0x68, line 27
// TODO: World::Entity * World::_OGScreenFadeSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80059810, size 0x100, line 59
// TODO: void xScreenFade::load(xScreenFade::asset_type &)

// 0x80059910, size 0xBC, line 133
// TODO: void xScreenFade::CompleteFadeDownNow()

// 0x800599D0, size 0xBC, line 160
// TODO: void xScreenFade::CompleteFadeWaitNow()

// 0x80059A90, size 0x464, line 216
// TODO: void xScreenFade::update(float)
//   locals: float percent

// 0x80059F00, size 0x700, line 350
// TODO: void xScreenFade::DrawBox(float, float, float, float, xColor_tag, bool)
//   locals: World::ImmediateContext<Sext::ImmediateVertex> immCtxt; unsigned int rgba

// 0x8005A600, size 0x4, line 425
// TODO: void xScreenFade::load(xBase &, xDynAsset &, unsigned long)

// 0x8005A610, size 0x108, line 431
// TODO: void xScreenFade::update_all(float)
//   locals: zScene *scene; xScreenFade *it; xScreenFade *end

// 0x8005A720, size 0x14C, line 443
// TODO: void xScreenFade::render_all()
//   locals: zScene *scene; xScreenFade *it; xScreenFade *end

// 0x8005A870, size 0xFC, line 455
// TODO: void xScreenFade::SceneInit()
//   locals: Overseer::Goodie *goodie

// 0x8005A970, size 0x1CC, line 464
// TODO: void xScreenFade::cb_dispatch(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xScreenFade *e

// 0x8005AB40, size 0x18, line 493
int xScreenFade_FadeInProgress() {
    return (unsigned int)(-ScreenFade::GlobalData::cnt_fadesInProgress & ~ScreenFade::GlobalData::cnt_fadesInProgress) >> 31;
}

// 0x8005AB60, size 0x21C, line 499
// TODO: void xScreenFade::HideHudElements()
//   locals: Sext::EventActionInvokeASFunc myParams

// 0x8005AD80, size 0x234, line 557
// TODO: float xScreenFade::StartDeathFadeOut(zCommonPlayer *, float)
