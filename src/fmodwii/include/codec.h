#ifndef _vorbis_codec_h_
#define _vorbis_codec_h_

#include "ogg.h"

typedef struct vorbis_info {
    int version;
    int channels;
    int rate;
    int bitrate_upper;
    int bitrate_nominal;
    int bitrate_lower;
    int bitrate_window;
    void *codec_setup;
} vorbis_info;

typedef struct vorbis_dsp_state {
    int analysisp;
    vorbis_info *vi;

    float **pcm;
    float **pcmret;
    int pcm_storage;
    int pcm_current;
    int pcm_returned;

    int preextrapolate;
    int eofflag;

    int lW;
    int W;
    int nW;
    int centerW;

    ogg_int64_t granulepos;
    ogg_int64_t sequence;

    ogg_int64_t glue_bits;
    ogg_int64_t time_bits;
    ogg_int64_t floor_bits;
    ogg_int64_t res_bits;

    void *backend_state;
} vorbis_dsp_state;

typedef struct vorbis_block {
    /* necessary stream state for linking to the framing abstraction */
    float **pcm; /* this is a pointer into local storage */
    oggpack_buffer opb;

    int lW;
    int W;
    int nW;
    int pcmend;
    int mode;

    int eofflag;
    ogg_int64_t granulepos;
    ogg_int64_t sequence;
    vorbis_dsp_state *vd; /* For read-only access of configuration */

    /* local storage to avoid remallocing; it's up to the mapping to structure it */
    void *localstore;
    int localtop;
    int localalloc;
    int totaluse;
    struct alloc_chain *reap;

    /* bitmetrics for the frame */
    int glue_bits;
    int time_bits;
    int floor_bits;
    int res_bits;

    void *internal;
} vorbis_block;

struct alloc_chain {
    void *ptr;
    struct alloc_chain *next;
};

typedef struct vorbis_comment {
    /* unlimited user comment fields.  libvorbis writes 'libvorbis' whatever vendor is set to in encode */
    char **user_comments;
    int *comment_lengths;
    int comments;
    char *vendor;
} vorbis_comment;

int vorbis_info_init(vorbis_info *vi);
void vorbis_info_clear(vorbis_info *vi);
int vorbis_info_blocksize(vorbis_info *vi, int zo);
void vorbis_comment_init(vorbis_comment *vc);
void vorbis_comment_clear(vorbis_comment *vc);

int vorbis_block_init(vorbis_dsp_state *v, vorbis_block *vb);
int vorbis_block_clear(vorbis_block *vb);
void vorbis_dsp_clear(vorbis_dsp_state *v);

int vorbis_synthesis_idheader(ogg_packet *op);
int vorbis_synthesis_headerin(vorbis_info *vi, vorbis_comment *vc, ogg_packet *op);

int vorbis_synthesis_init(vorbis_dsp_state *v, vorbis_info *vi);
int vorbis_synthesis_restart(vorbis_dsp_state *v);
int vorbis_synthesis(vorbis_block *vb, ogg_packet *op);
int vorbis_synthesis_trackonly(vorbis_block *vb, ogg_packet *op);
int vorbis_synthesis_blockin(vorbis_dsp_state *v, vorbis_block *vb);
int vorbis_synthesis_pcmout(vorbis_dsp_state *v, float ***pcm);
int vorbis_synthesis_read(vorbis_dsp_state *v, int samples);
int vorbis_packet_blocksize(vorbis_info *vi, ogg_packet *op);
int vorbis_synthesis_halfrate(vorbis_info *v, int flag);
int vorbis_synthesis_halfrate_p(vorbis_info *v);

#define OV_FALSE -1
#define OV_EOF -2
#define OV_HOLE -3

#define OV_EREAD -128
#define OV_EFAULT -129
#define OV_EIMPL -130
#define OV_EINVAL -131
#define OV_ENOTVORBIS -132
#define OV_EBADHEADER -133
#define OV_EVERSION -134
#define OV_ENOTAUDIO -135
#define OV_EBADPACKET -136
#define OV_EBADLINK -137
#define OV_ENOSEEK -138
#define OV_EMEMORY -139 /* added by FMOD */

#endif
