// hidd_pm.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int hidd_pm_set_now(void *a0);
extern int hd_cb[];
void *memcpy(void *, const void *, unsigned long);
#ifdef NON_MATCHING
void hidd_pm_inact_timeout(void);
int BTM_SetPowerMode(int, int, void *);
void btu_start_timer(void *, int, int);
#endif

#ifdef NON_MATCHING
// 0x802E4A7C, size 0x1D8. Compiles, but does not match the original code.
int hidd_pm_set_now(void *a0) {
    int tmp1;
    int tmp2[4];
    tmp2[0] = 0;
    tmp2[1] = 0;
    *(unsigned short *)((char *)tmp2 + 0x8) = 0;
    *((unsigned char *)&tmp1) = 0;
    if (*(unsigned char *)((char *)hd_cb + 0x6e)) {
        *(unsigned char *)((char *)hd_cb + 0x78) = 255;
        return 1;
    }
    unsigned char t1 = *(unsigned char *)((char *)hd_cb + 0x6a);
    unsigned char t2 = *(unsigned char *)((char *)a0 + 0x8);
    if (t2 == (unsigned int)t1) {
        if (!t2) {
            *(unsigned char *)((char *)hd_cb + 0x78) = 255;
            return 1;
        }
        unsigned short t3 = *(unsigned short *)((char *)hd_cb + 0x6c);
        if (t3 >= (unsigned int)*(unsigned short *)((char *)a0 + 0x2) && t3 <= (unsigned int)*(unsigned short *)a0) {
            *(unsigned char *)((char *)hd_cb + 0x78) = 255;
            return 1;
        }
    }
    switch ((int)t2) {
    case 0:
        if (t1 == 2) {
            *((unsigned char *)&tmp1) = BTM_SetPowerMode(128, (int)hd_cb, tmp2);
            *(unsigned char *)((char *)hd_cb + 0x6e) = 1;
        } else if (t1 == 3) {
            *((unsigned char *)&tmp1) = BTM_SetPowerMode(128, (int)hd_cb, tmp2);
            *(unsigned char *)((char *)hd_cb + 0x6e) = 1;
        }
        break;
    case 2:
        if (t1) {
            hidd_pm_set_now(tmp2);
        } else {
            *((unsigned char *)&tmp1) = BTM_SetPowerMode(128, (int)hd_cb, a0);
            *(unsigned char *)((char *)hd_cb + 0x6e) = 1;
        }
        break;
    case 3:
        if (t1) {
            hidd_pm_set_now(tmp2);
        } else {
            *((unsigned char *)&tmp1) = BTM_SetPowerMode(128, (int)hd_cb, a0);
            *(unsigned char *)((char *)hd_cb + 0x6e) = 1;
        }
        break;
    }
    unsigned char t4 = *((unsigned char *)&tmp1);
    if (t4 <= 1) {
        return 1;
    }
    *((unsigned char *)&tmp1) += 55;
    int t5 = hd_cb[49];
    if (t5) {
        ((void (*)(int, int, int *))t5)(4, *(unsigned char *)((char *)hd_cb + 0x6f), &tmp1);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802E4C54, size 0x158. Compiles, but does not match the original code.
void hidd_pm_proc_mode_change(int a0, int a1, int a2) {
    int tmp1;
    *((unsigned char *)&tmp1) = a0;
    *(unsigned short *)((char *)&tmp1 + 0x2) = a2;
    if (*(unsigned char *)((char *)hd_cb + 0x140)) {
        *(unsigned char *)((char *)hd_cb + 0x6e) = 0;
        if ((unsigned char)a0) {
            if (hd_cb[49]) {
                ((void (*)(int, int, int *))hd_cb[49])(4, *(unsigned char *)((char *)hd_cb + 0x6f), &tmp1);
            }
        } else {
            unsigned short t1 = (unsigned short)a2;
            *(unsigned char *)((char *)hd_cb + 0x6a) = a1;
            *(unsigned short *)((char *)hd_cb + 0x6c) = a2;
            if (*(unsigned char *)((char *)hd_cb + 0x78) != 255) {
                if (*(unsigned char *)((char *)hd_cb + 0x78) == (unsigned int)a1) {
                    if (*(unsigned char *)((char *)hd_cb + 0x78)) {
                        if (t1 >= (unsigned int)*(unsigned short *)((char *)hd_cb + 0x72) && t1 <= (unsigned int)*(unsigned short *)((char *)hd_cb + 0x70)) {
                            *(unsigned char *)((char *)hd_cb + 0x78) = 255;
                        } else {
                            hidd_pm_set_now(hd_cb + 28);
                        }
                    } else {
                        *(unsigned char *)((char *)hd_cb + 0x78) = 255;
                    }
                } else {
                    hidd_pm_set_now(hd_cb + 28);
                }
            } else if (!a1) {
                memcpy(hd_cb + 28, hd_cb + 19, 10);
                hidd_pm_set_now(hd_cb + 19);
                *(unsigned char *)((char *)hd_cb + 0x6f) = 0;
                hd_cb[17] = (int)hidd_pm_inact_timeout;
                btu_start_timer(hd_cb + 13, 22, 60);
            }
            if (hd_cb[49]) {
                ((void (*)(int, int, void *))hd_cb[49])(3, a1, (void *)((char *)&tmp1 + 0x2));
            }
        }
    }
}
#endif

// 0x802E4DAC, size 0x4C
void hidd_pm_inact_timeout(void) {
    char *t1 = (char *)hd_cb;
    memcpy(hd_cb + 28, t1 + 0x56, 10);
    hidd_pm_set_now(t1 + 0x56);
    *(unsigned char *)(t1 + 0x6f) = 1;
}
