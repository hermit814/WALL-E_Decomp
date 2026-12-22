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
    this->Name._p = this->Name._p + a0;
    this->BankSource.sourceString._p = this->BankSource.sourceString._p + a0;
    if (!this->BankSource.indices._p) {
        return;
    }
    this->BankSource.indices._p = this->BankSource.indices._p + a0;
}
#endif

#ifdef NON_MATCHING
// 0x80071D90, size 0xE8, line 230. Compiles, but does not match the original code.
void Sext::zSoundsNamedAsset::Fix(long addrOffset) {
    unsigned int t5;
    unsigned int v2;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int v1;
    unsigned int t4;
    int t7;
    int t8;
    t1 = this->Sounds.count;
    t2 = this->Sounds.data._p + addrOffset;
    this->Sounds.data._p = t2;
    t3 = t2 + (t1 << 4);
    v1 = t2;
    while (v1 != t3) {
        *(int *)v1 = *(int *)v1 + addrOffset;
        *(int *)((char *)v1 + 0x8) = *(int *)((char *)v1 + 0x8) + addrOffset;
        if (*(int *)((char *)v1 + 0xc)) {
            *(int *)((char *)v1 + 0xc) = *(int *)((char *)v1 + 0xc) + addrOffset;
        }
        v1 += 16;
    }
    t4 = this->EventLinksNew.EventLinksArray.count * 40;
    t5 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t5;
    t6 = t5 + t4;
    v2 = t5;
    while (v2 != t6) {
        t7 = *(int *)((char *)v2 + 0x4) + addrOffset;
        *(int *)((char *)v2 + 0x4) = t7;
        Sext::FixWmlType(addrOffset, *(int *)v2, (void *)t7);
        t8 = *(int *)((char *)v2 + 0xc) + addrOffset;
        *(int *)((char *)v2 + 0xc) = t8;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v2 + 0x8), (void *)t8);
        v2 += 40;
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x80071EB0, size 0x28, line 273. Compiles, but does not match the original code.
void Sext::OneLinerAsset::Fix(long a0) {
    int t1 = *(int *)((char *)this + 0x30);
    *(int *)((char *)this + 0x2c) = *(int *)((char *)this + 0x2c) + a0;
    if (!t1) {
        return;
    }
    *(int *)((char *)this + 0x30) = *(int *)((char *)this + 0x30) + a0;
}
#endif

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

#ifdef NON_MATCHING
// 0x80071F50, size 0xC0, line 363. Compiles, but does not match the original code.
void Sext::DestructibleAsset::Fix(long a0) {
    unsigned int t1 = this->States.count * 80;
    unsigned int t2 = this->States.data._p + a0;
    this->States.data._p = t2;
    unsigned int t3 = t2 + t1;
    unsigned int v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x2c) = *(int *)((char *)v1 + 0x2c) + a0;
        if (*(int *)((char *)v1 + 0x30)) {
            *(int *)((char *)v1 + 0x30) = *(int *)((char *)v1 + 0x30) + a0;
        }
        *(int *)((char *)v1 + 0x38) = *(int *)((char *)v1 + 0x38) + a0;
        if (*(int *)((char *)v1 + 0x3c)) {
            *(int *)((char *)v1 + 0x3c) = *(int *)((char *)v1 + 0x3c) + a0;
        }
        *(int *)((char *)v1 + 0x44) = *(int *)((char *)v1 + 0x44) + a0;
        if (*(int *)((char *)v1 + 0x48)) {
            *(int *)((char *)v1 + 0x48) = *(int *)((char *)v1 + 0x48) + a0;
        }
        v1 += 80;
    }
    unsigned int t4 = this->SoundIdle.indices._p;
    this->SoundIdle.sourceString._p = this->SoundIdle.sourceString._p + a0;
    if (!t4) {
        return;
    }
    this->SoundIdle.indices._p = this->SoundIdle.indices._p + a0;
}
#endif

// 0x80072010, size 0x10, line 436
void Sext::Decal::Fix(long a0) {
    *(int *)((char *)this + 0x40) = *(int *)((char *)this + 0x40) + a0;
}

// 0x80072020, size 0x90, line 455
void Sext::DecalEmitter::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    int t4;
    unsigned int t1;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800720B0, size 0x90, line 473
void Sext::RibbonEmitter::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

#ifdef NON_MATCHING
// 0x80072140, size 0x54, line 538. Compiles, but does not match the original code.
void Sext::FXScriptAsset::Fix(long a0) {
    unsigned int t1 = this->fxScriptList.count * 40;
    unsigned int t2 = this->fxScriptList.data._p + a0;
    this->fxScriptList.data._p = t2;
    unsigned int t3 = t2 + t1;
    unsigned int v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) = *(int *)((char *)v1 + 0x4) + a0;
        if (*(int *)((char *)v1 + 0x8)) {
            *(int *)((char *)v1 + 0x8) = *(int *)((char *)v1 + 0x8) + a0;
        }
        v1 += 40;
    }
}
#endif

// 0x800721A0, size 0x28, line 560
void Sext::Locator::Fix(long a0) {
    this->name._p = this->name._p + a0;
    this->startTime.data._p = this->startTime.data._p + a0;
    this->stopTime.data._p = this->stopTime.data._p + a0;
}

