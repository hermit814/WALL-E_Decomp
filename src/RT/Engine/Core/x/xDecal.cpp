// xDecal.cpp: written by hand, 20 of 22 functions match the original (REV0).
// Not matching yet:
//   clip_decal_indexed, xDecal::emit

template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext();

// line 33
namespace xDecalNS
{
    namespace tweak
    {
        const bool skip_backface = false;
        const bool skip_facing_away = true;
        const F32 skip_facing_cos = 0.3f;
        const F32 conv_fade_time = 0.5f;

        namespace debug
        {
            const S32 filter_tri = -1;
            const bool invert_normals = false;
            const bool render_normals = false;
            const bool render_tri_face = false;
            const bool render_tri_intersect = false;
            const bool render_tri_clipped = false;
            const bool render_tri_unclipped = false;
        }
    }
}

namespace xDecal
{
    void emit(const emit_context &ec, const xMat4x3 &mat, const xModelInstance &model, bool moving_model, xEnt *driver_ent);

    S32 bspTypeId;
}

using namespace xDecal;
using namespace xDecalNS;

#define MAX_DECALS 192
#define MAX_IMMEDIATE 192
#define MAX_IMMEDIATE_VERTS 25
#define MAX_IMMEDIATE_TRIS 75
#define MAX_OWNER_GROUPS 256
#define MAX_CLIPPED_VERTS 16
#define MAX_EMIT_VERTS 5120
#define MAX_ENV_VERTS 120
#define SCRATCH_SIZE 0x4000
#define CLIP_ADD_EXTRA_TRIANGLES 100
#define CLIP_ADD_EXTRA_VERTICES 110

namespace
{
    // inlined everywhere
    inline bool is_conveyor_belt(xEnt *ent)
    {
        return ent && ent->baseType == eBaseTypePlatform && ent->subType == ePlatformTypeConvBelt;
    }

    // inlined everywhere
    inline bool facing_away(const xVec3 &vert0, const xVec3 &vert1, const xVec3 &vert2)
    {
        xVec3 dir1, dir2, normal;
        dir1.Sub(vert1, vert0);
        dir2.Sub(vert2, vert0);
        normal.cross(dir1, dir2);
        F32 length2 = normal.length2();
        if (xfeq0(length2))
            return false;

        return -normal.z / xsqrt(length2) < tweak::skip_facing_cos;
    }

    typedef pool_list<owner_group_type> owner_group_list;

    decal_instance *decals;
    decal_instance **render_list;
    immediate_mode_data *immediate_buffer;
    immediate_mode_data *immediate_free;
    S32 immediate_used;
    S32 order_current_place;
    S32 decals_used;
    bool decals_sorted;
    S32 immediate_indices_used, immediate_verts_used;
    owner_group_list owner_groups;

    const S32 CLIP_XLOWER = 0x1;
    const S32 CLIP_XUPPER = 0x2;
    const S32 CLIP_YLOWER = 0x4;
    const S32 CLIP_YUPPER = 0x8;
    const S32 CLIP_ZLOWER = 0x10;
    const S32 CLIP_ZUPPER = 0x20;

    // inlined everywhere
    inline S32 get_outcode(const xVec3 &v, const xVec3 &lower, const xVec3 &upper)
    {
        S32 oc = 0;
        if (v.x < lower.x)
            oc |= CLIP_XLOWER;
        else if (v.x > upper.x)
            oc |= CLIP_XUPPER;
        if (v.y < lower.y)
            oc |= CLIP_YLOWER;
        else if (v.y > upper.y)
            oc |= CLIP_YUPPER;
        if (v.z < lower.z)
            oc |= CLIP_ZLOWER;
        else if (v.z > upper.z)
            oc |= CLIP_ZUPPER;
        return oc;
    }

    // inlined everywhere
    inline void get_bary_coords(F32 &b1, const xVec3 &p, const xVec3 &t0, const xVec3 &t1)
    {
        F32 Ax = t1.x - t0.x, Ay = t1.y - t0.y, Az = t1.z - t0.z;
        F32 Bx = p.x - t0.x, By = p.y - t0.y, Bz = p.z - t0.z;
        F32 AA = Ax * Ax + Ay * Ay + Az * Az;
        F32 AB = Ax * Bx + Ay * By + Az * Bz;
        b1 = xabs(AA) < 0.000001f ? 0.0f : AB / AA;
    }

    // inlined everywhere
    inline void get_bary_coords(F32 &b1, F32 &b2, const xVec3 &p, const xVec3 &t0, const xVec3 &t1, const xVec3 &t2)
    {
        F32 Ax = t1.x - t0.x, Ay = t1.y - t0.y, Az = t1.z - t0.z;
        F32 Bx = t2.x - t0.x, By = t2.y - t0.y, Bz = t2.z - t0.z;
        F32 Cx = p.x - t0.x, Cy = p.y - t0.y, Cz = p.z - t0.z;
        F32 AA = Ax * Ax + Ay * Ay + Az * Az;
        F32 BB = Bx * Bx + By * By + Bz * Bz;
        F32 AB = Ax * Bx + Ay * By + Az * Bz;
        F32 AC = Ax * Cx + Ay * Cy + Az * Cz;
        F32 BC = Bx * Cx + By * Cy + Bz * Cz;
        F32 det = AA * BB - AB * AB;
        if (xabs(det) < 0.000001f)
        {
            if (AA > BB)
            {
                b1 = xabs(AA) < 0.000001f ? 0.0f : AC / AA;
                b2 = 0.0f;
            }
            else
            {
                b1 = 0.0f;
                b2 = xabs(BB) < 0.000001f ? 0.0f : BC / BB;
            }
        }
        else
        {
            F32 div = 1.0f / det;
            b1 = div * (AC * BB - AB * BC);
            b2 = div * (BC * AA - AB * AC);
        }
    }

