// btu_task1.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void BTE_InitStack(void);
void GKI_add_to_timer_list(void *, void *);
void GKI_remove_from_timer_list(void *, void *);
extern int _btu_g_count;
extern int _btu_last_timer_tick;
void bta_sys_init(void);
extern int btu_cb[];
extern int btu_count;
void btu_init_core(void);
extern int execute_btu;

// 0x802CF498, size 0x40
void btu_task_init(void) {
    *(unsigned char *)&btu_count = 1;
    execute_btu = 1;
    _btu_g_count = 0;
    _btu_last_timer_tick = 0;
    btu_init_core();
    BTE_InitStack();
    bta_sys_init();
}

// 0x802CF4D8, size 0x38C, TODO: btu_task_msg_handler
// 0x802CF864, size 0x70
void btu_start_timer(void *a0, int a1, int a2) {
    GKI_remove_from_timer_list(btu_cb + 16, a0);
    *(unsigned short *)((char *)a0 + 0x14) = a1;
    *(int *)((char *)a0 + 0xc) = a2;
    GKI_add_to_timer_list(btu_cb + 16, a0);
}

// 0x802CF8D4, size 0x14
void btu_stop_timer(int a0) {
    GKI_remove_from_timer_list(btu_cb + 16, (void *)a0);
}
