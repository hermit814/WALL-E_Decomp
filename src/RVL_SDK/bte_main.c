// bte_main.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GKI_shutdown(void);
void OSCancelAlarm(void *);
void OSSwitchFiber(int, void *);
extern int __BTUInterruptHandlerStack[];
extern int _bte_alarm[];
extern int _bte_app_info;
void bte_hcisu_close(void);
void btu_task_msg_handler(void);

// 0x802CF340, size 0x18
void BTUInterruptHandler(void) {
    OSSwitchFiber((int)btu_task_msg_handler, __BTUInterruptHandlerStack + 1024);
}

// 0x802CF358, size 0xDC, TODO: BTA_Init
// 0x802CF434, size 0x34
void BTA_CleanUp(int a0) {
    _bte_app_info = a0;
    OSCancelAlarm(_bte_alarm);
    bte_hcisu_close();
    GKI_shutdown();
}

// 0x802CF468, size 0x30
void bta_usb_close_evt(int a0) {
    if (!_bte_app_info) {
        return;
    }
    if ((signed char)a0 >= 0) {
        ((void (*)(int))_bte_app_info)(0);
        return;
    } else {
        ((void (*)(int))_bte_app_info)(1);
        return;
    }
}
