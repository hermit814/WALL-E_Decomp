#ifdef NON_MATCHING
// 0x80067680, size 0x170, line 142. Compiles, but does not match the original code.
void xTRCPadRemove(int a0) {
    int v1 = a0;
    _tagTRCPadInfo *v2 = gTrcPad;
    int i = 0;
    for (int i1 = 0; i1 < 4; i1++) {
        if (v1 == v2->id) {
            if ((gTrcPad[i].state == 3 || gTrcPad[i].state == 2) || gTrcPad[i].padstate == 2) {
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
            } else {
                gTrcPad[i].id = -1;
                gTrcPad[i].state = (_tagTRCState)0;
                gTrcPad[i].padstate = (_tagTRCPadState)0;
                v1 = (int)gTrcPad;
                v2 = &gTrcPad[i];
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
    int i = 0;
    _tagTRCState oldState;
    int iii;
    int v1;
    for (; i < 4; i++) {
        if (port == gTrcPad[i].id) {
            oldState = gTrcPad[i].state;
            gTrcPad[i].state = state;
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
            if (oldState == 2 && state == 3) {
                v1 = -1;
                if (gTrcPortPlayerMap[0] == -1 && v1 == -1) {
                    v1 = 0;
                    if (gTrcPortPlayerMap[1] == -1 && v1 == -1) {
                        v1 = 1;
                        if (gTrcPortPlayerMap[2] == -1 && v1 == -1) {
                            v1 = 2;
                            if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                                v1 = 3;
                            } else if (port == gTrcPortPlayerMap[3]) {
                                v1 = -1;
                            }
                        } else if (port == gTrcPortPlayerMap[2]) {
                            v1 = -1;
                        } else if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                            v1 = 3;
                        } else if (port == gTrcPortPlayerMap[3]) {
                            v1 = -1;
                        }
                    } else if (port == gTrcPortPlayerMap[1]) {
                        v1 = -1;
                    } else if (gTrcPortPlayerMap[2] == -1 && v1 == -1) {
                        v1 = 2;
                        if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                            v1 = 3;
                        } else if (port == gTrcPortPlayerMap[3]) {
                            v1 = -1;
                        }
                    } else if (port == gTrcPortPlayerMap[2]) {
                        v1 = -1;
                    } else if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                        v1 = 3;
                    } else if (port == gTrcPortPlayerMap[3]) {
                        v1 = -1;
                    }
                } else if (port == gTrcPortPlayerMap[0]) {
                    v1 = -1;
                } else if (gTrcPortPlayerMap[1] == -1 && v1 == -1) {
                    v1 = 1;
                    if (gTrcPortPlayerMap[2] == -1 && v1 == -1) {
                        v1 = 2;
                        if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                            v1 = 3;
                        } else if (port == gTrcPortPlayerMap[3]) {
                            v1 = -1;
                        }
                    } else if (port == gTrcPortPlayerMap[2]) {
                        v1 = -1;
                    } else if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                        v1 = 3;
                    } else if (port == gTrcPortPlayerMap[3]) {
                        v1 = -1;
                    }
                } else if (port == gTrcPortPlayerMap[1]) {
                    v1 = -1;
                } else if (gTrcPortPlayerMap[2] == -1 && v1 == -1) {
                    v1 = 2;
                    if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                        v1 = 3;
                    } else if (port == gTrcPortPlayerMap[3]) {
                        v1 = -1;
                    }
                } else if (port == gTrcPortPlayerMap[2]) {
                    v1 = -1;
                } else if (gTrcPortPlayerMap[3] == -1 && v1 == -1) {
                    v1 = 3;
                } else if (port == gTrcPortPlayerMap[3]) {
                    v1 = -1;
                }
                if (v1 >= 0) {
                    gTrcPortPlayerMap[v1] = port;
                }
            } else if (oldState == 3 && state == 2) {
                iii = 0;
                for (; iii < 4; iii++) {
                    if (port == gTrcPortPlayerMap[iii]) {
                        gTrcPortPlayerMap[iii] = -1;
                        break;
                    }
                }
            }
        }
    }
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
bool xTRCPadFindFirst(int &a0, _tagTRCState a1) {
    int i = -1;
    while (a0 < 4 && gTrcPad[a0].state != a1) {
        i = a0 += 1;
    }
    if (i == 4 || a0 >= 4) {
        a0 = -1;
        return false;
    }
    return true;
}

