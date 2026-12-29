// zProjectileSpawner.cpp: written by hand, 12 of 12 functions match the original (REV0).

OG_ASSET_TYPE(ProjectileSpawner, eBaseTypeProjectileSpawner)

F32 zProjectileSpawner::projectileSpawnRadius = 0.3f;
SpawnerProjectileController<zProjectileControllerBasic> zProjectileSpawner::basicProjectileController;
SpawnerProjectileController<zProjectileControllerHeavy> zProjectileSpawner::heavyProjectileController;
SpawnerProjectileController<zProjectileControllerHeavyFlagBlue> zProjectileSpawner::heavyFlagBlueProjectileController;
SpawnerProjectileController<zProjectileControllerHeavyFlagRed> zProjectileSpawner::heavyFlagRedProjectileController;
SpawnerProjectileController<zProjectileControllerHeavyMultiplayer> zProjectileSpawner::heavyMultiplayerProjectileController;
SpawnerProjectileController<zProjectileControllerEnergy> zProjectileSpawner::energyProjectileController;
SpawnerProjectileController<zProjectileControllerSuperEnergy> zProjectileSpawner::superEnergyProjectileController;
SpawnerProjectileController<zProjectileControllerMagneticAttract> zProjectileSpawner::magneticAttractProjectileController;
SpawnerProjectileController<zProjectileControllerMagneticRepel> zProjectileSpawner::magneticRepelProjectileController;
SpawnerProjectileController<zProjectileControllerSuperHeavy> zProjectileSpawner::superHeavyProjectileController;

// 0x8018ECC0, size 0x114, line 30
void zProjectileSpawner::Init(void *base, void *asset)
{
    zProjectileSpawner *spawner = new (base) zProjectileSpawner;
    spawner->Init((Sext::ProjectileSpawner *)asset);
}

// inlined everywhere, size 0xA8
void zProjectileSpawner::Init(Sext::ProjectileSpawner *spawnerAsset)
{
    xBaseInit(this, spawnerAsset);
    asset = spawnerAsset;
    eventFunc = StaticHandleEvent;

    launchVector.assign(0.0f, 0.0f, 1.0f);
    xMat3x3 rot;
    xMat3x3Euler(&rot, (xVec3 *)&asset->LaunchVector);
    xMat3x3RMulVec(&launchVector, &rot, &launchVector);
    launchVector *= asset->ProjectileVelocity;

    Reset();
}

// 0x8018EDE0, size 0x24C, line 52
void zProjectileSpawner::Reset()
{
    isOn = asset->DefaultOn;
    elapsedTime = 0.0f;
    numSpawnedActive = 0;
    numQueued = 0;
    if (!spawnPhantom)
        AddPhantomToWorld();
    switch (asset->ProjectileType)
    {
    case MagneticCubeAttractive:
        projectileController = &magneticAttractProjectileController;
        break;
    case MagneticCubeRepulsive:
        projectileController = &magneticRepelProjectileController;
        break;
    case HeavyCube:
        projectileController = &heavyProjectileController;
        break;
    case SuperHeavyCube:
        projectileController = &superHeavyProjectileController;
        break;
    case HeavyCubeRedFlag:
        projectileController = &heavyFlagRedProjectileController;
        break;
    case HeavyCubeBlueFlag:
        projectileController = &heavyFlagBlueProjectileController;
        break;
    case HeavyCubeMultiplayer:
        projectileController = &heavyMultiplayerProjectileController;
        break;
    case EnergyCube:
        projectileController = &energyProjectileController;
        break;
    case SuperEnergyCube:
        projectileController = &superEnergyProjectileController;
        break;
    case BasicCube:
    default:
        projectileController = &basicProjectileController;
        break;
    }
}

