// AXSPB.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void DCFlushRange(void *, unsigned long);
void __AXDepopFadeMain(void *, void *, void *);
void __AXDepopFadeRmt(void *, void *, void *);
extern int __AXSpbAAL;
extern int __AXSpbAAR;
extern int __AXSpbAAS;
extern int __AXSpbABL;
extern int __AXSpbABR;
extern int __AXSpbABS;
extern int __AXSpbACL;
extern int __AXSpbACR;
extern int __AXSpbACS;
extern int __AXSpbAL;
extern int __AXSpbAR;
extern int __AXSpbAS;
extern int __AXSpbAux0;
extern int __AXSpbAux1;
extern int __AXSpbAux2;
extern int __AXSpbAux3;
extern int __AXSpbMain0;
extern int __AXSpbMain1;
extern int __AXSpbMain2;
extern int __AXSpbMain3;
extern int __AXStudio[];

// 0x802C80A4, size 0xC
int __AXGetStudio(void) {
    return (int)__AXStudio;
}

// 0x802C80B0, size 0x6C, TODO: __AXDepopFadeMain
// 0x802C811C, size 0x6C, TODO: __AXDepopFadeRmt
// 0x802C8188, size 0x178
void __AXPrintStudio(void) {
    __AXDepopFadeMain(&__AXSpbAL, __AXStudio, __AXStudio + 1);
    __AXDepopFadeMain(&__AXSpbAR, ((char *)__AXStudio + 0x6), ((char *)__AXStudio + 0xa));
    __AXDepopFadeMain(&__AXSpbAS, __AXStudio + 3, __AXStudio + 4);
    __AXDepopFadeMain(&__AXSpbAAL, ((char *)__AXStudio + 0x12), ((char *)__AXStudio + 0x16));
    __AXDepopFadeMain(&__AXSpbAAR, __AXStudio + 6, __AXStudio + 7);
    __AXDepopFadeMain(&__AXSpbAAS, ((char *)__AXStudio + 0x1e), ((char *)__AXStudio + 0x22));
    __AXDepopFadeMain(&__AXSpbABL, __AXStudio + 9, __AXStudio + 10);
    __AXDepopFadeMain(&__AXSpbABR, ((char *)__AXStudio + 0x2a), ((char *)__AXStudio + 0x2e));
    __AXDepopFadeMain(&__AXSpbABS, __AXStudio + 12, __AXStudio + 13);
    __AXDepopFadeMain(&__AXSpbACL, ((char *)__AXStudio + 0x36), ((char *)__AXStudio + 0x3a));
    __AXDepopFadeMain(&__AXSpbACR, __AXStudio + 15, __AXStudio + 16);
    __AXDepopFadeMain(&__AXSpbACS, ((char *)__AXStudio + 0x42), ((char *)__AXStudio + 0x46));
    __AXDepopFadeRmt(&__AXSpbMain0, __AXStudio + 18, __AXStudio + 19);
    __AXDepopFadeRmt(&__AXSpbMain1, __AXStudio + 21, __AXStudio + 22);
    __AXDepopFadeRmt(&__AXSpbMain2, __AXStudio + 24, __AXStudio + 25);
    __AXDepopFadeRmt(&__AXSpbMain3, __AXStudio + 27, __AXStudio + 28);
    __AXDepopFadeRmt(&__AXSpbAux0, ((char *)__AXStudio + 0x4e), ((char *)__AXStudio + 0x52));
    __AXDepopFadeRmt(&__AXSpbAux1, ((char *)__AXStudio + 0x5a), ((char *)__AXStudio + 0x5e));
    __AXDepopFadeRmt(&__AXSpbAux2, ((char *)__AXStudio + 0x66), ((char *)__AXStudio + 0x6a));
    __AXDepopFadeRmt(&__AXSpbAux3, ((char *)__AXStudio + 0x72), ((char *)__AXStudio + 0x76));
    DCFlushRange(__AXStudio, 120);
}

// 0x802C8300, size 0x58
void __AXSPBInit(void) {
    __AXSpbAux3 = 0;
    __AXSpbAux2 = 0;
    __AXSpbAux1 = 0;
    __AXSpbAux0 = 0;
    __AXSpbMain3 = 0;
    __AXSpbMain2 = 0;
    __AXSpbMain1 = 0;
    __AXSpbMain0 = 0;
    __AXSpbACS = 0;
    __AXSpbACR = 0;
    __AXSpbACL = 0;
    __AXSpbABS = 0;
    __AXSpbABR = 0;
    __AXSpbABL = 0;
    __AXSpbAAS = 0;
    __AXSpbAAR = 0;
    __AXSpbAAL = 0;
    __AXSpbAS = 0;
    __AXSpbAR = 0;
    __AXSpbAL = 0;
}

// 0x802C8358, size 0x4
void __AXSPBQuit(void) {
}

// 0x802C835C, size 0x16C
void __AXDepopVoice(int a0) {
    int t1 = __AXSpbAAL;
    int t2 = __AXSpbABL;
    __AXSpbAL = __AXSpbAL + *(short *)((char *)a0 + 0x52);
    int t3 = __AXSpbACL;
    int t4 = __AXSpbAR;
    int t5 = __AXSpbAAR;
    __AXSpbAAL = t1 + *(short *)((char *)a0 + 0x54);
    int t6 = __AXSpbABR;
    int t7 = __AXSpbACR;
    int t8 = __AXSpbAS;
    __AXSpbABL = t2 + *(short *)((char *)a0 + 0x56);
    int t9 = __AXSpbAAS;
    int t10 = __AXSpbABS;
    int t11 = __AXSpbACS;
    __AXSpbACL = t3 + *(short *)((char *)a0 + 0x58);
    int t12 = __AXSpbMain0;
    int t13 = __AXSpbMain1;
    int t14 = __AXSpbMain2;
    __AXSpbAR = t4 + *(short *)((char *)a0 + 0x5a);
    int t15 = __AXSpbMain3;
    int t16 = __AXSpbAux0;
    int t17 = __AXSpbAux1;
    __AXSpbAAR = t5 + *(short *)((char *)a0 + 0x5c);
    int t18 = __AXSpbAux2;
    int t19 = __AXSpbAux3;
    __AXSpbABR = t6 + *(short *)((char *)a0 + 0x5e);
    __AXSpbACR = t7 + *(short *)((char *)a0 + 0x60);
    __AXSpbAS = t8 + *(short *)((char *)a0 + 0x62);
    __AXSpbAAS = t9 + *(short *)((char *)a0 + 0x64);
    __AXSpbABS = t10 + *(short *)((char *)a0 + 0x66);
    __AXSpbACS = t11 + *(short *)((char *)a0 + 0x68);
    __AXSpbMain0 = t12 + *(short *)((char *)a0 + 0xfa);
    __AXSpbMain1 = t13 + *(short *)((char *)a0 + 0xfc);
    __AXSpbMain2 = t14 + *(short *)((char *)a0 + 0xfe);
    __AXSpbMain3 = t15 + *(short *)((char *)a0 + 0x100);
    __AXSpbAux0 = t16 + *(short *)((char *)a0 + 0x102);
    __AXSpbAux1 = t17 + *(short *)((char *)a0 + 0x104);
    __AXSpbAux2 = t18 + *(short *)((char *)a0 + 0x106);
    __AXSpbAux3 = t19 + *(short *)((char *)a0 + 0x108);
}
