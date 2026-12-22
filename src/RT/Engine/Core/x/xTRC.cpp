#ifdef NON_MATCHING
// 0x80067680, size 0x170, line 142. Compiles, but does not match the original code.
void xTRCPadRemove(int a0) {
    int v1 = a0;
    _tagTRCPadInfo *v2 = gTrcPad;
    int i = 0;
    for (int i1 = 0; i1 < 4; i1++) {
        if (v1 == v2->id) {
            if (gTrcPad[i].state != 3 && gTrcPad[i].state != 2 && gTrcPad[i].padstate != 2) {
                gTrcPad[i].id = -1;
                gTrcPad[i].state = (_tagTRCState)0;
                gTrcPad[i].padstate = (_tagTRCPadState)0;
                v1 = (int)gTrcPad;
                v2 = &gTrcPad[i];
                break;
            } else {
                gTrcPad[i].state = (_tagTRCState)1;
                gTrcPad[i].padstate = (_tagTRCPadState)2;
                switch (i) {
                case 0:
                    zEntEventAllOfType(0x15597a19, 0x49c70000);
                    break;
                case 1:
                    zEntEventAllOfType(0xe9301b7c, 0x49c70000);
                    break;
                case 2:
                    zEntEventAllOfType(0xbd06bcdf, 0x49c70000);
                    break;
                case 3:
                    zEntEventAllOfType(0x90dd5e42, 0x49c70000);
                    break;
                }
                int t2 = gTrcPad[0].id;
                gTrcPad[0].id = gTrcPad[i].id;
                _tagTRCState t3 = gTrcPad[0].state;
                gTrcPad[0].state = gTrcPad[i].state;
                _tagTRCPadState t4 = gTrcPad[0].padstate;
                gTrcPad[0].padstate = gTrcPad[i].padstate;
                gTrcPad[i].id = t2;
                gTrcPad[i].state = t3;
                gTrcPad[i].padstate = t4;
                v1 = t4;
                v2 = (_tagTRCPadInfo *)t3;
                i = (int)gTrcPad;
                break;
            }
        }
        v2 = (_tagTRCPadInfo *)((char *)v2 + 0xc);
        i++;
    }
}
#endif

// 0x80067800, size 0x18, line 220
void xTRCPadSetState(int a0, _tagTRCState a1) {
    gTrcPad[a0].state = a1;
}

// 0x80067820, size 0x1C8, line 252
// TODO: int xTRCPadCountWereActiveTotal()

