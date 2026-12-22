// 0x801DA490, size 0x10, line 52
unsigned long long zUIImage::GetSortKey() const {
    return *(unsigned long long *)((char *)this->asset + 0xc0);
}
