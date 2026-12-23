// runtime.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int __constants;

// 0x806B07EC, size 0x5C
asm void __cvt_fp2unsigned(float a0) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r4, __constants@ha
    addi r4, r4, __constants@l
    li r3, 0x0
    lfd f0, 0x0(r4)
    lfd f3, 0x8(r4)
    lfd f4, 0x10(r4)
    fcmpu cr0, f1, f0
    fcmpu cr6, f1, f3
    blt L_806B0840
    subi r3, r3, 0x1
    bge cr6, L_806B0840
    fcmpu cr7, f1, f4
    fmr f2, f1
    blt cr7, L_806B082C
    fsub f2, f1, f4
L_806B082C:
    fctiwz f2, f2
    stfd f2, 0x8(r1)
    lwz r3, 0xc(r1)
    blt cr7, L_806B0840
    addis r3, r3, 0x8000
L_806B0840:
    addi r1, r1, 0x10
    blr
}

// 0x806B0848, size 0x4C
asm void __save_fpr(void) {
    nofralloc
    stfd f14, -0x90(r11)
    stfd f15, -0x88(r11)
    stfd f16, -0x80(r11)
    stfd f17, -0x78(r11)
    stfd f18, -0x70(r11)
    stfd f19, -0x68(r11)
    stfd f20, -0x60(r11)
    stfd f21, -0x58(r11)
    stfd f22, -0x50(r11)
    stfd f23, -0x48(r11)
    stfd f24, -0x40(r11)
    stfd f25, -0x38(r11)
    stfd f26, -0x30(r11)
    stfd f27, -0x28(r11)
    stfd f28, -0x20(r11)
    stfd f29, -0x18(r11)
    stfd f30, -0x10(r11)
    stfd f31, -0x8(r11)
    blr
}

// 0x806B0894, size 0x4C
asm void __restore_fpr(void) {
    nofralloc
    lfd f14, -0x90(r11)
    lfd f15, -0x88(r11)
    lfd f16, -0x80(r11)
    lfd f17, -0x78(r11)
    lfd f18, -0x70(r11)
    lfd f19, -0x68(r11)
    lfd f20, -0x60(r11)
    lfd f21, -0x58(r11)
    lfd f22, -0x50(r11)
    lfd f23, -0x48(r11)
    lfd f24, -0x40(r11)
    lfd f25, -0x38(r11)
    lfd f26, -0x30(r11)
    lfd f27, -0x28(r11)
    lfd f28, -0x20(r11)
    lfd f29, -0x18(r11)
    lfd f30, -0x10(r11)
    lfd f31, -0x8(r11)
    blr
}

// 0x806B08E0, size 0x4C
asm void __save_gpr(void) {
    nofralloc
    stw r14, -0x48(r11)
    stw r15, -0x44(r11)
    stw r16, -0x40(r11)
    stw r17, -0x3c(r11)
    stw r18, -0x38(r11)
    stw r19, -0x34(r11)
    stw r20, -0x30(r11)
    stw r21, -0x2c(r11)
    stw r22, -0x28(r11)
    stw r23, -0x24(r11)
    stw r24, -0x20(r11)
    stw r25, -0x1c(r11)
    stw r26, -0x18(r11)
    stw r27, -0x14(r11)
    stw r28, -0x10(r11)
    stw r29, -0xc(r11)
    stw r30, -0x8(r11)
    stw r31, -0x4(r11)
    blr
}

// 0x806B092C, size 0x4C
asm void __restore_gpr(void) {
    nofralloc
    lwz r14, -0x48(r11)
    lwz r15, -0x44(r11)
    lwz r16, -0x40(r11)
    lwz r17, -0x3c(r11)
    lwz r18, -0x38(r11)
    lwz r19, -0x34(r11)
    lwz r20, -0x30(r11)
    lwz r21, -0x2c(r11)
    lwz r22, -0x28(r11)
    lwz r23, -0x24(r11)
    lwz r24, -0x20(r11)
    lwz r25, -0x1c(r11)
    lwz r26, -0x18(r11)
    lwz r27, -0x14(r11)
    lwz r28, -0x10(r11)
    lwz r29, -0xc(r11)
    lwz r30, -0x8(r11)
    lwz r31, -0x4(r11)
    blr
}