    // inlined everywhere
    inline void compute_outcodes(U8 *outcode, const xVec3 *vert, S32 vert_size, const xBox &box)
    {
        const xVec3 *end_vert = vert + vert_size - vert_size % 4;
        while (vert < end_vert)
        {
            *outcode = get_outcode(*vert, box.lower, box.upper);
            outcode++;
            vert++;
            *outcode = get_outcode(*vert, box.lower, box.upper);
            outcode++;
            vert++;
            *outcode = get_outcode(*vert, box.lower, box.upper);
            outcode++;
            vert++;
            *outcode = get_outcode(*vert, box.lower, box.upper);
            outcode++;
            vert++;
        }

        end_vert += vert_size % 4;
        while (vert < end_vert)
        {
            *outcode = get_outcode(*vert, box.lower, box.upper);
            outcode++;
            vert++;
        }
    }

// 0x80025EC0, size 0x134, line 653
    // line 653, size 0x134
    void transform_combo_vertices(xVec3 *vert, const combo_vertex *cv, S32 vert_size, const xVec3 *src_vert)
    {
        xVec3 *end_vert = vert + vert_size;
        for (; vert != end_vert; ++vert, ++cv)
        {
            const xVec3 &s0 = src_vert[cv->index[0]];
            if (cv->count == 1)
            {
                *vert = s0;
            }
            else if (cv->count == 2)
            {
                const xVec3 &s1 = src_vert[cv->index[1]];
                F32 o = 1.0f - cv->n;
                vert->x = o * s0.x + cv->n * s1.x;
                vert->y = o * s0.y + cv->n * s1.y;
                vert->z = o * s0.z + cv->n * s1.z;
            }
            else
            {
                xASSERT_L(673, cv->count == 3);
                const xVec3 &s1 = src_vert[cv->index[1]];
                const xVec3 &s2 = src_vert[cv->index[2]];
                F32 o = 1.0f - cv->n - cv->m;
                vert->x = o * s0.x + cv->n * s1.x + cv->m * s2.x;
                vert->y = o * s0.y + cv->n * s1.y + cv->m * s2.y;
                vert->z = o * s0.z + cv->n * s1.z + cv->m * s2.z;
            }
        }
    }

#define CLIP_POLY(flag, bound, a, b, c, op) \
    if (out_union & (flag)) \
    { \
        F32 _c = arg.in.box.bound.a; \
        const xVec3 *s0 = &cv[cv_offset] + (vsize - 1); \
        const xVec3 *s1 = &cv[cv_offset]; \
        const xVec3 *ends1 = s1 + vsize; \
        cv_offset ^= MAX_CLIPPED_VERTS; \
        xVec3 *d = &cv[cv_offset]; \
        while (s1 != ends1) \
        { \
            if (s1->a op _c) \
            { \
                if (!(s0->a op _c)) \
                { \
                    F32 s = (_c - s0->a) / (s1->a - s0->a); \
                    d->a = _c; \
                    d->b = s * (s1->b - s0->b) + s0->b; \
                    d->c = s * (s1->c - s0->c) + s0->c; \
                    d++; \
                } \
                *d = *s1; \
                d++; \
            } \
            else if (s0->a op _c) \
            { \
                F32 s = (_c - s0->a) / (s1->a - s0->a); \
                d->a = _c; \
                d->b = s * (s1->b - s0->b) + s0->b; \
                d->c = s * (s1->c - s0->c) + s0->c; \
                d++; \
            } \
            s0 = s1, ++s1; \
        } \
        vsize = d - &cv[cv_offset]; \
    }

// 0x80026000, size 0xD60, line 813
    // line 813, size 0xD60
    void clip_decal(clip_decal_params &arg)
    {
        const xVec3 *iv = arg.in.vert, *end_iv = iv + arg.in.vert_size;
        xVec3 *ov = arg.out.vert, *end_ov = ov + arg.out.max_vert_size - 2;
        xVec2 *ouv = arg.out.uv;
        xVec3 *onorm = arg.out.norm;
        xVec3 *cv = arg.clip_buffer;
        const U8 *outcode = arg.in.outcode;
        F32 su = arg.in.uv[0].x, sv = arg.in.uv[0].y;
        F32 du = (arg.in.uv[1].x - su) / arg.in.size.x;
        F32 dv = (arg.in.uv[1].y - sv) / arg.in.size.y;
        F32 ux = arg.in.box.upper.x, uy = arg.in.box.upper.y;

        while (iv != end_iv)
        {
            xASSERT_L(866, (outcode[0] & outcode[1] & outcode[2]) == 0);
            S32 out_union = outcode[0];
            out_union |= outcode[1];
            out_union |= outcode[2];
            outcode += 3;

            xVec3 l1, l2, norm;
            l1.Sub(iv[1], iv[0]);
            l2.Sub(iv[2], iv[1]);
            norm.cross(l1, l2);
            norm.up_normalize();

            xVec3 v1 = { 0.0f, 0.0f, 1.0f }, v2 = { 0.0f, 1.0f, 0.0f };
            xVec3 c1;
            xVec3Cross(&c1, &norm, &v1);
            xVec3 c2;
            xVec3Cross(&c2, &norm, &v2);

            if (out_union == 0)
            {
                *ov = *iv;
                ouv->x = du * (ux - ov->x) + su;
                ouv->y = dv * (uy - ov->y) + sv;
                *onorm = norm;
                iv++;
                ov++;
                ouv++;
                onorm++;
                *ov = *iv;
                ouv->x = du * (ux - ov->x) + su;
                ouv->y = dv * (uy - ov->y) + sv;
                *onorm = norm;
                iv++;
                ov++;
                ouv++;
                onorm++;
                *ov = *iv;
                ouv->x = du * (ux - ov->x) + su;
                ouv->y = dv * (uy - ov->y) + sv;
                *onorm = norm;
                iv++;
                ov++;
                ouv++;
                onorm++;
            }
            else
            {
                S32 cv_offset = 0;
                S32 vsize = 3;

                cv[0] = *iv;
                iv++;
                cv[1] = *iv;
                iv++;
                cv[2] = *iv;
                iv++;

                CLIP_POLY(CLIP_XLOWER, lower, x, y, z, >);
                CLIP_POLY(CLIP_YLOWER, lower, y, x, z, >);
                CLIP_POLY(CLIP_ZLOWER, lower, z, x, y, >);
                CLIP_POLY(CLIP_XUPPER, upper, x, y, z, <);
                CLIP_POLY(CLIP_YUPPER, upper, y, x, z, <);
                CLIP_POLY(CLIP_ZUPPER, upper, z, x, y, <);

                const xVec3 *poly_vert = &cv[cv_offset];
                xVec2 *poly_uv = (xVec2 *)&cv[cv_offset ^ MAX_CLIPPED_VERTS];
                xVec3 *poly_norm = (xVec3 *)(poly_uv + vsize);
                S32 new_verts = (vsize - 2) * 3;
                if (ov + new_verts + 3 > end_ov)
                {
                    break;
                }

                const xVec3 *pv = poly_vert;
                xVec2 *puv = poly_uv, *end_puv = (xVec2 *)poly_norm;
                for (; puv != end_puv; ++pv, ++puv)
                {
                    puv->x = du * (ux - pv->x) + su;
                    puv->y = dv * (uy - pv->y) + sv;
                }

                xVec3 *pnorm = poly_norm, *end_pnorm = pnorm + vsize;
                for (; pnorm != end_pnorm; ++pnorm)
                    *pnorm = norm;

                const xVec3 *tri_vert1 = poly_vert + 1, *tri_vert2 = poly_vert + 2;
                const xVec3 *end_tri_vert2 = poly_vert + vsize;
                const xVec2 *tri_uv1 = poly_uv + 1, *tri_uv2 = poly_uv + 2;
                const xVec3 *tri_norm1 = poly_norm + 1, *tri_norm2 = poly_norm + 2;
                while (tri_vert2 < end_tri_vert2)
                {
                    *ov = *poly_vert;
                    *ouv = *poly_uv;
                    *onorm = *poly_norm;
                    ov++;
                    ouv++;
                    onorm++;
                    *ov = *tri_vert1;
                    *ouv = *tri_uv1;
                    *onorm = *tri_norm1;
                    ov++;
                    ouv++;
                    onorm++;
                    *ov = *tri_vert2;
                    *ouv = *tri_uv2;
                    *onorm = *tri_norm2;
                    ov++;
                    ouv++;
                    onorm++;
                    tri_vert1++, tri_vert2++;
                    tri_uv1++, tri_uv2++;
                    tri_norm1++, tri_norm2++;
                }
            }

            if (ov >= end_ov)
                break;
        }

        arg.out.vert_size = ov - arg.out.vert;
    }

#define CLIP_POLY_INDEXED(flag, bound, a, b, c, op) \
    if (out_union & (flag)) \
    { \
        F32 _c = arg.in.box.bound.a; \
        const clip_vertex *s0 = &cv[cv_offset] + (vsize - 1); \
        const clip_vertex *s1 = &cv[cv_offset]; \
        const clip_vertex *ends1 = s1 + vsize; \
        cv_offset ^= MAX_CLIPPED_VERTS; \
        clip_vertex *d = &cv[cv_offset]; \
        while (s1 != ends1) \
        { \
            if (s1->a op _c) \
            { \
                if (!(s0->a op _c)) \
                { \
                    F32 s = (_c - s0->a) / (s1->a - s0->a); \
                    d->a = _c; \
                    d->b = s * (s1->b - s0->b) + s0->b; \
                    d->c = s * (s1->c - s0->c) + s0->c; \
                    d->prev = s1->prev; \
                    d->next = s0->next; \
                    d->clipped = 1; \
                    S32 wrap = (d->prev - d->next + 4) % 3; \
                    d->inner = wrap | s0->inner | s1->inner; \
                    d++; \
                } \
                *d = *s1; \
                d++; \
            } \
            else if (s0->a op _c) \
            { \
                F32 s = (_c - s0->a) / (s1->a - s0->a); \
                d->a = _c; \
                d->b = s * (s1->b - s0->b) + s0->b; \
                d->c = s * (s1->c - s0->c) + s0->c; \
                d->prev = s1->prev; \
                d->next = s0->next; \
                d->clipped = 1; \
                S32 wrap = (d->prev - d->next + 4) % 3; \
                d->inner = wrap | s0->inner | s1->inner; \
                d++; \
            } \
            s0 = s1, ++s1; \
        } \
        vsize = d - &cv[cv_offset]; \
    }

// 0x80026D60, size 0x1410, line 1179 (does not match yet)
    // line 1179, size 0x1410
    void clip_decal_indexed(clip_decal_indexed_params &arg)
    {
        const xVec3 *iv = arg.in.vert;
        const U16 *it = arg.in.tri, *end_it = it + arg.in.tri_size * 3;
        U16 *ot = arg.out.tri, *end_ot = ot + arg.out.max_tri_size * 3 - (MAX_CLIPPED_VERTS - 2);
        combo_vertex *ov = arg.out.vert, *end_ov = ov + arg.out.max_vert_size - (MAX_CLIPPED_VERTS - 1);
        xVec2 *ouv = arg.out.uv;
        clip_vertex *cv = arg.buffer.clip_buffer;
        U16 *used = arg.buffer.vert_usage_buffer;
        xASSERT_L(1188, arg.in.vert_size <= MAX_EMIT_VERTS);
        memset(used, 0xff, arg.in.vert_size * sizeof(U16));

        F32 su = arg.in.uv[0].x, sv = arg.in.uv[0].y;
        F32 du = 0.0f;
        if (arg.in.size.x != 0.0f)
            du = (arg.in.uv[1].x - su) / arg.in.size.x;
        F32 dv = 0.0f;
        if (arg.in.size.y != 0.0f)
            dv = (arg.in.uv[1].y - sv) / arg.in.size.y;
        F32 ux = arg.in.box.upper.x, uy = arg.in.box.upper.y;

        for (; it != end_it; it += 3)
        {
            S32 vi0 = it[0], vi1 = it[1], vi2 = it[2];
            S32 out0 = arg.in.outcode[vi0], out1 = arg.in.outcode[vi1], out2 = arg.in.outcode[vi2];
            S32 out_intersect = out0 & out1 & out2;
            if (out_intersect != 0)
                continue;

            if (tweak::skip_facing_away)
            {
                if (facing_away(iv[vi0], iv[vi1], iv[vi2]))
                    continue;
            }
            else if (tweak::skip_backface)
            {
                F32 c1 = (iv[vi1].x - iv[vi0].x) * (iv[vi2].y - iv[vi1].y);
                F32 c2 = (iv[vi1].y - iv[vi0].y) * (iv[vi2].x - iv[vi1].x);
                if (tweak::debug::invert_normals)
                {
                    if (c2 >= c1)
                        continue;
                }
                else
                {
                    if (c1 >= c2)
                        continue;
                }
            }

            S32 out_union = out0 | out1 | out2;
            if (out_union == 0)
            {
                for (S32 i = 0; i < 3; i++)
                {
                    S32 vi = it[i];
                    U16 &stored = used[vi];

                    if (stored != 0xffff)
                        ot[i] = stored;
                    else
                    {
                        ov->index[0] = vi;
                        ov->count = 1;
                        stored = ot[i] = ov - arg.out.vert;
                        ov++;
                        const xVec3 &vxy = iv[vi];
                        ouv->x = du * (ux - vxy.x) + su;
                        ouv->y = dv * (uy - vxy.y) + sv;
                        ouv++;
                    }
                }

                ot += 3;

                if (ot >= end_ot || ov >= end_ov)
                {
                    xASSERT_L(1316, (ot < end_ot) && "Ran out of triangles while clipping.  Increase CLIP_ADD_EXTRA_TRIANGLES");
                    xASSERT_L(1317, (ov < end_ov) && "Ran out of vertices while clipping.  Increase CLIP_ADD_EXTRA_VERTICES");
                    break;
                }
            }
            else
            {
                S32 cv_offset = 0;
                S32 vsize = 3;

                (xVec3 &)cv[0] = iv[vi0];
                cv[0].prev = 2;
                cv[0].next = 1;
                cv[0].clipped = cv[0].inner = 0;
                (xVec3 &)cv[1] = iv[vi1];
                cv[1].prev = 0;
                cv[1].next = 2;
                cv[1].clipped = cv[1].inner = 0;
                (xVec3 &)cv[2] = iv[vi2];
                cv[2].prev = 1;
                cv[2].next = 0;
                cv[2].clipped = cv[2].inner = 0;

                CLIP_POLY_INDEXED(CLIP_XLOWER, lower, x, y, z, >);
                CLIP_POLY_INDEXED(CLIP_YLOWER, lower, y, x, z, >);
                CLIP_POLY_INDEXED(CLIP_ZLOWER, lower, z, x, y, >);
                CLIP_POLY_INDEXED(CLIP_XUPPER, upper, x, y, z, <);
                CLIP_POLY_INDEXED(CLIP_YUPPER, upper, y, x, z, <);
                CLIP_POLY_INDEXED(CLIP_ZUPPER, upper, z, x, y, <);

                const clip_vertex *rcv = &cv[cv_offset], *end_rcv = rcv + vsize;
                S32 *poly_vert_index = (S32 *)&cv[cv_offset ^ MAX_CLIPPED_VERTS];
                S32 *pvi = poly_vert_index;
                for (; rcv != end_rcv; ++rcv, ++pvi)
                {
                    if (!rcv->clipped)
                    {
                        S32 vi = *(it + 3 - (rcv->prev + rcv->next));
                        U16 &stored = used[vi];

                        if (stored != 0xffff)
                        {
                            *pvi = stored;
                            continue;
                        }

                        ov->index[0] = vi;
                        ov->count = 1;
                        stored = ov - arg.out.vert;
                    }
                    else if (!rcv->inner)
                    {
                        ov->index[0] = it[rcv->prev];
                        ov->index[1] = it[rcv->next];
                        ov->count = 2;
                        get_bary_coords(ov->n, *rcv, iv[ov->index[0]], iv[ov->index[1]]);
                    }
                    else
                    {
                        ov->index[0] = vi0;
                        ov->index[1] = vi1;
                        ov->index[2] = vi2;
                        ov->count = 3;
                        get_bary_coords(ov->n, ov->m, *rcv, iv[vi0], iv[vi1], iv[vi2]);
                    }

                    *pvi = ov - arg.out.vert;
                    ov++;
                    ouv->x = du * (ux - rcv->x) + su;
                    ouv->y = dv * (uy - rcv->y) + sv;
                    ouv++;
                }

                U16 fan_center = poly_vert_index[0];
                pvi = poly_vert_index + 1;
                S32 *end_pvi = poly_vert_index + vsize - 1;
                for (; pvi < end_pvi; pvi++)
                {
                    ot[0] = fan_center;
                    ot[1] = pvi[0];
                    ot[2] = pvi[1];
                    ot += 3;
                }
            }
        }

        arg.out.tri_size = (ot - arg.out.tri) / 3;
        arg.out.vert_size = ov - arg.out.vert;
    }

