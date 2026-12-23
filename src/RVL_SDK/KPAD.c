// KPAD.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE1336 { char b[1336]; } xE1336;
typedef struct xS1336_ac7a { char p0[1240]; int x4d8; char p4dc[67]; unsigned char x51f; char p520[2]; unsigned char x522; unsigned char x523; char p524[20]; } xS1336_ac7a;
extern int inside_kpads[];
double sqrt(double);
#ifdef NON_MATCHING
float calc_acc(void *a0, void *a1, float a2);
void calc_acc_horizon(void *a0);
float calc_acc_vertical(void *a0);
typedef struct xE56 { char b[56]; } xE56;
typedef struct xS1336_11a4 { char p0[92]; unsigned char x5c; char p5d[2]; unsigned char x5f; char p60[36]; float x84; float x88; float x8c; float x90; float x94; float x98; float x9c; float xa0; float xa4; int xa8; int xac; int xb0; int xb4; int xb8; int xbc; float xc0; char pc4[1032]; unsigned short x4cc; unsigned short x4ce; unsigned short x4d0; unsigned short x4d2; unsigned short x4d4; unsigned short x4d6; char p4d8[72]; unsigned char x520; unsigned char x521; char p522[2]; unsigned char x524; unsigned char x525; unsigned char x526; char p527[1]; int x528; int x52c; int x530; int x534; } xS1336_11a4;
int OSDisableInterrupts(void);
void OSRegisterVersion(int);
int OSRestoreInterrupts(int);
void PSMTXMultVec(void *, void *, void *);
extern int Vec2_0;
void WPADControlMotor(long, unsigned long);
int WPADGetDpdSensitivity(void);
int WPADGetStatus(void);
void WPADInit(void);
extern int __KPADVersion;
double cos(double);
extern int iaccXY_nrm_hori;
extern int icenter_org;
extern int idist_org;
extern int isec_nrm_hori;
extern int kp_acc_horizon_pw;
extern int kp_ah_circle_ct;
extern int kp_ah_circle_pw;
extern int kp_ah_circle_radius;
extern int kp_dist_vv1;
extern int kp_err_dist_max;
extern int kp_err_dist_min;
extern int kp_err_dist_speed;
extern int kp_err_first_inpr;
extern int kp_err_near_pos;
extern int kp_err_next_inpr;
extern int kp_err_outside_frame;
extern int kp_fs_acc_max;
extern int kp_fs_revise_deg;
extern int kp_fs_rot[];
extern int kp_obj_interval;
extern int kp_rm_acc_max;
void *memset(void *, int, unsigned long);
double sin(double);
#endif

// 0x80310534, size 0x1C
void KPADSetPosParam(long a0, float a1, float a2) {
    *(float *)((char *)inside_kpads + a0 * 1336 + 0x84) = a1;
    *(float *)((char *)inside_kpads + a0 * 1336 + 0x88) = a2;
}

#ifdef NON_MATCHING
// 0x80310550, size 0x1D4. Compiles, but does not match the original code.
int reset_kpad(void *a0) {
    *(unsigned char *)((char *)a0 + 0x51d) = 0;
    *(float *)((char *)a0 + 0x4f4) = -1.0f + *(float *)&kp_err_outside_frame;
    *(float *)((char *)a0 + 0x4fc) = 1.0f - *(float *)&kp_err_outside_frame;
    *(float *)((char *)a0 + 0x4f8) = -0.75f + *(float *)&kp_err_outside_frame;
    ((xVec3 *)((char *)a0 + 0x500))->assign(0.75f - *(float *)&kp_err_outside_frame, 1.0f / *(float *)&kp_err_dist_speed, -1.0f / *(float *)&kp_err_dist_speed);
    float t1 = 1.0f / *(float *)&kp_err_dist_speed;
    float t2 = -1.0f / *(float *)&kp_err_dist_speed;
    *(float *)((char *)a0 + 0x50c) = *(float *)&kp_ah_circle_radius * *(float *)&kp_ah_circle_radius;
    *(float *)((char *)a0 + 0x514) = *(float *)&kp_err_dist_min;
    float t3 = *(float *)&kp_dist_vv1 / *(float *)((char *)a0 + 0xa4);
    *(float *)((char *)a0 + 0x510) = *(float *)&kp_dist_vv1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)a0 = 0;
    *(unsigned short *)((char *)a0 + 0x4cc) = 0;
    *(unsigned short *)((char *)a0 + 0x4ce) = *(unsigned short *)((char *)a0 + 0x4d0);
    *(unsigned char *)((char *)a0 + 0x5e) = 0;
    *(unsigned char *)((char *)a0 + 0x4ca) = 0;
    int t4 = Vec2_0;
    int t5 = (&Vec2_0)[1];
    *(float *)((char *)a0 + 0x4b8) = 1.0f;
    *(float *)((char *)a0 + 0x4bc) = 0.0f;
    *(int *)((char *)a0 + 0x28) = t4;
    *(int *)((char *)a0 + 0x2c) = t5;
    *(int *)((char *)a0 + 0x20) = t4;
    *(int *)((char *)a0 + 0x24) = t5;
    *(float *)((char *)a0 + 0x30) = 0.0f;
    *(float *)((char *)a0 + 0x4b0) = 1.0f;
    *(float *)((char *)a0 + 0x34) = 1.0f;
    *(float *)((char *)a0 + 0x4b4) = 0.0f;
    *(float *)((char *)a0 + 0x38) = 0.0f;
    int t6 = Vec2_0;
    int t7 = (&Vec2_0)[1];
    *(float *)((char *)a0 + 0x14) = 0.0f;
    *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x10) = -1.0f;
    *(int *)((char *)a0 + 0x3c) = t6;
    *(int *)((char *)a0 + 0x40) = t7;
    *(float *)((char *)a0 + 0x44) = 0.0f;
    *(float *)((char *)a0 + 0x54) = 1.0f;
    *(float *)((char *)a0 + 0x58) = 0.0f;
    *(float *)((char *)a0 + 0x48) = *(float *)((char *)a0 + 0xa4);
    *(float *)((char *)a0 + 0x50) = 0.0f;
    *(float *)((char *)a0 + 0x4c) = 0.0f;
    *(float *)((char *)a0 + 0x49c) = *(float *)((char *)a0 + 0xa4);
    *(float *)((char *)a0 + 0x4a0) = t3;
    *(float *)((char *)a0 + 0x490) = t3;
    *(int *)((char *)a0 + 0x494) = *(int *)((char *)a0 + 0xb0);
    *(int *)((char *)a0 + 0x498) = *(int *)((char *)a0 + 0xb4);
    *(float *)((char *)a0 + 0x18) = 1.0f;
    *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(int *)((char *)a0 + 0x4a4) = *(int *)((char *)a0 + 0xc);
    *(int *)((char *)a0 + 0x4a8) = *(int *)((char *)a0 + 0x10);
    *(int *)((char *)a0 + 0x4ac) = *(int *)((char *)a0 + 0x14);
    *(int *)((char *)a0 + 0x4c0) = *(int *)((char *)a0 + 0x4b8);
    *(int *)((char *)a0 + 0x4c4) = *(int *)((char *)a0 + 0x4bc);
    *(unsigned short *)((char *)a0 + 0x4c8) = *(unsigned short *)&kp_ah_circle_ct;
    *(unsigned short *)((char *)a0 + 0x10c) = 0;
    void *v1 = (void *)((char *)a0 + 0xe8);
    do {
        *(char *)((char *)v1 + 0x8) = -1;
        v1 = (void *)((char *)v1 + -0xc);
    } while (v1 >= (void *)((char *)a0 + 0xc4));
    void *v2 = (void *)((char *)a0 + 0x100);
    do {
        *(char *)((char *)v2 + 0x8) = -1;
        v2 = (void *)((char *)v2 + -0xc);
    } while (v2 >= (void *)((char *)a0 + 0xf4));
    *(unsigned char *)((char *)a0 + 0x10f) = 0;
    *(unsigned char *)((char *)a0 + 0x51e) = 1;
    return (int)a0;
}
#endif

