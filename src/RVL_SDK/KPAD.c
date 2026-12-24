// KPAD.c
// Functions are listed in the order of the original object.

#include "wpad_int.h"

void DEBUGPrint(const char *, ...);
void *memcpy(void *, const void *, u32);
int memcmp(const void *, const void *, u32);
double sin(double) __attribute__((const));
double cos(double) __attribute__((const));
void WPADiClearQueue(WPADCmdQueue *);
BOOL WPADiSendSetReportType(WPADCmdQueue *, u32, u8, WPADCallback);
BOOL WPADiSendWriteDataCmd(WPADCmdQueue *, u8, u32, WPADCallback);
BOOL WPADiSendWriteData(WPADCmdQueue *, void *, u16, u32, WPADCallback);
BOOL WPADiSendReadData(WPADCmdQueue *, void *, u16, u32, WPADCallback);
void WPADiCreateKey(s32);
void WPADiCreateKeyFor3rd(s32);
void WPADiDecode(s32, u8 *, u16, u16);
void WPADiExcludeButton(s32);
void WPADiCopyOut(s32);
typedef struct { f32 x, y; } Vec2;
typedef struct { f32 x, y, z; } Vec;
typedef f32 Mtx[3][4];
typedef struct { Vec2 center; s8 error_fg; s8 state_fg; } KPADObject;
typedef struct { union { WPADStatus core; WPADFSStatus fs; WPADCLStatus cl; } u; u8 fmt; u8 pad; } KPADUnifiedWpadStatus;
typedef union { struct { Vec2 stick; Vec acc; f32 acc_value, acc_speed; } fs; struct { u32 hold, trig, release; Vec2 lstick, rstick; f32 ltrigger, rtrigger; } cl; } KPADEXStatus;
typedef struct { u32 hold, trig, release; Vec acc; f32 acc_value, acc_speed; Vec2 pos, vec; f32 speed; Vec2 horizon, hori_vec; f32 hori_speed, dist, dist_vec, dist_speed; Vec2 acc_vertical; u8 dev_type; s8 wpad_err; s8 dpd_valid_fg; u8 data_format; KPADEXStatus ex_status; } KPADStatus;
typedef void (*KPADSamplingCallback)(s32 chan);
typedef void (*KPADControlDpdCallback)(s32 chan, s32 reason);
typedef struct {
    KPADStatus p;                      /* 000 */
    f32 pos_play_radius, pos_sensitivity, hori_play_radius, hori_sensitivity, dist_play_radius, dist_sensitivity, acc_play_radius, acc_sensitivity; /* 084 */
    f32 idist;                         /* 0A4 */
    Vec2 accXY_nrm_hori, sec_nrm_hori, center_org; /* 0A8 */
    f32 dpd2pos_scale;                 /* 0C0 */
    KPADObject kobj_sample[4];         /* 0C4 */
    KPADObject kobj_regular[2];        /* 0F4 */
    s16 valid_objs;                    /* 10C */
    u8 bufIdx, bufCount;               /* 10E */
    KPADUnifiedWpadStatus uniRingBuf[16]; /* 110 */
    f32 sec_length;                    /* 490 */
    Vec2 sec_nrm;                      /* 494 */
    f32 sec_dist, dist_vec_ref;        /* 49C */
    Vec hard_acc;                      /* 4A4 */
    Vec2 obj_horizon;                  /* 4B0 */
    Vec2 acc_horizon, ah_circle_pos;   /* 4B8 */
    u16 ah_circle_ct;                  /* 4C8 */
    u8 dist_ct;                        /* 4CA */
    u16 btn_repeat_time, btn_repeat_next, btn_repeat_delay, btn_repeat_pulse, btn_cl_repeat_time, btn_cl_repeat_next; /* 4CC */
    KPADControlDpdCallback dpdCallback; /* 4D8 */
    Vec rm_acc_scale, fs_acc_scale;    /* 4DC */
    Vec2 err_min, err_max;             /* 4F4 */
    f32 err_speed_plus, err_speed_minus, ah_circle_radius2, dist_vv1, err_dist_min; /* 504 */
    KPADSamplingCallback samplingCallback; /* 518 */
    u8 readLock, resetReq, exResetReq, dpdBusy, dpdEnabled, dpdCommand, dpdPreparing, dpdResult, sensorBarChanged, sensorBarUsed, reviseFs; /* 51C */
    u32 pos_play_mode, hori_play_mode, dist_play_mode, acc_play_mode; /* 528 */
} KPADInside;
double sqrt(double) __attribute__((const));
void PSMTXMultVec(Mtx, Vec *, Vec *);
void *memset(void *, int, u32);
void OSRegisterVersion(const char *);
void WPADInit(void);
s32 WPADGetStatus(void);
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);
s32 WPADProbe(s32, u32 *);
void WPADRead(s32, void *);
u32 WPADGetDataFormat(s32);
s32 WPADSetDataFormat(s32, u32);
u8 WPADGetSensorBarPosition(void);
BOOL WPADIsDpdEnabled(s32);
s32 WPADControlDpd(s32, u32, WPADCallback);
KPADSamplingCallback WPADSetSamplingCallback(s32, KPADSamplingCallback);
void WPADControlMotor(s32, u32);
u8 WPADGetDpdSensitivity(void);
void WPADGetAccGravityUnit(s32, u32, void *);
KPADInside inside_kpads[4];
static Mtx kp_fs_rot;
const char *__KPADVersion = "<< RVL_SDK - KPAD \trelease build: Aug  8 2007 02:05:53 (0x4199_60831) >>";
static f32 idist_org = 1.0f;
static Vec2 iaccXY_nrm_hori = {0.0f, -1.0f};
static Vec2 isec_nrm_hori = {1.0f, 0.0f};
static Vec2 icenter_org = {0.0f, 0.0f};
f32 kp_obj_interval = 0.2f;
f32 kp_acc_horizon_pw = 0.05f;
f32 kp_ah_circle_radius = 0.07f;
f32 kp_ah_circle_pw = 0.06f;
u16 kp_ah_circle_ct = 100;
f32 kp_err_outside_frame = 0.05f;
f32 kp_err_dist_max = 3.0f;
f32 kp_err_dist_speed = 0.04f;
f32 kp_err_first_inpr = 0.9f;
f32 kp_err_next_inpr = 0.9f;
f32 kp_err_acc_inpr = 0.9f;
f32 kp_err_up_inpr = 0.7f;
f32 kp_err_near_pos = 0.1f;
static s32 kp_fs_fstick_min = 15;
static s32 kp_fs_fstick_max = 71;
static s32 kp_cl_stick_min = 60;
static s32 kp_cl_stick_max = 308;
static s32 kp_cl_trigger_min = 30;
static s32 kp_cl_trigger_max = 180;
static f32 kp_rm_acc_max = 3.4f;
static f32 kp_fs_acc_max = 2.1f;
static f32 kp_fs_revise_deg = 24.0f;
BOOL kp_stick_clamp_cross;
static Vec2 Vec2_0 = {0.0f, 0.0f};
static f32 kp_dist_vv1;
f32 kp_err_dist_min;

