#ifndef _OGG_H
#define _OGG_H

#include "os_types.h"

typedef struct {
    int endbyte;
    int endbit;
    unsigned char *buffer;
    unsigned char *ptr;
    int storage;
} oggpack_buffer;

typedef struct {
    unsigned char *header;
    int header_len;
    unsigned char *body;
    int body_len;
} ogg_page;

typedef struct {
    unsigned char *body_data;
    int body_storage;
    int body_fill;
    int body_returned;
    int *lacing_vals;
    ogg_int64_t *granule_vals;
    int lacing_storage;
    int lacing_fill;
    int lacing_packet;
    int lacing_returned;
    unsigned char header[282];
    int header_fill;
    int e_o_s;
    int b_o_s;
    int serialno;
    int pageno;
    ogg_int64_t packetno;
    ogg_int64_t granulepos;
} ogg_stream_state;

typedef struct {
    unsigned char *packet;
    int bytes;
    int b_o_s;
    int e_o_s;
    ogg_int64_t granulepos;
    ogg_int64_t packetno;
} ogg_packet;

typedef struct {
    unsigned char *data;
    int storage;
    int fill;
    int returned;
    int unsynced;
    int headerbytes;
    int bodybytes;
} ogg_sync_state;

void oggpack_readinit(oggpack_buffer *b, unsigned char *buf, int bytes);
int oggpack_look(oggpack_buffer *b, int bits);
void oggpack_adv(oggpack_buffer *b, int bits);
int oggpack_read(oggpack_buffer *b, int bits);
int oggpack_bytes(oggpack_buffer *b);
int oggpack_bits(oggpack_buffer *b);

int ogg_sync_init(ogg_sync_state *oy);
int ogg_sync_clear(ogg_sync_state *oy);
int ogg_sync_reset(ogg_sync_state *oy);
char *ogg_sync_buffer(ogg_sync_state *oy, int size);
int ogg_sync_wrote(ogg_sync_state *oy, int bytes);
int ogg_sync_pageseek(ogg_sync_state *oy, ogg_page *og);
int ogg_stream_pagein(ogg_stream_state *os, ogg_page *og);
int ogg_stream_packetout(ogg_stream_state *os, ogg_packet *op);
int ogg_stream_packetpeek(ogg_stream_state *os, ogg_packet *op);

int ogg_stream_init(ogg_stream_state *os, int serialno);
int ogg_stream_clear(ogg_stream_state *os);
int ogg_stream_reset(ogg_stream_state *os);
int ogg_stream_reset_serialno(ogg_stream_state *os, int serialno);
void ogg_page_checksum_set(ogg_page *og);

int ogg_page_version(ogg_page *og);
int ogg_page_continued(ogg_page *og);
int ogg_page_bos(ogg_page *og);
int ogg_page_eos(ogg_page *og);
ogg_int64_t ogg_page_granulepos(ogg_page *og);
int ogg_page_serialno(ogg_page *og);
int ogg_page_pageno(ogg_page *og);

#endif
