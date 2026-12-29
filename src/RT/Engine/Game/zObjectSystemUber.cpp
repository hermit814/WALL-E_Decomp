// zObjectSystemUber.cpp: written by hand, 14 of 14 functions match the original (REV0).

#define NUM_OBJECT_SYSTEMS 1
#define MAX_OBJECTS 256
#define COLOR_SET_R(c, v) ((c).rgbaU32 = ((c).rgbaU32 & 0x00FFFFFF) | ((U32)(v) << 24))
#define COLOR_SET_G(c, v) ((c).rgbaU32 = ((c).rgbaU32 & 0xFF00FFFF) | ((U32)(v) << 16))
#define COLOR_SET_B(c, v) ((c).rgbaU32 = ((c).rgbaU32 & 0xFFFF00FF) | ((U32)(v) << 8))

namespace ObjectSystemUber
{
zQueue_t<object_instance *, MAX_OBJECTS> objPool;
zObjectGeneratorUber *obj_gen_systems[MAX_OBJECTS];
S32 obj_systems_size;

U32 Evaluate(const GradientCurve::zGradientCurve *curve, F32 t, _xFColor minVal, _xFColor maxVal);
F32 Evaluate(const GradientCurve::zGradientCurve *curve, F32 t, F32 minVal, F32 maxVal);
void ComputeAnimationUV(U8 rows, U8 cols, U32 cell, xVec2 &minUV, xVec2 &maxUV);
void ComputeAngleLength(F32 width, F32 height, F32 &angle, F32 &length);
}
using namespace ObjectSystemUber;




// 0x801617F0, size 0x98, line 24
zObjectSystem **zObjectSystemCreateAll()
{
    zObjectSystem **systems = (zObjectSystem **)xMemAlloc(Memory::GlobalHeapMain, sizeof(zObjectSystem *) * NUM_OBJECT_SYSTEMS, 0, eMemMgrTag_Particle);
    systems[0] = new (eMemStaticType_0, eMemMgrTag_Particle) zObjectSystemUber();
    return systems;
}



namespace ObjectSystemUber
{
// size 0x1D8
U32 Evaluate(const GradientCurve::zGradientCurve *curve, F32 t, _xFColor minVal, _xFColor maxVal)
{
    xColor_tag color = { 0 };
    if (curve)
    {
        F32 value = curve->Evaluate(t);
        COLOR_SET_R(color, 255.0f * ((maxVal.r - minVal.r) * value + minVal.r));
        COLOR_SET_G(color, 255.0f * ((maxVal.g - minVal.g) * value + minVal.g));
        COLOR_SET_B(color, 255.0f * ((maxVal.b - minVal.b) * value + minVal.b));
    }
    else
    {
        COLOR_SET_R(color, 255.0f * ((maxVal.r - minVal.r) * t + minVal.r));
        COLOR_SET_G(color, 255.0f * ((maxVal.g - minVal.g) * t + minVal.g));
        COLOR_SET_B(color, 255.0f * ((maxVal.b - minVal.b) * t + minVal.b));
    }
    return color.rgbaU32;
}

// size 0xEC
void ComputeAnimationUV(U8 rows, U8 cols, U32 cell, xVec2 &minUV, xVec2 &maxUV)
{
    cell %= rows * cols;
    U32 row = cell / cols;
    U32 col = cell % cols;
    F32 du = 1.0f / cols;
    F32 dv = 1.0f / rows;
    minUV.x = du * col;
    minUV.y = dv * (rows - row);
    maxUV.x = minUV.x + du;
    maxUV.y = minUV.y + dv;
}

// size 0xAC
void ComputeAngleLength(F32 width, F32 height, F32 &angle, F32 &length)
{
    length = xsqrt(width * width + height * height);
    angle = xatan2(height, width);
}

// size 0x38
F32 Evaluate(const GradientCurve::zGradientCurve *curve, F32 t, F32 minVal, F32 maxVal)
{
    if (curve)
        return curve->Evaluate(t, minVal, maxVal);
    return (maxVal - minVal) * t + minVal;
}
}











// 0x80161890, size 0x10, line 109
void zObjectSystemsDestroy()
{
    obj_systems_size = 0;
}

// expanded in zSceneInit, debug size 0x74
void zObjectSystemsInitialize()
{
    ObjectSystemUber::objPool.init_queue();
    for (S32 i = 0; i < ObjectSystemUber::objPool.get_max_count(); i++)
        *ObjectSystemUber::objPool.fetch_queue_ptr_idx(i) = &ObjectSystemUber::objStorage[i];
}

