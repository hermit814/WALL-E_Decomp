#ifdef NON_MATCHING
// 0x801F9FA0, size 0x15C, line 114. Compiles, but does not match the original code.
void zEntAnimEffectsCreate(zEnt *a0, Sext::AnimList *a1, unsigned long long a2) {
    xAnimState *t6;
    xAnimState *t3;
    char **v2;
    int i;
    int t10;
    int animSoundCount;
    int v3;
    int v1;
    int v4;
    unsigned int t7;
    xAnimTable *t1;
    char *t2;
    xAnimTable *t4;
    char *t5;
    int t8;
    void *t9;
    v1 = 0;
    animSoundCount = 0;
    i = 0;
    v2 = astnames;
    do {
        t1 = a0->atbl;
        t2 = *v2;
        t3 = xAnimTableGetState(t1, t2);
        t4 = a0->atbl;
        t5 = v2[40];
        t6 = xAnimTableGetState(t4, t5);
        if (t3 && t6) {
            t7 = a1->EntryList.data._p + v1;
            if (animSoundCount < a1->EntryList.count) {
                t8 = *(int *)((char *)t7 + 0x14);
                if (stricmp((const char *)t8, "") && *(int *)((char *)t7 + 0x18) && !t3->SoundEffects) {
                    t9 = xMemAlloc((Memory::GlobalHeapEnum)0, 152, 0, (eMemMgrTag)1);
                    t3->SoundEffects = (xAnimSoundEffect *)t9;
                    ((zSoundAsset *)((char *)t9 + 0x10))->Init((const char *)*(int *)((char *)t7 + 0x14), (int *)*(int *)((char *)t7 + 0x18), *(bool *)((char *)t7 + 0x10));
                    t3->SoundEffects->startTime = *(float *)((char *)t7 + 0x8);
                    t3->SoundEffects->endTime = *(float *)((char *)t7 + 0xc);
                    t3->SoundEffects->totalTime = 0.0f;
                    t3->SoundEffects->bIsPlaying = false;
                    t3->SoundEffects->surfaceTypeID = 0x0ULL;
                    t6->SoundEffects = t3->SoundEffects;
                }
            } else {
                break;
            }
            v3 = animSoundCount + 1;
            v4 = v1 + 32;
        } else {
            v3 = animSoundCount;
            v4 = v1;
        }
        t10 = i + 1;
        v1 = v4;
        animSoundCount = v3;
        i = t10;
        v2++;
    } while (i < 40);
}
#endif

// 0x801FA100, size 0x58, line 175
void zEntAnimEffectsDestroy(zEnt *a0) {
    if (a0->atbl) {
        xAnimState *t1 = a0->atbl->StateList;
        xAnimState *curr = t1;
        while (curr) {
            if (curr->SoundEffects) {
                zSoundAsset_Unregister(&curr->SoundEffects->SoundAsset);
            }
            curr = curr->Next;
        }
    }
}

