#ifdef UNIT_RTWAD00
#ifdef NON_MATCHING
// 0x80071CB0, size 0x28, line 180. Compiles, but does not match the original code.
void Sext::SoundBankSource::Fix(long a0) {
    unsigned int t1 = this->indices._p;
    this->sourceString._p = this->sourceString._p + a0;
    if (!t1) {
        return;
    }
    this->indices._p = this->indices._p + a0;
}
#endif

#ifdef NON_MATCHING
// 0x80071CE0, size 0x70, line 202. Compiles, but does not match the original code.
void Sext::SoundSourcesPhysics::Fix(long a0) {
    unsigned int t1 = this->SoundHit.indices._p;
    this->SoundHit.sourceString._p = this->SoundHit.sourceString._p + a0;
    if (t1) {
        this->SoundHit.indices._p = this->SoundHit.indices._p + a0;
    }
    unsigned int t2 = this->SoundScrape.indices._p;
    this->SoundScrape.sourceString._p = this->SoundScrape.sourceString._p + a0;
    if (t2) {
        this->SoundScrape.indices._p = this->SoundScrape.indices._p + a0;
    }
    unsigned int t3 = this->SoundRoll.indices._p;
    this->SoundRoll.sourceString._p = this->SoundRoll.sourceString._p + a0;
    if (!t3) {
        return;
    }
    this->SoundRoll.indices._p = this->SoundRoll.indices._p + a0;
}
#endif

#ifdef NON_MATCHING
// 0x80071D50, size 0x34, line 214. Compiles, but does not match the original code.
void Sext::SoundNamed::Fix(long a0) {
    unsigned int t1 = this->BankSource.indices._p;
    unsigned int t2 = this->BankSource.sourceString._p;
    this->Name._p = this->Name._p + a0;
    this->BankSource.sourceString._p = t2 + a0;
    if (!t1) {
        return;
    }
    this->BankSource.indices._p = this->BankSource.indices._p + a0;
}
#endif

// 0x80071D90, size 0xE8, line 230
// TODO: void Sext::zSoundsNamedAsset::Fix(long)

#ifdef NON_MATCHING
// 0x80071E80, size 0x28, line 247. Compiles, but does not match the original code.
void Sext::zSoundFXAsset::Fix(long a0) {
    unsigned int t1 = this->source.indices._p;
    this->source.sourceString._p = this->source.sourceString._p + a0;
    if (!t1) {
        return;
    }
    this->source.indices._p = this->source.indices._p + a0;
}
#endif

// 0x80071EB0, size 0x28, line 273
// TODO: void Sext::OneLinerAsset::Fix(long)

#ifdef NON_MATCHING
// 0x80071EE0, size 0x70, line 300. Compiles, but does not match the original code.
void Sext::PhysicsDataStruct::Fix(long a0) {
    unsigned int t1 = this->SoundsPhysics.SoundHit.indices._p;
    this->SoundsPhysics.SoundHit.sourceString._p = this->SoundsPhysics.SoundHit.sourceString._p + a0;
    if (t1) {
        this->SoundsPhysics.SoundHit.indices._p = this->SoundsPhysics.SoundHit.indices._p + a0;
    }
    unsigned int t2 = this->SoundsPhysics.SoundScrape.indices._p;
    this->SoundsPhysics.SoundScrape.sourceString._p = this->SoundsPhysics.SoundScrape.sourceString._p + a0;
    if (t2) {
        this->SoundsPhysics.SoundScrape.indices._p = this->SoundsPhysics.SoundScrape.indices._p + a0;
    }
    unsigned int t3 = this->SoundsPhysics.SoundRoll.indices._p;
    this->SoundsPhysics.SoundRoll.sourceString._p = this->SoundsPhysics.SoundRoll.sourceString._p + a0;
    if (!t3) {
        return;
    }
    this->SoundsPhysics.SoundRoll.indices._p = this->SoundsPhysics.SoundRoll.indices._p + a0;
}
#endif

// 0x80071F50, size 0xC0, line 363
// TODO: void Sext::DestructibleAsset::Fix(long)

// 0x80072010, size 0x10, line 436
// TODO: void Sext::Decal::Fix(long)

