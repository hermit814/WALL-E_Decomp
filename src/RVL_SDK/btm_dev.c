// btm_dev.c
// Functions are listed in the order of the original object.

#include "bt/btm_int.h"

extern tBTM_CB btm_cb;
tBTM_INQ_INFO *BTM_InqDbRead(BD_ADDR bda);
UINT16 BTM_GetHCIConnHandle(BD_ADDR bda);
tBTM_STATUS BTM_DeleteStoredLinkKey(BD_ADDR bda, tBTM_CMPL_CB *p_cb);
tBTM_SEC_DEV_REC *btm_find_dev(BD_ADDR bd_addr);
tBTM_SEC_DEV_REC *btm_sec_alloc_dev(BD_ADDR bd_addr);
tBTM_SEC_DEV_REC *btm_find_oldest_dev(void);
#define BTM_SEC_COPY_TRUSTED_DEVICE(p_src, p_dst) {UINT32 trst; for (trst = 0; trst < BTM_SEC_SERVICE_ARRAY_SIZE; trst++) (p_dst)[trst] = (p_src)[trst];}

// 0x802D74F8, size 0x188
BOOLEAN BTM_SecAddDevice(BD_ADDR bd_addr, DEV_CLASS dev_class, UINT8 *bd_name, UINT8 *features, UINT32 trusted_mask[], LINK_KEY link_key) {
    tBTM_SEC_DEV_REC *p_dev_rec;

    p_dev_rec = btm_find_dev(bd_addr);
    if (!p_dev_rec) {
        /* There is no device record, allocate one.
         * If we can not find an empty spot for this one, let it fail. */
        if ((p_dev_rec = btm_sec_alloc_dev(bd_addr)) == NULL) return FALSE;
    } else {
        p_dev_rec->timestamp = btm_cb.dev_rec_count++;
    }

    if (dev_class) memcpy(p_dev_rec->dev_class, dev_class, DEV_CLASS_LEN);

    memset(p_dev_rec->sec_bd_name, 0, sizeof(tBTM_BD_NAME));

    if (bd_name && bd_name[0]) {
        p_dev_rec->sec_flags |= BTM_SEC_NAME_KNOWN;
        strncpy((char *)p_dev_rec->sec_bd_name, (char *)bd_name, sizeof(tBTM_BD_NAME) - 1);
    }

    if (features) memcpy(p_dev_rec->features, features, sizeof(p_dev_rec->features));
    else memset(p_dev_rec->features, 0, sizeof(p_dev_rec->features));

    BTM_SEC_COPY_TRUSTED_DEVICE(trusted_mask, p_dev_rec->trusted_mask);

    if (link_key) {
        p_dev_rec->sec_flags |= BTM_SEC_LINK_KEY_KNOWN;
        memcpy(p_dev_rec->link_key, link_key, LINK_KEY_LEN);
    }

    return TRUE;
}

// 0x802D7680, size 0xAC
BOOLEAN BTM_SecDeleteDevice(BD_ADDR bd_addr) {
    tBTM_SEC_DEV_REC *p_dev_rec;

    if ((p_dev_rec = btm_find_dev(bd_addr)) == NULL) return FALSE;

    p_dev_rec->sec_flags = 0;

    /* Tell controller to get rid of the link key if it has one stored */
    BTM_DeleteStoredLinkKey(bd_addr, NULL);

    return TRUE;
}

// 0x802D772C, size 0xA0
char *BTM_SecReadDevName(BD_ADDR bd_addr) {
    char *p_name = NULL;
    tBTM_SEC_DEV_REC *p_srec;

    if ((p_srec = btm_find_dev(bd_addr)) != NULL) p_name = (char *)p_srec->sec_bd_name;

    return p_name;
}