#ifdef NON_MATCHING
// 0x801FA160, size 0x430, line 194. Compiles, but does not match the original code.
void zEntInit(zEnt *ent, xEntAsset *asset, unsigned int type) {
    int t1;
    int idx;
    int v7;
    int v13;
    int v16;
    int t116;
    int v22;
    int v25;
    int t174;
    int v31;
    int v34;
    int v40;
    int v43;
    int t287;
    int v49;
    int v52;
    int v58;
    int v61;
    int v67;
    int v70;
    int v76;
    int v79;
    int t2;
    xAnimState *t16;
    int t17;
    xAnimState *t23;
    int t24;
    xAnimState *t39;
    int t40;
    xAnimState *t46;
    int t47;
    xAnimState *t71;
    int t72;
    xAnimState *t78;
    int t79;
    xAnimState *t94;
    int t95;
    xAnimState *t101;
    int t102;
    int t115;
    xAnimState *t129;
    int t130;
    xAnimState *t136;
    int t137;
    xAnimState *t152;
    int t153;
    xAnimState *t159;
    int t160;
    int t173;
    xAnimState *t187;
    int t188;
    xAnimState *t194;
    int t195;
    xAnimState *t210;
    int t211;
    xAnimState *t217;
    int t218;
    xAnimState *t242;
    int t243;
    xAnimState *t249;
    int t250;
    xAnimState *t265;
    int t266;
    xAnimState *t272;
    int t273;
    int t286;
    xAnimState *t300;
    int t301;
    xAnimState *t307;
    int t308;
    xAnimState *t323;
    int t324;
    xAnimState *t330;
    int t331;
    xAnimState *t355;
    int t356;
    xAnimState *t362;
    int t363;
    xAnimState *t378;
    int t379;
    xAnimState *t385;
    int t386;
    xAnimState *t410;
    int t411;
    xAnimState *t417;
    int t418;
    xAnimState *t433;
    int t434;
    xAnimState *t440;
    int t441;
    xAnimState *t465;
    int t466;
    xAnimState *t472;
    int t473;
    xAnimState *t488;
    int t489;
    xAnimState *t495;
    int t496;
    int t3;
    int t4;
    int t5;
    int t7;
    int t8;
    int v3;
    int v1;
    int v2;
    int t10;
    int t11;
    int t12;
    int t13;
    int v4;
    int v5;
    int t15;
    int t18;
    int t19;
    int t20;
    int t21;
    int t22;
    int t25;
    int t26;
    int t27;
    int t28;
    int t29;
    int t30;
    int t31;
    int t32;
    int t33;
    int t34;
    int t35;
    int t36;
    int v6;
    int v8;
    int t38;
    int t41;
    int t42;
    int t43;
    int t44;
    int t45;
    int t48;
    int t49;
    int t50;
    int t51;
    int t52;
    int t53;
    int t54;
    int t55;
    int t56;
    int t57;
    int t58;
    int t59;
    int t60;
    int t61;
    int t62;
    int t63;
    int v11;
    int v9;
    int v10;
    int t65;
    int t66;
    int t67;
    int t68;
    int v12;
    int v14;
    int t70;
    int t73;
    int t74;
    int t75;
    int t76;
    int t77;
    int t80;
    int t81;
    int t82;
    int t83;
    int t84;
    int t85;
    int t86;
    int t87;
    int t88;
    int t89;
    int t90;
    int t91;
    int v15;
    int v17;
    int t93;
    int t96;
    int t97;
    int t98;
    int t99;
    int t100;
    int t103;
    int t104;
    int t105;
    int t106;
    int t107;
    int t108;
    int t109;
    int t110;
    int t111;
    int t112;
    int t113;
    int t114;
    int t117;
    int t118;
    int t119;
    int t120;
    int t121;
    int v20;
    int v18;
    int v19;
    int t123;
    int t124;
    int t125;
    int t126;
    int v21;
    int v23;
    int t128;
    int t131;
    int t132;
    int t133;
    int t134;
    int t135;
    int t138;
    int t139;
    int t140;
    int t141;
    int t142;
    int t143;
    int t144;
    int t145;
    int t146;
    int t147;
    int t148;
    int t149;
    int v24;
    int v26;
    int t151;
    int t154;
    int t155;
    int t156;
    int t157;
    int t158;
    int t161;
    int t162;
    int t163;
    int t164;
    int t165;
    int t166;
    int t167;
    int t168;
    int t169;
    int t170;
    int t171;
    int t172;
    int t175;
    int t176;
    int t177;
    int t178;
    int t179;
    int v29;
    int v27;
    int v28;
    int t181;
    int t182;
    int t183;
    int t184;
    int v30;
    int v32;
    int t186;
    int t189;
    int t190;
    int t191;
    int t192;
    int t193;
    int t196;
    int t197;
    int t198;
    int t199;
    int t200;
    int t201;
    int t202;
    int t203;
    int t204;
    int t205;
    int t206;
    int t207;
    int v33;
    int v35;
    int t209;
    int t212;
    int t213;
    int t214;
    int t215;
    int t216;
    int t219;
    int t220;
    int t221;
    int t222;
    int t223;
    int t224;
    int t225;
    int t226;
    int t227;
    int t228;
    int t229;
    int t230;
    int t231;
    int t232;
    int t233;
    int t234;
    int v38;
    int v36;
    int v37;
    int t236;
    int t237;
    int t238;
    int t239;
    int v39;
    int v41;
    int t241;
    int t244;
    int t245;
    int t246;
    int t247;
    int t248;
    int t251;
    int t252;
    int t253;
    int t254;
    int t255;
    int t256;
    int t257;
    int t258;
    int t259;
    int t260;
    int t261;
    int t262;
    int v42;
    int v44;
    int t264;
    int t267;
    int t268;
    int t269;
    int t270;
    int t271;
    int t274;
    int t275;
    int t276;
    int t277;
    int t278;
    int t279;
    int t280;
    int t281;
    int t282;
    int t283;
    int t284;
    int t285;
    int t288;
    int t289;
    int t290;
    int t291;
    int t292;
    int v47;
    int v45;
    int v46;
    int t294;
    int t295;
    int t296;
    int t297;
    int v48;
    int v50;
    int t299;
    int t302;
    int t303;
    int t304;
    int t305;
    int t306;
    int t309;
    int t310;
    int t311;
    int t312;
    int t313;
    int t314;
    int t315;
    int t316;
    int t317;
    int t318;
    int t319;
    int t320;
    int v51;
    int v53;
    int t322;
    int t325;
    int t326;
    int t327;
    int t328;
    int t329;
    int t332;
    int t333;
    int t334;
    int t335;
    int t336;
    int t337;
    int t338;
    int t339;
    int t340;
    int t341;
    int t342;
    int t343;
    int t344;
    int t345;
    int t346;
    int t347;
    int v56;
    int v54;
    int v55;
    int t349;
    int t350;
    int t351;
    int t352;
    int v57;
    int v59;
    int t354;
    int t357;
    int t358;
    int t359;
    int t360;
    int t361;
    int t364;
    int t365;
    int t366;
    int t367;
    int t368;
    int t369;
    int t370;
    int t371;
    int t372;
    int t373;
    int t374;
    int t375;
    int v60;
    int v62;
    int t377;
    int t380;
    int t381;
    int t382;
    int t383;
    int t384;
    int t387;
    int t388;
    int t389;
    int t390;
    int t391;
    int t392;
    int t393;
    int t394;
    int t395;
    int t396;
    int t397;
    int t398;
    int t399;
    int t400;
    int t401;
    int t402;
    int v65;
    int v63;
    int v64;
    int t404;
    int t405;
    int t406;
    int t407;
    int v66;
    int v68;
    int t409;
    int t412;
    int t413;
    int t414;
    int t415;
    int t416;
    int t419;
    int t420;
    int t421;
    int t422;
    int t423;
    int t424;
    int t425;
    int t426;
    int t427;
    int t428;
    int t429;
    int t430;
    int v69;
    int v71;
    int t432;
    int t435;
    int t436;
    int t437;
    int t438;
    int t439;
    int t442;
    int t443;
    int t444;
    int t445;
    int t446;
    int t447;
    int t448;
    int t449;
    int t450;
    int t451;
    int t452;
    int t453;
    int t454;
    int t455;
    int t456;
    int t457;
    int v74;
    int v72;
    int v73;
    int t459;
    int t460;
    int t461;
    int t462;
    int v75;
    int v77;
    int t464;
    int t467;
    int t468;
    int t469;
    int t470;
    int t471;
    int t474;
    int t475;
    int t476;
    int t477;
    int t478;
    int t479;
    int t480;
    int t481;
    int t482;
    int t483;
    int t484;
    int t485;
    int v78;
    int v80;
    int t487;
    int t490;
    int t491;
    int t492;
    int t493;
    int t494;
    int t497;
    int t498;
    int t499;
    int t500;
    int t501;
    int t502;
    int t503;
    int t504;
    int t505;
    int t506;
    int t507;
    int t508;
    xEntInit(ent, asset);
    *(void (**)(zEnt *, zScene *, float))((char *)ent + 0x44) = zEntUpdate;
    if (type != 0x498b0000) {
        if ((int)type < 0x498b0000) {
            if (type != 0x49850000) {
                if ((int)type < 0x49850000) {
                    if (type == 0x49840000) {
                        *(unsigned char *)((char *)ent + 0x33) = 16;
                        *(unsigned char *)((char *)ent + 0x5c) = 1;
                        t1 = *(int *)((char *)asset + 0x60);
                        t2 = *(int *)((char *)asset + 0x64);
                        xEntLoadModel(ent);
                        t3 = *(int *)((char *)ent + 0x3c);
                        if (t3) {
                            *(int *)((char *)t3 + 0x64) = t2;
                            *(int *)((char *)t3 + 0x60) = t1;
                        }
                    }
                    t4 = *(int *)((char *)asset + 0xa0);
                    t5 = *(int *)((char *)asset + 0xa4);
                    if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                        t7 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                        t8 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                        if (t7 > 0) {
                            v1 = 0;
                            v2 = 0;
                            for (int i9 = 0; i9 < t7; i9++) {
                                if (!((t5 ^ *(int *)((char *)(t8 + v1) + 0x4)) | (t4 ^ *(int *)((char *)t8 + v1)))) {
                                    v1 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                    v3 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v2 * 4);
                                    goto lab34_1;
                                }
                                v1 += 8;
                                v2++;
                            }
                            v3 = 0;
                            lab34_1:;
                            if (v3 > 0) {
                                t10 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t11 = *(int *)((char *)asset + 0xa0);
                                t12 = *(int *)((char *)asset + 0xa4);
                                t13 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t10 > 0) {
                                    v4 = 0;
                                    idx = 0;
                                    v5 = t13;
                                    for (int i14 = 0; i14 < t10; i14++) {
                                        if (!((t12 ^ *(int *)((char *)(v5 + v4) + 0x4)) | (t11 ^ *(int *)((char *)v5 + v4)))) {
                                            v4 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                            v5 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + idx * 4);
                                            goto lab40_2;
                                        }
                                        v4 += 8;
                                        idx++;
                                    }
                                    idx = -1;
                                    v5 = 0;
                                    lab40_2:;
                                    *(int *)((char *)ent + 0xb8) = v5;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v5, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t15 = *(int *)((char *)ent + 0xb8);
                                    t16 = xAnimTableGetState((xAnimTable *)t15, "stop00");
                                    if (t16) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + idx * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t17 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t17, t16, 0.0f);
                                        *(float *)((char *)t17 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t18 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t18);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t19 = *(int *)((char *)ent + 0x2c);
                                    if ((t19 >> 24) & 1) {
                                        t20 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t19 & 0xffffff) | (((((unsigned int)t19 >> 24) | 1) & 0xff) << 24);
                                        if (!t20) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t21 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t19 & 0xffffff) | ((((t19 >> 24) & 254) & 0xff) << 24);
                                        if (t21) {
                                            xModelHide((xModelInstance *)t21);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t22 = *(int *)((char *)ent + 0xb8);
                                    t23 = xAnimTableGetState((xAnimTable *)t22, "stop00");
                                    if (t23) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t24 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t24, t23, 0.0f);
                                        *(float *)((char *)t24 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t25 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t25);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t26 = *(int *)((char *)ent + 0x2c);
                                    if ((t26 >> 24) & 1) {
                                        t27 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t26 & 0xffffff) | (((((unsigned int)t26 >> 24) | 1) & 0xff) << 24);
                                        if (!t27) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t28 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t26 & 0xffffff) | ((((t26 >> 24) & 254) & 0xff) << 24);
                                        if (t28) {
                                            xModelHide((xModelInstance *)t28);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t29 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t29);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t30 = *(int *)((char *)ent + 0x2c);
                                if ((t30 >> 24) & 1) {
                                    t31 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t30 & 0xffffff) | (((((unsigned int)t30 >> 24) | 1) & 0xff) << 24);
                                    if (!t31) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t32 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t30 & 0xffffff) | ((((t30 >> 24) & 254) & 0xff) << 24);
                                    if (t32) {
                                        xModelHide((xModelInstance *)t32);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        } else {
                            if (0 > 0) {
                                t33 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t34 = *(int *)((char *)asset + 0xa0);
                                t35 = *(int *)((char *)asset + 0xa4);
                                t36 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t33 > 0) {
                                    v6 = 0;
                                    v7 = 0;
                                    v8 = t36;
                                    for (int i37 = 0; i37 < t33; i37++) {
                                        if (!((t35 ^ *(int *)((char *)(v8 + v6) + 0x4)) | (t34 ^ *(int *)((char *)v8 + v6)))) {
                                            v6 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                            v8 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v7 * 4);
                                            goto lab40_3;
                                        }
                                        v6 += 8;
                                        v7++;
                                    }
                                    v7 = -1;
                                    v8 = 0;
                                    lab40_3:;
                                    *(int *)((char *)ent + 0xb8) = v8;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v8, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t38 = *(int *)((char *)ent + 0xb8);
                                    t39 = xAnimTableGetState((xAnimTable *)t38, "stop00");
                                    if (t39) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v7 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t40 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t40, t39, 0.0f);
                                        *(float *)((char *)t40 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t41 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t41);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t42 = *(int *)((char *)ent + 0x2c);
                                    if ((t42 >> 24) & 1) {
                                        t43 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t42 & 0xffffff) | (((((unsigned int)t42 >> 24) | 1) & 0xff) << 24);
                                        if (!t43) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t44 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t42 & 0xffffff) | ((((t42 >> 24) & 254) & 0xff) << 24);
                                        if (t44) {
                                            xModelHide((xModelInstance *)t44);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t45 = *(int *)((char *)ent + 0xb8);
                                    t46 = xAnimTableGetState((xAnimTable *)t45, "stop00");
                                    if (t46) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t47 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t47, t46, 0.0f);
                                        *(float *)((char *)t47 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t48 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t48);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t49 = *(int *)((char *)ent + 0x2c);
                                    if ((t49 >> 24) & 1) {
                                        t50 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t49 & 0xffffff) | (((((unsigned int)t49 >> 24) | 1) & 0xff) << 24);
                                        if (!t50) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t51 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t49 & 0xffffff) | ((((t49 >> 24) & 254) & 0xff) << 24);
                                        if (t51) {
                                            xModelHide((xModelInstance *)t51);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t52 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t52);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t53 = *(int *)((char *)ent + 0x2c);
                                if ((t53 >> 24) & 1) {
                                    t54 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t53 & 0xffffff) | (((((unsigned int)t53 >> 24) | 1) & 0xff) << 24);
                                    if (!t54) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t55 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t53 & 0xffffff) | ((((t53 >> 24) & 254) & 0xff) << 24);
                                    if (t55) {
                                        xModelHide((xModelInstance *)t55);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        }
                    } else {
                        *(int *)((char *)ent + 0xb8) = 0;
                        if (*(int *)((char *)ent + 0x3c)) {
                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                t56 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t56);
                            }
                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                        }
                        t57 = *(int *)((char *)ent + 0x2c);
                        if ((t57 >> 24) & 1) {
                            t58 = *(unsigned short *)((char *)ent + 0xe) & 512;
                            *(int *)((char *)ent + 0x2c) = (t57 & 0xffffff) | (((((unsigned int)t57 >> 24) | 1) & 0xff) << 24);
                            if (!t58) {
                                if (*(int *)((char *)ent + 0x3c)) {
                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                        } else {
                            t59 = *(int *)((char *)ent + 0x3c);
                            *(int *)((char *)ent + 0x2c) = (t57 & 0xffffff) | ((((t57 >> 24) & 254) & 0xff) << 24);
                            if (t59) {
                                xModelHide((xModelInstance *)t59);
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                        xEntInitForType(ent);
                        return;
                    }
                } else {
                    if (type != 0x49880000) {
                        t60 = *(int *)((char *)asset + 0xa0);
                        t61 = *(int *)((char *)asset + 0xa4);
                        if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                            t62 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                            t63 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                            if (t62 > 0) {
                                v9 = 0;
                                v10 = 0;
                                for (int i64 = 0; i64 < t62; i64++) {
                                    if (!((t61 ^ *(int *)((char *)(t63 + v9) + 0x4)) | (t60 ^ *(int *)((char *)t63 + v9)))) {
                                        v9 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                        v11 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v10 * 4);
                                        goto lab34_4;
                                    }
                                    v9 += 8;
                                    v10++;
                                }
                                v11 = 0;
                                lab34_4:;
                                if (v11 > 0) {
                                    t65 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                    t66 = *(int *)((char *)asset + 0xa0);
                                    t67 = *(int *)((char *)asset + 0xa4);
                                    t68 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                    if (t65 > 0) {
                                        v12 = 0;
                                        v13 = 0;
                                        v14 = t68;
                                        for (int i69 = 0; i69 < t65; i69++) {
                                            if (!((t67 ^ *(int *)((char *)(v14 + v12) + 0x4)) | (t66 ^ *(int *)((char *)v14 + v12)))) {
                                                v12 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                v14 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v13 * 4);
                                                goto lab40_5;
                                            }
                                            v12 += 8;
                                            v13++;
                                        }
                                        v13 = -1;
                                        v14 = 0;
                                        lab40_5:;
                                        *(int *)((char *)ent + 0xb8) = v14;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v14, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t70 = *(int *)((char *)ent + 0xb8);
                                        t71 = xAnimTableGetState((xAnimTable *)t70, "stop00");
                                        if (t71) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v13 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t72 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t72, t71, 0.0f);
                                            *(float *)((char *)t72 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t73 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t73);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t74 = *(int *)((char *)ent + 0x2c);
                                        if ((t74 >> 24) & 1) {
                                            t75 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t74 & 0xffffff) | (((((unsigned int)t74 >> 24) | 1) & 0xff) << 24);
                                            if (!t75) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t76 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t74 & 0xffffff) | ((((t74 >> 24) & 254) & 0xff) << 24);
                                            if (t76) {
                                                xModelHide((xModelInstance *)t76);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t77 = *(int *)((char *)ent + 0xb8);
                                        t78 = xAnimTableGetState((xAnimTable *)t77, "stop00");
                                        if (t78) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t79 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t79, t78, 0.0f);
                                            *(float *)((char *)t79 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t80 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t80);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t81 = *(int *)((char *)ent + 0x2c);
                                        if ((t81 >> 24) & 1) {
                                            t82 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t81 & 0xffffff) | (((((unsigned int)t81 >> 24) | 1) & 0xff) << 24);
                                            if (!t82) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t83 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t81 & 0xffffff) | ((((t81 >> 24) & 254) & 0xff) << 24);
                                            if (t83) {
                                                xModelHide((xModelInstance *)t83);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t84 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t84);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t85 = *(int *)((char *)ent + 0x2c);
                                    if ((t85 >> 24) & 1) {
                                        t86 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t85 & 0xffffff) | (((((unsigned int)t85 >> 24) | 1) & 0xff) << 24);
                                        if (!t86) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t87 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t85 & 0xffffff) | ((((t85 >> 24) & 254) & 0xff) << 24);
                                        if (t87) {
                                            xModelHide((xModelInstance *)t87);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                if (0 > 0) {
                                    t88 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                    t89 = *(int *)((char *)asset + 0xa0);
                                    t90 = *(int *)((char *)asset + 0xa4);
                                    t91 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                    if (t88 > 0) {
                                        v15 = 0;
                                        v16 = 0;
                                        v17 = t91;
                                        for (int i92 = 0; i92 < t88; i92++) {
                                            if (!((t90 ^ *(int *)((char *)(v17 + v15) + 0x4)) | (t89 ^ *(int *)((char *)v17 + v15)))) {
                                                v15 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                v17 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v16 * 4);
                                                goto lab40_6;
                                            }
                                            v15 += 8;
                                            v16++;
                                        }
                                        v16 = -1;
                                        v17 = 0;
                                        lab40_6:;
                                        *(int *)((char *)ent + 0xb8) = v17;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v17, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t93 = *(int *)((char *)ent + 0xb8);
                                        t94 = xAnimTableGetState((xAnimTable *)t93, "stop00");
                                        if (t94) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v16 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t95 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t95, t94, 0.0f);
                                            *(float *)((char *)t95 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t96 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t96);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t97 = *(int *)((char *)ent + 0x2c);
                                        if ((t97 >> 24) & 1) {
                                            t98 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t97 & 0xffffff) | (((((unsigned int)t97 >> 24) | 1) & 0xff) << 24);
                                            if (!t98) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t99 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t97 & 0xffffff) | ((((t97 >> 24) & 254) & 0xff) << 24);
                                            if (t99) {
                                                xModelHide((xModelInstance *)t99);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t100 = *(int *)((char *)ent + 0xb8);
                                        t101 = xAnimTableGetState((xAnimTable *)t100, "stop00");
                                        if (t101) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t102 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t102, t101, 0.0f);
                                            *(float *)((char *)t102 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t103 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t103);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t104 = *(int *)((char *)ent + 0x2c);
                                        if ((t104 >> 24) & 1) {
                                            t105 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t104 & 0xffffff) | (((((unsigned int)t104 >> 24) | 1) & 0xff) << 24);
                                            if (!t105) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t106 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t104 & 0xffffff) | ((((t104 >> 24) & 254) & 0xff) << 24);
                                            if (t106) {
                                                xModelHide((xModelInstance *)t106);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t107 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t107);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t108 = *(int *)((char *)ent + 0x2c);
                                    if ((t108 >> 24) & 1) {
                                        t109 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t108 & 0xffffff) | (((((unsigned int)t108 >> 24) | 1) & 0xff) << 24);
                                        if (!t109) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t110 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t108 & 0xffffff) | ((((t108 >> 24) & 254) & 0xff) << 24);
                                        if (t110) {
                                            xModelHide((xModelInstance *)t110);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            }
                        } else {
                            *(int *)((char *)ent + 0xb8) = 0;
                            if (*(int *)((char *)ent + 0x3c)) {
                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                    t111 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t111);
                                }
                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                            }
                            t112 = *(int *)((char *)ent + 0x2c);
                            if ((t112 >> 24) & 1) {
                                t113 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                *(int *)((char *)ent + 0x2c) = (t112 & 0xffffff) | (((((unsigned int)t112 >> 24) | 1) & 0xff) << 24);
                                if (!t113) {
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                            } else {
                                t114 = *(int *)((char *)ent + 0x3c);
                                *(int *)((char *)ent + 0x2c) = (t112 & 0xffffff) | ((((t112 >> 24) & 254) & 0xff) << 24);
                                if (t114) {
                                    xModelHide((xModelInstance *)t114);
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                            xEntInitForType(ent);
                            return;
                        }
                    } else {
                        *(unsigned char *)((char *)ent + 0x33) = 4;
                        *(unsigned char *)((char *)ent + 0x5c) = 4;
                        t115 = *(int *)((char *)asset + 0x60);
                        t116 = *(int *)((char *)asset + 0x64);
                        xEntLoadModel(ent);
                        t117 = *(int *)((char *)ent + 0x3c);
                        if (t117) {
                            *(int *)((char *)t117 + 0x64) = t116;
                            *(int *)((char *)t117 + 0x60) = t115;
                        }
                        if (*(int *)((char *)ent + 0x3c)) {
                            *(int *)((char *)ent + 0x84) = *(int *)((char *)ent + 0x3c) + 32;
                            t118 = *(int *)((char *)asset + 0xa0);
                            t119 = *(int *)((char *)asset + 0xa4);
                            if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                                t120 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t121 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t120 > 0) {
                                    v18 = 0;
                                    v19 = 0;
                                    for (int i122 = 0; i122 < t120; i122++) {
                                        if (!((t119 ^ *(int *)((char *)(t121 + v18) + 0x4)) | (t118 ^ *(int *)((char *)t121 + v18)))) {
                                            v18 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                            v20 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v19 * 4);
                                            goto lab34_7;
                                        }
                                        v18 += 8;
                                        v19++;
                                    }
                                    v20 = 0;
                                    lab34_7:;
                                    if (v20 > 0) {
                                        t123 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                        t124 = *(int *)((char *)asset + 0xa0);
                                        t125 = *(int *)((char *)asset + 0xa4);
                                        t126 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                        if (t123 > 0) {
                                            v21 = 0;
                                            v22 = 0;
                                            v23 = t126;
                                            for (int i127 = 0; i127 < t123; i127++) {
                                                if (!((t125 ^ *(int *)((char *)(v23 + v21) + 0x4)) | (t124 ^ *(int *)((char *)v23 + v21)))) {
                                                    v21 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                    v23 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v22 * 4);
                                                    goto lab40_8;
                                                }
                                                v21 += 8;
                                                v22++;
                                            }
                                            v22 = -1;
                                            v23 = 0;
                                            lab40_8:;
                                            *(int *)((char *)ent + 0xb8) = v23;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v23, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t128 = *(int *)((char *)ent + 0xb8);
                                            t129 = xAnimTableGetState((xAnimTable *)t128, "stop00");
                                            if (t129) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v22 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t130 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t130, t129, 0.0f);
                                                *(float *)((char *)t130 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t131 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t131);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t132 = *(int *)((char *)ent + 0x2c);
                                            if ((t132 >> 24) & 1) {
                                                t133 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t132 & 0xffffff) | (((((unsigned int)t132 >> 24) | 1) & 0xff) << 24);
                                                if (!t133) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t134 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t132 & 0xffffff) | ((((t132 >> 24) & 254) & 0xff) << 24);
                                                if (t134) {
                                                    xModelHide((xModelInstance *)t134);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        } else {
                                            *(int *)((char *)ent + 0xb8) = 0;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t135 = *(int *)((char *)ent + 0xb8);
                                            t136 = xAnimTableGetState((xAnimTable *)t135, "stop00");
                                            if (t136) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t137 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t137, t136, 0.0f);
                                                *(float *)((char *)t137 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t138 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t138);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t139 = *(int *)((char *)ent + 0x2c);
                                            if ((t139 >> 24) & 1) {
                                                t140 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t139 & 0xffffff) | (((((unsigned int)t139 >> 24) | 1) & 0xff) << 24);
                                                if (!t140) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t141 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t139 & 0xffffff) | ((((t139 >> 24) & 254) & 0xff) << 24);
                                                if (t141) {
                                                    xModelHide((xModelInstance *)t141);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        }
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t142 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t142);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t143 = *(int *)((char *)ent + 0x2c);
                                        if ((t143 >> 24) & 1) {
                                            t144 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t143 & 0xffffff) | (((((unsigned int)t143 >> 24) | 1) & 0xff) << 24);
                                            if (!t144) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t145 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t143 & 0xffffff) | ((((t143 >> 24) & 254) & 0xff) << 24);
                                            if (t145) {
                                                xModelHide((xModelInstance *)t145);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                } else {
                                    if (0 > 0) {
                                        t146 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                        t147 = *(int *)((char *)asset + 0xa0);
                                        t148 = *(int *)((char *)asset + 0xa4);
                                        t149 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                        if (t146 > 0) {
                                            v24 = 0;
                                            v25 = 0;
                                            v26 = t149;
                                            for (int i150 = 0; i150 < t146; i150++) {
                                                if (!((t148 ^ *(int *)((char *)(v26 + v24) + 0x4)) | (t147 ^ *(int *)((char *)v26 + v24)))) {
                                                    v24 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                    v26 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v25 * 4);
                                                    goto lab40_9;
                                                }
                                                v24 += 8;
                                                v25++;
                                            }
                                            v25 = -1;
                                            v26 = 0;
                                            lab40_9:;
                                            *(int *)((char *)ent + 0xb8) = v26;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v26, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t151 = *(int *)((char *)ent + 0xb8);
                                            t152 = xAnimTableGetState((xAnimTable *)t151, "stop00");
                                            if (t152) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v25 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t153 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t153, t152, 0.0f);
                                                *(float *)((char *)t153 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t154 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t154);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t155 = *(int *)((char *)ent + 0x2c);
                                            if ((t155 >> 24) & 1) {
                                                t156 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t155 & 0xffffff) | (((((unsigned int)t155 >> 24) | 1) & 0xff) << 24);
                                                if (!t156) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t157 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t155 & 0xffffff) | ((((t155 >> 24) & 254) & 0xff) << 24);
                                                if (t157) {
                                                    xModelHide((xModelInstance *)t157);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        } else {
                                            *(int *)((char *)ent + 0xb8) = 0;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t158 = *(int *)((char *)ent + 0xb8);
                                            t159 = xAnimTableGetState((xAnimTable *)t158, "stop00");
                                            if (t159) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t160 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t160, t159, 0.0f);
                                                *(float *)((char *)t160 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t161 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t161);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t162 = *(int *)((char *)ent + 0x2c);
                                            if ((t162 >> 24) & 1) {
                                                t163 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t162 & 0xffffff) | (((((unsigned int)t162 >> 24) | 1) & 0xff) << 24);
                                                if (!t163) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t164 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t162 & 0xffffff) | ((((t162 >> 24) & 254) & 0xff) << 24);
                                                if (t164) {
                                                    xModelHide((xModelInstance *)t164);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        }
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t165 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t165);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t166 = *(int *)((char *)ent + 0x2c);
                                        if ((t166 >> 24) & 1) {
                                            t167 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t166 & 0xffffff) | (((((unsigned int)t166 >> 24) | 1) & 0xff) << 24);
                                            if (!t167) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t168 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t166 & 0xffffff) | ((((t166 >> 24) & 254) & 0xff) << 24);
                                            if (t168) {
                                                xModelHide((xModelInstance *)t168);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t169 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t169);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t170 = *(int *)((char *)ent + 0x2c);
                                if ((t170 >> 24) & 1) {
                                    t171 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t170 & 0xffffff) | (((((unsigned int)t170 >> 24) | 1) & 0xff) << 24);
                                    if (!t171) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t172 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t170 & 0xffffff) | ((((t170 >> 24) & 254) & 0xff) << 24);
                                    if (t172) {
                                        xModelHide((xModelInstance *)t172);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        } else {
                            return;
                        }
                    }
                }
            } else {
                *(unsigned char *)((char *)ent + 0x33) = 4;
                *(unsigned char *)((char *)ent + 0x5c) = 4;
                t173 = *(int *)((char *)asset + 0x60);
                t174 = *(int *)((char *)asset + 0x64);
                xEntLoadModel(ent);
                t175 = *(int *)((char *)ent + 0x3c);
                if (t175) {
                    *(int *)((char *)t175 + 0x64) = t174;
                    *(int *)((char *)t175 + 0x60) = t173;
                }
                if (*(int *)((char *)ent + 0x3c)) {
                    *(int *)((char *)ent + 0x84) = *(int *)((char *)ent + 0x3c) + 32;
                    t176 = *(int *)((char *)asset + 0xa0);
                    t177 = *(int *)((char *)asset + 0xa4);
                    if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                        t178 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                        t179 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                        if (t178 > 0) {
                            v27 = 0;
                            v28 = 0;
                            for (int i180 = 0; i180 < t178; i180++) {
                                if (!((t177 ^ *(int *)((char *)(t179 + v27) + 0x4)) | (t176 ^ *(int *)((char *)t179 + v27)))) {
                                    v27 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                    v29 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v28 * 4);
                                    goto lab34_10;
                                }
                                v27 += 8;
                                v28++;
                            }
                            v29 = 0;
                            lab34_10:;
                            if (v29 > 0) {
                                t181 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t182 = *(int *)((char *)asset + 0xa0);
                                t183 = *(int *)((char *)asset + 0xa4);
                                t184 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t181 > 0) {
                                    v30 = 0;
                                    v31 = 0;
                                    v32 = t184;
                                    for (int i185 = 0; i185 < t181; i185++) {
                                        if (!((t183 ^ *(int *)((char *)(v32 + v30) + 0x4)) | (t182 ^ *(int *)((char *)v32 + v30)))) {
                                            v30 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                            v32 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v31 * 4);
                                            goto lab40_11;
                                        }
                                        v30 += 8;
                                        v31++;
                                    }
                                    v31 = -1;
                                    v32 = 0;
                                    lab40_11:;
                                    *(int *)((char *)ent + 0xb8) = v32;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v32, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t186 = *(int *)((char *)ent + 0xb8);
                                    t187 = xAnimTableGetState((xAnimTable *)t186, "stop00");
                                    if (t187) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v31 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t188 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t188, t187, 0.0f);
                                        *(float *)((char *)t188 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t189 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t189);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t190 = *(int *)((char *)ent + 0x2c);
                                    if ((t190 >> 24) & 1) {
                                        t191 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t190 & 0xffffff) | (((((unsigned int)t190 >> 24) | 1) & 0xff) << 24);
                                        if (!t191) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t192 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t190 & 0xffffff) | ((((t190 >> 24) & 254) & 0xff) << 24);
                                        if (t192) {
                                            xModelHide((xModelInstance *)t192);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t193 = *(int *)((char *)ent + 0xb8);
                                    t194 = xAnimTableGetState((xAnimTable *)t193, "stop00");
                                    if (t194) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t195 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t195, t194, 0.0f);
                                        *(float *)((char *)t195 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t196 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t196);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t197 = *(int *)((char *)ent + 0x2c);
                                    if ((t197 >> 24) & 1) {
                                        t198 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t197 & 0xffffff) | (((((unsigned int)t197 >> 24) | 1) & 0xff) << 24);
                                        if (!t198) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t199 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t197 & 0xffffff) | ((((t197 >> 24) & 254) & 0xff) << 24);
                                        if (t199) {
                                            xModelHide((xModelInstance *)t199);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t200 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t200);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t201 = *(int *)((char *)ent + 0x2c);
                                if ((t201 >> 24) & 1) {
                                    t202 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t201 & 0xffffff) | (((((unsigned int)t201 >> 24) | 1) & 0xff) << 24);
                                    if (!t202) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t203 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t201 & 0xffffff) | ((((t201 >> 24) & 254) & 0xff) << 24);
                                    if (t203) {
                                        xModelHide((xModelInstance *)t203);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        } else {
                            if (0 > 0) {
                                t204 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t205 = *(int *)((char *)asset + 0xa0);
                                t206 = *(int *)((char *)asset + 0xa4);
                                t207 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t204 > 0) {
                                    v33 = 0;
                                    v34 = 0;
                                    v35 = t207;
                                    for (int i208 = 0; i208 < t204; i208++) {
                                        if (!((t206 ^ *(int *)((char *)(v35 + v33) + 0x4)) | (t205 ^ *(int *)((char *)v35 + v33)))) {
                                            v33 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                            v35 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v34 * 4);
                                            goto lab40_12;
                                        }
                                        v33 += 8;
                                        v34++;
                                    }
                                    v34 = -1;
                                    v35 = 0;
                                    lab40_12:;
                                    *(int *)((char *)ent + 0xb8) = v35;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v35, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t209 = *(int *)((char *)ent + 0xb8);
                                    t210 = xAnimTableGetState((xAnimTable *)t209, "stop00");
                                    if (t210) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v34 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t211 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t211, t210, 0.0f);
                                        *(float *)((char *)t211 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t212 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t212);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t213 = *(int *)((char *)ent + 0x2c);
                                    if ((t213 >> 24) & 1) {
                                        t214 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t213 & 0xffffff) | (((((unsigned int)t213 >> 24) | 1) & 0xff) << 24);
                                        if (!t214) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t215 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t213 & 0xffffff) | ((((t213 >> 24) & 254) & 0xff) << 24);
                                        if (t215) {
                                            xModelHide((xModelInstance *)t215);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t216 = *(int *)((char *)ent + 0xb8);
                                    t217 = xAnimTableGetState((xAnimTable *)t216, "stop00");
                                    if (t217) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t218 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t218, t217, 0.0f);
                                        *(float *)((char *)t218 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t219 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t219);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t220 = *(int *)((char *)ent + 0x2c);
                                    if ((t220 >> 24) & 1) {
                                        t221 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t220 & 0xffffff) | (((((unsigned int)t220 >> 24) | 1) & 0xff) << 24);
                                        if (!t221) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t222 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t220 & 0xffffff) | ((((t220 >> 24) & 254) & 0xff) << 24);
                                        if (t222) {
                                            xModelHide((xModelInstance *)t222);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t223 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t223);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t224 = *(int *)((char *)ent + 0x2c);
                                if ((t224 >> 24) & 1) {
                                    t225 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t224 & 0xffffff) | (((((unsigned int)t224 >> 24) | 1) & 0xff) << 24);
                                    if (!t225) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t226 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t224 & 0xffffff) | ((((t224 >> 24) & 254) & 0xff) << 24);
                                    if (t226) {
                                        xModelHide((xModelInstance *)t226);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        }
                    } else {
                        *(int *)((char *)ent + 0xb8) = 0;
                        if (*(int *)((char *)ent + 0x3c)) {
                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                t227 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t227);
                            }
                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                        }
                        t228 = *(int *)((char *)ent + 0x2c);
                        if ((t228 >> 24) & 1) {
                            t229 = *(unsigned short *)((char *)ent + 0xe) & 512;
                            *(int *)((char *)ent + 0x2c) = (t228 & 0xffffff) | (((((unsigned int)t228 >> 24) | 1) & 0xff) << 24);
                            if (!t229) {
                                if (*(int *)((char *)ent + 0x3c)) {
                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                        } else {
                            t230 = *(int *)((char *)ent + 0x3c);
                            *(int *)((char *)ent + 0x2c) = (t228 & 0xffffff) | ((((t228 >> 24) & 254) & 0xff) << 24);
                            if (t230) {
                                xModelHide((xModelInstance *)t230);
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                        xEntInitForType(ent);
                        return;
                    }
                } else {
                    return;
                }
            }
        } else {
            if (type != 0x49a40000) {
                if ((int)type < 0x49a40000) {
                    if (type != 0x49990000) {
                        t231 = *(int *)((char *)asset + 0xa0);
                        t232 = *(int *)((char *)asset + 0xa4);
                        if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                            t233 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                            t234 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                            if (t233 > 0) {
                                v36 = 0;
                                v37 = 0;
                                for (int i235 = 0; i235 < t233; i235++) {
                                    if (!((t232 ^ *(int *)((char *)(t234 + v36) + 0x4)) | (t231 ^ *(int *)((char *)t234 + v36)))) {
                                        v36 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                        v38 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v37 * 4);
                                        goto lab34_13;
                                    }
                                    v36 += 8;
                                    v37++;
                                }
                                v38 = 0;
                                lab34_13:;
                                if (v38 > 0) {
                                    t236 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                    t237 = *(int *)((char *)asset + 0xa0);
                                    t238 = *(int *)((char *)asset + 0xa4);
                                    t239 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                    if (t236 > 0) {
                                        v39 = 0;
                                        v40 = 0;
                                        v41 = t239;
                                        for (int i240 = 0; i240 < t236; i240++) {
                                            if (!((t238 ^ *(int *)((char *)(v41 + v39) + 0x4)) | (t237 ^ *(int *)((char *)v41 + v39)))) {
                                                v39 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                v41 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v40 * 4);
                                                goto lab40_14;
                                            }
                                            v39 += 8;
                                            v40++;
                                        }
                                        v40 = -1;
                                        v41 = 0;
                                        lab40_14:;
                                        *(int *)((char *)ent + 0xb8) = v41;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v41, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t241 = *(int *)((char *)ent + 0xb8);
                                        t242 = xAnimTableGetState((xAnimTable *)t241, "stop00");
                                        if (t242) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v40 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t243 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t243, t242, 0.0f);
                                            *(float *)((char *)t243 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t244 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t244);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t245 = *(int *)((char *)ent + 0x2c);
                                        if ((t245 >> 24) & 1) {
                                            t246 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t245 & 0xffffff) | (((((unsigned int)t245 >> 24) | 1) & 0xff) << 24);
                                            if (!t246) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t247 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t245 & 0xffffff) | ((((t245 >> 24) & 254) & 0xff) << 24);
                                            if (t247) {
                                                xModelHide((xModelInstance *)t247);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t248 = *(int *)((char *)ent + 0xb8);
                                        t249 = xAnimTableGetState((xAnimTable *)t248, "stop00");
                                        if (t249) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t250 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t250, t249, 0.0f);
                                            *(float *)((char *)t250 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t251 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t251);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t252 = *(int *)((char *)ent + 0x2c);
                                        if ((t252 >> 24) & 1) {
                                            t253 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t252 & 0xffffff) | (((((unsigned int)t252 >> 24) | 1) & 0xff) << 24);
                                            if (!t253) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t254 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t252 & 0xffffff) | ((((t252 >> 24) & 254) & 0xff) << 24);
                                            if (t254) {
                                                xModelHide((xModelInstance *)t254);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t255 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t255);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t256 = *(int *)((char *)ent + 0x2c);
                                    if ((t256 >> 24) & 1) {
                                        t257 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t256 & 0xffffff) | (((((unsigned int)t256 >> 24) | 1) & 0xff) << 24);
                                        if (!t257) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t258 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t256 & 0xffffff) | ((((t256 >> 24) & 254) & 0xff) << 24);
                                        if (t258) {
                                            xModelHide((xModelInstance *)t258);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                if (0 > 0) {
                                    t259 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                    t260 = *(int *)((char *)asset + 0xa0);
                                    t261 = *(int *)((char *)asset + 0xa4);
                                    t262 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                    if (t259 > 0) {
                                        v42 = 0;
                                        v43 = 0;
                                        v44 = t262;
                                        for (int i263 = 0; i263 < t259; i263++) {
                                            if (!((t261 ^ *(int *)((char *)(v44 + v42) + 0x4)) | (t260 ^ *(int *)((char *)v44 + v42)))) {
                                                v42 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                v44 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v43 * 4);
                                                goto lab40_15;
                                            }
                                            v42 += 8;
                                            v43++;
                                        }
                                        v43 = -1;
                                        v44 = 0;
                                        lab40_15:;
                                        *(int *)((char *)ent + 0xb8) = v44;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v44, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t264 = *(int *)((char *)ent + 0xb8);
                                        t265 = xAnimTableGetState((xAnimTable *)t264, "stop00");
                                        if (t265) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v43 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t266 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t266, t265, 0.0f);
                                            *(float *)((char *)t266 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t267 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t267);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t268 = *(int *)((char *)ent + 0x2c);
                                        if ((t268 >> 24) & 1) {
                                            t269 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t268 & 0xffffff) | (((((unsigned int)t268 >> 24) | 1) & 0xff) << 24);
                                            if (!t269) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t270 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t268 & 0xffffff) | ((((t268 >> 24) & 254) & 0xff) << 24);
                                            if (t270) {
                                                xModelHide((xModelInstance *)t270);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        t271 = *(int *)((char *)ent + 0xb8);
                                        t272 = xAnimTableGetState((xAnimTable *)t271, "stop00");
                                        if (t272) {
                                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                            t273 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                            xAnimPlaySetState((xAnimSingle *)t273, t272, 0.0f);
                                            *(float *)((char *)t273 + 0xc) = 1.0f;
                                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t274 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t274);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t275 = *(int *)((char *)ent + 0x2c);
                                        if ((t275 >> 24) & 1) {
                                            t276 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t275 & 0xffffff) | (((((unsigned int)t275 >> 24) | 1) & 0xff) << 24);
                                            if (!t276) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t277 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t275 & 0xffffff) | ((((t275 >> 24) & 254) & 0xff) << 24);
                                            if (t277) {
                                                xModelHide((xModelInstance *)t277);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t278 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t278);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t279 = *(int *)((char *)ent + 0x2c);
                                    if ((t279 >> 24) & 1) {
                                        t280 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t279 & 0xffffff) | (((((unsigned int)t279 >> 24) | 1) & 0xff) << 24);
                                        if (!t280) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t281 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t279 & 0xffffff) | ((((t279 >> 24) & 254) & 0xff) << 24);
                                        if (t281) {
                                            xModelHide((xModelInstance *)t281);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            }
                        } else {
                            *(int *)((char *)ent + 0xb8) = 0;
                            if (*(int *)((char *)ent + 0x3c)) {
                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                    t282 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t282);
                                }
                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                            }
                            t283 = *(int *)((char *)ent + 0x2c);
                            if ((t283 >> 24) & 1) {
                                t284 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                *(int *)((char *)ent + 0x2c) = (t283 & 0xffffff) | (((((unsigned int)t283 >> 24) | 1) & 0xff) << 24);
                                if (!t284) {
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                            } else {
                                t285 = *(int *)((char *)ent + 0x3c);
                                *(int *)((char *)ent + 0x2c) = (t283 & 0xffffff) | ((((t283 >> 24) & 254) & 0xff) << 24);
                                if (t285) {
                                    xModelHide((xModelInstance *)t285);
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                            xEntInitForType(ent);
                            return;
                        }
                    } else {
                        *(unsigned char *)((char *)ent + 0x33) = 2;
                        *(unsigned char *)((char *)ent + 0x5c) = 4;
                        t286 = *(int *)((char *)asset + 0x60);
                        t287 = *(int *)((char *)asset + 0x64);
                        xEntLoadModel(ent);
                        t288 = *(int *)((char *)ent + 0x3c);
                        if (t288) {
                            *(int *)((char *)t288 + 0x64) = t287;
                            *(int *)((char *)t288 + 0x60) = t286;
                        }
                        if (*(int *)((char *)ent + 0x3c)) {
                            *(int *)((char *)ent + 0x84) = *(int *)((char *)ent + 0x3c) + 32;
                            t289 = *(int *)((char *)asset + 0xa0);
                            t290 = *(int *)((char *)asset + 0xa4);
                            if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                                t291 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t292 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t291 > 0) {
                                    v45 = 0;
                                    v46 = 0;
                                    for (int i293 = 0; i293 < t291; i293++) {
                                        if (!((t290 ^ *(int *)((char *)(t292 + v45) + 0x4)) | (t289 ^ *(int *)((char *)t292 + v45)))) {
                                            v45 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                            v47 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v46 * 4);
                                            goto lab34_16;
                                        }
                                        v45 += 8;
                                        v46++;
                                    }
                                    v47 = 0;
                                    lab34_16:;
                                    if (v47 > 0) {
                                        t294 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                        t295 = *(int *)((char *)asset + 0xa0);
                                        t296 = *(int *)((char *)asset + 0xa4);
                                        t297 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                        if (t294 > 0) {
                                            v48 = 0;
                                            v49 = 0;
                                            v50 = t297;
                                            for (int i298 = 0; i298 < t294; i298++) {
                                                if (!((t296 ^ *(int *)((char *)(v50 + v48) + 0x4)) | (t295 ^ *(int *)((char *)v50 + v48)))) {
                                                    v48 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                    v50 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v49 * 4);
                                                    goto lab40_17;
                                                }
                                                v48 += 8;
                                                v49++;
                                            }
                                            v49 = -1;
                                            v50 = 0;
                                            lab40_17:;
                                            *(int *)((char *)ent + 0xb8) = v50;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v50, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t299 = *(int *)((char *)ent + 0xb8);
                                            t300 = xAnimTableGetState((xAnimTable *)t299, "stop00");
                                            if (t300) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v49 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t301 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t301, t300, 0.0f);
                                                *(float *)((char *)t301 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t302 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t302);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t303 = *(int *)((char *)ent + 0x2c);
                                            if ((t303 >> 24) & 1) {
                                                t304 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t303 & 0xffffff) | (((((unsigned int)t303 >> 24) | 1) & 0xff) << 24);
                                                if (!t304) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t305 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t303 & 0xffffff) | ((((t303 >> 24) & 254) & 0xff) << 24);
                                                if (t305) {
                                                    xModelHide((xModelInstance *)t305);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        } else {
                                            *(int *)((char *)ent + 0xb8) = 0;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t306 = *(int *)((char *)ent + 0xb8);
                                            t307 = xAnimTableGetState((xAnimTable *)t306, "stop00");
                                            if (t307) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t308 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t308, t307, 0.0f);
                                                *(float *)((char *)t308 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t309 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t309);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t310 = *(int *)((char *)ent + 0x2c);
                                            if ((t310 >> 24) & 1) {
                                                t311 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t310 & 0xffffff) | (((((unsigned int)t310 >> 24) | 1) & 0xff) << 24);
                                                if (!t311) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t312 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t310 & 0xffffff) | ((((t310 >> 24) & 254) & 0xff) << 24);
                                                if (t312) {
                                                    xModelHide((xModelInstance *)t312);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        }
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t313 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t313);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t314 = *(int *)((char *)ent + 0x2c);
                                        if ((t314 >> 24) & 1) {
                                            t315 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t314 & 0xffffff) | (((((unsigned int)t314 >> 24) | 1) & 0xff) << 24);
                                            if (!t315) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t316 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t314 & 0xffffff) | ((((t314 >> 24) & 254) & 0xff) << 24);
                                            if (t316) {
                                                xModelHide((xModelInstance *)t316);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                } else {
                                    if (0 > 0) {
                                        t317 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                        t318 = *(int *)((char *)asset + 0xa0);
                                        t319 = *(int *)((char *)asset + 0xa4);
                                        t320 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                        if (t317 > 0) {
                                            v51 = 0;
                                            v52 = 0;
                                            v53 = t320;
                                            for (int i321 = 0; i321 < t317; i321++) {
                                                if (!((t319 ^ *(int *)((char *)(v53 + v51) + 0x4)) | (t318 ^ *(int *)((char *)v53 + v51)))) {
                                                    v51 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                                    v53 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v52 * 4);
                                                    goto lab40_18;
                                                }
                                                v51 += 8;
                                                v52++;
                                            }
                                            v52 = -1;
                                            v53 = 0;
                                            lab40_18:;
                                            *(int *)((char *)ent + 0xb8) = v53;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v53, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t322 = *(int *)((char *)ent + 0xb8);
                                            t323 = xAnimTableGetState((xAnimTable *)t322, "stop00");
                                            if (t323) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v52 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t324 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t324, t323, 0.0f);
                                                *(float *)((char *)t324 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t325 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t325);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t326 = *(int *)((char *)ent + 0x2c);
                                            if ((t326 >> 24) & 1) {
                                                t327 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t326 & 0xffffff) | (((((unsigned int)t326 >> 24) | 1) & 0xff) << 24);
                                                if (!t327) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t328 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t326 & 0xffffff) | ((((t326 >> 24) & 254) & 0xff) << 24);
                                                if (t328) {
                                                    xModelHide((xModelInstance *)t328);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        } else {
                                            *(int *)((char *)ent + 0xb8) = 0;
                                            xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            t329 = *(int *)((char *)ent + 0xb8);
                                            t330 = xAnimTableGetState((xAnimTable *)t329, "stop00");
                                            if (t330) {
                                                zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                                t331 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                                xAnimPlaySetState((xAnimSingle *)t331, t330, 0.0f);
                                                *(float *)((char *)t331 + 0xc) = 1.0f;
                                                xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                    t332 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t332);
                                                }
                                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                            }
                                            t333 = *(int *)((char *)ent + 0x2c);
                                            if ((t333 >> 24) & 1) {
                                                t334 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                                *(int *)((char *)ent + 0x2c) = (t333 & 0xffffff) | (((((unsigned int)t333 >> 24) | 1) & 0xff) << 24);
                                                if (!t334) {
                                                    if (*(int *)((char *)ent + 0x3c)) {
                                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                    }
                                                    if (*(int *)((char *)ent + 0x38)) {
                                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                    }
                                                }
                                            } else {
                                                t335 = *(int *)((char *)ent + 0x3c);
                                                *(int *)((char *)ent + 0x2c) = (t333 & 0xffffff) | ((((t333 >> 24) & 254) & 0xff) << 24);
                                                if (t335) {
                                                    xModelHide((xModelInstance *)t335);
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                            xEntInitForType(ent);
                                            return;
                                        }
                                    } else {
                                        *(int *)((char *)ent + 0xb8) = 0;
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                                t336 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t336);
                                            }
                                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                        }
                                        t337 = *(int *)((char *)ent + 0x2c);
                                        if ((t337 >> 24) & 1) {
                                            t338 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                            *(int *)((char *)ent + 0x2c) = (t337 & 0xffffff) | (((((unsigned int)t337 >> 24) | 1) & 0xff) << 24);
                                            if (!t338) {
                                                if (*(int *)((char *)ent + 0x3c)) {
                                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                                }
                                                if (*(int *)((char *)ent + 0x38)) {
                                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                                }
                                            }
                                        } else {
                                            t339 = *(int *)((char *)ent + 0x3c);
                                            *(int *)((char *)ent + 0x2c) = (t337 & 0xffffff) | ((((t337 >> 24) & 254) & 0xff) << 24);
                                            if (t339) {
                                                xModelHide((xModelInstance *)t339);
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                        xEntInitForType(ent);
                                        return;
                                    }
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t340 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t340);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t341 = *(int *)((char *)ent + 0x2c);
                                if ((t341 >> 24) & 1) {
                                    t342 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t341 & 0xffffff) | (((((unsigned int)t341 >> 24) | 1) & 0xff) << 24);
                                    if (!t342) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t343 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t341 & 0xffffff) | ((((t341 >> 24) & 254) & 0xff) << 24);
                                    if (t343) {
                                        xModelHide((xModelInstance *)t343);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        } else {
                            return;
                        }
                    }
                } else {
                    t344 = *(int *)((char *)asset + 0xa0);
                    t345 = *(int *)((char *)asset + 0xa4);
                    if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                        t346 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                        t347 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                        if (t346 > 0) {
                            v54 = 0;
                            v55 = 0;
                            for (int i348 = 0; i348 < t346; i348++) {
                                if (!((t345 ^ *(int *)((char *)(t347 + v54) + 0x4)) | (t344 ^ *(int *)((char *)t347 + v54)))) {
                                    v54 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                    v56 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v55 * 4);
                                    goto lab34_19;
                                }
                                v54 += 8;
                                v55++;
                            }
                            v56 = 0;
                            lab34_19:;
                            if (v56 > 0) {
                                t349 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t350 = *(int *)((char *)asset + 0xa0);
                                t351 = *(int *)((char *)asset + 0xa4);
                                t352 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t349 > 0) {
                                    v57 = 0;
                                    v58 = 0;
                                    v59 = t352;
                                    for (int i353 = 0; i353 < t349; i353++) {
                                        if (!((t351 ^ *(int *)((char *)(v59 + v57) + 0x4)) | (t350 ^ *(int *)((char *)v59 + v57)))) {
                                            v57 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                            v59 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v58 * 4);
                                            goto lab40_20;
                                        }
                                        v57 += 8;
                                        v58++;
                                    }
                                    v58 = -1;
                                    v59 = 0;
                                    lab40_20:;
                                    *(int *)((char *)ent + 0xb8) = v59;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v59, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t354 = *(int *)((char *)ent + 0xb8);
                                    t355 = xAnimTableGetState((xAnimTable *)t354, "stop00");
                                    if (t355) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v58 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t356 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t356, t355, 0.0f);
                                        *(float *)((char *)t356 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t357 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t357);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t358 = *(int *)((char *)ent + 0x2c);
                                    if ((t358 >> 24) & 1) {
                                        t359 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t358 & 0xffffff) | (((((unsigned int)t358 >> 24) | 1) & 0xff) << 24);
                                        if (!t359) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t360 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t358 & 0xffffff) | ((((t358 >> 24) & 254) & 0xff) << 24);
                                        if (t360) {
                                            xModelHide((xModelInstance *)t360);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t361 = *(int *)((char *)ent + 0xb8);
                                    t362 = xAnimTableGetState((xAnimTable *)t361, "stop00");
                                    if (t362) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t363 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t363, t362, 0.0f);
                                        *(float *)((char *)t363 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t364 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t364);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t365 = *(int *)((char *)ent + 0x2c);
                                    if ((t365 >> 24) & 1) {
                                        t366 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t365 & 0xffffff) | (((((unsigned int)t365 >> 24) | 1) & 0xff) << 24);
                                        if (!t366) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t367 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t365 & 0xffffff) | ((((t365 >> 24) & 254) & 0xff) << 24);
                                        if (t367) {
                                            xModelHide((xModelInstance *)t367);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t368 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t368);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t369 = *(int *)((char *)ent + 0x2c);
                                if ((t369 >> 24) & 1) {
                                    t370 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t369 & 0xffffff) | (((((unsigned int)t369 >> 24) | 1) & 0xff) << 24);
                                    if (!t370) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t371 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t369 & 0xffffff) | ((((t369 >> 24) & 254) & 0xff) << 24);
                                    if (t371) {
                                        xModelHide((xModelInstance *)t371);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        } else {
                            if (0 > 0) {
                                t372 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                                t373 = *(int *)((char *)asset + 0xa0);
                                t374 = *(int *)((char *)asset + 0xa4);
                                t375 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                                if (t372 > 0) {
                                    v60 = 0;
                                    v61 = 0;
                                    v62 = t375;
                                    for (int i376 = 0; i376 < t372; i376++) {
                                        if (!((t374 ^ *(int *)((char *)(v62 + v60) + 0x4)) | (t373 ^ *(int *)((char *)v62 + v60)))) {
                                            v60 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                            v62 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v61 * 4);
                                            goto lab40_21;
                                        }
                                        v60 += 8;
                                        v61++;
                                    }
                                    v61 = -1;
                                    v62 = 0;
                                    lab40_21:;
                                    *(int *)((char *)ent + 0xb8) = v62;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v62, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t377 = *(int *)((char *)ent + 0xb8);
                                    t378 = xAnimTableGetState((xAnimTable *)t377, "stop00");
                                    if (t378) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v61 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t379 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t379, t378, 0.0f);
                                        *(float *)((char *)t379 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t380 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t380);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t381 = *(int *)((char *)ent + 0x2c);
                                    if ((t381 >> 24) & 1) {
                                        t382 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t381 & 0xffffff) | (((((unsigned int)t381 >> 24) | 1) & 0xff) << 24);
                                        if (!t382) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t383 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t381 & 0xffffff) | ((((t381 >> 24) & 254) & 0xff) << 24);
                                        if (t383) {
                                            xModelHide((xModelInstance *)t383);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                } else {
                                    *(int *)((char *)ent + 0xb8) = 0;
                                    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    t384 = *(int *)((char *)ent + 0xb8);
                                    t385 = xAnimTableGetState((xAnimTable *)t384, "stop00");
                                    if (t385) {
                                        zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                        t386 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                        xAnimPlaySetState((xAnimSingle *)t386, t385, 0.0f);
                                        *(float *)((char *)t386 + 0xc) = 1.0f;
                                        xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                            t387 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t387);
                                        }
                                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                    }
                                    t388 = *(int *)((char *)ent + 0x2c);
                                    if ((t388 >> 24) & 1) {
                                        t389 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                        *(int *)((char *)ent + 0x2c) = (t388 & 0xffffff) | (((((unsigned int)t388 >> 24) | 1) & 0xff) << 24);
                                        if (!t389) {
                                            if (*(int *)((char *)ent + 0x3c)) {
                                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                            }
                                            if (*(int *)((char *)ent + 0x38)) {
                                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                            }
                                        }
                                    } else {
                                        t390 = *(int *)((char *)ent + 0x3c);
                                        *(int *)((char *)ent + 0x2c) = (t388 & 0xffffff) | ((((t388 >> 24) & 254) & 0xff) << 24);
                                        if (t390) {
                                            xModelHide((xModelInstance *)t390);
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                    xEntInitForType(ent);
                                    return;
                                }
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t391 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t391);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t392 = *(int *)((char *)ent + 0x2c);
                                if ((t392 >> 24) & 1) {
                                    t393 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t392 & 0xffffff) | (((((unsigned int)t392 >> 24) | 1) & 0xff) << 24);
                                    if (!t393) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t394 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t392 & 0xffffff) | ((((t392 >> 24) & 254) & 0xff) << 24);
                                    if (t394) {
                                        xModelHide((xModelInstance *)t394);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        }
                    } else {
                        *(int *)((char *)ent + 0xb8) = 0;
                        if (*(int *)((char *)ent + 0x3c)) {
                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                t395 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t395);
                            }
                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                        }
                        t396 = *(int *)((char *)ent + 0x2c);
                        if ((t396 >> 24) & 1) {
                            t397 = *(unsigned short *)((char *)ent + 0xe) & 512;
                            *(int *)((char *)ent + 0x2c) = (t396 & 0xffffff) | (((((unsigned int)t396 >> 24) | 1) & 0xff) << 24);
                            if (!t397) {
                                if (*(int *)((char *)ent + 0x3c)) {
                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                        } else {
                            t398 = *(int *)((char *)ent + 0x3c);
                            *(int *)((char *)ent + 0x2c) = (t396 & 0xffffff) | ((((t396 >> 24) & 254) & 0xff) << 24);
                            if (t398) {
                                xModelHide((xModelInstance *)t398);
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                        xEntInitForType(ent);
                        return;
                    }
                }
            } else {
                *(unsigned char *)((char *)ent + 0x33) = 1;
                *(unsigned char *)((char *)ent + 0x5c) = 0;
                t399 = *(int *)((char *)asset + 0xa0);
                t400 = *(int *)((char *)asset + 0xa4);
                if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
                    t401 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                    t402 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                    if (t401 > 0) {
                        v63 = 0;
                        v64 = 0;
                        for (int i403 = 0; i403 < t401; i403++) {
                            if (!((t400 ^ *(int *)((char *)(t402 + v63) + 0x4)) | (t399 ^ *(int *)((char *)t402 + v63)))) {
                                v63 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                                v65 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v64 * 4);
                                goto lab34_22;
                            }
                            v63 += 8;
                            v64++;
                        }
                        v65 = 0;
                        lab34_22:;
                        if (v65 > 0) {
                            t404 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                            t405 = *(int *)((char *)asset + 0xa0);
                            t406 = *(int *)((char *)asset + 0xa4);
                            t407 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                            if (t404 > 0) {
                                v66 = 0;
                                v67 = 0;
                                v68 = t407;
                                for (int i408 = 0; i408 < t404; i408++) {
                                    if (!((t406 ^ *(int *)((char *)(v68 + v66) + 0x4)) | (t405 ^ *(int *)((char *)v68 + v66)))) {
                                        v66 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                        v68 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v67 * 4);
                                        goto lab40_23;
                                    }
                                    v66 += 8;
                                    v67++;
                                }
                                v67 = -1;
                                v68 = 0;
                                lab40_23:;
                                *(int *)((char *)ent + 0xb8) = v68;
                                xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v68, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                t409 = *(int *)((char *)ent + 0xb8);
                                t410 = xAnimTableGetState((xAnimTable *)t409, "stop00");
                                if (t410) {
                                    zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v67 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                    t411 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                    xAnimPlaySetState((xAnimSingle *)t411, t410, 0.0f);
                                    *(float *)((char *)t411 + 0xc) = 1.0f;
                                    xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t412 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t412);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t413 = *(int *)((char *)ent + 0x2c);
                                if ((t413 >> 24) & 1) {
                                    t414 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t413 & 0xffffff) | (((((unsigned int)t413 >> 24) | 1) & 0xff) << 24);
                                    if (!t414) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t415 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t413 & 0xffffff) | ((((t413 >> 24) & 254) & 0xff) << 24);
                                    if (t415) {
                                        xModelHide((xModelInstance *)t415);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                t416 = *(int *)((char *)ent + 0xb8);
                                t417 = xAnimTableGetState((xAnimTable *)t416, "stop00");
                                if (t417) {
                                    zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                    t418 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                    xAnimPlaySetState((xAnimSingle *)t418, t417, 0.0f);
                                    *(float *)((char *)t418 + 0xc) = 1.0f;
                                    xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t419 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t419);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t420 = *(int *)((char *)ent + 0x2c);
                                if ((t420 >> 24) & 1) {
                                    t421 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t420 & 0xffffff) | (((((unsigned int)t420 >> 24) | 1) & 0xff) << 24);
                                    if (!t421) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t422 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t420 & 0xffffff) | ((((t420 >> 24) & 254) & 0xff) << 24);
                                    if (t422) {
                                        xModelHide((xModelInstance *)t422);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        } else {
                            *(int *)((char *)ent + 0xb8) = 0;
                            if (*(int *)((char *)ent + 0x3c)) {
                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                    t423 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t423);
                                }
                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                            }
                            t424 = *(int *)((char *)ent + 0x2c);
                            if ((t424 >> 24) & 1) {
                                t425 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                *(int *)((char *)ent + 0x2c) = (t424 & 0xffffff) | (((((unsigned int)t424 >> 24) | 1) & 0xff) << 24);
                                if (!t425) {
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                            } else {
                                t426 = *(int *)((char *)ent + 0x3c);
                                *(int *)((char *)ent + 0x2c) = (t424 & 0xffffff) | ((((t424 >> 24) & 254) & 0xff) << 24);
                                if (t426) {
                                    xModelHide((xModelInstance *)t426);
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                            xEntInitForType(ent);
                            return;
                        }
                    } else {
                        if (0 > 0) {
                            t427 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                            t428 = *(int *)((char *)asset + 0xa0);
                            t429 = *(int *)((char *)asset + 0xa4);
                            t430 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                            if (t427 > 0) {
                                v69 = 0;
                                v70 = 0;
                                v71 = t430;
                                for (int i431 = 0; i431 < t427; i431++) {
                                    if (!((t429 ^ *(int *)((char *)(v71 + v69) + 0x4)) | (t428 ^ *(int *)((char *)v71 + v69)))) {
                                        v69 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                        v71 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v70 * 4);
                                        goto lab40_24;
                                    }
                                    v69 += 8;
                                    v70++;
                                }
                                v70 = -1;
                                v71 = 0;
                                lab40_24:;
                                *(int *)((char *)ent + 0xb8) = v71;
                                xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v71, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                t432 = *(int *)((char *)ent + 0xb8);
                                t433 = xAnimTableGetState((xAnimTable *)t432, "stop00");
                                if (t433) {
                                    zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v70 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                    t434 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                    xAnimPlaySetState((xAnimSingle *)t434, t433, 0.0f);
                                    *(float *)((char *)t434 + 0xc) = 1.0f;
                                    xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t435 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t435);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t436 = *(int *)((char *)ent + 0x2c);
                                if ((t436 >> 24) & 1) {
                                    t437 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t436 & 0xffffff) | (((((unsigned int)t436 >> 24) | 1) & 0xff) << 24);
                                    if (!t437) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t438 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t436 & 0xffffff) | ((((t436 >> 24) & 254) & 0xff) << 24);
                                    if (t438) {
                                        xModelHide((xModelInstance *)t438);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            } else {
                                *(int *)((char *)ent + 0xb8) = 0;
                                xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                                t439 = *(int *)((char *)ent + 0xb8);
                                t440 = xAnimTableGetState((xAnimTable *)t439, "stop00");
                                if (t440) {
                                    zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                                    t441 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                                    xAnimPlaySetState((xAnimSingle *)t441, t440, 0.0f);
                                    *(float *)((char *)t441 + 0xc) = 1.0f;
                                    xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x3c)) {
                                    if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                        *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                        t442 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                        *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t442);
                                    }
                                    *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                                }
                                t443 = *(int *)((char *)ent + 0x2c);
                                if ((t443 >> 24) & 1) {
                                    t444 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                    *(int *)((char *)ent + 0x2c) = (t443 & 0xffffff) | (((((unsigned int)t443 >> 24) | 1) & 0xff) << 24);
                                    if (!t444) {
                                        if (*(int *)((char *)ent + 0x3c)) {
                                            xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                        }
                                        if (*(int *)((char *)ent + 0x38)) {
                                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                        }
                                    }
                                } else {
                                    t445 = *(int *)((char *)ent + 0x3c);
                                    *(int *)((char *)ent + 0x2c) = (t443 & 0xffffff) | ((((t443 >> 24) & 254) & 0xff) << 24);
                                    if (t445) {
                                        xModelHide((xModelInstance *)t445);
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                                xEntInitForType(ent);
                                return;
                            }
                        } else {
                            *(int *)((char *)ent + 0xb8) = 0;
                            if (*(int *)((char *)ent + 0x3c)) {
                                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                    t446 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t446);
                                }
                                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                            }
                            t447 = *(int *)((char *)ent + 0x2c);
                            if ((t447 >> 24) & 1) {
                                t448 = *(unsigned short *)((char *)ent + 0xe) & 512;
                                *(int *)((char *)ent + 0x2c) = (t447 & 0xffffff) | (((((unsigned int)t447 >> 24) | 1) & 0xff) << 24);
                                if (!t448) {
                                    if (*(int *)((char *)ent + 0x3c)) {
                                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                    }
                                    if (*(int *)((char *)ent + 0x38)) {
                                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                    }
                                }
                            } else {
                                t449 = *(int *)((char *)ent + 0x3c);
                                *(int *)((char *)ent + 0x2c) = (t447 & 0xffffff) | ((((t447 >> 24) & 254) & 0xff) << 24);
                                if (t449) {
                                    xModelHide((xModelInstance *)t449);
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                            xEntInitForType(ent);
                            return;
                        }
                    }
                } else {
                    *(int *)((char *)ent + 0xb8) = 0;
                    if (*(int *)((char *)ent + 0x3c)) {
                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                            t450 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t450);
                        }
                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                    }
                    t451 = *(int *)((char *)ent + 0x2c);
                    if ((t451 >> 24) & 1) {
                        t452 = *(unsigned short *)((char *)ent + 0xe) & 512;
                        *(int *)((char *)ent + 0x2c) = (t451 & 0xffffff) | (((((unsigned int)t451 >> 24) | 1) & 0xff) << 24);
                        if (!t452) {
                            if (*(int *)((char *)ent + 0x3c)) {
                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                    } else {
                        t453 = *(int *)((char *)ent + 0x3c);
                        *(int *)((char *)ent + 0x2c) = (t451 & 0xffffff) | ((((t451 >> 24) & 254) & 0xff) << 24);
                        if (t453) {
                            xModelHide((xModelInstance *)t453);
                        }
                        if (*(int *)((char *)ent + 0x38)) {
                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                        }
                    }
                    xEntInitForType(ent);
                    return;
                }
            }
        }
    } else {
        *(unsigned char *)((char *)ent + 0x33) = 1;
        *(unsigned char *)((char *)ent + 0x5c) = 0;
        t454 = *(int *)((char *)asset + 0xa0);
        t455 = *(int *)((char *)asset + 0xa4);
        if (*(unsigned long long *)((char *)asset + 0xa0) != 0) {
            t456 = *(int *)((char *)&jot_line_blocks + 0x4c38);
            t457 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
            if (t456 > 0) {
                v72 = 0;
                v73 = 0;
                for (int i458 = 0; i458 < t456; i458++) {
                    if (!((t455 ^ *(int *)((char *)(t457 + v72) + 0x4)) | (t454 ^ *(int *)((char *)t457 + v72)))) {
                        v72 = *(int *)((char *)&jot_line_blocks + 0x4c44);
                        v74 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c44) + v73 * 4);
                        goto lab34_25;
                    }
                    v72 += 8;
                    v73++;
                }
                v74 = 0;
                lab34_25:;
                if (v74 > 0) {
                    t459 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                    t460 = *(int *)((char *)asset + 0xa0);
                    t461 = *(int *)((char *)asset + 0xa4);
                    t462 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                    if (t459 > 0) {
                        v75 = 0;
                        v76 = 0;
                        v77 = t462;
                        for (int i463 = 0; i463 < t459; i463++) {
                            if (!((t461 ^ *(int *)((char *)(v77 + v75) + 0x4)) | (t460 ^ *(int *)((char *)v77 + v75)))) {
                                v75 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                v77 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v76 * 4);
                                goto lab40_26;
                            }
                            v75 += 8;
                            v76++;
                        }
                        v76 = -1;
                        v77 = 0;
                        lab40_26:;
                        *(int *)((char *)ent + 0xb8) = v77;
                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v77, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                        t464 = *(int *)((char *)ent + 0xb8);
                        t465 = xAnimTableGetState((xAnimTable *)t464, "stop00");
                        if (t465) {
                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v76 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                            t466 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                            xAnimPlaySetState((xAnimSingle *)t466, t465, 0.0f);
                            *(float *)((char *)t466 + 0xc) = 1.0f;
                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                        }
                        if (*(int *)((char *)ent + 0x3c)) {
                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                t467 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t467);
                            }
                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                        }
                        t468 = *(int *)((char *)ent + 0x2c);
                        if ((t468 >> 24) & 1) {
                            t469 = *(unsigned short *)((char *)ent + 0xe) & 512;
                            *(int *)((char *)ent + 0x2c) = (t468 & 0xffffff) | (((((unsigned int)t468 >> 24) | 1) & 0xff) << 24);
                            if (!t469) {
                                if (*(int *)((char *)ent + 0x3c)) {
                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                        } else {
                            t470 = *(int *)((char *)ent + 0x3c);
                            *(int *)((char *)ent + 0x2c) = (t468 & 0xffffff) | ((((t468 >> 24) & 254) & 0xff) << 24);
                            if (t470) {
                                xModelHide((xModelInstance *)t470);
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                        xEntInitForType(ent);
                        return;
                    } else {
                        *(int *)((char *)ent + 0xb8) = 0;
                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                        t471 = *(int *)((char *)ent + 0xb8);
                        t472 = xAnimTableGetState((xAnimTable *)t471, "stop00");
                        if (t472) {
                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                            t473 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                            xAnimPlaySetState((xAnimSingle *)t473, t472, 0.0f);
                            *(float *)((char *)t473 + 0xc) = 1.0f;
                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                        }
                        if (*(int *)((char *)ent + 0x3c)) {
                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                t474 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t474);
                            }
                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                        }
                        t475 = *(int *)((char *)ent + 0x2c);
                        if ((t475 >> 24) & 1) {
                            t476 = *(unsigned short *)((char *)ent + 0xe) & 512;
                            *(int *)((char *)ent + 0x2c) = (t475 & 0xffffff) | (((((unsigned int)t475 >> 24) | 1) & 0xff) << 24);
                            if (!t476) {
                                if (*(int *)((char *)ent + 0x3c)) {
                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                        } else {
                            t477 = *(int *)((char *)ent + 0x3c);
                            *(int *)((char *)ent + 0x2c) = (t475 & 0xffffff) | ((((t475 >> 24) & 254) & 0xff) << 24);
                            if (t477) {
                                xModelHide((xModelInstance *)t477);
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                        xEntInitForType(ent);
                        return;
                    }
                } else {
                    *(int *)((char *)ent + 0xb8) = 0;
                    if (*(int *)((char *)ent + 0x3c)) {
                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                            t478 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t478);
                        }
                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                    }
                    t479 = *(int *)((char *)ent + 0x2c);
                    if ((t479 >> 24) & 1) {
                        t480 = *(unsigned short *)((char *)ent + 0xe) & 512;
                        *(int *)((char *)ent + 0x2c) = (t479 & 0xffffff) | (((((unsigned int)t479 >> 24) | 1) & 0xff) << 24);
                        if (!t480) {
                            if (*(int *)((char *)ent + 0x3c)) {
                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                    } else {
                        t481 = *(int *)((char *)ent + 0x3c);
                        *(int *)((char *)ent + 0x2c) = (t479 & 0xffffff) | ((((t479 >> 24) & 254) & 0xff) << 24);
                        if (t481) {
                            xModelHide((xModelInstance *)t481);
                        }
                        if (*(int *)((char *)ent + 0x38)) {
                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                        }
                    }
                    xEntInitForType(ent);
                    return;
                }
            } else {
                if (0 > 0) {
                    t482 = *(int *)((char *)&jot_line_blocks + 0x4c38);
                    t483 = *(int *)((char *)asset + 0xa0);
                    t484 = *(int *)((char *)asset + 0xa4);
                    t485 = *(int *)((char *)&jot_line_blocks + 0x4c3c);
                    if (t482 > 0) {
                        v78 = 0;
                        v79 = 0;
                        v80 = t485;
                        for (int i486 = 0; i486 < t482; i486++) {
                            if (!((t484 ^ *(int *)((char *)(v80 + v78) + 0x4)) | (t483 ^ *(int *)((char *)v80 + v78)))) {
                                v78 = *(int *)((char *)&jot_line_blocks + 0x4c40);
                                v80 = *(int *)((char *)*(int *)((char *)&jot_line_blocks + 0x4c40) + v79 * 4);
                                goto lab40_27;
                            }
                            v78 += 8;
                            v79++;
                        }
                        v79 = -1;
                        v80 = 0;
                        lab40_27:;
                        *(int *)((char *)ent + 0xb8) = v80;
                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, (xAnimTable *)v80, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                        t487 = *(int *)((char *)ent + 0xb8);
                        t488 = xAnimTableGetState((xAnimTable *)t487, "stop00");
                        if (t488) {
                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + v79 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                            t489 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                            xAnimPlaySetState((xAnimSingle *)t489, t488, 0.0f);
                            *(float *)((char *)t489 + 0xc) = 1.0f;
                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                        }
                        if (*(int *)((char *)ent + 0x3c)) {
                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                t490 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t490);
                            }
                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                        }
                        t491 = *(int *)((char *)ent + 0x2c);
                        if ((t491 >> 24) & 1) {
                            t492 = *(unsigned short *)((char *)ent + 0xe) & 512;
                            *(int *)((char *)ent + 0x2c) = (t491 & 0xffffff) | (((((unsigned int)t491 >> 24) | 1) & 0xff) << 24);
                            if (!t492) {
                                if (*(int *)((char *)ent + 0x3c)) {
                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                        } else {
                            t493 = *(int *)((char *)ent + 0x3c);
                            *(int *)((char *)ent + 0x2c) = (t491 & 0xffffff) | ((((t491 >> 24) & 254) & 0xff) << 24);
                            if (t493) {
                                xModelHide((xModelInstance *)t493);
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                        xEntInitForType(ent);
                        return;
                    } else {
                        *(int *)((char *)ent + 0xb8) = 0;
                        xAnimPoolAlloc(&globals.sceneCur->mempool, ent, 0, (xModelInstance *)*(int *)((char *)ent + 0x3c));
                        t494 = *(int *)((char *)ent + 0xb8);
                        t495 = xAnimTableGetState((xAnimTable *)t494, "stop00");
                        if (t495) {
                            zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + -1 * 4), *(unsigned long long *)((char *)asset + 0xa0));
                            t496 = *(int *)((char *)*(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x8) + 0x8);
                            xAnimPlaySetState((xAnimSingle *)t496, t495, 0.0f);
                            *(float *)((char *)t496 + 0xc) = 1.0f;
                            xModelEval((xModelInstance *)*(int *)((char *)ent + 0x3c));
                        }
                        if (*(int *)((char *)ent + 0x3c)) {
                            if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                                *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                                t497 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                                *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t497);
                            }
                            *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                        }
                        t498 = *(int *)((char *)ent + 0x2c);
                        if ((t498 >> 24) & 1) {
                            t499 = *(unsigned short *)((char *)ent + 0xe) & 512;
                            *(int *)((char *)ent + 0x2c) = (t498 & 0xffffff) | (((((unsigned int)t498 >> 24) | 1) & 0xff) << 24);
                            if (!t499) {
                                if (*(int *)((char *)ent + 0x3c)) {
                                    xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                                }
                                if (*(int *)((char *)ent + 0x38)) {
                                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                                }
                            }
                        } else {
                            t500 = *(int *)((char *)ent + 0x3c);
                            *(int *)((char *)ent + 0x2c) = (t498 & 0xffffff) | ((((t498 >> 24) & 254) & 0xff) << 24);
                            if (t500) {
                                xModelHide((xModelInstance *)t500);
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                        xEntInitForType(ent);
                        return;
                    }
                } else {
                    *(int *)((char *)ent + 0xb8) = 0;
                    if (*(int *)((char *)ent + 0x3c)) {
                        if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                            *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                            t501 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                            *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t501);
                        }
                        *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
                    }
                    t502 = *(int *)((char *)ent + 0x2c);
                    if ((t502 >> 24) & 1) {
                        t503 = *(unsigned short *)((char *)ent + 0xe) & 512;
                        *(int *)((char *)ent + 0x2c) = (t502 & 0xffffff) | (((((unsigned int)t502 >> 24) | 1) & 0xff) << 24);
                        if (!t503) {
                            if (*(int *)((char *)ent + 0x3c)) {
                                xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                            }
                            if (*(int *)((char *)ent + 0x38)) {
                                ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                            }
                        }
                    } else {
                        t504 = *(int *)((char *)ent + 0x3c);
                        *(int *)((char *)ent + 0x2c) = (t502 & 0xffffff) | ((((t502 >> 24) & 254) & 0xff) << 24);
                        if (t504) {
                            xModelHide((xModelInstance *)t504);
                        }
                        if (*(int *)((char *)ent + 0x38)) {
                            ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                        }
                    }
                    xEntInitForType(ent);
                    return;
                }
            }
        } else {
            *(int *)((char *)ent + 0xb8) = 0;
            if (*(int *)((char *)ent + 0x3c)) {
                if (*(unsigned long long *)((char *)asset + 0x60) != 0) {
                    *(World::ModelInstanceAsset **)((char *)*(int *)((char *)ent + 0x3c) + 0x80) = &asset->modelInstance;
                    t505 = *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x80);
                    *(World::ModelPrototypeEntity **)((char *)*(int *)((char *)ent + 0x3c) + 0x84) = xOGRenderHelper::GetModelPrototypeEntity(ent, (World::ModelInstanceAsset *)t505);
                }
                *(int *)((char *)*(int *)((char *)ent + 0x3c) + 0x88) = 0;
            }
            t506 = *(int *)((char *)ent + 0x2c);
            if ((t506 >> 24) & 1) {
                t507 = *(unsigned short *)((char *)ent + 0xe) & 512;
                *(int *)((char *)ent + 0x2c) = (t506 & 0xffffff) | (((((unsigned int)t506 >> 24) | 1) & 0xff) << 24);
                if (!t507) {
                    if (*(int *)((char *)ent + 0x3c)) {
                        xModelShow((xModelInstance *)*(int *)((char *)ent + 0x3c));
                    }
                    if (*(int *)((char *)ent + 0x38)) {
                        ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                    }
                }
            } else {
                t508 = *(int *)((char *)ent + 0x3c);
                *(int *)((char *)ent + 0x2c) = (t506 & 0xffffff) | ((((t506 >> 24) & 254) & 0xff) << 24);
                if (t508) {
                    xModelHide((xModelInstance *)t508);
                }
                if (*(int *)((char *)ent + 0x38)) {
                    ((void (*)(zEnt *))*(int *)((char *)ent + 0x38))(ent);
                }
            }
            xEntInitForType(ent);
            return;
        }
    }
}
#endif

