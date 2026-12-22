// 0x8003CB90, size 0x5C, line 83
void zEntEvent(unsigned long long a0, unsigned int a1, Sext::EventAny *a2) {
    xBase *t1 = zSceneFindObject(a0);
    if (t1) {
        zEntEvent(0, 0, t1, a1, a2, (ForceEvent)1);
    }
}

#ifdef NON_MATCHING
// 0x8003CBF0, size 0x15B0, line 102. Compiles, but does not match the original code.
bool LinkParametersMatch(unsigned int a0, Sext::EventAny *a1, const Sext::LinkAssetBaseNew *a2) {
    if (a1) {
        int t1 = xWMLTypesTIDToPayload(a0);
        if (t1 != 0x645521a) {
            if (t1 < 0x645521a) {
                if (t1 != 0xc97ecbfa) {
                    if (t1 < 0xc97ecbfa) {
                        if (t1 != 0xa37f5919) {
                            if (t1 < 0xa37f5919) {
                                if (t1 != 0x8d8c08f2) {
                                    if (t1 < 0x8d8c08f2) {
                                        if (t1 != 0x89122b4a) {
                                            if (t1 < 0x89122b4a) {
                                                if (t1 != 0x85a0541f) {
                                                    if (t1 < 0x85a0541f) {
                                                        if (t1 == 0x8452f4a8) {
                                                            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                            } else {
                                                if (t1 == 0x89f173e4) {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            }
                                            return true;
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    return true;
                                                }
                                                return false;
                                            }
                                            return false;
                                        }
                                    } else {
                                        if (t1 != 0xa0e1c40d) {
                                            if (t1 < 0xa0e1c40d) {
                                                if (t1 != 0x9fb8259b) {
                                                    if (t1 < 0x9fb8259b) {
                                                        if (t1 == 0x8e831b36) {
                                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                        if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a2->srcEvent.v._p + 0xc)) {
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return false;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                } else {
                                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            } else {
                                                if (t1 == 0xa22f2b84) {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        if (*(unsigned char *)((char *)a1 + 0x1) == *(unsigned char *)((char *)a2->srcEvent.v._p + 0x1)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                return true;
                                            }
                                            return false;
                                        }
                                    }
                                } else {
                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                        return true;
                                    }
                                    return false;
                                }
                            } else {
                                if (t1 != 0xbbeb8ff8) {
                                    if (t1 < 0xbbeb8ff8) {
                                        if (t1 != 0xae9e6708) {
                                            if (t1 < 0xae9e6708) {
                                                if (t1 != 0xade7d406) {
                                                    if (t1 < 0xade7d406) {
                                                        if (t1 == 0xa6a52e9f) {
                                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                }
                                                return false;
                                            } else {
                                                if (t1 == 0xba2c6d25) {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                return true;
                                            }
                                            return false;
                                        }
                                    } else {
                                        if (t1 != 0xc196425a) {
                                            if (t1 < 0xc196425a) {
                                                if (t1 == 0xc0a50691) {
                                                    if (*(short *)a1 == *(short *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (t1 == 0xc91bb642) {
                                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                return true;
                                            }
                                            return false;
                                        }
                                    }
                                } else {
                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                        return true;
                                    }
                                    return false;
                                }
                            }
                        } else {
                            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                        return true;
                                    }
                                    return false;
                                }
                                return false;
                            }
                            return false;
                        }
                        return true;
                    } else {
                        if (t1 != 0xe01a77a7) {
                            if (t1 < 0xe01a77a7) {
                                if (t1 != 0xd51e753c) {
                                    if (t1 < 0xd51e753c) {
                                        if (t1 != 0xcf77d3e8) {
                                            if (t1 < 0xcf77d3e8) {
                                                if (t1 != 0xceac9550) {
                                                    if (t1 < 0xceac9550) {
                                                        if (t1 == 0xcd65925d) {
                                                            if (*(short *)a1 == *(short *)a2->srcEvent.v._p) {
                                                                if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        if (*(int *)((char *)a1 + 0x4) == *(int *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                            } else {
                                                if (t1 == 0xd179d619) {
                                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            }
                                        } else {
                                            if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                                return true;
                                            }
                                            return false;
                                        }
                                    } else {
                                        if (t1 != 0xde467fc5) {
                                            if (t1 < 0xde467fc5) {
                                                if (t1 == 0xdd64d9cf) {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (t1 == 0xe019b11b) {
                                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return false;
                                            }
                                            return false;
                                        }
                                    }
                                } else {
                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                        return true;
                                    }
                                    return false;
                                }
                            } else {
                                if (t1 != 0xef1d5f50) {
                                    if (t1 < 0xef1d5f50) {
                                        if (t1 != 0xe65f0fcd) {
                                            if (t1 < 0xe65f0fcd) {
                                                if (t1 != 0xe15e50b8) {
                                                    if (t1 < 0xe15e50b8) {
                                                        if (t1 == 0xe135cbd9) {
                                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                            } else {
                                                if (t1 == 0xee644072) {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                return true;
                                            }
                                            return false;
                                        }
                                    } else {
                                        if (t1 != 0xfa9bafe6) {
                                            if (t1 < 0xfa9bafe6) {
                                                if (t1 == 0xf6978643) {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (t1 == 0x3b1a1ca) {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            }
                                            return true;
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                        if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a2->srcEvent.v._p + 0xc)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return false;
                                            }
                                            return false;
                                        }
                                    }
                                } else {
                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                        return true;
                                    }
                                    return false;
                                }
                            }
                        } else {
                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                        if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a2->srcEvent.v._p + 0xc)) {
                                            if (*(unsigned char *)((char *)a1 + 0x10) == *(unsigned char *)((char *)a2->srcEvent.v._p + 0x10)) {
                                                return true;
                                            }
                                            return false;
                                        }
                                        return false;
                                    }
                                    return false;
                                }
                                return false;
                            }
                            return false;
                        }
                        return true;
                    }
                } else {
                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                        return true;
                    }
                    return false;
                }
            } else {
                if (t1 != 0x3d266d0f) {
                    if (t1 < 0x3d266d0f) {
                        if (t1 != 0x305f38b1) {
                            if (t1 < 0x305f38b1) {
                                if (t1 != 0x26d1b65d) {
                                    if (t1 < 0x26d1b65d) {
                                        if (t1 != 0x1a9e2cf6) {
                                            if (t1 < 0x1a9e2cf6) {
                                                if (t1 != 0x117644c1) {
                                                    if (t1 < 0x117644c1) {
                                                        if (t1 == 0x8908bba) {
                                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                        if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a2->srcEvent.v._p + 0xc)) {
                                                                            return true;
                                                                        }
                                                                        return false;
                                                                    }
                                                                    return false;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                            } else {
                                                if (t1 == 0x23c41470) {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        if (*(unsigned char *)((char *)a1 + 0x4) == *(unsigned char *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return false;
                                            }
                                            return false;
                                        }
                                    } else {
                                        if (t1 != 0x2aa5044a) {
                                            if (t1 < 0x2aa5044a) {
                                                if (t1 == 0x27662f9d) {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (t1 == 0x2c26e3ed) {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        if ((unsigned int)*(int *)((char *)a1 + 0x4) == *(int *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            if ((unsigned int)*(int *)((char *)a1 + 0x8) == *(int *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                if ((unsigned int)*(int *)((char *)a1 + 0xc) == *(int *)((char *)a2->srcEvent.v._p + 0xc)) {
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if (*(short *)a1 == *(short *)a2->srcEvent.v._p) {
                                                return true;
                                            }
                                            return false;
                                        }
                                    }
                                } else {
                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                        if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                            return true;
                                        }
                                        return false;
                                    }
                                }
                            } else {
                                if (t1 != 0x36a90bd1) {
                                    if (t1 < 0x36a90bd1) {
                                        if (t1 != 0x32597471) {
                                            if (t1 < 0x32597471) {
                                                if (t1 != 0x31763286) {
                                                    if (t1 < 0x31763286) {
                                                        if (t1 == 0x3080622b) {
                                                            if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            } else {
                                                if (t1 == 0x35354678) {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        if (t1 != 0x38b5ffcb) {
                                            if (t1 < 0x38b5ffcb) {
                                                if (t1 == 0x3805764d) {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (t1 == 0x3b6905b3) {
                                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                        } else {
                                            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                if ((unsigned int)*(int *)((char *)a1 + 0x4) == *(int *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    return true;
                                                }
                                                return false;
                                            }
                                        }
                                        return false;
                                    }
                                } else {
                                    if (!(*(unsigned long long *)a1 != *(unsigned long long *)a2->srcEvent.v._p)) {
                                        return true;
                                    }
                                    return false;
                                }
                            }
                        } else {
                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                        if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a2->srcEvent.v._p + 0xc)) {
                                            if (!(*(unsigned long long *)((char *)a1 + 0x10) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x10))) {
                                                return true;
                                            }
                                            return false;
                                        }
                                        return false;
                                    }
                                    return false;
                                }
                                return false;
                            }
                            return false;
                        }
                    } else {
                        if (t1 != 0x69160557) {
                            if (t1 < 0x69160557) {
                                if (t1 != 0x567387e1) {
                                    if (t1 < 0x567387e1) {
                                        if (t1 != 0x4927baf0) {
                                            if (t1 < 0x4927baf0) {
                                                if (t1 != 0x42d118af) {
                                                    if (t1 < 0x42d118af) {
                                                        if (t1 == 0x3dcc2d85) {
                                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                        return true;
                                                                    }
                                                                    return false;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            } else {
                                                if (t1 == 0x4d3daf58) {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        if (*(unsigned char *)((char *)a1 + 0x4) == *(unsigned char *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                if ((unsigned int)*(int *)((char *)a1 + 0x4) == *(int *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return false;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        if (t1 != 0x5b6fcd68) {
                                            if (t1 < 0x5b6fcd68) {
                                                if (t1 == 0x57327345) {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a2->srcEvent.v._p + 0xc)) {
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (t1 == 0x5cfe87fb) {
                                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    }
                                } else {
                                    if (*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                        if ((unsigned int)*(int *)((char *)a1 + 0x4) == *(int *)((char *)a2->srcEvent.v._p + 0x4)) {
                                            if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                return true;
                                            }
                                            return false;
                                        }
                                        return false;
                                    }
                                    return false;
                                }
                            } else {
                                if (t1 != 0x771364a1) {
                                    if (t1 < 0x771364a1) {
                                        if (t1 != 0x6fd7b5be) {
                                            if (t1 < 0x6fd7b5be) {
                                                if (t1 != 0x6f25588b) {
                                                    if (t1 < 0x6f25588b) {
                                                        if (t1 == 0x6ce4e1b6) {
                                                            if (*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                                return true;
                                                            }
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return true;
                                                } else {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                }
                                            } else {
                                                if (t1 == 0x753950d5) {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        } else {
                                            if (*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                if (*(unsigned char *)((char *)a1 + 0x4) == *(unsigned char *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    if (*(unsigned char *)((char *)a1 + 0x5) == *(unsigned char *)((char *)a2->srcEvent.v._p + 0x5)) {
                                                        if (*(int *)((char *)a1 + 0x8) == *(int *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return false;
                                            }
                                            return false;
                                        }
                                    } else {
                                        if (t1 != 0x7bb72469) {
                                            if (t1 < 0x7bb72469) {
                                                if (t1 == 0x7abcfed2) {
                                                    if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                        if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                            if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                                if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a2->srcEvent.v._p + 0xc)) {
                                                                    return true;
                                                                }
                                                                return false;
                                                            }
                                                            return false;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                if (t1 == 0x7fcbf802) {
                                                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                            }
                                            return true;
                                        } else {
                                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                                if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a2->srcEvent.v._p + 0x4)) {
                                                    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a2->srcEvent.v._p + 0x8)) {
                                                        if (!(*(unsigned long long *)((char *)a1 + 0x10) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x10))) {
                                                            return true;
                                                        }
                                                        return false;
                                                    }
                                                    return false;
                                                }
                                                return false;
                                            }
                                            return false;
                                        }
                                    }
                                } else {
                                    if (*(unsigned char *)a1 == *(unsigned char *)a2->srcEvent.v._p) {
                                        return true;
                                    }
                                    return false;
                                }
                            }
                        } else {
                            if (*(float *)a1 == *(float *)a2->srcEvent.v._p) {
                                return true;
                            }
                            return false;
                        }
                    }
                } else {
                    if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                        if ((unsigned int)*(int *)((char *)a1 + 0x4) == *(int *)((char *)a2->srcEvent.v._p + 0x4)) {
                            if ((unsigned int)*(int *)((char *)a1 + 0x8) == *(int *)((char *)a2->srcEvent.v._p + 0x8)) {
                                return true;
                            }
                            return false;
                        }
                        return false;
                    }
                    return false;
                }
            }
            return false;
        } else {
            if ((unsigned int)*(int *)a1 == *(int *)a2->srcEvent.v._p) {
                if (!(*(unsigned long long *)((char *)a1 + 0x8) != *(unsigned long long *)((char *)a2->srcEvent.v._p + 0x8))) {
                    return true;
                }
                return false;
            }
            return false;
        }
    }
    return true;
}
#endif

// 0x8003E1A0, size 0x200, line 921
// TODO: void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent)
//   locals: unsigned int i; xBase *sendTo