// 0x806B0978, size 0xEC
asm int __div2u(int a0, int a1, int a2, int a3) {
    nofralloc
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_806B098C
    addi r0, r9, 0x20
L_806B098C:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_806B09A0
    addi r9, r10, 0x20
L_806B09A0:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_806B0A58
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_806B09D8
    srw r8, r3, r7
    li r7, 0x0
    b L_806B09EC
L_806B09D8:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_806B09EC:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_806B0A04
    slw r3, r4, r9
    li r4, 0x0
    b L_806B0A18
L_806B0A04:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_806B0A18:
    li r10, -0x1
    addic r7, r7, 0x0
L_806B0A20:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_806B0A48
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_806B0A48:
    bdnz L_806B0A20
    adde r4, r4, r4
    adde r3, r3, r3
    blr
L_806B0A58:
    li r4, 0x0
    li r3, 0x0
    blr
}

// 0x806B0A64, size 0x138
asm int __div2i(int a0, int a1, int a2, int a3) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r9, r3, 31
    beq L_806B0A78
    subfic r4, r4, 0x0
    subfze r3, r3
L_806B0A78:
    stw r9, 0x8(r1)
    clrrwi. r10, r5, 31
    beq L_806B0A8C
    subfic r6, r6, 0x0
    subfze r5, r5
L_806B0A8C:
    stw r10, 0xc(r1)
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_806B0AA4
    addi r0, r9, 0x20
L_806B0AA4:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_806B0AB8
    addi r9, r10, 0x20
L_806B0AB8:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_806B0B8C
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_806B0AF0
    srw r8, r3, r7
    li r7, 0x0
    b L_806B0B04
L_806B0AF0:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_806B0B04:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_806B0B1C
    slw r3, r4, r9
    li r4, 0x0
    b L_806B0B30
L_806B0B1C:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_806B0B30:
    li r10, -0x1
    addic r7, r7, 0x0
L_806B0B38:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_806B0B60
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_806B0B60:
    bdnz L_806B0B38
    adde r4, r4, r4
    adde r3, r3, r3
    lwz r9, 0x8(r1)
    lwz r10, 0xc(r1)
    xor. r7, r9, r10
    beq L_806B0B88
    cmpwi r9, 0x0
    subfic r4, r4, 0x0
    subfze r3, r3
L_806B0B88:
    b L_806B0B94
L_806B0B8C:
    li r4, 0x0
    li r3, 0x0
L_806B0B94:
    addi r1, r1, 0x10
    blr
}

// 0x806B0B9C, size 0xE4
asm int __mod2u(int a0, int a1, int a2, int a3) {
    nofralloc
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_806B0BB0
    addi r0, r9, 0x20
L_806B0BB0:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_806B0BC4
    addi r9, r10, 0x20
L_806B0BC4:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_806B0C7C
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_806B0BFC
    srw r8, r3, r7
    li r7, 0x0
    b L_806B0C10
L_806B0BFC:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_806B0C10:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_806B0C28
    slw r3, r4, r9
    li r4, 0x0
    b L_806B0C3C
L_806B0C28:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_806B0C3C:
    li r10, -0x1
    addic r7, r7, 0x0
L_806B0C44:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_806B0C6C
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_806B0C6C:
    bdnz L_806B0C44
    mr r4, r8
    mr r3, r7
    blr
L_806B0C7C:
    blr
}

// 0x806B0C80, size 0x10C
asm void __mod2i(int a0, int a1, int a2, int a3) {
    nofralloc
    cmpwi cr7, r3, 0x0
    bge cr7, L_806B0C90
    subfic r4, r4, 0x0
    subfze r3, r3
L_806B0C90:
    cmpwi r5, 0x0
    bge L_806B0CA0
    subfic r6, r6, 0x0
    subfze r5, r5
L_806B0CA0:
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_806B0CB4
    addi r0, r9, 0x20
L_806B0CB4:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_806B0CC8
    addi r9, r10, 0x20
L_806B0CC8:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_806B0D7C
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_806B0D00
    srw r8, r3, r7
    li r7, 0x0
    b L_806B0D14
L_806B0D00:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_806B0D14:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_806B0D2C
    slw r3, r4, r9
    li r4, 0x0
    b L_806B0D40
L_806B0D2C:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_806B0D40:
    li r10, -0x1
    addic r7, r7, 0x0
L_806B0D48:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_806B0D70
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_806B0D70:
    bdnz L_806B0D48
    mr r4, r8
    mr r3, r7
L_806B0D7C:
    bge cr7, L_806B0D88
    subfic r4, r4, 0x0
    subfze r3, r3
L_806B0D88:
    blr
}

