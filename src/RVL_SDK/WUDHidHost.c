// WUDHidHost.c
// Functions are listed in the order of the original object.

#include "wud_int.h"

extern WUDCB _wcb;
extern WUDDevInfo _work;
extern u8 *_dev_handle_to_bda[16];
extern u16 _dev_handle_queue_size[16];
extern u16 _dev_handle_notack_num[16];
WUDDevInfo *WUDiGetDevInfo(u8 *a);
void WUDiRemoveDevice(u8 *a);
void WUDiMoveTopSmpDevInfoPtr(WUDDevInfo *dev);
void WUDiMoveBottomSmpDevInfoPtr(WUDDevInfo *dev);
void WUDiMoveTopStdDevInfoPtr(WUDDevInfo *dev);
void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *dev);
void WUDiMoveTopOfDisconnectedSmpDevice(WUDDevInfo *dev);
void WUDiMoveTopOfDisconnectedStdDevice(WUDDevInfo *dev);
void WUDSetSniffMode(u8 *a, s16 interval);
void WUD_DEBUGPrint(const char *fmt, ...);
void OSReport(const char *fmt, ...);
int memcmp(const void *a, const void *b, u32 n);
typedef struct { BD_ADDR addr; u8 status; u8 handle; } HidConn;
typedef struct { u8 status; u8 handle; } HidCbData;
typedef struct { u8 handle; u16 queued; u16 notAcked; } HidLink;
typedef struct { u16 bufUsed; u16 bufMax; u16 num; HidLink links[1]; } HidLinkInfo;
static inline void __HidOpen(HidConn *c) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    WUD_DEBUGPrint("handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n", c->handle, c->addr[0], c->addr[1], c->addr[2], c->addr[3], c->addr[4], c->addr[5]);
    if (c->status == 0) {
        dev = &_work;
        if (memcmp(dev->addr, c->addr, 6) != 0) dev = WUDiGetDevInfo(c->addr);
        switch (dev->status) {
        case 0xC: p->syncState = 0x12; break;
        case 2: p->syncState = 0x17; break;
        }
        dev->status = 8;
        dev->devHandle = c->handle;
        p->hidNum++;
        dev = WUDiGetDevInfo(c->addr);
        if (!dev) dev = &_work;
        _dev_handle_to_bda[c->handle] = dev->addr;
        _dev_handle_queue_size[c->handle] = 0;
        _dev_handle_notack_num[c->handle] = 0;
        if (dev->type == 3 || dev->type == 1) WUDiMoveTopSmpDevInfoPtr(dev);
        else WUDiMoveTopStdDevInfoPtr(dev);
        WUDSetSniffMode(dev->addr, 8);
        if (p->hidConnCB) p->hidConnCB(dev, 1);
    } else {
        WUD_DEBUGPrint("error code: %d\n", c->status);
        if (p->syncState != 0) {
            dev = &_work;
            if (memcmp(c->addr, dev->addr, 6) == 0 && dev->status == 2) {
                if (WUDiGetDevInfo(c->addr) && c->status == 0xC) {
                    WUDiRemoveDevice(c->addr);
                    p->linkNum--;
                }
                p->syncState = 0xFF;
            }
        } else {
            if (WUDiGetDevInfo(c->addr) && c->status == 0xC) {
                dev = WUDiGetDevInfo(c->addr);
                if (dev) {
                    if (dev->type == 3 || dev->type == 1) WUDiMoveBottomSmpDevInfoPtr(dev);
                    else WUDiMoveBottomStdDevInfoPtr(dev);
                }
                WUDiRemoveDevice(c->addr);
                p->linkNum--;
            }
        }
    }
}