// 0x800721D0, size 0x90, line 591
void Sext::FXScriptSpawnPtAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80072260, size 0x54, line 618. Compiles, but does not match the original code.
void Sext::AnimList::Fix(long a0) {
    unsigned int t1 = this->EntryList.count;
    unsigned int t2 = this->EntryList.data._p + a0;
    this->EntryList.data._p = t2;
    unsigned int t3 = t2 + (t1 << 5);
    unsigned int v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x14) = *(int *)((char *)v1 + 0x14) + a0;
        if (*(int *)((char *)v1 + 0x18)) {
            *(int *)((char *)v1 + 0x18) = *(int *)((char *)v1 + 0x18) + a0;
        }
        v1 += 32;
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x80072390, size 0x114, line 800. Compiles, but does not match the original code.
void Sext::BSP::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

// 0x800724B0, size 0x90, line 834
void Sext::xCamAsset::Fix(long addrOffset) {
    int t1;
    int t2;
    unsigned int v1;
    int t3;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x74) + addrOffset;
    t1 = *(int *)((char *)this + 0x70) * 40;
    *(int *)((char *)this + 0x74) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80072540, size 0x90, line 852
void Sext::zMG2PCamAsset::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x28) + addrOffset;
    t1 = *(int *)((char *)this + 0x24) * 40;
    *(int *)((char *)this + 0x28) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800725D0, size 0xFC, line 998
void Sext::CurveCamera::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t1;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    unsigned int t3;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
    if (!this->NumCurvesType) {
        this->NumCurvesData.SingleCurve.BeadValues.data._p = this->NumCurvesData.SingleCurve.BeadValues.data._p + addrOffset;
    }
    if (this->NumCurvesType == 1) {
        this->NumCurvesData.TwoCurve.BeadValues.data._p = this->NumCurvesData.TwoCurve.BeadValues.data._p + addrOffset;
    }
    if (this->NumCurvesType == 2) {
        this->NumCurvesData.ThreeCurve.BeadValues.data._p = this->NumCurvesData.ThreeCurve.BeadValues.data._p + addrOffset;
    }
    if (this->NumCurvesType == 3) {
        this->NumCurvesData.FourCurve.BeadValues.data._p = this->NumCurvesData.FourCurve.BeadValues.data._p + addrOffset;
    }
}