// 0x80310534, size 0x1C
void KPADSetPosParam(s32 chan, f32 play_radius, f32 sensitivity) {
    inside_kpads[chan].pos_play_radius = play_radius;
    inside_kpads[chan].pos_sensitivity = sensitivity;
}

// 0x80310550, size 0x1D4
static void reset_kpad(KPADInside *kp) {
    KPADObject *op;
    kp->resetReq = 0;
    kp->err_min.x = -1.0f + kp_err_outside_frame;
    kp->err_max.x = 1.0f - kp_err_outside_frame;
    kp->err_min.y = -0.75f + kp_err_outside_frame;
    kp->err_max.y = 0.75f - kp_err_outside_frame;
    kp->err_speed_plus = 1.0f / kp_err_dist_speed;
    kp->err_speed_minus = -1.0f / kp_err_dist_speed;
    kp->ah_circle_radius2 = kp_ah_circle_radius * kp_ah_circle_radius;
    kp->err_dist_min = kp_err_dist_min;
    kp->dist_vv1 = kp_dist_vv1;
    kp->p.hold = kp->p.trig = kp->p.release = 0;
    kp->btn_repeat_time = 0;
    kp->btn_repeat_next = kp->btn_repeat_delay;
    kp->p.dpd_valid_fg = 0;
    kp->dist_ct = 0;
    kp->p.pos = kp->p.vec = Vec2_0;
    kp->p.speed = 0.0f;
    kp->p.horizon.x = kp->obj_horizon.x = 1.0f;
    kp->p.horizon.y = kp->obj_horizon.y = 0.0f;
    kp->acc_horizon.x = 1.0f;
    kp->acc_horizon.y = 0.0f;
    kp->p.hori_vec = Vec2_0;
    kp->p.hori_speed = 0.0f;
    kp->p.acc_vertical.x = 1.0f;
    kp->p.acc_vertical.y = 0.0f;
    kp->p.dist = kp->idist;
    kp->p.dist_vec = kp->p.dist_speed = 0.0f;
    kp->sec_dist = kp->idist;
    kp->sec_length = kp->dist_vec_ref = kp->dist_vv1 / kp->idist;
    kp->sec_nrm = kp->sec_nrm_hori;
    kp->p.acc.x = kp->p.acc.z = 0.0f;
    kp->p.acc.y = -1.0f;
    kp->p.acc_value = 1.0f;
    kp->p.acc_speed = 0.0f;
    kp->hard_acc = kp->p.acc;
    kp->ah_circle_pos = kp->acc_horizon;
    kp->ah_circle_ct = kp_ah_circle_ct;
    kp->valid_objs = 0;
    op = &kp->kobj_sample[3];
    do { op->error_fg = -1; } while (--op >= &kp->kobj_sample[0]);
    op = &kp->kobj_regular[1];
    do { op->error_fg = -1; } while (--op >= &kp->kobj_regular[0]);
    kp->bufCount = 0;
    kp->exResetReq = 1;
}

// 0x80310724, size 0x194
static void calc_button_repeat(KPADInside *kp, u8 dev, u32 ct) {
    if (kp->p.trig || kp->p.release) {
        kp->btn_repeat_time = 0;
        kp->btn_repeat_next = kp->btn_repeat_delay;
        if (kp->p.trig && kp->btn_repeat_pulse) kp->p.hold |= 0x80000000;
    } else if (kp->p.hold) {
        kp->btn_repeat_time += ct;
        if (kp->btn_repeat_time >= 40000) kp->btn_repeat_time -= 40000;
        if (kp->btn_repeat_time >= kp->btn_repeat_next) {
            kp->p.hold |= 0x80000000;
            kp->btn_repeat_next += kp->btn_repeat_pulse;
            if (kp->btn_repeat_time >= 20000) {
                kp->btn_repeat_time -= 20000;
                kp->btn_repeat_next -= 20000;
            }
        }
    }
    if (dev == 2) {
        if (kp->p.ex_status.cl.trig || kp->p.ex_status.cl.release) {
            kp->btn_cl_repeat_time = 0;
            kp->btn_cl_repeat_next = kp->btn_repeat_delay;
            if (kp->p.ex_status.cl.trig && kp->btn_repeat_pulse) kp->p.ex_status.cl.hold |= 0x80000000;
        } else if (kp->p.ex_status.cl.hold) {
            kp->btn_cl_repeat_time += ct;
            if (kp->btn_cl_repeat_time >= 40000) kp->btn_cl_repeat_time -= 40000;
            if (kp->btn_cl_repeat_time >= kp->btn_cl_repeat_next) {
                kp->p.ex_status.cl.hold |= 0x80000000;
                kp->btn_cl_repeat_next += kp->btn_repeat_pulse;
                if (kp->btn_cl_repeat_time >= 20000) {
                    kp->btn_cl_repeat_time -= 20000;
                    kp->btn_cl_repeat_next -= 20000;
                }
            }
        }
    }
}

// 0x803108B8, size 0xB4
static void calc_acc(KPADInside *kp, f32 *acc, f32 acc2) {
    f32 f1;
    f32 f2;
    f1 = acc2 - *acc;
    if (kp->acc_play_mode == 0) {
        if (f1 < 0.0f) f2 = -f1;
        else f2 = f1;
        if (f2 >= kp->acc_play_radius) {
            f2 = 1.0f;
        } else {
            f2 /= kp->acc_play_radius;
            f2 *= f2;
            f2 *= f2;
        }
        f2 *= kp->acc_sensitivity;
        *acc += f2 * f1;
    } else {
        if (f1 < -kp->acc_play_radius) *acc += (f1 + kp->acc_play_radius) * kp->acc_sensitivity;
        else if (f1 > kp->acc_play_radius) *acc += (f1 - kp->acc_play_radius) * kp->acc_sensitivity;
    }
}

// 0x8031096C, size 0x194
static void calc_acc_horizon(KPADInside *kp) {
    f32 f1;
    f32 vx;
    f32 vy;
    f32 nx;
    f32 ny;
    f32 dx;
    f32 dy;
    f1 = (f32)sqrt(kp->hard_acc.x * kp->hard_acc.x + kp->hard_acc.y * kp->hard_acc.y);
    if (f1 == 0.0f || f1 >= 2.0f) return;
    vx = kp->hard_acc.x / f1;
    vy = kp->hard_acc.y / f1;
    if (f1 > 1.0f) f1 = 2.0f - f1;
    f1 *= f1 * kp_acc_horizon_pw;
    nx = kp->accXY_nrm_hori.x * vx + kp->accXY_nrm_hori.y * vy;
    ny = kp->accXY_nrm_hori.y * vx - kp->accXY_nrm_hori.x * vy;
    nx = kp->acc_horizon.x + f1 * (nx - kp->acc_horizon.x);
    ny = kp->acc_horizon.y + f1 * (ny - kp->acc_horizon.y);
    f1 = (f32)sqrt(nx * nx + ny * ny);
    if (f1 == 0.0f) return;
    kp->acc_horizon.x = nx / f1;
    kp->acc_horizon.y = ny / f1;
    kp->ah_circle_pos.x += kp_ah_circle_pw * (kp->acc_horizon.x - kp->ah_circle_pos.x);
    kp->ah_circle_pos.y += kp_ah_circle_pw * (kp->acc_horizon.y - kp->ah_circle_pos.y);
    dx = kp->acc_horizon.x - kp->ah_circle_pos.x;
    dy = kp->acc_horizon.y - kp->ah_circle_pos.y;
    if (dx * dx + dy * dy <= kp->ah_circle_radius2) {
        if (kp->ah_circle_ct != 0) kp->ah_circle_ct--;
    } else {
        kp->ah_circle_ct = kp_ah_circle_ct;
    }
}