    // inlined everywhere
    inline void transform_points(xVec3 *out, const xVec3 *in, S32 size, const xMat4x3 &mat)
    {
        for (S32 i = 0; i < size; i++)
        {
            xMat4x3ToWorld(&out[i], &mat, &in[i]);
        }
    }

    // inlined everywhere
    inline void transform_normals(xVec3 *out, const xVec3 *in, S32 size, const xMat4x3 &mat)
    {
        for (S32 i = 0; i < size; i++)
        {
            xMat3x3RMulVec(&out[i], &mat, &in[i]);
        }
    }

    // inlined everywhere
    immediate_mode_data *alloc_immediate_data()
    {
        immediate_mode_data *ret = immediate_free;
        if (immediate_free)
        {
            immediate_free = immediate_free->next;
            immediate_used++;
        }
        return ret;
    }

    // inlined everywhere
    void free_immediate_data(immediate_mode_data *im)
    {
        xASSERT_L(1520, im != 0);
        xASSERT_L(1521, im != immediate_free);
        im->next = immediate_free;
        immediate_free = im;
        immediate_used--;
    }

    // inlined everywhere
    owner_group_type *find_owner_group(U32 owner)
    {
        owner_group_list::node_type *it = owner_groups.begin();
        owner_group_list::node_type *const end = owner_groups.end();
        for (; it != end; it = it->next)
        {
            if (it->value.owner == owner)
                return &it->value;
        }
        return NULL;
    }

    // inlined everywhere
    owner_group_type *create_owner_group(U32 owner)
    {
        xASSERT_L(1545, owner != 0);
        owner_groups.push_back();
        owner_group_type &owner_group = owner_groups.back();
        owner_group.owner = owner;
        owner_group.size = 0;
        owner_group.max_size = 0;
        owner_group.head = NULL;
        owner_group.tail = NULL;
        return &owner_group;
    }

// 0x80028170, size 0xA4, line 1573
    // line 1573, size 0xA4
    void remove_from_owner_group(decal_instance &decal)
    {
        owner_group_type *owner_group = decal.owner_group;
        if (!owner_group)
            return;
        decal.owner_group = NULL;

        xASSERT_L(1580, owner_group->size > 0);
        xASSERT_L(1581, owner_group->head != 0);
        xASSERT_L(1582, owner_group->tail != 0);
        xASSERT_L(1583, (decal.group_prev == 0) || (owner_group->head != &decal));
        xASSERT_L(1584, (decal.group_next == 0) || (owner_group->tail != &decal));

        owner_group->size--;

        if (!decal.group_prev)
            owner_group->head = decal.group_next;
        else
            decal.group_prev->group_next = decal.group_next;
        if (!decal.group_next)
            owner_group->tail = decal.group_prev;
        else
            decal.group_next->group_prev = decal.group_prev;

        if (owner_group->size <= 0)
            owner_groups.erase(owner_groups.get_iterator(owner_group));
    }

