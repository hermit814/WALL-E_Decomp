#ifndef _OV_FILE_H_
#define _OV_FILE_H_

#include "codec.h"

/* The function prototypes for the callbacks are basically the same as for the stdio functions fread, fseek, fclose, ftell. The one difference is that the FILE * arguments have been replaced with a void * - this is to be used as a pointer to whatever internal data these functions might need. */
typedef struct {
    size_t (*read_func)(void *ptr, size_t size, size_t nmemb, void *datasource);
    int (*seek_func)(void *datasource, ogg_int64_t offset, int whence);
    int (*close_func)(void *datasource);
    int (*tell_func)(void *datasource);
} ov_callbacks;

#define NOTOPEN 0
#define PARTOPEN 1
#define OPENED 2
#define STREAMSET 3
#define INITSET 4

typedef struct OggVorbis_File {
    void *datasource; /* Pointer to a FILE *, etc. */
    int seekable;
    ogg_int64_t offset;
    ogg_int64_t end;
    ogg_sync_state oy;

    /* If the FILE handle isn't seekable (eg, a pipe), only the current stream appears */
    int links;
    ogg_int64_t *offsets;
    ogg_int64_t *dataoffsets;
    int *serialnos;
    ogg_int64_t *pcmlengths; /* overloaded to maintain binary compatability; x2 size, stores both beginning and end values */
    vorbis_info *vi;
    vorbis_comment *vc;

    /* Decoding working state local storage */
    ogg_int64_t pcm_offset;
    int ready_state;
    int current_serialno;
    int current_link;

    float bittrack;
    float samptrack;

    ogg_stream_state os; /* take physical pages, weld into a logical stream of packets */
    vorbis_dsp_state vd; /* central working state for the packet->PCM decoder */
    vorbis_block vb;     /* local working space for packet->PCM decode */

    ov_callbacks callbacks;
} OggVorbis_File;

extern int ov_clear(OggVorbis_File *vf);
extern int ov_open_callbacks(void *datasource, OggVorbis_File *vf, char *initial, int ibytes, ov_callbacks callbacks);

extern int ov_streams(OggVorbis_File *vf);
extern ogg_int64_t ov_pcm_total(OggVorbis_File *vf, int i);

extern int ov_raw_seek(OggVorbis_File *vf, ogg_int64_t pos);
extern int ov_pcm_seek(OggVorbis_File *vf, ogg_int64_t pos);
extern int ov_pcm_seek_page(OggVorbis_File *vf, ogg_int64_t pos);

extern ogg_int64_t ov_raw_tell(OggVorbis_File *vf);

extern vorbis_info *ov_info(OggVorbis_File *vf, int link);
extern vorbis_comment *ov_comment(OggVorbis_File *vf, int link);

extern int ov_read(OggVorbis_File *vf, char *buffer, int length, int bigendianp, int word, int sgned, int *bitstream);

#endif
