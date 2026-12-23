// bta_dm_main.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int bta_dm_search_action[];
extern int bta_dm_search_cb[];
extern int bta_dm_search_st_tbl[];

// 0x802D2820, size 0x98, TODO: bta_dm_sm_execute
// 0x802D28B8, size 0xC8
int bta_dm_search_sm_execute(void *a0) {
    unsigned short *t2 = (unsigned short *)((char *)bta_dm_search_cb + 0x18);
    int t1 = bta_dm_search_st_tbl[*t2];
    unsigned short *t3 = (unsigned short *)a0;
    *t2 = *(unsigned char *)((char *)(t1 + (((*(unsigned short *)a0 & 255) << 2) - (unsigned char)*t3)) + 0x2);
    for (int v1 = 0; v1 < 2; v1++) {
        unsigned char *t4 = (unsigned char *)(((*t3 & 255) << 2) - (unsigned char)*t3);
        if (t4[v1 + t1] == 18) {
            break;
        } else {
            ((void (*)(void *))bta_dm_search_action[t4[v1 + t1] & 255])(a0);
        }
    }
    return 1;
}
