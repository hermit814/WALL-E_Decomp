// 0x801AF270, size 0x38, line 11
zRuntimeEntityFX::zRuntimeEntityFX() {
    this->ribbonEffect = 0;
    this->activeFXScriptSpawnPoint = 0;
    this->spawnFXScriptSpawnPoint = 0;
    this->deathFXScriptSpawnPoint = 0;
    this->pingFXScriptSpawnPoint = 0;
    this->timeoutFXScriptSpawnPoint = 0;
    this->activeFXAsset = 0;
    this->spawnFXAsset = 0;
    this->deathFXAsset = 0;
    this->pingFXAsset = 0;
    this->timeoutFXAsset = 0;
    this->active = false;
}

#ifdef NON_MATCHING
// 0x801AF2B0, size 0x194, line 28. Compiles, but does not match the original code.
zFXScriptSpawnPt *zRuntimeEntityFX::_EmitEffect(const char *a0, zFXScriptSpawnPt *fx, xMat4x3 *location, bool enableFXVelocityScaling, bool autoRelease) {
    zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(a0);
    zFXScriptSpawnPt *fxSpawn = t1;
    if (t1) {
        t1->PoolInit(fx->fxScript, autoRelease);
        if (location) {
            fxSpawn->baseTransform.transform.pos = location->pos;
            fxSpawn->baseTransform.transform.right = location->right;
            fxSpawn->baseTransform.transform.flags = location->flags;
            fxSpawn->baseTransform.transform.up = location->up;
            fxSpawn->baseTransform.transform.pad1 = location->pad1;
            fxSpawn->baseTransform.transform.at = location->at;
            fxSpawn->baseTransform.transform.pad2 = location->pad2;
            fxSpawn->useInitialRotationPointDrive = true;
            zRuntimeEntity *t2 = this->owner;
            xVec3 *t3 = t2->GetDPos();
            if (t3 && enableFXVelocityScaling) {
                fxSpawn->asset = fx->asset;
                fxSpawn->driverPos = &location->pos;
                fxSpawn->driverDPos = t3;
            }
            fxSpawn->Setup();
        } else {
            xBase *owner;
            fxSpawn->asset = fx->asset;
            if (this->owner->owner->baseFlags & 256) {
                owner = (xBase *)((zFXScriptSpawnPt *)this->owner->owner)->model;
            } else {
                owner = this->owner->owner;
            }
            fxSpawn->driver = (xEnt *)owner;
            fxSpawn->attachBone = fxSpawn->asset->Entity.bone;
            fxSpawn->model = (xModelInstance *)*(int *)((char *)(zFXScriptSpawnPt *)owner + 0x3c);
            fxSpawn->InitDriverMat();
            fxSpawn->AdjustMat(0);
            fxSpawn->Setup();
        }
        fxSpawn->Run();
        return fxSpawn;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x801AF460, size 0x76C, line 77. Compiles, but does not match the original code.
void zRuntimeEntityFX::Setup(const zRuntimeEntityCreateInfo *a0) {
    int v1;
    int i;
    xBase *v2;
    int v3;
    unsigned long long t1;
    int t2;
    IDBasePair *t3;
    int t4;
    int v4;
    int i1;
    xBase *v5;
    int v6;
    int v7;
    int i2;
    xBase *v8;
    int v9;
    int v10;
    int i3;
    xBase *v11;
    int v12;
    unsigned long long t5;
    int t6;
    IDBasePair *t7;
    int t8;
    int v13;
    int i4;
    xBase *v14;
    int v15;
    int v16;
    int i5;
    xBase *v17;
    int v18;
    int v19;
    int i6;
    xBase *v20;
    int v21;
    unsigned long long t9;
    int t10;
    IDBasePair *t11;
    int t12;
    int v22;
    int i7;
    xBase *v23;
    int v24;
    int v25;
    int i8;
    xBase *v26;
    int v27;
    int v28;
    int i9;
    xBase *v29;
    int v30;
    unsigned long long t13;
    int t14;
    IDBasePair *t15;
    int t16;
    int v31;
    int i10;
    xBase *v32;
    int v33;
    int v34;
    int i11;
    xBase *v35;
    int v36;
    int v37;
    int i12;
    xBase *v38;
    int v39;
    unsigned long long t17;
    int t18;
    IDBasePair *t19;
    int t20;
    int v40;
    int i13;
    xBase *v41;
    int v42;
    int v43;
    int i14;
    xBase *v44;
    int v45;
    int v46;
    int i15;
    xBase *v47;
    int v48;
    if (a0->reAsset->RibbonEffectID.internalUid != 0) {
        v1 = (unsigned int)a0->reAsset->RibbonEffectID.internalUid & (scobj_size - 1);
        for (i = 0; i < scobj_size; i++) {
            v2 = scobj_idbps[v1].base;
            if (!v2) {
                v2 = 0;
                goto lab10_1;
            }
            if (!(v2->id != a0->reAsset->RibbonEffectID.internalUid)) {
                goto lab10_1;
            }
            if (v1 + 1 == scobj_size) {
                v3 = 0;
            } else {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab10_1:;
        this->ribbonEffect = (zRibbon *)v2;
    }
    t1 = a0->reAsset->ActiveFXScriptID.internalUid;
    if (t1 != 0) {
        t2 = scobj_size;
        t3 = scobj_idbps;
        t4 = t2 - 1;
        v4 = (unsigned int)t1 & t4;
        for (i1 = 0; i1 < t2; i1++) {
            v5 = t3[v4].base;
            if (!v5) {
                v5 = 0;
                goto lab21_2;
            }
            if (!(v5->id != t1)) {
                goto lab21_2;
            }
            if (v4 + 1 == t2) {
                v6 = 0;
            } else {
                v6 = v4 + 1;
            }
            v4 = v6;
        }
        v5 = 0;
        lab21_2:;
        if (v5) {
            v7 = (unsigned int)t1 & t4;
            for (i2 = 0; i2 < t2; i2++) {
                v8 = t3[v7].base;
                if (!v8) {
                    v8 = 0;
                    goto lab31_3;
                }
                if (!(v8->id != t1)) {
                    goto lab31_3;
                }
                if (v7 + 1 == t2) {
                    v9 = 0;
                } else {
                    v9 = v7 + 1;
                }
                v7 = v9;
            }
            v8 = 0;
            lab31_3:;
            if (v8->baseType == 0x49b20000) {
                v10 = (unsigned int)t1 & t4;
                for (i3 = 0; i3 < t2; i3++) {
                    v11 = t3[v10].base;
                    if (!v11) {
                        v11 = 0;
                        goto lab41_4;
                    }
                    if (!(v11->id != t1)) {
                        goto lab41_4;
                    }
                    if (v10 + 1 == t2) {
                        v12 = 0;
                    } else {
                        v12 = v10 + 1;
                    }
                    v10 = v12;
                }
                v11 = 0;
                lab41_4:;
                this->activeFXAsset = (zFXScriptSpawnPt *)v11;
            }
        }
    }
    t5 = a0->reAsset->SpawnFXScriptID.internalUid;
    if (t5 != 0) {
        t6 = scobj_size;
        t7 = scobj_idbps;
        t8 = t6 - 1;
        v13 = (unsigned int)t5 & t8;
        for (i4 = 0; i4 < t6; i4++) {
            v14 = t7[v13].base;
            if (!v14) {
                v14 = 0;
                goto lab52_5;
            }
            if (!(v14->id != t5)) {
                goto lab52_5;
            }
            if (v13 + 1 == t6) {
                v15 = 0;
            } else {
                v15 = v13 + 1;
            }
            v13 = v15;
        }
        v14 = 0;
        lab52_5:;
        if (v14) {
            v16 = (unsigned int)t5 & t8;
            for (i5 = 0; i5 < t6; i5++) {
                v17 = t7[v16].base;
                if (!v17) {
                    v17 = 0;
                    goto lab62_6;
                }
                if (!(v17->id != t5)) {
                    goto lab62_6;
                }
                if (v16 + 1 == t6) {
                    v18 = 0;
                } else {
                    v18 = v16 + 1;
                }
                v16 = v18;
            }
            v17 = 0;
            lab62_6:;
            if (v17->baseType == 0x49b20000) {
                v19 = (unsigned int)t5 & t8;
                for (i6 = 0; i6 < t6; i6++) {
                    v20 = t7[v19].base;
                    if (!v20) {
                        v20 = 0;
                        goto lab72_7;
                    }
                    if (!(v20->id != t5)) {
                        goto lab72_7;
                    }
                    if (v19 + 1 == t6) {
                        v21 = 0;
                    } else {
                        v21 = v19 + 1;
                    }
                    v19 = v21;
                }
                v20 = 0;
                lab72_7:;
                this->spawnFXAsset = (zFXScriptSpawnPt *)v20;
            }
        }
    }
    t9 = a0->reAsset->DeathFXScriptID.internalUid;
    if (t9 != 0) {
        t10 = scobj_size;
        t11 = scobj_idbps;
        t12 = t10 - 1;
        v22 = (unsigned int)t9 & t12;
        for (i7 = 0; i7 < t10; i7++) {
            v23 = t11[v22].base;
            if (!v23) {
                v23 = 0;
                goto lab83_8;
            }
            if (!(v23->id != t9)) {
                goto lab83_8;
            }
            if (v22 + 1 == t10) {
                v24 = 0;
            } else {
                v24 = v22 + 1;
            }
            v22 = v24;
        }
        v23 = 0;
        lab83_8:;
        if (v23) {
            v25 = (unsigned int)t9 & t12;
            for (i8 = 0; i8 < t10; i8++) {
                v26 = t11[v25].base;
                if (!v26) {
                    v26 = 0;
                    goto lab93_9;
                }
                if (!(v26->id != t9)) {
                    goto lab93_9;
                }
                if (v25 + 1 == t10) {
                    v27 = 0;
                } else {
                    v27 = v25 + 1;
                }
                v25 = v27;
            }
            v26 = 0;
            lab93_9:;
            if (v26->baseType == 0x49b20000) {
                v28 = (unsigned int)t9 & t12;
                for (i9 = 0; i9 < t10; i9++) {
                    v29 = t11[v28].base;
                    if (!v29) {
                        v29 = 0;
                        goto lab103_10;
                    }
                    if (!(v29->id != t9)) {
                        goto lab103_10;
                    }
                    if (v28 + 1 == t10) {
                        v30 = 0;
                    } else {
                        v30 = v28 + 1;
                    }
                    v28 = v30;
                }
                v29 = 0;
                lab103_10:;
                this->deathFXAsset = (zFXScriptSpawnPt *)v29;
            }
        }
    }
    t13 = a0->reAsset->PingFXScriptID.internalUid;
    if (t13 != 0) {
        t14 = scobj_size;
        t15 = scobj_idbps;
        t16 = t14 - 1;
        v31 = (unsigned int)t13 & t16;
        for (i10 = 0; i10 < t14; i10++) {
            v32 = t15[v31].base;
            if (!v32) {
                v32 = 0;
                goto lab114_11;
            }
            if (!(v32->id != t13)) {
                goto lab114_11;
            }
            if (v31 + 1 == t14) {
                v33 = 0;
            } else {
                v33 = v31 + 1;
            }
            v31 = v33;
        }
        v32 = 0;
        lab114_11:;
        if (v32) {
            v34 = (unsigned int)t13 & t16;
            for (i11 = 0; i11 < t14; i11++) {
                v35 = t15[v34].base;
                if (!v35) {
                    v35 = 0;
                    goto lab124_12;
                }
                if (!(v35->id != t13)) {
                    goto lab124_12;
                }
                if (v34 + 1 == t14) {
                    v36 = 0;
                } else {
                    v36 = v34 + 1;
                }
                v34 = v36;
            }
            v35 = 0;
            lab124_12:;
            if (v35->baseType == 0x49b20000) {
                v37 = (unsigned int)t13 & t16;
                for (i12 = 0; i12 < t14; i12++) {
                    v38 = t15[v37].base;
                    if (!v38) {
                        v38 = 0;
                        goto lab134_13;
                    }
                    if (!(v38->id != t13)) {
                        goto lab134_13;
                    }
                    if (v37 + 1 == t14) {
                        v39 = 0;
                    } else {
                        v39 = v37 + 1;
                    }
                    v37 = v39;
                }
                v38 = 0;
                lab134_13:;
                this->pingFXAsset = (zFXScriptSpawnPt *)v38;
            }
        }
    }
    t17 = a0->reAsset->TimeoutFXScriptID.internalUid;
    if (!(t17 != 0)) {
        return;
    }
    t18 = scobj_size;
    t19 = scobj_idbps;
    t20 = t18 - 1;
    v40 = (unsigned int)t17 & t20;
    for (i13 = 0; i13 < t18; i13++) {
        v41 = t19[v40].base;
        if (!v41) {
            v41 = 0;
            goto lab145_14;
        }
        if (!(v41->id != t17)) {
            goto lab145_14;
        }
        if (v40 + 1 == t18) {
            v42 = 0;
        } else {
            v42 = v40 + 1;
        }
        v40 = v42;
    }
    v41 = 0;
    lab145_14:;
    if (!v41) {
        return;
    }
    v43 = (unsigned int)t17 & t20;
    for (i14 = 0; i14 < t18; i14++) {
        v44 = t19[v43].base;
        if (!v44) {
            v44 = 0;
            goto lab155_15;
        }
        if (!(v44->id != t17)) {
            goto lab155_15;
        }
        if (v43 + 1 == t18) {
            v45 = 0;
        } else {
            v45 = v43 + 1;
        }
        v43 = v45;
    }
    v44 = 0;
    lab155_15:;
    if (v44->baseType != 0x49b20000) {
        return;
    }
    v46 = (unsigned int)t17 & t20;
    for (i15 = 0; i15 < t18; i15++) {
        v47 = t19[v46].base;
        if (!v47) {
            v47 = 0;
            goto lab165_16;
        }
        if (!(v47->id != t17)) {
            goto lab165_16;
        }
        if (v46 + 1 == t18) {
            v48 = 0;
        } else {
            v48 = v46 + 1;
        }
        v46 = v48;
    }
    v47 = 0;
    lab165_16:;
    this->timeoutFXAsset = (zFXScriptSpawnPt *)v47;
}
#endif

// 0x801AFBD0, size 0x108, line 186
void zRuntimeEntityFX::Killed(bool a0) {
    if (!a0) {
        xMat4x3 curMat;
        this->owner->GetCurMatrix(&curMat);
        zFXScriptSpawnPt *t1 = this->deathFXAsset;
        if (t1) {
            this->deathFXScriptSpawnPoint = this->_EmitEffect("RuntimeEntity_DeathVFX", t1, &curMat, false, true);
        }
    }
    if (this->activeFXScriptSpawnPoint) {
        this->activeFXScriptSpawnPoint->RemoveObjects();
        this->activeFXScriptSpawnPoint->RemoveParticles(100.0f);
        this->activeFXScriptSpawnPoint->Stop();
        this->activeFXScriptSpawnPoint->driverPos = 0;
        this->activeFXScriptSpawnPoint->driverDPos = 0;
        this->activeFXScriptSpawnPoint->Cleanup();
    }
    this->spawnFXScriptSpawnPoint = 0;
    this->deathFXScriptSpawnPoint = 0;
    this->pingFXScriptSpawnPoint = 0;
    this->timeoutFXScriptSpawnPoint = 0;
    if (this->ribbonEffect) {
        xFXRibbon *tmp1;
        tmp1 = this->ribbon;
        this->ribbon->clear();
        zFXRibbonPoolDelete(tmp1);
        this->ribbon = 0;
        this->ribbonEffect = 0;
    }
    this->active = false;
}
