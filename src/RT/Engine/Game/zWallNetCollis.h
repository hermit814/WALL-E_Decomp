// 0x800E4130, size 0x14, line 76
void zWallNetCollis::SetNoCollision() {
    *(unsigned char *)((char *)this + 0xb0) = (*(unsigned char *)((char *)this + 0xb0) | 16) & -9;
}
