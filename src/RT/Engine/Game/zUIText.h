#ifdef UNIT_RTWAD03
// 0x801D9A60, size 0x8, line 56
bool zUIText::IsUIText() {
    return true;
}

#endif

#ifdef UNIT_RTWAD04
// 0x8022A620, size 0x10, line 55
unsigned long long zUIText::GetSortKey() const {
    return (unsigned long long)(unsigned int)*(int *)((char *)this->asset + 0xb8);
}

#endif