// 0x80310724, size 0x194
void calc_button_repeat(void *a0, int a1, int a2) {
    if (*(int *)((char *)a0 + 0x4) || *(int *)((char *)a0 + 0x8)) {
        *(unsigned short *)((char *)a0 + 0x4cc) = 0;
        *(unsigned short *)((char *)a0 + 0x4ce) = *(unsigned short *)((char *)a0 + 0x4d0);
        if (*(int *)((char *)a0 + 0x4) && *(unsigned short *)((char *)a0 + 0x4d2)) {
            *(int *)a0 |= 0x80000000;
        }
    } else if (*(int *)a0) {
        *(unsigned short *)((char *)a0 + 0x4cc) += a2;
        if ((unsigned short)*(unsigned short *)((char *)a0 + 0x4cc) >= 40000) {
            *(unsigned short *)((char *)a0 + 0x4cc) = (unsigned short)*(unsigned short *)((char *)a0 + 0x4cc) - 0x10000 + 25536;
        }
        if (*(unsigned short *)((char *)a0 + 0x4cc) >= (unsigned int)*(unsigned short *)((char *)a0 + 0x4ce)) {
            *(int *)a0 |= 0x80000000;
            *(unsigned short *)((char *)a0 + 0x4ce) += *(unsigned short *)((char *)a0 + 0x4d2);
            if (*(unsigned short *)((char *)a0 + 0x4cc) >= 20000) {
                *(unsigned short *)((char *)a0 + 0x4cc) -= 20000;
                *(unsigned short *)((char *)a0 + 0x4ce) = (unsigned short)*(unsigned short *)((char *)a0 + 0x4ce) - 20000;
            }
        }
    }
    if ((unsigned int)a1 != 2) {
        return;
    }
    if (*(int *)((char *)a0 + 0x64) || *(int *)((char *)a0 + 0x68)) {
        *(unsigned short *)((char *)a0 + 0x4d4) = 0;
        *(unsigned short *)((char *)a0 + 0x4d6) = *(unsigned short *)((char *)a0 + 0x4d0);
        if (!*(int *)((char *)a0 + 0x64)) {
            return;
        }
        if (!*(unsigned short *)((char *)a0 + 0x4d2)) {
            return;
        }
        *(int *)((char *)a0 + 0x60) |= 0x80000000;
        return;
    }
    if (!*(int *)((char *)a0 + 0x60)) {
        return;
    }
    *(unsigned short *)((char *)a0 + 0x4d4) += a2;
    if ((unsigned short)*(unsigned short *)((char *)a0 + 0x4d4) >= 40000) {
        *(unsigned short *)((char *)a0 + 0x4d4) = (unsigned short)*(unsigned short *)((char *)a0 + 0x4d4) - 0x10000 + 25536;
    }
    if (*(unsigned short *)((char *)a0 + 0x4d4) < (unsigned int)*(unsigned short *)((char *)a0 + 0x4d6)) {
        return;
    }
    *(int *)((char *)a0 + 0x60) |= 0x80000000;
    *(unsigned short *)((char *)a0 + 0x4d6) += *(unsigned short *)((char *)a0 + 0x4d2);
    if (*(unsigned short *)((char *)a0 + 0x4d4) < 20000) {
        return;
    }
    *(unsigned short *)((char *)a0 + 0x4d4) -= 20000;
    *(unsigned short *)((char *)a0 + 0x4d6) = (unsigned short)*(unsigned short *)((char *)a0 + 0x4d6) - 20000;
}