// 0x80067CB0, size 0x64, line 402
static inline void xTRCPadFindFirstPadState_inl1(int &t1, int &t2) {
    t1 = t2 = t1 + 1;
}
bool xTRCPadFindFirstPadState(int &a0, _tagTRCPadState a1) {
    int i = -1;
    while (a0 < 4 && a1 != gTrcPad[a0].padstate) {
        xTRCPadFindFirstPadState_inl1(a0, i);
    }
    if (i == 4 || a0 >= 4) {
        a0 = -1;
        return false;
    }
    return true;
}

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
    int v1;
    do {
        v1 = 0;
        int i;
        int v2;
        for (i = 0; i < 3; i++) {
            v2 = 0;
            if (gTrcPad[i].state != 3 && *(int *)((char *)&gTrcPad[i] + 0x10) == 3) {
                v2 = 1;
            }
            if (v2) {
                _tagTRCState t1 = gTrcPad[i].state;
                v1 = 1;
                _tagTRCPadState t2 = gTrcPad[i].padstate;
                int t3 = gTrcPad[i].id;
                gTrcPad[i].id = *(int *)((char *)&gTrcPad[i] + 0xc);
                gTrcPad[i].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i] + 0x10);
                gTrcPad[i].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i] + 0x14);
                *(int *)((char *)&gTrcPad[i] + 0xc) = t3;
                *(_tagTRCState *)((char *)&gTrcPad[i] + 0x10) = t1;
                *(_tagTRCPadState *)((char *)&gTrcPad[i] + 0x14) = t2;
            }
        }
    } while (v1);
    int v3;
    do {
        v3 = 0;
        int i1;
        int v4;
        for (i1 = 0; i1 < 3; i1++) {
            v4 = 0;
            if (gTrcPad[i1].state != 4 && *(int *)((char *)&gTrcPad[i1] + 0x10) == 4) {
                v4 = 1;
            }
            if (v4) {
                _tagTRCState t4 = gTrcPad[i1].state;
                v3 = 1;
                _tagTRCPadState t5 = gTrcPad[i1].padstate;
                int t6 = gTrcPad[i1].id;
                gTrcPad[i1].id = *(int *)((char *)&gTrcPad[i1] + 0xc);
                gTrcPad[i1].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i1] + 0x10);
                gTrcPad[i1].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i1] + 0x14);
                *(int *)((char *)&gTrcPad[i1] + 0xc) = t6;
                *(_tagTRCState *)((char *)&gTrcPad[i1] + 0x10) = t4;
                *(_tagTRCPadState *)((char *)&gTrcPad[i1] + 0x14) = t5;
            }
        }
    } while (v3);
    int v5 = 0;
    int v6;
    do {
        v6 = 0;
        int i2;
        int v7;
        for (i2 = 0; i2 < 3; i2++) {
            v7 = 0;
            if (gTrcPad[i2].padstate != 2 && *(int *)((char *)&gTrcPad[i2] + 0x14) == 2) {
                v7 = 1;
            }
            if (v7) {
                _tagTRCState t7 = gTrcPad[i2].state;
                v6 = 1;
                _tagTRCPadState t8 = gTrcPad[i2].padstate;
                v5++;
                int t9 = gTrcPad[i2].id;
                gTrcPad[i2].id = *(int *)((char *)&gTrcPad[i2] + 0xc);
                gTrcPad[i2].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i2] + 0x10);
                gTrcPad[i2].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i2] + 0x14);
                *(int *)((char *)&gTrcPad[i2] + 0xc) = t9;
                *(_tagTRCState *)((char *)&gTrcPad[i2] + 0x10) = t7;
                *(_tagTRCPadState *)((char *)&gTrcPad[i2] + 0x14) = t8;
            }
        }
    } while (v6);
    if (v5 <= 0) {
        int v8;
        do {
            v8 = 0;
            int i3;
            int v9;
            for (i3 = 0; i3 < 3; i3++) {
                v9 = 0;
                if (gTrcPad[i3].state != 1 && *(int *)((char *)&gTrcPad[i3] + 0x10) == 1) {
                    v9 = 1;
                }
                if (v9) {
                    _tagTRCState t10 = gTrcPad[i3].state;
                    v8 = 1;
                    _tagTRCPadState t11 = gTrcPad[i3].padstate;
                    int t12 = gTrcPad[i3].id;
                    gTrcPad[i3].id = *(int *)((char *)&gTrcPad[i3] + 0xc);
                    gTrcPad[i3].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i3] + 0x10);
                    gTrcPad[i3].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i3] + 0x14);
                    *(int *)((char *)&gTrcPad[i3] + 0xc) = t12;
                    *(_tagTRCState *)((char *)&gTrcPad[i3] + 0x10) = t10;
                    *(_tagTRCPadState *)((char *)&gTrcPad[i3] + 0x14) = t11;
                }
            }
        } while (v8);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800680A0, size 0x764, line 596. Compiles, but does not match the original code.
