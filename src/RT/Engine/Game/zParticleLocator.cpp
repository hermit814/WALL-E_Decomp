// zParticleLocator.cpp: written by hand, 43 of 43 functions match the original (REV0).

// zParticleLocator: finds the places at which a particle generator makes its particles (a point, a sphere, a circle, a line, a model,
// a box or a curve)
enum { MAX_ACTIVE = 128 };

zParticleLocator::activity_data *activities;

namespace
{
    F32 PL_RAND_SCALE = 1.0f / 4294967296.0f;
    S32 activities_used;
}

#define k_PARTICLE_LINE_CYLINDRICAL 0x1

// inlined everywhere, debug size 0xc8
zParticleLocator::activity_data *alloc_activity()
{
    xASSERT(activities_used < MAX_ACTIVE);
    zParticleLocator::activity_data *activity = activities + activities_used;
    activities_used++;
    return activity;
}

// inlined everywhere, debug size 0x148
void free_activity(zParticleLocator::activity_data *activity)
{
    xASSERT((activity >= activities) && (activity < (activities + activities_used)));
    activities_used--;
    zParticleLocator::activity_data *tail_activity = activities + activities_used;
    if (activity != tail_activity)
    {
        *activity = *tail_activity;
        activity->owner->activity = activity;
        if (tail_activity->attach_mat == &tail_activity->buffer_mat)
            activity->attach_mat = &activity->buffer_mat;
    }
}


// 0x802093B0, size 0x98, line 88
bool setup_attach_fixed(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset, zParticleGeneratorSpawnPt &spawnPt)
{
    activity.attach_mat = &activity.buffer_mat;
    *activity.attach_mat = *spawnPt.GetMat();
    activity.update_attach = NULL;

    return true;
}

// 0x80209450, size 0x1C, line 98
void update_attach_entity(zParticleLocator::activity_data &activity, F32)
{
    xMat4x3Mul(activity.attach_mat, &activity.attach.entity.mat, &activity.attach_to->model->Mat);
}

// 0x80209470, size 0x4C, line 102
void update_attach_entity_bone(zParticleLocator::activity_data &activity, F32)
{
    xMat4x3 bone_mat;
    xModelGetBoneMat(bone_mat, *activity.attach_to->model, activity.attach.entity.bone);
    xMat4x3Mul(activity.attach_mat, &activity.attach.entity.mat, &bone_mat);
}

// inlined everywhere, debug size 0x104
bool setup_attach_entity(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset, zParticleGeneratorSpawnPt &spawnPt)
{
    xEnt *attach_to = activity.attach_to;
    if (!attach_to || !attach_to->model)
        return setup_attach_fixed(activity, asset, spawnPt);
    xASSERT(attach_to->baseFlags & k_XBASE_IS_ENTITY);

    activity.attach_mat = &attach_to->model->Mat;

    activity.update_attach = NULL;
    return true;
}


// 0x802094C0, size 0x18, line 130
void get_offset_point(xVec3 &offset, volume_data &)
{
    offset = 0.0f;
}

// 0x802094E0, size 0x14, line 134
bool setup_volume_point(zParticleLocator::activity_data &activity, const Sext::particle_generator &)
{
    activity.get_offset = get_offset_point;

    return true;
}

// 0x80209500, size 0x8, line 140
void edge_emit_point(zParticleLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;

}