    // inlined everywhere
    void queue_removal(decal_instance &decal)
    {
        remove_from_owner_group(decal);
        decal.ec.flags &= ~(emit_context::FLAG_PERMANENT | emit_context::FLAG_PAUSE);
        if (decal.ec.accel_aging > 1.0f)
            decal.age_rate = decal.ec.accel_aging;
    }

// 0x80028220, size 0x140, line 1619
    // line 1619, size 0x140
    void add_to_owner_group(decal_instance &decal, owner_group_type *owner_group)
    {
        if (!owner_group)
        {
            if (owner_groups.full())
            {
                xASSERT_ONCE_L(1625, false && "Ran out of decal owner groups");
                return;
            }
            owner_group = create_owner_group(decal.ec.owner);
        }

        decal.owner_group = owner_group;
        if (!owner_group)
            return;
        if (owner_group->max_size < decal.ec.max_owned)
            owner_group->max_size = decal.ec.max_owned;
        if (!owner_group->tail)
        {
            xASSERT_L(1638, owner_group->head == 0);
            xASSERT_L(1639, owner_group->size == 0);
            owner_group->head = &decal;
            decal.group_prev = NULL;
        }
        else
        {
            decal.group_prev = owner_group->tail;
            decal.group_prev->group_next = &decal;
        }
        decal.group_next = NULL;
        owner_group->tail = &decal;
        owner_group->size++;

        if (owner_group->max_size > 0 && owner_group->size > owner_group->max_size)
            queue_removal(*owner_group->head);
    }

    // inlined everywhere
    void relink_in_owner_group(decal_instance &decal)
    {
        if (!decal.owner_group)
            return;
        if (!decal.group_prev)
            decal.owner_group->head = &decal;
        else
            decal.group_prev->group_next = &decal;

        if (!decal.group_next)
            decal.owner_group->tail = &decal;
        else
            decal.group_next->group_prev = &decal;
    }

    // inlined everywhere
    decal_instance *alloc_decal()
    {
        if (decals_used >= MAX_DECALS)
            return NULL;
        decal_instance *decal = &decals[decals_used];
        decals_used++;
        decals_sorted = false;
        return decal;
    }

    // inlined everywhere
    void free_decal(decal_instance *decal)
    {
        xASSERT_L(1727, (decal >= decals) && (decal < (decals + decals_used)));
        decals_used--;
        decal_instance *move_decal = &decals[decals_used];
        if (decal != move_decal)
        {
            *decal = *move_decal;
            relink_in_owner_group(*decal);
        }
        decals_sorted = false;
    }

// 0x80028360, size 0x3AC, line 1749
    // line 1749, size 0x3AC
    void refresh_decal(decal_instance &decal)
    {
        if (!(decal.ec.flags & emit_context::FLAG_ANIMATED))
            return;

        if (decal.ec.animRows > 1 || decal.ec.animCols > 1)
        {
            S32 currFrame;
            if (decal.ec.animTime != 0.0f && decal.animation_age)
            {
                currFrame = decal.lastFrame;
            }
            else
            {
                currFrame = (decal.startFrame + (S32)(decal.ec.fps * decal.animation_age)) % (decal.ec.animCols * decal.ec.animRows);
                decal.lastFrame = currFrame;
            }

            decal.uvmat.pos.assign((F32)(S32)(currFrame % decal.ec.animCols + 1) / (F32)decal.ec.animCols, 1.0f - (F32)(S32)(currFrame / decal.ec.animCols + 1) / (F32)decal.ec.animRows);
        }

        if (!decal.ec.curve)
            return;

        xASSERT_L(1784, decal.ec.curve->values() == (sizeof(animix) / sizeof(F32)));
        F32 t = decal.animation_age * decal.time_scale + decal.time_start;
        decal.ec.curve->eval_linear(t, &decal.ani.r);

        decal.ec.flags &= ~emit_context::FLAG_HIDDEN;

        if (decal.ec.flags & emit_context::FLAG_ANIM_COLOR)
        {
            if (decal.ec.blend_mode == BLEND_MODE_BRIGHT)
            {
                xColorInit(decal.color, (U8)(255.0f * decal.ani.r + 0.5f), (U8)(255.0f * decal.ani.g + 0.5f), (U8)(255.0f * decal.ani.b + 0.5f), (U8)(255.0f * decal.ani.a + 0.5f));
                if (decal.color.rgbaU32 == 0)
                    decal.ec.flags |= emit_context::FLAG_HIDDEN;
            }
            else
            {
                decal.color.rgbaU32 = (U8)(255.0f * decal.ani.a + 0.5f) | (decal.color.rgbaU32 & 0xFFFFFF00);
                if ((U8)decal.color.rgbaU32 == 0)
                    decal.ec.flags |= emit_context::FLAG_HIDDEN;
                else
                {
                    xColorInit(decal.color, (U8)(255.0f * decal.ani.r + 0.5f), (U8)(255.0f * decal.ani.g + 0.5f), (U8)(255.0f * decal.ani.b + 0.5f), (U8)(255.0f * decal.ani.a + 0.5f));
                }
            }
        }

        if (decal.ec.flags & emit_context::FLAG_ANIM_UV)
        {
            if (xfeq0(decal.ani.scale_x) || xfeq0(decal.ani.scale_y))
            {
                decal.ec.flags |= emit_context::FLAG_HIDDEN;
                return;
            }

            F32 ix = 1.0f / decal.ani.scale_x;
            F32 iy = 1.0f / decal.ani.scale_y;

            _xMat3x2 concat, scalemat;

            scalemat.right.assign(ix, 0.0f);
            scalemat.up.assign(0.0f, iy);
            scalemat.pos.assign(0.5f * (1.0f - ix), 0.5f * (1.0f - iy));

            concat.right.x = decal.uvmat.right.x * scalemat.right.x + decal.uvmat.right.y * scalemat.up.x;
            concat.right.y = decal.uvmat.right.x * scalemat.right.y + decal.uvmat.right.y * scalemat.up.y;
            concat.up.x = decal.uvmat.up.x * scalemat.right.x + decal.uvmat.up.y * scalemat.up.x;
            concat.up.y = decal.uvmat.up.x * scalemat.right.y + decal.uvmat.up.y * scalemat.up.y;
            concat.pos.x = scalemat.pos.x + (scalemat.right.x * decal.uvmat.pos.x + scalemat.up.x * decal.uvmat.pos.y);
            concat.pos.y = scalemat.pos.y + (scalemat.right.y * decal.uvmat.pos.x + scalemat.up.y * decal.uvmat.pos.y);
        }
    }

// 0x80028710, size 0x44C, line 1843
    // line 1843, size 0x44C
    decal_instance *create_decal(const emit_context &ec, const xMat4x3 *driver, owner_group_type *owner_group)
    {
        decal_instance *decal = alloc_decal();
        if (!decal)
            return NULL;
        decal->ec = ec;
        if (++order_current_place >= MAX_DECALS)
            order_current_place = 0;
        decal->order = order_current_place;
        decal->driver = (xMat4x3 *)driver;
        decal->entity = ec.entity;
        decal->color = g_WHITE;
        decal->age = 0.0f;
        decal->animation_age = 0.0f;
        decal->age_rate = 1.0f;
        decal->driver_ent = NULL;
        decal->conv_translation = 0.0f;

        if (ec.animRows > 1 || ec.animCols > 1)
        {
            decal->ec.flags |= emit_context::FLAG_ANIMATED;

            if (ec.randomStart)
                decal->startFrame = xrand_RandomInt32() % (ec.animRows * ec.animCols);
            else
                decal->startFrame = 0;
        }

        decal->uvmat.pos.assign(0.0f, 0.0f);

        if (ec.animCols == 0)
            decal->uvmat.right.assign(1.0f, 0.0f);
        else
            decal->uvmat.right.assign(-1.0f / (F32)ec.animCols, 0.0f);
        if (ec.animRows == 0)
            decal->uvmat.up.assign(0.0f, 1.0f);
        else
            decal->uvmat.up.assign(0.0f, 1.0f / (F32)ec.animRows);

        if (!ec.owner)
        {
            decal->owner_group = NULL;
            decal->group_prev = decal->group_next = NULL;
        }
        else
        {
            add_to_owner_group(*decal, owner_group);
        }

        if (decal->ec.curve)
        {
            decal->ec.flags |= emit_context::FLAG_ANIMATED;
            F32 anistart = decal->ec.curve->start_t();
            F32 aniend = decal->ec.curve->end_t();
            decal->time_start = anistart;
            decal->time_scale = (aniend - anistart) / decal->ec.life;
        }

        refresh_decal(*decal);

        return decal;
    }

    // inlined everywhere
    void destroy_decal(decal_instance &decal)
    {
        remove_from_owner_group(decal);
        switch (decal.type)
        {
        case DECAL_TYPE_CARD:
            break;
        case DECAL_TYPE_IMMEDIATE:
            free_immediate_data(decal.data.immediate);
            break;
        }
    }

    // inlined everywhere
    bool check_skip_emit(const emit_context &ec, owner_group_type *owner_group)
    {
        if (ec.hard_max_owned > 0 && owner_group && owner_group->size >= ec.hard_max_owned)
        {
            xASSERT_L(1933, ec.owner != 0);
            return true;
        }
        return false;
    }