// size 0xA8
void zObjectSystemsDeinitialize()
{
    for (S32 i = 0; i < ObjectSystemUber::objPool.get_size_queue(); i++)
    {
        object_instance **p = ObjectSystemUber::objPool.fetch_queue_ptr_offset(i);
        if (p && *p && (*p)->modelArt)
        {
            (*p)->generator->modelHelperInfo->DeferDestroyModelArt((*p)->modelArt);
            (*p)->modelArt = NULL;
        }
    }
}











// 0x801618A0, size 0x1B0, line 138
void zObjectSystemsRender()
{

    F32 dt = xglobals->update_dt;

    for (S32 j = 0; j < objPool.get_size_queue(); j++)
    {
        object_instance **p = objPool.fetch_queue_ptr_offset(j);

        if ((*p)->generatorSpawnPoint->GetRemoveObjects() || !zObjectSystemUber::updateObjects((U8 *)*p, 1, dt, (*p)->generator))
        {

            (*p)->generator->modelHelperInfo->DeferDestroyModelArt((*p)->modelArt);
            (*p)->modelArt = NULL;

            object_instance *tmp;
            objPool.get_queue(tmp, j);


            j--;
        }
    }
}



// 0x80161A50, size 0x2D8, line 164
zObjectGenerator *zObjectSystemUber::create_generator(Sext::object_generator &asset)
{
    zObjectGeneratorUber *gen = new (eMemStaticType_0, eMemMgrTag_Particle) zObjectGeneratorUber();
    gen->create(*this, asset);
    gen->firstTime = true;
    gen->modelHelperInfo = xOGRenderHelper::HelperInfo::Create();
    gen->modelHelperInfo->Setup(&gen->asset->modelInstance, (eShadow)0, NULL);

    return gen;
}


// 0x80161D40, size 0x14, line 176
void zObjectSystemUber::destroy_generator(zObjectGenerator *gen)
{

    ((zObjectGeneratorUber *)gen)->modelHelperInfo->DeferDestroy();
}


// 0x80161D60, size 0x4, line 183
void zObjectSystemUber::scene_enter()
{

}


// 0x80161D70, size 0x4, line 189
void zObjectSystemUber::scene_exit()
{
}

// 0x80161D80, size 0x4, line 193
void zObjectSystemUber::update(F32 dt)
{
    update_spawns(dt);
}

// 0x80161D90, size 0x8, line 198
S32 zObjectSystemUber::get_asset_size() const
{
    return sizeof(UberStruct);
}