// 0x806B0D8C, size 0x24
asm int __shl2i(int a0, int a1, int a2) {
    nofralloc
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
    blr
}

// 0x806B0DB0, size 0xB0
asm float __cvt_sll_dbl(int a0, int a1) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r5, r3, 31
    beq L_806B0DC4
    subfic r4, r4, 0x0
    subfze r3, r3
L_806B0DC4:
    or. r7, r3, r4
    li r6, 0x0
    beq L_806B0E4C
    cntlzw r7, r3
    cntlzw r8, r4
    extlwi r9, r7, 5, 26
    srawi r9, r9, 31
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    subic r9, r7, 0x20
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 21
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt L_806B0E34
    bgt L_806B0E28
    rlwinm. r7, r4, 0, 20, 20
    beq L_806B0E34
L_806B0E28:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
L_806B0E34:
    rotrwi r4, r4, 11
    rlwimi r4, r3, 21, 0, 10
    extrwi r3, r3, 20, 1
    slwi r6, r6, 20
    or r3, r6, r3
    or r3, r5, r3
L_806B0E4C:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f1, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

// 0x806B0E60, size 0xB4
asm float __cvt_sll_flt(int a0, int a1) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r5, r3, 31
    beq L_806B0E74
    subfic r4, r4, 0x0
    subfze r3, r3
L_806B0E74:
    or. r7, r3, r4
    li r6, 0x0
    beq L_806B0EFC
    cntlzw r7, r3
    cntlzw r8, r4
    extlwi r9, r7, 5, 26
    srawi r9, r9, 31
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    subic r9, r7, 0x20
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 21
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt L_806B0EE4
    bgt L_806B0ED8
    rlwinm. r7, r4, 0, 20, 20
    beq L_806B0EE4
L_806B0ED8:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
L_806B0EE4:
    rotrwi r4, r4, 11
    rlwimi r4, r3, 21, 0, 10
    extrwi r3, r3, 20, 1
    slwi r6, r6, 20
    or r3, r6, r3
    or r3, r5, r3
L_806B0EFC:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f1, 0x8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
}

// 0x806B0F14, size 0xCC
asm void __cvt_dbl_usll(float a0) {
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 0x8(r1)
    lwz r3, 0x8(r1)
    lwz r4, 0xc(r1)
    extrwi r5, r3, 11, 1
    cmplwi r5, 0x3ff
    bge L_806B0F3C
    li r3, 0x0
    li r4, 0x0
    b L_806B0FD8
L_806B0F3C:
    mr r6, r3
    clrlwi r3, r3, 12
    oris r3, r3, 0x10
    subi r5, r5, 0x433
    cmpwi r5, 0x0
    bge L_806B0F7C
    neg r5, r5
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    b L_806B0FC8
L_806B0F7C:
    cmpwi r5, 0xa
    ble+ L_806B0FA8
    clrrwi. r6, r6, 31
    beq L_806B0F98
    lis r3, 0x8000
    li r4, 0x0
    b L_806B0FD8
L_806B0F98:
    lis r3, 0x7fff
    ori r3, r3, 0xffff
    li r4, -0x1
    b L_806B0FD8
L_806B0FA8:
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
L_806B0FC8:
    clrrwi. r6, r6, 31
    beq L_806B0FD8
    subfic r4, r4, 0x0
    subfze r3, r3
L_806B0FD8:
    addi r1, r1, 0x10
    blr
}

// 0x806B0FE0, size 0xA8
asm int __cvt_dbl_ull(float a0) {
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 0x8(r1)
    lwz r3, 0x8(r1)
    lwz r4, 0xc(r1)
    extrwi r5, r3, 11, 1
    cmplwi r5, 0x3ff
    bge L_806B1008
L_806B0FFC:
    li r3, 0x0
    li r4, 0x0
    b L_806B1080
L_806B1008:
    clrrwi. r6, r3, 31
    bne L_806B0FFC
    clrlwi r3, r3, 12
    oris r3, r3, 0x10
    subi r5, r5, 0x433
    cmpwi r5, 0x0
    bge L_806B104C
    neg r5, r5
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    b L_806B1080
L_806B104C:
    cmpwi r5, 0xb
    ble+ L_806B1060
    li r3, -0x1
    li r4, -0x1
    b L_806B1080
L_806B1060:
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
L_806B1080:
    addi r1, r1, 0x10
    blr
}