    // inlined everywhere
    void set_immediate_indices(U16 *index, const U16 *tri, S32 tri_size)
    {
        memcpy(index, tri, sizeof(U16) * 3 * tri_size);
    }

// 0x80028B60, size 0x68, line 1951
    // line 1951, size 0x68
    S32 compare_decals(const void *e1, const void *e2)
    {
        const decal_instance *d1 = *(const decal_instance **)e1;
        const decal_instance *d2 = *(const decal_instance **)e2;

        if (d1->type != d2->type)
            return d1->type - d2->type;
        if (d1->blend_mode_id != d2->blend_mode_id)
            return d1->blend_mode_id - d2->blend_mode_id;
        if (d1->driver != d2->driver)
            return d1->driver - d2->driver;
        return d1->order - d2->order;
    }

    // inlined everywhere
    void begin_render()
    {
    }

    // inlined everywhere
    void end_render(const xMat4x3 *)
    {
    }

    // inlined everywhere
    void flush_render_immediate(const xMat4x3 *mat)
    {
        if (immediate_indices_used > 0)
        {
            immediate_verts_used = immediate_indices_used = 0;
        }
    }

    // inlined everywhere
    void flush_render_immediate(const decal_instance *instance)
    {
        if (!instance)
        {
            flush_render_immediate((const xMat4x3 *)NULL);
            return;
        }
        xMat4x3 mat;
        const xMat4x3 *decal_mat = instance->driver;
        if (!xfeq0(instance->conv_translation))
        {
            xASSERT_L(2008, instance->driver_ent);
            mat = *instance->driver;
            xVec3AddScaled(mat.pos, xModelGetFrame(instance->driver_ent->model)->right, instance->conv_translation);
            decal_mat = &mat;
        }

        flush_render_immediate(decal_mat);
    }

    // inlined everywhere
    void begin_render_immediate()
    {
        immediate_verts_used = immediate_indices_used = 0;
    }

    // inlined everywhere
    void end_render_immediate(const decal_instance *instance)
    {
        flush_render_immediate(instance);
    }

    // inlined everywhere
    inline void render_decal_immediate(const decal_instance &decal)
    {
        const immediate_mode_data *im = decal.data.immediate;
        if (!im || im->index_size <= 0 || !decal.entity)
            return;

        const xVec3 *ivert = im->vert, *end_ivert = ivert + im->vert_size;
        const xVec2 *uv = im->uv;
        const xVec3 *inorm = im->norm;
        F32 rx = decal.uvmat.right.x, ry = decal.uvmat.right.y;
        F32 ux = decal.uvmat.up.x, uy = decal.uvmat.up.y;
        F32 px = decal.uvmat.pos.x, py = decal.uvmat.pos.y;

        if (decal.entity->GetImmediateGeometry(0)->GetVertexDeclHash() == Sext::DecalVertex::VertexDeclHash)
        {
            Graphics::Renderable3DTransform *transform;
            World::ImmediateContext<Sext::DecalVertex> geom(decal.entity, 0, im->vert_size, im->index_size / 3, im->index_size, false, decal.driver ? &transform : NULL, NULL, Graphics::PRIM_TRILIST);
            if (geom.Valid() && geom.verts && geom.indices)
            {
                const U16 *iindex = im->index;
                const U16 *end_iindex = iindex + im->index_size;
                U16 *oindex = geom.indices;
                for (; iindex != end_iindex; ++iindex, ++oindex)
                    *oindex = *iindex;

                Sext::DecalVertex *overt = geom.verts;
                for (; ivert != end_ivert; ++overt, ++ivert, ++uv, ++inorm)
                {
                    F32 u = px + (rx * uv->x + ux * uv->y);
                    F32 v = py + (ry * uv->x + uy * uv->y);
                    overt->Assign(ivert->x, ivert->y, ivert->z, decal.color.rgbaU32, u, 1.0f - v, inorm->x, inorm->y, inorm->z, 0.0f, 1.0f, 0.0f);
                }

                Graphics::Renderable3D *rend = geom.Commit();
                if (decal.driver)
                {
                    xMat4x3ToNGMatrix(&transform->worldMat, decal.driver);
                    rend->SetTransform(transform, true);
                }
                rend->SetLightMask(rend->GetLightMask() | 8);
                rend->SetLightIncludeAmbient(true);
                geom.AddToScene(World::GetPrimaryScene(), rend);
            }
        }
        else
        {
            Graphics::Renderable3DTransform *transform;
            World::ImmediateContext<Sext::ImmediateVertex> geom(decal.entity, 0, im->vert_size, im->index_size / 3, im->index_size, false, decal.driver ? &transform : NULL, NULL, Graphics::PRIM_TRILIST);
            if (geom.Valid() && geom.verts && geom.indices)
            {
                const U16 *iindex = im->index;
                const U16 *end_iindex = iindex + im->index_size;
                U16 *oindex = geom.indices;
                for (; iindex != end_iindex; ++iindex, ++oindex)
                    *oindex = *iindex;

                Sext::ImmediateVertex *overt = geom.verts;
                for (; ivert != end_ivert; ++overt, ++ivert, ++uv)
                {
                    F32 u = px + (rx * uv->x + ux * uv->y);
                    F32 v = py + (ry * uv->x + uy * uv->y);
                    overt->Assign(ivert->x, ivert->y, ivert->z, decal.color.rgbaU32, u, v);
                }

                Graphics::Renderable3D *rend = geom.Commit();
                if (decal.driver)
                {
                    xMat4x3ToNGMatrix(&transform->worldMat, decal.driver);
                    rend->SetTransform(transform, true);
                }
                geom.AddToScene(World::GetPrimaryScene(), rend);
            }
        }
    }

// 0x80028BD0, size 0xC50, line 2135
    // line 2135, size 0xC50
    void intersect_env(intersect_env_params &arg)
    {
        xVec3 localCenter = (arg.box.upper + arg.box.lower) * 0.5f;
        xVec3 extents = arg.box.upper - localCenter;

        xVec3 center;
        xMat4x3ToWorld(&center, arg.mat, &localCenter);

        xQuat quat;
        xQuatFromMat(&quat, arg.mat);
        xQuatNormalize(&quat, &quat);

        HavokPrimObj collBox;
        collBox.Create((hkpShapeType)5);
        collBox.SetBox(&center.x, &extents.x);
        collBox.SetRot(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));

        S32 num = globals.sceneCur->baseCount[bspTypeId];
        xBSP *bsp = (xBSP *)globals.sceneCur->baseList[bspTypeId];

        for (S32 i = 0; i < num; i++)
        {
            hkpRigidBody *body = bsp->pRigidBody;
            bsp++;
            if (!body)
                continue;

            hkArray<CollectedTriangle> collRecs;
            if (body && xHavok_TestStaticCollision(&collBox.pRigidBody->m_collidable, body, collRecs))
            {
                for (S32 i = 0; i < collRecs.getSize(); i++)
                {
                    if (arg.v >= arg.endv)
                        continue;

                    CollectedTriangle *rec = &collRecs[i];

                    xVec3 *vtx0 = (xVec3 *)&rec->verts[0];
                    xVec3 *vtx1 = (xVec3 *)&rec->verts[1];
                    xVec3 *vtx2 = (xVec3 *)&rec->verts[2];

                    xVec3 norm, v1, v2;
                    v1.Sub(*vtx0, *vtx1);
                    v2.Sub(*vtx2, *vtx1);
                    norm.cross(v2, v1);
                    xVec3Normalize(&norm, &norm);

                    arg.v[0] = *vtx0;
                    arg.v[1] = *vtx1;
                    arg.v[2] = *vtx2;

                    xMat4x3ToWorld(&arg.v[0], &arg.imat, &arg.v[0]);
                    xMat4x3ToWorld(&arg.v[1], &arg.imat, &arg.v[1]);
                    xMat4x3ToWorld(&arg.v[2], &arg.imat, &arg.v[2]);

                    if (tweak::skip_facing_away)
                    {
                        if (facing_away(arg.v[0], arg.v[1], arg.v[2]))
                            continue;
                    }
                    else if (tweak::skip_backface)
                    {
                        F32 c1 = (arg.v[1].x - arg.v[0].x) * (arg.v[2].y - arg.v[1].y);
                        F32 c2 = (arg.v[1].y - arg.v[0].y) * (arg.v[2].x - arg.v[1].x);
                        if (tweak::debug::invert_normals)
                        {
                            if (c2 >= c1)
                                continue;
                        }
                        else
                        {
                            if (c1 >= c2)
                                continue;
                        }
                    }

                    arg.outcode[0] = get_outcode(arg.v[0], arg.box.lower, arg.box.upper);
                    arg.outcode[1] = get_outcode(arg.v[1], arg.box.lower, arg.box.upper);
                    arg.outcode[2] = get_outcode(arg.v[2], arg.box.lower, arg.box.upper);

                    S32 out_intersect = arg.outcode[0] & arg.outcode[1] & arg.outcode[2];
                    if (!out_intersect)
                    {
                        arg.v += 3;
                        arg.outcode += 3;
                    }
                }
            }
        }
    }

    // inlined everywhere
    inline bool check_driver_hidden(const decal_instance &decal)
    {
        if (!decal.driver_ent)
            return false;
        if (!xEntIsVisible(decal.driver_ent))
            return true;
        return false;
    }

    // inlined everywhere
    inline void debug_render_begin(const xMat4x3 &)
    {
    }

    // inlined everywhere
    inline void debug_render()
    {
    }
}