void xTRCUpdate(int a0) {
    switch (*(int *)((char *)&gTrcPad + a0 * 12 + 0x4)) {
    case 4: {
        if (*(int *)((char *)&gTrcPad + a0 * 12 + 0x8) == 2) {
            *(int *)((char *)&gTrcPad + a0 * 12 + 0x4) = 2;
            int v1;
            do {
                v1 = 0;
                int i;
                int v2;
                for (i = 0; i < 3; i++) {
                    v2 = 0;
                    if (*(int *)((char *)&gTrcPad + i * 12 + 0x4) != 3 && *(int *)((char *)&gTrcPad + i * 12 + 0x10) == 3) {
                        v2 = 1;
                    }
                    if (v2) {
                        v1 = 1;
                        *(int *)((char *)&gTrcPad + i * 12) = *(int *)((char *)&gTrcPad + i * 12 + 0xc);
                        *(int *)((char *)&gTrcPad + i * 12 + 0x4) = *(int *)((char *)&gTrcPad + i * 12 + 0x10);
                        *(int *)((char *)&gTrcPad + i * 12 + 0x8) = *(int *)((char *)&gTrcPad + i * 12 + 0x14);
                        *(int *)((char *)&gTrcPad + i * 12 + 0xc) = *(int *)((char *)&gTrcPad + i * 12);
                        *(int *)((char *)&gTrcPad + i * 12 + 0x10) = *(int *)((char *)&gTrcPad + i * 12 + 0x4);
                        *(int *)((char *)&gTrcPad + i * 12 + 0x14) = *(int *)((char *)&gTrcPad + i * 12 + 0x8);
                    }
                }
            } while (v1);
            int v3;
            do {
                v3 = 0;
                int i1;
                int v4;
                for (i1 = 0; i1 < 3; i1++) {
                    v4 = 0;
                    if (*(int *)((char *)&gTrcPad + i1 * 12 + 0x4) != 4 && *(int *)((char *)&gTrcPad + i1 * 12 + 0x10) == 4) {
                        v4 = 1;
                    }
                    if (v4) {
                        v3 = 1;
                        *(int *)((char *)&gTrcPad + i1 * 12) = *(int *)((char *)&gTrcPad + i1 * 12 + 0xc);
                        *(int *)((char *)&gTrcPad + i1 * 12 + 0x4) = *(int *)((char *)&gTrcPad + i1 * 12 + 0x10);
                        *(int *)((char *)&gTrcPad + i1 * 12 + 0x8) = *(int *)((char *)&gTrcPad + i1 * 12 + 0x14);
                        *(int *)((char *)&gTrcPad + i1 * 12 + 0xc) = *(int *)((char *)&gTrcPad + i1 * 12);
                        *(int *)((char *)&gTrcPad + i1 * 12 + 0x10) = *(int *)((char *)&gTrcPad + i1 * 12 + 0x4);
                        *(int *)((char *)&gTrcPad + i1 * 12 + 0x14) = *(int *)((char *)&gTrcPad + i1 * 12 + 0x8);
                    }
                }
            } while (v3);
            int v5 = 0;
            int v6;
            do {
                v6 = 0;
                int i2;
                int v7;
                for (i2 = 0; i2 < 3; i2++) {
                    v7 = 0;
                    if (*(int *)((char *)&gTrcPad + i2 * 12 + 0x8) != 2 && *(int *)((char *)&gTrcPad + i2 * 12 + 0x14) == 2) {
                        v7 = 1;
                    }
                    if (v7) {
                        v6 = 1;
                        v5++;
                        *(int *)((char *)&gTrcPad + i2 * 12) = *(int *)((char *)&gTrcPad + i2 * 12 + 0xc);
                        *(int *)((char *)&gTrcPad + i2 * 12 + 0x4) = *(int *)((char *)&gTrcPad + i2 * 12 + 0x10);
                        *(int *)((char *)&gTrcPad + i2 * 12 + 0x8) = *(int *)((char *)&gTrcPad + i2 * 12 + 0x14);
                        *(int *)((char *)&gTrcPad + i2 * 12 + 0xc) = *(int *)((char *)&gTrcPad + i2 * 12);
                        *(int *)((char *)&gTrcPad + i2 * 12 + 0x10) = *(int *)((char *)&gTrcPad + i2 * 12 + 0x4);
                        *(int *)((char *)&gTrcPad + i2 * 12 + 0x14) = *(int *)((char *)&gTrcPad + i2 * 12 + 0x8);
                    }
                }
            } while (v6);
            if (v5 <= 0) {
                int v8;
                do {
                    v8 = 0;
                    int i3;
                    int v9;
                    for (i3 = 0; i3 < 3; i3++) {
                        v9 = 0;
                        if (*(int *)((char *)&gTrcPad + i3 * 12 + 0x4) != 1 && *(int *)((char *)&gTrcPad + i3 * 12 + 0x10) == 1) {
                            v9 = 1;
                        }
                        if (v9) {
                            v8 = 1;
                            *(int *)((char *)&gTrcPad + i3 * 12) = *(int *)((char *)&gTrcPad + i3 * 12 + 0xc);
                            *(int *)((char *)&gTrcPad + i3 * 12 + 0x4) = *(int *)((char *)&gTrcPad + i3 * 12 + 0x10);
                            *(int *)((char *)&gTrcPad + i3 * 12 + 0x8) = *(int *)((char *)&gTrcPad + i3 * 12 + 0x14);
                            *(int *)((char *)&gTrcPad + i3 * 12 + 0xc) = *(int *)((char *)&gTrcPad + i3 * 12);
                            *(int *)((char *)&gTrcPad + i3 * 12 + 0x10) = *(int *)((char *)&gTrcPad + i3 * 12 + 0x4);
                            *(int *)((char *)&gTrcPad + i3 * 12 + 0x14) = *(int *)((char *)&gTrcPad + i3 * 12 + 0x8);
                        }
                    }
                } while (v8);
            }
        }
        break;
    }
    case 2: {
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
            int v10;
            do {
                v10 = 0;
                int i4;
                int v11;
                for (i4 = 0; i4 < 3; i4++) {
                    v11 = 0;
                    if (*(int *)((char *)&gTrcPad + i4 * 12 + 0x4) != 3 && *(int *)((char *)&gTrcPad + i4 * 12 + 0x10) == 3) {
                        v11 = 1;
                    }
                    if (v11) {
                        v10 = 1;
                        *(int *)((char *)&gTrcPad + i4 * 12) = *(int *)((char *)&gTrcPad + i4 * 12 + 0xc);
                        *(int *)((char *)&gTrcPad + i4 * 12 + 0x4) = *(int *)((char *)&gTrcPad + i4 * 12 + 0x10);
                        *(int *)((char *)&gTrcPad + i4 * 12 + 0x8) = *(int *)((char *)&gTrcPad + i4 * 12 + 0x14);
                        *(int *)((char *)&gTrcPad + i4 * 12 + 0xc) = *(int *)((char *)&gTrcPad + i4 * 12);
                        *(int *)((char *)&gTrcPad + i4 * 12 + 0x10) = *(int *)((char *)&gTrcPad + i4 * 12 + 0x4);
                        *(int *)((char *)&gTrcPad + i4 * 12 + 0x14) = *(int *)((char *)&gTrcPad + i4 * 12 + 0x8);
                    }
                }
            } while (v10);
            int v12;
            do {
                v12 = 0;
                int i5;
                int v13;
                for (i5 = 0; i5 < 3; i5++) {
                    v13 = 0;
                    if (*(int *)((char *)&gTrcPad + i5 * 12 + 0x4) != 4 && *(int *)((char *)&gTrcPad + i5 * 12 + 0x10) == 4) {
                        v13 = 1;
                    }
                    if (v13) {
                        v12 = 1;
                        *(int *)((char *)&gTrcPad + i5 * 12) = *(int *)((char *)&gTrcPad + i5 * 12 + 0xc);
                        *(int *)((char *)&gTrcPad + i5 * 12 + 0x4) = *(int *)((char *)&gTrcPad + i5 * 12 + 0x10);
                        *(int *)((char *)&gTrcPad + i5 * 12 + 0x8) = *(int *)((char *)&gTrcPad + i5 * 12 + 0x14);
                        *(int *)((char *)&gTrcPad + i5 * 12 + 0xc) = *(int *)((char *)&gTrcPad + i5 * 12);
                        *(int *)((char *)&gTrcPad + i5 * 12 + 0x10) = *(int *)((char *)&gTrcPad + i5 * 12 + 0x4);
                        *(int *)((char *)&gTrcPad + i5 * 12 + 0x14) = *(int *)((char *)&gTrcPad + i5 * 12 + 0x8);
                    }
                }
            } while (v12);
            int v14 = 0;
            int v15;
            do {
                v15 = 0;
                int i6;
                int v16;
                for (i6 = 0; i6 < 3; i6++) {
                    v16 = 0;
                    if (*(int *)((char *)&gTrcPad + i6 * 12 + 0x8) != 2 && *(int *)((char *)&gTrcPad + i6 * 12 + 0x14) == 2) {
                        v16 = 1;
                    }
                    if (v16) {
                        v15 = 1;
                        v14++;
                        *(int *)((char *)&gTrcPad + i6 * 12) = *(int *)((char *)&gTrcPad + i6 * 12 + 0xc);
                        *(int *)((char *)&gTrcPad + i6 * 12 + 0x4) = *(int *)((char *)&gTrcPad + i6 * 12 + 0x10);
                        *(int *)((char *)&gTrcPad + i6 * 12 + 0x8) = *(int *)((char *)&gTrcPad + i6 * 12 + 0x14);
                        *(int *)((char *)&gTrcPad + i6 * 12 + 0xc) = *(int *)((char *)&gTrcPad + i6 * 12);
                        *(int *)((char *)&gTrcPad + i6 * 12 + 0x10) = *(int *)((char *)&gTrcPad + i6 * 12 + 0x4);
                        *(int *)((char *)&gTrcPad + i6 * 12 + 0x14) = *(int *)((char *)&gTrcPad + i6 * 12 + 0x8);
                    }
                }
            } while (v15);
            if (v14 <= 0) {
                int v17;
                do {
                    v17 = 0;
                    int i7;
                    int v18;
                    for (i7 = 0; i7 < 3; i7++) {
                        v18 = 0;
                        if (*(int *)((char *)&gTrcPad + i7 * 12 + 0x4) != 1 && *(int *)((char *)&gTrcPad + i7 * 12 + 0x10) == 1) {
                            v18 = 1;
                        }
                        if (v18) {
                            v17 = 1;
                            *(int *)((char *)&gTrcPad + i7 * 12) = *(int *)((char *)&gTrcPad + i7 * 12 + 0xc);
                            *(int *)((char *)&gTrcPad + i7 * 12 + 0x4) = *(int *)((char *)&gTrcPad + i7 * 12 + 0x10);
                            *(int *)((char *)&gTrcPad + i7 * 12 + 0x8) = *(int *)((char *)&gTrcPad + i7 * 12 + 0x14);
                            *(int *)((char *)&gTrcPad + i7 * 12 + 0xc) = *(int *)((char *)&gTrcPad + i7 * 12);
                            *(int *)((char *)&gTrcPad + i7 * 12 + 0x10) = *(int *)((char *)&gTrcPad + i7 * 12 + 0x4);
                            *(int *)((char *)&gTrcPad + i7 * 12 + 0x14) = *(int *)((char *)&gTrcPad + i7 * 12 + 0x8);
                        }
                    }
                } while (v17);
            }
            int startidx = 0;
            int v19;
            for (v19 = -1; startidx < 4 && *(int *)((char *)&gTrcPad + startidx * 12 + 0x4) != 1; startidx++, v19 = startidx) {
            }
            int v20;
            if (v19 != 4 && startidx < 4) {
                v20 = 1;
            } else {
                v20 = 0;
            }
            if (!v20) {
                if (!globals.runningCinematic && ScreenFade::GlobalData::cnt_fadesInProgress > 0 <= 0) {
                    zUI::bAllowInput = true;
                    UIMgr::uiDisabledWhenPadMissing = 0;
                }
                if (globals.sceneCur && globals.sceneCur->sceneID != 0x4d4e5553 && !zSystemUIShowing) {
                    sendPadPressStartEvent(0);
                }
                UIMgr::alreadyPaused = false;
                startidx = 0;
                int v21;
                for (v21 = -1; startidx < 4 && *(int *)((char *)&gTrcPad + startidx * 12 + 0x8) != 2; startidx++, v21 = startidx) {
                }
                int v22;
                if (v21 != 4 && startidx < 4) {
                    v22 = 1;
                } else {
                    v22 = 0;
                }
                if (!v22) {
                    message_text = 0;
                    composed_message_text[0] = 0;
                }
            }
        }
        break;
    }
    }
    if (globals.playerPort >= 0) {
        int i8;
        for (i8 = 0; i8 < 4; i8++) {
            if (*(int *)((char *)&gTrcPad + i8 * 12 + 0x4) == 1 && *(int *)((char *)&gTrcPad + i8 * 12 + 0x8) == 2 && *(int *)((char *)&gTrcPad + i8 * 12) != gTrcPortPlayerMap[0] && *(int *)((char *)&gTrcPad + i8 * 12) != gTrcPortPlayerMap[1] && *(int *)((char *)&gTrcPad + i8 * 12) != gTrcPortPlayerMap[2]) {
            }
        }
    }
    gTrcControlsDisabled = false;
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
    int port;
    int v1;
    switch (a0) {
    case 0:
    case 1:
    case 2:
    case 3: {
        port = a0;
        v1 = gTrcPortPlayerMap[port];
        break;
    }
    default: {
        v1 = -1;
        break;
    }
    }
    if (v1 == globals.playerPort) {
        return;
    }
    if (v1 == -1) {
        return;
    }
    port = 4;
    int i = 0;
    int iii;
    int iii_2;
    for (; i < port; i++) {
        if (v1 == gTrcPad[i].id) {
            _tagTRCState t1 = gTrcPad[i].state;
            if (t1 == 3 && gTrcPad[i].padstate == 1) {
                gTrcPad[i].state = (_tagTRCState)2;
                iii = 0;
                port = 4;
                for (; iii < port; iii++) {
                    if (gTrcPortPlayerMap[iii] == gTrcPad[i].id) {
                        gTrcPortPlayerMap[iii] = -1;
                        return;
                    }
                }
                return;
            }
            if (globals.playerPort != -1) {
                if (t1 != 1) {
                    return;
                }
                gTrcPad[i].id = -1;
                gTrcPad[i].state = (_tagTRCState)0;
                gTrcPad[i].padstate = (_tagTRCPadState)0;
                iii_2 = 0;
                for (; iii_2 < 4; iii_2++) {
                    if (v1 == gTrcPortPlayerMap[iii_2]) {
                        gTrcPortPlayerMap[iii_2] = -1;
                        return;
                    }
                }
                return;
            }
            gTrcPad[i].id = -1;
            gTrcPad[i].state = (_tagTRCState)0;
            gTrcPad[i].padstate = (_tagTRCPadState)0;
            iii_2 = 0;
            for (; iii_2 < 4; iii_2++) {
                int t2 = gTrcPortPlayerMap[iii_2];
                if (v1 == t2) {
                    gTrcPortPlayerMap[iii_2] = -1;
                    return;
                }
            }
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80068A70, size 0x30C, line 861. Compiles, but does not match the original code.
static inline int xTRCResetAllPadStateToInserted_l1(int i) {
    int t1;
    for (; i < 4; i++) {
        xTRCResetPadStateToInserted(i);
    }
    t1 = globals.playerPort;
    return t1;
}
static inline void xTRCResetAllPadStateToInserted_l2() {
    int v3;
    int i1;
    int v4;
    _tagTRCState t2;
    _tagTRCPadState t3;
    int t4;
    int v5;
    int i2;
    int v6;
    _tagTRCState t5;
    _tagTRCPadState t6;
    int t7;
    int v7;
    int v8;
    int v9;
    int i3;
    int v10;
    _tagTRCState t8;
    _tagTRCPadState t9;
    int t10;
    int v11;
    int i4;
    int v12;
    _tagTRCState t11;
    _tagTRCPadState t12;
    int t13;
    do {
        v3 = 0;
        for (i1 = 0; i1 < 3; i1++) {
            v4 = 0;
            if (gTrcPad[i1].state != 3 && *(int *)((char *)&gTrcPad[i1] + 0x10) == 3) {
                v4 = 1;
            }
            if (v4) {
                t2 = gTrcPad[i1].state;
                v3 = 1;
                t3 = gTrcPad[i1].padstate;
                t4 = gTrcPad[i1].id;
                gTrcPad[i1].id = *(int *)((char *)&gTrcPad[i1] + 0xc);
                gTrcPad[i1].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i1] + 0x10);
                gTrcPad[i1].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i1] + 0x14);
                *(int *)((char *)&gTrcPad[i1] + 0xc) = t4;
                *(_tagTRCState *)((char *)&gTrcPad[i1] + 0x10) = t2;
                *(_tagTRCPadState *)((char *)&gTrcPad[i1] + 0x14) = t3;
            }
        }
    } while (v3);
    do {
        v5 = 0;
        for (i2 = 0; i2 < 3; i2++) {
            v6 = 0;
            if (gTrcPad[i2].state != 4 && *(int *)((char *)&gTrcPad[i2] + 0x10) == 4) {
                v6 = 1;
            }
            if (v6) {
                t5 = gTrcPad[i2].state;
                v5 = 1;
                t6 = gTrcPad[i2].padstate;
                t7 = gTrcPad[i2].id;
                gTrcPad[i2].id = *(int *)((char *)&gTrcPad[i2] + 0xc);
                gTrcPad[i2].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i2] + 0x10);
                gTrcPad[i2].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i2] + 0x14);
                *(int *)((char *)&gTrcPad[i2] + 0xc) = t7;
                *(_tagTRCState *)((char *)&gTrcPad[i2] + 0x10) = t5;
                *(_tagTRCPadState *)((char *)&gTrcPad[i2] + 0x14) = t6;
            }
        }
    } while (v5);
    for (v7 = 0; v8; v7 = v9) {
        v8 = 0;
        v9 = v7;
        for (i3 = 0; i3 < 3; i3++) {
            v10 = 0;
            if (gTrcPad[i3].padstate != 2 && *(int *)((char *)&gTrcPad[i3] + 0x14) == 2) {
                v10 = 1;
            }
            if (v10) {
                t8 = gTrcPad[i3].state;
                v8 = 1;
                t9 = gTrcPad[i3].padstate;
                t10 = gTrcPad[i3].id;
                gTrcPad[i3].id = *(int *)((char *)&gTrcPad[i3] + 0xc);
                gTrcPad[i3].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i3] + 0x10);
                gTrcPad[i3].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i3] + 0x14);
                *(int *)((char *)&gTrcPad[i3] + 0xc) = t10;
                *(_tagTRCState *)((char *)&gTrcPad[i3] + 0x10) = t8;
                *(_tagTRCPadState *)((char *)&gTrcPad[i3] + 0x14) = t9;
                v9++;
            }
        }
    }
    if (v7 <= 0) {
        do {
            v11 = 0;
            for (i4 = 0; i4 < 3; i4++) {
                v12 = 0;
                if (gTrcPad[i4].state != 1 && *(int *)((char *)&gTrcPad[i4] + 0x10) == 1) {
                    v12 = 1;
                }
                if (v12) {
                    t11 = gTrcPad[i4].state;
                    v11 = 1;
                    t12 = gTrcPad[i4].padstate;
                    t13 = gTrcPad[i4].id;
                    gTrcPad[i4].id = *(int *)((char *)&gTrcPad[i4] + 0xc);
                    gTrcPad[i4].state = (_tagTRCState)*(int *)((char *)&gTrcPad[i4] + 0x10);
                    gTrcPad[i4].padstate = (_tagTRCPadState)*(int *)((char *)&gTrcPad[i4] + 0x14);
                    *(int *)((char *)&gTrcPad[i4] + 0xc) = t13;
                    *(_tagTRCState *)((char *)&gTrcPad[i4] + 0x10) = t11;
                    *(_tagTRCPadState *)((char *)&gTrcPad[i4] + 0x14) = t12;
                }
            }
        } while (v11);
    }
}
void xTRCResetAllPadStateToInserted() {
    int i;
    int t1;
    int v1;
    _tagTRCPadState v2;
    i = 0;
    t1 = xTRCResetAllPadStateToInserted_l1(i);
    if (t1 >= 0) {
        for (v1 = 0; v1 < 4; v1++) {
            if (t1 == gTrcPad[v1].id) {
                v2 = gTrcPad[v1].padstate;
                v1 = (int)&gTrcPad[v1];
                goto lab8_2;
            }
        }
        v2 = (_tagTRCPadState)0;
        lab8_2:;
        if (v2 == 2) {
            xTRCPadSetStatePadPort(t1, (_tagTRCState)1);
        } else {
            xTRCPadSetStatePadPort(t1, (_tagTRCState)3);
        }
        xTRCResetAllPadStateToInserted_l2();
        message_text = 0;
        composed_message_text[0] = 0;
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
    }
    if (a0 == gTrcPortPlayerMap[1]) {
        return 1;
    }
    if (a0 == gTrcPortPlayerMap[2]) {
        return 2;
    }
    if (a0 == gTrcPortPlayerMap[3]) {
        return 3;
    }
    return -1;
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