// 0x80310B00, size 0x124
static void calc_acc_vertical(KPADInside *kp) {
    f32 f1;
    f32 f2;
    f32 ax;
    f32 ay;
    f32 vx;
    f32 vy;
    f2 = kp->hard_acc.x * kp->hard_acc.x + kp->hard_acc.y * kp->hard_acc.y;
    ax = (f32)sqrt(f2);
    ay = -kp->hard_acc.z;
    f1 = (f32)sqrt(f2 + ay * ay);
    if (f1 == 0.0f || f1 >= 2.0f) return;
    vx = ax / f1;
    ay /= f1;
    if (f1 > 1.0f) f1 = 2.0f - f1;
    f1 *= f1 * kp_acc_horizon_pw;
    ax = kp->p.acc_vertical.x + f1 * (vx - kp->p.acc_vertical.x);
    ay = kp->p.acc_vertical.y + f1 * (ay - kp->p.acc_vertical.y);
    f1 = (f32)sqrt(ax * ax + ay * ay);
    if (f1 == 0.0f) return;
    kp->p.acc_vertical.x = ax / f1;
    kp->p.acc_vertical.y = ay / f1;
}

static inline f32 clamp_acc(f32 acc, f32 max) {
    if (acc < 0.0f) {
        if (acc < -max) return -max;
    } else {
        if (acc > max) return max;
    }
    return acc;
}

// 0x80310C24, size 0x468
static void read_kpad_acc(KPADInside *kp, KPADUnifiedWpadStatus *uwp) {
    Vec acc;
    Vec vec;
    Vec vec2;
    switch (uwp->fmt) {
    default:
        return;
    case 1:
    case 2:
    case 4:
    case 5:
    case 7:
    case 8:
        break;
    }
    kp->hard_acc.x = clamp_acc((f32)(-uwp->u.core.accX) * kp->rm_acc_scale.x, kp_rm_acc_max);
    kp->hard_acc.y = clamp_acc((f32)(-uwp->u.core.accZ) * kp->rm_acc_scale.z, kp_rm_acc_max);
    kp->hard_acc.z = clamp_acc((f32)uwp->u.core.accY * kp->rm_acc_scale.y, kp_rm_acc_max);
    vec = kp->p.acc;
    calc_acc(kp, &kp->p.acc.x, kp->hard_acc.x);
    calc_acc(kp, &kp->p.acc.y, kp->hard_acc.y);
    calc_acc(kp, &kp->p.acc.z, kp->hard_acc.z);
    kp->p.acc_value = (f32)sqrt(kp->p.acc.x * kp->p.acc.x + kp->p.acc.y * kp->p.acc.y + kp->p.acc.z * kp->p.acc.z);
    vec.x -= kp->p.acc.x;
    vec.y -= kp->p.acc.y;
    vec.z -= kp->p.acc.z;
    kp->p.acc_speed = (f32)sqrt(vec.x * vec.x + vec.y * vec.y + vec.z * vec.z);
    calc_acc_horizon(kp);
    calc_acc_vertical(kp);
    if (uwp->u.core.err != 0 || uwp->u.core.dev != 1 || (uwp->fmt != 4 && uwp->fmt != 5)) return;
    acc.x = clamp_acc((f32)(-uwp->u.fs.fsAccX) * kp->fs_acc_scale.x, kp_fs_acc_max);
    acc.y = clamp_acc((f32)(-uwp->u.fs.fsAccZ) * kp->fs_acc_scale.z, kp_fs_acc_max);
    acc.z = clamp_acc((f32)uwp->u.fs.fsAccY * kp->fs_acc_scale.y, kp_fs_acc_max);
    if (kp->reviseFs) PSMTXMultVec(kp_fs_rot, &acc, &acc);
    vec2 = kp->p.ex_status.fs.acc;
    calc_acc(kp, &kp->p.ex_status.fs.acc.x, acc.x);
    calc_acc(kp, &kp->p.ex_status.fs.acc.y, acc.y);
    calc_acc(kp, &kp->p.ex_status.fs.acc.z, acc.z);
    kp->p.ex_status.fs.acc_value = (f32)sqrt(kp->p.ex_status.fs.acc.x * kp->p.ex_status.fs.acc.x + kp->p.ex_status.fs.acc.y * kp->p.ex_status.fs.acc.y + kp->p.ex_status.fs.acc.z * kp->p.ex_status.fs.acc.z);
    vec2.x -= kp->p.ex_status.fs.acc.x;
    vec2.y -= kp->p.ex_status.fs.acc.y;
    vec2.z -= kp->p.ex_status.fs.acc.z;
    kp->p.ex_status.fs.acc_speed = (f32)sqrt(vec2.x * vec2.x + vec2.y * vec2.y + vec2.z * vec2.z);
}

// 0x8031108C, size 0x1E8
static s8 select_2obj_first(KPADInside *kp) {
    KPADObject *op1;
    KPADObject *op2;
    KPADObject *rp1;
    KPADObject *rp2;
    Vec2 vec;
    f32 f1;
    f32 dot;
    f32 max;
    f32 dist;
    f32 vx;
    f32 vy;
    op1 = &kp->kobj_sample[0];max = kp_err_first_inpr;
    do {
        if (op1->error_fg == 0) {
            op2 = op1 + 1;
            do {
                if (op2->error_fg == 0) {
                    vx = op2->center.x - op1->center.x;
                    dist = op2->center.y - op1->center.y;
                    f1 = 1.0f / (f32)sqrt(vx * vx + dist * dist);
                    vx *= f1;
                    dist *= f1;
                    vec.x = kp->sec_nrm_hori.x * vx + kp->sec_nrm_hori.y * dist;
                    vec.y = kp->sec_nrm_hori.y * vx - kp->sec_nrm_hori.x * dist;
                    dist = kp->dist_vv1 * f1;
                    if (dist <= kp->err_dist_min) continue;
                    if (dist >= kp_err_dist_max) continue;
                    if (kp->acc_horizon.x * vec.x + kp->acc_horizon.y * vec.y < 0.0f) {
                        dot = -(kp->acc_horizon.x * vec.x + kp->acc_horizon.y * vec.y);
                        if (dot > max) {
                            max = dot;
                            rp1 = op2;
                            rp2 = op1;
                        }
                    } else {
                        if (kp->acc_horizon.x * vec.x + kp->acc_horizon.y * vec.y > max) {
                            max = kp->acc_horizon.x * vec.x + kp->acc_horizon.y * vec.y;
                            rp1 = op1;
                            rp2 = op2;
                        }
                    }
                }
            } while (++op2 <= &kp->kobj_sample[3]);
        }
    } while (++op1 < &kp->kobj_sample[3]);
    if (max == kp_err_first_inpr) return 0;
    kp->kobj_regular[0] = *rp1;
    kp->kobj_regular[1] = *rp2;
    return 2;
}