// 0x802D77CC, size 0x120
tBTM_SEC_DEV_REC *btm_sec_alloc_dev(BD_ADDR bd_addr) {
    tBTM_SEC_DEV_REC *p_dev_rec = NULL;
    tBTM_INQ_INFO *p_inq_info;
    int i;

    for (i = 0; i < BTM_SEC_MAX_DEVICE_RECORDS; i++) {
        if (!(btm_cb.sec_dev_rec[i].sec_flags & BTM_SEC_IN_USE)) {
            p_dev_rec = &btm_cb.sec_dev_rec[i];
            break;
        }
    }

    if (!p_dev_rec) p_dev_rec = btm_find_oldest_dev();

    memset(p_dev_rec, 0, sizeof(tBTM_SEC_DEV_REC));

    p_dev_rec->sec_flags = BTM_SEC_IN_USE;
    p_dev_rec->was_connected = FALSE;

    /* Check with the BT manager if details about remote device are known */
    if ((p_inq_info = BTM_InqDbRead(bd_addr)) != NULL) memcpy(p_dev_rec->dev_class, p_inq_info->results.dev_class, DEV_CLASS_LEN);
    else memcpy(p_dev_rec->dev_class, btm_cb.connecting_dc, DEV_CLASS_LEN);

    memcpy(p_dev_rec->bd_addr, bd_addr, BD_ADDR_LEN);

    p_dev_rec->hci_handle = BTM_GetHCIConnHandle(bd_addr);
    p_dev_rec->timestamp = btm_cb.dev_rec_count++;

    return p_dev_rec;
}

// 0x802D78EC, size 0xB8
tBTM_SEC_DEV_REC *btm_find_dev_by_handle(UINT16 handle) {
    tBTM_SEC_DEV_REC *p_dev_rec = &btm_cb.sec_dev_rec[0];
    int i;

    for (i = 0; i < BTM_SEC_MAX_DEVICE_RECORDS; i++, p_dev_rec++) {
        if ((p_dev_rec->sec_flags & BTM_SEC_IN_USE) && (p_dev_rec->hci_handle == handle)) return p_dev_rec;
    }
    return NULL;
}

// 0x802D79A4, size 0x88
tBTM_SEC_DEV_REC *btm_find_dev(BD_ADDR bd_addr) {
    tBTM_SEC_DEV_REC *p_dev_rec = &btm_cb.sec_dev_rec[0];
    int i;

    for (i = 0; i < BTM_SEC_MAX_DEVICE_RECORDS; i++, p_dev_rec++) {
        if ((p_dev_rec->sec_flags & BTM_SEC_IN_USE) && (!memcmp(p_dev_rec->bd_addr, bd_addr, BD_ADDR_LEN))) return p_dev_rec;
    }
    return NULL;
}

// 0x802D7A2C, size 0x198
tBTM_SEC_DEV_REC *btm_find_oldest_dev(void) {
    tBTM_SEC_DEV_REC *p_dev_rec = &btm_cb.sec_dev_rec[0];
    tBTM_SEC_DEV_REC *p_oldest = p_dev_rec;
    UINT32 ot = 0xFFFFFFFF;
    int i;

    /* First look for the non-paired devices for the oldest entry */
    for (i = 0; i < BTM_SEC_MAX_DEVICE_RECORDS; i++, p_dev_rec++) {
        if (((p_dev_rec->sec_flags & BTM_SEC_IN_USE) == 0) || ((p_dev_rec->sec_flags & BTM_SEC_LINK_KEY_KNOWN) != 0)) continue; /* Device is paired so skip it */

        if (p_dev_rec->timestamp < ot) {
            p_oldest = p_dev_rec;
            ot = p_dev_rec->timestamp;
        }
    }

    if (ot != 0xFFFFFFFF) return p_oldest;

    /* All devices are paired; find the oldest */
    p_dev_rec = &btm_cb.sec_dev_rec[0];
    for (i = 0; i < BTM_SEC_MAX_DEVICE_RECORDS; i++, p_dev_rec++) {
        if ((p_dev_rec->sec_flags & BTM_SEC_IN_USE) == 0) continue;

        if (p_dev_rec->timestamp < ot) {
            p_oldest = p_dev_rec;
            ot = p_dev_rec->timestamp;
        }
    }
    return p_oldest;
}