#ifdef NON_MATCHING
// 0x803108B8, size 0xB4. Compiles, but does not match the original code.
float calc_acc(void *a0, void *a1, float a2) {
    float t1 = *(float *)a1;
    float t2 = a2 - t1;
    if (!*(int *)((char *)a0 + 0x534)) {
        float v1;
        if (t2 < 0.0f) {
            v1 = -t2;
        } else {
            v1 = t2;
        }
        float v2;
        if (v1 >= *(float *)((char *)a0 + 0x9c)) {
            v2 = 1.0f;
        } else {
            float t3 = v1 / *(float *)((char *)a0 + 0x9c);
            float t4 = t3 * t3;
            v2 = t4 * t4;
        }
        float t5 = v2 * *(float *)((char *)a0 + 0xa0) * t2;
        *(float *)a1 = *(float *)a1 + t5;
        return t5;
    } else {
        float t6 = *(float *)((char *)a0 + 0x9c);
        if (t2 < -t6) {
            float t7 = t2 + t6;
            *(float *)a1 = t1 + *(float *)((char *)a0 + 0xa0) * t7;
            return t7;
        } else {
            if (!(t2 > t6)) {
                return t6;
            }
            float t8 = t2 - t6;
            *(float *)a1 = t1 + *(float *)((char *)a0 + 0xa0) * t8;
            return t8;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031096C, size 0x194. Compiles, but does not match the original code.
void calc_acc_horizon(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x4a4) * *(float *)((char *)a0 + 0x4a4) + *(float *)((char *)a0 + 0x4a8) * *(float *)((char *)a0 + 0x4a8);
    float t2 = (float)sqrt(t1);
    if (0.0f != t2) {
        if (!(t2 >= 2.0f)) {
            float t3 = *(float *)((char *)a0 + 0x4a4) / t2;
            float t4 = *(float *)((char *)a0 + 0x4a8) / t2;
            float v1;
            if (t2 > 1.0f) {
                v1 = 2.0f - t2;
            } else {
                v1 = t2;
            }
            float t5 = v1 * (v1 * *(float *)&kp_acc_horizon_pw);
            float t6 = *(float *)((char *)a0 + 0x4b8) + t5 * (*(float *)((char *)a0 + 0xa8) * t3 + *(float *)((char *)a0 + 0xac) * t4 - *(float *)((char *)a0 + 0x4b8));
            float t7 = *(float *)((char *)a0 + 0x4bc) + t5 * (*(float *)((char *)a0 + 0xac) * t3 - *(float *)((char *)a0 + 0xa8) * t4 - *(float *)((char *)a0 + 0x4bc));
            float t8 = t6 * t6 + t7 * t7;
            float t9 = (float)sqrt(t8);
            if (0.0f != t9) {
                float t10 = t6 / t9;
                float t11 = *(float *)((char *)a0 + 0x4c0);
                float t12 = *(float *)((char *)a0 + 0x4c4);
                float t13 = *(float *)((char *)a0 + 0x50c);
                float t14 = t7 / t9;
                *(float *)((char *)a0 + 0x4b8) = t10;
                *(float *)((char *)a0 + 0x4bc) = t14;
                float t15 = t14 - t12;
                float t16 = t11 + *(float *)&kp_ah_circle_pw * (t10 - t11);
                float t17 = t10 - t16;
                *(float *)((char *)a0 + 0x4c0) = t16;
                float t18 = t17 * t17;
                float t19 = t12 + *(float *)&kp_ah_circle_pw * t15;
                float t20 = t14 - t19;
                *(float *)((char *)a0 + 0x4c4) = t19;
                if (t18 + t20 * t20 <= t13) {
                    if (*(unsigned short *)((char *)a0 + 0x4c8)) {
                        *(unsigned short *)((char *)a0 + 0x4c8) = *(unsigned short *)((char *)a0 + 0x4c8) - 1;
                    }
                } else {
                    *(unsigned short *)((char *)a0 + 0x4c8) = *(unsigned short *)&kp_ah_circle_ct;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80310B00, size 0x124. Compiles, but does not match the original code.
float calc_acc_vertical(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x4a4) * *(float *)((char *)a0 + 0x4a4) + *(float *)((char *)a0 + 0x4a8) * *(float *)((char *)a0 + 0x4a8);
    float t2 = (float)sqrt(t1);
    float t3 = -(*(float *)((char *)a0 + 0x4ac));
    float t4 = t1 + t3 * t3;
    double t5 = sqrt(t4);
    float t6 = (float)t5;
    if (0.0f == t6) {
        ;
    } else {
        if (t6 >= 2.0f) {
            return 2.0f;
        }
        float t7 = t2 / t6;
        float t8 = t3 / t6;
        float v1;
        if (t6 > 1.0f) {
            v1 = 2.0f - t6;
        } else {
            v1 = t6;
        }
        float t9 = *(float *)((char *)a0 + 0x54);
        float t10 = *(float *)((char *)a0 + 0x58);
        float t11 = t9 + v1 * (v1 * *(float *)&kp_acc_horizon_pw) * (t7 - t9);
        float t12 = t10 + v1 * (v1 * *(float *)&kp_acc_horizon_pw) * (t8 - t10);
        float t13 = t11 * t11 + t12 * t12;
        double t14 = sqrt(t13);
        float t15 = (float)t14;
        if (0.0f != t15) {
            *(float *)((char *)a0 + 0x54) = t11 / t15;
            *(float *)((char *)a0 + 0x58) = t12 / t15;
            return t11 / t15;
        }
        return t14;
    }
    return t5;
}
#endif

#ifdef NON_MATCHING
// 0x80310C24, size 0x468. Compiles, but does not match the original code.
void read_kpad_acc(void *a0, void *a1) {
    xVec3 tmp3;
    xVec3 tmp2;
    xVec3 tmp1;
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x36);
    if ((int)t1 != 6) {
        if ((int)t1 < 6) {
            if ((int)t1 != 3) {
                if ((int)t1 >= 3 || (int)t1 >= 1) {
                    int t2 = *(float *)&kp_rm_acc_max;
                    float t3 = (float)-(*(short *)((char *)a1 + 0x2)) * *(float *)((char *)a0 + 0x4dc);
                    int v6;
                    if (t3 < 0.0f) {
                        int v4;
                        if (t3 < -t2) {
                            v4 = -t2;
                        } else {
                            v4 = t3;
                        }
                        v6 = v4;
                    } else {
                        int v5;
                        if (t3 > t2) {
                            v5 = t2;
                        } else {
                            v5 = t3;
                        }
                        v6 = v5;
                    }
                    *(float *)((char *)a0 + 0x4a4) = v6;
                    int t4 = *(float *)&kp_rm_acc_max;
                    float t5 = (float)-(*(short *)((char *)a1 + 0x6)) * *(float *)((char *)a0 + 0x4e4);
                    int v9;
                    if (t5 < 0.0f) {
                        int v7;
                        if (t5 < -t4) {
                            v7 = -t4;
                        } else {
                            v7 = t5;
                        }
                        v9 = v7;
                    } else {
                        int v8;
                        if (t5 > t4) {
                            v8 = t4;
                        } else {
                            v8 = t5;
                        }
                        v9 = v8;
                    }
                    *(float *)((char *)a0 + 0x4a8) = v9;
                    int t6 = *(float *)&kp_rm_acc_max;
                    float t7 = (float)*(short *)((char *)a1 + 0x4) * *(float *)((char *)a0 + 0x4e0);
                    int v12;
                    if (t7 < 0.0f) {
                        int v10;
                        if (t7 < -t6) {
                            v10 = -t6;
                        } else {
                            v10 = t7;
                        }
                        v12 = v10;
                    } else {
                        int v11;
                        if (t7 > t6) {
                            v11 = t6;
                        } else {
                            v11 = t7;
                        }
                        v12 = v11;
                    }
                    int t8 = *(int *)((char *)a0 + 0xc);
                    int t9 = *(int *)((char *)a0 + 0x10);
                    int t10 = *(int *)((char *)a0 + 0x14);
                    *(float *)((char *)a0 + 0x4ac) = v12;
                    float t11 = *(float *)((char *)a0 + 0x4a4);
                    *((int *)&tmp2) = t8;
                    *(int *)((char *)&tmp2 + 0x4) = t9;
                    *(int *)((char *)&tmp2 + 0x8) = t10;
                    calc_acc(a0, ((char *)a0 + 0xc), t11);
                    calc_acc(a0, ((char *)a0 + 0x10), *(float *)((char *)a0 + 0x4a8));
                    calc_acc(a0, ((char *)a0 + 0x14), *(float *)((char *)a0 + 0x4ac));
                    float t12 = *(float *)((char *)a0 + 0x14) * *(float *)((char *)a0 + 0x14) + (*(float *)((char *)a0 + 0xc) * *(float *)((char *)a0 + 0xc) + *(float *)((char *)a0 + 0x10) * *(float *)((char *)a0 + 0x10));
                    float t13 = tmp2.x - *(float *)((char *)a0 + 0xc);
                    float t14 = tmp2.y - *(float *)((char *)a0 + 0x10);
                    float t15 = t13 * t13;
                    float t16 = tmp2.z - *(float *)((char *)a0 + 0x14);
                    *(float *)((char *)a0 + 0x18) = (float)sqrt(t12);
                    float t17 = t14 * t14;
                    tmp2.x = t13;
                    float t18 = t16 * t16;
                    float t19 = t15 + t17;
                    tmp2.y = t14;
                    tmp2.z = t16;
                    float t20 = t18 + t19;
                    *(float *)((char *)a0 + 0x1c) = (float)sqrt(t20);
                    calc_acc_horizon(a0);
                    calc_acc_vertical(a0);
                    if (!*(char *)((char *)a1 + 0x29) && *(unsigned char *)((char *)a1 + 0x28) == 1) {
                        if (*(unsigned char *)((char *)a1 + 0x36) == 4 || *(unsigned char *)((char *)a1 + 0x36) == 5) {
                            int t21 = *(float *)&kp_fs_acc_max;
                            float t22 = (float)-(*(short *)((char *)a1 + 0x2a)) * *(float *)((char *)a0 + 0x4e8);
                            int v15;
                            if (t22 < 0.0f) {
                                int v13;
                                if (t22 < -t21) {
                                    v13 = -t21;
                                } else {
                                    v13 = t22;
                                }
                                v15 = v13;
                            } else {
                                int v14;
                                if (t22 > t21) {
                                    v14 = t21;
                                } else {
                                    v14 = t22;
                                }
                                v15 = v14;
                            }
                            tmp3.x = v15;
                            int t23 = *(float *)&kp_fs_acc_max;
                            float t24 = (float)-(*(short *)((char *)a1 + 0x2e)) * *(float *)((char *)a0 + 0x4f0);
                            int v18;
                            if (t24 < 0.0f) {
                                int v16;
                                if (t24 < -t23) {
                                    v16 = -t23;
                                } else {
                                    v16 = t24;
                                }
                                v18 = v16;
                            } else {
                                int v17;
                                if (t24 > t23) {
                                    v17 = t23;
                                } else {
                                    v17 = t24;
                                }
                                v18 = v17;
                            }
                            tmp3.y = v18;
                            int t25 = *(float *)&kp_fs_acc_max;
                            float t26 = (float)*(short *)((char *)a1 + 0x2c) * *(float *)((char *)a0 + 0x4ec);
                            int v21;
                            if (t26 < 0.0f) {
                                int v19;
                                if (t26 < -t25) {
                                    v19 = -t25;
                                } else {
                                    v19 = t26;
                                }
                                v21 = v19;
                            } else {
                                int v20;
                                if (t26 > t25) {
                                    v20 = t25;
                                } else {
                                    v20 = t26;
                                }
                                v21 = v20;
                            }
                            tmp3.z = v21;
                            if (*(unsigned char *)((char *)a0 + 0x526)) {
                                PSMTXMultVec(kp_fs_rot, &tmp3, &tmp3);
                            }
                            int t27 = *(int *)((char *)a0 + 0x6c);
                            int t28 = *(int *)((char *)a0 + 0x70);
                            *((int *)&tmp1) = *(int *)((char *)a0 + 0x68);
                            float t29 = tmp3.x;
                            *(int *)((char *)&tmp1 + 0x4) = t27;
                            *(int *)((char *)&tmp1 + 0x8) = t28;
                            calc_acc(a0, ((char *)a0 + 0x68), t29);
                            calc_acc(a0, ((char *)a0 + 0x6c), tmp3.y);
                            calc_acc(a0, ((char *)a0 + 0x70), tmp3.z);
                            float t30 = *(float *)((char *)a0 + 0x70) * *(float *)((char *)a0 + 0x70) + (*(float *)((char *)a0 + 0x68) * *(float *)((char *)a0 + 0x68) + *(float *)((char *)a0 + 0x6c) * *(float *)((char *)a0 + 0x6c));
                            float t31 = tmp1.x - *(float *)((char *)a0 + 0x68);
                            float t32 = tmp1.y - *(float *)((char *)a0 + 0x6c);
                            float t33 = t31 * t31;
                            float t34 = tmp1.z - *(float *)((char *)a0 + 0x70);
                            *(float *)((char *)a0 + 0x74) = (float)sqrt(t30);
                            float t35 = t32 * t32;
                            tmp1.x = t31;
                            float t36 = t34 * t34;
                            float t37 = t33 + t35;
                            tmp1.y = t32;
                            tmp1.z = t34;
                            float t38 = t36 + t37;
                            *(float *)((char *)a0 + 0x78) = (float)sqrt(t38);
                        }
                    }
                }
            }
        } else {
            if ((int)t1 < 9) {
                int t39 = *(float *)&kp_rm_acc_max;
                float t40 = (float)-(*(short *)((char *)a1 + 0x2)) * *(float *)((char *)a0 + 0x4dc);
                int v24;
                if (t40 < 0.0f) {
                    int v22;
                    if (t40 < -t39) {
                        v22 = -t39;
                    } else {
                        v22 = t40;
                    }
                    v24 = v22;
                } else {
                    int v23;
                    if (t40 > t39) {
                        v23 = t39;
                    } else {
                        v23 = t40;
                    }
                    v24 = v23;
                }
                *(float *)((char *)a0 + 0x4a4) = v24;
                int t41 = *(float *)&kp_rm_acc_max;
                float t42 = (float)-(*(short *)((char *)a1 + 0x6)) * *(float *)((char *)a0 + 0x4e4);
                int v27;
                if (t42 < 0.0f) {
                    int v25;
                    if (t42 < -t41) {
                        v25 = -t41;
                    } else {
                        v25 = t42;
                    }
                    v27 = v25;
                } else {
                    int v26;
                    if (t42 > t41) {
                        v26 = t41;
                    } else {
                        v26 = t42;
                    }
                    v27 = v26;
                }
                *(float *)((char *)a0 + 0x4a8) = v27;
                int t43 = *(float *)&kp_rm_acc_max;
                float t44 = (float)*(short *)((char *)a1 + 0x4) * *(float *)((char *)a0 + 0x4e0);
                int v30;
                if (t44 < 0.0f) {
                    int v28;
                    if (t44 < -t43) {
                        v28 = -t43;
                    } else {
                        v28 = t44;
                    }
                    v30 = v28;
                } else {
                    int v29;
                    if (t44 > t43) {
                        v29 = t43;
                    } else {
                        v29 = t44;
                    }
                    v30 = v29;
                }
                int t45 = *(int *)((char *)a0 + 0xc);
                int t46 = *(int *)((char *)a0 + 0x10);
                int t47 = *(int *)((char *)a0 + 0x14);
                *(float *)((char *)a0 + 0x4ac) = v30;
                float t48 = *(float *)((char *)a0 + 0x4a4);
                *((int *)&tmp2) = t45;
                *(int *)((char *)&tmp2 + 0x4) = t46;
                *(int *)((char *)&tmp2 + 0x8) = t47;
                calc_acc(a0, ((char *)a0 + 0xc), t48);
                calc_acc(a0, ((char *)a0 + 0x10), *(float *)((char *)a0 + 0x4a8));
                calc_acc(a0, ((char *)a0 + 0x14), *(float *)((char *)a0 + 0x4ac));
                float t49 = *(float *)((char *)a0 + 0x14) * *(float *)((char *)a0 + 0x14) + (*(float *)((char *)a0 + 0xc) * *(float *)((char *)a0 + 0xc) + *(float *)((char *)a0 + 0x10) * *(float *)((char *)a0 + 0x10));
                float t50 = tmp2.x - *(float *)((char *)a0 + 0xc);
                float t51 = tmp2.y - *(float *)((char *)a0 + 0x10);
                float t52 = t50 * t50;
                float t53 = tmp2.z - *(float *)((char *)a0 + 0x14);
                *(float *)((char *)a0 + 0x18) = (float)sqrt(t49);
                float t54 = t51 * t51;
                tmp2.x = t50;
                float t55 = t53 * t53;
                float t56 = t52 + t54;
                tmp2.y = t51;
                tmp2.z = t53;
                float t57 = t55 + t56;
                *(float *)((char *)a0 + 0x1c) = (float)sqrt(t57);
                calc_acc_horizon(a0);
                calc_acc_vertical(a0);
                if (!*(char *)((char *)a1 + 0x29) && *(unsigned char *)((char *)a1 + 0x28) == 1) {
                    if (*(unsigned char *)((char *)a1 + 0x36) == 4 || *(unsigned char *)((char *)a1 + 0x36) == 5) {
                        int t58 = *(float *)&kp_fs_acc_max;
                        float t59 = (float)-(*(short *)((char *)a1 + 0x2a)) * *(float *)((char *)a0 + 0x4e8);
                        int v33;
                        if (t59 < 0.0f) {
                            int v31;
                            if (t59 < -t58) {
                                v31 = -t58;
                            } else {
                                v31 = t59;
                            }
                            v33 = v31;
                        } else {
                            int v32;
                            if (t59 > t58) {
                                v32 = t58;
                            } else {
                                v32 = t59;
                            }
                            v33 = v32;
                        }
                        tmp3.x = v33;
                        int t60 = *(float *)&kp_fs_acc_max;
                        float t61 = (float)-(*(short *)((char *)a1 + 0x2e)) * *(float *)((char *)a0 + 0x4f0);
                        int v36;
                        if (t61 < 0.0f) {
                            int v34;
                            if (t61 < -t60) {
                                v34 = -t60;
                            } else {
                                v34 = t61;
                            }
                            v36 = v34;
                        } else {
                            int v35;
                            if (t61 > t60) {
                                v35 = t60;
                            } else {
                                v35 = t61;
                            }
                            v36 = v35;
                        }
                        tmp3.y = v36;
                        int t62 = *(float *)&kp_fs_acc_max;
                        float t63 = (float)*(short *)((char *)a1 + 0x2c) * *(float *)((char *)a0 + 0x4ec);
                        int v39;
                        if (t63 < 0.0f) {
                            int v37;
                            if (t63 < -t62) {
                                v37 = -t62;
                            } else {
                                v37 = t63;
                            }
                            v39 = v37;
                        } else {
                            int v38;
                            if (t63 > t62) {
                                v38 = t62;
                            } else {
                                v38 = t63;
                            }
                            v39 = v38;
                        }
                        tmp3.z = v39;
                        if (*(unsigned char *)((char *)a0 + 0x526)) {
                            PSMTXMultVec(kp_fs_rot, &tmp3, &tmp3);
                        }
                        int t64 = *(int *)((char *)a0 + 0x6c);
                        int t65 = *(int *)((char *)a0 + 0x70);
                        *((int *)&tmp1) = *(int *)((char *)a0 + 0x68);
                        float t66 = tmp3.x;
                        *(int *)((char *)&tmp1 + 0x4) = t64;
                        *(int *)((char *)&tmp1 + 0x8) = t65;
                        calc_acc(a0, ((char *)a0 + 0x68), t66);
                        calc_acc(a0, ((char *)a0 + 0x6c), tmp3.y);
                        calc_acc(a0, ((char *)a0 + 0x70), tmp3.z);
                        float t67 = *(float *)((char *)a0 + 0x70) * *(float *)((char *)a0 + 0x70) + (*(float *)((char *)a0 + 0x68) * *(float *)((char *)a0 + 0x68) + *(float *)((char *)a0 + 0x6c) * *(float *)((char *)a0 + 0x6c));
                        float t68 = tmp1.x - *(float *)((char *)a0 + 0x68);
                        float t69 = tmp1.y - *(float *)((char *)a0 + 0x6c);
                        float t70 = t68 * t68;
                        float t71 = tmp1.z - *(float *)((char *)a0 + 0x70);
                        *(float *)((char *)a0 + 0x74) = (float)sqrt(t67);
                        float t72 = t69 * t69;
                        tmp1.x = t68;
                        float t73 = t71 * t71;
                        float t74 = t70 + t72;
                        tmp1.y = t69;
                        tmp1.z = t71;
                        float t75 = t73 + t74;
                        *(float *)((char *)a0 + 0x78) = (float)sqrt(t75);
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031108C, size 0x1E8. Compiles, but does not match the original code.
int select_2obj_first(void *a0) {
    int v1 = *(float *)&kp_err_first_inpr;
    int v2;
    int v3;
    void *v4 = ((char *)a0 + 0xc4);
    do {
        int v24;
        int v25;
        int v26;
        if (!*(char *)((char *)v4 + 0x8)) {
            int v5 = v1;
            int v6 = v2;
            int v7 = v3;
            void *v8 = ((char *)v4 + 0xc);
            do {
                void *v21;
                float v22;
                void *v23;
                if (!*(char *)((char *)v8 + 0x8)) {
                    float t2 = *(float *)v8 - *(float *)v4;
                    float t3 = *(float *)((char *)v8 + 0x4) - *(float *)((char *)v4 + 0x4);
                    float t4 = t2 * t2 + t3 * t3;
                    float t5 = 1.0f / (float)sqrt(t4);
                    float t6 = t2 * t5;
                    float t7 = t3 * t5;
                    float t8 = *(float *)((char *)a0 + 0x510) * t5;
                    void *v18;
                    float v19;
                    void *v20;
                    if (t8 > *(float *)((char *)a0 + 0x514) && t8 < *(float *)&kp_err_dist_max) {
                        float t9 = *(float *)((char *)a0 + 0x4b8) * (*(float *)((char *)a0 + 0xb0) * t6 + *(float *)((char *)a0 + 0xb4) * t7) + *(float *)((char *)a0 + 0x4bc) * (*(float *)((char *)a0 + 0xb4) * t6 - *(float *)((char *)a0 + 0xb0) * t7);
                        float v15;
                        void *v16;
                        void *v17;
                        if (t9 < 0.0f) {
                            float v9;
                            void *v10;
                            void *v11;
                            if (-t9 > v5) {
                                v9 = -t9;
                                v10 = v8;
                                v11 = v4;
                            } else {
                                v9 = v5;
                                v10 = (void *)v7;
                                v11 = (void *)v6;
                            }
                            v15 = v9;
                            v16 = v10;
                            v17 = v11;
                        } else {
                            float v12;
                            void *v13;
                            void *v14;
                            if (t9 > v5) {
                                v12 = t9;
                                v13 = v4;
                                v14 = v8;
                            } else {
                                v12 = v5;
                                v13 = (void *)v7;
                                v14 = (void *)v6;
                            }
                            v15 = v12;
                            v16 = v13;
                            v17 = v14;
                        }
                        v18 = v16;
                        v19 = v15;
                        v20 = v17;
                    } else {
                        v18 = (void *)v7;
                        v19 = v5;
                        v20 = (void *)v6;
                    }
                    v21 = v18;
                    v22 = v19;
                    v23 = v20;
                } else {
                    v21 = (void *)v7;
                    v22 = v5;
                    v23 = (void *)v6;
                }
                v5 = v22;
                v6 = (int)v23;
                v7 = (int)v21;
                v8 = ((char *)v8 + 0xc);
            } while (((char *)v8 + 0xc) <= ((char *)a0 + 0xe8));
            v24 = v7;
            v25 = v5;
            v26 = v6;
        } else {
            v24 = v3;
            v25 = v1;
            v26 = v2;
        }
        v1 = v25;
        v2 = v26;
        v3 = v24;
        v4 = ((char *)v4 + 0xc);
    } while (((char *)v4 + 0xc) < ((char *)a0 + 0xe8));
    if (v1 == *(float *)&kp_err_first_inpr) {
        return 0;
    }
    int t10 = *(int *)((char *)v3 + 0x4);
    *(int *)((char *)a0 + 0xf4) = *(int *)v3;
    *(int *)((char *)a0 + 0xf8) = t10;
    *(int *)((char *)a0 + 0xfc) = *(int *)((char *)v3 + 0x8);
    int t11 = *(int *)((char *)v2 + 0x4);
    *(int *)((char *)a0 + 0x100) = *(int *)v2;
    *(int *)((char *)a0 + 0x104) = t11;
    *(int *)((char *)a0 + 0x108) = *(int *)((char *)v2 + 0x8);
    return 2;
}
#endif

#ifdef NON_MATCHING
// 0x80311274, size 0x228. Compiles, but does not match the original code.
int select_2obj_continue(void *a0) {
    float v1 = 2.0f;
    int v2;
    int v3;
    void *v4 = ((char *)a0 + 0xc4);
    do {
        float v26;
        int v27;
        int v28;
        if (!*(char *)((char *)v4 + 0x8)) {
            float v5 = v1;
            int v6 = v2;
            int v7 = v3;
            void *v8 = ((char *)v4 + 0xc);
            do {
                float v23;
                void *v24;
                void *v25;
                if (!*(char *)((char *)v8 + 0x8)) {
                    float t1 = *(float *)v8 - *(float *)v4;
                    float t2 = *(float *)((char *)v8 + 0x4) - *(float *)((char *)v4 + 0x4);
                    float t3 = t1 * t1 + t2 * t2;
                    float t4 = 1.0f / (float)sqrt(t3);
                    float t5 = t1 * t4;
                    float t6 = t2 * t4;
                    float t7 = t4 * *(float *)((char *)a0 + 0x510);
                    float v20;
                    void *v21;
                    void *v22;
                    if (t7 > *(float *)((char *)a0 + 0x514) && t7 < *(float *)&kp_err_dist_max) {
                        float t8 = t7 - *(float *)((char *)a0 + 0x49c);
                        float v9;
                        if (t8 < 0.0f) {
                            v9 = t8 * *(float *)((char *)a0 + 0x508);
                        } else {
                            v9 = t8 * *(float *)((char *)a0 + 0x504);
                        }
                        float v17;
                        void *v18;
                        void *v19;
                        if (v9 < 1.0f) {
                            float t9 = *(float *)((char *)a0 + 0x494) * t5 + *(float *)((char *)a0 + 0x498) * t6;
                            float v10;
                            int v11;
                            if (t9 < 0.0f) {
                                v10 = -t9;
                                v11 = 1;
                            } else {
                                v10 = t9;
                                v11 = 0;
                            }
                            float v14;
                            void *v15;
                            void *v16;
                            if (v10 > *(float *)&kp_err_next_inpr && v9 + (1.0f - v10) / (1.0f - *(float *)&kp_err_next_inpr) < v5) {
                                void *v12;
                                void *v13;
                                if (v11) {
                                    v12 = v4;
                                    v13 = v8;
                                } else {
                                    v12 = v8;
                                    v13 = v4;
                                }
                                v14 = v9 + (1.0f - v10) / (1.0f - *(float *)&kp_err_next_inpr);
                                v15 = v12;
                                v16 = v13;
                            } else {
                                v14 = v5;
                                v15 = (void *)v6;
                                v16 = (void *)v7;
                            }
                            v17 = v14;
                            v18 = v15;
                            v19 = v16;
                        } else {
                            v17 = v5;
                            v18 = (void *)v6;
                            v19 = (void *)v7;
                        }
                        v20 = v17;
                        v21 = v18;
                        v22 = v19;
                    } else {
                        v20 = v5;
                        v21 = (void *)v6;
                        v22 = (void *)v7;
                    }
                    v23 = v20;
                    v24 = v21;
                    v25 = v22;
                } else {
                    v23 = v5;
                    v24 = (void *)v6;
                    v25 = (void *)v7;
                }
                v5 = v23;
                v6 = (int)v24;
                v7 = (int)v25;
                v8 = ((char *)v8 + 0xc);
            } while (((char *)v8 + 0xc) <= ((char *)a0 + 0xe8));
            v26 = v5;
            v27 = v6;
            v28 = v7;
        } else {
            v26 = v1;
            v27 = v2;
            v28 = v3;
        }
        v1 = v26;
        v2 = v27;
        v3 = v28;
        v4 = ((char *)v4 + 0xc);
    } while (((char *)v4 + 0xc) < ((char *)a0 + 0xe8));
    if (2.0f == v1) {
        return 0;
    }
    int t10 = *(int *)((char *)v3 + 0x4);
    *(int *)((char *)a0 + 0xf4) = *(int *)v3;
    *(int *)((char *)a0 + 0xf8) = t10;
    *(int *)((char *)a0 + 0xfc) = *(int *)((char *)v3 + 0x8);
    int t11 = *(int *)((char *)v2 + 0x4);
    *(int *)((char *)a0 + 0x100) = *(int *)v2;
    *(int *)((char *)a0 + 0x104) = t11;
    *(int *)((char *)a0 + 0x108) = *(int *)((char *)v2 + 0x8);
    return 2;
}
#endif

#ifdef NON_MATCHING
// 0x8031149C, size 0x1B4. Compiles, but does not match the original code.
void select_1obj_first(void *a0) {
    float t1 = (*(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x4b8) + *(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x4bc)) * *(float *)((char *)a0 + 0x4a0);
    float t2 = (*(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x4b8) - *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x4bc)) * *(float *)((char *)a0 + 0x4a0);
    void *v1 = ((char *)a0 + 0xf4);
    void *v2 = a0;
    void *v3 = ((char *)a0 + 0xc4);
    do {
        if (!*(char *)((char *)v3 + 0x8)) {
            float t3 = *(float *)v3 - t1;
            float t4 = *(float *)((char *)v3 + 0x4) - t2;
            float t5 = *(float *)v3 + t1;
            float t6 = *(float *)((char *)v3 + 0x4) + t2;
            if (t3 > *(float *)((char *)v2 + 0x4f4) && t3 < *(float *)((char *)v2 + 0x4fc) && t4 > *(float *)((char *)v2 + 0x4f8) && t4 < *(float *)((char *)v2 + 0x500)) {
                if (((t5 <= *(float *)((char *)v2 + 0x4f4) || t5 >= *(float *)((char *)v2 + 0x4fc)) || t6 <= *(float *)((char *)v2 + 0x4f8)) || t6 >= *(float *)((char *)v2 + 0x500)) {
                    int t7 = *(int *)((char *)v3 + 0x4);
                    *(int *)((char *)v2 + 0xf4) = *(int *)v3;
                    *(int *)((char *)v2 + 0xf8) = t7;
                    *(int *)((char *)v2 + 0xfc) = *(int *)((char *)v3 + 0x8);
                    *(int *)((char *)v2 + 0x100) = t5;
                    *(int *)((char *)v2 + 0x104) = t6;
                    *(unsigned char *)((char *)v2 + 0x108) = 0;
                    *(char *)((char *)v2 + 0x109) = -1;
                    return;
                }
            } else {
                if (t5 > *(float *)((char *)v2 + 0x4f4) && t5 < *(float *)((char *)v2 + 0x4fc) && t6 > *(float *)((char *)v2 + 0x4f8) && t6 < *(float *)((char *)v2 + 0x500)) {
                    int t8 = *(int *)((char *)v3 + 0x4);
                    *(int *)((char *)v2 + 0x100) = *(int *)v3;
                    *(int *)((char *)v2 + 0x104) = t8;
                    *(int *)((char *)v2 + 0x108) = *(int *)((char *)v3 + 0x8);
                    *(int *)((char *)v2 + 0xf4) = t3;
                    *(int *)((char *)v2 + 0xf8) = t4;
                    *(unsigned char *)((char *)v2 + 0xfc) = 0;
                    *(char *)((char *)v2 + 0xfd) = -1;
                    return;
                }
            }
        }
        v3 = ((char *)v3 + 0xc);
    } while (((char *)v3 + 0xc) < v1);
}
#endif

#ifdef NON_MATCHING
// 0x80311650, size 0x174. Compiles, but does not match the original code.
int select_1obj_continue(void *a0, int a1, int a2, int a3, int a4, void *a5, void *a6) {
    float v1 = *(float *)&kp_err_near_pos * *(float *)&kp_err_near_pos;
    void *v2 = a5;
    void *v3 = a6;
    void *v4 = (void *)((char *)a0 + 0xf4);
    do {
        void *v5;
        void *v6;
        if (!*(char *)((char *)v4 + 0x8) && !*(char *)((char *)v4 + 0x9)) {
            v5 = v2;
            v6 = v3;
            void *v7 = (void *)((char *)a0 + 0xc4);
            do {
                if (!*(char *)((char *)v7 + 0x8) && (*(float *)v4 - *(float *)v7) * (*(float *)v4 - *(float *)v7) + (*(float *)((char *)v4 + 0x4) - *(float *)((char *)v7 + 0x4)) * (*(float *)((char *)v4 + 0x4) - *(float *)((char *)v7 + 0x4)) < v1) {
                    v1 = (*(float *)v4 - *(float *)v7) * (*(float *)v4 - *(float *)v7) + (*(float *)((char *)v4 + 0x4) - *(float *)((char *)v7 + 0x4)) * (*(float *)((char *)v4 + 0x4) - *(float *)((char *)v7 + 0x4));
                    v5 = v4;
                    v6 = v7;
                }
                v7 = (void *)((char *)v7 + 0xc);
            } while (v7 < (void *)((char *)a0 + 0xf4));
        } else {
            v5 = v2;
            v6 = v3;
        }
        v2 = v5;
        v3 = v6;
        v4 = (void *)((char *)v4 + 0xc);
    } while (v4 < (void *)((char *)a0 + 0x10c));
    if (v1 == *(float *)&kp_err_near_pos * *(float *)&kp_err_near_pos) {
        return 0;
    }
    int t1 = *(int *)((char *)v3 + 0x4);
    *(int *)v2 = *(int *)v3;
    *(int *)((char *)v2 + 0x4) = t1;
    *(int *)((char *)v2 + 0x8) = *(int *)((char *)v3 + 0x8);
    float t2 = *(float *)((char *)a0 + 0x490) * (*(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x4b8) + *(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x4bc));
    *(float *)((char *)a0 + 0x494) = *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x4b8) + *(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x4bc);
    float t3 = *(float *)((char *)a0 + 0x490) * (*(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x4b8) - *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x4bc));
    *(float *)((char *)a0 + 0x498) = *(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x4b8) - *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x4bc);
    if (v2 == (void *)((char *)a0 + 0xf4)) {
        *(float *)((char *)a0 + 0x100) = *(float *)v2 + t2;
        float t4 = *(float *)((char *)v2 + 0x4) + t3;
        *(float *)((char *)a0 + 0x104) = t4;
        *(unsigned char *)((char *)a0 + 0x108) = 0;
        *(char *)((char *)a0 + 0x109) = -1;
    } else {
        *(float *)((char *)a0 + 0xf4) = *(float *)v2 - t2;
        float t5 = *(float *)((char *)v2 + 0x4) - t3;
        *(float *)((char *)a0 + 0xf8) = t5;
        *(unsigned char *)((char *)a0 + 0xfc) = 0;
        *(char *)((char *)a0 + 0xfd) = -1;
    }
    if (*(char *)((char *)a0 + 0x5e) < 0) {
        return -1;
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x803117C4, size 0x5CC. Compiles, but does not match the original code.
void calc_dpd_variable(void *a0, int a1) {
    if (!(signed char)a1) {
        *(unsigned char *)((char *)a0 + 0x5e) = 0;
        return;
    }
    float t1 = *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x494) + *(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x498);
    float t2 = *(float *)((char *)a0 + 0xb4) * *(float *)((char *)a0 + 0x494) - *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0x498);
    if (!*(char *)((char *)a0 + 0x5e)) {
        *(int *)((char *)a0 + 0x34) = t1;
        *(int *)((char *)a0 + 0x38) = t2;
        *(int *)((char *)a0 + 0x3c) = Vec2_0;
        *(int *)((char *)a0 + 0x40) = (&Vec2_0)[1];
        *(float *)((char *)a0 + 0x44) = 0.0f;
    } else {
        float t3 = *(float *)((char *)a0 + 0x34);
        float t4 = *(float *)((char *)a0 + 0x38);
        float t5 = t1 - t3;
        float t6 = t2 - t4;
        float t7 = t5 * t5 + t6 * t6;
        float t8 = (float)sqrt(t7);
        if (!*(int *)((char *)a0 + 0x52c)) {
            float t9 = *(float *)((char *)a0 + 0x8c);
            float v1;
            if (t8 >= t9) {
                v1 = 1.0f;
            } else {
                v1 = t8 / t9 * (t8 / t9) * (t8 / t9 * (t8 / t9));
            }
            float t10 = *(float *)((char *)a0 + 0x34);
            float t11 = t10 + v1 * *(float *)((char *)a0 + 0x90) * t5;
            float t12 = *(float *)((char *)a0 + 0x38) + v1 * *(float *)((char *)a0 + 0x90) * t6;
            float t13 = t11 * t11 + t12 * t12;
            float t14 = *(float *)((char *)a0 + 0x34);
            float t15 = t11 / (float)sqrt(t13);
            float t16 = t12 / (float)sqrt(t13);
            *(float *)((char *)a0 + 0x3c) = t15 - t14;
            *(float *)((char *)a0 + 0x40) = t16 - *(float *)((char *)a0 + 0x38);
            float t17 = (t15 - t14) * (t15 - t14) + (t16 - *(float *)((char *)a0 + 0x38)) * (t16 - *(float *)((char *)a0 + 0x38));
            *(int *)((char *)a0 + 0x34) = t15;
            *(int *)((char *)a0 + 0x38) = t16;
            *(float *)((char *)a0 + 0x44) = (float)sqrt(t17);
        } else {
            float t18 = *(float *)((char *)a0 + 0x8c);
            if (t8 > t18) {
                float t19 = *(float *)((char *)a0 + 0x34);
                float t20 = t19 + t5 * (*(float *)((char *)a0 + 0x90) * ((t8 - t18) / t8));
                float t21 = *(float *)((char *)a0 + 0x38) + t6 * (*(float *)((char *)a0 + 0x90) * ((t8 - t18) / t8));
                float t22 = t20 * t20 + t21 * t21;
                float t23 = *(float *)((char *)a0 + 0x34);
                float t24 = t20 / (float)sqrt(t22);
                float t25 = t21 / (float)sqrt(t22);
                *(float *)((char *)a0 + 0x3c) = t24 - t23;
                *(float *)((char *)a0 + 0x40) = t25 - *(float *)((char *)a0 + 0x38);
                float t26 = (t24 - t23) * (t24 - t23) + (t25 - *(float *)((char *)a0 + 0x38)) * (t25 - *(float *)((char *)a0 + 0x38));
                *(int *)((char *)a0 + 0x34) = t24;
                *(int *)((char *)a0 + 0x38) = t25;
                *(float *)((char *)a0 + 0x44) = (float)sqrt(t26);
            } else {
                *(int *)((char *)a0 + 0x3c) = Vec2_0;
                *(int *)((char *)a0 + 0x40) = (&Vec2_0)[1];
                *(float *)((char *)a0 + 0x44) = 0.0f;
            }
        }
    }
    float t27 = *(float *)((char *)a0 + 0x510) / *(float *)((char *)a0 + 0x490);
    if (!*(char *)((char *)a0 + 0x5e)) {
        *(float *)((char *)a0 + 0x48) = t27;
        *(float *)((char *)a0 + 0x4c) = 0.0f;
        *(float *)((char *)a0 + 0x50) = 0.0f;
    } else {
        float t28 = *(float *)((char *)a0 + 0x48);
        float t29 = t27 - t28;
        float v2;
        if (t29 < 0.0f) {
            v2 = -t29;
        } else {
            v2 = t29;
        }
        if (!*(int *)((char *)a0 + 0x530)) {
            float t30 = *(float *)((char *)a0 + 0x94);
            float v3;
            if (v2 >= t30) {
                v3 = 1.0f;
            } else {
                v3 = v2 / t30 * (v2 / t30) * (v2 / t30 * (v2 / t30));
            }
            float t31 = v3 * *(float *)((char *)a0 + 0x98) * t29;
            *(float *)((char *)a0 + 0x4c) = t31;
            if (t31 < 0.0f) {
                *(float *)((char *)a0 + 0x50) = -t31;
            } else {
                *(float *)((char *)a0 + 0x50) = t31;
            }
            *(float *)((char *)a0 + 0x48) += *(float *)((char *)a0 + 0x4c);
        } else {
            float t32 = *(float *)((char *)a0 + 0x94);
            if (v2 > t32) {
                float t33 = *(float *)((char *)a0 + 0x98) * ((v2 - t32) / v2) * t29;
                *(float *)((char *)a0 + 0x4c) = t33;
                if (t33 < 0.0f) {
                    *(float *)((char *)a0 + 0x50) = -t33;
                } else {
                    *(float *)((char *)a0 + 0x50) = t33;
                }
                *(float *)((char *)a0 + 0x48) += *(float *)((char *)a0 + 0x4c);
            } else {
                *(float *)((char *)a0 + 0x4c) = 0.0f;
                *(float *)((char *)a0 + 0x50) = 0.0f;
            }
        }
    }
    float t34 = -(*(float *)((char *)a0 + 0xac)) * (*(float *)((char *)a0 + 0xc0) * (*(float *)((char *)a0 + 0xb8) - ((*(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x498) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf4) + *(float *)((char *)a0 + 0x100))) - (-(*(float *)((char *)a0 + 0x498)) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf8) + *(float *)((char *)a0 + 0x104)))))) + *(float *)((char *)a0 + 0xa8) * (*(float *)((char *)a0 + 0xc0) * (*(float *)((char *)a0 + 0xbc) - ((-(*(float *)((char *)a0 + 0x498)) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf4) + *(float *)((char *)a0 + 0x100))) + (*(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x498) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf8) + *(float *)((char *)a0 + 0x104))))));
    float t35 = -(*(float *)((char *)a0 + 0xa8)) * (*(float *)((char *)a0 + 0xc0) * (*(float *)((char *)a0 + 0xb8) - ((*(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x498) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf4) + *(float *)((char *)a0 + 0x100))) - (-(*(float *)((char *)a0 + 0x498)) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf8) + *(float *)((char *)a0 + 0x104)))))) - *(float *)((char *)a0 + 0xac) * (*(float *)((char *)a0 + 0xc0) * (*(float *)((char *)a0 + 0xbc) - ((-(*(float *)((char *)a0 + 0x498)) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf4) + *(float *)((char *)a0 + 0x100))) + (*(float *)((char *)a0 + 0x494) * *(float *)((char *)a0 + 0xb0) + *(float *)((char *)a0 + 0x498) * *(float *)((char *)a0 + 0xb4)) * (0.5f * (*(float *)((char *)a0 + 0xf8) + *(float *)((char *)a0 + 0x104))))));
    if (!*(char *)((char *)a0 + 0x5e)) {
        *(int *)((char *)a0 + 0x20) = t34;
        *(int *)((char *)a0 + 0x24) = t35;
        *(int *)((char *)a0 + 0x28) = Vec2_0;
        *(int *)((char *)a0 + 0x2c) = (&Vec2_0)[1];
        *(float *)((char *)a0 + 0x30) = 0.0f;
    } else {
        float t36 = *(float *)((char *)a0 + 0x20);
        float t37 = *(float *)((char *)a0 + 0x24);
        float t38 = t34 - t36;
        float t39 = t35 - t37;
        float t40 = t38 * t38 + t39 * t39;
        float t41 = (float)sqrt(t40);
        if (!*(int *)((char *)a0 + 0x528)) {
            float t42 = *(float *)((char *)a0 + 0x84);
            float v4;
            if (t41 >= t42) {
                v4 = 1.0f;
            } else {
                v4 = t41 / t42 * (t41 / t42) * (t41 / t42 * (t41 / t42));
            }
            *(float *)((char *)a0 + 0x28) = v4 * *(float *)((char *)a0 + 0x88) * t38;
            *(float *)((char *)a0 + 0x2c) = v4 * *(float *)((char *)a0 + 0x88) * t39;
            float t43 = v4 * *(float *)((char *)a0 + 0x88) * t38 * (v4 * *(float *)((char *)a0 + 0x88) * t38) + v4 * *(float *)((char *)a0 + 0x88) * t39 * (v4 * *(float *)((char *)a0 + 0x88) * t39);
            *(float *)((char *)a0 + 0x30) = (float)sqrt(t43);
            *(float *)((char *)a0 + 0x20) += *(float *)((char *)a0 + 0x28);
            *(float *)((char *)a0 + 0x24) += *(float *)((char *)a0 + 0x2c);
        } else {
            float t44 = *(float *)((char *)a0 + 0x84);
            if (t41 > t44) {
                *(float *)((char *)a0 + 0x28) = *(float *)((char *)a0 + 0x88) * ((t41 - t44) / t41) * t38;
                *(float *)((char *)a0 + 0x2c) = *(float *)((char *)a0 + 0x88) * ((t41 - t44) / t41) * t39;
                float t45 = *(float *)((char *)a0 + 0x88) * ((t41 - t44) / t41) * t38 * (*(float *)((char *)a0 + 0x88) * ((t41 - t44) / t41) * t38) + *(float *)((char *)a0 + 0x88) * ((t41 - t44) / t41) * t39 * (*(float *)((char *)a0 + 0x88) * ((t41 - t44) / t41) * t39);
                *(float *)((char *)a0 + 0x30) = (float)sqrt(t45);
                *(float *)((char *)a0 + 0x20) += *(float *)((char *)a0 + 0x28);
                *(float *)((char *)a0 + 0x24) += *(float *)((char *)a0 + 0x2c);
            } else {
                *(int *)((char *)a0 + 0x28) = Vec2_0;
                *(int *)((char *)a0 + 0x2c) = (&Vec2_0)[1];
                *(float *)((char *)a0 + 0x30) = 0.0f;
            }
        }
    }
    *(unsigned char *)((char *)a0 + 0x5e) = a1;
}
#endif

