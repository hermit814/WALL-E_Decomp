// 0x801D9A70, size 0x10, line 30
unsigned long long zUIModel::GetSortKey() const {
    return *(unsigned long long *)((char *)this->asset + 0xc0);
}
