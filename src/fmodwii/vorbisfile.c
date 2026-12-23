// vorbisfile.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
int _ov_open1(int a0, void *a1, int a2, int a3, void *a4);
int ov_clear(void *a0);
void *FMOD_Memory_callocC(int, int, int);
void FMOD_Memory_freeC(int, int, int);
int _fetch_headers(void *, int, int, void *, int);
int _ov_open2(void *);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
int ogg_page_serialno(void *);
int ogg_stream_clear(void *);
int ogg_stream_init(void *, int);
int ogg_sync_buffer(void *, int);
int ogg_sync_clear(void *);
int ogg_sync_init(int);
int ogg_sync_reset(void *);
int ogg_sync_wrote(void *, int);
int vorbis_block_clear(void *);
int vorbis_block_init(int, void *);
void vorbis_comment_clear(void *);
void vorbis_dsp_clear(void *);
void vorbis_info_clear(void *);
int vorbis_synthesis_init(void *, void *);
#endif

#ifdef NON_MATCHING
// 0x80699B30, size 0x90. Compiles, but does not match the original code.
int _seek_helper(void *a0, int a1, int a2, int a3) {
    int t1 = *(int *)a0;
    if (!t1) {
        return -129;
    }
    if (!*(int (**)(int, int, int, int, int))((char *)a0 + 0x2bc) || (*(int (**)(int, int, int, int, int))((char *)a0 + 0x2bc))(t1, a1, a2, a3, 0) == -1) {
        return -128;
    }
    *(int *)((char *)a0 + 0x8) = a2;
    *(int *)((char *)a0 + 0xc) = a3;
    ogg_sync_reset((void *)((char *)a0 + 0x18));
    return 0;
}
#endif

// 0x80699BC0, size 0x1D0, TODO: _get_next_page
// 0x80699D90, size 0x1B0, TODO: _get_prev_page
#ifdef NON_MATCHING
// 0x80699F40, size 0x6C. Compiles, but does not match the original code.
int _lookup_serialno(int a0, void *a1, int a2) {
    int t1 = ogg_page_serialno((void *)a0);
    if (!a1 || !a2) {
        return 0;
    }
    int v1 = t1;
    void *v2 = a1;
    for (int i2 = 0; i2 < a2; i2++) {
        if (*(int *)v2 == v1) {
            return 1;
        }
        v2 = ((char *)v2 + 0x4);
    }
    return 0;
}
#endif

// 0x80699FB0, size 0x184, TODO: _get_serialnos
// 0x8069A140, size 0x2F4, TODO: _bisect_forward_serialno
// 0x8069A440, size 0x2C8, TODO: _fetch_headers
#ifdef NON_MATCHING
// 0x8069A710, size 0xBC. Compiles, but does not match the original code.
int _make_decode_ready(void *a0) {
    if (*(int *)((char *)a0 + 0x58) > 3) {
        return 0;
    }
    if (*(int *)((char *)a0 + 0x58) >= 3) {
        if (!*(int *)((char *)a0 + 0x4)) {
            int t2 = *(int *)((char *)a0 + 0x48);
            if (!!vorbis_synthesis_init(((char *)a0 + 0x1d8), (void *)t2)) {
                return -137;
            }
            vorbis_block_init((int)((char *)a0 + 0x1d8), ((char *)a0 + 0x248));
            *(int *)((char *)a0 + 0x58) = 4;
            *(float *)((char *)a0 + 0x64) = 0.0f;
            *(float *)((char *)a0 + 0x68) = 0.0f;
            return 0;
        }
        int t1 = *(int *)((char *)a0 + 0x48) + (*(int *)((char *)a0 + 0x60) << 5);
        if (!!vorbis_synthesis_init(((char *)a0 + 0x1d8), (void *)t1)) {
            return -137;
        }
        vorbis_block_init((int)((char *)a0 + 0x1d8), ((char *)a0 + 0x248));
        *(int *)((char *)a0 + 0x58) = 4;
        *(float *)((char *)a0 + 0x64) = 0.0f;
        *(float *)((char *)a0 + 0x68) = 0.0f;
        return 0;
    }
    return -129;
}
#endif

// 0x8069A7D0, size 0x3F4, TODO: _fetch_and_process_packet
#ifdef NON_MATCHING
// 0x8069ABD0, size 0x1A8. Compiles, but does not match the original code.
int _ov_open1(int a0, void *a1, int a2, int a3, void *a4) {
    int v1 = 0;
    if (a0 && *(int *)((char *)a4 + 0x4)) {
        v1 = 1;
    }
    int v2;
    if (v1) {
        v2 = (*(int (**)(int, void *, int, int, int))((char *)a4 + 0x4))(a0, a1, 0, 0, 1);
    } else {
        v2 = -1;
    }
    memset(a1, 0, 712);
    *(int *)a1 = a0;
    *(int *)((char *)a1 + 0x2b8) = *(int *)a4;
    *(int *)((char *)a1 + 0x2bc) = *(int *)((char *)a4 + 0x4);
    *(int *)((char *)a1 + 0x2c0) = *(int *)((char *)a4 + 0x8);
    *(int *)((char *)a1 + 0x2c4) = *(int *)((char *)a4 + 0xc);
    ogg_sync_init((int)((char *)a1 + 0x18));
    if (a2) {
        memcpy((void *)ogg_sync_buffer((void *)((char *)a1 + 0x18), a3), (const void *)a2, a3);
        ogg_sync_wrote((void *)((char *)a1 + 0x18), a3);
    }
    if (v2 != -1) {
        *(int *)((char *)a1 + 0x4) = 1;
    }
    *(int *)((char *)a1 + 0x34) = 1;
    void *t1 = FMOD_Memory_callocC(32, (int)"vorbisfile.c", 884);
    *(void **)((char *)a1 + 0x48) = t1;
    if (!t1) {
        return -139;
    }
    int t2 = *(int *)((char *)a1 + 0x34) << 4;
    void *t3 = FMOD_Memory_callocC(t2, (int)"vorbisfile.c", 889);
    *(void **)((char *)a1 + 0x4c) = t3;
    if (!t3) {
        return -139;
    }
    ogg_stream_init((void *)((char *)a1 + 0x70), -1);
    int t4 = *(int *)((char *)a1 + 0x48);
    int t5 = *(int *)((char *)a1 + 0x4c);
    int t6 = _fetch_headers(a1, t4, t5, (void *)((char *)a1 + 0x5c), 0);
    if (t6 < 0) {
        *(int *)a1 = 0;
        ov_clear(a1);
    } else {
        *(int *)((char *)a1 + 0x58) = 1;
    }
    return t6;
}
#endif