// 0x80311274, size 0x228
static s8 select_2obj_continue(KPADInside *kp) {
    KPADObject *op1;
    KPADObject *op2;
    KPADObject *rp1;
    KPADObject *rp2;
    Vec2 vec;
    f32 vx;
    f32 vy;
    f32 min;
    f32 f1;
    f32 f2;
    int rev;
    min = 2.0f;
    op1 = &kp->kobj_sample[0];
    do {
        if (op1->error_fg == 0) {
            op2 = op1 + 1;
            do {
                if (op2->error_fg == 0) {
                    vx = op2->center.x - op1->center.x;
                    vy = op2->center.y - op1->center.y;
                    f1 = 1.0f / (f32)sqrt(vx * vx + vy * vy);
                    vec.x = vx * f1;
                    vec.y = vy * f1;
                    f1 *= kp->dist_vv1;
                    if (f1 <= kp->err_dist_min) continue;
                    if (f1 >= kp_err_dist_max) continue;
                    f1 -= kp->sec_dist;
                    if (f1 < 0.0f) f1 *= kp->err_speed_minus;
                    else f1 *= kp->err_speed_plus;
                    if (f1 >= 1.0f) continue;
                    f2 = kp->sec_nrm.x * vec.x + kp->sec_nrm.y * vec.y;
                    if (f2 < 0.0f) {
                        f2 = -f2;
                        rev = 1;
                    } else {
                        rev = 0;
                    }
                    if (f2 <= kp_err_next_inpr) continue;
                    f1 += (1.0f - f2) / (1.0f - kp_err_next_inpr);
                    if (f1 < min) {
                        min = f1;
                        if (rev) {
                            rp1 = op2;
                            rp2 = op1;
                        } else {
                            rp1 = op1;
                            rp2 = op2;
                        }
                    }
                }
            } while (++op2 <= &kp->kobj_sample[3]);
        }
    } while (++op1 < &kp->kobj_sample[3]);
    if (min == 2.0f) return 0;
    kp->kobj_regular[0] = *rp1;
    kp->kobj_regular[1] = *rp2;
    return 2;
}

// 0x8031149C, size 0x1B4
static s8 select_1obj_first(KPADInside *kp) {
    KPADObject *op;
    Vec2 p1;
    Vec2 p2;
    f32 vx;
    f32 vy;
    vx = kp->sec_nrm_hori.x * kp->acc_horizon.x + kp->sec_nrm_hori.y * kp->acc_horizon.y;
    vy = kp->sec_nrm_hori.y * kp->acc_horizon.x - kp->sec_nrm_hori.x * kp->acc_horizon.y;
    vx *= kp->dist_vec_ref;
    vy *= kp->dist_vec_ref;
    op = &kp->kobj_sample[0];
    do {
        if (op->error_fg == 0) {
            p1.x = op->center.x - vx;
            p1.y = op->center.y - vy;
            p2.x = op->center.x + vx;
            p2.y = op->center.y + vy;
            if (p1.x <= kp->err_min.x || p1.x >= kp->err_max.x || p1.y <= kp->err_min.y || p1.y >= kp->err_max.y) {
                if (p2.x > kp->err_min.x && p2.x < kp->err_max.x && p2.y > kp->err_min.y && p2.y < kp->err_max.y) {
                    kp->kobj_regular[1] = *op;
                    kp->kobj_regular[0].center = p1;
                    kp->kobj_regular[0].error_fg = 0;
                    kp->kobj_regular[0].state_fg = -1;
                    return -1;
                }
            } else {
                if (p2.x <= kp->err_min.x || p2.x >= kp->err_max.x || p2.y <= kp->err_min.y || p2.y >= kp->err_max.y) {
                    kp->kobj_regular[0] = *op;
                    kp->kobj_regular[1].center = p2;
                    kp->kobj_regular[1].error_fg = 0;
                    kp->kobj_regular[1].state_fg = -1;
                    return -1;
                }
            }
        }
    } while (++op < &kp->kobj_sample[4]);
    return 0;
}

// 0x80311650, size 0x174
static s8 select_1obj_continue(KPADInside *kp) {
    KPADObject *op1;
    KPADObject *op2;
    KPADObject *rp1;
    KPADObject *rp2;
    f32 vx;
    f32 vy;
    f32 min;
    f32 f1;
    min = kp_err_near_pos * kp_err_near_pos;
    op1 = &kp->kobj_regular[0];
    do {
        if (op1->error_fg == 0 && op1->state_fg == 0) {
            op2 = &kp->kobj_sample[0];
            do {
                if (op2->error_fg == 0) {
                    vx = op1->center.x - op2->center.x;
                    vy = op1->center.y - op2->center.y;
                    f1 = vx * vx + vy * vy;
                    if (f1 < min) {
                        min = f1;
                        rp1 = op1;
                        rp2 = op2;
                    }
                }
            } while (++op2 < &kp->kobj_sample[4]);
        }
    } while (++op1 < &kp->kobj_regular[2]);
    if (min == kp_err_near_pos * kp_err_near_pos) return 0;
    *rp1 = *rp2;
    kp->sec_nrm.x = kp->sec_nrm_hori.x * kp->acc_horizon.x + kp->sec_nrm_hori.y * kp->acc_horizon.y;
    kp->sec_nrm.y = kp->sec_nrm_hori.y * kp->acc_horizon.x - kp->sec_nrm_hori.x * kp->acc_horizon.y;
    vx = kp->sec_length * kp->sec_nrm.x;
    vy = kp->sec_length * kp->sec_nrm.y;
    if (rp1 == &kp->kobj_regular[0]) {
        kp->kobj_regular[1].center.x = rp1->center.x + vx;
        kp->kobj_regular[1].center.y = rp1->center.y + vy;
        kp->kobj_regular[1].error_fg = 0;
        kp->kobj_regular[1].state_fg = -1;
    } else {
        kp->kobj_regular[0].center.x = rp1->center.x - vx;
        kp->kobj_regular[0].center.y = rp1->center.y - vy;
        kp->kobj_regular[0].error_fg = 0;
        kp->kobj_regular[0].state_fg = -1;
    }
    if (kp->p.dpd_valid_fg < 0) return -1;
    return 1;
}

