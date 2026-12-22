#ifdef NON_MATCHING
// 0x80230A50, size 0x14, line 137. Compiles, but does not match the original code.
bool Domains::Blobloid::OnlyDomainRef(unsigned int a0) const {
    return this->domRefMaskList == a0;
}
#endif
