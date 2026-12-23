// window.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int vwin[];
#ifdef NON_MATCHING
double sin(double);
extern int vwin1024[];
extern int vwin2048[];
extern int vwin256[];
extern int vwin4096[];
extern int vwin512[];
extern int vwin64[];
extern int vwin8192[];
#endif

#ifdef NON_MATCHING
// 0x8069CC30, size 0x1B4. Compiles, but does not match the original code.
void _vorbis_window_init(void) {
    int v1 = 32;
    while (v1 <= 4096) {
        int *v2 = 0;
        switch (v1) {
        case 32: {
            v2 = vwin64;
            break;
        }
        case 64: {
            v2 = vwin64 + 32;
            break;
        }
        case 128: {
            v2 = (int *)&vwin256;
            break;
        }
        case 256: {
            v2 = (int *)&vwin512;
            break;
        }
        case 512: {
            v2 = (int *)&vwin1024;
            break;
        }
        case 1024: {
            v2 = (int *)&vwin2048;
            break;
        }
        case 2048: {
            v2 = (int *)&vwin4096;
            break;
        }
        case 4096: {
            v2 = (int *)&vwin8192;
            break;
        }
        }
        if (v2) {
            for (int v3 = 0; v3 < v1; v3++) {
                double t1 = sin(3.1415927f * ((0.5f + (float)v3) / (float)v1) * 0.5f);
                float t2 = (float)t1 * (float)t1 * 1.5707964f;
                double t3 = sin(t2);
                *(float *)&v2[v3] = (float)t3;
            }
        }
        v1 <<= 1;
    }
}
#endif

// 0x8069CDF0, size 0x14
int _vorbis_window_get(int a0) {
    return vwin[a0];
}
