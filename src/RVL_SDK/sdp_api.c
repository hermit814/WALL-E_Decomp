// sdp_api.c
// Functions are listed in the order of the original object.

#include "bt/sdp_int.h"

#define UUID_SERVCLASS_PNP_INFORMATION 0x1200
#define BLUETOOTH_DI_SPECIFICATION 0x0009
UINT32 strlen(const char *s);
typedef struct { UINT16 vendor; UINT16 vendor_id_source; UINT16 product; UINT16 version; BOOLEAN primary_record; char client_executable_url[SDP_MAX_ATTR_LEN]; char service_description[SDP_MAX_ATTR_LEN]; char documentation_url[SDP_MAX_ATTR_LEN]; } tSDP_DI_RECORD;
typedef struct { UINT16 spec_id; tSDP_DI_RECORD rec; } tSDP_DI_GET_RECORD;

// 0x802F4170, size 0x378
BOOLEAN SDP_InitDiscoveryDb(tSDP_DISCOVERY_DB *p_db, UINT32 len, UINT16 num_uuid, tBT_UUID *p_uuid_list, UINT16 num_attr, UINT16 *p_attr_list) {
    UINT16 xx;

    /* verify the parameters */
    if (p_db == NULL || (sizeof(tSDP_DISCOVERY_DB) > len) || num_attr > SDP_MAX_ATTR_FILTERS || num_uuid > SDP_MAX_UUID_FILTERS) {
        SDP_TRACE_ERROR4("SDP_InitDiscoveryDb Illegal param: p_db 0x%x, len %d, num_uuid %d, num_attr %d", (UINT32)p_db, len, num_uuid, num_attr);

        return (FALSE);
    }

    memset(p_db, 0, len);

    p_db->mem_size = len - sizeof(tSDP_DISCOVERY_DB);
    p_db->mem_free = p_db->mem_size;
    p_db->p_first_rec = NULL;
    p_db->p_free_mem = (UINT8 *)(p_db + 1);

    for (xx = 0; xx < num_uuid; xx++) p_db->uuid_filters[xx] = *p_uuid_list++;

    p_db->num_uuid_filters = num_uuid;

    for (xx = 0; xx < num_attr; xx++) p_db->attr_filters[xx] = *p_attr_list++;

    /* sort attributes */
    sdpu_sort_attr_list(num_attr, p_db);

    p_db->num_attr_filters = num_attr;

    return (TRUE);
}

// 0x802F44E8, size 0x5C
BOOLEAN SDP_ServiceSearchRequest(UINT8 *p_bd_addr, tSDP_DISCOVERY_DB *p_db, tSDP_DISC_CMPL_CB *p_cb) {
    tCONN_CB *p_ccb;

    /* Specific BD address */
    p_ccb = sdp_conn_originate(p_bd_addr);

    if (!p_ccb) return (FALSE);

    p_ccb->disc_state = SDP_DISC_WAIT_CONN;
    p_ccb->p_db = p_db;
    p_ccb->p_cb = p_cb;

    return (TRUE);
}

// 0x802F4544, size 0x64
BOOLEAN SDP_ServiceSearchAttributeRequest(UINT8 *p_bd_addr, tSDP_DISCOVERY_DB *p_db, tSDP_DISC_CMPL_CB *p_cb) {
    tCONN_CB *p_ccb;

    /* Specific BD address */
    p_ccb = sdp_conn_originate(p_bd_addr);

    if (!p_ccb) return (FALSE);

    p_ccb->disc_state = SDP_DISC_WAIT_CONN;
    p_ccb->p_db = p_db;
    p_ccb->p_cb = p_cb;

    p_ccb->is_attr_search = TRUE;

    return (TRUE);
}

// 0x802F45A8, size 0x28
tSDP_DISC_ATTR *SDP_FindAttributeInRec(tSDP_DISC_REC *p_rec, UINT16 attr_id) {
    tSDP_DISC_ATTR *p_attr;

    p_attr = p_rec->p_first_attr;
    while (p_attr) {
        if (p_attr->attr_id == attr_id) return (p_attr);

        p_attr = p_attr->p_next_attr;
    }

    /* No matching attribute found */
    return (NULL);
}