// 0x80072020, size 0x90, line 455
// TODO: void Sext::DecalEmitter::Fix(long)

// 0x800720B0, size 0x90, line 473
// TODO: void Sext::RibbonEmitter::Fix(long)

// 0x80072140, size 0x54, line 538
// TODO: void Sext::FXScriptAsset::Fix(long)

// 0x800721A0, size 0x28, line 560
void Sext::Locator::Fix(long a0) {
    this->name._p = this->name._p + a0;
    this->startTime.data._p = this->startTime.data._p + a0;
    this->stopTime.data._p = this->stopTime.data._p + a0;
}

// 0x800721D0, size 0x90, line 591
// TODO: void Sext::FXScriptSpawnPtAsset::Fix(long)

// 0x80072260, size 0x54, line 618
// TODO: void Sext::AnimList::Fix(long)

// 0x800722C0, size 0xC4, line 761
// TODO: void Sext::AnimationSet::Fix(long)

// 0x80072390, size 0x114, line 800
// TODO: void Sext::BSP::Fix(long)

// 0x800724B0, size 0x90, line 834
// TODO: void Sext::xCamAsset::Fix(long)

// 0x80072540, size 0x90, line 852
// TODO: void Sext::zMG2PCamAsset::Fix(long)

// 0x800725D0, size 0xFC, line 998
// TODO: void Sext::CurveCamera::Fix(long)

// 0x800726D0, size 0x5E8, line 1103
// TODO: void Sext::CharacterAssets::Fix(long)

// 0x80072CC0, size 0x90, line 1211
// TODO: void Sext::zCondAsset::Fix(long)

// 0x80072D50, size 0x90, line 1227
// TODO: void Sext::xCounterAsset::Fix(long)

// 0x80072DE0, size 0x1C, line 1242
void Sext::Curve::Fix(long a0) {
    this->Knots.data._p = this->Knots.data._p + a0;
    this->ControlPoints.data._p = this->ControlPoints.data._p + a0;
}

// 0x80072E00, size 0x64, line 1346
// TODO: void Sext::RaftingBeads::Fix(long)

// 0x80072E70, size 0x90, line 1365
// TODO: void Sext::zSaveLoadAsset::Fix(long)

// 0x80072F00, size 0x90, line 1380
// TODO: void Sext::zDispatcherAsset::Fix(long)

// 0x80072F90, size 0x90, line 1426
// TODO: void Sext::xEnvAsset::Fix(long)

// 0x80073020, size 0x90, line 1449
// TODO: void Sext::xGroupAsset::Fix(long)

// 0x800730B0, size 0x9C, line 1473
// TODO: void Sext::xMovePointAsset::Fix(long)

// 0x80073150, size 0x114, line 1518
// TODO: void Sext::xEntPlayerAsset::Fix(long)

// 0x80073270, size 0x174, line 1734
// TODO: void Sext::xPlatformAsset::Fix(long)

#ifdef NON_MATCHING
// 0x800733F0, size 0x88, line 1759. Compiles, but does not match the original code.
void Sext::ProjectileAsset::Fix(long a0) {
    unsigned int t1 = this->SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->ModelInstance.renderCustomizers._p;
    unsigned int t3 = this->SoundsPhysics.SoundHit.sourceString._p;
    unsigned int t4 = t2 + a0;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + a0;
    unsigned int t5 = t3 + a0;
    this->ModelInstance.renderCustomizers._p = t4;
    this->SoundsPhysics.SoundHit.sourceString._p = t5;
    if (t1) {
        this->SoundsPhysics.SoundHit.indices._p = this->SoundsPhysics.SoundHit.indices._p + a0;
    }
    unsigned int t6 = this->SoundsPhysics.SoundScrape.indices._p;
    this->SoundsPhysics.SoundScrape.sourceString._p = this->SoundsPhysics.SoundScrape.sourceString._p + a0;
    if (t6) {
        this->SoundsPhysics.SoundScrape.indices._p = this->SoundsPhysics.SoundScrape.indices._p + a0;
    }
    unsigned int t7 = this->SoundsPhysics.SoundRoll.indices._p;
    this->SoundsPhysics.SoundRoll.sourceString._p = this->SoundsPhysics.SoundRoll.sourceString._p + a0;
    if (!t7) {
        return;
    }
    this->SoundsPhysics.SoundRoll.indices._p = this->SoundsPhysics.SoundRoll.indices._p + a0;
}
#endif

