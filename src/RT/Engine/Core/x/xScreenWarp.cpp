// xScreenWarp.cpp: written by hand, 6 of 6 functions match the original (REV0).

#define FLAG_INFINITE 0x4 // xScreenWarp::warper::flags

namespace
{
    namespace tweak
    {
        namespace warble
        {
            const F32 mag = 0.1f;
        }

        namespace ripple
        {
            const F32 mag = 0.1f;
            const F32 freq = 1.0f;
        }

        namespace shockwave
        {
            const F32 mag = 0.02f;
            const F32 freq = 1.5f;
            const F32 freq2 = 2.5f;
        }

        namespace heat
        {
            const F32 mag = 0.015f;
            const F32 freq = 4.0f;
            const F32 dthetax = 25.132742f;
            const F32 dthetay = 13.962634f;
            const F32 dxcos0 = 0.0f;
            const F32 dxsin0 = 1.0f;
            const F32 dycos0 = 0.6440866f;
            const F32 dysin0 = 0.7649526f;
        }
    }
}

namespace
{
// inlined everywhere
inline void get_uvmap_range(S32 &istart, S32 &iend, S32 &jstart, S32 &jend, F32 x, F32 y, F32 r)
{
    istart = (S32)(16.0f * (x - r));
    if (istart < 0)
        istart = 0;
    iend = (S32)(16.0f * (x + r)) + 2;
    if (iend > 16)
        iend = 16;

    jstart = (S32)(16.0f * (y - r));
    if (jstart < 0)
        jstart = 0;
    jend = (S32)(16.0f * (y + r)) + 2;
    if (jend > 16)
        jend = 16;
}
}

// line 832, size 0x4A4
namespace
{
// 0x8005AFC0, size 0x4A4, line 832
void warp_animate_warble(xVec2 *uvmap, xScreenWarp::warper &warp, const xVec2 &loc, F32 radius, F32 base_intensity, F32, F32 s)
{
    const F32 randumag = tweak::warble::mag / 16.0f;
    const F32 randvmag = tweak::warble::mag / 16.0f;
    F32 random_u, random_v;
    if (warp.flags & FLAG_INFINITE)
    {
        random_u = base_intensity * randumag;
        random_v = base_intensity * randvmag;
    }
    else
    {
        s *= base_intensity;
        random_u = s * randumag;
        random_v = s * randvmag;
    }

    random_u *= uvmap_uscale;
    random_v *= uvmap_vscale;
    F32 r2 = radius * radius;
    F32 ir2 = 1.0f / r2;

    S32 istart, iend, jstart, jend;
    get_uvmap_range(istart, iend, jstart, jend, loc.x, loc.y, radius);

    F32 dx = uvmap_xdelta, dy = uvmap_ydelta;
    F32 x = dx * istart;
    xVec2 *uv = uvmap + istart * 17 + jstart;
    S32 uvstride = 17 - (jend - jstart);
    for (S32 i = istart; i < iend; x += dx, uv += uvstride, i++)
    {
        F32 y = dy * jstart;
        for (S32 j = jstart; j < jend; y += dy, uv++, j++)
        {
            F32 xoff = x - loc.x;
            F32 yoff = y - loc.y;
            F32 dist2 = xoff * xoff + yoff * yoff;
            if (dist2 >= r2)
                continue;
            F32 intensity = 1.0f - dist2 * ir2;
            uv = uvmap + i * 17 + j;
            uv->x += intensity * (random_u * (2.0f * xurand() - 1.0f));
            uv->y += intensity * (random_v * (2.0f * xurand() - 1.0f));
        }
    }
}
}

// line 880, size 0x258
namespace
{
// 0x8005B470, size 0x258, line 880
void warp_animate_lens(xVec2 *uvmap, xScreenWarp::warper &, const xVec2 &loc, F32 radius, F32 base_intensity, F32, F32 s)
{
    const F32 freq = 2.0f * M_PI * tweak::shockwave::freq;
    F32 mag = tweak::shockwave::mag * (base_intensity * (s * xsin((1.0f - s) * freq)));

    F32 r2 = radius * radius;
    F32 ir2 = 1.0f / r2;
    F32 umag = uvmap_uscale * mag;
    F32 vmag = uvmap_vscale * mag;

    S32 istart, iend, jstart, jend;
    get_uvmap_range(istart, iend, jstart, jend, loc.x, loc.y, radius);

    F32 dx = uvmap_xdelta, dy = uvmap_ydelta;
    F32 x = dx * istart;
    xVec2 *uv = uvmap + istart * 17 + jstart;
    S32 uvstride = 17 - (jend - jstart);
    for (S32 i = istart; i < iend; x += dx, uv += uvstride, i++)
    {
        F32 y = dy * jstart;
        for (S32 j = jstart; j < jend; y += dy, uv++, j++)
        {
            F32 xoff = x - loc.x;
            F32 yoff = y - loc.y;
            F32 dist2 = xoff * xoff + yoff * yoff;
            if (dist2 >= r2)
                continue;
            F32 scale = 1.0f - dist2 * ir2;
            uv = uvmap + i * 17 + j;
            uv->x -= umag * (xoff * scale);
            uv->y -= vmag * (yoff * scale);
        }
    }
}
}

