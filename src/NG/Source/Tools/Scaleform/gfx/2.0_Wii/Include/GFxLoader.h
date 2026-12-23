// 0x8029A850, size 0x5C, line 105
// GFxState::~GFxState(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802C4514, size 0x8, line 137
unsigned int GFxTranslator::GetCaps() const {
    return 0;
}

// 0x802C450C, size 0x8, line 146
bool GFxTranslator::Translate(GFxWStringBuffer *a0, const wchar_t *a1) {
    return false;
}

// 0x8029E38C, size 0x8, line 699
GFxSharedState *GFxSharedState::GetSharedImpl() const {
    return 0;
}

// 0x8029E328, size 0x64, line 706
void GFxSharedState::SetState(GFxState::StateType state, GFxState *pstate) {
    GFxSharedState *t1 = this->GetSharedImpl();
    if (t1) {
        t1->SetState(state, pstate);
    }
}

// 0x8029E3D8, size 0x5C, line 715
GFxState *GFxSharedState::GetStateAddRef(GFxState::StateType state) const {
    GFxSharedState *t1 = this->GetSharedImpl();
    if (t1) {
        GFxState *t2 = t1->GetStateAddRef(state);
        return t2;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8029E394, size 0x44, line 821. Compiles, but does not match the original code.
unk::GPtr GFxSharedState::GetFontCacheManager() const {
    int v1;
    *(int *)this = ((VObj_0_3_E2EA *)v1)->f3(17);
    return *(unk::GPtr *)&*(int *)this;
}
#endif