// 0x801FA590, size 0xEC, line 335
// TODO: void zEntSetup(zEnt *)

// 0x801FA680, size 0x4, line 354
void zEntSave(zEnt *a0, xSerial *a1) {
    xEntSave(a0, a1);
}

// 0x801FA690, size 0x4, line 373
void zEntLoad(zEnt *a0, xSerial *a1) {
    xEntLoad(a0, a1);
}

// 0x801FA6A0, size 0x1E4, line 381
// TODO: void zEntReset(zEnt *)
//   locals: xAnimState *ast; xAnimSingle *single

// 0x801FA890, size 0x4, line 422
void zEntUpdate(zEnt *a0, zScene *a1, float a2) {
    xEntUpdate(a0, a1, a2);
}

// 0x801FA8A0, size 0x98, line 448
void zEntEventAll(xBase *from, unsigned int fromEvent, unsigned int toEvent, Sext::EventAny *params) {
    zScene *t2 = globals.sceneCur;
    unsigned short i = 0;
    while (i < t2->num_base) {
        if (t2->base[i & 65535] && t2->base[i & 65535]->baseType != 0x49940000) {
            zEntEvent(from, fromEvent, t2->base[i & 65535], toEvent, params, (ForceEvent)1);
        }
        i++;
    }
}

// 0x801FA940, size 0xA0, line 476
void zEntEventAllOfType(xBase *from, unsigned int fromEvent, unsigned int toEvent, Sext::EventAny *params, unsigned int type) {
    zScene *t2 = globals.sceneCur;
    if (t2) {
        unsigned short i = 0;
        while (i < t2->num_base) {
            if (t2->base[i & 65535] && type == t2->base[i & 65535]->baseType) {
                zEntEvent(from, fromEvent, t2->base[i & 65535], toEvent, params, (ForceEvent)1);
            }
            i++;
        }
    }
}

