#ifdef UNIT_RTWAD00
// 0x80071CB0, size 0x28, line 180
static inline void Fix_inl1(const unsigned int &t1, long t2, Sext::SoundBankSource *t3) {
    if (t1) {
        t3->indices._p += t2;
    } else {
        return;
    }
}
void Sext::SoundBankSource::Fix(long a0) {
    this->sourceString._p += a0;
    Fix_inl1(this->indices._p, a0, this);
}

// 0x80071CE0, size 0x70, line 202
// Sext::SoundSourcesPhysics::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80071D50, size 0x34, line 214
// Sext::SoundNamed::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80071D90, size 0xE8, line 230
// Sext::zSoundsNamedAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80071E80, size 0x28, line 247
void Sext::zSoundFXAsset::Fix(long a0) {
    this->source.sourceString._p += a0;
    if (!(int)((const Sext::zSoundFXAsset *)this)->source.indices._p) {
        return;
    }
    this->source.indices._p += a0;
}

// 0x80071EB0, size 0x28, line 273
// Sext::OneLinerAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80071EE0, size 0x70, line 300
// Sext::PhysicsDataStruct::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80071F50, size 0xC0, line 363
// Sext::DestructibleAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072010, size 0x10, line 436
// Sext::Decal::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072020, size 0x90, line 455
// Sext::DecalEmitter::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800720B0, size 0x90, line 473
// Sext::RibbonEmitter::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072140, size 0x54, line 538
// Sext::FXScriptAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800721A0, size 0x28, line 560
// Sext::Locator::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800721D0, size 0x90, line 591
// Sext::FXScriptSpawnPtAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072260, size 0x54, line 618
// Sext::AnimList::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x800722C0, size 0xC4, line 761. Compiles, but does not match the original code.
void Sext::AnimationSet::Fix(long a0) {
    unsigned int t1;
    int t5;
    int t4;
    unsigned int v2;
    unsigned int t3;
    unsigned int t2;
    unsigned int v1;
    t1 = this->Animations.count * 88;
    t2 = this->Animations.data._p + a0;
    this->Animations.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        *(int *)v1 = *(int *)v1 + a0;
        *(int *)((char *)v1 + 0x4) = *(int *)((char *)v1 + 0x4) + a0;
        *(int *)((char *)v1 + 0x10) = *(int *)((char *)v1 + 0x10) + a0;
        if ((int)*(unsigned char *)((char *)v1 + 0x14) == 4) {
            *(int *)((char *)v1 + 0x20) = *(int *)((char *)v1 + 0x20) + a0;
        }
        t4 = *(int *)((char *)v1 + 0x4c) + a0;
        *(int *)((char *)v1 + 0x4c) = t4;
        t5 = t4 + *(int *)((char *)v1 + 0x48) * 20;
        v2 = t4;
        while (v2 != t5) {
            *(int *)((char *)v2 + 0xc) = *(int *)((char *)v2 + 0xc) + a0;
            if (*(int *)((char *)v2 + 0x10)) {
                *(int *)((char *)v2 + 0x10) = *(int *)((char *)v2 + 0x10) + a0;
            }
            v2 += 20;
        }
        *(int *)((char *)v1 + 0x54) = *(int *)((char *)v1 + 0x54) + a0;
        v1 += 88;
    }
}
#endif

