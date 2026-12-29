#ifdef NON_MATCHING
// 0x8005AFC0, size 0x4A4, line 832. Compiles, but does not match the original code.
namespace {
void warp_animate_warble(xVec2 *a0, xScreenWarp::warper &a1, const xVec2 &a2, float a3, float s, float a5, float a6) {
    float random_v;
    float random_u;
    if (a1.flags & 4) {
        random_u = 0.00625f * s;
        random_v = random_u;
    } else {
        random_v = a6 * s;
        random_u = 0.00625f * random_v;
        random_v = random_u;
    }
    random_u *= uvmap_uscale;
    random_v *= uvmap_vscale;
    float r2 = a3 * a3;
    float ir2 = 1.0f / r2;
    float t1 = a2.x;
    float t2 = a2.y;
    int t3 = (int)(16.0f * (t1 - a3));
    int i = t3;
    int jend;
    int jstart;
    int iend;
    if (i < 0) {
        i = 0;
    }
    iend = (int)(16.0f * (t1 + a3)) + 2;
    if (iend > 16) {
        iend = 16;
    }
    int t4 = (int)(16.0f * (t2 - a3));
    int v1;
    if (t4 < 0) {
        jstart = 0;
        v1 = jstart;
    } else {
        v1 = t4;
    }
    jend = (int)(16.0f * (t2 + a3)) + 2;
    if (jend > 16) {
        jend = 16;
    }
    float dx = uvmap_xdelta;
    float dy = uvmap_ydelta;
    float x = dx * (float)i;
    float y;
    int j;
    float xoff;
    float yoff;
    float dist2;
    float intensity;
    int v2 = ((i << 4) + i) << 3;
    int v3;
    int v4;
    int i1;
    unsigned int (*v5)[624];
    int v6;
    unsigned int (*v7)[624];
    int v8;
    unsigned int (*v9)[624];
    int v10;
    unsigned int (*v11)[624];
    int v12;
    for (v3 = i; v3 < iend; v3++) {
        y = dy * (float)v1;
        j = v1;
        v4 = (v1 << 3) + (int)((char *)a0 + v2);
        for (i1 = 0; i1 < jend - v1; i1++) {
            yoff = y - a2.y;
            xoff = x - a2.x;
            dist2 = xoff * xoff + yoff * yoff;
            if (dist2 < r2) {
                intensity = 1.0f - dist2 * ir2;
                int t5 = xRandNS::left;
                xRandNS::left--;
                if (!xRandNS::left) {
                    xRandNS::left = 624;
                    next = (unsigned int *)&state;
                    v5 = &state;
                    for (v6 = 228; v6 - 1; v6--) {
                        *(int *)v5 = *(int *)((char *)v5 + 0x634) ^ ((((*(int *)v5 & 0x80000000) | ((*(int *)((char *)v5 + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)v5 + 0x4) & 1)));
                        v5 = (unsigned int (*)[624])((char *)v5 + 0x4);
                    }
                    v7 = v5;
                    for (v8 = 397; v8 - 1; v8--) {
                        *(int *)v7 = *(int *)((char *)v7 - 0x38c) ^ ((((*(int *)v7 & 0x80000000) | ((*(int *)((char *)v7 + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)v7 + 0x4) & 1)));
                        v7 = (unsigned int (*)[624])((char *)v7 + 0x4);
                    }
                    *(int *)v7 = *(int *)((char *)v7 - 0x38c) ^ ((((*(int *)v7 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
                }
                unsigned int *t6 = next;
                next++;
                *(float *)v4 = intensity * (random_u * (2.0f * (2.3283064e-10f * (float)((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t6 ^ (*t6 >> 11)) ^ (((*t6 ^ (*t6 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))) - 1.0f)) + *(float *)v4;
                int t7 = xRandNS::left;
                xRandNS::left--;
                if (!xRandNS::left) {
                    xRandNS::left = 624;
                    next = (unsigned int *)&state;
                    v9 = &state;
                    for (v10 = 228; v10 - 1; v10--) {
                        *(int *)v9 = *(int *)((char *)v9 + 0x634) ^ ((((*(int *)v9 & 0x80000000) | ((*(int *)((char *)v9 + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)v9 + 0x4) & 1)));
                        v9 = (unsigned int (*)[624])((char *)v9 + 0x4);
                    }
                    v11 = v9;
                    for (v12 = 397; v12 - 1; v12--) {
                        *(int *)v11 = *(int *)((char *)v11 - 0x38c) ^ ((((*(int *)v11 & 0x80000000) | ((*(int *)((char *)v11 + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)v11 + 0x4) & 1)));
                        v11 = (unsigned int (*)[624])((char *)v11 + 0x4);
                    }
                    *(int *)v11 = *(int *)((char *)v11 - 0x38c) ^ ((((*(int *)v11 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
                }
                unsigned int *t8 = next;
                next++;
                *(float *)((char *)v4 + 0x4) = intensity * (random_v * (2.0f * (2.3283064e-10f * (float)((((*t8 ^ (*t8 >> 11)) ^ (((*t8 ^ (*t8 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t8 ^ (*t8 >> 11)) ^ (((*t8 ^ (*t8 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t8 ^ (*t8 >> 11)) ^ (((*t8 ^ (*t8 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t8 ^ (*t8 >> 11)) ^ (((*t8 ^ (*t8 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))) - 1.0f)) + *(float *)((char *)v4 + 0x4);
            }
            y += dy;
            j++;
            v4 += 8;
        }
        x += dx;
        v2 += 136;
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x8005B470, size 0x258, line 880. Compiles, but does not match the original code.
namespace {
void warp_animate_lens(xVec2 *uvmap, xScreenWarp::warper &a1, const xVec2 &loc, float radius, float base_intensity, float a5, float s) {
    float scale_;
    float mag;
    float r2;
    float ir2;
    float umag;
    float vmag;
    float t1;
    float t2;
    int t3;
    int i;
    int jend;
    int jstart;
    int iend;
    float dx;
    float dy;
    float x;
    float y;
    int j;
    float xoff;
    float yoff;
    float dist2;
    int v1;
    int v2;
    int v3;
    mag = 0.02f * (base_intensity * (s * xsin(9.424778f * (1.0f - s))));
    r2 = radius * radius;
    ir2 = 1.0f / r2;
    umag = uvmap_uscale * mag;
    vmag = uvmap_vscale * mag;
    t1 = loc.x;
    t2 = loc.y;
    t3 = (int)(16.0f * (t1 - radius));
    i = t3;
    if (i < 0) {
        i = 0;
    }
    iend = (int)(16.0f * (t1 + radius)) + 2;
    if (iend > 16) {
        iend = 16;
    }
    jstart = (int)(16.0f * (t2 - radius));
    if (jstart < 0) {
        jstart = 0;
    }
    jend = (int)(16.0f * (t2 + radius)) + 2;
    if (jend > 16) {
        jend = 16;
    }
    dx = uvmap_xdelta;
    dy = uvmap_ydelta;
    x = dx * (float)i;
    v1 = i;
    for (v2 = ((i << 4) + i) << 3; v1 < iend; v2 += 136) {
        v3 = (jstart << 3) + (int)((char *)uvmap + v2);
        y = dy * (float)jstart;
        j = jstart;
        for (; j < jend - jstart; y += dy, v3 += 8, j++) {
            yoff = y - loc.y;
            xoff = x - loc.x;
            dist2 = xoff * xoff + yoff * yoff;
            if (dist2 < r2) {
                scale_ = 1.0f - dist2 * ir2;
                *(float *)v3 = *(float *)v3 - umag * (xoff * scale_);
                *(float *)((char *)v3 + 0x4) = *(float *)((char *)v3 + 0x4) - vmag * (yoff * scale_);
            }
        }
        x += dx;
        v1++;
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x8005B6D0, size 0x330, line 917. Compiles, but does not match the original code.
namespace {
void warp_animate_ripple(xVec2 *uvmap, xScreenWarp::warper &a1, const xVec2 &loc, float a3, float a4, float a5, float s) {
    int t3;
    int i;
    int v3;
    float umag;
    float vmag;
    int v2;
    float freq;
    float r2;
    float ir2;
    float dx;
    int v4;
    int iend;
    float dy;
    int jstart;
    int t4;
    int v1;
    float x;
    int jend;
    float y;
    int j;
    float xoff;
    float yoff;
    float t;
    float mag;
    float m;
    float t1;
    float t2;
    float dist2;
    float scale_;
    if (a1.flags & 4) {
        mag = 0.1f * a4;
    } else {
        m = 1.0f - 4.0f * (s - 0.5f) * (s - 0.5f);
        mag = 0.1f * (m * a4);
    }
    umag = uvmap_uscale * mag;
    vmag = uvmap_vscale * mag;
    freq = 6.2831855f * a1.freq;
    r2 = a3 * a3;
    ir2 = 1.0f / r2;
    t1 = loc.x;
    t2 = loc.y;
    t3 = (int)(16.0f * (t1 - a3));
    i = t3;
    if (i < 0) {
        i = 0;
    }
    iend = (int)(16.0f * (t1 + a3)) + 2;
    if (iend > 16) {
        iend = 16;
    }
    t4 = (int)(16.0f * (t2 - a3));
    if (t4 < 0) {
        jstart = 0;
        v1 = jstart;
    } else {
        v1 = t4;
    }
    jend = (int)(16.0f * (t2 + a3)) + 2;
    if (jend > 16) {
        jend = 16;
    }
    dx = uvmap_xdelta;
    dy = uvmap_ydelta;
    x = dx * (float)i;
    v2 = ((i << 4) + i) << 3;
    for (v3 = i; v3 < iend; v3++) {
        y = dy * (float)v1;
        j = v1;
        for (v4 = (v1 << 3) + (int)((char *)uvmap + v2); j < jend; y += dy, j++, v4 += 8) {
            yoff = y - loc.y;
            xoff = x - loc.x;
            dist2 = xoff * xoff + yoff * yoff;
            if (dist2 < r2) {
                t = 1.0f - dist2 * ir2;
                scale_ = t * xsin(freq * (t + (1.0f - s)));
                *(float *)v4 = *(float *)v4 - umag * (xoff * scale_);
                *(float *)((char *)v4 + 0x4) = *(float *)((char *)v4 + 0x4) - vmag * (yoff * scale_);
            }
        }
        x += dx;
        v2 += 136;
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x8005BA00, size 0x408, line 964. Compiles, but does not match the original code.
namespace {
void warp_animate_shockwave(xVec2 *uvmap, xScreenWarp::warper &a1, const xVec2 &loc, float a3, float a4, float a5, float s) {
    float mag = 0.02f * (s * a4);
    float umag = uvmap_uscale * mag;
    float vmag = uvmap_vscale * mag;
    float r2 = a3 * a3;
    float ir = 1.0f / a3;
    float t1 = loc.y;
    int jend;
    int jstart;
    int iend;
    float dx;
    int i;
    if ((int)(16.0f * (loc.x - a3)) < 0) {
        i = 0;
    } else {
        i = (int)(16.0f * (loc.x - a3));
    }
    iend = (int)(16.0f * (loc.x + a3)) + 2;
    if (iend > 16) {
        iend = 16;
    }
    if ((int)(16.0f * (t1 - a3)) < 0) {
        jstart = 0;
    } else {
        jstart = (int)(16.0f * (t1 - a3));
    }
    jend = (int)(16.0f * (t1 + a3)) + 2;
    if (jend > 16) {
        jend = 16;
    }
    float dy = uvmap_ydelta;
    dx = uvmap_xdelta;
    float x = dx * (float)i;
    float y;
    int j;
    float xoff;
    float yoff;
    float dist2;
    float dist;
    float t;
    float theta;
    float stheta;
    float scale_;
    int v1;
    int v2;
    int v3;
    for (v1 = i, v2 = ((i << 4) + i) << 3; v1 < iend; v2 += 136, v1++, x += dx) {
        y = dy * (float)jstart;
        j = jstart;
        for (v3 = (jstart << 3) + (int)((char *)uvmap + v2); j < jend; y += dy, v3 += 8, j++) {
            yoff = y - loc.y;
            xoff = x - loc.x;
            dist2 = xoff * xoff + yoff * yoff;
            if (dist2 < r2 && dist2 > 1e-05f) {
                float t2 = Math::sqrt(dist2);
                t = t2 * ir;
                theta = 9.424778f * t + -15.707964f * (1.0f - s);
                dist = xmin(theta, 3.1415927f);
                if (-3.1415927f > dist) {
                    theta = -3.1415927f;
                } else {
                    theta = theta < 3.1415927f ? theta : 3.1415927f;
                }
                stheta = ((0.00761f * (theta * theta) - 0.16605f) * (theta * theta) + 1.0f) * theta;
                scale_ = stheta / t2;
                *(float *)v3 = *(float *)v3 - umag * (xoff * scale_);
                *(float *)((char *)v3 + 0x4) = *(float *)((char *)v3 + 0x4) - vmag * (yoff * scale_);
            }
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x8005BE10, size 0x33C, line 1009. Compiles, but does not match the original code.
namespace {
void warp_animate_heat_shimmer(xVec2 *uvmap, xScreenWarp::warper &a1, const xVec2 &loc, float radius, float a4, float a5, float a6) {
    float mag = uvmap_uscale * (0.015f * a4);
    if (!(a1.flags & 4)) {
        mag *= a6;
    }
    float start_theta = 25.132742f * (a6 * a1.freq);
    int jend;
    int jstart;
    int iend;
    int istart;
    int v1;
    if ((int)(16.0f * (loc.x - radius)) < 0) {
        istart = 0;
        v1 = istart;
    } else {
        v1 = (int)(16.0f * (loc.x - radius));
    }
    iend = (int)(16.0f * (loc.x + radius)) + 2;
    if (iend > 16) {
        iend = 16;
    }
    int v2;
    if ((int)(16.0f * (loc.y - radius)) < 0) {
        jstart = 0;
        v2 = jstart;
    } else {
        v2 = (int)(16.0f * (loc.y - radius));
    }
    jend = (int)(16.0f * (loc.y + radius)) + 2;
    if (jend > 16) {
        jend = 16;
    }
    float phase = 0.15915494f * (3.1415927f + (0.87266463f * (float)v2 + (1.5707964f * (float)v1 + start_theta)));
    float v4;
    if (phase < 0.0f) {
        float t1 = 6.2831855f * (1.0f + (phase - (float)ceil(phase)));
        v4 = t1;
    } else {
        float v3;
        if (phase >= 1.0f) {
            float t2 = 6.2831855f * (phase - (float)floor(phase));
            v3 = t2;
        } else {
            v3 = 3.1415927f + (0.87266463f * (float)v2 + (1.5707964f * (float)v1 + start_theta));
        }
        v4 = v3;
    }
    phase = v4 - 3.1415927f;
    float startcos0 = mag * (float)cos(phase);
    float startsin0 = mag * (float)sin(phase);
    float ir = 1.0f / radius;
    float dx = uvmap_xdelta;
    float v5 = dx * (float)v1 - loc.x;
    dx *= ir;
    float dy = uvmap_ydelta;
    float v6 = dy * (float)v2 - loc.y;
    dy *= ir;
    float x;
    x = ir * v5;
    float ystart = ir * v6;
    int ysize = jend - v2;
    xVec2 *uv = &(&uvmap[(v1 << 4) + v1])[v2];
    xVec2 *uv_xend = &uv[((iend - v1) << 4) + (iend - v1)];
    float sin0;
    float cos0;
    float y;
    float x2;
    xVec2 *uv_yend;
    float dist2;
    unsigned int i;
    float v7;
    float v8;
    for (; uv < uv_xend; uv += 17 - ysize, x += dx) {
        cos0 = startcos0;
        sin0 = startsin0;
        y = ystart;
        x2 = x * x;
        uv_yend = &uv[ysize];
        for (i = 0; i < (unsigned int)((int)((char *)uv_yend + 0x7) - (int)uv) >> 3; i++) {
            dist2 = y * y + x2;
            if (dist2 < 1.0f) {
                uv->x = (1.0f - dist2) * sin0 + uv->x;
            }
            v7 = 0.7649526f * cos0;
            cos0 = 0.6440866f * cos0 - 0.7649526f * sin0;
            sin0 = 0.6440866f * sin0 + v7;
            uv = (xVec2 *)((char *)uv + 0x8);
            y += dy;
        }
        v8 = startcos0;
        startcos0 = -startsin0;
        startsin0 = v8;
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x8005C150, size 0x1E4, line 1063. Compiles, but does not match the original code.
namespace {
void warp_animate_static_lens(xVec2 *a0, xScreenWarp::warper &a1, const xVec2 &a2, float a3, float a4, float a5, float a6) {
    float mag = 0.02f * a4;
    float r2 = a3 * a3;
    float ir2 = 1.0f / r2;
    float umag = uvmap_uscale * mag;
    float vmag = uvmap_vscale * mag;
    int i = (int)(16.0f * (a2.x - a3));
    int jend;
    int jstart;
    int iend;
    if (i < 0) {
        i = 0;
    }
    iend = (int)(16.0f * (a2.x + a3)) + 2;
    if (iend > 16) {
        iend = 16;
    }
    jstart = (int)(16.0f * (a2.y - a3));
    if (jstart < 0) {
        jstart = 0;
    }
    jend = (int)(16.0f * (a2.y + a3)) + 2;
    if (jend > 16) {
        jend = 16;
    }
    float dx = uvmap_xdelta;
    float dy = uvmap_ydelta;
    float x = dx * (float)i;
    float y;
    int j;
    float xoff;
    float yoff;
    float dist2;
    float scale_;
    int v1 = i;
    int v2;
    int v3;
    for (v2 = ((i << 4) + i) << 3; v1 < iend; v2 += 136) {
        y = dy * (float)jstart;
        j = jstart;
        for (v3 = (jstart << 3) + (int)((char *)a0 + v2); j < jend - jstart; y += dy, j++, v3 += 8) {
            yoff = y - a2.y;
            xoff = x - a2.x;
            dist2 = xoff * xoff + yoff * yoff;
            if (dist2 < r2) {
                scale_ = 1.0f - dist2 * ir2;
                *(float *)v3 = *(float *)v3 - umag * (xoff * scale_);
                *(float *)((char *)v3 + 0x4) = *(float *)((char *)v3 + 0x4) - vmag * (yoff * scale_);
            }
        }
        x += dx;
        v1++;
    }
}
}
#endif