// 0x801FA9E0, size 0xAC, line 516
void zEntEventAllOfType(unsigned int toEvent, unsigned int type) {
    int v1;
    zScene *t1;
    t1 = globals.sceneCur;
    if (t1) {
        v1 = 0;
        while ((unsigned short)v1 < t1->num_base) {
            if (t1->base[v1 & 65535] && type == t1->base[v1 & 65535]->baseType) {
                zEntEvent(0, 0, t1->base[v1 & 65535], toEvent, 0, (ForceEvent)1);
            }
            v1++;
        }
    }
}

// 0x801FAA90, size 0x58, line 546
void zEntParseModelInfo(xEnt *ent, unsigned long long assetID) {
    xEntLoadModel(ent);
    if (ent->model) {
        ent->model->modelID = assetID;
    }
}

// 0x801FAAF0, size 0x5A4, line 587
// TODO: void zEntAnimEventCore(xModelInstance *, xAnimTable *, unsigned int, Sext::EventAny *, xEnt *)
//   locals: xAnimPlay *play; xAnimSingle *single; EventActionAnimPlay *params; int anum; xAnimState *ast; char name[12]; E
//           ventActionAnimPlayRandom *params; int anum2; int anum1; EventActionAnimPlayMaybe *params; float prob

// 0x801FB0A0, size 0x28, line 762
void zEntAnimEvent(zEnt *a0, unsigned int a1, Sext::EventAny *a2) {
    if ((*(unsigned int *)((char *)a0 + 0x2c) >> 16) & 1) {
        zEntAnimEvent_AutoAnim(a0, a1, a2);
        return;
    } else {
        zEntAnimEventCore(a0->model, a0->atbl, a1, a2, a0);
        return;
    }
}