// 0x802F45D0, size 0xCC
tSDP_DISC_REC *SDP_FindServiceInDb(tSDP_DISCOVERY_DB *p_db, UINT16 service_uuid, tSDP_DISC_REC *p_start_rec) {
    tSDP_DISC_REC *p_rec;
    tSDP_DISC_ATTR *p_attr, *p_sattr;

    if (!p_start_rec) p_rec = p_db->p_first_rec;
    else p_rec = p_start_rec->p_next_rec;

    while (p_rec) {
        p_attr = p_rec->p_first_attr;
        while (p_attr) {
            if ((p_attr->attr_id == ATTR_ID_SERVICE_CLASS_ID_LIST) && (SDP_DISC_ATTR_TYPE(p_attr->attr_len_type) == DATA_ELE_SEQ_DESC_TYPE)) {
                for (p_sattr = p_attr->attr_value.v.p_sub_attr; p_sattr; p_sattr = p_sattr->p_next_attr) {
                    if ((SDP_DISC_ATTR_TYPE(p_sattr->attr_len_type) == UUID_DESC_TYPE) && (SDP_DISC_ATTR_LEN(p_sattr->attr_len_type) == 2) && (p_sattr->attr_value.v.u16 == service_uuid)) return (p_rec);
                }
                break;
            } else if (p_attr->attr_id == ATTR_ID_SERVICE_ID) {
                if ((SDP_DISC_ATTR_TYPE(p_attr->attr_len_type) == UUID_DESC_TYPE) && (SDP_DISC_ATTR_LEN(p_attr->attr_len_type) == 2) && (p_attr->attr_value.v.u16 == service_uuid)) return (p_rec);
            }

            p_attr = p_attr->p_next_attr;
        }

        p_rec = p_rec->p_next_rec;
    }

    /* If here, no matching UUID found */
    return (NULL);
}

// 0x802F469C, size 0x108
tSDP_DISC_REC *SDP_FindServiceUUIDInDb(tSDP_DISCOVERY_DB *p_db, tBT_UUID *p_uuid, tSDP_DISC_REC *p_start_rec) {
    tSDP_DISC_REC *p_rec;
    tSDP_DISC_ATTR *p_attr, *p_sattr;

    if (!p_start_rec) p_rec = p_db->p_first_rec;
    else p_rec = p_start_rec->p_next_rec;

    while (p_rec) {
        p_attr = p_rec->p_first_attr;
        while (p_attr) {
            if ((p_attr->attr_id == ATTR_ID_SERVICE_CLASS_ID_LIST) && (SDP_DISC_ATTR_TYPE(p_attr->attr_len_type) == DATA_ELE_SEQ_DESC_TYPE)) {
                for (p_sattr = p_attr->attr_value.v.p_sub_attr; p_sattr; p_sattr = p_sattr->p_next_attr) {
                    if (SDP_DISC_ATTR_TYPE(p_sattr->attr_len_type) == UUID_DESC_TYPE) {
                        if (sdpu_compare_uuid_with_attr(p_uuid, p_sattr)) return (p_rec);
                    }
                }
                break;
            } else if (p_attr->attr_id == ATTR_ID_SERVICE_ID) {
                if ((SDP_DISC_ATTR_TYPE(p_attr->attr_len_type) == UUID_DESC_TYPE)) {
                    if (sdpu_compare_uuid_with_attr(p_uuid, p_attr)) return (p_rec);
                }
            }

            p_attr = p_attr->p_next_attr;
        }

        p_rec = p_rec->p_next_rec;
    }

    /* If here, no matching UUID found */
    return (NULL);
}