#ifdef NON_MATCHING
// 0x80073480, size 0x88, line 1781. Compiles, but does not match the original code.
void Sext::RuntimeEntityAsset::Fix(long a0) {
    unsigned int t1 = this->SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->ModelInstance.renderCustomizers._p;
    unsigned int t3 = this->SoundsPhysics.SoundHit.sourceString._p;
    unsigned int t4 = t2 + a0;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + a0;
    unsigned int t5 = t3 + a0;
    this->ModelInstance.renderCustomizers._p = t4;
    this->SoundsPhysics.SoundHit.sourceString._p = t5;
    if (t1) {
        this->SoundsPhysics.SoundHit.indices._p = this->SoundsPhysics.SoundHit.indices._p + a0;
    }
    unsigned int t6 = this->SoundsPhysics.SoundScrape.indices._p;
    this->SoundsPhysics.SoundScrape.sourceString._p = this->SoundsPhysics.SoundScrape.sourceString._p + a0;
    if (t6) {
        this->SoundsPhysics.SoundScrape.indices._p = this->SoundsPhysics.SoundScrape.indices._p + a0;
    }
    unsigned int t7 = this->SoundsPhysics.SoundRoll.indices._p;
    this->SoundsPhysics.SoundRoll.sourceString._p = this->SoundsPhysics.SoundRoll.sourceString._p + a0;
    if (!t7) {
        return;
    }
    this->SoundsPhysics.SoundRoll.indices._p = this->SoundsPhysics.SoundRoll.indices._p + a0;
}
#endif

// 0x80073510, size 0xE8, line 1832
// TODO: void Sext::Script::Fix(long)

// 0x80073600, size 0x114, line 1896
// TODO: void Sext::xSimpleObjAsset::Fix(long)

// 0x80073720, size 0x90, line 1919
// TODO: void Sext::xTimerAsset::Fix(long)

// 0x800737B0, size 0xB4, line 2049
// TODO: void Sext::TriggerPhantomAsset::Fix(long)

// 0x80073870, size 0x114, line 2150
// TODO: void Sext::TriggerOGBase::Fix(long)

// 0x80073990, size 0x114, line 2162
// TODO: void Sext::zTriggerAsset::Fix(long)

// 0x80073AB0, size 0x12C, line 2178
// TODO: void Sext::TriggerEntityAsset::Fix(long)

// 0x80073BE0, size 0x1C, line 2205
void Sext::UIDModelReference::Fix(long a0) {
    this->mia.instanceParams._p = this->mia.instanceParams._p + a0;
    this->mia.renderCustomizers._p = this->mia.renderCustomizers._p + a0;
}

// 0x80073C00, size 0x90, line 2294
// TODO: void Sext::SurfaceGamePlay::Fix(long)

// 0x80073C90, size 0x90, line 2321
// TODO: void Sext::zDirectionAsset::Fix(long)

// 0x80073D20, size 0xA8, line 2340
// TODO: void Sext::zMissionBeaconAsset::Fix(long)

// 0x80073DD0, size 0x90, line 2357
// TODO: void Sext::zContextObjectPointJumpAsset::Fix(long)

// 0x80073E60, size 0x9C, line 2390
// TODO: void Sext::zContextObjectPipeAsset::Fix(long)

// 0x80073F00, size 0x9C, line 2425
// TODO: void Sext::zTunnelCurveAsset::Fix(long)

// 0x80073FA0, size 0xA8, line 2445
// TODO: void Sext::xPortalAsset::Fix(long)

// 0x80074050, size 0x9C, line 2463
// TODO: void Sext::zScenePackageAsset::Fix(long)

// 0x800740F0, size 0x138, line 2560
// TODO: void Sext::xEntBoulderAsset::Fix(long)

// 0x80074230, size 0x1C, line 2585
// TODO: void Sext::EventArrayElement::Fix(long)

