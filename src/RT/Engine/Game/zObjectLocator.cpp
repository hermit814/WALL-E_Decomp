// zObjectLocator.cpp: written by hand, 41 of 41 functions match the original (REV0).

// zObjectLocator: finds the places at which an object generator makes its objects (a point, a sphere, a circle, a line, a model,
// a box or a curve). It was made from zParticleLocator.cpp.
namespace ObjectLocator
{
    F32 OBJ_RAND_SCALE = 1.0f / 4294967296.0f;
    S32 MAX_OBJ_ACTIVE_ACTIVITIES = 128;

    zObjectLocator::activity_data *obj_activities;
    S32 obj_activities_used;
}
using namespace ObjectLocator;

#define k_OBJECT_VOLUME_EDGE 0x1
#define k_OBJECT_LINE_CYLINDRICAL 0x1
#define k_OBJECT_MODEL_SURFACE 0x1

// inlined everywhere, debug size 0xd4
zObjectLocator::activity_data *alloc_activity_object()
{
    xASSERT(obj_activities_used < MAX_OBJ_ACTIVE_ACTIVITIES);
    zObjectLocator::activity_data *activity = obj_activities + obj_activities_used;
    obj_activities_used++;
    return activity;
}

// inlined everywhere, debug size 0x148
void free_activity(zObjectLocator::activity_data *activity)
{
    xASSERT((activity >= obj_activities) && (activity < (obj_activities + obj_activities_used)));
    obj_activities_used--;
    zObjectLocator::activity_data *tail_activity = obj_activities + obj_activities_used;
    if (activity != tail_activity)
    {
        *activity = *tail_activity;
        activity->owner->activity = activity;
        if (tail_activity->attach_mat == &tail_activity->buffer_mat)
            activity->attach_mat = &activity->buffer_mat;
    }
}


// 0x80206DD0, size 0x98, line 84
bool setup_attach_fixed(zObjectLocator::activity_data &activity, const Sext::object_generator &asset, zObjectGeneratorSpawnPt &spawnPt)
{
    activity.attach_mat = &activity.buffer_mat;
    *activity.attach_mat = *spawnPt.GetMat();
    activity.update_attach = NULL;

    return true;
}

// 0x80206E70, size 0x1C, line 94
void update_attach_entity(zObjectLocator::activity_data &activity, F32)
{
    xMat4x3Mul(activity.attach_mat, &activity.attach.entity.mat, &activity.attach_to->model->Mat);
}

// 0x80206E90, size 0x4C, line 98
void update_attach_entity_bone(zObjectLocator::activity_data &activity, F32)
{
    xMat4x3 bone_mat;
    xModelGetBoneMat(bone_mat, *activity.attach_to->model, activity.attach.entity.bone);
    xMat4x3Mul(activity.attach_mat, &activity.attach.entity.mat, &bone_mat);
}

// inlined everywhere, debug size 0x104
bool setup_attach_entity(zObjectLocator::activity_data &activity, const Sext::object_generator &asset, zObjectGeneratorSpawnPt &spawnPt)
{
    xEnt *attach_to = activity.attach_to;
    if (!attach_to || !attach_to->model)
        return setup_attach_fixed(activity, asset, spawnPt);
    xASSERT(attach_to->baseFlags & k_XBASE_IS_ENTITY);

    activity.attach_mat = &attach_to->model->Mat;

    if (!xMat4x3Equals(spawnPt.GetMat(), &g_I3))
    {
        ((void)0);
    }

    activity.update_attach = NULL;
    return true;
}


// 0x80206EE0, size 0x18, line 141
void obj_get_offset_point(xVec3 &offset, obj_volume_data &)
{
    offset = 0.0f;
}

// 0x80206F00, size 0x14, line 145
bool setup_volume_point(zObjectLocator::activity_data &activity, const Sext::object_generator &)
{
    activity.get_offset = obj_get_offset_point;

    return true;
}

// 0x80206F20, size 0x8, line 151
void edge_emit_point(zObjectLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;

}