// 0x80209510, size 0x1A8, line 148
void get_offset_sphere(xVec3 &offset, volume_data &data)
{
    F32 ang = (2.0f * M_PI * PL_RAND_SCALE) * xrand_RandomInt32();
    F32 uz = (2.0f * PL_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
    F32 r = xsqrt(1.0f - uz * uz);
    F32 rr = PL_RAND_SCALE * xrand_RandomInt32();
    rr = 1.0f - rr * rr * rr;
    rr *= data.radius;
    offset.assign(rr * r * icos(ang), rr * r * isin(ang), rr * uz);
}

// 0x802096C0, size 0x16C, line 158
void get_offset_sphere_edge(xVec3 &offset, volume_data &data)
{
    F32 ang = (2.0f * M_PI * PL_RAND_SCALE) * xrand_RandomInt32();
    F32 uz = (2.0f * PL_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
    F32 r = data.radius * xsqrt(1.0f - uz * uz);
    offset.assign(r * icos(ang), r * isin(ang), uz * data.radius);
}

// 0x80209830, size 0x24, line 165
bool setup_volume_sphere(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{




    activity.edge_only = false;
    activity.get_offset = get_offset_sphere;
    activity.volume.radius = asset.volume_data.Sphere.radius;

    return true;
}

// 0x80209860, size 0x24, line 177
void edge_emit_sphere(zParticleLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? get_offset_sphere_edge : get_offset_sphere;
}

// 0x80209890, size 0x1DC, line 184
void get_offset_circle(xVec3 &offset, volume_data &data)
{
    F32 ang = data.circle.ang_delta * xrand_RandomInt32();
    F32 rrx = data.circle.xRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
    F32 rry = data.circle.yRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
    offset.assign(rrx * icos(ang), rry * isin(ang), 0.0f);
}

// 0x80209A70, size 0xC8, line 191
void get_offset_circle_edge(xVec3 &offset, volume_data &data)
{
    F32 ang = data.circle.ang_delta * xrand_RandomInt32();
    F32 rrx = data.circle.xRadius;
    F32 rry = data.circle.yRadius;
    offset.assign(rrx * icos(ang), rry * isin(ang), 0.0f);
}

// 0x80209B40, size 0x1F0, line 198
void get_offset_circle_cylinder(xVec3 &offset, volume_data &data)
{
    F32 ang = data.circle.ang_delta * xrand_RandomInt32();
    F32 rrx = data.circle.xRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
    F32 rry = data.circle.yRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
    F32 z = data.circle.height * PL_RAND_SCALE * xrand_RandomInt32();
    offset.assign(rrx * icos(ang), rry * isin(ang), z);
}

// 0x80209D30, size 0x58, line 207
void edge_emit_circle(zParticleLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    if (activity.volume.circle.height)
        activity.get_offset = edge_only ? get_offset_circle : get_offset_circle_cylinder;
    else
        activity.get_offset = edge_only ? get_offset_circle_edge : get_offset_circle;
}

// 0x80209D90, size 0xB0, line 215
bool setup_volume_circle(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    activity.volume.radius = MAX(asset.volume_data.Circle.xRadius, asset.volume_data.Circle.yRadius);
    activity.volume.circle.xRadius = asset.volume_data.Circle.xRadius;
    activity.volume.circle.yRadius = asset.volume_data.Circle.yRadius;
    activity.volume.circle.height = asset.volume_data.Circle.height;







    edge_emit_circle(activity, false);
    if (asset.volume_data.Circle.arc_length >= 2.0f * M_PI - 0.001f)
        activity.volume.circle.ang_delta = 2.0f * M_PI * PL_RAND_SCALE;
    else
        activity.volume.circle.ang_delta = asset.volume_data.Circle.arc_length * PL_RAND_SCALE;

    return true;
}

// 0x80209E40, size 0x7C, line 237
void get_offset_line(xVec3 &offset, volume_data &data)
{
    F32 d = PL_RAND_SCALE * data.line.length * xrand_RandomInt32();
    offset.assign(0.0f, 0.0f, d);
}

// 0x80209EC0, size 0x328, line 242
void get_offset_capsule(xVec3 &offset, volume_data &data)
{
    F32 ang = (2.0f * M_PI * PL_RAND_SCALE) * xrand_RandomInt32();
    if (xrand_RandomInt32() <= data.line.cap_weight)
    {
        F32 uz = (2.0f * PL_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
        F32 r = xsqrt(1.0f - uz * uz);
        F32 rr = PL_RAND_SCALE * xrand_RandomInt32();
        rr = 1.0f - rr * rr * rr;
        F32 rrx = rr * data.line.xRadius;
        F32 rry = rr * data.line.yRadius;
        F32 rrz = rr * data.radius;
        offset.assign(rrx * r * icos(ang), rry * r * isin(ang), rrz * uz);
        if (uz > 0.0f)
            offset.z += data.line.length;
    }
    else
    {
        F32 d = PL_RAND_SCALE * xrand_RandomInt32();
        F32 rrx = data.line.xRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
        F32 rry = data.line.yRadius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());
        offset.assign(rrx * isin(ang), rry * icos(ang), d * data.line.length);

    }
}

// 0x8020A1F0, size 0x1F4, line 267
void get_offset_capsule_edge(xVec3 &offset, volume_data &data)
{
    F32 ang = (2.0f * M_PI * PL_RAND_SCALE) * xrand_RandomInt32();
    if (xrand_RandomInt32() <= data.line.cap_weight)
    {
        F32 uz = (2.0f * PL_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
        F32 r = xsqrt(1.0f - uz * uz);
        F32 rr = data.radius;
        offset.assign(rr * r * icos(ang), rr * r * isin(ang), rr * uz);
        if (uz > 0.0f)
            offset.z += data.line.length;
    }
    else
    {
        F32 d = PL_RAND_SCALE * xrand_RandomInt32();
        F32 rr = data.radius;

        offset.assign(rr * isin(ang), rr * icos(ang), d * data.line.length);

    }
}

// 0x8020A3F0, size 0x180, line 288
void get_offset_cylinder(xVec3 &offset, volume_data &data)
{
    F32 ang = (2.0f * M_PI * PL_RAND_SCALE) * xrand_RandomInt32();
    F32 d = PL_RAND_SCALE * data.line.length * xrand_RandomInt32();
    F32 rr = data.radius * xsqrt(PL_RAND_SCALE * xrand_RandomInt32());

    offset.assign(rr * isin(ang), rr * icos(ang), d);

}

// 0x8020A570, size 0xF4, line 297
void get_offset_cylinder_edge(xVec3 &offset, volume_data &data)
{
    F32 ang = (2.0f * M_PI * PL_RAND_SCALE) * xrand_RandomInt32();
    F32 d = PL_RAND_SCALE * data.line.length * xrand_RandomInt32();
    F32 rr = data.radius;

    offset.assign(rr * isin(ang), rr * icos(ang), d);

}

// 0x8020A670, size 0xDC, line 306
bool setup_volume_line(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    const LineVolume &line = asset.volume_data.Line;






    activity.edge_only = false;
    volume_data &ovolume = activity.volume;
    ovolume.radius = MAX(line.xRadius, line.yRadius);
    ovolume.line.xRadius = line.xRadius;
    ovolume.line.yRadius = line.yRadius;
    ovolume.line.length = line.length;

    if (ovolume.radius <= 0.0f)
    {
        activity.get_offset = get_offset_line;
    }
    else if (line.flags & k_PARTICLE_LINE_CYLINDRICAL)
    {
        activity.get_offset = get_offset_cylinder;
    }
    else
    {
        activity.get_offset = get_offset_capsule;



        F32 r = ovolume.radius, d = line.length;
        F32 rr = r * (4.0f / 3.0f);
        ovolume.line.cap_weight = 4294967296.0f * (rr / (d + rr));
    }

    return true;
}

// 0x8020A750, size 0x7C, line 343
void edge_emit_line(zParticleLocator::activity_data &activity, bool edge_only)
{
    const LineVolume &line = activity.asset->volume_data.Line;
    activity.edge_only = edge_only;

    if (activity.volume.radius <= 0.0f)
    {
        activity.get_offset = get_offset_line;
    }
    else if (line.flags & k_PARTICLE_LINE_CYLINDRICAL)
    {
        activity.get_offset = edge_only ? get_offset_cylinder_edge : get_offset_cylinder;
    }
    else
    {
        activity.get_offset = edge_only ? get_offset_capsule_edge : get_offset_capsule;
    }
}

namespace
{

// 0x8020A7D0, size 0x13C, line 365
void BoxShapeGetVertex(hkpBoxShape *box, int index, xVec3 &vertex)
{
    hkVector4 halfExtents = box->getHalfExtents();
    hkVector4 minPt(-halfExtents(0), -halfExtents(1), -halfExtents(2), -halfExtents(3));
    hkVector4 maxPt = halfExtents;

    hkVector4 wverts[8];
    for (int i = 0; i < 4; i++)
    {
        wverts[i] = minPt;
    }
    for (int i = 4; i < 8; i++)
    {
        wverts[i] = maxPt;
    }



    wverts[1](2) = maxPt(2);

    wverts[2](0) = maxPt(0);
    wverts[2](2) = maxPt(2);

    wverts[3](0) = maxPt(0);

    wverts[4](0) = minPt(0);
    wverts[4](2) = minPt(2);

    wverts[5](0) = minPt(0);


    wverts[7](2) = minPt(2);

    vertex = (xVec3 &)wverts[index];
}
}


// 0x8020A910, size 0x134, line 403
void get_offset_model_vert(xVec3 &offset, volume_data &data)
{
    xASSERT(data.model_vert.total_vertices > 0);
    int vert_index = xrand_RandomInt32() % data.model_vert.total_vertices;



    World::ModelInstanceAsset **models = data.model_vert.models;

    const int *vertices = data.model_vert.vertices;

    while (true)
    {
        xASSERT(models < (data.model_vert.models + data.model_vert.models_size));

        if (vert_index < *vertices)
            break;
        vert_index -= *vertices;
        models++;
        vertices++;
    }

    World::ModelPrototypeEntity *modelProto = xOGRenderHelper::GetModelPrototypeEntity(*models);
    const hkpShape *shape = modelProto->collmeshBlob->pBodyShape;

    switch (shape->getType())
    {
    case HK_SHAPE_MOPP:
    {

        hkpExtendedMeshShape *mesh = (hkpExtendedMeshShape *)((const hkpMoppBvTreeShape *)shape)->getShapeCollection();
        const hkpExtendedMeshShape::TrianglesSubpart &part = mesh->getTrianglesSubpartAt(0);
        const float *vert = part.m_vertexBase + (part.m_vertexStriding / sizeof(float)) * vert_index;
        offset.assign(vert[0], vert[1], vert[2]);



        break;
    }
    case HK_SHAPE_BOX:
    {
        xVec3 vec;
        BoxShapeGetVertex((hkpBoxShape *)shape, vert_index, vec);
        offset.assign(vec.x, vec.y, vec.z);



        break;
    }
    case HK_SHAPE_CONVEX_TRANSLATE:
    {
        const hkpConvexShape *child = ((const hkpConvexTranslateShape *)shape)->getChildShape();
        if (child->getType() == HK_SHAPE_BOX)


        {
            xVec3 vec;
            BoxShapeGetVertex((hkpBoxShape *)child, vert_index, vec);
            offset.assign(vec.x, vec.y, vec.z);
        }
        break;
    }











    }
}

// 0x8020AA50, size 0x10C, line 486
bool setup_volume_model(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{




    activity.get_offset = get_offset_model_vert;











    int models_size = 0, total_vertices = 0;











    {

        World::ModelInstanceAsset *m = (World::ModelInstanceAsset *)&asset.volume_data.Model.ModelInstances;

        World::ModelPrototypeEntity *modelProto = xOGRenderHelper::GetModelPrototypeEntity(m);

        if (!modelProto->collmeshBlob)
        {

            return false;
        }



        const hkpShape *shape = modelProto->collmeshBlob->pBodyShape;

        switch (shape->getType())
        {
        case HK_SHAPE_CONVEX_TRANSLATE:
        {

            int size = 0;




            if (((const hkpConvexTranslateShape *)shape)->getChildShape()->getType() == HK_SHAPE_BOX)
            {
                size = 8;
            }






            activity.volume.model_vert.models[models_size] = m;
            activity.volume.model_vert.vertices[models_size] = size;
            models_size++;
            total_vertices += size;
            break;
        }
        case HK_SHAPE_MOPP:
        {


            hkpExtendedMeshShape *mesh = (hkpExtendedMeshShape *)((const hkpMoppBvTreeShape *)shape)->getShapeCollection();

            int size = mesh->getTrianglesSubpartAt(0).m_numVertices;
            activity.volume.model_vert.models[models_size] = m;
            activity.volume.model_vert.vertices[models_size] = size;
            models_size++;
            total_vertices += size;
            break;
        }
        case HK_SHAPE_BOX:
        {

            activity.volume.model_vert.models[models_size] = m;
            activity.volume.model_vert.vertices[models_size] = 8;
            models_size++;
            total_vertices += 8;
            break;
        }

        }




    }

    if (total_vertices <= 0)
        return false;
    activity.volume.model_vert.total_vertices = total_vertices;
    activity.volume.model_vert.models_size = models_size;

    return true;
}

// 0x8020AB60, size 0x8, line 601
void edge_emit_model(zParticleLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;

}

// 0x8020AB70, size 0xF0, line 608
void get_offset_box(xVec3 &offset, volume_data &data)
{
    F32 x = data.box.dim.x * PL_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.x;
    F32 y = data.box.dim.y * PL_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.y;
    F32 z = data.box.dim.z * PL_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.z;

    offset.assign(x, y, z);
}

// 0x8020AC60, size 0xB8, line 618
void get_offset_box_edge(xVec3 &offset, volume_data &data)
{
    F32 x = data.box.dim.x * PL_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.x;
    F32 z = data.box.dim.z * PL_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.z;

    offset.assign(x, data.box.halfDim.y, z);
}

// 0x8020AD20, size 0x100, line 625
bool setup_volume_box(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    activity.volume.box.dim = *(const xVec3 *)&asset.volume_data.Box.dimensions;
    xVec3ScaleC(activity.volume.box.halfDim, activity.volume.box.dim, 0.5f);
    activity.volume.radius = xVec3Length(&activity.volume.box.halfDim);





    activity.edge_only = false;
    activity.get_offset = get_offset_box;

    return true;
}

// 0x8020AE20, size 0x24, line 640
void edge_emit_box(zParticleLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? get_offset_box_edge : get_offset_box;
}

// 0x8020AE50, size 0x6C, line 647
void get_offset_curve(xVec3 &offset, volume_data &data)
{
    data.curve.curve->evaluate(xurand(), offset);
}

// 0x8020AEC0, size 0x6C, line 653
void get_offset_curve_edge(xVec3 &offset, volume_data &data)
{
    data.curve.curve->evaluate(xurand(), offset);
}

// 0x8020AF30, size 0xCC, line 657
bool setup_volume_curve(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset)
{
    activity.volume.curve.curve = new (eMemStaticType_0, eMemMgrTag_Particle) xNurbs;
    if (!activity.volume.curve.curve)
        return false;

    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(asset.volume_data.Curve.curve.internalUid, NULL);

    if (!pCurve)
        return false;

    activity.volume.curve.curve->Create(pCurve);






    activity.edge_only = false;
    activity.get_offset = get_offset_curve;

    xBox bound;
    activity.volume.curve.curve->getBoundBox(bound);
    xSphere sphere;
    iSphereInitBoundBox(&sphere, &bound);
    activity.volume.radius = sphere.r;

    return true;
}

// 0x8020B000, size 0x24, line 687
void edge_emit_curve(zParticleLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? get_offset_curve_edge : get_offset_curve;
}

// 0x8020B030, size 0x58, line 696
void zParticleLocator::scene_enter()
{
    activities = new (eMemStaticType_0, eMemMgrTag_Particle) activity_data[MAX_ACTIVE];
    activities_used = 0;
}

// 0x8020B090, size 0x18, line 707
void zParticleLocator::scene_exit()
{
    activities = NULL;
    activities_used = 0;
}

// 0x8020B0B0, size 0xC, line 713
void zParticleLocator::create()
{
    activity = NULL;
}

// 0x8020B0C0, size 0x4, line 718
void zParticleLocator::restart()
{

}

// 0x8020B0D0, size 0x394, line 723
bool zParticleLocator::activate(const Sext::particle_generator &asset, zParticleGeneratorSpawnPt &spawnPt, xEnt *attach_to)
{
    static bool (*const setup_volume_table[])(zParticleLocator::activity_data &activity, const Sext::particle_generator &asset) =
    {
        setup_volume_point,
        setup_volume_sphere,
        setup_volume_circle,
        setup_volume_line,
        setup_volume_model,
        setup_volume_box,
        setup_volume_curve
    };








    if (activity)
        return true;


    if (activities_used >= MAX_ACTIVE)
        return false;
    activity = alloc_activity();
    activity->owner = this;
    activity->asset = (Sext::particle_generator *)&asset;
    activity->spt = &spawnPt;
    activity->attach_to = attach_to;

    if (attach_to)
        setup_attach_entity(*activity, asset, spawnPt);
    else
        setup_attach_fixed(*activity, asset, spawnPt);






    if (setup_volume_table[asset.volume_type](*activity, asset))

    {
        return true;
    }

    free_activity(activity);
    activity = NULL;
    return false;
}

// 0x8020B470, size 0x180, line 776
void zParticleLocator::deactivate()
{
    if (!activity)
        return;

    free_activity(activity);
    activity = NULL;
}

// 0x8020B5F0, size 0x1C, line 802
void zParticleLocator::update(F32 dt)
{

    xASSERT(active());

    if (activity->update_attach)
        activity->update_attach(*activity, dt);

}

// 0x8020B610, size 0x130, line 812
void zParticleLocator::make_locations(void *data, S32 stride, S32 elements, S32 loc_offset)
{
    xASSERT(active());

    const xMat4x3 &amat = *activity->attach_mat;
    void (*const get_offset)(xVec3 &offset, volume_data &data) = activity->get_offset;
    volume_data &volume = activity->volume;

    for (U8 *p = (U8 *)data, *endp = p + stride * elements; p != endp; p += stride)
    {

        xVec3 &loc = *(xVec3 *)(p + loc_offset);




        xVec3 offset;
        get_offset(offset, volume);


        if (activity->asset->volume_type != 6)
            xMat4x3ToWorld(&loc, &amat, &offset);
        else
            loc = offset;
    }
}

// 0x8020B740, size 0x20C, line 845
void zParticleLocator::set_frame(const xMat4x3 &frame)
{
    if (!active())
        return;

    if (!ent)
    {
        *activity->attach_mat = frame;
    }
    else
    {
        bool need_update = 1.0f != frame.right.x || 0.0f != frame.right.y || 0.0f != frame.right.z ||
            0.0f != frame.up.x || 1.0f != frame.up.y || 0.0f != frame.up.z ||
            0.0f != frame.at.x || 0.0f != frame.at.y || 1.0f != frame.at.z ||
            0.0f != frame.pos.x || 0.0f != frame.pos.y || 0.0f != frame.pos.z;

        if (need_update)
        {
            if (activity->attach.entity.bone == 0)
                activity->update_attach = update_attach_entity;
            else
                activity->update_attach = update_attach_entity_bone;
            activity->attach.entity.mat = frame;
        }
        else
        {
            activity->update_attach = NULL;
        }
    }
}
