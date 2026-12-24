// __start.c
// Functions are listed in the order of the original object.

typedef int bool;
#define true 1
#define false 0
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;

// Functions and globals defined in other units, or later in this one
void InitMetroTRK(void);
void InitMetroTRK_BBA(void);
void main(void);
void DBInit(void);
void OSInit(void);
void __init_hardware(void);
void __init_user(void);
void exit(void);
void __flush_cache(int, int);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
__declspec(section ".init") void __check_pad3(void);
__declspec(section ".init") void __set_debug_bba(void);
__declspec(section ".init") int __get_debug_bba(void);
__declspec(section ".init") int __init_registers(void);
__declspec(section ".init") void __init_data(void);
extern int Debug_BBA;
extern int _SDA2_BASE_;
extern int _SDA_BASE_;
extern int _bss_init_info[];
extern int _rom_copy_info[];

// 0x80004000, size 0x28
__declspec(section ".init") void __check_pad3(void) {
    if ((*(u16 *)0x800030e4 & 0xeef) == 0xeef) OSResetSystem(0, 0, 0);
}

// 0x80004028, size 0xC
__declspec(section ".init") void __set_debug_bba(void) {
    *(unsigned char *)&Debug_BBA = 1;
}

// 0x80004034, size 0x8
__declspec(section ".init") int __get_debug_bba(void) {
    return *(unsigned char *)&Debug_BBA;
}

// 0x8000403C, size 0x16C
__declspec(section ".init") asm void __start(void) {
    nofralloc
    bl __init_registers
    bl __init_hardware
    li r0, -0x1
    stwu r1, -0x8(r1)
    stw r0, 0x4(r1)
    stw r0, 0x0(r1)
    bl __init_data
    li r0, 0x0
    lis r6, 0x8000
    addi r6, r6, 0x44
    stw r0, 0x0(r6)
    lis r6, 0x8000
    addi r6, r6, 0xf4
    lwz r6, 0x0(r6)
    cmplwi r6, 0x0
    beq L_80004084
    lwz r7, 0xc(r6)
    b L_800040A4
L_80004084:
    lis r5, 0x8000
    addi r5, r5, 0x34
    lwz r5, 0x0(r5)
    cmplwi r5, 0x0
    beq L_800040E0
    lis r7, 0x8000
    addi r7, r7, 0x30e8
    lwz r7, 0x0(r7)
L_800040A4:
    li r5, 0x0
    cmplwi r7, 0x2
    beq L_800040D0
    cmplwi r7, 0x3
    li r5, 0x1
    beq L_800040D0
    cmplwi r7, 0x4
    bne L_800040E0
    li r5, 0x2
    bl __set_debug_bba
    b L_800040E0
L_800040D0:
    lis r6, InitMetroTRK@ha
    addi r6, r6, InitMetroTRK@l
    mtlr r6
    blrl
L_800040E0:
    lis r6, 0x8000
    addi r6, r6, 0xf4
    lwz r5, 0x0(r6)
    cmplwi r5, 0x0
    beq+ L_80004150
    lwz r6, 0x8(r5)
    cmplwi r6, 0x0
    beq+ L_80004150
    add r6, r5, r6
    lwz r14, 0x0(r6)
    cmplwi r14, 0x0
    beq L_80004150
    addi r15, r6, 0x4
    mtctr r14
L_80004118:
    addi r6, r6, 0x4
    lwz r7, 0x0(r6)
    add r7, r7, r5
    stw r7, 0x0(r6)
    bdnz L_80004118
    lis r5, 0x8000
    addi r5, r5, 0x34
    clrrwi r7, r15, 5
    stw r7, 0x0(r5)
    lis r5, 0x8000
    addi r5, r5, 0x3110
    clrrwi r7, r15, 5
    stw r7, 0x0(r5)
    b L_80004158
L_80004150:
    li r14, 0x0
    li r15, 0x0
L_80004158:
    bl DBInit
    bl OSInit
    lis r4, 0x8000
    addi r4, r4, 0x30e6
    lhz r3, 0x0(r4)
    andi. r5, r3, 0x8000
    beq L_80004180
    andi. r3, r3, 0x7fff
    cmplwi r3, 0x1
    bne L_80004184
L_80004180:
    bl __check_pad3
L_80004184:
    bl __get_debug_bba
    cmplwi r3, 0x1
    bne L_80004194
    bl InitMetroTRK_BBA
L_80004194:
    bl __init_user
    mr r3, r14
    mr r4, r15
    bl main
    b exit
}

// 0x800041A8, size 0x90
__declspec(section ".init") asm int __init_registers(void) {
    nofralloc
    li r0, 0x0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    li r11, 0x0
    li r12, 0x0
    li r14, 0x0
    li r15, 0x0
    li r16, 0x0
    li r17, 0x0
    li r18, 0x0
    li r19, 0x0
    li r20, 0x0
    li r21, 0x0
    li r22, 0x0
    li r23, 0x0
    li r24, 0x0
    li r25, 0x0
    li r26, 0x0
    li r27, 0x0
    li r28, 0x0
    li r29, 0x0
    li r30, 0x0
    li r31, 0x0
    lis r1, 0x8092
    ori r1, r1, 0x11f8
    lis r2, _SDA2_BASE_@h
    ori r2, r2, _SDA2_BASE_@l
    lis r13, _SDA_BASE_@h
    ori r13, r13, _SDA_BASE_@l
    blr
}

// 0x80004238, size 0xA8
__declspec(section ".init") void __init_data(void) {
    int t4;
    int t2;
    void *v1;
    void *v2;
    int t3;
    int t6;
    int t7;
    v1 = (void *)_rom_copy_info;
    while (true) {
        t2 = *(int *)((char *)v1 + 0x8);
        if (t2) {
            t3 = *(int *)v1;
            t4 = *(int *)((char *)v1 + 0x4);
            if (t2 && (unsigned int)t4 != (unsigned int)t3) {
                memcpy((void *)t4, (const void *)t3, t2);
                __flush_cache(t4, t2);
            }
        } else {
            break;
        }
        v1 = (void *)((char *)v1 + 0xc);
    }
    v2 = (void *)_bss_init_info;
    while (true) {
        t6 = *(int *)((char *)v2 + 0x4);
        if (t6) {
            t7 = *(int *)v2;
            if (t6) {
                memset((void *)t7, 0, t6);
            }
        } else {
            break;
        }
        v2 = (void *)((char *)v2 + 0x8);
    }
}