// 0x803117C4, size 0x5CC
static void calc_dpd_variable(KPADInside *kp, s8 ct) {
    Vec2 pos;
    Vec2 vec;
    f32 f1;
    f32 f2;
    f32 rx;
    f32 ry;
    f32 dist;
    if (ct == 0) {
        kp->p.dpd_valid_fg = 0;
        return;
    }
    pos.x = kp->sec_nrm_hori.x * kp->sec_nrm.x + kp->sec_nrm_hori.y * kp->sec_nrm.y;
    pos.y = kp->sec_nrm_hori.y * kp->sec_nrm.x - kp->sec_nrm_hori.x * kp->sec_nrm.y;
    if (kp->p.dpd_valid_fg == 0) {
        kp->p.horizon = pos;
        kp->p.hori_vec = Vec2_0;
        kp->p.hori_speed = 0.0f;
    } else {
        vec.x = pos.x - kp->p.horizon.x;
        vec.y = pos.y - kp->p.horizon.y;
        f1 = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
        if (kp->hori_play_mode == 0) {
            if (f1 >= kp->hori_play_radius) {
                f2 = 1.0f;
            } else {
                f2 = f1 / kp->hori_play_radius;
                f2 *= f2;
                f2 *= f2;
            }
            f2 *= kp->hori_sensitivity;
            vec.x = f2 * vec.x + kp->p.horizon.x;
            vec.y = f2 * vec.y + kp->p.horizon.y;
            f1 = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
            vec.x /= f1;
            vec.y /= f1;
            kp->p.hori_vec.x = vec.x - kp->p.horizon.x;
            kp->p.hori_vec.y = vec.y - kp->p.horizon.y;
            kp->p.hori_speed = (f32)sqrt(kp->p.hori_vec.x * kp->p.hori_vec.x + kp->p.hori_vec.y * kp->p.hori_vec.y);
            kp->p.horizon = vec;
        } else {
            if (f1 > kp->hori_play_radius) {
                f1 = (f1 - kp->hori_play_radius) / f1 * kp->hori_sensitivity;
                vec.x = vec.x * f1 + kp->p.horizon.x;
                vec.y = vec.y * f1 + kp->p.horizon.y;
                f1 = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
                vec.x /= f1;
                vec.y /= f1;
                kp->p.hori_vec.x = vec.x - kp->p.horizon.x;
                kp->p.hori_vec.y = vec.y - kp->p.horizon.y;
                kp->p.hori_speed = (f32)sqrt(kp->p.hori_vec.x * kp->p.hori_vec.x + kp->p.hori_vec.y * kp->p.hori_vec.y);
                kp->p.horizon = vec;
            } else {
                kp->p.hori_vec = Vec2_0;
                kp->p.hori_speed = 0.0f;
            }
        }
    }
    dist = kp->dist_vv1 / kp->sec_length;
    if (kp->p.dpd_valid_fg == 0) {
        kp->p.dist = dist;
        kp->p.dist_vec = 0.0f;
        kp->p.dist_speed = 0.0f;
    } else {
        f2 = dist - kp->p.dist;
        if (f2 < 0.0f) f1 = -f2;
        else f1 = f2;
        if (kp->dist_play_mode == 0) {
            if (f1 >= kp->dist_play_radius) {
                f1 = 1.0f;
            } else {
                f1 /= kp->dist_play_radius;
                f1 *= f1;
                f1 *= f1;
            }
            f1 *= kp->dist_sensitivity;
            kp->p.dist_vec = f1 * f2;
            if (kp->p.dist_vec < 0.0f) kp->p.dist_speed = -kp->p.dist_vec;
            else kp->p.dist_speed = kp->p.dist_vec;
            kp->p.dist += kp->p.dist_vec;
        } else {
            if (f1 > kp->dist_play_radius) {
                f1 = (f1 - kp->dist_play_radius) / f1 * kp->dist_sensitivity;
                kp->p.dist_vec = f1 * f2;
                if (kp->p.dist_vec < 0.0f) kp->p.dist_speed = -kp->p.dist_vec;
                else kp->p.dist_speed = kp->p.dist_vec;
                kp->p.dist += kp->p.dist_vec;
            } else {
                kp->p.dist_vec = 0.0f;
                kp->p.dist_speed = 0.0f;
            }
        }
    }
    pos.x = kp->kobj_regular[0].center.x + kp->kobj_regular[1].center.x; pos.x = 0.5f * pos.x;
    pos.y = kp->kobj_regular[0].center.y + kp->kobj_regular[1].center.y; pos.y = 0.5f * pos.y;
    rx = kp->sec_nrm.x * kp->sec_nrm_hori.x + kp->sec_nrm.y * kp->sec_nrm_hori.y;
    ry = -kp->sec_nrm.y * kp->sec_nrm_hori.x + kp->sec_nrm.x * kp->sec_nrm_hori.y;
    f1 = rx * pos.x - ry * pos.y;
    f2 = ry * pos.x + rx * pos.y;
    vec.x = kp->dpd2pos_scale * (kp->center_org.x - f1);
    vec.y = kp->dpd2pos_scale * (kp->center_org.y - f2);
    pos.x = -kp->accXY_nrm_hori.y * vec.x + kp->accXY_nrm_hori.x * vec.y;
    pos.y = -kp->accXY_nrm_hori.x * vec.x - kp->accXY_nrm_hori.y * vec.y;
    if (kp->p.dpd_valid_fg == 0) {
        kp->p.pos = pos;
        kp->p.vec = Vec2_0;
        kp->p.speed = 0.0f;
    } else {
        vec.x = pos.x - kp->p.pos.x;
        vec.y = pos.y - kp->p.pos.y;
        f1 = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
        if (kp->pos_play_mode == 0) {
            if (f1 >= kp->pos_play_radius) {
                f2 = 1.0f;
            } else {
                f2 = f1 / kp->pos_play_radius;
                f2 *= f2;
                f2 *= f2;
            }
            f2 *= kp->pos_sensitivity;
            kp->p.vec.x = f2 * vec.x;
            kp->p.vec.y = f2 * vec.y;
            kp->p.speed = (f32)sqrt(kp->p.vec.x * kp->p.vec.x + kp->p.vec.y * kp->p.vec.y);
            kp->p.pos.x += kp->p.vec.x;
            kp->p.pos.y += kp->p.vec.y;
        } else {
            if (f1 > kp->pos_play_radius) {
                f1 = (f1 - kp->pos_play_radius) / f1 * kp->pos_sensitivity;
                kp->p.vec.x = f1 * vec.x;
                kp->p.vec.y = f1 * vec.y;
                kp->p.speed = (f32)sqrt(kp->p.vec.x * kp->p.vec.x + kp->p.vec.y * kp->p.vec.y);
                kp->p.pos.x += kp->p.vec.x;
                kp->p.pos.y += kp->p.vec.y;
            } else {
                kp->p.vec = Vec2_0;
                kp->p.speed = 0.0f;
            }
        }
    }
    kp->p.dpd_valid_fg = ct;
}

static inline void check_kobj_outside_frame(KPADInside *kp, KPADObject *kobj_t) {
    KPADObject *op = &kobj_t[3];
    do {
        if (op->error_fg >= 0) {
            if (op->center.x <= kp->err_min.x || op->center.x >= kp->err_max.x || op->center.y <= kp->err_min.y || op->center.y >= kp->err_max.y) op->error_fg |= 1;
        }
    } while (--op >= &kobj_t[0]);
}
static inline void check_kobj_same_position(KPADObject *kobj_t) {
    KPADObject *op1 = &kobj_t[0];
    KPADObject *op2;
    do {
        if (op1->error_fg == 0) {
            op2 = op1 + 1;
            do {
                if (op2->error_fg == 0 && op1->center.x == op2->center.x && op1->center.y == op2->center.y) op2->error_fg |= 2;
            } while (++op2 <= &kobj_t[3]);
        }
    } while (++op1 < &kobj_t[3]);
}

