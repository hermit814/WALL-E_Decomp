// bte_main.c
// Functions are listed in the order of the original object.

#include "bt/bte.h"

typedef struct { UINT16 vid; UINT16 pid; } tHCISU_H2_CFG;
typedef struct OSAlarm OSAlarm;
typedef long long OSTime_;
typedef void (*OSAlarmHandler)(OSAlarm *alarm, void *context);
struct OSAlarm { UINT8 data[0x30]; };
void OSCreateAlarm(OSAlarm *alarm);
void OSSetPeriodicAlarm(OSAlarm *alarm, OSTime_ start, OSTime_ period, OSAlarmHandler handler);
void OSCancelAlarm(OSAlarm *alarm);
OSTime_ OSGetTime(void);
void OSSwitchFiber(void (*pc)(void), void *newsp);
u32 __OSBusClock : 0x800000F8;
#define OS_TIMER_CLOCK (__OSBusClock / 4)
#define OSMillisecondsToTicks(msec) ((msec) * (OS_TIMER_CLOCK / 1000))
void btu_task_msg_handler(void);
void btu_task_init(void);
void BTE_Init(void);
BOOLEAN BTA_DmIsDeviceUp(void);
static void (*_bte_app_info)(int result);
BOOLEAN bte_target_mode;
UINT8 __BTUInterruptHandlerStack[0x1000] __attribute__((aligned(32)));
static OSAlarm _bte_alarm;
static tHCISU_H2_CFG bte_hcisu_h2_cfg = {0x0A5C, 0x2101};

// 0x802CF340, size 0x18
void BTUInterruptHandler(OSAlarm *alarm, void *context) {
    OSSwitchFiber(btu_task_msg_handler, __BTUInterruptHandlerStack + sizeof(__BTUInterruptHandlerStack));
}

// 0x802CF358, size 0xDC
int BTA_Init(void) {
    _bte_app_info = NULL;

    GKI_init();
    GKI_enable();

    BTE_Init();

    p_hcisu_if = (tHCISU_IF *)&hcisu_h2;
    p_hcisu_cfg = &bte_hcisu_h2_cfg;
    bte_hcisu_task(0);

    while (wait4hci) GKI_delay(100);

    btu_task_init();

    OSCreateAlarm(&_bte_alarm);
    OSSetPeriodicAlarm(&_bte_alarm, OSGetTime(), OSMillisecondsToTicks(2), BTUInterruptHandler);

    GKI_run(0);

    while (!BTA_DmIsDeviceUp()) GKI_delay(2000);

    return 0;
}

void BTA_CleanUp(void (*p_cback)(int result)) {
    _bte_app_info = p_cback;
    OSCancelAlarm(&_bte_alarm);
    bte_hcisu_close();
    GKI_shutdown();
}

// 0x802CF468, size 0x30
void bta_usb_close_evt(INT8 status) {
    if (_bte_app_info) {
        if (status >= 0) _bte_app_info(0);
        else _bte_app_info(1);
    }
}