namespace xDecal
{
    char *blend_mode_labels[] = { "Average", "Additive", "Bright (Sun-Shiny)" };
    char *animix_labels[] = { "color \001red", "color \002green", "color \003blue", "color alpha", "scale u", "scale v" };
}

// 0x80029A80, size 0x734, line 2453
void xDecal::scene_enter()
{
    decals = new (eMemStaticType_0, (eMemMgrTag)10, 0) decal_instance[MAX_DECALS];
    render_list = new (eMemStaticType_0, (eMemMgrTag)10, 0) decal_instance *[MAX_DECALS];
    immediate_buffer = new (eMemStaticType_0, (eMemMgrTag)10, 0) immediate_mode_data[MAX_IMMEDIATE];
    owner_groups.create(MAX_OWNER_GROUPS, (eMemMgrTag)10, NULL);

    bspTypeId = GetAssetTypeIndex(0x49990000);

    decals_used = 0;
    reset();
}

// 0x8002A1C0, size 0x8C, line 2469
void xDecal::scene_exit()
{
    decal_instance *decal = decals, *end_decal = decal + decals_used;
    for (; decal != end_decal; decal++)
        destroy_decal(*decal);
}

// 0x8002A250, size 0xDC, line 2476
void xDecal::reset()
{
    decal_instance *decal = decals, *end_decal = decal + decals_used;
    for (; decal != end_decal; decal++)
        destroy_decal(*decal);

    immediate_mode_data *idata = immediate_buffer;
    immediate_mode_data *end_idata = idata + MAX_IMMEDIATE - 1;
    for (; idata != end_idata; idata++)
        idata->next = idata + 1;
    idata->next = NULL;
    immediate_free = immediate_buffer;
    immediate_used = 0;

    owner_groups.reset();

    decals_used = 0;
    decals_sorted = true;
}

namespace xDecal
{
// 0x8002A330, size 0x104, line 2498
    // line 2498, size 0x104
    void update_conveyed_decal(decal_instance *decal, F32 dt)
    {
        zPlatform *driver_plat = (zPlatform *)decal->driver_ent;
        F32 platSpeed = driver_plat->plat_asset->cb.speed;
        decal->conv_translation += platSpeed * dt;

        if (!(decal->ec.flags & emit_context::FLAG_CONVEYOR_FADE) && !xfeq0(platSpeed))
        {
            F32 timeRemaining = HUGE;
            xBound *bound = &driver_plat->bound;
            if (decal->type == DECAL_TYPE_IMMEDIATE)
            {
                if (platSpeed > 0.0f)
                    timeRemaining = (bound->box.box.upper.x - (decal->data.immediate->x_max + decal->conv_translation)) / platSpeed;
                else
                    timeRemaining = (bound->box.box.lower.x - (decal->data.immediate->x_min + decal->conv_translation)) / platSpeed;
            }
            else
            {
                xFAIL_MSG_L(2522, "Card decals aren't supported");
            }

            if (timeRemaining <= 0.0f)
            {
                decal->age = 1.0f + decal->ec.life;
            }
            else if (timeRemaining <= tweak::conv_fade_time)
            {
                decal->ec.flags &= ~(emit_context::FLAG_PERMANENT | emit_context::FLAG_CYCLE | emit_context::FLAG_PAUSE);
                decal->ec.flags |= emit_context::FLAG_CONVEYOR_FADE;
                decal->age_rate = (decal->ec.life - decal->age) / timeRemaining;
            }
        }
    }
}

// 0x8002A440, size 0x35C, line 2539
void xDecal::update(F32 dt)
{
    F32 dt_mult = 1.0f;

    decal_instance *decal = decals, *end_decal = decal + decals_used;
    for (; decal != end_decal; decal++)
    {
        if (is_conveyor_belt(decal->driver_ent))
        {
            update_conveyed_decal(decal, dt);
        }

        decal->animation_age += dt_mult * (dt * decal->age_rate);
        if ((decal->ec.flags & emit_context::FLAG_PAUSE) && decal->animation_age > decal->ec.pause_time)
            decal->animation_age = decal->ec.pause_time;

        if (decal->ec.flags & emit_context::FLAG_PERMANENT)
        {
            refresh_decal(*decal);
        }
        else if (!((decal->ec.flags & emit_context::FLAG_PAUSE) && decal->age >= decal->ec.pause_time))
        {
            decal->age += dt_mult * (dt * decal->age_rate);
            if ((decal->ec.flags & emit_context::FLAG_PAUSE) && decal->age > decal->ec.pause_time)
                decal->age = decal->ec.pause_time;
            if (decal->age > decal->ec.life)
            {
                if (decal->ec.flags & emit_context::FLAG_CYCLE)
                    decal->age -= decal->ec.life;
                else
                {
                    destroy_decal(*decal);
                    free_decal(decal);
                    end_decal--;
                    xASSERT_L(2595, (decal == end_decal) || (decal->data.immediate != immediate_free));
                    decal--;
                    continue;
                }
            }

            refresh_decal(*decal);
        }
    }
    render_all();
}

// 0x8002A7A0, size 0x5DC, line 2607
void xDecal::render_all()
{
    debug_render();

    if (!decals_sorted)
    {
        decals_sorted = true;
        for (S32 i = 0; i < decals_used; i++)
            render_list[i] = &decals[i];
        qsort(render_list, decals_used, sizeof(decal_instance *), compare_decals);
    }

    begin_render();

    decal_instance *decal;
    decal_instance **it = render_list, **const end = it + decals_used;

    begin_render_immediate();

    const decal_instance *prev_rendered = NULL;
    for (; it != end; it++)
    {
        decal = *it;
        if (!(decal->ec.flags & emit_context::FLAG_HIDDEN) && !check_driver_hidden(*decal))
        {
            render_decal_immediate(*decal);
            prev_rendered = decal;
        }
    }
    end_render_immediate(prev_rendered);
    end_render(NULL);
}

// 0x8002C0E0, size 0xEC, line 2657
void xDecal::emit(const emit_context &ec, const xMat4x3 &mat, const xModelInstance &model, bool moving_model, xEnt *driver_ent)
{
    if (!(model.Flags & 0x400) && (model.Flags & 0x1))
        emit(ec, mat, &model, &model.Mat, moving_model, driver_ent);
}

// 0x8002C1D0, size 0xC04, line 2721 (does not match yet)
void xDecal::emit(const emit_context &ec, const xMat4x3 &mat, S32 check_flags)
{
    debug_render_begin(mat);

    xBox box;
    F32 rx = 0.5f * ec.size.x, ry = 0.5f * ec.size.y;
    box.lower.assign(-rx, -ry, 0.0f);
    box.upper.assign(rx, ry, ec.max_dist);

    if (check_flags & k_XENT_COLLTYPE_ENV)
        emit_env(ec, mat);

    if (check_flags & k_XENT_COLLTYPE_PC)
    {
        for (S32 i = 0; i < xglobals->players.numPlayers; i++)
            emit(ec, mat, *xglobals->players.playerArray[i]->model, true, xglobals->players.playerArray[i]);
    }
}