// 0x80311D90, size 0x458
static void read_kpad_dpd(KPADInside *kp, KPADUnifiedWpadStatus *uwp) {
    DPDObject *wop;
    KPADObject *op1;
    f32 vy;
    f32 vx;
    f32 f1;
    f32 f2;
    s8 fg;
    if (uwp->fmt == 2 || uwp->fmt == 5 || uwp->fmt == 8) {
        wop = &uwp->u.core.obj[3];
        op1 = &kp->kobj_sample[3];
        do {
            if (wop->size != 0) {
                op1->center.x = 0.001953125f * (f32)wop->x - 0.9990234375f;
                op1->center.y = 0.001953125f * (f32)wop->y - 0.7490234375f;
                op1->error_fg = 0;
                op1->state_fg = 0;
            } else {
                op1->error_fg = -1;
            }
            --wop;
        } while (--op1 >= &kp->kobj_sample[0]);
    } else {
        op1 = &kp->kobj_sample[3];
        do { op1->error_fg = -1; } while (--op1 >= &kp->kobj_sample[0]);
    }
    check_kobj_outside_frame(kp, kp->kobj_sample);
    check_kobj_same_position(kp->kobj_sample);
    kp->valid_objs = 0;
    op1 = &kp->kobj_sample[3];
    do {
        if (op1->error_fg == 0) ++kp->valid_objs;
    } while (--op1 >= &kp->kobj_sample[0]);
    if (kp->p.acc_vertical.x <= kp_err_up_inpr) goto none;
    if (kp->p.dpd_valid_fg == 2 || kp->p.dpd_valid_fg == -2) {
        if (kp->valid_objs >= 2) {
            fg = select_2obj_continue(kp);
            if (fg != 0) goto selected;
        }
        if (kp->valid_objs >= 1) {
            fg = select_1obj_continue(kp);
            if (fg != 0) goto selected;
        }
    } else if (kp->p.dpd_valid_fg == 1 || kp->p.dpd_valid_fg == -1) {
        if (kp->valid_objs >= 2) {
            fg = select_2obj_first(kp);
            if (fg != 0) goto selected;
        }
        if (kp->valid_objs >= 1) {
            fg = select_1obj_continue(kp);
            if (fg != 0) goto selected;
        }
    } else {
        if (kp->valid_objs >= 2) {
            fg = select_2obj_first(kp);
            if (fg != 0) goto selected;
        }
        if (kp->valid_objs == 1) {
            fg = select_1obj_first(kp);
            if (fg != 0) goto selected;
        }
    }
none:
    fg = 0;
selected:
    if (fg != 0) {
        vx = kp->kobj_regular[1].center.x - kp->kobj_regular[0].center.x;
        vy = kp->kobj_regular[1].center.y - kp->kobj_regular[0].center.y;
        f2 = (f32)sqrt(vx * vx + vy * vy);
        kp->sec_length = f2;
        f1 = 1.0f / f2;
        vx *= f1;
        vy *= f1;

        kp->sec_nrm.x = vx;kp->sec_dist = kp->dist_vv1 * f1;kp->sec_nrm.y = vy;
        kp->obj_horizon.x = kp->sec_nrm_hori.x * kp->sec_nrm.x + kp->sec_nrm_hori.y * kp->sec_nrm.y;
        kp->obj_horizon.y = kp->sec_nrm_hori.y * kp->sec_nrm.x - kp->sec_nrm_hori.x * kp->sec_nrm.y;
        if (kp->ah_circle_ct == 0 && kp->obj_horizon.x * kp->acc_horizon.x + kp->obj_horizon.y * kp->acc_horizon.y <= kp_err_acc_inpr) {
            fg = 0;
            kp->kobj_regular[0].error_fg = kp->kobj_regular[1].error_fg = 1;
        }
        if (kp->p.dpd_valid_fg == 2 && fg == 2) {
            if (kp->dist_ct == 200) kp->dist_vec_ref = kp->sec_length;
            else ++kp->dist_ct;
        } else {
            kp->dist_ct = 0;
        }
    } else {
        kp->dist_ct = 0;
    }
    calc_dpd_variable(kp, fg);
}

// 0x803121E8, size 0x128
static void clamp_stick_circle(Vec2 *vec, s32 x, s32 y, s32 min, s32 max) {
    f32 fx;
    f32 fy;
    f32 fmin;
    f32 fmax;
    f32 len;
    fx = (f32)x;
    fy = (f32)y;
    fmin = (f32)min;
    fmax = (f32)max;
    len = (f32)sqrt(fx * fx + fy * fy);
    if (len <= fmin) {
        vec->x = vec->y = 0.0f;
    } else if (len >= fmax) {
        vec->x = fx / len;
        vec->y = fy / len;
    } else {
        len = (len - fmin) / (fmax - fmin) / len;
        vec->x = fx * len;
        vec->y = fy * len;
    }
}

static inline void clamp_axis(f32 *out, s32 x, s32 min, s32 max) {
    if (x < 0) {
        if (-x <= min) *out = 0.0f;
        else if (-x >= max) *out = 1.0f;
        else *out = (f32)(-x - min) / (f32)(max - min);
        *out = -*out;
    } else {
        if (x <= min) *out = 0.0f;
        else if (x >= max) *out = 1.0f;
        else *out = (f32)(x - min) / (f32)(max - min);
    }
}

// 0x80312310, size 0x224
static void clamp_stick_cross(Vec2 *vec, s32 x, s32 y, s32 min, s32 max) {
    f32 len;
    clamp_axis(&vec->x, x, min, max);
    clamp_axis(&vec->y, y, min, max);
    len = vec->x * vec->x + vec->y * vec->y;
    if (len > 1.0f) {
        len = (f32)sqrt(len);
        vec->x = vec->x / len;
        vec->y = vec->y / len;
    }
}

typedef void (*ClampFunc)(Vec2 *, s32, s32, s32, s32);
static inline void clamp_trigger(f32 *out, s32 x, s32 min, s32 max) {
    if (x <= min) *out = 0.0f;
    else if (x >= max) *out = 1.0f;
    else *out = (f32)(x - min) / (f32)(max - min);
}

// 0x80312534, size 0x278
static void read_kpad_stick(KPADInside *kp, KPADUnifiedWpadStatus *uwp) {
    KPADEXStatus *ex = &kp->p.ex_status;
    ClampFunc clamp = kp_stick_clamp_cross ? clamp_stick_circle : clamp_stick_cross;
    if (uwp->u.core.dev == 1 && (uwp->fmt == 3 || uwp->fmt == 4 || uwp->fmt == 5)) {
            if (kp->exResetReq) {
                kp->exResetReq = 0;
                ex->fs.stick = Vec2_0;
                ex->fs.acc.x = ex->fs.acc.z = 0.0f;
                ex->fs.acc.y = -1.0f;
                ex->fs.acc_value = 1.0f;
                ex->fs.acc_speed = 0.0f;
            }
            clamp(&ex->fs.stick, uwp->u.fs.fsStickX, uwp->u.fs.fsStickY, kp_fs_fstick_min, kp_fs_fstick_max);
    } else if (uwp->u.core.dev == 2 && (uwp->fmt == 6 || uwp->fmt == 7 || uwp->fmt == 8)) {
            if (kp->exResetReq) {
                kp->exResetReq = 0;
                ex->cl.lstick = Vec2_0;
                ex->cl.rstick = Vec2_0;
                ex->cl.ltrigger = ex->cl.rtrigger = 0.0f;
                ex->cl.hold = ex->cl.trig = ex->cl.release = 0;
                kp->btn_cl_repeat_time = 0;
                kp->btn_cl_repeat_next = kp->btn_repeat_delay;
            }
            clamp(&ex->cl.lstick, uwp->u.cl.clLStickX, uwp->u.cl.clLStickY, kp_cl_stick_min, kp_cl_stick_max);
            clamp(&ex->cl.rstick, uwp->u.cl.clRStickX, uwp->u.cl.clRStickY, kp_cl_stick_min, kp_cl_stick_max);
            clamp_trigger(&ex->cl.ltrigger, uwp->u.cl.clTriggerL, kp_cl_trigger_min, kp_cl_trigger_max);
            clamp_trigger(&ex->cl.rtrigger, uwp->u.cl.clTriggerR, kp_cl_trigger_min, kp_cl_trigger_max);
    }
}