// 0x80311D90, size 0x458, TODO: read_kpad_dpd
#ifdef NON_MATCHING
// 0x803121E8, size 0x128. Compiles, but does not match the original code.
float clamp_stick_circle(void *a0, int a1, int a2, int a3, int a4) {
    float t1 = (float)a1;
    float t2 = (float)a2;
    float t3 = (float)a3;
    float t4 = (float)a4;
    float t5 = t1 * t1 + t2 * t2;
    double t6 = sqrt(t5);
    float t7 = (float)t6;
    if (t7 <= t3) {
        *(float *)a0 = 0.0f;
        *(float *)((char *)a0 + 0x4) = 0.0f;
    } else {
        if (t7 >= t4) {
            float t8 = t1 / t7;
            float t9 = t2 / t7;
            *(float *)a0 = t8;
            *(float *)((char *)a0 + 0x4) = t9;
            return t8;
        } else {
            float t10 = (t7 - t3) / (t4 - t3) / t7;
            float t11 = t1 * t10;
            float t12 = t2 * t10;
            *(float *)a0 = t11;
            *(float *)((char *)a0 + 0x4) = t12;
            return t11;
        }
    }
    return t6;
}
#endif

// 0x80312310, size 0x224
static inline float clamp_stick_cross_inl1(void *t1) {
    float *t3 = (float *)t1;
    return *t3 * *t3;
}
static inline float clamp_stick_cross_inl2(void *t4) {
    return *(float *)((char *)t4 + 0x4) * *(float *)((char *)t4 + 0x4);
}
void clamp_stick_cross(void *a0, int a1, int a2, int a3, int a4) {
    if (a1 < 0) {
        if (-a1 <= a3) {
            *(float *)a0 = 0.0f;
        } else if (-a1 >= a4) {
            *(float *)a0 = 1.0f;
        } else {
            *(float *)a0 = (float)-(a1 + a3) / (float)(a4 - a3);
        }
        *(float *)a0 = -*(float *)a0;
    } else if (a1 <= a3) {
        *(float *)a0 = 0.0f;
    } else if (a1 >= a4) {
        *(float *)a0 = 1.0f;
    } else {
        *(float *)a0 = (float)(a1 - a3) / (float)(a4 - a3);
    }
    if (a2 >= 0 == 0) {
        if (-a2 <= a3) {
            char *t5 = (char *)a0;
            *(float *)(t5 + 0x4) = 0.0f;
        } else if (-a2 >= a4) {
            *(float *)((char *)a0 - -4) = 1.0f;
        } else {
            *(float *)((char *)a0 + 0x4) = (float)-(a2 + a3) / (float)(a4 - a3);
        }
        float *t6 = (float *)((char *)a0 + 0x4);
        *t6 = -*t6;
    } else if (a2 <= a3) {
        *(float *)((char *)a0 + 0x4) = 0.0f;
    } else if (a2 >= a4) {
        *(float *)((char *)a0 + 0x4) = 1.0f;
    } else {
        *(float *)((char *)a0 + 4U) = (float)(a2 - a3) / (float)(a4 - a3);
    }
    if (clamp_stick_cross_inl1(a0) + clamp_stick_cross_inl2(a0) > 1.0f) {
        float t2 = (float)sqrt((float)(clamp_stick_cross_inl1(a0) + clamp_stick_cross_inl2(a0)));
        *(float *)a0 /= t2;
        *(float *)((char *)a0 + 0x4) = (float)(*(float *)((char *)a0 + 0x4) / t2);
    } else {
        return;
    }
}

