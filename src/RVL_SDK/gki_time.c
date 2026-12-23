// gki_time.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int GKI_get_taskid(void);
extern int gki_cb[];
#ifdef NON_MATCHING
void GKI_disable(void);
int GKI_enable(void);
#endif

#ifdef NON_MATCHING
// 0x802CD67C, size 0xBC. Compiles, but does not match the original code.
void gki_timers_init(void) {
    gki_cb[4622] = 0;
    gki_cb[4623] = 0;
    gki_cb[4624] = 0;
    gki_cb[4632] = 0;
    gki_cb[4640] = 0;
    gki_cb[4648] = 0;
    gki_cb[4656] = 0;
    gki_cb[4625] = 0;
    gki_cb[4633] = 0;
    gki_cb[4641] = 0;
    gki_cb[4649] = 0;
    gki_cb[4657] = 0;
    gki_cb[4626] = 0;
    gki_cb[4634] = 0;
    gki_cb[4642] = 0;
    gki_cb[4650] = 0;
    gki_cb[4658] = 0;
    gki_cb[4627] = 0;
    gki_cb[4635] = 0;
    gki_cb[4643] = 0;
    gki_cb[4651] = 0;
    gki_cb[4659] = 0;
    gki_cb[4628] = 0;
    gki_cb[4636] = 0;
    gki_cb[4644] = 0;
    gki_cb[4652] = 0;
    gki_cb[4660] = 0;
    gki_cb[4629] = 0;
    gki_cb[4637] = 0;
    gki_cb[4645] = 0;
    gki_cb[4653] = 0;
    gki_cb[4661] = 0;
    gki_cb[4630] = 0;
    gki_cb[4638] = 0;
    gki_cb[4646] = 0;
    gki_cb[4654] = 0;
    gki_cb[4662] = 0;
    gki_cb[4631] = 0;
    gki_cb[4639] = 0;
    gki_cb[4647] = 0;
    gki_cb[4655] = 0;
    gki_cb[4663] = 0;
}
#endif

#ifdef NON_MATCHING
// 0x802CD738, size 0x14. Compiles, but does not match the original code.
int GKI_get_tick_count(void) {
    return gki_cb[4618];
}
#endif

#ifdef NON_MATCHING
// 0x802CD74C, size 0x150. Compiles, but does not match the original code.
void GKI_start_timer(int a0, int a1, int a2) {
    int v1 = a1;
    int t1 = GKI_get_taskid();
    int v2 = 0;
    if (v1 <= 0) {
        v1 = 1;
    }
    int t2 = v1 & ((-a2 | a2) >> 31);
    GKI_disable();
    int v3 = 0x7fffffff;
    if (v3 - (gki_cb[4623] - gki_cb[4622]) > v1) {
        v3 = v1 + (gki_cb[4623] - gki_cb[4622]);
    }
    switch (a0) {
    case 0:
        (&(gki_cb + 49152)[t1 & 255])[-7648] = t2;
        (&(gki_cb + 49152)[t1 & 255])[-7656] = v3;
        break;
    case 1:
        (&(gki_cb + 49152)[t1 & 255])[-7632] = t2;
        (&(gki_cb + 49152)[t1 & 255])[-7640] = v3;
        break;
    default: {
        v2 = 1;
        break;
    }
    }
    if (!v2 && v1 > 0) {
        int t3 = gki_cb[4623];
        if (t3) {
            if (v1 < gki_cb[4622] && gki_cb[4622] > 0) {
                gki_cb[4623] = v1 + (t3 - gki_cb[4622]);
                gki_cb[4622] = v1;
            }
        } else {
            int t4 = gki_cb[4622];
            gki_cb[4623] = v1 + (t3 - t4);
            gki_cb[4622] = v1;
        }
    }
    GKI_enable();
}
#endif

// 0x802CD89C, size 0x88
void GKI_stop_timer(int a0) {
    int t1 = GKI_get_taskid();
    switch (a0) {
    case 0:
        (&(gki_cb + 49152)[t1 & 255])[-7648] = 0;
        (&(gki_cb + 49152)[t1 & 255])[-7656] = 0;
        break;
    case 1:
        (&(gki_cb + 49152)[t1 & 255])[-7632] = 0;
        (&(gki_cb + 49152)[t1 & 255])[-7640] = 0;
        break;
    }
}

// 0x802CD924, size 0x14
void GKI_init_timer_list(int a0) {
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x8) = 0;
}