// 0x80206F30, size 0x1A8, line 160
void obj_get_offset_sphere(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = (2.0f * M_PI * OBJ_RAND_SCALE) * xrand_RandomInt32();
    F32 uz = (2.0f * OBJ_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
    F32 r = xsqrt(1.0f - uz * uz);
    F32 rr = OBJ_RAND_SCALE * xrand_RandomInt32();
    rr = 1.0f - rr * rr * rr;
    rr *= data.radius;
    offset.assign(rr * r * icos(ang), rr * r * isin(ang), rr * uz);
}

// 0x802070E0, size 0x16C, line 170
void obj_get_offset_sphere_edge(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = (2.0f * M_PI * OBJ_RAND_SCALE) * xrand_RandomInt32();
    F32 uz = (2.0f * OBJ_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
    F32 r = data.radius * xsqrt(1.0f - uz * uz);
    offset.assign(r * icos(ang), r * isin(ang), uz * data.radius);
}

// 0x80207250, size 0x34, line 177
bool setup_volume_sphere(zObjectLocator::activity_data &activity, const Sext::object_generator &asset)
{
    S32 edge_only = asset.volumeFlags & k_OBJECT_VOLUME_EDGE;
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? obj_get_offset_sphere_edge : obj_get_offset_sphere;
    activity.volume.radius = asset.volume_data.Sphere.radius;

    return true;
}

// 0x80207290, size 0x24, line 186
void edge_emit_sphere(zObjectLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? obj_get_offset_sphere_edge : obj_get_offset_sphere;
}

// 0x802072C0, size 0x1DC, line 194
void obj_get_offset_circle(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = data.circle.ang_delta * xrand_RandomInt32();
    F32 rrx = data.circle.xRadius * xsqrt(OBJ_RAND_SCALE * xrand_RandomInt32());
    F32 rry = data.circle.yRadius * xsqrt(OBJ_RAND_SCALE * xrand_RandomInt32());
    offset.assign(rrx * icos(ang), rry * isin(ang), 0.0f);
}

// 0x802074A0, size 0xC8, line 201
void obj_get_offset_circle_edge(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = data.circle.ang_delta * xrand_RandomInt32();
    F32 rrx = data.circle.xRadius;
    F32 rry = data.circle.yRadius;
    offset.assign(rrx * icos(ang), rry * isin(ang), 0.0f);
}

// 0x80207570, size 0x1F0, line 208
void obj_get_offset_circle_cylinder(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = data.circle.ang_delta * xrand_RandomInt32();
    F32 rrx = data.circle.xRadius * xsqrt(OBJ_RAND_SCALE * xrand_RandomInt32());
    F32 rry = data.circle.yRadius * xsqrt(OBJ_RAND_SCALE * xrand_RandomInt32());
    F32 z = data.circle.height * OBJ_RAND_SCALE * xrand_RandomInt32();
    offset.assign(rrx * icos(ang), rry * isin(ang), z);
}

// 0x80207760, size 0x58, line 217
void edge_emit_circle(zObjectLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    if (activity.volume.circle.height)
        activity.get_offset = edge_only ? obj_get_offset_circle : obj_get_offset_circle_cylinder;
    else
        activity.get_offset = edge_only ? obj_get_offset_circle_edge : obj_get_offset_circle;
}

// 0x802077C0, size 0xD4, line 225
bool setup_volume_circle(zObjectLocator::activity_data &activity, const Sext::object_generator &asset)
{
    activity.volume.radius = MAX(asset.volume_data.Circle.xRadius, asset.volume_data.Circle.yRadius);
    activity.volume.circle.xRadius = asset.volume_data.Circle.xRadius;
    activity.volume.circle.yRadius = asset.volume_data.Circle.yRadius;
    activity.volume.circle.height = asset.volume_data.Circle.height;
    bool edge_only = asset.volumeFlags & k_OBJECT_VOLUME_EDGE;


    edge_emit_circle(activity, edge_only);
    if (asset.volume_data.Circle.arc_length >= 2.0f * M_PI - 0.001f)
        activity.volume.circle.ang_delta = 2.0f * M_PI * OBJ_RAND_SCALE;
    else
        activity.volume.circle.ang_delta = asset.volume_data.Circle.arc_length * OBJ_RAND_SCALE;

    return true;
}

// 0x802078A0, size 0x7C, line 244
void obj_get_offset_line(xVec3 &offset, obj_volume_data &data)
{
    F32 d = OBJ_RAND_SCALE * data.line.length * xrand_RandomInt32();
    offset.assign(0.0f, 0.0f, d);
}

// 0x80207920, size 0x328, line 249
void obj_get_offset_capsule(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = (2.0f * M_PI * OBJ_RAND_SCALE) * xrand_RandomInt32();
    if (xrand_RandomInt32() <= data.line.cap_weight)
    {
        F32 uz = (2.0f * OBJ_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
        F32 r = xsqrt(1.0f - uz * uz);
        F32 rr = OBJ_RAND_SCALE * xrand_RandomInt32();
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
        F32 d = OBJ_RAND_SCALE * xrand_RandomInt32();
        F32 rrx = data.line.xRadius * xsqrt(OBJ_RAND_SCALE * xrand_RandomInt32());
        F32 rry = data.line.yRadius * xsqrt(OBJ_RAND_SCALE * xrand_RandomInt32());
        offset.assign(rrx * isin(ang), rry * icos(ang), d * data.line.length);

    }
}

// 0x80207C50, size 0x1F4, line 274
void obj_get_offset_capsule_edge(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = (2.0f * M_PI * OBJ_RAND_SCALE) * xrand_RandomInt32();
    if (xrand_RandomInt32() <= data.line.cap_weight)
    {
        F32 uz = (2.0f * OBJ_RAND_SCALE) * xrand_RandomInt32() - 1.0f;
        F32 r = xsqrt(1.0f - uz * uz);
        F32 rr = data.radius;
        offset.assign(rr * r * icos(ang), rr * r * isin(ang), rr * uz);
        if (uz > 0.0f)
            offset.z += data.line.length;
    }
    else
    {
        F32 d = OBJ_RAND_SCALE * xrand_RandomInt32();
        F32 rr = data.radius;

        offset.assign(rr * isin(ang), rr * icos(ang), d * data.line.length);

    }
}

// 0x80207E50, size 0x180, line 295
void obj_get_offset_cylinder(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = (2.0f * M_PI * OBJ_RAND_SCALE) * xrand_RandomInt32();
    F32 d = OBJ_RAND_SCALE * data.line.length * xrand_RandomInt32();
    F32 rr = data.radius * xsqrt(OBJ_RAND_SCALE * xrand_RandomInt32());

    offset.assign(rr * isin(ang), rr * icos(ang), d);

}

// 0x80207FD0, size 0xF4, line 304
void obj_get_offset_cylinder_edge(xVec3 &offset, obj_volume_data &data)
{
    F32 ang = (2.0f * M_PI * OBJ_RAND_SCALE) * xrand_RandomInt32();
    F32 d = OBJ_RAND_SCALE * data.line.length * xrand_RandomInt32();
    F32 rr = data.radius;

    offset.assign(rr * isin(ang), rr * icos(ang), d);

}

// 0x802080D0, size 0x118, line 313
bool setup_volume_line(zObjectLocator::activity_data &activity, const Sext::object_generator &asset)
{
    const LineVolume &line = asset.volume_data.Line;
    S32 edge_only = asset.volumeFlags & k_OBJECT_VOLUME_EDGE;
    activity.edge_only = edge_only;
    obj_volume_data &ovolume = activity.volume;
    ovolume.radius = MAX(line.xRadius, line.yRadius);
    ovolume.line.xRadius = line.xRadius;
    ovolume.line.yRadius = line.yRadius;
    ovolume.line.length = line.length;

    if (ovolume.radius <= 0.0f)
    {
        activity.get_offset = obj_get_offset_line;
    }
    else if (line.flags & k_OBJECT_LINE_CYLINDRICAL)
    {
        activity.get_offset = edge_only ? obj_get_offset_cylinder_edge : obj_get_offset_cylinder;
    }
    else
    {
        activity.get_offset = edge_only ? obj_get_offset_capsule_edge : obj_get_offset_capsule;



        F32 r = ovolume.radius, d = line.length;
        F32 rr = r * (edge_only ? 2.0f : 4.0f / 3.0f);
        ovolume.line.cap_weight = 4294967296.0f * (rr / (d + rr));
    }

    return true;
}

// 0x802081F0, size 0x7C, line 345
void edge_emit_line(zObjectLocator::activity_data &activity, bool edge_only)
{
    const LineVolume &line = activity.asset->volume_data.Line;
    activity.edge_only = edge_only;

    if (activity.volume.radius <= 0.0f)
    {
        activity.get_offset = obj_get_offset_line;
    }
    else if (line.flags & k_OBJECT_LINE_CYLINDRICAL)
    {
        activity.get_offset = edge_only ? obj_get_offset_cylinder_edge : obj_get_offset_cylinder;
    }
    else
    {
        activity.get_offset = edge_only ? obj_get_offset_capsule_edge : obj_get_offset_capsule;
    }
}

// 0x80208270, size 0x94, line 403
bool setup_volume_model(zObjectLocator::activity_data &activity, const Sext::object_generator &asset)
{
    xEnt *attach_to = activity.attach_to;
    const ModelVolume &model = asset.volume_data.Model;
    if (model.flags & k_OBJECT_MODEL_SURFACE)
    {




        if (!attach_to)
            return false;
    }
    else
    {




        if (!attach_to)
            return false;

        S32 models_size = 0, total_vertices = 0;
        World::CollisionMeshBlobEntity *collisionMesh = attach_to->model->modelProto->collmeshBlob;
        if (collisionMesh)
        {
            const hkpShape *shape = collisionMesh->pBodyShape;
            if (shape->getType() == HK_SHAPE_MOPP)
            {
                hkpExtendedMeshShape *mesh = (hkpExtendedMeshShape *)((const hkpMoppBvTreeShape *)shape)->getShapeCollection();

                S32 size = mesh->getTrianglesSubpartAt(0).m_numVertices;
                activity.volume.model_vert.models[models_size] = attach_to->model;
                activity.volume.model_vert.vertices[models_size] = size;
                models_size++;
                total_vertices += size;
            }
        }

        if (total_vertices <= 0)
            return false;
        activity.volume.model_vert.total_vertices = total_vertices;
        activity.volume.model_vert.models_size = models_size;
    }
    return true;
}

// 0x80208310, size 0x8, line 450
void edge_emit_model(zObjectLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;

}

// 0x80208320, size 0xF0, line 458
void obj_get_offset_box(xVec3 &offset, obj_volume_data &data)
{
    F32 x = data.box.dim.x * OBJ_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.x;
    F32 y = data.box.dim.y * OBJ_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.y;
    F32 z = data.box.dim.z * OBJ_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.z;

    offset.assign(x, y, z);
}

// 0x80208410, size 0xB8, line 468
void obj_get_offset_box_edge(xVec3 &offset, obj_volume_data &data)
{
    F32 x = data.box.dim.x * OBJ_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.x;
    F32 z = data.box.dim.z * OBJ_RAND_SCALE * xrand_RandomInt32() - data.box.halfDim.z;

    offset.assign(x, data.box.halfDim.y, z);
}

// 0x802084D0, size 0x11C, line 475
bool setup_volume_box(zObjectLocator::activity_data &activity, const Sext::object_generator &asset)
{
    activity.volume.box.dim.assign(asset.volume_data.Box.dimensions.x, asset.volume_data.Box.dimensions.y, asset.volume_data.Box.dimensions.z);
    xVec3ScaleC(activity.volume.box.halfDim, activity.volume.box.dim, 0.5f);
    activity.volume.radius = xVec3Length(&activity.volume.box.halfDim);
    S32 edge_only = asset.volumeFlags & k_OBJECT_VOLUME_EDGE;
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? obj_get_offset_box_edge : obj_get_offset_box;

    return true;
}

// 0x802085F0, size 0x24, line 486
void edge_emit_box(zObjectLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? obj_get_offset_box_edge : obj_get_offset_box;
}

// 0x80208620, size 0x6C, line 494
void obj_get_offset_curve(xVec3 &offset, obj_volume_data &data)
{
    data.curve.curve->evaluate(xurand(), offset);
}

// 0x80208690, size 0x6C, line 500
void obj_get_offset_curve_edge(xVec3 &offset, obj_volume_data &data)
{
    data.curve.curve->evaluate(xurand(), offset);
}

// 0x80208700, size 0xDC, line 504
bool setup_volume_curve(zObjectLocator::activity_data &activity, const Sext::object_generator &asset)
{
    activity.volume.curve.curve = new (eMemStaticType_0, eMemMgrTag_Particle) xNurbs;
    if (!activity.volume.curve.curve)
        return false;

    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(asset.volume_data.Curve.curve.internalUid, NULL);

    if (!pCurve)
        return false;

    activity.volume.curve.curve->Create(pCurve);

    S32 edge_only = asset.volumeFlags & k_OBJECT_VOLUME_EDGE;
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? obj_get_offset_curve_edge : obj_get_offset_curve;

    xBox bound;
    activity.volume.curve.curve->getBoundBox(bound);
    xSphere sphere;
    iSphereInitBoundBox(&sphere, &bound);
    activity.volume.radius = sphere.r;

    return true;
}

// 0x802087E0, size 0x24, line 530
void edge_emit_curve(zObjectLocator::activity_data &activity, bool edge_only)
{
    activity.edge_only = edge_only;
    activity.get_offset = edge_only ? obj_get_offset_curve_edge : obj_get_offset_curve;
}

// 0x80208810, size 0x6C, line 539
void zObjectLocator::scene_enter()
{
    obj_activities = new (eMemStaticType_0, eMemMgrTag_Particle) activity_data[MAX_OBJ_ACTIVE_ACTIVITIES];
    obj_activities_used = 0;
}

// 0x80208880, size 0x18, line 552
void zObjectLocator::scene_exit()
{
    obj_activities = NULL;
    obj_activities_used = 0;
}

// 0x802088A0, size 0xC, line 558
void zObjectLocator::create()
{
    activity = NULL;
}

// 0x802088B0, size 0x4, line 563
void zObjectLocator::restart()
{

}

// 0x802088C0, size 0x5F4, line 568
bool zObjectLocator::activate(const Sext::object_generator &asset, zObjectGeneratorSpawnPt &spawnPt, xEnt *attach_to)
{
    static bool (*const setup_volume_table[])(zObjectLocator::activity_data &activity, const Sext::object_generator &asset) =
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


    if (obj_activities_used >= MAX_OBJ_ACTIVE_ACTIVITIES)
        return false;
    activity = alloc_activity_object();
    activity->owner = this;
    activity->asset = (Sext::object_generator *)&asset;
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

// 0x80208EC0, size 0x180, line 615
void zObjectLocator::deactivate()
{
    if (!activity)
        return;

    free_activity(activity);
    activity = NULL;
}

// 0x80209040, size 0x1C, line 641
void zObjectLocator::update(F32 dt)
{

    xASSERT(active());

    if (activity->update_attach)
        activity->update_attach(*activity, dt);

}

// 0x80209060, size 0x138, line 651
void zObjectLocator::make_locations(void *data, S32 stride, S32 elements, S32 loc_offset)
{
    xASSERT(active());

    const xMat4x3 &amat = *activity->attach_mat;
    void (*const get_offset)(xVec3 &offset, obj_volume_data &data) = activity->get_offset;
    obj_volume_data &volume = activity->volume;

    for (U8 *p = (U8 *)data, *endp = p + stride * elements; p != endp; p += stride)
    {

        xVec3 &loc = *(xVec3 *)(p + loc_offset);




        xVec3 offset;
        get_offset(offset, volume);

        if (activity->asset->volume_type != 4 && activity->asset->volume_type != 6)
        {
            xMat4x3ToWorld(&loc, &amat, &offset); }
        else
            loc = offset;
    }
}

// 0x802091A0, size 0x20C, line 684
void zObjectLocator::set_frame(const xMat4x3 &frame)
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