#ifdef NON_MATCHING
// 0x800726D0, size 0x5E8, line 1103. Compiles, but does not match the original code.
void Sext::CharacterAssets::Fix(long a0) {
    unsigned int t1 = this->ExtraModels.count;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + a0;
    unsigned int t2 = t1 << 6;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + a0;
    unsigned int t3 = this->ExtraModels.data._p + a0 + t2;
    this->IncludedCharacterAssets.data._p = this->IncludedCharacterAssets.data._p + a0;
    this->ExtraModels.data._p += a0;
    unsigned int v1 = this->ExtraModels.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x18) = *(int *)((char *)v1 + 0x18) + a0;
        *(int *)((char *)v1 + 0x1c) = *(int *)((char *)v1 + 0x1c) + a0;
        v1 += 64;
    }
    unsigned int t4 = this->NPCFXs.count * 80;
    unsigned int t5 = this->NPCFXs.data._p;
    this->ExtraAnimations.data._p = this->ExtraAnimations.data._p + a0;
    this->Shrapnel.data._p = this->Shrapnel.data._p + a0;
    unsigned int t6 = t5 + a0 + t4;
    this->UIDReferences.data._p = this->UIDReferences.data._p + a0;
    this->UIDModelReferences.data._p = this->UIDModelReferences.data._p + a0;
    this->Parameters.data._p = this->Parameters.data._p + a0;
    this->NPCFXs.data._p += a0;
    unsigned int v2 = this->NPCFXs.data._p;
    while (v2 != t6) {
        if ((unsigned int)*(int *)v2 == 6) {
            *(int *)((char *)v2 + 0x1c) += a0;
            int t7 = *(int *)((char *)v2 + 0x1c) + (*(unsigned short *)((char *)v2 + 0x18) << 3);
            unsigned int v3 = *(int *)((char *)v2 + 0x1c);
            while (v3 != t7) {
                *(int *)((char *)v3 + 0x4) += a0;
                int t8 = *(int *)((char *)v3 + 0x4) + (*(unsigned char *)v3 << 3);
                unsigned int v4 = *(int *)((char *)v3 + 0x4);
                while (v4 != t8) {
                    *(int *)((char *)v4 + 0x4) = *(int *)((char *)v4 + 0x4) + a0;
                    if (*(unsigned char *)v4) {
                        if ((int)*(unsigned char *)v4 != 1) {
                            if ((int)*(unsigned char *)v4 != 2) {
                                if ((int)*(unsigned char *)v4 == 3) {
                                    int t9 = *(int *)((char *)v4 + 0x4) + a0;
                                    int t10 = t9 + (*(unsigned short *)((char *)v4 + 0x2) << 4);
                                    unsigned int v5 = t9;
                                    while (v5 != t10) {
                                        v5 += 16;
                                    }
                                }
                            } else {
                                int t11 = *(int *)((char *)v4 + 0x4) + a0;
                                int t12 = t11 + (*(unsigned short *)((char *)v4 + 0x2) << 2);
                                unsigned int v6 = t11;
                                while (v6 != t12) {
                                    v6 += 4;
                                }
                            }
                        } else {
                            int t13 = *(int *)((char *)v4 + 0x4) + a0;
                            int t14 = t13 + (*(unsigned short *)((char *)v4 + 0x2) << 2);
                            unsigned int v7 = t13;
                            while (v7 != t14) {
                                v7 += 4;
                            }
                        }
                    } else {
                        int t15 = *(int *)((char *)v4 + 0x4) + a0;
                        int t16 = t15 + (*(unsigned short *)((char *)v4 + 0x2) << 2);
                        unsigned int v8 = t15;
                        while (v8 != t16) {
                            v8 += 4;
                        }
                    }
                    v4 += 8;
                }
                v3 += 8;
            }
            *(int *)((char *)v2 + 0x2c) += a0;
            int t17 = *(int *)((char *)v2 + 0x2c) + (*(unsigned short *)((char *)v2 + 0x28) << 3);
            unsigned int v9 = *(int *)((char *)v2 + 0x2c);
            while (v9 != t17) {
                *(int *)((char *)v9 + 0x4) += a0;
                int t18 = *(int *)((char *)v9 + 0x4) + (*(unsigned char *)v9 << 3);
                unsigned int v10 = *(int *)((char *)v9 + 0x4);
                while (v10 != t18) {
                    *(int *)((char *)v10 + 0x4) = *(int *)((char *)v10 + 0x4) + a0;
                    if (*(unsigned char *)v10) {
                        if ((int)*(unsigned char *)v10 != 1) {
                            if ((int)*(unsigned char *)v10 != 2) {
                                if ((int)*(unsigned char *)v10 == 3) {
                                    int t19 = *(int *)((char *)v10 + 0x4) + a0;
                                    int t20 = t19 + (*(unsigned short *)((char *)v10 + 0x2) << 4);
                                    unsigned int v11 = t19;
                                    while (v11 != t20) {
                                        v11 += 16;
                                    }
                                }
                            } else {
                                int t21 = *(int *)((char *)v10 + 0x4) + a0;
                                int t22 = t21 + (*(unsigned short *)((char *)v10 + 0x2) << 2);
                                unsigned int v12 = t21;
                                while (v12 != t22) {
                                    v12 += 4;
                                }
                            }
                        } else {
                            int t23 = *(int *)((char *)v10 + 0x4) + a0;
                            int t24 = t23 + (*(unsigned short *)((char *)v10 + 0x2) << 2);
                            unsigned int v13 = t23;
                            while (v13 != t24) {
                                v13 += 4;
                            }
                        }
                    } else {
                        int t25 = *(int *)((char *)v10 + 0x4) + a0;
                        int t26 = t25 + (*(unsigned short *)((char *)v10 + 0x2) << 2);
                        unsigned int v14 = t25;
                        while (v14 != t26) {
                            v14 += 4;
                        }
                    }
                    v10 += 8;
                }
                v9 += 8;
            }
            *(int *)((char *)v2 + 0x3c) += a0;
            int t27 = *(int *)((char *)v2 + 0x3c) + (*(unsigned short *)((char *)v2 + 0x38) << 3);
            unsigned int v15 = *(int *)((char *)v2 + 0x3c);
            while (v15 != t27) {
                *(int *)((char *)v15 + 0x4) += a0;
                int t28 = *(int *)((char *)v15 + 0x4) + (*(unsigned char *)v15 << 3);
                unsigned int v16 = *(int *)((char *)v15 + 0x4);
                while (v16 != t28) {
                    *(int *)((char *)v16 + 0x4) = *(int *)((char *)v16 + 0x4) + a0;
                    if (*(unsigned char *)v16) {
                        if ((int)*(unsigned char *)v16 != 1) {
                            if ((int)*(unsigned char *)v16 != 2) {
                                if ((int)*(unsigned char *)v16 == 3) {
                                    int t29 = *(int *)((char *)v16 + 0x4) + a0;
                                    int t30 = t29 + (*(unsigned short *)((char *)v16 + 0x2) << 4);
                                    unsigned int v17 = t29;
                                    while (v17 != t30) {
                                        v17 += 16;
                                    }
                                }
                            } else {
                                int t31 = *(int *)((char *)v16 + 0x4) + a0;
                                int t32 = t31 + (*(unsigned short *)((char *)v16 + 0x2) << 2);
                                unsigned int v18 = t31;
                                while (v18 != t32) {
                                    v18 += 4;
                                }
                            }
                        } else {
                            int t33 = *(int *)((char *)v16 + 0x4) + a0;
                            int t34 = t33 + (*(unsigned short *)((char *)v16 + 0x2) << 2);
                            unsigned int v19 = t33;
                            while (v19 != t34) {
                                v19 += 4;
                            }
                        }
                    } else {
                        int t35 = *(int *)((char *)v16 + 0x4) + a0;
                        int t36 = t35 + (*(unsigned short *)((char *)v16 + 0x2) << 2);
                        unsigned int v20 = t35;
                        while (v20 != t36) {
                            v20 += 4;
                        }
                    }
                    v16 += 8;
                }
                v15 += 8;
            }
            *(int *)((char *)v2 + 0x4c) += a0;
            int t37 = *(int *)((char *)v2 + 0x4c) + (*(unsigned short *)((char *)v2 + 0x48) << 3);
            unsigned int v21 = *(int *)((char *)v2 + 0x4c);
            while (v21 != t37) {
                *(int *)((char *)v21 + 0x4) += a0;
                int t38 = *(int *)((char *)v21 + 0x4) + (*(unsigned char *)v21 << 3);
                unsigned int v22 = *(int *)((char *)v21 + 0x4);
                while (v22 != t38) {
                    *(int *)((char *)v22 + 0x4) = *(int *)((char *)v22 + 0x4) + a0;
                    if (*(unsigned char *)v22) {
                        if ((int)*(unsigned char *)v22 != 1) {
                            if ((int)*(unsigned char *)v22 != 2) {
                                if ((int)*(unsigned char *)v22 == 3) {
                                    int t39 = *(int *)((char *)v22 + 0x4) + a0;
                                    int t40 = t39 + (*(unsigned short *)((char *)v22 + 0x2) << 4);
                                    unsigned int v23 = t39;
                                    while (v23 != t40) {
                                        v23 += 16;
                                    }
                                }
                            } else {
                                int t41 = *(int *)((char *)v22 + 0x4) + a0;
                                int t42 = t41 + (*(unsigned short *)((char *)v22 + 0x2) << 2);
                                unsigned int v24 = t41;
                                while (v24 != t42) {
                                    v24 += 4;
                                }
                            }
                        } else {
                            int t43 = *(int *)((char *)v22 + 0x4) + a0;
                            int t44 = t43 + (*(unsigned short *)((char *)v22 + 0x2) << 2);
                            unsigned int v25 = t43;
                            while (v25 != t44) {
                                v25 += 4;
                            }
                        }
                    } else {
                        int t45 = *(int *)((char *)v22 + 0x4) + a0;
                        int t46 = t45 + (*(unsigned short *)((char *)v22 + 0x2) << 2);
                        unsigned int v26 = t45;
                        while (v26 != t46) {
                            v26 += 4;
                        }
                    }
                    v22 += 8;
                }
                v21 += 8;
            }
        }
        v2 += 80;
    }
    unsigned int t47 = this->SoundsPhysics.SoundHit.indices._p;
    this->SoundsPhysics.SoundHit.sourceString._p = this->SoundsPhysics.SoundHit.sourceString._p + a0;
    if (t47) {
        this->SoundsPhysics.SoundHit.indices._p = this->SoundsPhysics.SoundHit.indices._p + a0;
    }
    unsigned int t48 = this->SoundsPhysics.SoundScrape.indices._p;
    this->SoundsPhysics.SoundScrape.sourceString._p = this->SoundsPhysics.SoundScrape.sourceString._p + a0;
    if (t48) {
        this->SoundsPhysics.SoundScrape.indices._p = this->SoundsPhysics.SoundScrape.indices._p + a0;
    }
    unsigned int t49 = this->SoundsPhysics.SoundRoll.indices._p;
    this->SoundsPhysics.SoundRoll.sourceString._p = this->SoundsPhysics.SoundRoll.sourceString._p + a0;
    if (!t49) {
        return;
    }
    this->SoundsPhysics.SoundRoll.indices._p = this->SoundsPhysics.SoundRoll.indices._p + a0;
}
#endif