// 0x802CD938, size 0x8C
int GKI_update_timer_list(void *a0, int a1) {
    void *v1 = *(void **)a0;
    int v2 = 0;
    while (v1 && *(int *)((char *)v1 + 0xc) <= 0) {
        v1 = *(void **)v1;
        v2++;
    }
    int v3 = a1;
    while (v1 && v3 > 0) {
        int t1 = *(int *)((char *)v1 + 0xc);
        *(int *)((char *)v1 + 0xc) -= v3;
        if (*(int *)((char *)v1 + 0xc) <= 0) {
            *(int *)((char *)v1 + 0xc) = 0;
            v2++;
        }
        v3 -= t1;
        v1 = *(void **)v1;
    }
    int t2 = *(int *)((char *)a0 + 0x8);
    if (t2 > 0) {
        *(int *)((char *)a0 + 0x8) -= a1;
        if (*(int *)((char *)a0 + 0x8) < 0) {
            *(int *)((char *)a0 + 0x8) = 0;
        }
    }
    return v2;
}

// 0x802CD9C4, size 0xEC
void GKI_add_to_timer_list(void *a0, void *a1) {
    if (*(int *)((char *)a1 + 0xc) < 0) {
        return;
    }
    if (*(int *)((char *)a1 + 0xc) >= *(int *)((char *)a0 + 0x8)) {
        if (!*(int *)a0) {
            *(void **)a0 = a1;
        } else {
            if (*(void **)((char *)a0 + 0x4)) {
                *(void **)*(void **)((char *)a0 + 0x4) = a1;
            }
            *(int *)((char *)a1 + 0x4) = *(int *)((char *)a0 + 0x4);
        }
        *(int *)a1 = 0;
        *(void **)((char *)a0 + 0x4) = a1;
        int t1 = *(int *)((char *)a1 + 0xc);
        *(int *)((char *)a1 + 0xc) -= *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + 0x8) = t1;
    } else {
        void *v1 = *(void **)a0;
        while (*(int *)((char *)a1 + 0xc) > *(int *)((char *)v1 + 0xc)) {
            if (*(int *)((char *)v1 + 0xc) > 0) {
                *(int *)((char *)a1 + 0xc) -= *(int *)((char *)v1 + 0xc);
            }
            v1 = *(void **)v1;
        }
        if ((unsigned int)v1 == (unsigned int)*(int *)a0) {
            *(int *)a1 = *(int *)a0;
            *(void **)((char *)*(void **)a0 + 0x4) = a1;
            *(void **)a0 = a1;
        } else {
            *(void **)*(void **)((char *)v1 + 0x4) = a1;
            *(int *)((char *)a1 + 0x4) = *(int *)((char *)v1 + 0x4);
            *(void **)((char *)v1 + 0x4) = a1;
            *(void **)a1 = v1;
        }
        *(int *)((char *)v1 + 0xc) -= *(int *)((char *)a1 + 0xc);
    }
    *(unsigned char *)((char *)a1 + 0x16) = 1;
}

#ifdef NON_MATCHING
// 0x802CDAB0, size 0x124. Compiles, but does not match the original code.
void GKI_remove_from_timer_list(void *a0, void *a1) {
    if (!a1) {
        return;
    }
    if (!*(unsigned char *)((char *)a1 + 0x16)) {
        return;
    }
    if (!*(int *)a0) {
        return;
    }
    if (*(void **)a1) {
        *(int *)((char *)*(void **)a1 + 0xc) += *(int *)((char *)a1 + 0xc);
    } else {
        *(int *)((char *)a0 + 0x8) -= *(int *)((char *)a1 + 0xc);
    }
    if ((unsigned int)*(int *)a0 == (unsigned int)a1) {
        void *t1 = *(void **)a1;
        *(void **)a0 = t1;
        if (t1) {
            *(int *)((char *)t1 + 0x4) = 0;
        }
        if ((unsigned int)*(int *)((char *)a0 + 0x4) == (unsigned int)a1) {
            *(int *)((char *)a0 + 0x4) = 0;
        }
    } else if ((unsigned int)*(int *)((char *)a0 + 0x4) == (unsigned int)a1) {
        void *t2 = *(void **)((char *)a1 + 0x4);
        *(void **)((char *)a0 + 0x4) = t2;
        if (t2) {
            *(int *)t2 = 0;
        }
    } else {
        if (!*(void **)a1) {
            return;
        }
        if ((unsigned int)*(int *)((char *)*(void **)a1 + 0x4) != (unsigned int)a1) {
            return;
        }
        *(int *)((char *)*(void **)a1 + 0x4) = *(int *)((char *)a1 + 0x4);
        if (!*(void **)((char *)a1 + 0x4)) {
            return;
        }
        if ((unsigned int)*(int *)*(void **)((char *)a1 + 0x4) != (unsigned int)a1) {
            return;
        }
        *(int *)*(void **)((char *)a1 + 0x4) = *(int *)a1;
    }
    *(int *)a1 = 0;
    *(int *)((char *)a1 + 0x4) = 0;
    *(int *)((char *)a1 + 0xc) = 0x80000000;
    *(unsigned char *)((char *)a1 + 0x16) = 0;
}
#endif