// 0x80072390, size 0x114, line 800
// Sext::BSP::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800724B0, size 0x90, line 834
// Sext::xCamAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072540, size 0x90, line 852
// Sext::zMG2PCamAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800725D0, size 0xFC, line 998
// Sext::CurveCamera::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x800726D0, size 0x5E8, line 1103. Compiles, but does not match the original code.
void Sext::CharacterAssets::Fix(long a0) {
    this->ModelInstance.instanceParams._p += a0;
    this->ModelInstance.renderCustomizers._p += a0;
    this->IncludedCharacterAssets.data._p += a0;
    unsigned int t1 = this->ExtraModels.data._p;
    this->ExtraModels.data._p += a0;
    unsigned int v1;
    for (v1 = this->ExtraModels.data._p; v1 != this->ExtraModels.data._p + (this->ExtraModels.count << 6); v1 += 64) {
        *(int *)((char *)v1 + 0x18) += a0;
        *(int *)((char *)v1 + 0x1c) += a0;
    }
    this->ExtraAnimations.data._p += a0;
    this->Shrapnel.data._p += a0;
    this->UIDReferences.data._p += a0;
    this->UIDModelReferences.data._p += a0;
    this->Parameters.data._p += a0;
    unsigned int t2 = this->NPCFXs.data._p;
    this->NPCFXs.data._p += a0;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    unsigned int v7;
    unsigned int v8;
    unsigned int v9;
    unsigned int v10;
    unsigned int v11;
    unsigned int v12;
    unsigned int v13;
    unsigned int v14;
    unsigned int v15;
    unsigned int v16;
    unsigned int v17;
    unsigned int v18;
    unsigned int v19;
    unsigned int v20;
    unsigned int v21;
    unsigned int v22;
    unsigned int v23;
    unsigned int v24;
    unsigned int v25;
    unsigned int v26;
    for (v2 = this->NPCFXs.data._p; v2 != this->NPCFXs.data._p + this->NPCFXs.count * 80; v2 += 80) {
        if ((unsigned int)*(int *)v2 == 6) {
            int t3 = *(int *)((char *)v2 + 0x1c);
            *(int *)((char *)v2 + 0x1c) += a0;
            for (v3 = *(int *)((char *)v2 + 0x1c); v3 != *(int *)((char *)v2 + 0x1c) + (*(unsigned short *)((char *)v2 + 0x18) << 3); v3 += 8) {
                int t4 = *(int *)((char *)v3 + 0x4);
                *(int *)((char *)v3 + 0x4) += a0;
                for (v4 = *(int *)((char *)v3 + 0x4); v4 != *(int *)((char *)v3 + 0x4) + (*(unsigned char *)v3 << 3); v4 += 8) {
                    *(int *)((char *)v4 + 0x4) += a0;
                    switch (*(unsigned char *)v4) {
                    case 0:
                        for (v5 = *(int *)((char *)v4 + 0x4) + a0; v5 != *(int *)((char *)v4 + 0x4) + a0 + (*(unsigned short *)((char *)v4 + 0x2) << 2); v5 += 4) {
                        }
                        break;
                    case 1:
                        for (v6 = *(int *)((char *)v4 + 0x4) + a0; v6 != *(int *)((char *)v4 + 0x4) + a0 + (*(unsigned short *)((char *)v4 + 0x2) << 2); v6 += 4) {
                        }
                        break;
                    case 2:
                        for (v7 = *(int *)((char *)v4 + 0x4) + a0; v7 != *(int *)((char *)v4 + 0x4) + a0 + (*(unsigned short *)((char *)v4 + 0x2) << 2); v7 += 4) {
                        }
                        break;
                    case 3:
                        for (v8 = *(int *)((char *)v4 + 0x4) + a0; v8 != *(int *)((char *)v4 + 0x4) + a0 + (*(unsigned short *)((char *)v4 + 0x2) << 4); v8 += 16) {
                        }
                        break;
                    }
                }
            }
            int t5 = *(int *)((char *)v2 + 0x2c);
            *(int *)((char *)v2 + 0x2c) += a0;
            for (v9 = *(int *)((char *)v2 + 0x2c); v9 != *(int *)((char *)v2 + 0x2c) + (*(unsigned short *)((char *)v2 + 0x28) << 3); v9 += 8) {
                int t6 = *(int *)((char *)v9 + 0x4);
                *(int *)((char *)v9 + 0x4) += a0;
                for (v10 = *(int *)((char *)v9 + 0x4); v10 != *(int *)((char *)v9 + 0x4) + (*(unsigned char *)v9 << 3); v10 += 8) {
                    *(int *)((char *)v10 + 0x4) += a0;
                    switch (*(unsigned char *)v10) {
                    case 0:
                        for (v11 = *(int *)((char *)v10 + 0x4) + a0; v11 != *(int *)((char *)v10 + 0x4) + a0 + (*(unsigned short *)((char *)v10 + 0x2) << 2); v11 += 4) {
                        }
                        break;
                    case 1:
                        for (v12 = *(int *)((char *)v10 + 0x4) + a0; v12 != *(int *)((char *)v10 + 0x4) + a0 + (*(unsigned short *)((char *)v10 + 0x2) << 2); v12 += 4) {
                        }
                        break;
                    case 2:
                        for (v13 = *(int *)((char *)v10 + 0x4) + a0; v13 != *(int *)((char *)v10 + 0x4) + a0 + (*(unsigned short *)((char *)v10 + 0x2) << 2); v13 += 4) {
                        }
                        break;
                    case 3:
                        for (v14 = *(int *)((char *)v10 + 0x4) + a0; v14 != *(int *)((char *)v10 + 0x4) + a0 + (*(unsigned short *)((char *)v10 + 0x2) << 4); v14 += 16) {
                        }
                        break;
                    }
                }
            }
            int t7 = *(int *)((char *)v2 + 0x3c);
            *(int *)((char *)v2 + 0x3c) += a0;
            for (v15 = *(int *)((char *)v2 + 0x3c); v15 != *(int *)((char *)v2 + 0x3c) + (*(unsigned short *)((char *)v2 + 0x38) << 3); v15 += 8) {
                int t8 = *(int *)((char *)v15 + 0x4);
                *(int *)((char *)v15 + 0x4) += a0;
                for (v16 = *(int *)((char *)v15 + 0x4); v16 != *(int *)((char *)v15 + 0x4) + (*(unsigned char *)v15 << 3); v16 += 8) {
                    *(int *)((char *)v16 + 0x4) += a0;
                    switch (*(unsigned char *)v16) {
                    case 0:
                        for (v17 = *(int *)((char *)v16 + 0x4) + a0; v17 != *(int *)((char *)v16 + 0x4) + a0 + (*(unsigned short *)((char *)v16 + 0x2) << 2); v17 += 4) {
                        }
                        break;
                    case 1:
                        for (v18 = *(int *)((char *)v16 + 0x4) + a0; v18 != *(int *)((char *)v16 + 0x4) + a0 + (*(unsigned short *)((char *)v16 + 0x2) << 2); v18 += 4) {
                        }
                        break;
                    case 2:
                        for (v19 = *(int *)((char *)v16 + 0x4) + a0; v19 != *(int *)((char *)v16 + 0x4) + a0 + (*(unsigned short *)((char *)v16 + 0x2) << 2); v19 += 4) {
                        }
                        break;
                    case 3:
                        for (v20 = *(int *)((char *)v16 + 0x4) + a0; v20 != *(int *)((char *)v16 + 0x4) + a0 + (*(unsigned short *)((char *)v16 + 0x2) << 4); v20 += 16) {
                        }
                        break;
                    }
                }
            }
            int t9 = *(int *)((char *)v2 + 0x4c);
            *(int *)((char *)v2 + 0x4c) += a0;
            for (v21 = *(int *)((char *)v2 + 0x4c); v21 != *(int *)((char *)v2 + 0x4c) + (*(unsigned short *)((char *)v2 + 0x48) << 3); v21 += 8) {
                int t10 = *(int *)((char *)v21 + 0x4);
                *(int *)((char *)v21 + 0x4) += a0;
                for (v22 = *(int *)((char *)v21 + 0x4); v22 != *(int *)((char *)v21 + 0x4) + (*(unsigned char *)v21 << 3); v22 += 8) {
                    *(int *)((char *)v22 + 0x4) += a0;
                    switch (*(unsigned char *)v22) {
                    case 0:
                        for (v23 = *(int *)((char *)v22 + 0x4) + a0; v23 != *(int *)((char *)v22 + 0x4) + a0 + (*(unsigned short *)((char *)v22 + 0x2) << 2); v23 += 4) {
                        }
                        break;
                    case 1:
                        for (v24 = *(int *)((char *)v22 + 0x4) + a0; v24 != *(int *)((char *)v22 + 0x4) + a0 + (*(unsigned short *)((char *)v22 + 0x2) << 2); v24 += 4) {
                        }
                        break;
                    case 2:
                        for (v25 = *(int *)((char *)v22 + 0x4) + a0; v25 != *(int *)((char *)v22 + 0x4) + a0 + (*(unsigned short *)((char *)v22 + 0x2) << 2); v25 += 4) {
                        }
                        break;
                    case 3:
                        for (v26 = *(int *)((char *)v22 + 0x4) + a0; v26 != *(int *)((char *)v22 + 0x4) + a0 + (*(unsigned short *)((char *)v22 + 0x2) << 4); v26 += 16) {
                        }
                        break;
                    }
                }
            }
        }
    }
    this->SoundsPhysics.SoundHit.sourceString._p += a0;
    if ((int)((const Sext::CharacterAssets *)this)->SoundsPhysics.SoundHit.indices._p) {
        this->SoundsPhysics.SoundHit.indices._p += a0;
    }
    this->SoundsPhysics.SoundScrape.sourceString._p += a0;
    if ((int)((const Sext::CharacterAssets *)this)->SoundsPhysics.SoundScrape.indices._p) {
        this->SoundsPhysics.SoundScrape.indices._p += a0;
    }
    this->SoundsPhysics.SoundRoll.sourceString._p += a0;
    if (!(int)((const Sext::CharacterAssets *)this)->SoundsPhysics.SoundRoll.indices._p) {
        return;
    }
    this->SoundsPhysics.SoundRoll.indices._p += a0;
}
#endif