// 0x80074250, size 0x90, line 2603
// TODO: void Sext::zEventSpyAsset::Fix(long)

// 0x800742E0, size 0x10, line 2629
void Sext::zPolygonalVolumeAsset::Fix(long a0) {
    this->Bounds.Points.data._p = this->Bounds.Points.data._p + a0;
}

// 0x800742F0, size 0x9C, line 2651
// TODO: void Sext::zGustAsset::Fix(long)

// 0x80074390, size 0xE8, line 2674
// TODO: void Sext::zDebrisPileAsset::Fix(long)

// 0x80074480, size 0xB4, line 2730
// TODO: void Sext::zFloatingCollectibleAsset::Fix(long)

// 0x80074540, size 0xB4, line 2952
// TODO: void Sext::zBreakawayPlatformAsset::Fix(long)

// 0x80074600, size 0x90, line 2973
// TODO: void Sext::ParticleSink::Fix(long)

// 0x80074690, size 0xB4, line 2990
// TODO: void Sext::zCinematicAsset::Fix(long)

// 0x80074750, size 0x9C, line 3038
// TODO: void Sext::zTortureChamberAsset::Fix(long)

// 0x800747F0, size 0x9C, line 3072
// TODO: void Sext::GradientCurve::Fix(long)

// 0x80074890, size 0xFC, line 3091
// TODO: void Sext::zPOWObjectAsset::Fix(long)

// 0x80074990, size 0xA8, line 3181
// TODO: void Sext::zPOWGroupAsset::Fix(long)

// 0x80074A40, size 0x10, line 3211
void Sext::LensFlare::Fix(long a0) {
    this->spots.data._p = this->spots.data._p + a0;
}

// 0x80074A50, size 0x108, line 3324
// TODO: void Sext::zBeaconAsset::Fix(long)

// 0x80074B60, size 0x4, line 3417
void Sext::ProjectileSpawner::Fix(long a0) {
}

// 0x80074B70, size 0x114, line 3430
// TODO: void Sext::ExplosiveObject::Fix(long)

// 0x80074C90, size 0x10, line 3461
// TODO: void Sext::AnimPackage::Fix(long)

// 0x80074CA0, size 0x150, line 3535
// TODO: void Sext::zLeverAsset::Fix(long)

// 0x80074DF0, size 0x1C, line 3578
// TODO: void Sext::Ledge::Fix(long)

// 0x80074E10, size 0x90, line 3593
// TODO: void Sext::LedgeGrab::Fix(long)

// 0x80074EA0, size 0x90, line 3609
// TODO: void Sext::RussellDanglePoint::Fix(long)

// 0x80074F30, size 0x90, line 3625
// TODO: void Sext::CarlLedgeHoist::Fix(long)

// 0x80074FC0, size 0x90, line 3679
// TODO: void Sext::PushPull::Fix(long)

// 0x80075050, size 0x1C, line 3695
// TODO: void Sext::RenderedPhysicsModelAsset::Fix(long)

// 0x80075070, size 0xB4, line 3763
// TODO: void Sext::zBugSpawnerAsset::Fix(long)

// 0x80075130, size 0x54, line 3823
// TODO: void Sext::PlayerAnimSeq::Fix(long)

#endif

#ifdef UNIT_RTWAD04
// 0x801EA810, size 0x8, line 1973
unsigned int Sext::TriggerPhantomAsset::__EntitiesInclude__::size() const {
    return this->count;
}

// 0x801EA830, size 0x10, line 1973
Sext::uid *Sext::TriggerPhantomAsset::__EntitiesInclude__::operator[](unsigned int a0) {
    return (Sext::uid *)(this->data._p + (a0 << 3));
}

// 0x801EA800, size 0x8, line 1974
unsigned int Sext::TriggerPhantomAsset::__EntitiesExclude__::size() const {
    return this->count;
}

// 0x801EA820, size 0x10, line 1974
Sext::uid *Sext::TriggerPhantomAsset::__EntitiesExclude__::operator[](unsigned int a0) {
    return (Sext::uid *)(this->data._p + (a0 << 3));
}

#endif