// 0x80072CC0, size 0x90, line 1211
void Sext::zCondAsset::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x28) * 40;
    t2 = *(int *)((char *)this + 0x2c) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x2c) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80072D50, size 0x90, line 1227
void Sext::xCounterAsset::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x14) * 40;
    t2 = *(int *)((char *)this + 0x18) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x18) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80072DE0, size 0x1C, line 1242
void Sext::Curve::Fix(long a0) {
    this->Knots.data._p = this->Knots.data._p + a0;
    this->ControlPoints.data._p = this->ControlPoints.data._p + a0;
}

// 0x80072E00, size 0x64, line 1346
void Sext::RaftingBeads::Fix(long a0) {
    if (!*(int *)((char *)this + 0x28)) {
        *(int *)((char *)this + 0xc) = *(int *)((char *)this + 0xc) + a0;
    }
    if ((unsigned int)*(int *)((char *)this + 0x28) == 1) {
        *(int *)((char *)this + 0x14) = *(int *)((char *)this + 0x14) + a0;
    }
    if ((unsigned int)*(int *)((char *)this + 0x28) == 2) {
        *(int *)((char *)this + 0x1c) = *(int *)((char *)this + 0x1c) + a0;
    }
    if ((unsigned int)*(int *)((char *)this + 0x28) != 3) {
        return;
    }
    *(int *)((char *)this + 0x24) = *(int *)((char *)this + 0x24) + a0;
}

// 0x80072E70, size 0x90, line 1365
void Sext::zSaveLoadAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    long t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

// 0x80072F00, size 0x90, line 1380
void Sext::zDispatcherAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80072F90, size 0x90, line 1426
void Sext::xEnvAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80073020, size 0x90, line 1449
void Sext::xGroupAsset::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x18) + addrOffset;
    t1 = *(int *)((char *)this + 0x14) * 40;
    *(int *)((char *)this + 0x18) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

