// OSLink.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x80322B58, size 0x18
void __OSModuleInit(void) {
    *(int *)((char *)0x80000000 + 0x30cc) = 0;
    *(int *)((char *)0x80000000 + 0x30c8) = 0;
    *(int *)((char *)0x80000000 + 0x30d0) = 0;
}