// 0x80072CC0, size 0x90, line 1211
// Sext::zCondAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072D50, size 0x90, line 1227
// Sext::xCounterAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072DE0, size 0x1C, line 1242
// Sext::Curve::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072E00, size 0x64, line 1346
// Sext::RaftingBeads::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072E70, size 0x90, line 1365
// Sext::zSaveLoadAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072F00, size 0x90, line 1380
// Sext::zDispatcherAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80072F90, size 0x90, line 1426
// Sext::xEnvAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073020, size 0x90, line 1449
// Sext::xGroupAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800730B0, size 0x9C, line 1473
// Sext::xMovePointAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073150, size 0x114, line 1518
// Sext::xEntPlayerAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073270, size 0x174, line 1734
void Sext::xPlatformAsset::Fix(long addrOffset) {
    this->ModelInstance.instanceParams.Fix(addrOffset);
    this->ModelInstance.renderCustomizers.Fix(addrOffset);
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundHit.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices.Fix(addrOffset);
    }
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundScrape.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices.Fix(addrOffset);
    }
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundRoll.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices.Fix(addrOffset);
    }
    this->EventLinksNew.EventLinksArray.Fix(addrOffset);
    if (this->Type == 4) {
        this->Teeter.SoundGroupCreak.sourceString.Fix(addrOffset);
        if (this->Teeter.SoundGroupCreak.indices.Get()) {
            this->Teeter.SoundGroupCreak.indices.Fix(addrOffset);
        }
        this->Teeter.SoundGroupEnd.sourceString.Fix(addrOffset);
        if (this->Teeter.SoundGroupEnd.indices.Get()) {
            this->Teeter.SoundGroupEnd.indices.Fix(addrOffset);
        }
    }
}