#ifdef NON_MATCHING
// 0x800730B0, size 0x9C, line 1473. Compiles, but does not match the original code.
void Sext::xMovePointAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->Connections.data._p = this->Connections.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80073150, size 0x114, line 1518. Compiles, but does not match the original code.
void Sext::xEntPlayerAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80073270, size 0x174, line 1734. Compiles, but does not match the original code.
void Sext::xPlatformAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    unsigned int t7;
    unsigned int t8;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
    if (this->Type == 4) {
        t7 = this->Teeter.SoundGroupCreak.indices._p;
        this->Teeter.SoundGroupCreak.sourceString._p = this->Teeter.SoundGroupCreak.sourceString._p + addrOffset;
        if (t7) {
            this->Teeter.SoundGroupCreak.indices._p = this->Teeter.SoundGroupCreak.indices._p + addrOffset;
        }
        t8 = this->Teeter.SoundGroupEnd.indices._p;
        this->Teeter.SoundGroupEnd.sourceString._p = this->Teeter.SoundGroupEnd.sourceString._p + addrOffset;
        if (t8) {
            this->Teeter.SoundGroupEnd.indices._p = this->Teeter.SoundGroupEnd.indices._p + addrOffset;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800733F0, size 0x88, line 1759. Compiles, but does not match the original code.
void Sext::ProjectileAsset::Fix(long a0) {
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + a0;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + a0;
    this->SoundsPhysics.SoundHit.sourceString._p = this->SoundsPhysics.SoundHit.sourceString._p + a0;
    if (this->SoundsPhysics.SoundHit.indices._p) {
        this->SoundsPhysics.SoundHit.indices._p = this->SoundsPhysics.SoundHit.indices._p + a0;
    }
    this->SoundsPhysics.SoundScrape.sourceString._p = this->SoundsPhysics.SoundScrape.sourceString._p + a0;
    if (this->SoundsPhysics.SoundScrape.indices._p) {
        this->SoundsPhysics.SoundScrape.indices._p = this->SoundsPhysics.SoundScrape.indices._p + a0;
    }
    this->SoundsPhysics.SoundRoll.sourceString._p = this->SoundsPhysics.SoundRoll.sourceString._p + a0;
    if (!this->SoundsPhysics.SoundRoll.indices._p) {
        return;
    }
    this->SoundsPhysics.SoundRoll.indices._p = this->SoundsPhysics.SoundRoll.indices._p + a0;
}
#endif

#ifdef NON_MATCHING
// 0x80073480, size 0x88, line 1781. Compiles, but does not match the original code.
void Sext::RuntimeEntityAsset::Fix(long a0) {
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + a0;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + a0;
    this->SoundsPhysics.SoundHit.sourceString._p = this->SoundsPhysics.SoundHit.sourceString._p + a0;
    if (this->SoundsPhysics.SoundHit.indices._p) {
        this->SoundsPhysics.SoundHit.indices._p = this->SoundsPhysics.SoundHit.indices._p + a0;
    }
    this->SoundsPhysics.SoundScrape.sourceString._p = this->SoundsPhysics.SoundScrape.sourceString._p + a0;
    if (this->SoundsPhysics.SoundScrape.indices._p) {
        this->SoundsPhysics.SoundScrape.indices._p = this->SoundsPhysics.SoundScrape.indices._p + a0;
    }
    this->SoundsPhysics.SoundRoll.sourceString._p = this->SoundsPhysics.SoundRoll.sourceString._p + a0;
    if (!this->SoundsPhysics.SoundRoll.indices._p) {
        return;
    }
    this->SoundsPhysics.SoundRoll.indices._p = this->SoundsPhysics.SoundRoll.indices._p + a0;
}
#endif

// 0x80073510, size 0xE8, line 1832
void Sext::Script::Fix(long addrOffset) {
    unsigned int t3;
    unsigned int t7;
    unsigned int t2;
    unsigned int v1;
    unsigned int t1;
    unsigned int t6;
    unsigned int v2;
    int t4;
    unsigned int t5;
    int t8;
    int t9;
    t1 = this->ScriptList.count * 56;
    t2 = this->ScriptList.data._p + addrOffset;
    t3 = t2 + t1;
    this->ScriptList.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x30) + addrOffset;
        *(int *)((char *)v1 + 0x30) = t4;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x2c), (void *)t4);
        v1 += 56;
    }
    t6 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t5 = 40 * this->EventLinksNew.EventLinksArray.count;
    this->EventLinksNew.EventLinksArray.data._p = t6;
    t7 = t6 + t5;
    v2 = t6;
    while (v2 != t7) {
        t8 = *(int *)((char *)v2 + 0x4) + addrOffset;
        *(int *)((char *)v2 + 0x4) = t8;
        Sext::FixWmlType(addrOffset, *(int *)v2, (void *)t8);
        t9 = *(int *)((char *)v2 + 0xc) + addrOffset;
        *(int *)((char *)v2 + 0xc) = t9;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v2 + 0x8), (void *)t9);
        v2 += 40;
    }
    this->EventLinks._p = this->EventLinks._p + addrOffset;
}

#ifdef NON_MATCHING
// 0x80073600, size 0x114, line 1896. Compiles, but does not match the original code.
void Sext::xSimpleObjAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

// 0x80073720, size 0x90, line 1919
void Sext::xTimerAsset::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x20) + addrOffset;
    t1 = *(int *)((char *)this + 0x1c) * 40;
    *(int *)((char *)this + 0x20) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800737B0, size 0xB4, line 2049
void Sext::TriggerPhantomAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t6;
    unsigned int t3;
    int t5;
    int t4;
    unsigned int t1;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = 40 * this->EventLinksNew.EventLinksArray.count;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
    this->EntitiesInclude.data._p += addrOffset;
    t6 = this->EntitiesExclude.data._p;
    this->EntitiesExclude.data._p = t6 + addrOffset;
}