// 0x802F47A4, size 0x360
UINT16 SDP_SetLocalDiRecord(tSDP_DI_RECORD *p_device_info, UINT32 *p_handle) {
    UINT16 result = SDP_SUCCESS;
    UINT32 handle;
    UINT16 di_uuid = UUID_SERVCLASS_PNP_INFORMATION;
    UINT16 di_specid = BLUETOOTH_DI_SPECIFICATION;
    UINT8 temp_u16[2];
    UINT8 *p_temp;

    *p_handle = 0;
    if (p_device_info == NULL) return SDP_ILLEGAL_PARAMETER;

    /* if record is to be primary record, get handle to replace old primary */
    if (p_device_info->primary_record == TRUE && sdp_cb.server_db.di_primary_handle) {
        handle = sdp_cb.server_db.di_primary_handle;
    } else {
        if ((handle = SDP_CreateRecord()) == 0) return SDP_NO_RESOURCES;
    }

    *p_handle = handle;

    /* build the SDP entry */
    /* Add the UUID to the Service Class ID List */
    if ((SDP_AddServiceClassIdList(handle, 1, &di_uuid)) == FALSE) result = SDP_DI_REG_FAILED;

    /* mandatory */
    if (result == SDP_SUCCESS) {
        p_temp = temp_u16;
        UINT16_TO_BE_STREAM(p_temp, di_specid);
        if (!(SDP_AddAttribute(handle, ATTR_ID_SPECIFICATION_ID, UINT_DESC_TYPE, sizeof(di_specid), temp_u16))) result = SDP_DI_REG_FAILED;
    }

    /* optional - if string is null, do not add attribute */
    if (result == SDP_SUCCESS) {
        if (p_device_info->client_executable_url[0] != '\0') {
            if (!((strlen(p_device_info->client_executable_url) + 1 <= SDP_MAX_ATTR_LEN) && SDP_AddAttribute(handle, ATTR_ID_CLIENT_EXE_URL, URL_DESC_TYPE, (UINT32)(strlen(p_device_info->client_executable_url) + 1), (UINT8 *)p_device_info->client_executable_url))) result = SDP_DI_REG_FAILED;
        }
    }

    /* optional - if string is null, do not add attribute */
    if (result == SDP_SUCCESS) {
        if (p_device_info->service_description[0] != '\0') {
            if (!((strlen(p_device_info->service_description) + 1 <= SDP_MAX_ATTR_LEN) && SDP_AddAttribute(handle, ATTR_ID_SERVICE_DESCRIPTION, TEXT_STR_DESC_TYPE, (UINT32)(strlen(p_device_info->service_description) + 1), (UINT8 *)p_device_info->service_description))) result = SDP_DI_REG_FAILED;
        }
    }

    /* optional - if string is null, do not add attribute */
    if (result == SDP_SUCCESS) {
        if (p_device_info->documentation_url[0] != '\0') {
            if (!((strlen(p_device_info->documentation_url) + 1 <= SDP_MAX_ATTR_LEN) && SDP_AddAttribute(handle, ATTR_ID_DOCUMENTATION_URL, URL_DESC_TYPE, (UINT32)(strlen(p_device_info->documentation_url) + 1), (UINT8 *)p_device_info->documentation_url))) result = SDP_DI_REG_FAILED;
        }
    }

    /* mandatory */
    if (result == SDP_SUCCESS) {
        p_temp = temp_u16;
        UINT16_TO_BE_STREAM(p_temp, p_device_info->vendor);
        if (!(SDP_AddAttribute(handle, ATTR_ID_VENDOR_ID, UINT_DESC_TYPE, sizeof(p_device_info->vendor), temp_u16))) result = SDP_DI_REG_FAILED;
    }

    /* mandatory */
    if (result == SDP_SUCCESS) {
        p_temp = temp_u16;
        UINT16_TO_BE_STREAM(p_temp, p_device_info->product);
        if (!(SDP_AddAttribute(handle, ATTR_ID_PRODUCT_ID, UINT_DESC_TYPE, sizeof(p_device_info->product), temp_u16))) result = SDP_DI_REG_FAILED;
    }

    /* mandatory */
    if (result == SDP_SUCCESS) {
        p_temp = temp_u16;
        UINT16_TO_BE_STREAM(p_temp, p_device_info->version);
        if (!(SDP_AddAttribute(handle, ATTR_ID_PRODUCT_VERSION, UINT_DESC_TYPE, sizeof(p_device_info->version), temp_u16))) result = SDP_DI_REG_FAILED;
    }

    /* mandatory */
    if (result == SDP_SUCCESS) {
        if (!(SDP_AddAttribute(handle, ATTR_ID_PRIMARY_RECORD, BOOLEAN_DESC_TYPE, 1, (UINT8 *)&p_device_info->primary_record))) result = SDP_DI_REG_FAILED;
    }

    /* mandatory */
    if (result == SDP_SUCCESS) {
        p_temp = temp_u16;
        UINT16_TO_BE_STREAM(p_temp, p_device_info->vendor_id_source);
        if (!(SDP_AddAttribute(handle, ATTR_ID_VENDOR_ID_SOURCE, UINT_DESC_TYPE, sizeof(p_device_info->vendor_id_source), temp_u16))) result = SDP_DI_REG_FAILED;
    }

    if (result != SDP_SUCCESS) SDP_DeleteRecord(handle);
    else if (p_device_info->primary_record == TRUE) sdp_cb.server_db.di_primary_handle = handle;

    return result;
}