// 0x803459D0, size 0x598
void WUDHidHostCallback(u8 event, void *data) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    HidConn *c;
    HidCbData *cb;
    HidLinkInfo *info;
    HidLink *l;
    s32 i;
    switch (event) {
    case 0:
        WUD_DEBUGPrint("BTA_HH_ENABLE_EVT\n");
        p->firmware |= 1;
        break;
    case 1:
        WUD_DEBUGPrint("BTA_HH_DISABLE_EVT\n");
        break;
    case 2:
        WUD_DEBUGPrint("BTA_HH_OPEN_EVT\n");
        __HidOpen((HidConn *)data);
        break;
    case 3:
        WUD_DEBUGPrint("BTA_HH_CLOSE_EVT\n");
        cb = (HidCbData *)data;
        p->hidNum--;
        WUD_DEBUGPrint("device handle : %d   status = %d\n", cb->handle, cb->status);
        dev = WUDiGetDevInfo(_dev_handle_to_bda[cb->handle]);
        if (dev) {
            if (dev->type == 3 || dev->type == 1) WUDiMoveTopOfDisconnectedSmpDevice(dev);
            else WUDiMoveTopOfDisconnectedStdDevice(dev);
        }
        _dev_handle_to_bda[cb->handle] = 0;
        _dev_handle_queue_size[cb->handle] = 0;
        _dev_handle_notack_num[cb->handle] = 0;
        if (p->hidConnCB) p->hidConnCB(dev, 0);
        break;
    case 5:
        WUD_DEBUGPrint("BTA_HH_SET_RPT_EVT\n");
        break;
    case 4:
        WUD_DEBUGPrint("BTA_HH_GET_RPT_EVT\n");
        break;
    case 7:
        WUD_DEBUGPrint("BTA_HH_SET_PROTO_EVT\n");
        break;
    case 6:
        WUD_DEBUGPrint("BTA_HH_GET_PROTO_EVT\n");
        break;
    case 9:
        WUD_DEBUGPrint("BTA_HH_SET_IDLE_EVT\n");
        break;
    case 8:
        WUD_DEBUGPrint("BTA_HH_GET_IDLE_EVT\n");
        break;
    case 10:
        WUD_DEBUGPrint("BTA_HH_GET_DCSP_EVT\n");
        break;
    case 11:
        WUD_DEBUGPrint("BTA_HH_ADD_DEV_EVT\n");
        c = (HidConn *)data;
        WUD_DEBUGPrint("result: %d, handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n", c->status, c->handle, c->addr[0], c->addr[1], c->addr[2], c->addr[3], c->addr[4], c->addr[5]);
        dev = WUDiGetDevInfo(c->addr);
        dev->devHandle = c->handle;
        _dev_handle_to_bda[c->handle] = dev->addr;
        _dev_handle_queue_size[c->handle] = 0;
        _dev_handle_notack_num[c->handle] = 0;
        break;
    case 12:
        WUD_DEBUGPrint("BTA_HH_RMV_DEV_EVT\n");
        c = (HidConn *)data;
        WUD_DEBUGPrint("result: %d, handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n", c->status, c->handle, c->addr[0], c->addr[1], c->addr[2], c->addr[3], c->addr[4], c->addr[5]);
        break;
    case 13:
        WUD_DEBUGPrint("BTA_HH_VS_UNPLUG_EVT\n");
        break;
    case 15:
        info = (HidLinkInfo *)data;
        p->bufUsed = info->bufUsed;
        p->bufMax = info->bufMax;
        if (p->linkNum < info->num) {
            OSReport("WARNING: link num count is modified.\n");
            p->linkNum = info->num;
        }
        for (i = 0; i < info->num; i++) {
            if (info->links[i].handle < 16) {
                _dev_handle_queue_size[info->links[i].handle] = info->links[i].queued;
                _dev_handle_notack_num[info->links[i].handle] = info->links[i].notAcked;
            }
        }
        break;
    case 14:
        break;
    }
}

// 0x80345F68, size 0x3C
void bta_hh_co_data(u8 dev_handle, u8 *p_rpt, u16 len, u8 mode, u8 sub_class, u8 app_id) {
    WUDCB *p = &_wcb;
    if (app_id == 3) {
        if (p->hidRecvCB) p->hidRecvCB(dev_handle, p_rpt, len);
    } else {
        WUD_DEBUGPrint("Invalid app_id [%d]\n", app_id);
    }
}

// 0x80345FA4, size 0x10
void bta_hh_co_open(u8 dev_handle, u8 sub_class, u16 attr_mask, u8 app_id) {
    WUD_DEBUGPrint("bta_hh_co_open()\n");
}

// 0x80345FB4, size 0x10
void bta_hh_co_close(u8 dev_handle, u8 app_id) {
    WUD_DEBUGPrint("bta_hh_co_close()\n");
}

// 0x80345FC4, size 0x8
BOOL bta_dm_co_get_compress_memory(u8 id, u8 **memory_p, u32 *memory_size) {
    return 0;
}