#ifdef NON_MATCHING
// 0x800679F0, size 0x1F8, line 310. Compiles, but does not match the original code.
void xTRCPadSetStatePadPort(int port, _tagTRCState state) {
    _tagTRCPadInfo *v1 = gTrcPad;
    int i = 0;
    do {
        if (port == v1->id) {
            _tagTRCState t2 = v1->state;
            v1->state = state;
            if (state == 3) {
                switch (port) {
                case 0:
                    zEntEventAllOfType(0xefa1a23b, 0x49c70000);
                    break;
                case 1:
                    zEntEventAllOfType(0xc378439e, 0x49c70000);
                    break;
                case 2:
                    zEntEventAllOfType(0x974ee501, 0x49c70000);
                    break;
                case 3:
                    zEntEventAllOfType(0x6b258664, 0x49c70000);
                    break;
                }
            }
            if (t2 == 2 && state == 3) {
                int t4 = gTrcPortPlayerMap[0];
                int v30;
                if (t4 == -1 && -1 == -1) {
                    int t5 = gTrcPortPlayerMap[1];
                    if (t5 == -1 && 0 == -1) {
                        int t6 = gTrcPortPlayerMap[2];
                        if (t6 == -1 && 1 == -1) {
                            if (gTrcPortPlayerMap[3] == -1 && 2 == -1) {
                                v30 = 3;
                            } else {
                                if (port == gTrcPortPlayerMap[3]) {
                                    v30 = -1;
                                } else {
                                    v30 = 2;
                                }
                            }
                        } else {
                            if (port == t6) {
                                v30 = -1;
                            } else {
                                if (gTrcPortPlayerMap[3] == -1 && 1 == -1) {
                                    v30 = 3;
                                } else {
                                    if (port == gTrcPortPlayerMap[3]) {
                                        v30 = -1;
                                    } else {
                                        v30 = 1;
                                    }
                                }
                            }
                        }
                    } else {
                        if (port == t5) {
                            v30 = -1;
                        } else {
                            int t7 = gTrcPortPlayerMap[2];
                            if (t7 == -1 && 0 == -1) {
                                if (gTrcPortPlayerMap[3] == -1 && 2 == -1) {
                                    v30 = 3;
                                } else {
                                    if (port == gTrcPortPlayerMap[3]) {
                                        v30 = -1;
                                    } else {
                                        v30 = 2;
                                    }
                                }
                            } else {
                                if (port == t7) {
                                    v30 = -1;
                                } else {
                                    if (gTrcPortPlayerMap[3] == -1 && 0 == -1) {
                                        v30 = 3;
                                    } else {
                                        if (port == gTrcPortPlayerMap[3]) {
                                            v30 = -1;
                                        } else {
                                            v30 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (port == t4) {
                        v30 = -1;
                    } else {
                        int t8 = gTrcPortPlayerMap[1];
                        if (t8 == -1 && -1 == -1) {
                            int t9 = gTrcPortPlayerMap[2];
                            if (t9 == -1 && 1 == -1) {
                                if (gTrcPortPlayerMap[3] == -1 && 2 == -1) {
                                    v30 = 3;
                                } else {
                                    if (port == gTrcPortPlayerMap[3]) {
                                        v30 = -1;
                                    } else {
                                        v30 = 2;
                                    }
                                }
                            } else {
                                if (port == t9) {
                                    v30 = -1;
                                } else {
                                    if (gTrcPortPlayerMap[3] == -1 && 1 == -1) {
                                        v30 = 3;
                                    } else {
                                        if (port == gTrcPortPlayerMap[3]) {
                                            v30 = -1;
                                        } else {
                                            v30 = 1;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (port == t8) {
                                v30 = -1;
                            } else {
                                int t10 = gTrcPortPlayerMap[2];
                                if (t10 == -1 && -1 == -1) {
                                    if (gTrcPortPlayerMap[3] == -1 && 2 == -1) {
                                        v30 = 3;
                                    } else {
                                        if (port == gTrcPortPlayerMap[3]) {
                                            v30 = -1;
                                        } else {
                                            v30 = 2;
                                        }
                                    }
                                } else {
                                    if (port == t10) {
                                        v30 = -1;
                                    } else {
                                        if (gTrcPortPlayerMap[3] == -1 && -1 == -1) {
                                            v30 = 3;
                                        } else {
                                            if (port == gTrcPortPlayerMap[3]) {
                                                v30 = -1;
                                            } else {
                                                v30 = -1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (v30 >= 0) {
                    gTrcPortPlayerMap[v30] = port;
                }
            } else {
                if (t2 == 3 && state == 2) {
                    int *v31 = gTrcPortPlayerMap;
                    for (int iii = 0; iii < 4; iii++) {
                        if (port == *v31) {
                            gTrcPortPlayerMap[iii] = -1;
                            break;
                        }
                        v31++;
                    }
                }
            }
        }
        int t11 = i + 1;
        v1 = (_tagTRCPadInfo *)((char *)v1 + 0xc);
        i = t11;
    } while (i < 4);
}
#endif

#ifdef NON_MATCHING
// 0x80067BF0, size 0x48, line 369. Compiles, but does not match the original code.
void xTRCPadSetPadStatePort(int a0, _tagTRCPadState a1) {
    if (a0 == gTrcPad[0].id) {
        gTrcPad[0].padstate = a1;
    }
    if (a0 == *(int *)((char *)gTrcPad + 0xc)) {
        *(_tagTRCPadState *)((char *)gTrcPad + 0x14) = a1;
    }
    if (a0 == *(int *)((char *)gTrcPad + 0x18)) {
        *(_tagTRCPadState *)((char *)gTrcPad + 0x20) = a1;
    }
    if (a0 != *(int *)((char *)gTrcPad + 0x24)) {
        return;
    }
    *(_tagTRCPadState *)((char *)gTrcPad + 0x2c) = a1;
}
#endif

// 0x80067C40, size 0x64, line 383
// TODO: bool xTRCPadFindFirst(int &, _tagTRCState)
//   locals: int i

// 0x80067CB0, size 0x64, line 402
// TODO: bool xTRCPadFindFirstPadState(int &, _tagTRCPadState)
//   locals: int i

// 0x80067D20, size 0xC, line 419
bool xTRCPadIsControlsDisabled() {
    return gTrcControlsDisabled;
}

// 0x80067D30, size 0x14, line 450
int xTRCPadGetPadPort(int a0) {
    return gTrcPad[a0].id;
}

// 0x80067D50, size 0x18, line 456
_tagTRCState xTRCPadGetStateIdx(int a0) {
    return gTrcPad[a0].state;
}

// 0x80067D70, size 0x50, line 474
_tagTRCPadState xTRCPadGetPadStatePort(int a0) {
    int v1 = a0;
    _tagTRCPadInfo *v2 = gTrcPad;
    for (int i = 0; i < 4; i++) {
        if (v1 == v2->id) {
            return gTrcPad[i].padstate;
        }
        v2 = (_tagTRCPadInfo *)((char *)v2 + 0xc);
    }
    return (_tagTRCPadState)0;
}

// 0x80067DC0, size 0x18, line 485
_tagTRCPadState xTRCPadGetPadStateIdx(int a0) {
    return gTrcPad[a0].padstate;
}

// 0x80067DE0, size 0x60, line 491
bool xTRCPadIsPort(int a0, _tagTRCState a1) {
    int v1 = a0;
    _tagTRCPadInfo *v2 = gTrcPad;
    for (int i = 0; i < 4; i++) {
        if (v1 == v2->id) {
            return gTrcPad[i].state == a1;
        }
        v2 = (_tagTRCPadInfo *)((char *)v2 + 0xc);
    }
    return a1 == 0;
}

#ifdef NON_MATCHING
// 0x80067E40, size 0x254, line 573. Compiles, but does not match the original code.
void xTRCPadReOrder() {
    int v3;
    _tagTRCPadState t3;
    int v7;
    _tagTRCPadState t7;
    int v13;
    _tagTRCPadState t11;
    int v18;
    _tagTRCPadState t15;
    _tagTRCState t2;
    _tagTRCState t6;
    _tagTRCState t10;
    _tagTRCState t14;
    int v1;
    int v4;
    int v5;
    int v8;
    int v9;
    int v11;
    int v15;
    int v16;
    int v19;
    int t4;
    int t8;
    int v12;
    int v14;
    int t16;
    _tagTRCPadInfo *v2;
    _tagTRCPadInfo *v6;
    int t12;
    _tagTRCPadInfo *v17;
    _tagTRCPadInfo *v10;
    do {
        v1 = 0;
        v2 = gTrcPad;
        for (int i1 = 0; i1 < 3; i1++) {
            v3 = 0;
            if (v2->state != 3 && *(int *)((char *)v2 + 0x10) == 3) {
                v3 = 1;
            }
            if (v3) {
                t2 = v2->state;
                t3 = v2->padstate;
                t4 = v2->id;
                v2->id = *(int *)((char *)v2 + 0xc);
                v2->state = (_tagTRCState)*(int *)((char *)v2 + 0x10);
                v2->padstate = (_tagTRCPadState)*(int *)((char *)v2 + 0x14);
                *(int *)((char *)v2 + 0xc) = t4;
                *(_tagTRCState *)((char *)v2 + 0x10) = t2;
                *(_tagTRCPadState *)((char *)v2 + 0x14) = t3;
                v4 = 1;
            } else {
                v4 = v1;
            }
            v1 = v4;
            v2 = (_tagTRCPadInfo *)((char *)v2 + 0xc);
        }
    } while (v1);
    do {
        v5 = 0;
        v6 = gTrcPad;
        for (int i5 = 0; i5 < 3; i5++) {
            v7 = 0;
            if (v6->state != 4 && *(int *)((char *)v6 + 0x10) == 4) {
                v7 = 1;
            }
            if (v7) {
                t6 = v6->state;
                t7 = v6->padstate;
                t8 = v6->id;
                v6->id = *(int *)((char *)v6 + 0xc);
                v6->state = (_tagTRCState)*(int *)((char *)v6 + 0x10);
                v6->padstate = (_tagTRCPadState)*(int *)((char *)v6 + 0x14);
                *(int *)((char *)v6 + 0xc) = t8;
                *(_tagTRCState *)((char *)v6 + 0x10) = t6;
                *(_tagTRCPadState *)((char *)v6 + 0x14) = t7;
                v8 = 1;
            } else {
                v8 = v5;
            }
            v5 = v8;
            v6 = (_tagTRCPadInfo *)((char *)v6 + 0xc);
        }
    } while (v5);
    v9 = 0;
    do {
        v10 = gTrcPad;
        v11 = v9;
        v12 = 0;
        for (int i9 = 0; i9 < 3; i9++) {
            v13 = 0;
            if (v10->padstate != 2 && *(int *)((char *)v10 + 0x14) == 2) {
                v13 = 1;
            }
            if (v13) {
                t10 = v10->state;
                t11 = v10->padstate;
                t12 = v10->id;
                v10->id = *(int *)((char *)v10 + 0xc);
                v10->state = (_tagTRCState)*(int *)((char *)v10 + 0x10);
                v10->padstate = (_tagTRCPadState)*(int *)((char *)v10 + 0x14);
                *(int *)((char *)v10 + 0xc) = t12;
                *(_tagTRCState *)((char *)v10 + 0x10) = t10;
                *(_tagTRCPadState *)((char *)v10 + 0x14) = t11;
                v14 = 1;
                v15 = v11 + 1;
            } else {
                v14 = v12;
                v15 = v11;
            }
            v10 = (_tagTRCPadInfo *)((char *)v10 + 0xc);
            v11 = v15;
            v12 = v14;
        }
        v9 = v11;
    } while (v12);
    if (v9 <= 0) {
        do {
            v16 = 0;
            v17 = gTrcPad;
            for (int i13 = 0; i13 < 3; i13++) {
                v18 = 0;
                if (v17->state != 1 && *(int *)((char *)v17 + 0x10) == 1) {
                    v18 = 1;
                }
                if (v18) {
                    t14 = v17->state;
                    t15 = v17->padstate;
                    t16 = v17->id;
                    v17->id = *(int *)((char *)v17 + 0xc);
                    v17->state = (_tagTRCState)*(int *)((char *)v17 + 0x10);
                    v17->padstate = (_tagTRCPadState)*(int *)((char *)v17 + 0x14);
                    *(int *)((char *)v17 + 0xc) = t16;
                    *(_tagTRCState *)((char *)v17 + 0x10) = t14;
                    *(_tagTRCPadState *)((char *)v17 + 0x14) = t15;
                    v19 = 1;
                } else {
                    v19 = v16;
                }
                v16 = v19;
                v17 = (_tagTRCPadInfo *)((char *)v17 + 0xc);
            }
        } while (v16);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800680A0, size 0x764, line 596. Compiles, but does not match the original code.
void xTRCUpdate(int a0) {
    int v23;
    int v27;
    int v21;
    int v24;
    _tagTRCPadInfo (*v1)[4];
    int v4;
    int t4;
    int v8;
    int t8;
    int v14;
    int t12;
    int v19;
    int t16;
    _tagTRCPadInfo (*v22)[4];
    _tagTRCPadInfo (*v25)[4];
    _tagTRCPadInfo (*v28)[4];
    _tagTRCPadInfo (*v29)[4];
    _tagTRCPadInfo (*v30)[4];
    int v33;
    int t25;
    int v37;
    int t29;
    int v43;
    int t33;
    int v48;
    int t37;
    _tagTRCPadInfo (*v50)[4];
    int t3;
    int t7;
    int t11;
    int t15;
    int startidx;
    int t18;
    int v26;
    int t19;
    int t24;
    int t28;
    int t32;
    int t36;
    int v2;
    int v5;
    int v6;
    int v9;
    int v11;
    int v15;
    int v17;
    int v20;
    int v31;
    int v34;
    int v35;
    int v38;
    int v40;
    int v44;
    int v46;
    int v49;
    int t5;
    int t9;
    int v10;
    int v12;
    int v16;
    int t17;
    int t26;
    int t30;
    int v39;
    int v41;
    int v45;
    int t38;
    _tagTRCPadInfo (*v3)[4];
    _tagTRCPadInfo (*v7)[4];
    int t13;
    _tagTRCPadInfo (*v18)[4];
    _tagTRCPadInfo (*v32)[4];
    _tagTRCPadInfo (*v36)[4];
    int t34;
    _tagTRCPadInfo (*v47)[4];
    _tagTRCPadInfo (*v13)[4];
    _tagTRCPadInfo (*v42)[4];
    if (*(int *)((char *)&gTrcPad + a0 * 12 + 0x4) != 4) {
        if (*(int *)((char *)&gTrcPad + a0 * 12 + 0x4) != 2) {
            if (globals.playerPort >= 0) {
                v1 = &gTrcPad;
                for (int i1 = 0; i1 < 4; i1++) {
                    if (*(int *)((char *)v1 + 0x4) == 1 && *(int *)((char *)v1 + 0x8) == 2 && *(int *)v1 != gTrcPortPlayerMap[0] && *(int *)v1 != gTrcPortPlayerMap[1] && *(int *)v1 != gTrcPortPlayerMap[2]) {
                    }
                    v1 = (_tagTRCPadInfo (*)[4])((char *)v1 + 0xc);
                }
            }
            gTrcControlsDisabled = false;
            return;
        } else {
            if (*(int *)((char *)&gTrcPad + a0 * 12 + 0x8) == 2) {
                *(int *)((char *)&gTrcPad + a0 * 12 + 0x4) = 3;
                *(int *)((char *)&gTrcPad + a0 * 12 + 0x8) = 1;
                if (xglobals->players.numPlayers > 0 && xglobals->players.playerArray[0]->pad) {
                    zPlayerInputNS::GetGamePort(xglobals->players.playerArray[0]->pad);
                }
                if (xglobals->players.numPlayers > 1 && xglobals->players.playerArray[1]->pad) {
                    zPlayerInputNS::GetGamePort(xglobals->players.playerArray[1]->pad);
                }
                if (xglobals->players.numPlayers > 2 && xglobals->players.playerArray[2]->pad) {
                    zPlayerInputNS::GetGamePort(xglobals->players.playerArray[2]->pad);
                }
                if (xglobals->players.numPlayers > 3 && xglobals->players.playerArray[3]->pad) {
                    zPlayerInputNS::GetGamePort(xglobals->players.playerArray[3]->pad);
                }
                do {
                    v2 = 0;
                    v3 = &gTrcPad;
                    for (int i2 = 0; i2 < 3; i2++) {
                        v4 = 0;
                        if (*(int *)((char *)v3 + 0x4) != 3 && *(int *)((char *)v3 + 0x10) == 3) {
                            v4 = 1;
                        }
                        if (v4) {
                            t3 = *(int *)((char *)v3 + 0x4);
                            t4 = *(int *)((char *)v3 + 0x8);
                            t5 = *(int *)v3;
                            *(int *)v3 = *(int *)((char *)v3 + 0xc);
                            *(int *)((char *)v3 + 0x4) = *(int *)((char *)v3 + 0x10);
                            *(int *)((char *)v3 + 0x8) = *(int *)((char *)v3 + 0x14);
                            *(int *)((char *)v3 + 0xc) = t5;
                            *(int *)((char *)v3 + 0x10) = t3;
                            *(int *)((char *)v3 + 0x14) = t4;
                            v5 = 1;
                        } else {
                            v5 = v2;
                        }
                        v2 = v5;
                        v3 = (_tagTRCPadInfo (*)[4])((char *)v3 + 0xc);
                    }
                } while (v2);
                do {
                    v6 = 0;
                    v7 = &gTrcPad;
                    for (int i6 = 0; i6 < 3; i6++) {
                        v8 = 0;
                        if (*(int *)((char *)v7 + 0x4) != 4 && *(int *)((char *)v7 + 0x10) == 4) {
                            v8 = 1;
                        }
                        if (v8) {
                            t7 = *(int *)((char *)v7 + 0x4);
                            t8 = *(int *)((char *)v7 + 0x8);
                            t9 = *(int *)v7;
                            *(int *)v7 = *(int *)((char *)v7 + 0xc);
                            *(int *)((char *)v7 + 0x4) = *(int *)((char *)v7 + 0x10);
                            *(int *)((char *)v7 + 0x8) = *(int *)((char *)v7 + 0x14);
                            *(int *)((char *)v7 + 0xc) = t9;
                            *(int *)((char *)v7 + 0x10) = t7;
                            *(int *)((char *)v7 + 0x14) = t8;
                            v9 = 1;
                        } else {
                            v9 = v6;
                        }
                        v6 = v9;
                        v7 = (_tagTRCPadInfo (*)[4])((char *)v7 + 0xc);
                    }
                } while (v6);
                v10 = 0;
                do {
                    v11 = 0;
                    v12 = v10;
                    v13 = &gTrcPad;
                    for (int i10 = 0; i10 < 3; i10++) {
                        v14 = 0;
                        if (*(int *)((char *)v13 + 0x8) != 2 && *(int *)((char *)v13 + 0x14) == 2) {
                            v14 = 1;
                        }
                        if (v14) {
                            t11 = *(int *)((char *)v13 + 0x4);
                            t12 = *(int *)((char *)v13 + 0x8);
                            t13 = *(int *)v13;
                            *(int *)v13 = *(int *)((char *)v13 + 0xc);
                            *(int *)((char *)v13 + 0x4) = *(int *)((char *)v13 + 0x10);
                            *(int *)((char *)v13 + 0x8) = *(int *)((char *)v13 + 0x14);
                            *(int *)((char *)v13 + 0xc) = t13;
                            *(int *)((char *)v13 + 0x10) = t11;
                            *(int *)((char *)v13 + 0x14) = t12;
                            v15 = 1;
                            v16 = v12 + 1;
                        } else {
                            v15 = v11;
                            v16 = v12;
                        }
                        v11 = v15;
                        v12 = v16;
                        v13 = (_tagTRCPadInfo (*)[4])((char *)v13 + 0xc);
                    }
                    v10 = v12;
                } while (v11);
                if (v10 <= 0) {
                    do {
                        v17 = 0;
                        v18 = &gTrcPad;
                        for (int i14 = 0; i14 < 3; i14++) {
                            v19 = 0;
                            if (*(int *)((char *)v18 + 0x4) != 1 && *(int *)((char *)v18 + 0x10) == 1) {
                                v19 = 1;
                            }
                            if (v19) {
                                t15 = *(int *)((char *)v18 + 0x4);
                                t16 = *(int *)((char *)v18 + 0x8);
                                t17 = *(int *)v18;
                                *(int *)v18 = *(int *)((char *)v18 + 0xc);
                                *(int *)((char *)v18 + 0x4) = *(int *)((char *)v18 + 0x10);
                                *(int *)((char *)v18 + 0x8) = *(int *)((char *)v18 + 0x14);
                                *(int *)((char *)v18 + 0xc) = t17;
                                *(int *)((char *)v18 + 0x10) = t15;
                                *(int *)((char *)v18 + 0x14) = t16;
                                v20 = 1;
                            } else {
                                v20 = v17;
                            }
                            v17 = v20;
                            v18 = (_tagTRCPadInfo (*)[4])((char *)v18 + 0xc);
                        }
                    } while (v17);
                }
                v21 = -1;
                v22 = &gTrcPad;
                startidx = 0;
                while (startidx < 4 && *(int *)((char *)v22 + 0x4) != 1) {
                    t18 = startidx + 1;
                    v21 = t18;
                    v22 = (_tagTRCPadInfo (*)[4])((char *)v22 + 0xc);
                    startidx = v21;
                }
                v23 = 0;
                if (v21 != 4 && startidx < 4) {
                    v23 = 1;
                }
                if (!v23) {
                    if (!globals.runningCinematic && (int)((unsigned int)(-ScreenFade::GlobalData::cnt_fadesInProgress & ~ScreenFade::GlobalData::cnt_fadesInProgress) >> 31) <= 0) {
                        zUI::bAllowInput = true;
                        UIMgr::uiDisabledWhenPadMissing = 0;
                    }
                    if (globals.sceneCur && globals.sceneCur->sceneID != 0x4d4e5553 && !zSystemUIShowing) {
                        sendPadPressStartEvent(0);
                    }
                    UIMgr::alreadyPaused = false;
                    v24 = -1;
                    v25 = &gTrcPad;
                    v26 = 0;
                    while (v26 < 4 && *(int *)((char *)v25 + 0x8) != 2) {
                        t19 = v26 + 1;
                        v24 = t19;
                        v25 = (_tagTRCPadInfo (*)[4])((char *)v25 + 0xc);
                        v26 = v24;
                    }
                    v27 = 0;
                    if (v24 != 4 && v26 < 4) {
                        v27 = 1;
                    }
                    if (!v27) {
                        message_text = 0;
                        composed_message_text[0] = 0;
                    }
                    if (globals.playerPort >= 0) {
                        v28 = &gTrcPad;
                        for (int i20 = 0; i20 < 4; i20++) {
                            if (*(int *)((char *)v28 + 0x4) == 1 && *(int *)((char *)v28 + 0x8) == 2 && *(int *)v28 != gTrcPortPlayerMap[0] && *(int *)v28 != gTrcPortPlayerMap[1] && *(int *)v28 != gTrcPortPlayerMap[2]) {
                            }
                            v28 = (_tagTRCPadInfo (*)[4])((char *)v28 + 0xc);
                        }
                    }
                    gTrcControlsDisabled = false;
                    return;
                } else {
                    if (globals.playerPort >= 0) {
                        v29 = &gTrcPad;
                        for (int i21 = 0; i21 < 4; i21++) {
                            if (*(int *)((char *)v29 + 0x4) == 1 && *(int *)((char *)v29 + 0x8) == 2 && *(int *)v29 != gTrcPortPlayerMap[0] && *(int *)v29 != gTrcPortPlayerMap[1] && *(int *)v29 != gTrcPortPlayerMap[2]) {
                            }
                            v29 = (_tagTRCPadInfo (*)[4])((char *)v29 + 0xc);
                        }
                    }
                    gTrcControlsDisabled = false;
                    return;
                }
            } else {
                if (globals.playerPort >= 0) {
                    v30 = &gTrcPad;
                    for (int i22 = 0; i22 < 4; i22++) {
                        if (*(int *)((char *)v30 + 0x4) == 1 && *(int *)((char *)v30 + 0x8) == 2 && *(int *)v30 != gTrcPortPlayerMap[0] && *(int *)v30 != gTrcPortPlayerMap[1] && *(int *)v30 != gTrcPortPlayerMap[2]) {
                        }
                        v30 = (_tagTRCPadInfo (*)[4])((char *)v30 + 0xc);
                    }
                }
                gTrcControlsDisabled = false;
                return;
            }
        }
    } else {
        if (*(int *)((char *)&gTrcPad + a0 * 12 + 0x8) == 2) {
            *(int *)((char *)&gTrcPad + a0 * 12 + 0x4) = 2;
            do {
                v31 = 0;
                v32 = &gTrcPad;
                for (int i23 = 0; i23 < 3; i23++) {
                    v33 = 0;
                    if (*(int *)((char *)v32 + 0x4) != 3 && *(int *)((char *)v32 + 0x10) == 3) {
                        v33 = 1;
                    }
                    if (v33) {
                        t24 = *(int *)((char *)v32 + 0x4);
                        t25 = *(int *)((char *)v32 + 0x8);
                        t26 = *(int *)v32;
                        *(int *)v32 = *(int *)((char *)v32 + 0xc);
                        *(int *)((char *)v32 + 0x4) = *(int *)((char *)v32 + 0x10);
                        *(int *)((char *)v32 + 0x8) = *(int *)((char *)v32 + 0x14);
                        *(int *)((char *)v32 + 0xc) = t26;
                        *(int *)((char *)v32 + 0x10) = t24;
                        *(int *)((char *)v32 + 0x14) = t25;
                        v34 = 1;
                    } else {
                        v34 = v31;
                    }
                    v31 = v34;
                    v32 = (_tagTRCPadInfo (*)[4])((char *)v32 + 0xc);
                }
            } while (v31);
            do {
                v35 = 0;
                v36 = &gTrcPad;
                for (int i27 = 0; i27 < 3; i27++) {
                    v37 = 0;
                    if (*(int *)((char *)v36 + 0x4) != 4 && *(int *)((char *)v36 + 0x10) == 4) {
                        v37 = 1;
                    }
                    if (v37) {
                        t28 = *(int *)((char *)v36 + 0x4);
                        t29 = *(int *)((char *)v36 + 0x8);
                        t30 = *(int *)v36;
                        *(int *)v36 = *(int *)((char *)v36 + 0xc);
                        *(int *)((char *)v36 + 0x4) = *(int *)((char *)v36 + 0x10);
                        *(int *)((char *)v36 + 0x8) = *(int *)((char *)v36 + 0x14);
                        *(int *)((char *)v36 + 0xc) = t30;
                        *(int *)((char *)v36 + 0x10) = t28;
                        *(int *)((char *)v36 + 0x14) = t29;
                        v38 = 1;
                    } else {
                        v38 = v35;
                    }
                    v35 = v38;
                    v36 = (_tagTRCPadInfo (*)[4])((char *)v36 + 0xc);
                }
            } while (v35);
            v39 = 0;
            do {
                v40 = 0;
                v41 = v39;
                v42 = &gTrcPad;
                for (int i31 = 0; i31 < 3; i31++) {
                    v43 = 0;
                    if (*(int *)((char *)v42 + 0x8) != 2 && *(int *)((char *)v42 + 0x14) == 2) {
                        v43 = 1;
                    }
                    if (v43) {
                        t32 = *(int *)((char *)v42 + 0x4);
                        t33 = *(int *)((char *)v42 + 0x8);
                        t34 = *(int *)v42;
                        *(int *)v42 = *(int *)((char *)v42 + 0xc);
                        *(int *)((char *)v42 + 0x4) = *(int *)((char *)v42 + 0x10);
                        *(int *)((char *)v42 + 0x8) = *(int *)((char *)v42 + 0x14);
                        *(int *)((char *)v42 + 0xc) = t34;
                        *(int *)((char *)v42 + 0x10) = t32;
                        *(int *)((char *)v42 + 0x14) = t33;
                        v44 = 1;
                        v45 = v41 + 1;
                    } else {
                        v44 = v40;
                        v45 = v41;
                    }
                    v40 = v44;
                    v41 = v45;
                    v42 = (_tagTRCPadInfo (*)[4])((char *)v42 + 0xc);
                }
                v39 = v41;
            } while (v40);
            if (v39 <= 0) {
                do {
                    v46 = 0;
                    v47 = &gTrcPad;
                    for (int i35 = 0; i35 < 3; i35++) {
                        v48 = 0;
                        if (*(int *)((char *)v47 + 0x4) != 1 && *(int *)((char *)v47 + 0x10) == 1) {
                            v48 = 1;
                        }
                        if (v48) {
                            t36 = *(int *)((char *)v47 + 0x4);
                            t37 = *(int *)((char *)v47 + 0x8);
                            t38 = *(int *)v47;
                            *(int *)v47 = *(int *)((char *)v47 + 0xc);
                            *(int *)((char *)v47 + 0x4) = *(int *)((char *)v47 + 0x10);
                            *(int *)((char *)v47 + 0x8) = *(int *)((char *)v47 + 0x14);
                            *(int *)((char *)v47 + 0xc) = t38;
                            *(int *)((char *)v47 + 0x10) = t36;
                            *(int *)((char *)v47 + 0x14) = t37;
                            v49 = 1;
                        } else {
                            v49 = v46;
                        }
                        v46 = v49;
                        v47 = (_tagTRCPadInfo (*)[4])((char *)v47 + 0xc);
                    }
                } while (v46);
            }
        }
        if (globals.playerPort >= 0) {
            v50 = &gTrcPad;
            for (int i39 = 0; i39 < 4; i39++) {
                if (*(int *)((char *)v50 + 0x4) == 1 && *(int *)((char *)v50 + 0x8) == 2 && *(int *)v50 != gTrcPortPlayerMap[0] && *(int *)v50 != gTrcPortPlayerMap[1] && *(int *)v50 != gTrcPortPlayerMap[2]) {
                }
                v50 = (_tagTRCPadInfo (*)[4])((char *)v50 + 0xc);
            }
        }
        gTrcControlsDisabled = false;
        return;
    }
}
#endif

// 0x80068810, size 0xD4, line 777
void xTRCPadInsert(int a0) {
    long v1;
    int v3;
    _tagTRCPadInfo *v2;
    int v4;
    _tagTRCPadInfo *v5;
    v1 = 0;
    v2 = gTrcPad;
    for (int i1 = 0; i1 < 4; i1++) {
        if (a0 == v2->id) {
            if (gTrcPad[v1].state == 1) {
                v1 = (int)&gTrcPad[v1];
                v3 = 1;
                goto lab7_1;
            } else {
                v1 = (int)&gTrcPad[v1];
                v3 = 0;
                goto lab7_1;
            }
        }
        v2 = (_tagTRCPadInfo *)((char *)v2 + 0xc);
        v1++;
    }
    v3 = 0;
    lab7_1:;
    if (v3) {
        xTRCPadSetStatePadPort(a0, (_tagTRCState)4);
        return;
    } else {
        v4 = 0;
        v5 = gTrcPad;
        for (int i2 = 0; i2 < 4; i2++) {
            if (!v5->state) {
                gTrcPad[v4].state = (_tagTRCState)2;
                gTrcPad[v4].padstate = (_tagTRCPadState)1;
                v4 = (int)&gTrcPad[v4];
                v5 = (_tagTRCPadInfo *)0x2;
                goto lab14_2;
            }
            v5 = (_tagTRCPadInfo *)((char *)v5 + 0xc);
            v4++;
        }
        v4 = (int)gTrcPad;
        lab14_2:;
        *(int *)v4 = a0;
        return;
    }
}

#ifdef NON_MATCHING
// 0x800688F0, size 0x174, line 819. Compiles, but does not match the original code.
void xTRCResetPadStateToInserted(int a0) {
    int v1;
    if (a0 >= 0 && (unsigned int)a0 < 4) {
        v1 = gTrcPortPlayerMap[a0];
    } else {
        v1 = -1;
    }
    int t1 = globals.playerPort;
    if (v1 == t1) {
        return;
    }
    if (v1 == -1) {
        return;
    } else {
        _tagTRCPadInfo *v2 = gTrcPad;
        int v3 = t1;
        int i = 0;
        for (int i2 = 0; i2 < 4; i2++) {
            if (v1 == v2->id) {
                _tagTRCState t3 = gTrcPad[i].state;
                if (t3 == 3 && gTrcPad[i].padstate == 1) {
                    gTrcPad[i].state = (_tagTRCState)2;
                    int t4 = gTrcPad[i].id;
                    int v4 = t4;
                    int *v5 = gTrcPortPlayerMap;
                    for (int iii = 0; iii < 4; iii++) {
                        if (*v5 == v4) {
                            gTrcPortPlayerMap[iii] = -1;
                            return;
                        }
                        v5++;
                    }
                    return;
                } else {
                    if (v3 != -1) {
                        if (t3 != 1) {
                            return;
                        }
                        gTrcPad[i].id = -1;
                        gTrcPad[i].state = (_tagTRCState)0;
                        gTrcPad[i].padstate = (_tagTRCPadState)0;
                        int *v7 = gTrcPortPlayerMap;
                        for (int v6 = 0; v6 < 4; v6++) {
                            if (v1 == *v7) {
                                gTrcPortPlayerMap[v6] = -1;
                                return;
                            }
                            v7++;
                        }
                        return;
                    } else {
                        gTrcPad[i].id = -1;
                        gTrcPad[i].state = (_tagTRCState)0;
                        gTrcPad[i].padstate = (_tagTRCPadState)0;
                        int *v9 = gTrcPortPlayerMap;
                        for (int v8 = 0; v8 < 4; v8++) {
                            if (v1 == *v9) {
                                gTrcPortPlayerMap[v8] = -1;
                                return;
                            }
                            v9++;
                        }
                        return;
                    }
                }
            }
            v2 = (_tagTRCPadInfo *)((char *)v2 + 0xc);
            i++;
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80068A70, size 0x30C, line 861. Compiles, but does not match the original code.
void xTRCResetAllPadStateToInserted() {
    int i;
    int t1;
    _tagTRCPadState v3;
    int t2;
    int v1;
    int v6;
    _tagTRCPadState t6;
    int v10;
    _tagTRCPadState t10;
    int v16;
    _tagTRCPadState t14;
    int v21;
    _tagTRCPadState t18;
    _tagTRCPadInfo *v2;
    _tagTRCState t5;
    _tagTRCState t9;
    _tagTRCState t13;
    _tagTRCState t17;
    int v4;
    int v7;
    int v8;
    int v11;
    int v14;
    int v18;
    int v19;
    int v22;
    int t7;
    int t11;
    int v12;
    int v15;
    int v17;
    int t19;
    _tagTRCPadInfo *v5;
    _tagTRCPadInfo *v9;
    int t15;
    _tagTRCPadInfo *v20;
    _tagTRCPadInfo *v13;
    i = 0;
    do {
        xTRCResetPadStateToInserted(i);
        t1 = i + 1;
        i = t1;
    } while (i < 4);
    t2 = globals.playerPort;
    if (t2 >= 0) {
        v1 = 0;
        v2 = gTrcPad;
        for (int i3 = 0; i3 < 4; i3++) {
            if (t2 == v2->id) {
                v1 = (int)&gTrcPad[v1];
                v3 = gTrcPad[v1].padstate;
                goto lab8_2;
            }
            v1++;
            v2 = (_tagTRCPadInfo *)((char *)v2 + 0xc);
        }
        v3 = (_tagTRCPadState)0;
        lab8_2:;
        if (v3 == 2) {
            xTRCPadSetStatePadPort(t2, (_tagTRCState)1);
        } else {
            xTRCPadSetStatePadPort(t2, (_tagTRCState)3);
        }
        do {
            v4 = 0;
            v5 = gTrcPad;
            for (int i4 = 0; i4 < 3; i4++) {
                v6 = 0;
                if (v5->state != 3 && *(int *)((char *)v5 + 0x10) == 3) {
                    v6 = 1;
                }
                if (v6) {
                    t5 = v5->state;
                    t6 = v5->padstate;
                    t7 = v5->id;
                    v5->id = *(int *)((char *)v5 + 0xc);
                    v5->state = (_tagTRCState)*(int *)((char *)v5 + 0x10);
                    v5->padstate = (_tagTRCPadState)*(int *)((char *)v5 + 0x14);
                    *(int *)((char *)v5 + 0xc) = t7;
                    *(_tagTRCState *)((char *)v5 + 0x10) = t5;
                    *(_tagTRCPadState *)((char *)v5 + 0x14) = t6;
                    v7 = 1;
                } else {
                    v7 = v4;
                }
                v4 = v7;
                v5 = (_tagTRCPadInfo *)((char *)v5 + 0xc);
            }
        } while (v4);
        do {
            v8 = 0;
            v9 = gTrcPad;
            for (int i8 = 0; i8 < 3; i8++) {
                v10 = 0;
                if (v9->state != 4 && *(int *)((char *)v9 + 0x10) == 4) {
                    v10 = 1;
                }
                if (v10) {
                    t9 = v9->state;
                    t10 = v9->padstate;
                    t11 = v9->id;
                    v9->id = *(int *)((char *)v9 + 0xc);
                    v9->state = (_tagTRCState)*(int *)((char *)v9 + 0x10);
                    v9->padstate = (_tagTRCPadState)*(int *)((char *)v9 + 0x14);
                    *(int *)((char *)v9 + 0xc) = t11;
                    *(_tagTRCState *)((char *)v9 + 0x10) = t9;
                    *(_tagTRCPadState *)((char *)v9 + 0x14) = t10;
                    v11 = 1;
                } else {
                    v11 = v8;
                }
                v8 = v11;
                v9 = (_tagTRCPadInfo *)((char *)v9 + 0xc);
            }
        } while (v8);
        v12 = 0;
        do {
            v13 = gTrcPad;
            v14 = 0;
            v15 = v12;
            for (int i12 = 0; i12 < 3; i12++) {
                v16 = 0;
                if (v13->padstate != 2 && *(int *)((char *)v13 + 0x14) == 2) {
                    v16 = 1;
                }
                if (v16) {
                    t13 = v13->state;
                    t14 = v13->padstate;
                    t15 = v13->id;
                    v13->id = *(int *)((char *)v13 + 0xc);
                    v13->state = (_tagTRCState)*(int *)((char *)v13 + 0x10);
                    v13->padstate = (_tagTRCPadState)*(int *)((char *)v13 + 0x14);
                    *(int *)((char *)v13 + 0xc) = t15;
                    *(_tagTRCState *)((char *)v13 + 0x10) = t13;
                    *(_tagTRCPadState *)((char *)v13 + 0x14) = t14;
                    v17 = v15 + 1;
                    v18 = 1;
                } else {
                    v17 = v15;
                    v18 = v14;
                }
                v13 = (_tagTRCPadInfo *)((char *)v13 + 0xc);
                v14 = v18;
                v15 = v17;
            }
            v12 = v15;
        } while (v14);
        if (v12 <= 0) {
            do {
                v19 = 0;
                v20 = gTrcPad;
                for (int i16 = 0; i16 < 3; i16++) {
                    v21 = 0;
                    if (v20->state != 1 && *(int *)((char *)v20 + 0x10) == 1) {
                        v21 = 1;
                    }
                    if (v21) {
                        t17 = v20->state;
                        t18 = v20->padstate;
                        t19 = v20->id;
                        v20->id = *(int *)((char *)v20 + 0xc);
                        v20->state = (_tagTRCState)*(int *)((char *)v20 + 0x10);
                        v20->padstate = (_tagTRCPadState)*(int *)((char *)v20 + 0x14);
                        *(int *)((char *)v20 + 0xc) = t19;
                        *(_tagTRCState *)((char *)v20 + 0x10) = t17;
                        *(_tagTRCPadState *)((char *)v20 + 0x14) = t18;
                        v22 = 1;
                    } else {
                        v22 = v19;
                    }
                    v19 = v22;
                    v20 = (_tagTRCPadInfo *)((char *)v20 + 0xc);
                }
            } while (v19);
        }
        message_text = 0;
        composed_message_text[0] = 0;
        return;
    } else {
        return;
    }
}
#endif

// 0x80068D80, size 0x24, line 900
void xTRCInitMessages() {
    k_CONTROLLER_MISSING_MESSAGE = "CONTROLLER MISSING";
    k_CONTROLLER_INVALID_MESSAGE = "CONTROLLER INVALID";
}

// 0x80068DB0, size 0x18, line 995
void xTRCClearPadMsg() {
    message_text = 0;
    composed_message_text[0] = 0;
}

// 0x80068DD0, size 0x18, line 1012
void xTRCReset() {
    message_text = 0;
    composed_message_text[0] = 0;
}

#ifdef NON_MATCHING
// 0x80068DF0, size 0x5C, line 1049. Compiles, but does not match the original code.
int xTRCPadGetPortPlayerMapOfPort(int a0) {
    if (a0 == gTrcPortPlayerMap[0]) {
        return 0;
    } else {
        if (a0 == gTrcPortPlayerMap[1]) {
            return 1;
        } else {
            if (a0 == gTrcPortPlayerMap[2]) {
                return 2;
            } else {
                if (a0 == gTrcPortPlayerMap[3]) {
                    return 3;
                } else {
                    return -1;
                }
            }
        }
    }
}
#endif

// 0x80068E50, size 0x2C, line 1060
int xTRCPadGetPortWithPortPlayerMap(int a0) {
    if (a0 >= 0 && (unsigned int)a0 < 4) {
        return gTrcPortPlayerMap[a0];
    } else {
        return -1;
    }
}

// 0x80068E80, size 0x14, line 1068
void xTRCPadSetPortPlayerMap(int a0, int a1) {
    gTrcPortPlayerMap[a1] = a0;
}

// 0x80068EA0, size 0x1C8, line 1094
// TODO: int DisplayMessage(int, _tagTRCState)
//   locals: unsigned int len_message_text; char c; char *msg; unsigned int sub_len

// 0x80069070, size 0x84, line 1164
void xTRCPadDisplayMessage(int a0, _tagTRCState a1) {
    if (!globals.NoPadCheck) {
        int t1 = gTrcPad[a0].id;
        _tagTRCState t2 = gTrcPad[a0].state;
        if (DisplayMessage(t1, t2)) {
            if (!message_text) {
                message_text = "<error text>";
            }
        } else {
            message_text = 0;
        }
    }
}