#ifdef NON_MATCHING
// 0x80073870, size 0x114, line 2150. Compiles, but does not match the original code.
void Sext::TriggerOGBase::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80073990, size 0x114, line 2162. Compiles, but does not match the original code.
void Sext::zTriggerAsset::Fix(long addrOffset) {
    int t1 = *(int *)((char *)this + 0xc0);
    int t2 = *(int *)((char *)this + 0xbc);
    *(int *)((char *)this + 0x78) = *(int *)((char *)this + 0x78) + addrOffset;
    *(int *)((char *)this + 0x7c) = *(int *)((char *)this + 0x7c) + addrOffset;
    *(int *)((char *)this + 0xbc) = t2 + addrOffset;
    if (t1) {
        *(int *)((char *)this + 0xc0) = *(int *)((char *)this + 0xc0) + addrOffset;
    }
    int t3 = *(int *)((char *)this + 0xcc);
    *(int *)((char *)this + 0xc8) = *(int *)((char *)this + 0xc8) + addrOffset;
    if (t3) {
        *(int *)((char *)this + 0xcc) = *(int *)((char *)this + 0xcc) + addrOffset;
    }
    int t4 = *(int *)((char *)this + 0xd8);
    *(int *)((char *)this + 0xd4) = *(int *)((char *)this + 0xd4) + addrOffset;
    if (t4) {
        *(int *)((char *)this + 0xd8) = *(int *)((char *)this + 0xd8) + addrOffset;
    }
    int t5 = *(int *)((char *)this + 0xfc) * 40;
    *(int *)((char *)this + 0x100) += addrOffset;
    int t6 = *(int *)((char *)this + 0x100) + t5;
    unsigned int v1 = *(int *)((char *)this + 0x100);
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80073AB0, size 0x12C, line 2178. Compiles, but does not match the original code.
void Sext::TriggerEntityAsset::Fix(long addrOffset) {
    unsigned int t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    unsigned int t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    unsigned int t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    unsigned int t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    unsigned int v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
    this->Entities.data._p = this->Entities.data._p + addrOffset;
}
#endif

// 0x80073BE0, size 0x1C, line 2205
void Sext::UIDModelReference::Fix(long a0) {
    this->mia.instanceParams._p = this->mia.instanceParams._p + a0;
    this->mia.renderCustomizers._p = this->mia.renderCustomizers._p + a0;
}

// 0x80073C00, size 0x90, line 2294
void Sext::SurfaceGamePlay::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80073C90, size 0x90, line 2321
void Sext::zDirectionAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

#ifdef NON_MATCHING
// 0x80073D20, size 0xA8, line 2340. Compiles, but does not match the original code.
void Sext::zMissionBeaconAsset::Fix(long addrOffset) {
    unsigned int n4;
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int n2;
    unsigned int n3;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    n2 = this->ModelInstance.instanceParams._p + addrOffset;
    n3 = this->ModelInstance.renderCustomizers._p + addrOffset;
    n4 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->ModelInstance.instanceParams._p = n2;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = n3;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

// 0x80073DD0, size 0x90, line 2357
void Sext::zContextObjectPointJumpAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80073E60, size 0x9C, line 2390
void Sext::zContextObjectPipeAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    this->OrientationBeads.data._p = this->OrientationBeads.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) = *(int *)((char *)v1 + 0xc) + addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80073F00, size 0x9C, line 2425. Compiles, but does not match the original code.
void Sext::zTunnelCurveAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->OrientationBeads.data._p = this->OrientationBeads.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80073FA0, size 0xA8, line 2445. Compiles, but does not match the original code.
void Sext::xPortalAsset::Fix(long addrOffset) {
    unsigned int n4;
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int n2;
    unsigned int n3;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    n2 = this->sceneID._p + addrOffset;
    n3 = this->directionID.data._p + addrOffset;
    n4 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->sceneID._p = n2;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->directionID.data._p = n3;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80074050, size 0x9C, line 2463. Compiles, but does not match the original code.
void Sext::zScenePackageAsset::Fix(long addrOffset) {
    unsigned int v1;
    int t3;
    int t1;
    int t2;
    t1 = *(int *)((char *)this + 0x1c);
    t2 = *(int *)((char *)this + 0x18) * 40;
    *(int *)((char *)this + 0x14) = *(int *)((char *)this + 0x14) + addrOffset;
    *(int *)((char *)this + 0x1c) += addrOffset;
    t3 = *(int *)((char *)this + 0x1c) + t2;
    v1 = *(int *)((char *)this + 0x1c);
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800740F0, size 0x138, line 2560. Compiles, but does not match the original code.
void Sext::xEntBoulderAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t7;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    unsigned int t6;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->BounceSnd.indices._p;
    this->BounceSnd.sourceString._p = this->BounceSnd.sourceString._p + addrOffset;
    if (t5) {
        this->BounceSnd.indices._p = this->BounceSnd.indices._p + addrOffset;
    }
    t6 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t7 = this->EventLinksNew.EventLinksArray.data._p + t6;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t7) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

// 0x80074230, size 0x1C, line 2585
void Sext::EventArrayElement::Fix(long addrOffset) {
    int t1 = *(int *)((char *)this + 0x4) + addrOffset;
    *(int *)((char *)this + 0x4) = t1;
    Sext::FixWmlType(addrOffset, *(int *)this, (void *)t1);
}

#ifdef NON_MATCHING
// 0x80074250, size 0x90, line 2603. Compiles, but does not match the original code.
void Sext::zEventSpyAsset::Fix(long addrOffset) {
    unsigned int t1 = this->events.count;
    this->from.data._p = this->from.data._p + addrOffset;
    unsigned int t2 = t1 << 3;
    this->to.data._p = this->to.data._p + addrOffset;
    unsigned int t3 = this->events.data._p + addrOffset + t2;
    this->events.data._p += addrOffset;
    unsigned int v1 = this->events.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        v1 += 8;
    }
}
#endif

// 0x800742E0, size 0x10, line 2629
void Sext::zPolygonalVolumeAsset::Fix(long a0) {
    this->Bounds.Points.data._p = this->Bounds.Points.data._p + a0;
}

#ifdef NON_MATCHING
// 0x800742F0, size 0x9C, line 2651. Compiles, but does not match the original code.
void Sext::zGustAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->FXIDs.data._p = this->FXIDs.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80074390, size 0xE8, line 2674. Compiles, but does not match the original code.
void Sext::zDebrisPileAsset::Fix(long addrOffset) {
    unsigned int v2;
    unsigned int t5;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int v1;
    unsigned int t4;
    t1 = this->FoodModels.count;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    t2 = t1 << 6;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    t3 = this->FoodModels.data._p + addrOffset + t2;
    this->FoodModels.data._p += addrOffset;
    v1 = this->FoodModels.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x18) = *(int *)((char *)v1 + 0x18) + addrOffset;
        *(int *)((char *)v1 + 0x1c) = *(int *)((char *)v1 + 0x1c) + addrOffset;
        v1 += 64;
    }
    t4 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t5 = this->EventLinksNew.EventLinksArray.data._p + t4;
    v2 = this->EventLinksNew.EventLinksArray.data._p;
    while (v2 != t5) {
        *(int *)((char *)v2 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v2, (void *)*(int *)((char *)v2 + 0x4));
        *(int *)((char *)v2 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v2 + 0x8), (void *)*(int *)((char *)v2 + 0xc));
        v2 += 40;
    }
}
#endif

