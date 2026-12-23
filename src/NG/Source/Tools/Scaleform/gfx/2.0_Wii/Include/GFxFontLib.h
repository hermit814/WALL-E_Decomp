#ifdef NON_MATCHING
// 0x8029FD8C, size 0x44, line 88. Compiles, but does not match the original code.
unk::GPtr GFxSharedState::GetFontLib() const {
    int v1;
    *(int *)this = ((VObj_0_3_E2EA *)v1)->f3(18);
    return *(unk::GPtr *)&*(int *)this;
}
#endif