// 0x802F4B04, size 0x4B0
UINT16 SDP_GetLocalDiRecord(tSDP_DI_GET_RECORD *p_device_info, UINT32 *p_handle) {
    UINT16 result = SDP_NO_DI_RECORD_FOUND;
    tSDP_RECORD *p_rec;
    tSDP_ATTRIBUTE *p_attr;
    UINT8 *p_temp;
    INT32 len;

    /* If no handle is given, use the primary record */
    if (*p_handle == 0) *p_handle = sdp_cb.server_db.di_primary_handle;

    if ((p_rec = sdp_db_find_record(*p_handle)) != NULL) {
        memset(p_device_info, 0, sizeof(tSDP_DI_RECORD));

        result = SDP_SUCCESS;

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_SPECIFICATION_ID, ATTR_ID_SPECIFICATION_ID);
        if (p_attr) {
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_UINT16(p_device_info->spec_id, p_temp);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_VENDOR_ID, ATTR_ID_VENDOR_ID);
        if (p_attr) {
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_UINT16(p_device_info->rec.vendor, p_temp);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_PRODUCT_ID, ATTR_ID_PRODUCT_ID);
        if (p_attr) {
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_UINT16(p_device_info->rec.product, p_temp);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_PRODUCT_VERSION, ATTR_ID_PRODUCT_VERSION);
        if (p_attr) {
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_UINT16(p_device_info->rec.version, p_temp);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_VENDOR_ID_SOURCE, ATTR_ID_VENDOR_ID_SOURCE);
        if (p_attr) {
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_UINT16(p_device_info->rec.vendor_id_source, p_temp);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_PRIMARY_RECORD, ATTR_ID_PRIMARY_RECORD);
        if (p_attr) {
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_UINT8(p_device_info->rec.primary_record, p_temp);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_CLIENT_EXE_URL, ATTR_ID_CLIENT_EXE_URL);
        if (p_attr) {
            len = (p_attr->len < SDP_MAX_ATTR_LEN) ? p_attr->len : SDP_MAX_ATTR_LEN;
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_ARRAY(p_temp, p_device_info->rec.client_executable_url, len);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_SERVICE_DESCRIPTION, ATTR_ID_SERVICE_DESCRIPTION);
        if (p_attr) {
            len = (p_attr->len < SDP_MAX_ATTR_LEN) ? p_attr->len : SDP_MAX_ATTR_LEN;
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_ARRAY(p_temp, p_device_info->rec.service_description, len);
        }

        p_attr = sdp_db_find_attr_in_rec(p_rec, ATTR_ID_DOCUMENTATION_URL, ATTR_ID_DOCUMENTATION_URL);
        if (p_attr) {
            len = (p_attr->len < SDP_MAX_ATTR_LEN) ? p_attr->len : SDP_MAX_ATTR_LEN;
            p_temp = p_attr->value_ptr;
            BE_STREAM_TO_ARRAY(p_temp, p_device_info->rec.documentation_url, len);
        }
    } else {
        *p_handle = 0;
    }

    return result;
}

// 0x802F4FB4, size 0x24
UINT8 SDP_SetTraceLevel(UINT8 new_level) {
    if (new_level != 0xFF) sdp_cb.trace_level = new_level;

    return (sdp_cb.trace_level);
}
