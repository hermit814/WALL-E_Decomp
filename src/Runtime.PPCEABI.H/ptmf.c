// ptmf.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x806B07C4, size 0x28
asm void __ptmf_scall(int a0) {
    nofralloc
    lwz r0, 0x0(r12)
    lwz r11, 0x4(r12)
    lwz r12, 0x8(r12)
    add r3, r3, r0
    cmpwi r11, 0x0
    blt L_806B07E4
    lwzx r12, r3, r12
    lwzx r12, r12, r11
L_806B07E4:
    mtctr r12
    bctr
}