// line 2721, expanded wherever it is used
void xDecal::emit(const emit_context &ec, const xMat4x3 &mat, const xModelInstance *model, const xMat4x3 *model_mat, bool moving_model, xEnt *driver_ent)
{
    if (decals_used >= MAX_DECALS)
        return;

    owner_group_type *owner_group = !ec.owner ? NULL : find_owner_group(ec.owner);
    if (check_skip_emit(ec, owner_group))
        return;

    if (!model->modelProto)
        return;

    Graphics::Builder *builder = model->modelProto->GetModelPrototype()->GetBuilder(0);
    if (!builder || builder->GetTypeID() != 0x84208800)
        return;
    Graphics::StaticBuilder *staticBuilder = (Graphics::StaticBuilder *)builder;
    if (!staticBuilder)
        return;

    const xVec3 *vert = (const xVec3 *)staticBuilder->GetFixedVertexBuffers()->GetReadBuffer();
    const U16 *tempTri = staticBuilder->GetFixedIndexBuffers()->GetReadBuffer();
    S32 vert_size = staticBuilder->GetGeometry()->GetVertexCount();
    S32 tri_size = staticBuilder->GetGeometry()->GetPrimitiveCount(0);

    U16 *tri = NewArray<U16>(Memory::ThreadStack, (eMemMgrTag)0, tri_size * 3);
    Graphics::PrimitiveType type = staticBuilder->GetGeometry()->GetPrimitiveType();

    if (!vert || !tri)
        return;

    if (type == Graphics::PRIM_TRILIST)
    {
        memcpy(tri, tempTri, sizeof(U16) * 3 * tri_size);
    }
    else if (type == Graphics::PRIM_TRISTRIP)
    {
        // the strip becomes a list of triangles; an index behind the last vertex starts a new strip
        const U16 *lastIndex = tempTri + staticBuilder->GetGeometry()->GetIndexCount(0);

        U16 *outPos = tri;

        U16 i0, i1;

        U8 flip = 0;
        i0 = *tempTri++;
        i1 = *tempTri++;

        while (tempTri != lastIndex)
        {
            if (*tempTri >= vert_size)
            {
                tempTri++;
                tri_size--;

                flip = 0;
                i0 = *tempTri++;
                i1 = *tempTri++;
            }

            flip ^= 1;
            if (flip & 1)
            {
                *outPos++ = i0;
                *outPos++ = i1;
                *outPos++ = *tempTri;
            }
            else
            {
                *outPos++ = *tempTri;
                *outPos++ = i1;
                *outPos++ = i0;
            }

            i0 = i1;
            i1 = *tempTri;
            tempTri++;
        }
    }

    if (!vert || !tri)
        return;

    xMat4x3 mmat = *model_mat;
    xMat4x3 imat;
    xMat4x3OrthoInv(&imat, &mat);
    xMat4x3Mul(&mmat, model_mat, &imat);

    xVec3 *decal_vert = NewArray<xVec3>(Memory::ThreadStack, (eMemMgrTag)0, vert_size);
    if (!decal_vert)
        return;
    transform_points(decal_vert, vert, vert_size, mmat);

    U8 *temp_scratch = (U8 *)xMemScratchPush(SCRATCH_SIZE, 0);
    xASSERT_L(2835, temp_scratch != 0);
    U8 *mem = temp_scratch;
    clip_decal_indexed_params *arg = (clip_decal_indexed_params *)mem;
    mem += sizeof(clip_decal_indexed_params);
    arg->buffer.clip_buffer = (clip_vertex *)mem;
    mem += MAX_CLIPPED_VERTS * 2 * sizeof(clip_vertex);
    arg->in.outcode = mem;
    mem += MAX_EMIT_VERTS * sizeof(U8);
    arg->buffer.vert_usage_buffer = (U16 *)mem;
    mem += MAX_EMIT_VERTS * sizeof(U16);
    xASSERT_L(2845, (mem - temp_scratch) <= SCRATCH_SIZE);

    if (vert_size > MAX_EMIT_VERTS)
        goto cleanup;

    arg->in.tri = tri;
    arg->in.tri_size = tri_size;
    arg->in.vert = decal_vert;
    arg->in.vert_size = vert_size;
    arg->in.size = ec.size;
    arg->in.uv[0] = ec.uv[0];
    arg->in.uv[1] = ec.uv[1];

    F32 rx = 0.5f * ec.size.x, ry = 0.5f * ec.size.y;
    arg->in.box.lower.assign(-rx, -ry, 0.0f);
    arg->in.box.upper.assign(rx, ry, ec.max_dist);

    arg->out.max_tri_size = tri_size * 9 / 8 + CLIP_ADD_EXTRA_TRIANGLES;
    arg->out.max_vert_size = vert_size * 9 / 8 + CLIP_ADD_EXTRA_VERTICES;

    arg->out.tri = NewArray<U16>(Memory::ThreadStack, (eMemMgrTag)0, arg->out.max_tri_size * 3);
    arg->out.vert = NewArray<combo_vertex>(Memory::ThreadStack, (eMemMgrTag)0, arg->out.max_vert_size);
    arg->out.uv = NewArray<xVec2>(Memory::ThreadStack, (eMemMgrTag)0, arg->out.max_vert_size);
    if (!arg->out.tri || !arg->out.vert || !arg->out.uv)
        goto cleanup;

    compute_outcodes((U8 *)arg->in.outcode, arg->in.vert, arg->in.vert_size, arg->in.box);
    clip_decal_indexed(*arg);
    if (!arg->out.vert_size || !arg->out.tri_size)
        goto cleanup;

    if (arg->out.vert_size <= MAX_IMMEDIATE_VERTS && arg->out.tri_size <= MAX_IMMEDIATE_TRIS && immediate_free)
    {
        decal_instance *decal = create_decal(ec, model_mat, owner_group);
        xASSERT_L(2897, decal != 0);
        decal->driver_ent = driver_ent;

        decal->type = DECAL_TYPE_IMMEDIATE;
        immediate_mode_data *im = alloc_immediate_data();
        xASSERT_L(2902, im != 0);
        decal->data.immediate = im;
        im->vert_size = arg->out.vert_size;
        im->index_size = arg->out.tri_size * 3;

        memcpy(im->uv, arg->out.uv, im->vert_size * sizeof(xVec2));
        set_immediate_indices(im->index, arg->out.tri, arg->out.tri_size);

        if (decal->driver)
        {
            transform_combo_vertices(im->vert, arg->out.vert, arg->out.vert_size, vert);
            if (is_conveyor_belt(decal->driver_ent))
            {
                im->x_min = im->x_max = im->vert[0].x;
                for (S32 i = 1; i < im->vert_size; i++)
                {
                    if (im->vert[i].x < im->x_min)
                    {
                        im->x_min = im->vert[i].x;
                    }
                    else if (im->vert[i].x > im->x_max)
                    {
                        im->x_max = im->vert[i].x;
                    }
                }
            }
        }
        else
        {
            transform_combo_vertices(im->vert, arg->out.vert, arg->out.vert_size, decal_vert);
            transform_points(im->vert, im->vert, arg->out.vert_size, mat);
        }
    }

cleanup:
    if (arg->out.uv)
        DeleteArray(Memory::ThreadStack, arg->out.uv, arg->out.max_vert_size);
    if (arg->out.vert)
        DeleteArray(Memory::ThreadStack, arg->out.vert, arg->out.max_vert_size);
    if (arg->out.tri)
        DeleteArray(Memory::ThreadStack, arg->out.tri, arg->out.max_tri_size * 3);
    DeleteArray(Memory::ThreadStack, decal_vert, vert_size);
    DeleteArray(Memory::ThreadStack, tri, tri_size * 3);
    xMemScratchPop(temp_scratch, SCRATCH_SIZE);
}

// 0x8002CDE0, size 0x6D4, line 2965
void xDecal::emit_env(const emit_context &ec, const xMat4x3 &mat)
{
    if (decals_used >= MAX_DECALS)
        return;
    owner_group_type *owner_group = !ec.owner ? NULL : find_owner_group(ec.owner);
    if (check_skip_emit(ec, owner_group))
        return;

    U8 *temp_scratch = (U8 *)xMemScratchPush(SCRATCH_SIZE, 0);
    xASSERT_L(2981, temp_scratch != 0);
    U8 *mem = temp_scratch;
    intersect_env_params *iarg = (intersect_env_params *)mem;
    mem += sizeof(intersect_env_params);
    clip_decal_params *carg = (clip_decal_params *)mem;
    mem += sizeof(clip_decal_params);
    carg->clip_buffer = (xVec3 *)mem;
    mem += MAX_CLIPPED_VERTS * 2 * sizeof(xVec3);
    xVec3 *decal_vert = (xVec3 *)mem;
    mem += MAX_ENV_VERTS * sizeof(xVec3);
    U64 *surfaceIDs = (U64 *)mem;
    mem += MAX_ENV_VERTS / 3 * sizeof(U64);
    U8 *outcode = mem;
    mem += MAX_ENV_VERTS * sizeof(U8);
    xASSERT_L(2995, (mem - temp_scratch) <= SCRATCH_SIZE);

    carg->out.vert = NULL;
    carg->out.uv = NULL;
    carg->out.norm = NULL;

    iarg->v = decal_vert;
    iarg->endv = decal_vert + MAX_ENV_VERTS - 2;
    iarg->surfaceID = surfaceIDs;
    iarg->outcode = outcode;
    xMat4x3OrthoInv(&iarg->imat, &mat);
    iarg->mat = (xMat4x3 *)&mat;
    F32 rx = 0.5f * ec.size.x, ry = 0.5f * ec.size.y;
    iarg->box.lower.assign(-rx, -ry, 0.0f);
    iarg->box.upper.assign(rx, ry, ec.max_dist);

    intersect_env(*iarg);

    carg->in.vert_size = iarg->v - decal_vert;
    xASSERT_L(3016, (carg->in.vert_size % 3) == 0);
    if (carg->in.vert_size <= 0)
        goto cleanup;

    carg->in.vert = decal_vert;
    carg->in.outcode = outcode;
    carg->in.surfaceID = surfaceIDs;
    carg->in.box = iarg->box;
    carg->in.size = ec.size;
    carg->in.uv[0] = ec.uv[0];
    carg->in.uv[1] = ec.uv[1];
    carg->out.max_vert_size = carg->in.vert_size * 9 / 8 + CLIP_ADD_EXTRA_VERTICES;

    carg->out.vert = NewArray<xVec3>(Memory::ThreadStack, (eMemMgrTag)0, carg->out.max_vert_size);
    carg->out.uv = NewArray<xVec2>(Memory::ThreadStack, (eMemMgrTag)0, carg->out.max_vert_size);
    carg->out.norm = NewArray<xVec3>(Memory::ThreadStack, (eMemMgrTag)0, carg->out.max_vert_size);
    if (!carg->out.vert || !carg->out.uv || !carg->out.norm)
        goto cleanup;

    clip_decal(*carg);
    xASSERT_L(3044, (carg->out.vert_size % 3) == 0);
    if (carg->out.vert_size <= 0 || carg->out.vert_size > MAX_IMMEDIATE_VERTS)
        goto cleanup;

    if (immediate_free)
    {
        decal_instance *decal = create_decal(ec, NULL, owner_group);
        xASSERT_L(3053, decal != 0);

        decal->type = DECAL_TYPE_IMMEDIATE;
        immediate_mode_data *im = alloc_immediate_data();
        xASSERT_L(3057, im != 0);
        decal->data.immediate = im;
        im->vert_size = carg->out.vert_size;
        im->index_size = carg->out.vert_size;

        memcpy(im->uv, carg->out.uv, im->vert_size * sizeof(xVec2));

        U16 *index = im->index;
        for (U16 i = 0; i < im->vert_size; ++i, ++index)
            *index = i;

        transform_points(im->vert, carg->out.vert, im->vert_size, mat);
        transform_normals(im->norm, carg->out.norm, im->vert_size, mat);

        for (S32 i = 0; i < im->vert_size; i++)
        {
            im->vert[i].AddScale(im->norm[i], 0.001f);
        }
    }

cleanup:
    if (carg->out.norm)
        DeleteArray(Memory::ThreadStack, carg->out.norm, carg->out.max_vert_size);
    if (carg->out.uv)
        DeleteArray(Memory::ThreadStack, carg->out.uv, carg->out.max_vert_size);
    if (carg->out.vert)
        DeleteArray(Memory::ThreadStack, carg->out.vert, carg->out.max_vert_size);
    xMemScratchPop(temp_scratch, SCRATCH_SIZE);
}

