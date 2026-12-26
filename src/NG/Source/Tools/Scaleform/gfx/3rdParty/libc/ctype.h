#ifndef INC_CTYPE_H
#define INC_CTYPE_H

// Character functions of the C library

struct _loc_ctype_cmpt {
    char CmptName[8];
    const unsigned short *ctype_map_ptr;
    const unsigned char *upper_map_ptr;
    const unsigned char *lower_map_ptr;
    const wchar_t *wctype_map_ptr;
    const wchar_t *wupper_map_ptr;
    const wchar_t *wlower_map_ptr;
    int (*decode_mb)(wchar_t *dst, const char *src, unsigned long n);
    int (*encode_wc)(char *dst, wchar_t c);
};

struct __locale {
    struct __locale *next_locale;
    char locale_name[48];
    void *coll_cmpt_ptr;
    struct _loc_ctype_cmpt *ctype_cmpt_ptr;
    void *mon_cmpt_ptr;
    void *num_cmpt_ptr;
    void *time_cmpt_ptr;
};

extern "C" {
extern struct __locale _current_locale;

inline int isdigit(int c) { return ((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x08); }

inline int isalnum(int c) { return ((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x09); }
inline int isxdigit(int c) { return ((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x400); }
inline int isspace(int c) { return ((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x100); }
inline int tolower(int c) { return ((c < 0) || (c >= 0x100)) ? c : (int)(_current_locale.ctype_cmpt_ptr->lower_map_ptr[c]); }
inline int toupper(int c) { return ((c < 0) || (c >= 0x100)) ? c : (int)(_current_locale.ctype_cmpt_ptr->upper_map_ptr[c]); }
inline wchar_t towlower(wchar_t c) { return ((c < 0) || (c >= 0x100)) ? c : (wchar_t)(_current_locale.ctype_cmpt_ptr->wlower_map_ptr[c]); }
inline wchar_t towupper(wchar_t c) { return ((c < 0) || (c >= 0x100)) ? c : (wchar_t)(_current_locale.ctype_cmpt_ptr->wupper_map_ptr[c]); }
}

#endif