// 0x8018F030, size 0x3CC, line 96
void zProjectileSpawner::Update(F32 dt)
{





    if (!isOn || asset->SpawnRate == 0.0f || numSpawnedActive >= asset->MaxNumActiveProjectiles || !IsSpawnPointClear())
        return;

    elapsedTime += dt;
    F32 invSpawnRate = 1.0f / asset->SpawnRate;

    while (elapsedTime > invSpawnRate)
    {
        numQueued++;
        elapsedTime -= invSpawnRate;
    }

    if (numQueued != 0)
    {
        if (asset->VFX.Get() != 0)
        {
            zFXScriptSpawnPt *fxAsset = (zFXScriptSpawnPt *)zSceneFindObject(asset->VFX.Get());

            zFXScriptSpawnPt *fxSpawn = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("ProjectileSpawner");

            if (fxSpawn)
            {
                fxSpawn->PoolInit(fxAsset->GetFXScript(), true);
                fxSpawn->SetPos(*(xVec3 *)&asset->SpawnPosition);
                fxSpawn->SetRot(g_I3);
                fxSpawn->Setup();
                fxSpawn->Run();
            }
        }

        zProjectileLaunchData launchData;
        launchData.launchPos = *(xVec3 *)&asset->SpawnPosition;
        launchData.launchDir = launchVector;
        launchData.havokMotion = zProjectileHavok::NORMAL_HAVOK;
        zProjectileManager::sEmit(projectileController, &launchData, this);
        zEntEvent(this, this, eEventProjectileSpawned);
        numSpawnedActive++;
        numQueued--;
    }

}

// inlined everywhere, size 0x134
void zProjectileSpawner::AddPhantomToWorld()
{
    hkpSphereShape *shape = new hkpSphereShape(projectileSpawnRadius);

    hkVector4 vector(0.0f, 1.0f, 0.0f, 0.0f);
    hkRotation rotation;
    rotation.setAxisAngle(vector, 0.0f);
    vector.set(asset->SpawnPosition.x, asset->SpawnPosition.y, asset->SpawnPosition.z, 0.0f);
    hkTransform transform(rotation, vector);

    spawnPhantom = new hkpSimpleShapePhantom(shape, transform, 13);
    hkpPropertyValue prop(1);
    spawnPhantom->addProperty(7777, prop);
    xHavok_ImmediateAddToSimWorldPhantom(spawnPhantom);
}

// inlined everywhere, size 0x5C
bool zProjectileSpawner::IsSpawnPointClear()
{
    hkSpawnerCdBodyPairCollector collector;
    spawnPhantom->getPenetrations(collector, NULL);
    return !collector.hasHit();
}

// 0x8018F720, size 0x8, line 166
void zProjectileSpawner::StaticHandleEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *toParams)
{
    ((zProjectileSpawner *)to)->HandleEvent(to, toEvent, toParams);
}

// 0x8018F730, size 0xB4, line 173
void zProjectileSpawner::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *toParams)
{
    switch (toEvent)
    {
    case eEventDisableProjectileSpawner:
        elapsedTime = 0.0f;
        isOn = false;
        break;
    case eEventEnableProjectileSpawner:
        isOn = true;
        break;


    case eEventReset:
        Reset();
        break;
    case eEventSceneEnd:
        xHavok_RemoveFromSimWorldPhantom(spawnPhantom);
        spawnPhantom = NULL;
        break;
    case eEventProjectileKilled:
        numSpawnedActive--;
        break;
    default:
        ((void)0);
        break;
    }
}

// 0x8018F7F0, size 0x140, line 201
void hkSpawnerCdBodyPairCollector::addCdBodyPair(const hkpCdBody &bodyA, const hkpCdBody &bodyB)
{
    hkpPhantom *phantom1 = hkGetPhantom(bodyA.getRootCollidable());
    hkpPhantom *phantom2 = hkGetPhantom(bodyB.getRootCollidable());

    if (!(phantom1 && phantom2 && phantom1->hasProperty(7777) && phantom2->hasProperty(7777)))
        m_earlyOut = true;
}