// 0x800733F0, size 0x88, line 1759
// Sext::ProjectileAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073480, size 0x88, line 1781
// Sext::RuntimeEntityAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073510, size 0xE8, line 1832
// Sext::Script::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073600, size 0x114, line 1896
// Sext::xSimpleObjAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073720, size 0x90, line 1919
// Sext::xTimerAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800737B0, size 0xB4, line 2049
// Sext::TriggerPhantomAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073870, size 0x114, line 2150
// Sext::TriggerOGBase::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073990, size 0x114, line 2162
// Sext::zTriggerAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073AB0, size 0x12C, line 2178
// Sext::TriggerEntityAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073BE0, size 0x1C, line 2205
// Sext::UIDModelReference::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073C00, size 0x90, line 2294
// Sext::SurfaceGamePlay::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073C90, size 0x90, line 2321
// Sext::zDirectionAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073D20, size 0xA8, line 2340
// Sext::zMissionBeaconAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073DD0, size 0x90, line 2357
// Sext::zContextObjectPointJumpAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073E60, size 0x9C, line 2390
// Sext::zContextObjectPipeAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073F00, size 0x9C, line 2425
// Sext::zTunnelCurveAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80073FA0, size 0xA8, line 2445
// Sext::xPortalAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074050, size 0x9C, line 2463
// Sext::zScenePackageAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800740F0, size 0x138, line 2560
void Sext::xEntBoulderAsset::Fix(long addrOffset) {
    this->ModelInstance.instanceParams.Fix(addrOffset);
    this->ModelInstance.renderCustomizers.Fix(addrOffset);
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundHit.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices.Fix(addrOffset);
    }
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundScrape.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices.Fix(addrOffset);
    }
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundRoll.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices.Fix(addrOffset);
    }
    this->BounceSnd.sourceString.Fix(addrOffset);
    if (this->BounceSnd.indices.Get()) {
        this->BounceSnd.indices.Fix(addrOffset);
    }
    this->EventLinksNew.EventLinksArray.Fix(addrOffset);
}

// 0x80074230, size 0x1C, line 2585
// Sext::EventArrayElement::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074250, size 0x90, line 2603
// Sext::zEventSpyAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800742E0, size 0x10, line 2629
// Sext::zPolygonalVolumeAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800742F0, size 0x9C, line 2651
// Sext::zGustAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80074390, size 0xE8, line 2674. Compiles, but does not match the original code.
void Sext::zDebrisPileAsset::Fix(long addrOffset) {
    unsigned int t1;
    unsigned int v2;
    unsigned int t2;
    unsigned int v1;
    this->ModelInstance.instanceParams._p += addrOffset;
    this->ModelInstance.renderCustomizers._p += addrOffset;
    this->FoodModels.data._p += addrOffset;
    for (v1 = this->FoodModels.data._p; v1 != this->FoodModels.data._p + (this->FoodModels.count << 6); v1 += 64) {
        *(int *)((char *)v1 + 0x18) += addrOffset;
        *(int *)((char *)v1 + 0x1c) += addrOffset;
    }
    t1 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t1;
    t2 = t1 + this->EventLinksNew.EventLinksArray.count * 40;
    for (v2 = t1; v2 != t2; v2 += 40) {
        *(int *)((char *)v2 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v2, (void *)*(int *)((char *)v2 + 0x4));
        *(int *)((char *)v2 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v2 + 0x8), (void *)*(int *)((char *)v2 + 0xc));
    }
}
#endif