// 0x80161DA0, size 0xAA4, line 204
S32 zObjectSystemUber::updateObjects(U8 *data, S32 count, F32 dt, void *context)
{

    zObjectGeneratorUber *gen = (zObjectGeneratorUber *)context;
    UberStruct *uberAsset = gen->uberAsset;


    Graphics::BroadBound bounds;
    bounds.lower.Assign(1.0e9f, 1.0e9f, 1.0e9f);
    bounds.upper.Assign(-1.0e9f, -1.0e9f, -1.0e9f);






    const xVec3 accelDir = gen->accelDir;


    GradientCurve::zGradientCurve *speedCurve = gen->speedCurve;
    F32 speedMin = uberAsset->velocity.minSpeed;
    F32 speedMax = uberAsset->velocity.maxSpeed;

    GradientCurve::zGradientCurve *accelCurve = gen->accelCurve;
    F32 accelMin = uberAsset->acceleration.minAccel;
    F32 accelMax = uberAsset->acceleration.maxAccel;

    GradientCurve::zGradientCurve *colorCurve = gen->colorCurve;
    _xFColor *colorMin = (_xFColor *)&uberAsset->color.minColor;
    _xFColor *colorMax = (_xFColor *)&uberAsset->color.maxColor;

    GradientCurve::zGradientCurve *alphaCurve = gen->alphaCurve;
    F32 alphaMin = uberAsset->alpha.minAlpha;
    F32 alphaMax = uberAsset->alpha.maxAlpha;

    GradientCurve::zGradientCurve *widthCurve = gen->widthCurve;
    F32 widthMin = uberAsset->scale.minWidth;
    F32 widthMax = uberAsset->scale.maxWidth;

    GradientCurve::zGradientCurve *heightCurve = gen->heightCurve;
    F32 heightMin = uberAsset->scale.minHeight;
    F32 heightMax = uberAsset->scale.maxHeight;

    GradientCurve::zGradientCurve *depthCurve = gen->depthCurve;
    F32 depthMin = uberAsset->scale.minDepth;
    F32 depthMax = uberAsset->scale.maxDepth;


    GradientCurve::zGradientCurve *omegaCurve = gen->omegaCurve;
    F32 omegaMin = uberAsset->rotation.minOmega;
    F32 omegaMax = uberAsset->rotation.maxOmega;

    U8 animRows = gen->asset->anim_rows;
    U8 animCols = gen->asset->anim_cols;


    F32 fps = uberAsset->animation.fps;

    object_instance *p = (object_instance *)data, *end = p + count;



    bool drawOnly = false;
    if (zGameIsPaused())
    {
        if (globals.runningCinematic == NULL) drawOnly = true; }

    if (drawOnly)
    {

        for (S32 i = 0; i < count; i++, p++)
        {
            F32 width = Evaluate(widthCurve, p->age, widthMin, widthMax);
            F32 height = Evaluate(heightCurve, p->age, heightMin, heightMax);
            F32 depth = Evaluate(depthCurve, p->age, depthMin, depthMax);


            F32 angle, length;
            ComputeAngleLength(width, height, angle, length);

            xVec2 minUV, maxUV;
            ComputeAnimationUV(animRows, animCols, (U32)p->animCell, minUV, maxUV);
        }
    }
    else
    {

        for (S32 i = 0; i < count; i++, p++)
        {
            F32 alpha = 1.0f;
            if (p < end)
            {
                if (p->ageRate > 0.0f)
                {
                    p->age += p->ageRate * dt;
                    if (p->age > 1.0f)
                    {
                        p->age = 1.0f;
                        return 0;
                    }



                }
                else
                {
                    p->age += p->forcedAgeRate * dt;
                    if (p->age > 1.0f)
                        p->age = 1.0f;
                }


                F32 t = p->age;
                F32 speed = Evaluate(speedCurve, t, speedMin, speedMax + p->velModifier);
                F32 accel = Evaluate(accelCurve, t, accelMin, accelMax);
                xVec3AddScaled(p->accelVel, accelDir, accel * dt);











                // position: along the start direction, then along the velocity of the acceleration
                xVec3AddScaled(&p->loc, &p->velDir, speed * dt);
                xVec3AddScaled(&p->loc, &p->accelVel, dt);

                if (p->dLoc && p->dLocScale > 0.001f)
                {
                    xVec3 dpos = *p->dLoc;
                    xVec3SMulBy(&dpos, p->dLocScale);
                    xVec3AddTo(&p->loc, &dpos);
                }


                *(U32 *)&p->color = ObjectSystemUber::Evaluate(colorCurve, t, *colorMin, *colorMax);
                alpha = Evaluate(alphaCurve, t, alphaMin, alphaMax);


                switch (uberAsset->rotation.rotationType)
                {
                case 0:
                case 1:
                case 2:

                    p->rot += Evaluate(omegaCurve, t, omegaMin, omegaMax) * dt;
                    while (p->rot > 4.0f)
                        p->rot -= 4.0f;
                    while (p->rot < 0.0f)
                        p->rot += 4.0f;
                    break;
                }




                p->animCell += fps * dt;
            }

            F32 width = Evaluate(widthCurve, p->age, widthMin, widthMax);
            F32 height = Evaluate(heightCurve, p->age, heightMin, heightMax);
            F32 depth = Evaluate(depthCurve, p->age, depthMin, depthMax);


            F32 angle, length;
            ComputeAngleLength(width, height, angle, length);

            xVec2 minUV, maxUV;
            ComputeAnimationUV(animRows, animCols, (U32)p->animCell, minUV, maxUV);

            xMat4x3 renderMat;
            *(xMat3x3 *)&renderMat = *p->mat;
            xMat3x3MulScaleC(&renderMat, &renderMat, width, height, depth);
            renderMat.pos = p->loc;

            World::UVMovementInstanceData *iD = gen->instanceData;
            gen->modelHelperInfo->SetPos(p->modelArt, renderMat);
            gen->modelHelperInfo->SetColor(p->modelArt, ((p->color.rgbaU32 & 0xFF000000) >> 24) / 255.0f, ((p->color.rgbaU32 & 0xFF0000) >> 16) / 255.0f, ((p->color.rgbaU32 & 0xFF00) >> 8) / 255.0f, alpha, -1.0f);

            if (gen->firstTime)
            {
                gen->firstTime = false;
                gen->modelHelperInfo->GetRenderCustomizerData(p->modelArt, &iD);
            }
            else

                gen->modelHelperInfo->UpdateRenderCustomizerData(p->modelArt, &iD);
        }
    }
    return count;
}