#ifdef NON_MATCHING
// 0x801FB0D0, size 0x3E8, line 866. Compiles, but does not match the original code.
void zEntAnimEvent_AutoAnim(zEnt *ent, unsigned int animEvent, Sext::EventAny *genericParams) {
    xAnimPlay *t1 = ent->model->Anim;
    xAnimSingle *t3 = t1->Single;
    if (animEvent == 0x6a66e1c9) {
        if (genericParams && (unsigned int)(*(int *)genericParams - 1) <= 4 && t1->Table) {
            unsigned int t4 = g_hash_xentanim[*(int *)genericParams - 1];
            xAnimState *t5 = xAnimTableGetStateID(t1->Table, t4);
            if (t5) {
                if (*(int *)genericParams - 1) {
                    if (animEvent != 0x8e0b3921) {
                        t5->Flags = (t5->Flags | 32) & -17;
                    } else {
                        t5->Flags = (t5->Flags & -33) | 16;
                    }
                }
                xAnimTransition *t6 = xAnimTempTransitionAlloc(0);
                if (!t6) {
                    xAnimPlaySetState(t1->Single, t5, 0.0f);
                } else {
                    t6->Dest = t5;
                    t6->SrcTime = 0.0f;
                    t6->DestTime = 0.0f;
                    t6->BlendRecip = 5.0f;
                    t6->Flags = t6->Flags | 1;
                    xAnimPlayStartTransition(t1, t6);
                }
                t3->CurrentSpeed = 1.0f;
                xAnimPlayUpdate(t1, 0.0f);
                xAnimPlayEval(t1);
            }
        }
    } else {
        if ((int)animEvent >= 0x6a66e1c9) {
            if (animEvent == 0x71316e19) {
                t3->CurrentSpeed = 0.0f;
            } else {
                if ((int)animEvent >= 0x71316e19) {
                    if (animEvent == 0x7be98441) {
                        if (!(t3->CurrentSpeed > 0.0f)) {
                            t3->CurrentSpeed = 1.0f;
                        } else {
                            t3->CurrentSpeed = 0.0f;
                        }
                    }
                } else {
                    if (animEvent == 0x6acfea03) {
                        xAnimTable *t8 = t1->Table;
                        if (t8) {
                            unsigned int t9 = g_hash_xentanim[0];
                            xAnimState *t10 = xAnimTableGetStateID(t8, t9);
                            if (t10) {
                                xAnimTransition *t11 = xAnimTempTransitionAlloc(0);
                                if (!t11) {
                                    xAnimPlaySetState(t1->Single, t10, 0.0f);
                                } else {
                                    t11->Dest = t10;
                                    t11->SrcTime = 0.0f;
                                    t11->DestTime = 0.0f;
                                    t11->BlendRecip = 5.0f;
                                    t11->Flags = t11->Flags | 1;
                                    xAnimPlayStartTransition(t1, t11);
                                }
                                t3->CurrentSpeed = 0.0f;
                                xAnimPlayUpdate(t1, 0.0f);
                                xAnimPlayEval(t1);
                            }
                        }
                    }
                }
            }
        } else {
            if (animEvent == 0xdd8d2820) {
                if (genericParams && *(int *)genericParams - 1 >= 0 && *(int *)((char *)genericParams + 0x4) - 1 >= 0 && *(int *)genericParams - 1 <= *(int *)((char *)genericParams + 0x4) - 1 && *(int *)((char *)genericParams + 0x4) - 1 < 5) {
                    unsigned int t12 = xrand_GenRandInt32();
                    int t13 = *(int *)((char *)genericParams + 0x4) - 1 - (*(int *)genericParams - 1) + 1;
                    xAnimTable *t14 = ent->model->Anim->Table;
                    unsigned int t15 = *(int *)genericParams - 1 + (t12 - t12 / t13 * t13);
                    if (t14) {
                        unsigned int t16 = g_hash_xentanim[t15];
                        xAnimState *t17 = xAnimTableGetStateID(t14, t16);
                        if (t17) {
                            if (t15) {
                                t17->Flags = (t17->Flags | 32) & -17;
                            }
                            xAnimTransition *t18 = xAnimTempTransitionAlloc(0);
                            if (!t18) {
                                xAnimPlaySetState(t1->Single, t17, 0.0f);
                            } else {
                                t18->Dest = t17;
                                t18->SrcTime = 0.0f;
                                t18->DestTime = 0.0f;
                                t18->BlendRecip = 5.0f;
                                t18->Flags = t18->Flags | 1;
                                xAnimPlayStartTransition(t1, t18);
                            }
                            t3->CurrentSpeed = 1.0f;
                            xAnimPlayUpdate(t1, 0.0f);
                            xAnimPlayEval(t1);
                        }
                    }
                }
            } else {
                if ((int)animEvent >= 0xdd8d2820) {
                    if (animEvent == 0x2946b62e) {
                        t3->CurrentSpeed = 1.0f;
                    }
                } else {
                    if (animEvent == 0xbf6e4b2f) {
                        float t20 = 0.01f * *(float *)((char *)genericParams + 0x4);
                        if (xUtil_yesno(t20)) {
                            zEntAnimEvent_AutoAnim(ent, 0x6a66e1c9, genericParams);
                        }
                    } else {
                        if ((int)animEvent < 0xbf6e4b2f) {
                            if (animEvent == 0x8e0b3921) {
                                if (genericParams && (unsigned int)(*(int *)genericParams - 1) <= 4 && t1->Table) {
                                    unsigned int t21 = g_hash_xentanim[*(int *)genericParams - 1];
                                    xAnimState *t22 = xAnimTableGetStateID(t1->Table, t21);
                                    if (t22) {
                                        if (*(int *)genericParams - 1) {
                                            if (animEvent != 0x8e0b3921) {
                                                t22->Flags = (t22->Flags | 32) & -17;
                                            } else {
                                                t22->Flags = (t22->Flags & -33) | 16;
                                            }
                                        }
                                        xAnimTransition *t23 = xAnimTempTransitionAlloc(0);
                                        if (!t23) {
                                            xAnimPlaySetState(t1->Single, t22, 0.0f);
                                        } else {
                                            t23->Dest = t22;
                                            t23->SrcTime = 0.0f;
                                            t23->DestTime = 0.0f;
                                            t23->BlendRecip = 5.0f;
                                            t23->Flags = t23->Flags | 1;
                                            xAnimPlayStartTransition(t1, t23);
                                        }
                                        t3->CurrentSpeed = 1.0f;
                                        xAnimPlayUpdate(t1, 0.0f);
                                        xAnimPlayEval(t1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x801FB4C0, size 0x7C, line 1029
// TODO: xModelAssetParam * zEntGetModelParams(unsigned long long, unsigned short *)
//   locals: unsigned int bufsize; unsigned int tempsize; void *info; xModelAssetInfo *minf

#ifdef NON_MATCHING
// 0x801FB540, size 0x4C, line 1057. Compiles, but does not match the original code.
xModelAssetParam *zParamGetNext(xModelAssetParam *a0, unsigned short *a1) {
    if (!a0 || !*a1) {
        return 0;
    } else {
        int t1 = *a1 - (unsigned short)((a0->WordLength << 2) + 8);
        *a1 = t1;
        if ((unsigned short)t1) {
            return (xModelAssetParam *)(((char *)a0 + a0->WordLength * 4) + 8);
        }
        return 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801FB590, size 0x8C, line 1070. Compiles, but does not match the original code.
char *zParamGetString(xModelAssetParam *a0, unsigned int a1, const char *a2, const char *a3) {
    unsigned int t1 = xStrHash(a2);
    const char *v1 = a3;
    unsigned int v2 = a1;
    xModelAssetParam *v3 = a0;
    while (v3 && v2) {
        if (v3->HashID == t1) {
            v1 = (const char *)v3->String;
            break;
        }
        v2 -= (v3->WordLength << 2) + 8;
        v3 = (xModelAssetParam *)(((char *)v3 + v3->WordLength * 4) + 8);
    }
    return (char *)v1;
}
#endif

#ifdef NON_MATCHING
// 0x801FB620, size 0xD0, line 1090. Compiles, but does not match the original code.
int zParamGetInt(xModelAssetParam *a0, unsigned int a1, const char *a2, int a3) {
    unsigned int v2;
    xModelAssetParam *v1;
    int v4;
    unsigned int t1;
    char *t2;
    int v3;
    int t3;
    t1 = xStrHash(a2);
    v1 = a0;
    v2 = a1;
    while (v1 && v2) {
        if (v1->HashID == t1) {
            v1 = (xModelAssetParam *)v1->String;
            goto lab7_1;
        }
        v2 -= (v1->WordLength << 2) + 8;
        v1 = (xModelAssetParam *)(((char *)v1 + v1->WordLength * 4) + 8);
    }
    v1 = 0;
    lab7_1:;
    if (!v1) {
        v4 = a3;
    } else {
        t2 = xStrupr((char *)v1);
        if (!strcmp(t2, "TRUE")) {
            v3 = 1;
        } else {
            t3 = atoi((const char *)v1);
            v3 = t3;
        }
        v4 = v3;
    }
    return v4;
}
#endif

// 0x801FB6F0, size 0xA0, line 1107
float zParamGetFloat(xModelAssetParam *a0, unsigned int a1, const char *a2, float a3) {
    unsigned int v3;
    xModelAssetParam *v2;
    unsigned int t1;
    unsigned int v1;
    float t2;
    t1 = xStrHash(a2);
    v1 = t1;
    v2 = a0;
    v3 = a1;
    while (v2 && v3) {
        if (v2->HashID == v1) {
            v1 = (unsigned int)v2->String;
            goto lab7_1;
        }
        v3 -= (v2->WordLength << 2) + 8;
        v2 = (xModelAssetParam *)(((char *)v2 + v2->WordLength * 4) + 8);
    }
    v1 = 0;
    lab7_1:;
    if (v1) {
        t2 = xStrParseFloat((const char *)v1);
        return t2;
    }
    return a3;
}