namespace
{
    // inlined everywhere
    inline void lerp(F32 &v, F32 frac, F32 v0, F32 v1)
    {
        v = frac * (v1 - v0) + v0;
    }

    // inlined everywhere
    inline void lerp(U8 &v, F32 frac, U8 v0, U8 v1)
    {
        v = (U8)(0.5f + (frac * ((F32)v1 - (F32)v0) + (F32)v0));
    }

    // inlined everywhere
    inline void lerp(xColor_tag &v, F32 frac, xColor_tag v0, xColor_tag v1)
    {
        U8 r, g, b, a;
        lerp(r, frac, (U8)(v0.rgbaU32 >> 24), (U8)(v1.rgbaU32 >> 24));
        lerp(g, frac, (U8)(v0.rgbaU32 >> 16), (U8)(v1.rgbaU32 >> 16));
        lerp(b, frac, (U8)(v0.rgbaU32 >> 8), (U8)(v1.rgbaU32 >> 8));
        lerp(a, frac, (U8)v0.rgbaU32, (U8)v1.rgbaU32);
        xColorInit(v, r, g, b, a);
    }

    enum { MAX_EMITTERS = 32 };

    xDecalEmitter *active_emitters[MAX_EMITTERS];
    U32 active_emitters_size;
}

// 0x8002D4C0, size 0x10, line 3264
void xDecalInit()
{
    active_emitters_size = 0;
}

// 0x8002D4D0, size 0x80, line 3276
void xDecalUpdate(F32 dt)
{
    for (size_t i = 0; i < active_emitters_size; i++)
    {
        if (active_emitters[i]->need_update())
            active_emitters[i]->update(dt);
    }
}

// 0x8002D550, size 0xADC, line 3431
void xDecalEmitter::update(F32 dt)
{
    xASSERT_L(3433, valid());

    if (!texture.entity)
        return;

    F32 dage = dt * ilife;

    xMat4x3 mat;
    xColor_tag color;
    xVec2 uv1, uv2;

    S32 min_alpha;
    if (cfg.flags & FLAG_BRIGHT)
        min_alpha = 255;
    else
        min_alpha = 0;

    S32 num = 0;

    static_queue<unit_data>::iterator end = units.begin();
    for (; end != units.end(); ++end)
    {
        unit_data &unit = *end;
        unit.age += dage;
        if (unit.age >= 1.0f)
            break;

        num++;
    }

    static_queue<unit_data>::iterator it = units.begin();

    if (num > 0)
    {
        World::ImmediateContext<Sext::ImmediateVertex> geom(texture.entity, 0, num * 4, num * 2, num * 6);
        if (geom.Valid())
        {
            curve_index = 0;
            S32 quad = 0;
            for (; it != end; ++it)
            {
                unit_data &unit = *it;
                update_frac(unit);
                const curve_node &node0 = curve[unit.curve_index];
                const curve_node &node1 = curve[unit.curve_index + 1];
                F32 scale;
                lerp(scale, unit.frac, node0.scale, node1.scale);

                (F32 &)unit.mat.pad3 = unit.cull_size * scale;

                get_render_data(unit, scale, color, mat, uv1, uv2, min_alpha);

                xVec3 pts[4] = {
                    { -0.5f, -0.5f, 0.0f },
                    { -0.5f, 0.5f, 0.0f },
                    { 0.5f, -0.5f, 0.0f },
                    { 0.5f, 0.5f, 0.0f }
                };
                for (S32 i = 0; i < 4; i++)
                    xMat4x3ToWorld(&pts[i], &mat, &pts[i]);

                geom.verts[quad * 4 + 0].Assign(pts[0].x, pts[0].y, pts[0].z, color.rgbaU32, uv1.x, uv1.y);
                geom.verts[quad * 4 + 1].Assign(pts[1].x, pts[1].y, pts[1].z, color.rgbaU32, uv1.x, uv2.y);
                geom.verts[quad * 4 + 2].Assign(pts[2].x, pts[2].y, pts[2].z, color.rgbaU32, uv2.x, uv1.y);
                geom.verts[quad * 4 + 3].Assign(pts[3].x, pts[3].y, pts[3].z, color.rgbaU32, uv2.x, uv2.y);

                geom.indices[quad * 6 + 0] = quad * 4 + 0;
                geom.indices[quad * 6 + 1] = quad * 4 + 2;
                geom.indices[quad * 6 + 2] = quad * 4 + 1;
                geom.indices[quad * 6 + 3] = quad * 4 + 1;
                geom.indices[quad * 6 + 4] = quad * 4 + 3;
                geom.indices[quad * 6 + 5] = quad * 4 + 2;
                quad++;
            }

            Graphics::Renderable3D *rend = geom.Commit();
            geom.AddToScene(World::GetPrimaryScene(), rend);
        }
    }

    units.erase(end, units.end());
}

// inlined everywhere
void xDecalEmitter::update_frac(unit_data &unit)
{
    for (; curve_index < curve_size - 2; curve_index++)
    {
        if (unit.age >= curve[curve_index].time && unit.age <= curve[curve_index + 1].time)
            break;
    }
    unit.curve_index = curve_index;
    const curve_node *node0 = &curve[curve_index];
    const curve_node *node1 = &curve[curve_index + 1];
    F32 itime = 1.0f / (node1->time - node0->time);
    unit.frac = itime * (unit.age - node0->time);
}

// 0x8002E030, size 0x424, line 3556
void xDecalEmitter::get_render_data(const unit_data &unit, F32 scale, xColor_tag &color, xMat4x3 &mat, xVec2 &uv0, xVec2 &uv1, S32 min_alpha)
{
    const curve_node &node0 = curve[unit.curve_index];
    const curve_node &node1 = curve[unit.curve_index + 1];
    lerp(color, unit.frac, node0.color, node1.color);

    if (cfg.flags & FLAG_ORIENT_CAMERA)
    {
        (xMat3x3 &)mat = *zViewportHackGetCamera0()->camGroup.GetGroupMatrix();
        mat.right *= scale * unit.mat.right.x;
        mat.up *= scale * unit.mat.right.y;
        mat.at *= scale * unit.mat.right.z;
        mat.pos = unit.mat.pos;
    }
    else
    {
        mat = unit.mat;
        mat.right *= scale;
        mat.up *= scale;
        mat.at *= scale;
    }

    uv0.x = unit.u * texture.size.x + cfg.texture.uv[0].x;
    uv0.y = unit.v * texture.size.y + cfg.texture.uv[0].y;
    uv1.x = uv0.x + texture.size.x;
    uv1.y = uv0.y + texture.size.y;
}
