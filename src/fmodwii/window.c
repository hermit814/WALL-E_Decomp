#pragma legacy_struct_alignment on
#include "math.h"
#include "window.h"

/* the windows are calculated at the start, not stored as tables */
static float vwin64[32];
static float vwin128[64];
static float vwin256[128];
static float vwin512[256];
static float vwin1024[512];
static float vwin2048[1024];
static float vwin4096[2048];
static float vwin8192[4096];

static float *vwin[8] = {
    vwin64, vwin128, vwin256, vwin512, vwin1024, vwin2048, vwin4096, vwin8192,
};

void _vorbis_window_init(void) {
    int i, n;

    for (n = 32; n <= 4096; n <<= 1) {
        float *win = NULL;

        switch (n) {
        case 32:
            win = vwin64;
            break;
        case 64:
            win = vwin128;
            break;
        case 128:
            win = vwin256;
            break;
        case 256:
            win = vwin512;
            break;
        case 512:
            win = vwin1024;
            break;
        case 1024:
            win = vwin2048;
            break;
        case 2048:
            win = vwin4096;
            break;
        case 4096:
            win = vwin8192;
            break;
        }

        if (win) {
            for (i = 0; i < n; i++) {
                float x = sinf((M_PI * ((i + 0.5f) / n)) / 2.0f);
                x *= x;
                x *= (M_PI * 0.5f);
                win[i] = sinf(x);
            }
        }
    }
}

float *_vorbis_window_get(int n) { return vwin[n]; }