void KPADiSamplingCallback(s32 chan);
void *memcpy(void *, const void *, u32);
typedef struct { s16 x, y, z; } WPADAcc;
static void KPADiControlDpdCallback(s32 chan, s32 result);

// 0x803127AC, size 0x72C
s32 KPADRead(s32 chan, KPADStatus *samplingBufs, u32 length) {
    s32 result = 0;
    KPADUnifiedWpadStatus uniBuf;
    KPADUnifiedWpadStatus *uwp;
    KPADStatus *sp;
    BOOL e;
    s32 idx;
    s32 probe;
    KPADInside *kp = &inside_kpads[chan];
    u32 bufCount;
    KPADStatus *sp2;
    u32 ct2;
    KPADStatus *sp3;
    u32 ct3;
    u32 ct;
    u32 hold;
    u8 dev;
    u32 fsHold;
    u32 clHold;
    if (WPADGetStatus() != 3) return 0;
    e = OSDisableInterrupts();
    if (kp->readLock) {
        OSRestoreInterrupts(e);
        return 0;
    }
    kp->readLock = 1;
    probe = WPADProbe(chan, 0);
    if (probe == -1 && kp->dpdCallback && kp->dpdPreparing && !kp->dpdResult) KPADiControlDpdCallback(chan, 0);
    OSRestoreInterrupts(e);
    if (kp->resetReq) {
        kp->p.wpad_err = probe;
        reset_kpad(kp);
    }
    WPADSetSamplingCallback(chan, KPADiSamplingCallback);
    if (kp->bufCount == 0 || samplingBufs == 0 || length == 0) goto end;
    e = OSDisableInterrupts();
    bufCount = kp->bufCount;
    result = bufCount > length ? length : bufCount;
    ct = bufCount > length ? length : bufCount;
    result = ct;
    kp->bufCount = 0;
    sp = &samplingBufs[ct];
    idx = kp->bufIdx - result;
    if (idx < 0) idx += 16;
    --sp;
    while (--ct) {
        --sp;
        *(KPADUnifiedWpadStatus *)sp = kp->uniRingBuf[idx];
        if (++idx >= 16) idx = 0;
    }
    uniBuf = kp->uniRingBuf[idx];
    OSRestoreInterrupts(e);
    {
        WPADAcc unit0 = {1, 1, 1};
        WPADAcc unit1 = {1, 1, 1};
        WPADGetAccGravityUnit(chan, 0, &unit0);
        if (unit0.x * unit0.y * unit0.z != 0) {
            kp->rm_acc_scale.x = 1.0f / (f32)unit0.x;
            kp->rm_acc_scale.y = 1.0f / (f32)unit0.y;
            kp->rm_acc_scale.z = 1.0f / (f32)unit0.z;
        } else {
            kp->rm_acc_scale.x = 0.01f;
            kp->rm_acc_scale.y = 0.01f;
            kp->rm_acc_scale.z = 0.01f;
        }
        WPADGetAccGravityUnit(chan, 1, &unit1);
        if (unit1.x * unit1.y * unit1.z != 0) {
            kp->fs_acc_scale.x = 1.0f / (f32)unit1.x;
            kp->fs_acc_scale.y = 1.0f / (f32)unit1.y;
            kp->fs_acc_scale.z = 1.0f / (f32)unit1.z;
        } else {
            kp->fs_acc_scale.x = 0.005f;
            kp->fs_acc_scale.y = 0.005f;
            kp->fs_acc_scale.z = 0.005f;
        }
    }
    hold = fsHold = clHold = 0xFFFF;
    dev = 0xFD;
    sp2 = &samplingBufs[result];
    --sp2;
    ct2 = result;
    do {
        --sp2;
        uwp = ct2 > 1 ? (KPADUnifiedWpadStatus *)sp2 : &uniBuf;
        switch (uwp->u.core.err) {
        case 0:
            dev = uwp->u.core.dev;
            if (dev == 1) {
                fsHold = uwp->u.core.button;
                clHold = 0;
            } else if (dev == 2) {
                clHold = uwp->u.cl.clButton;
                fsHold = 0;
            } else {
                clHold = 0;
                fsHold = 0;
            }
        case -2:
        case -7:
            hold = uwp->u.core.button;
        }
    } while (--ct2);
    if (hold == 0xFFFF) {
        do {
            memcpy(samplingBufs, kp, sizeof(KPADStatus));
            ++samplingBufs;
        } while (--result);
        goto end;
    }
    if (fsHold == 0xFFFF) fsHold = kp->p.hold;
    if (clHold == 0xFFFF) clHold = kp->p.ex_status.cl.hold;
    {
        u32 newHold;
        u32 last;
        u32 change;
        change = kp->p.hold;
        last = change & 0xFFFF;
        kp->p.hold = (hold & 0x9FFF) | (fsHold & 0x6000);
        change = kp->p.hold ^ last;
        kp->p.trig = change & kp->p.hold;
        kp->p.release = change & last;
        if (dev == 2) {
            change = kp->p.ex_status.cl.hold;
            last = change & 0xFFFF;
            kp->p.ex_status.cl.hold = clHold & 0xFFFF;
            change = kp->p.ex_status.cl.hold ^ last;
            kp->p.ex_status.cl.trig = change & kp->p.ex_status.cl.hold;
            kp->p.ex_status.cl.release = change & last;
        }
    }
    calc_button_repeat(kp, dev, bufCount);
    sp = &samplingBufs[result];
    --sp;
    ct3 = result;
    do {
        --sp;
        uwp = ct3 > 1 ? (KPADUnifiedWpadStatus *)sp : &uniBuf;
        kp->p.wpad_err = uwp->u.core.err;
        if (kp->p.dev_type != uwp->u.core.dev && (uwp->u.core.err == 0 || uwp->u.core.err == -1 || uwp->u.core.err == -2)) {
            kp->p.dev_type = uwp->u.core.dev;
            kp->exResetReq = 1;
        }
        kp->p.data_format = uwp->fmt;
        switch (uwp->u.core.err) {
        case 0:
            read_kpad_stick(kp, uwp);
        case -7:
            read_kpad_acc(kp, uwp);
            read_kpad_dpd(kp, uwp);
            break;
        default:
            kp->p.dpd_valid_fg = 0;
            break;
        }
        sp[1] = kp->p;
    } while (--ct3);
end:
    kp->readLock = 0;
    return result;
}

