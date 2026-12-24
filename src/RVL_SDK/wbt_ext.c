// wbt_ext.c
// Functions are listed in the order of the original object.

#include "bt/bta_sys.h"

#define UUID_SERVCLASS_WIDCOMM_EXT 0x1002
#define ATTR_ID_EXT_BRCM_VERSION 0x8001
#define WBT_VENDOR_ID 0x000F
typedef struct { UINT16 vendor; UINT16 vendor_id_source; UINT16 product; UINT16 version; BOOLEAN primary_record; char client_executable_url[SDP_MAX_ATTR_LEN]; char service_description[SDP_MAX_ATTR_LEN]; char documentation_url[SDP_MAX_ATTR_LEN]; } tSDP_DI_RECORD;
typedef struct { UINT16 spec_id; tSDP_DI_RECORD rec; } tSDP_DI_GET_RECORD;
UINT16 SDP_GetLocalDiRecord(tSDP_DI_GET_RECORD *p_device_info, UINT32 *p_handle);
UINT16 SDP_SetLocalDiRecord(tSDP_DI_RECORD *p_device_info, UINT32 *p_handle);
BOOLEAN SDP_AddUuidSequence(UINT32 handle, UINT16 attr_id, UINT16 num_uuids, UINT16 *p_uuids);
BOOLEAN SDP_AddAttribute(UINT32 handle, UINT16 attr_id, UINT8 attr_type, UINT32 attr_len, UINT8 *p_val);

// 0x802E0ED8, size 0xE0
BOOLEAN WBT_ExtCreateRecord(void) {
    tSDP_DI_GET_RECORD rec;
    volatile UINT32 handle = 0;
    UINT8 version[2];
    UINT16 service = UUID_SERVCLASS_WIDCOMM_EXT;

    if (SDP_GetLocalDiRecord(&rec, (UINT32 *)&handle) != 0) {
        tSDP_DI_RECORD *p_rec = &rec.rec;
        memset(p_rec, 0, sizeof(rec.rec));
        p_rec->vendor = WBT_VENDOR_ID;
        p_rec->vendor_id_source = 1;
        p_rec->primary_record = TRUE;
        if (SDP_SetLocalDiRecord(p_rec, (UINT32 *)&handle) != 0) {
            handle = 0;
            return FALSE;
        }
    }

    SDP_AddUuidSequence(handle, 5, 1, &service);
    version[0] = 0;
    version[1] = 1;
    SDP_AddAttribute(handle, ATTR_ID_EXT_BRCM_VERSION, 1, 2, version);
    return TRUE;
}