// line 917, size 0x330
namespace
{
// 0x8005B6D0, size 0x330, line 917
void warp_animate_ripple(xVec2 *uvmap, xScreenWarp::warper &warp, const xVec2 &loc, F32 radius, F32 base_intensity, F32, F32 s)
{
    F32 mag;
    if (warp.flags & FLAG_INFINITE)
    {
        mag = base_intensity * tweak::ripple::mag;
    }
    else
    {
        F32 m = 1.0f - 4.0f * (s - 0.5f) * (s - 0.5f);
        mag = tweak::ripple::mag * (m * base_intensity);
    }

    F32 umag = uvmap_uscale * mag;
    F32 vmag = uvmap_vscale * mag;
    F32 freq = warp.freq * (2.0f * M_PI * tweak::ripple::freq);
    F32 r2 = radius * radius;
    F32 ir2 = 1.0f / r2;

    S32 istart, iend, jstart, jend;
    get_uvmap_range(istart, iend, jstart, jend, loc.x, loc.y, radius);

    F32 dx = uvmap_xdelta, dy = uvmap_ydelta;
    F32 x = dx * istart;
    xVec2 *uv = uvmap + istart * 17 + jstart;
    S32 uvstride = 17 - (jend - jstart);
    for (S32 i = istart; i < iend; x += dx, uv += uvstride, i++)
    {
        F32 y = dy * jstart;
        for (S32 j = jstart; j < jend; y += dy, uv++, j++)
        {
            F32 xoff = x - loc.x;
            F32 yoff = y - loc.y;
            F32 dist2 = xoff * xoff + yoff * yoff;
            if (dist2 >= r2)
                continue;
            F32 t = 1.0f - dist2 * ir2;
            F32 scale = t * xsin(freq * (t + (1.0f - s)));
            uv = uvmap + i * 17 + j;
            uv->x -= umag * (xoff * scale);
            uv->y -= vmag * (yoff * scale);
        }
    }
}
}

// line 964, size 0x408
namespace
{
// 0x8005BA00, size 0x408, line 964
void warp_animate_shockwave(xVec2 *uvmap, xScreenWarp::warper &, const xVec2 &loc, F32 radius, F32 base_intensity, F32, F32 s)
{
    const F32 freq = 2.0f * M_PI * tweak::shockwave::freq;
    const F32 freq2 = 2.0f * M_PI * -tweak::shockwave::freq2;
    F32 mag = tweak::shockwave::mag * (s * base_intensity);
    F32 umag = uvmap_uscale * mag;
    F32 vmag = uvmap_vscale * mag;
    F32 r2 = radius * radius;
    F32 ir = 1.0f / radius;

    S32 istart, iend, jstart, jend;
    get_uvmap_range(istart, iend, jstart, jend, loc.x, loc.y, radius);

    F32 dx = uvmap_xdelta, dy = uvmap_ydelta;
    F32 x = dx * istart;
    xVec2 *uv = uvmap + istart * 17 + jstart;
    S32 uvstride = 17 - (jend - jstart);
    for (S32 i = istart; i < iend; x += dx, uv += uvstride, i++)
    {
        F32 y = dy * jstart;
        for (S32 j = jstart; j < jend; y += dy, uv++, j++)
        {
            F32 xoff = x - loc.x;
            F32 yoff = y - loc.y;
            F32 dist2 = xoff * xoff + yoff * yoff;
            if (dist2 >= r2 || dist2 <= EPSILON)
                continue;
            F32 dist = xsqrt(dist2);
            F32 t = dist * ir;
            F32 theta = freq * t + freq2 * (1.0f - s);
            theta = CLAMP(theta, -M_PI, M_PI);
            F32 stheta;
            xsinfast(stheta, theta);
            F32 scale = stheta / dist;

            uv = uvmap + i * 17 + j;
            uv->x -= umag * (xoff * scale);
            uv->y -= vmag * (yoff * scale);
        }
    }
}
}