static inline f32 calc_scale(KPADInside *kp) {
    f32 fx = 1.0f, fy = 0.75f, len = (f32)sqrt(fx * fx + fy * fy);
    if (kp->center_org.x < 0.0f) fx += kp->center_org.x;
    else fx -= kp->center_org.x;
    if (kp->center_org.y < 0.0f) fy += kp->center_org.y;
    else fy -= kp->center_org.y;
    return len / (fx < fy ? fx : fy);
}
static inline void KPADSetObjInterval_(f32 interval) {
    BOOL e = OSDisableInterrupts();
    kp_obj_interval = interval;
    kp_dist_vv1 = kp_err_dist_min = interval / 0.38386398553848267f;
    OSRestoreInterrupts(e);
}
static inline void KPADReset_(void) {
    s32 chan = 3;
    KPADInside *kp = &inside_kpads[3];
    do {
        if (WPADGetStatus() == 3) WPADControlMotor(chan, 0);
        kp->resetReq = 1;
        --kp;
    } while (--chan >= 0);
}
static inline void KPADReset1_(void) {
    KPADInside *kp = &inside_kpads[3];
    s32 chan = 3;
    do {
        if (WPADGetStatus() == 3) WPADControlMotor(chan, 0);
        kp->resetReq = 1;
        --kp;
    } while (--chan >= 0);
}
static inline void KPADReset2_(void) {
    KPADInside *kp;
    s32 chan;
    chan = 3;
    kp = &inside_kpads[chan];
    do {
        if (WPADGetStatus() == 3) WPADControlMotor(chan, 0);
        kp->resetReq = 1;
        --kp;
    } while (--chan >= 0);
}

// 0x80312ED8, size 0x2F4
void KPADInit(void) {
    f32 one;
    u32 i;
    KPADInside *kp;
    s32 chan;
    WPADInit();
    memset(inside_kpads, 0, sizeof(inside_kpads));
    kp_err_dist_max = (f32)WPADGetDpdSensitivity() + (one = 1.0f);
    kp = &inside_kpads[0];
    chan = 0;
    do {
        kp->dpdEnabled = 1;
        kp->dpdCommand = 0;
        kp->p.dev_type = 0xFD;
        kp->p.data_format = 0;
        kp->idist = idist_org;
        kp->accXY_nrm_hori = iaccXY_nrm_hori;
        kp->sec_nrm_hori = isec_nrm_hori;
        kp->center_org = icenter_org;
        kp->dpd2pos_scale = calc_scale(kp);
        kp->pos_play_radius = kp->hori_play_radius = kp->dist_play_radius = kp->acc_play_radius = 0.0f;
        kp->pos_sensitivity = kp->hori_sensitivity = kp->dist_sensitivity = kp->acc_sensitivity = one;
        kp->pos_play_mode = kp->hori_play_mode = kp->dist_play_mode = kp->acc_play_mode = 0;
        kp->btn_repeat_delay = 40000;
        kp->btn_repeat_pulse = 0;
        kp->btn_repeat_time = 0;
        kp->btn_repeat_next = 40000;
        kp->btn_cl_repeat_time = 0;
        kp->btn_cl_repeat_next = 40000;
        kp->sensorBarChanged = 1;
        kp->sensorBarUsed = 1;
        kp->reviseFs = 0;
        kp_fs_rot[0][0] = one;
        kp_fs_rot[0][1] = 0.0f;
        kp_fs_rot[0][2] = 0.0f;
        kp_fs_rot[0][3] = 0.0f;
        kp_fs_rot[1][0] = 0.0f;
        kp_fs_rot[1][1] = (f32)cos(0.01745329238474369f * kp_fs_revise_deg);
        kp_fs_rot[1][2] = (f32)-sin(0.01745329238474369f * kp_fs_revise_deg);
        kp_fs_rot[1][3] = 0.0f;
        kp_fs_rot[2][0] = 0.0f;
        kp_fs_rot[2][1] = (f32)sin(0.01745329238474369f * kp_fs_revise_deg);
        kp_fs_rot[2][2] = (f32)cos(0.01745329238474369f * kp_fs_revise_deg);
        kp_fs_rot[2][3] = 0.0f;
        i = 0;
        do { kp->uniRingBuf[i].u.core.err = -1; } while (++i < 16);
        ++kp;
    } while (++chan < 4);
    KPADSetObjInterval_(kp_obj_interval);
    KPADReset2_();
    OSRegisterVersion(__KPADVersion);
}

static void KPADiControlDpdCallback(s32 chan, s32 result);

// 0x803131CC, size 0x2D8
void KPADiSamplingCallback(s32 chan) {
    KPADInside *kp;
    u32 type;
    u32 idx;
    u32 i;
    KPADUnifiedWpadStatus *uwp;
    u8 cmd;
    static struct { u8 dpdCommand, dataFormat; } table[6] = {{0, 1}, {3, 2}, {0, 4}, {1, 5}, {0, 7}, {1, 8}};
    kp = &inside_kpads[chan];
    if (WPADProbe(chan, &type) != -1) {
        idx = kp->bufIdx;
        if (idx >= 16) idx = 0;
        uwp = &kp->uniRingBuf[idx];
        WPADRead(chan, uwp);
        uwp->fmt = WPADGetDataFormat(chan);
        kp->bufIdx = idx + 1;
        if (kp->bufCount < 16) kp->bufCount++;
        if (kp->sensorBarChanged) {
            f32 y;
            if (kp->sensorBarUsed) y = WPADGetSensorBarPosition() == 1 ? 0.2f : -0.2f;
            else y = 0.0f;
            kp->center_org.x = 0.0f;
            kp->center_org.y = -y;
            kp->dpd2pos_scale = calc_scale(kp);
            kp->sensorBarChanged = 0;
        }
        switch (type) {
        case 0: case 0xFB: case 0xFC: case 0xFF: i = 0; break;
        case 1: i = 2; break;
        case 2: i = 4; break;
        default: goto end;
        }
        if (kp->dpdEnabled) i++;
        if (WPADIsDpdEnabled(chan)) cmd = kp->dpdCommand;
        else cmd = 0;
        if (cmd != table[i].dpdCommand) {
            if (kp->dpdCallback && !kp->dpdPreparing) {
                kp->dpdPreparing = 1;
                kp->dpdCallback(chan, 0);
                kp->dpdResult = 0;
            }
            if (!kp->dpdBusy) {
                kp->dpdBusy = 1;
                if (WPADControlDpd(chan, table[i].dpdCommand, KPADiControlDpdCallback) == 0) kp->dpdCommand = table[i].dpdCommand;
            }
        } else if (uwp->fmt != table[i].dataFormat) {
            WPADSetDataFormat(chan, table[i].dataFormat);
        }
    }
end:
    if (kp->samplingCallback) kp->samplingCallback(chan);
}

// 0x803134A4, size 0x7C
static void KPADiControlDpdCallback(s32 chan, s32 result) {
    KPADInside *kp = &inside_kpads[chan];
    if (result == 0 && kp->dpdCallback && !kp->dpdResult) {
        kp->dpdResult = 1;
        kp->dpdCallback(chan, 1);
        kp->dpdPreparing = 0;
    }
    kp->dpdBusy = 0;
}