// 0x80074480, size 0xB4, line 2730
// Sext::zFloatingCollectibleAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074540, size 0xB4, line 2952
// Sext::zBreakawayPlatformAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074600, size 0x90, line 2973
// Sext::ParticleSink::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074690, size 0xB4, line 2990
static inline int Fix_inl1_2(const unsigned int &t3) {
    return t3;
}
void Sext::zCinematicAsset::Fix(long addrOffset) {
    unsigned int v1;
    this->source.sourceString._p += addrOffset;
    if (Fix_inl1_2(this->source.indices._p)) {
        this->source.indices._p += addrOffset;
    }
    unsigned int t1 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t1;
    unsigned int t2 = t1 + this->EventLinksNew.EventLinksArray.count * 40;
    for (v1 = t1; v1 != t2; v1 += 40) {
        int *t4 = (int *)((char *)v1 + 0x4);
        *t4 += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*t4);
        t4 = (int *)((char *)v1 + 0xc);
        *t4 += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*t4);
    }
}

// 0x80074750, size 0x9C, line 3038
// Sext::zTortureChamberAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800747F0, size 0x9C, line 3072
// Sext::GradientCurve::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074890, size 0xFC, line 3091
// Sext::zPOWObjectAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074990, size 0xA8, line 3181
// Sext::zPOWGroupAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074A40, size 0x10, line 3211
// Sext::LensFlare::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074A50, size 0x108, line 3324
// Sext::zBeaconAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074B60, size 0x4, line 3417
void Sext::ProjectileSpawner::Fix(long a0) {
}

// 0x80074B70, size 0x114, line 3430
// Sext::ExplosiveObject::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074C90, size 0x10, line 3461
// Sext::AnimPackage::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074CA0, size 0x150, line 3535
void Sext::zLeverAsset::Fix(long addrOffset) {
    this->ModelInstance.instanceParams.Fix(addrOffset);
    this->ModelInstance.renderCustomizers.Fix(addrOffset);
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundHit.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices.Fix(addrOffset);
    }
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundScrape.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices.Fix(addrOffset);
    }
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString.Fix(addrOffset);
    if (this->PhysicsData.SoundsPhysics.SoundRoll.indices.Get()) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices.Fix(addrOffset);
    }
    this->barModel.instanceParams.Fix(addrOffset);
    this->barModel.renderCustomizers.Fix(addrOffset);
    this->fulcrumModel.instanceParams.Fix(addrOffset);
    this->fulcrumModel.renderCustomizers.Fix(addrOffset);
    this->launches.data.Fix(addrOffset);
    this->EventLinksNew.EventLinksArray.Fix(addrOffset);
}

// 0x80074DF0, size 0x1C, line 3578
// Sext::Ledge::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074E10, size 0x90, line 3593
// Sext::LedgeGrab::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074EA0, size 0x90, line 3609
// Sext::RussellDanglePoint::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074F30, size 0x90, line 3625
// Sext::CarlLedgeHoist::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80074FC0, size 0x90, line 3679
// Sext::PushPull::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075050, size 0x1C, line 3695
// Sext::RenderedPhysicsModelAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075070, size 0xB4, line 3763
// Sext::zBugSpawnerAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075130, size 0x54, line 3823
// Sext::PlayerAnimSeq::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD04
// 0x801EA810, size 0x8, line 1973
unsigned int Sext::TriggerPhantomAsset::__EntitiesInclude__::size() const {
    return this->count;
}

// 0x801EA830, size 0x10, line 1973
// Sext::TriggerPhantomAsset::__EntitiesInclude__::operator[](unsigned int): defined inline in walle/types.h, emitted at the end of WAD04.cpp

// 0x801EA800, size 0x8, line 1974
unsigned int Sext::TriggerPhantomAsset::__EntitiesExclude__::size() const {
    return this->count;
}

// 0x801EA820, size 0x10, line 1974
// Sext::TriggerPhantomAsset::__EntitiesExclude__::operator[](unsigned int): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#endif