// line 1009, size 0x33C
namespace
{
// 0x8005BE10, size 0x33C, line 1009
void warp_animate_heat_shimmer(xVec2 *uvmap, xScreenWarp::warper &warp, const xVec2 &loc, F32 radius, F32 base_intensity, F32, F32 s)
{
    F32 mag = uvmap_uscale * (base_intensity * tweak::heat::mag);
    if (!(warp.flags & FLAG_INFINITE))
        mag *= s;
    F32 start_theta = 2.0f * M_PI * tweak::heat::freq * (s * warp.freq);

    S32 istart, iend, jstart, jend;
    get_uvmap_range(istart, iend, jstart, jend, loc.x, loc.y, radius);
    const F32 dthetax = tweak::heat::dthetax / 16.0f;
    const F32 dthetay = tweak::heat::dthetay / 16.0f;
    const F32 dxcos0 = tweak::heat::dxcos0;
    const F32 dxsin0 = tweak::heat::dxsin0;
    const F32 dycos0 = tweak::heat::dycos0;
    const F32 dysin0 = tweak::heat::dysin0;
    F32 phase = xrmod(M_PI + (start_theta + dthetax * istart + dthetay * jstart)) - M_PI;
    F32 startcos0 = mag * xcos(phase);
    F32 startsin0 = mag * xsin(phase);

    F32 ir = 1.0f / radius;
    F32 dx = uvmap_xdelta * ir;
    F32 dy = uvmap_ydelta * ir;
    F32 xstart = ir * (uvmap_xdelta * istart - loc.x);
    F32 ystart = ir * (uvmap_ydelta * jstart - loc.y);
    S32 xsize = iend - istart;
    S32 ysize = jend - jstart;
    xVec2 *uv = uvmap + istart * 17 + jstart;
    xVec2 *uv_xend = uv + xsize * 17;
    S32 uvstride = 17 - ysize;
    F32 x = xstart;
    for (; uv < uv_xend; x += dx, uv += uvstride)
    {
        F32 tempcos;
        F32 cos0 = startcos0, sin0 = startsin0;
        F32 y = ystart;
        F32 x2 = x * x;
        xVec2 *uv_yend = uv + ysize;
        for (; uv < uv_yend; y += dy, uv++)
        {
            F32 dist2 = x2 + y * y;
            if (dist2 < 1.0f)
                uv->x += (1.0f - dist2) * sin0;
            tempcos = cos0;
            cos0 = dycos0 * cos0 - dysin0 * sin0;
            sin0 = dycos0 * sin0 + dysin0 * tempcos;
        }

        tempcos = startcos0;
        startcos0 = dxcos0 * startcos0 - dxsin0 * startsin0;
        startsin0 = dxcos0 * startsin0 + dxsin0 * tempcos;
    }
}
}

// line 1063, size 0x1E4
namespace
{
// 0x8005C150, size 0x1E4, line 1063
void warp_animate_static_lens(xVec2 *uvmap, xScreenWarp::warper &, const xVec2 &loc, F32 radius, F32 base_intensity, F32, F32)
{
    const F32 freq = 2.0f * M_PI * tweak::shockwave::freq;
    F32 mag = base_intensity * tweak::shockwave::mag;

    F32 r2 = radius * radius;
    F32 ir2 = 1.0f / r2;
    F32 umag = uvmap_uscale * mag;
    F32 vmag = uvmap_vscale * mag;

    S32 istart, iend, jstart, jend;
    get_uvmap_range(istart, iend, jstart, jend, loc.x, loc.y, radius);

    F32 dx = uvmap_xdelta, dy = uvmap_ydelta;
    F32 x = dx * istart;
    xVec2 *uv = uvmap + istart * 17 + jstart;
    S32 uvstride = 17 - (jend - jstart);
    for (S32 i = istart; i < iend; x += dx, uv += uvstride, i++)
    {
        F32 y = dy * jstart;
        for (S32 j = jstart; j < jend; y += dy, uv++, j++)
        {
            F32 xoff = x - loc.x;
            F32 yoff = y - loc.y;
            F32 dist2 = xoff * xoff + yoff * yoff;
            if (dist2 >= r2)
                continue;
            F32 scale = 1.0f - dist2 * ir2;
            uv = uvmap + i * 17 + j;
            uv->x -= umag * (xoff * scale);
            uv->y -= vmag * (yoff * scale);
        }
    }
}
}
