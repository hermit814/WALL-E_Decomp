// bte.h : BTE, the embedded part
#ifndef BT_BTE_H
#define BT_BTE_H

#include "bt/bta_sys.h"

typedef struct { BOOLEAN (*init)(UINT8 btu_task, UINT8 hcit_task, UINT16 evt); BOOLEAN (*open)(void *p_cfg); void (*close)(void); BOOLEAN (*send)(BT_HDR *p_msg); BOOLEAN (*handle_event)(UINT16 event); } tHCISU_IF;
extern const tHCISU_IF hcisu_h2; extern tHCISU_IF *p_hcisu_if; extern void *p_hcisu_cfg; extern int wait4hci;
void bta_ci_hci_msg_handler(void *p); void bta_usb_close_evt(INT8 status); void bte_hcisu_task(UINT32 param); void bte_hcisu_close(void); void bte_hcisu_send(BT_HDR *p_msg, UINT16 event);
void *GKI_getpoolbuf(UINT8 pool_id); void GKI_freebuf(void *p); UINT16 GKI_get_buf_size(void *p); void GKI_send_msg(UINT8 task_id, UINT8 mbox, void *msg); void GKI_enqueue(BUFFER_Q *p_q, void *p_buf); void GKI_enqueue_head(BUFFER_Q *p_q, void *p_buf); void *GKI_dequeue(BUFFER_Q *p_q); void GKI_init_q(BUFFER_Q *p_q); UINT8 GKI_create_pool(UINT16 size, UINT16 count, UINT8 permission, void *p_mem_pool); void GKI_delete_pool(UINT8 pool_id); void GKI_disable(void); void GKI_enable(void); void GKI_init(void); void GKI_run(void *p); void GKI_shutdown(void); void GKI_delay(UINT32 timeout);
typedef struct { UINT32 usb_event; UINT16 vid; UINT16 pid; UINT16 task_id; UINT8 unk_0A; UINT8 unk_0B; UINT32 unk_0C; } tUUSB_CFG;
typedef enum { UUSB_OPEN_EVT, UUSB_CLOSE_EVT = 4 } tUUSB_EVT;
typedef void (tUUSB_CBACK)(tUUSB_EVT evt, INT8 status);
void UUSB_Register(tUUSB_CFG *p_cfg); void UUSB_Unregister(void); void UUSB_Open(tUUSB_CFG *p_cfg, tUUSB_CBACK *p_cback); UINT16 UUSB_Read(UINT8 port, UINT8 *p_data, UINT16 len); UINT16 UUSB_Write(UINT8 port, UINT8 *p_data, UINT16 len, void *p_msg); void UUSB_Close(void);
BT_HDR *l2cap_link_chk_pkt_start(BT_HDR *p_msg); BOOLEAN l2cap_link_chk_pkt_end(void);

#endif