// 0x80074480, size 0xB4, line 2730
void Sext::zFloatingCollectibleAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    long t3;
    unsigned int t1;
    int t4;
    int t5;
    unsigned int t6;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    t6 = this->ModelInstance.renderCustomizers._p;
    this->ModelInstance.renderCustomizers._p = t6 + addrOffset;
}

// 0x80074540, size 0xB4, line 2952
void Sext::zBreakawayPlatformAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    int t4;
    unsigned int t1;
    int t5;
    unsigned int t6;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = 40 * this->EventLinksNew.EventLinksArray.count;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    t6 = this->ModelInstance.renderCustomizers._p;
    this->ModelInstance.renderCustomizers._p = t6 + addrOffset;
}

// 0x80074600, size 0x90, line 2973
void Sext::ParticleSink::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t1;
    int t4;
    int t5;
    unsigned int t3;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80074690, size 0xB4, line 2990. Compiles, but does not match the original code.
void Sext::zCinematicAsset::Fix(long addrOffset) {
    unsigned int t3;
    unsigned int v1;
    unsigned int t4;
    unsigned int t1;
    unsigned int t2;
    int t5;
    int t6;
    t1 = this->source.indices._p;
    this->source.sourceString._p = this->source.sourceString._p + addrOffset;
    if (t1) {
        this->source.indices._p = this->source.indices._p + addrOffset;
    }
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    t3 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t3;
    t4 = t3 + t2;
    v1 = t3;
    while (v1 != t4) {
        t5 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t5;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t5);
        t6 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t6;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t6);
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80074750, size 0x9C, line 3038. Compiles, but does not match the original code.
void Sext::zTortureChamberAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->ChamberCells.data._p = this->ChamberCells.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800747F0, size 0x9C, line 3072. Compiles, but does not match the original code.
void Sext::GradientCurve::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->points.data._p = this->points.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80074890, size 0xFC, line 3091. Compiles, but does not match the original code.
void Sext::zPOWObjectAsset::Fix(long addrOffset) {
    unsigned int t5;
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    int t7;
    int t8;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t2 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t2) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t4 = this->EventLinksNew.EventLinksArray.count * 40;
    t5 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t5;
    t6 = t5 + t4;
    v1 = t5;
    while (v1 != t6) {
        t7 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t7;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t7);
        t8 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t8;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t8);
        v1 += 40;
    }
}
#endif

// 0x80074990, size 0xA8, line 3181
void Sext::zPOWGroupAsset::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t1 = 40 * this->EventLinksNew.EventLinksArray.count;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
    this->triggers.data._p += addrOffset;
}

// 0x80074A40, size 0x10, line 3211
void Sext::LensFlare::Fix(long a0) {
    this->spots.data._p = this->spots.data._p + a0;
}

// 0x80074A50, size 0x108, line 3324
void Sext::zBeaconAsset::Fix(long addrOffset) {
    int t5;
    int t2;
    unsigned int v1;
    int t1;
    int t4;
    int t7;
    int t8;
    t1 = *(int *)((char *)this + 0x10) * 40;
    int t6;
    int t3;
    t2 = *(int *)((char *)this + 0x14) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x14) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
    if (*(unsigned char *)((char *)this + 0x30) == 2) {
        *(int *)((char *)this + 0x68) = *(int *)((char *)this + 0x68) + addrOffset;
        t6 = *(int *)((char *)this + 0x6c);
        *(int *)((char *)this + 0x6c) = t6 + addrOffset;
    }
    if (*(unsigned char *)((char *)this + 0x30) == 6) {
        *(int *)((char *)this + 0x68) = *(int *)((char *)this + 0x68) + addrOffset;
        t7 = *(int *)((char *)this + 0x6c);
        *(int *)((char *)this + 0x6c) = t7 + addrOffset;
    }
    if (*(unsigned char *)((char *)this + 0x30) == 7) {
        *(int *)((char *)this + 0x58) = *(int *)((char *)this + 0x58) + addrOffset;
        t8 = *(int *)((char *)this + 0x5c);
        *(int *)((char *)this + 0x5c) = t8 + addrOffset;
    }
}

// 0x80074B60, size 0x4, line 3417
void Sext::ProjectileSpawner::Fix(long a0) {
}