// 0x8069AD80, size 0x66C, TODO: _ov_open2
#ifdef NON_MATCHING
// 0x8069B3F0, size 0x178. Compiles, but does not match the original code.
int ov_clear(void *a0) {
    if (a0) {
        vorbis_block_clear(((char *)a0 + 0x248));
        vorbis_dsp_clear(((char *)a0 + 0x1d8));
        ogg_stream_clear(((char *)a0 + 0x70));
        if (*(int *)((char *)a0 + 0x48) && *(int *)((char *)a0 + 0x34)) {
            int v1 = 0;
            while (v1 < *(int *)((char *)a0 + 0x34)) {
                vorbis_info_clear((void *)(*(int *)((char *)a0 + 0x48) + v1 * 32));
                vorbis_comment_clear((void *)(*(int *)((char *)a0 + 0x4c) + v1 * 16));
                v1++;
            }
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x48), (int)"vorbisfile.c", 935);
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x4c), (int)"vorbisfile.c", 936);
        }
        if (*(int *)((char *)a0 + 0x3c)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x3c), (int)"vorbisfile.c", 938);
        }
        if (*(int *)((char *)a0 + 0x44)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x44), (int)"vorbisfile.c", 939);
        }
        if (*(int *)((char *)a0 + 0x40)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x40), (int)"vorbisfile.c", 940);
        }
        if (*(int *)((char *)a0 + 0x38)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x38), (int)"vorbisfile.c", 941);
        }
        ogg_sync_clear(((char *)a0 + 0x18));
        if (*(int *)a0 && *(void (**)())((char *)a0 + 0x2c0)) {
            (*(void (**)())((char *)a0 + 0x2c0))();
        }
        memset(a0, 0, 712);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8069B570, size 0x64. Compiles, but does not match the original code.
int ov_open_callbacks(int a0, int a1, int a2, int a3, void *a4) {
    int tmp1[5];
    tmp1[0] = *(int *)a4;
    tmp1[1] = *(int *)((char *)a4 + 0x4);
    tmp1[2] = *(int *)((char *)a4 + 0x8);
    tmp1[3] = *(int *)((char *)a4 + 0xc);
    int t1 = _ov_open1(a0, (void *)a1, a2, a3, tmp1);
    if (!t1) {
        return _ov_open2((void *)a1);
    }
    return t1;
}
#endif

// 0x8069B5E0, size 0x8
int ov_streams(int a0) {
    return *(int *)((char *)a0 + 0x34);
}

// 0x8069B5F0, size 0xD0, TODO: ov_pcm_total
// 0x8069B6C0, size 0x3F4, TODO: ov_raw_seek
// 0x8069BAC0, size 0x7F8, TODO: ov_pcm_seek_page
// 0x8069C2C0, size 0x3F4, TODO: ov_pcm_seek
#ifdef NON_MATCHING
// 0x8069C6C0, size 0x28. Compiles, but does not match the original code.
int ov_raw_tell(void *a0) {
    if (*(int *)((char *)a0 + 0x58) < 2) {
        return -1;
    }
    return *(int *)((char *)a0 + 0x8);
}
#endif

// 0x8069C6F0, size 0x68
int ov_info(int a0, int a1) {
    if (*(int *)((char *)a0 + 0x4)) {
        if (a1 < 0) {
            if (*(int *)((char *)a0 + 0x58) >= 3) {
                return *(int *)((char *)a0 + 0x48) + (*(int *)((char *)a0 + 0x60) << 5);
            } else {
                return *(int *)((char *)a0 + 0x48);
            }
        } else {
            if (a1 >= *(int *)((char *)a0 + 0x34)) {
                return 0;
            } else {
                return *(int *)((char *)a0 + 0x48) + (a1 << 5);
            }
        }
    } else {
        return *(int *)((char *)a0 + 0x48);
    }
}

// 0x8069C760, size 0x68
int ov_comment(int a0, int a1) {
    if (*(int *)((char *)a0 + 0x4)) {
        if (a1 < 0) {
            if (*(int *)((char *)a0 + 0x58) >= 3) {
                return *(int *)((char *)a0 + 0x4c) + (*(int *)((char *)a0 + 0x60) << 4);
            } else {
                return *(int *)((char *)a0 + 0x4c);
            }
        } else {
            if (a1 >= *(int *)((char *)a0 + 0x34)) {
                return 0;
            } else {
                return *(int *)((char *)a0 + 0x4c) + (a1 << 4);
            }
        }
    } else {
        return *(int *)((char *)a0 + 0x4c);
    }
}

// 0x8069C7D0, size 0x454, TODO: ov_read