// 0x80162910, size 0x6EC, line 433
U32 zObjectGeneratorUber::emit(S32, const xMat4x3 *mat, xVec3 *dLoc, F32 dLocScale, zObjectGeneratorSpawnPt *owner)
{
    recreateWorldMat(*mat);


    if (objPool.get_size_queue() == objPool.get_max_count())
        return 0;


    S32 index = objPool.add_queue();
    object_instance *p = *objPool.fetch_queue_ptr_idx(index);

    p->generator = this;
    p->generatorSpawnPoint = owner;
    locator.make_locations(p, sizeof(object_instance), 1, 0);




    p->accelVel.assign(0.0f);











    p->velDir = velDir;
    p->velModifier = uberAsset->velocity.speedDelta * (2.0f * xrand_RandomFloat() - 1.0f);

    F32 lifeDelta = uberAsset->life_var * (2.0f * xrand_RandomFloat() - 1.0f);

    p->age = 0.0f;
    p->ageRate = 1.0f / (uberAsset->life + lifeDelta);
    p->forcedAgeRate = 1.0f / owner->forcedAgeRate;
    p->dLoc = dLoc;
    p->dLocScale = dLocScale;
    p->mat = (xMat3x3 *)mat;





    switch (uberAsset->rotation.rotationType)
    {
    case 0:
        p->rot = 4.0f * xurand();
        break;

    case 1:
        p->rot = 0.0f;
        break;
    }











    if (uberAsset->animation.startRnd)
        p->animCell = xurand() * asset->anim_rows * asset->anim_cols;
    else
        p->animCell = 0.0f;

    p->modelArt = modelHelperInfo->CreateModelArt();
    p->modelArt->GetModel().Show(World::GetPrimaryScene());
    modelHelperInfo->SetPos(p->modelArt, *mat);


    return 1;
}





// 0x80163040, size 0x94, line 557
void zObjectGeneratorUber::reset(zObjectGeneratorSpawnPt &spt)
{
    if (!(U8)spt.state)
        spt.SetState(1);

    zObjectGenerator::reset(spt);
    spt.emitted = 0.0f;

    locator.restart();
    locator.deactivate();

    locator.activate(*asset, spt, NULL);
    spt.SetState(0);
}


// 0x801630E0, size 0x58, line 573
void zObjectGeneratorUber::activate(zObjectGeneratorSpawnPt &spt, xEnt *ent)
{
    zObjectGenerator::activate(spt, ent);
    locator.activate(*asset, spt, ent);
}

// 0x80163140, size 0x34, line 579
void zObjectGeneratorUber::deactivate(xEnt *ent)
{
    zObjectGenerator::deactivate(ent);
    locator.deactivate();
}

// size 0x298
void zObjectGeneratorUber::create(zObjectSystemUber &sys, Sext::object_generator &asset)
{
    zObjectGenerator::create(sys, asset);
    system = &sys;
    uberAsset = (UberStruct *)&asset.system_data;

    GradientCurve::zModuleGradientCurve *module = (GradientCurve::zModuleGradientCurve *)zModule::Mgr_FindModule('GDCV');
    speedCurve = module->GetCurve(uberAsset->velocity.speedCurve.Get());
    accelCurve = module->GetCurve(uberAsset->acceleration.accelCurve.Get());
    colorCurve = module->GetCurve(uberAsset->color.colorCurve.Get());
    alphaCurve = module->GetCurve(uberAsset->alpha.alphaCurve.Get());
    widthCurve = module->GetCurve(uberAsset->scale.widthCurve.Get());
    heightCurve = module->GetCurve(uberAsset->scale.heightCurve.Get());
    depthCurve = module->GetCurve(uberAsset->scale.depthCurve.Get());
    omegaCurve = module->GetCurve(uberAsset->rotation.omegaCurve.Get());

    obj_gen_systems[obj_systems_size++] = this;
    locator.create();
}

// size 0x104
void zObjectGeneratorUber::recreateWorldMat(const xMat4x3 &mat)
{
    worldMat = mat;
    locator.set_frame(worldMat);
    if (locator.ent)
    {
        locator.update(0.0f);
        xMat4x3Mul(&worldMat, &worldMat, &locator.ent->frame->mat);
    }

    accelDir.assign(uberAsset->acceleration.accelDir.x, uberAsset->acceleration.accelDir.y, uberAsset->acceleration.accelDir.z);
    if (!uberAsset->acceleration.accelWrldSpc)
        xMat3x3RMulVec(&accelDir, &worldMat, &accelDir);
    xVec3Normalize(&accelDir, &accelDir);

    velDir.assign(uberAsset->velocity.velDir.x, uberAsset->velocity.velDir.y, uberAsset->velocity.velDir.z);
    if (!uberAsset->velocity.velWrldSpc)
        xMat3x3RMulVec(&velDir, &worldMat, &velDir);
    xVec3Normalize(&velDir, &velDir);
}