#ifdef NON_MATCHING
// 0x80074B70, size 0x114, line 3430. Compiles, but does not match the original code.
void Sext::ExplosiveObject::Fix(long addrOffset) {
    unsigned int t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->ModelInstance.instanceParams._p = this->ModelInstance.instanceParams._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = this->ModelInstance.renderCustomizers._p + addrOffset;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    unsigned int t3 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    unsigned int t4 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    unsigned int t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    unsigned int v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

// 0x80074C90, size 0x10, line 3461
void Sext::AnimPackage::Fix(long a0) {
    *(int *)((char *)this + 0x10) = *(int *)((char *)this + 0x10) + a0;
}

#ifdef NON_MATCHING
// 0x80074CA0, size 0x150, line 3535. Compiles, but does not match the original code.
void Sext::zLeverAsset::Fix(long addrOffset) {
    unsigned int t5;
    unsigned int n10;
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int n2;
    unsigned int n3;
    unsigned int n4;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int n5;
    unsigned int n6;
    unsigned int n7;
    unsigned int n8;
    unsigned int n9;
    int t7;
    int t8;
    t1 = this->PhysicsData.SoundsPhysics.SoundHit.indices._p;
    n2 = this->ModelInstance.instanceParams._p + addrOffset;
    n3 = this->ModelInstance.renderCustomizers._p + addrOffset;
    n4 = this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p + addrOffset;
    this->ModelInstance.instanceParams._p = n2;
    this->ModelInstance.renderCustomizers._p = n3;
    this->PhysicsData.SoundsPhysics.SoundHit.sourceString._p = n4;
    if (t1) {
        this->PhysicsData.SoundsPhysics.SoundHit.indices._p = this->PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t2 = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t2) {
        this->PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t3 = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t3) {
        this->PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t4 = this->EventLinksNew.EventLinksArray.count * 40;
    t5 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    n5 = this->barModel.instanceParams._p + addrOffset;
    n6 = this->barModel.renderCustomizers._p + addrOffset;
    n7 = this->fulcrumModel.instanceParams._p + addrOffset;
    n8 = this->fulcrumModel.renderCustomizers._p + addrOffset;
    n9 = this->launches.data._p + addrOffset;
    n10 = t5;
    this->barModel.instanceParams._p = n5;
    t6 = t5 + t4;
    this->barModel.renderCustomizers._p = n6;
    this->fulcrumModel.instanceParams._p = n7;
    this->fulcrumModel.renderCustomizers._p = n8;
    this->launches.data._p = n9;
    this->EventLinksNew.EventLinksArray.data._p = n10;
    v1 = t5;
    while (v1 != t6) {
        t7 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t7;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t7);
        t8 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t8;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t8);
        v1 += 40;
    }
}
#endif

// 0x80074DF0, size 0x1C, line 3578
void Sext::Ledge::Fix(long a0) {
    if (*(unsigned char *)((char *)this + 0x10)) {
        return;
    }
    *(int *)((char *)this + 0x1c) = *(int *)((char *)this + 0x1c) + a0;
}

// 0x80074E10, size 0x90, line 3593
void Sext::LedgeGrab::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x18) * 40;
    t2 = *(int *)((char *)this + 0x1c) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x1c) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80074EA0, size 0x90, line 3609
void Sext::RussellDanglePoint::Fix(long addrOffset) {
    int t2;
    int t4;
    unsigned int v1;
    int t3;
    int t1;
    int t5;
    t2 = *(int *)((char *)this + 0x2c) + addrOffset;
    t1 = *(int *)((char *)this + 0x28) * 40;
    *(int *)((char *)this + 0x2c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80074F30, size 0x90, line 3625
void Sext::CarlLedgeHoist::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x20) * 40;
    t2 = *(int *)((char *)this + 0x24) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x24) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80074FC0, size 0x90, line 3679
void Sext::PushPull::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x50) + addrOffset;
    t1 = *(int *)((char *)this + 0x4c) * 40;
    *(int *)((char *)this + 0x50) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80075050, size 0x1C, line 3695
void Sext::RenderedPhysicsModelAsset::Fix(long a0) {
    *(int *)((char *)this + 0x38) = *(int *)((char *)this + 0x38) + a0;
    *(int *)((char *)this + 0x3c) = *(int *)((char *)this + 0x3c) + a0;
}

#ifdef NON_MATCHING
// 0x80075070, size 0xB4, line 3763. Compiles, but does not match the original code.
void Sext::zBugSpawnerAsset::Fix(long addrOffset) {
    int t4;
    unsigned int v1;
    int t5;
    int t1;
    int t2;
    int t3;
    int t6;
    int t7;
    t1 = *(int *)((char *)this + 0x88) * 40;
    t2 = *(int *)((char *)this + 0x4c) + addrOffset;
    t3 = *(int *)((char *)this + 0x84) + addrOffset;
    t4 = *(int *)((char *)this + 0x8c) + addrOffset;
    *(int *)((char *)this + 0x48) = *(int *)((char *)this + 0x48) + addrOffset;
    t5 = t4 + t1;
    *(int *)((char *)this + 0x4c) = t2;
    *(int *)((char *)this + 0x84) = t3;
    *(int *)((char *)this + 0x8c) = t4;
    v1 = t4;
    while (v1 != t5) {
        t6 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t6;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t6);
        t7 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t7;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t7);
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80075130, size 0x54, line 3823. Compiles, but does not match the original code.
void Sext::PlayerAnimSeq::Fix(long a0) {
    int t1 = *(int *)((char *)this + 0x4) * 48;
    int t2 = *(int *)((char *)this + 0x8) + a0;
    *(int *)((char *)this + 0x8) = t2;
    int t3 = t2 + t1;
    unsigned int v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x20) = *(int *)((char *)v1 + 0x20) + a0;
        if (*(int *)((char *)v1 + 0x24)) {
            *(int *)((char *)v1 + 0x24) = *(int *)((char *)v1 + 0x24) + a0;
        }
        v1 += 48;
    }
}
#endif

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