// 0x80312534, size 0x278, TODO: read_kpad_stick
// 0x803127AC, size 0x72C, TODO: KPADRead
#ifdef NON_MATCHING
// 0x80312ED8, size 0x2F4. Compiles, but does not match the original code.
void KPADInit(void) {
    WPADInit();
    memset(inside_kpads, 0, 5344);
    *(float *)&kp_err_dist_max = 1.0f + (float)(unsigned char)WPADGetDpdSensitivity();
    for (int v1 = 0; v1 < 4; v1++) {
        ((xS1336_11a4 *)inside_kpads)[v1].x520 = 1;
        ((xS1336_11a4 *)inside_kpads)[v1].x521 = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x5c = 253;
        ((xS1336_11a4 *)inside_kpads)[v1].x5f = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].xa4 = *(float *)&idist_org;
        ((xS1336_11a4 *)inside_kpads)[v1].xa8 = iaccXY_nrm_hori;
        ((xS1336_11a4 *)inside_kpads)[v1].xac = (&iaccXY_nrm_hori)[1];
        ((xS1336_11a4 *)inside_kpads)[v1].xb0 = isec_nrm_hori;
        ((xS1336_11a4 *)inside_kpads)[v1].xb4 = (&isec_nrm_hori)[1];
        ((xS1336_11a4 *)inside_kpads)[v1].xb8 = icenter_org;
        ((xS1336_11a4 *)inside_kpads)[v1].xbc = (&icenter_org)[1];
        float t1 = (float)sqrt(1.0f * 1.0f + 0.75f * 0.75f);
        float v2;
        if (*(float *)((char *)&((xE1336 *)inside_kpads)[v1] + 0xb8) < 0.0f) {
            v2 = 1.0f + *(float *)((char *)&((xE1336 *)inside_kpads)[v1] + 0xb8);
        } else {
            v2 = 1.0f - *(float *)((char *)&((xE1336 *)inside_kpads)[v1] + 0xb8);
        }
        float v3;
        if (*(float *)((char *)&((xE1336 *)inside_kpads)[v1] + 0xbc) < 0.0f) {
            v3 = 0.75f + *(float *)((char *)&((xE1336 *)inside_kpads)[v1] + 0xbc);
        } else {
            v3 = 0.75f - *(float *)((char *)&((xE1336 *)inside_kpads)[v1] + 0xbc);
        }
        float v4;
        if (v2 < v3) {
            v4 = v2;
        } else {
            v4 = v3;
        }
        *(float *)kp_fs_rot = 1.0f;
        *(float *)((char *)kp_fs_rot + 0x4) = 0.0f;
        *(float *)((char *)kp_fs_rot + 0x8) = 0.0f;
        *(float *)((char *)kp_fs_rot + 0xc) = 0.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].xc0 = t1 / v4;
        ((xS1336_11a4 *)inside_kpads)[v1].x9c = 0.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].x94 = 0.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].x8c = 0.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].x84 = 0.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].xa0 = 1.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].x98 = 1.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].x90 = 1.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].x88 = 1.0f;
        ((xS1336_11a4 *)inside_kpads)[v1].x534 = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x530 = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x52c = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x528 = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x4d0 = 40000;
        ((xS1336_11a4 *)inside_kpads)[v1].x4d2 = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x4cc = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x4ce = 40000;
        ((xS1336_11a4 *)inside_kpads)[v1].x4d4 = 0;
        ((xS1336_11a4 *)inside_kpads)[v1].x4d6 = 40000;
        ((xS1336_11a4 *)inside_kpads)[v1].x524 = 1;
        ((xS1336_11a4 *)inside_kpads)[v1].x525 = 1;
        ((xS1336_11a4 *)inside_kpads)[v1].x526 = 0;
        *(float *)((char *)kp_fs_rot + 0x10) = 0.0f;
        *(float *)((char *)kp_fs_rot + 0x14) = (float)cos(0.017453292f * *(float *)&kp_fs_revise_deg);
        double t2 = -sin(0.017453292f * *(float *)&kp_fs_revise_deg);
        *(float *)((char *)kp_fs_rot + 0x18) = (float)t2;
        *(float *)((char *)kp_fs_rot + 0x1c) = 0.0f;
        *(float *)((char *)kp_fs_rot + 0x20) = 0.0f;
        *(float *)((char *)kp_fs_rot + 0x24) = (float)sin(0.017453292f * *(float *)&kp_fs_revise_deg);
        float t3 = (float)cos(0.017453292f * *(float *)&kp_fs_revise_deg);
        *(float *)((char *)kp_fs_rot + 0x28) = t3;
        *(float *)((char *)kp_fs_rot + 0x2c) = 0.0f;
        for (unsigned int v5 = 0; v5 < 16; v5++) {
            *(char *)((char *)&((xE56 *)((char *)&((xE1336 *)inside_kpads)[v1]))[v5] + 0x139) = -1;
        }
    }
    int t4 = *(float *)&kp_obj_interval;
    int t5 = OSDisableInterrupts();
    *(int *)&kp_obj_interval = t4;
    *(float *)&kp_err_dist_min = t4 / 0.383864f;
    *(float *)&kp_dist_vv1 = t4 / 0.383864f;
    OSRestoreInterrupts(t5);
    int *v7 = inside_kpads + 1002;
    for (int v6 = 3; v6 >= 0; v6--) {
        if (WPADGetStatus() == 3) {
            WPADControlMotor(v6, 0);
        }
        *(unsigned char *)((char *)v7 + 0x51d) = 1;
        v7 += -334;
    }
    OSRegisterVersion(__KPADVersion);
}
#endif

// 0x803131CC, size 0x2D8, TODO: KPADiSamplingCallback
// 0x803134A4, size 0x7C
void KPADiControlDpdCallback(int a0, int a1) {
    xS1336_ac7a *t1 = (xS1336_ac7a *)inside_kpads + a0;
    if (!a1 && t1->x4d8 && !t1->x523) {
        t1->x523 = 1;
        (*(void (**)(int, int))((char *)((xE1336 *)inside_kpads + a0) + 0x4d8))(a0, 1);
        t1->x522 = 0;
    }
    t1->x51f = 0;
}
