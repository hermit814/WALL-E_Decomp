// fmod_sound_stream.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int fill__Q24FMOD6StreamFUiUiPUib(void *a0, unsigned int a1, unsigned int a2, unsigned int *a3, bool a4);
extern "C" void *__ct__Q24FMOD6SoundIFv(void *);
extern "C" int __vt__Q24FMOD6Stream[];
#ifdef NON_MATCHING
extern "C" int setPosition__Q24FMOD6StreamFUiUi(void *a0, unsigned int a1, unsigned int a2);
extern "C" int clear__Q24FMOD6SoundIFUiUi(void *, unsigned int, unsigned int);
extern "C" int getPosition__Q24FMOD5CodecFPUiUi(void *, unsigned int *, unsigned int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int read__Q24FMOD6SoundIFUiUiPUi(void *, unsigned int, unsigned int, unsigned int *);
extern "C" int seek__Q24FMOD6SoundIFiUi(void *, int, unsigned int);
extern "C" int setPosition__Q24FMOD5CodecFiUiUi(void *, int, unsigned int, unsigned int);
extern "C" int updateSubSound__Q24FMOD6SoundIFib(void *, int, bool);
#endif

// 0x80681940, size 0x70, FMOD::Stream::constructor
extern "C" int __ct__Q24FMOD6StreamFv(void *a0) {
    __ct__Q24FMOD6SoundIFv(a0);
    *(int *)((char *)a0 + 0x130) = (int)__vt__Q24FMOD6Stream;
    char *t1 = (char *)a0;
    *(void **)(t1 + 0x138) = *(void **)(t1 + 0x134) = (void *)(t1 + 0x134);
    *(int *)(t1 + 0x148) = *(int *)(t1 + 0x13c) = 0;
    *(int *)(t1 + 0x7c) = 0;
    *(int *)(t1 + 0x150) = -1;
    *(int *)(t1 + 0x14c) = 1;
    *(int *)(t1 + 0x154) = *(int *)(t1 + 0x140) = 0;
    return (int)a0;
}

#ifdef NON_MATCHING
// 0x806819B0, size 0x578, FMOD::Stream::fill. Compiles, but does not match the original code.
extern "C" int fill__Q24FMOD6StreamFUiUiPUib(void *a0, unsigned int a1, unsigned int a2, unsigned int *a3, bool a4) {
    int tmp3[76];
    unsigned int tmp2;
    unsigned int tmp1;
    unsigned int v15;
    int v6;
    int t1;
    int t10;
    unsigned int v7;
    void *v4;
    unsigned int v8;
    void *v16;
    int v9;
    int v18;
    int v13;
    int v19;
    int v10;
    unsigned int v22;
    unsigned int v5;
    unsigned int v23;
    int v21;
    unsigned int v11;
    unsigned int t2;
    int t3;
    int v12;
    int t4;
    int t5;
    int t6;
    int v14;
    void *v17;
    unsigned int v20;
    int t7;
    int t8;
    int t9;
    v4 = *(void **)((char *)a0 + 0x144);
    v5 = a1;
    v6 = 0;
    v7 = 0;
    if (a3) {
        *a3 = 0;
    }
    if (*(void **)((char *)a0 + 0x8c)) {
        v4 = *(void **)((char *)*(void **)((char *)a0 + 0x8c) + 0x144);
    }
    if (!(*(int *)((char *)a0 + 0x34) & 8)) {
        if (*(void **)((char *)a0 + 0x94)) {
            v8 = a2;
            v9 = (*(int **)((char *)a0 + 0x7c))[(*(int **)((char *)a0 + 0x94))[*(int *)((char *)a0 + 0x9c)]];
            do {
                if (*(int *)((char *)a0 + 0x14) & 2) {
                    v10 = *(int *)((char *)a0 + 0x28) + *(int *)((char *)a0 + 0x2c) - 1;
                } else if (*(int *)((char *)*(void **)((char *)v4 + 0x38) + 0xa0) & 1) {
                    v10 = *(int *)((char *)a0 + 0x20) - 1;
                } else {
                    v10 = -1;
                }
                v11 = v8;
                if ((unsigned int)*(int *)((char *)a0 + 0x1c) > v10) {
                    v11 = 0;
                } else if (*(int *)((char *)a0 + 0x1c) + v8 > v10) {
                    v11 = v10 - *(int *)((char *)a0 + 0x1c) + 1;
                }
                t1 = fill__Q24FMOD6StreamFUiUiPUib((void *)v9, v5, v11, &tmp1, true);
                t2 = tmp1;
                v6 = t1;
                t3 = *(int *)((char *)a0 + 0x1c);
                v7 += t2;
                v8 -= t2;
                *(int *)((char *)a0 + 0x1c) += t2;
                v12 = t1;
                v5 += t2;
                if (*(int *)((char *)a0 + 0x1c) > v10 || v12 == 22) {
                    v13 = 0;
                    if (*(int *)((char *)a0 + 0x1c) > v10) {
                        if (!(*(int *)((char *)a0 + 0x14) & 2) || !*(int *)((char *)a0 + 0x150)) {
                            *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x20);
                            *(int *)((char *)a0 + 0x34) |= 8;
                            goto lab87_1;
                        }
                        setPosition__Q24FMOD6StreamFUiUi(a0, *(int *)((char *)a0 + 0x28), 2);
                        if (*(int *)((char *)a0 + 0x150) > 0) {
                            (*(int *)((char *)a0 + 0x150))--;
                        }
                        v9 = (*(int **)((char *)a0 + 0x7c))[*(int *)((char *)a0 + 0x90)];
                    } else {
                        do {
                            t4 = *(int *)((char *)a0 + 0x9c);
                            (*(int *)((char *)a0 + 0x9c))++;
                            if (*(int *)((char *)a0 + 0x9c) >= *(int *)((char *)a0 + 0x98)) {
                                if (!(*(int *)((char *)a0 + 0x14) & 2) || !*(int *)((char *)a0 + 0x150)) {
                                    v13 = 1;
                                    *(int *)((char *)a0 + 0x9c) = *(int *)((char *)a0 + 0x98) - 1;
                                    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x20);
                                    *(int *)((char *)a0 + 0x34) |= 8;
                                    break;
                                }
                                *(int *)((char *)a0 + 0x9c) = 0;
                                *(int *)((char *)a0 + 0x1c) = 0;
                            }
                            t5 = (*(int **)((char *)a0 + 0x94))[*(int *)((char *)a0 + 0x9c)];
                            *(int *)((char *)a0 + 0x90) = t5;
                            v9 = (*(int **)((char *)a0 + 0x7c))[t5];
                            if (*(int *)((char *)a0 + 0x80)) {
                                updateSubSound__Q24FMOD6SoundIFib((void *)v9, t5, true);
                            }
                        } while (!v9);
                        if (v13) {
                            goto lab87_1;
                        }
                        if (v9) {
                            t6 = *(int *)((char *)v9 + 0x38);
                            *(int *)((char *)v4 + 0x38) = t6;
                            if ((unsigned int)*(int *)((char *)a0 + 0x38) != (unsigned int)t6) {
                                v14 = seek__Q24FMOD6SoundIFiUi(v4, -1, 0);
                            } else {
                                v14 = seek__Q24FMOD6SoundIFiUi(v4, *(int *)((char *)a0 + 0x90), 0);
                            }
                            *(int *)((char *)v9 + 0x1c) = 0;
                            v6 = v14;
                            *(int *)((char *)v9 + 0x34) &= -9;
                        }
                    }
                }
            } while (v8);
            lab87_1:;
        } else {
            v15 = a2;
            do {
                v16 = a0;
                if (*(void **)((char *)a0 + 0x7c)) {
                    v16 = (void *)(*(int **)((char *)a0 + 0x7c))[*(int *)((char *)a0 + 0x90)];
                    if (!v16) {
                        break;
                    }
                }
                if (*(int *)((char *)a0 + 0x80)) {
                    v17 = *(void **)((char *)v16 + 0x38);
                    if (*(void **)((char *)v16 + 0x38)) {
                        v17 = (void *)((char *)*(void **)((char *)v16 + 0x38) + 0x18);
                    }
                    (*(void (**)(void *, int, int *))((char *)*(void **)((char *)v16 + 0x38) + 0x6c))(v17, *(int *)((char *)a0 + 0x90), tmp3);
                    v18 = tmp3[68];
                } else {
                    v18 = *(int *)((char *)v16 + 0x20);
                }
                if (*(int *)((char *)a0 + 0x14) & 2 && *(int *)((char *)a0 + 0x150)) {
                    if (*(void **)((char *)a0 + 0x8c) && *(int *)((char *)*(void **)((char *)a0 + 0x8c) + 0x94)) {
                        v19 = -1;
                        if (*(int *)((char *)*(void **)((char *)v4 + 0x38) + 0xa0) & 1) {
                            v19 = v18 - 1;
                        }
                    } else {
                        v19 = *(int *)((char *)v16 + 0x28) + *(int *)((char *)v16 + 0x2c) - 1;
                    }
                } else {
                    v19 = -1;
                    if (*(int *)((char *)*(void **)((char *)v4 + 0x38) + 0xa0) & 1) {
                        v19 = v18 - 1;
                    }
                }
                v20 = v15;
                if (v5 + v15 > *(int *)((char *)v4 + 0x20)) {
                    v20 = *(int *)((char *)v4 + 0x20) - v5;
                }
                if ((unsigned int)*(int *)((char *)v16 + 0x1c) > v19) {
                    v20 = 0;
                } else if (*(int *)((char *)v16 + 0x1c) + v20 > v19) {
                    v20 = v19 - *(int *)((char *)v16 + 0x1c) + 1;
                }
                v21 = read__Q24FMOD6SoundIFUiUiPUi(v4, v5, v20, &tmp2);
                v6 = v21;
                switch (v21) {
                case 0: {
                    if (!(int)tmp2) {
                        break;
                    }
                    break;
                }
                default:
                    return v21;
                }
                v5 += tmp2;
                v7 += tmp2;
                v15 -= tmp2;
                if (v5 >= *(int *)((char *)v4 + 0x20)) {
                    v5 = 0;
                }
                *(int *)((char *)v16 + 0x148) = *(int *)((char *)v16 + 0x1c);
                *(int *)((char *)v16 + 0x1c) += tmp2;
                if (a3) {
                    *a3 = v7;
                }
                if ((unsigned int)*(int *)((char *)v16 + 0x1c) <= v19 && v21 != 22) {
                    if (!(int)tmp2) {
                        break;
                    }
                } else {
                    if (a4) {
                        return 22;
                    }
                    if (!(*(int *)((char *)a0 + 0x14) & 2) || !*(int *)((char *)a0 + 0x150)) {
                        if (v16 != a0) {
                            *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x20);
                            *(int *)((char *)a0 + 0x34) |= 8;
                            *(int *)((char *)v16 + 0x1c) = v18;
                            *(int *)((char *)v16 + 0x34) |= 8;
                            break;
                        }
                        *(int *)((char *)v16 + 0x1c) = v18;
                        t7 = *(int *)((char *)v16 + 0x34);
                        *(int *)((char *)v16 + 0x34) |= 8;
                        break;
                    }
                    *(int *)((char *)v16 + 0x1c) = *(int *)((char *)a0 + 0x28);
                    if ((unsigned int)*(int *)((char *)a0 + 0x20) != 0xffffffff) {
                        t8 = *(int *)((char *)a0 + 0x90);
                        t9 = *(int *)((char *)v16 + 0x1c);
                        t10 = seek__Q24FMOD6SoundIFiUi(v4, t8, t9);
                        v6 = t10;
                        if (t10) {
                            return t10;
                        }
                        *(int *)((char *)v16 + 0x1c) = *(int *)((char *)v4 + 0x1c);
                    }
                    if (*(int *)((char *)a0 + 0x150) > 0) {
                        (*(int *)((char *)a0 + 0x150))--;
                    }
                }
            } while (v15);
        }
    }
    if (v7 < a2) {
        v22 = a2 - v7;
        do {
            v23 = v22;
            if (v5 + v22 > *(int *)((char *)v4 + 0x20)) {
                v23 = *(int *)((char *)v4 + 0x20) - v5;
            }
            clear__Q24FMOD6SoundIFUiUi(v4, v5, v23);
            v5 += v23;
            v22 -= v23;
            if (v5 >= *(int *)((char *)v4 + 0x20)) {
                v5 = 0;
            }
        } while (v22);
    }
    return v6;
}
#endif

// 0x80681F30, size 0x64, FMOD::Stream::flush
extern "C" int flush__Q24FMOD6StreamFv(void *self) {
    int t1 = *(int *)((char *)*(void **)((char *)self + 0x144) + 0x20);
    int t2 = fill__Q24FMOD6StreamFUiUiPUib(self, 0, t1, 0, false);
    if (t2 && t2 != 22) {
        return t2;
    }
    *(int *)((char *)self + 0x34) = *(int *)((char *)self + 0x34) & -17;
    return 0;
}

#ifdef NON_MATCHING
// 0x80681FA0, size 0x344, FMOD::Stream::setPosition. Compiles, but does not match the original code.
extern "C" int setPosition__Q24FMOD6StreamFUiUi(void *a0, unsigned int a1, unsigned int a2) {
    int tmp1[74];
    int v3;
    int t8;
    int v6;
    unsigned int v2;
    void *v10;
    int v7;
    int t3;
    int v4;
    int v5;
    void *t1;
    int t2;
    int v9;
    void *v8;
    int t4;
    int t5;
    int t6;
    int v12;
    int v11;
    int v13;
    int v14;
    int t7;
    int v15;
    v2 = a1;
    v3 = 0;
    v4 = 1;
    if (a2 == 2) {
        if (*(int *)((char *)a0 + 0x14) & 1) {
            v5 = *(int *)((char *)a0 + 0x20) - 1;
        } else {
            v5 = *(int *)((char *)a0 + 0x28) + *(int *)((char *)a0 + 0x2c) - 1;
        }
        if (a1 > v5) {
            return 37;
        }
    }
    if (*(void **)((char *)*(void **)((char *)a0 + 0x38) + 0xd4)) {
        v4 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x38) + 0xd4) + 0x180) & 1;
    }
    *(int *)((char *)a0 + 0x34) &= -9;
    if (v4) {
        t1 = *(void **)((char *)a0 + 0x7c);
        if (t1 && *(int *)((char *)a0 + 0x94) && a2 == 2) {
            v6 = 0;
            v7 = 0;
            while (v7 < *(int *)((char *)a0 + 0x98)) {
                t2 = (*(int **)((char *)a0 + 0x94))[v7];
                t3 = (*(int **)((char *)a0 + 0x7c))[t2];
                if (t3) {
                    if (!*(int *)((char *)a0 + 0x94)) {
                        return 37;
                    }
                    if (*(int *)((char *)a0 + 0x80)) {
                        v8 = *(void **)((char *)a0 + 0x38);
                        if (*(void **)((char *)a0 + 0x38)) {
                            v8 = (void *)((char *)*(void **)((char *)a0 + 0x38) + 0x18);
                        }
                        t4 = (*(int (**)(void *, int, int *))((char *)*(void **)((char *)a0 + 0x38) + 0x6c))(v8, t2, tmp1);
                        if (t4) {
                            return t4;
                        }
                        v9 = tmp1[68];
                    } else {
                        v9 = *(int *)((char *)t3 + 0x20);
                    }
                    if (v2 >= v6 && v2 < v6 + v9) {
                        *(int *)((char *)a0 + 0x9c) = v7;
                        t5 = (*(int **)((char *)a0 + 0x94))[v7];
                        *(int *)((char *)a0 + 0x90) = t5;
                        if (*(int *)((char *)a0 + 0x80)) {
                            updateSubSound__Q24FMOD6SoundIFib((void *)t3, t5, true);
                        } else {
                            *(int *)((char *)t3 + 0x90) = t5;
                            *(int *)((char *)*(void **)((char *)a0 + 0x144) + 0x38) = *(int *)((char *)t3 + 0x38);
                        }
                        setPosition__Q24FMOD6StreamFUiUi((void *)t3, v2 - v6, a2);
                        goto lab56_1;
                    }
                    v6 += v9;
                }
                v7++;
            }
            lab56_1:;
        } else if (t1 && a2 == 2) {
            t6 = ((int *)t1)[*(int *)((char *)a0 + 0x90)];
            if (t6) {
                v3 = setPosition__Q24FMOD6StreamFUiUi((void *)t6, v2, a2);
            }
        } else {
            v10 = *(void **)((char *)a0 + 0x38);
            *(int *)((char *)v10 + 0xc0) = 0;
            if (*(int *)((char *)v10 + 0xb0)) {
                memset((void *)*(int *)((char *)v10 + 0xb0), 0, *(int *)((char *)v10 + 0xbc));
            }
            if (*(int *)((char *)v10 + 0x88)) {
                if (v10) {
                    v11 = *(int *)((char *)v10 + 0x88);
                    v10 = (void *)((char *)v10 + 0x18);
                    v12 = v11;
                } else {
                    v12 = *(int *)((char *)v10 + 0x88);
                }
                ((void (*)(void *))v12)(v10);
            }
            v13 = 1;
            v14 = 0;
            if (*(void **)((char *)a0 + 0x8c) && *(int *)((char *)*(void **)((char *)a0 + 0x8c) + 0x84)) {
                v14 = 1;
            }
            if (!v14 && !*(int *)((char *)a0 + 0x84)) {
                v13 = 0;
            }
            t7 = *(int *)((char *)a0 + 0x38);
            if (v13) {
                v15 = *(int *)((char *)a0 + 0x90);
            } else {
                v15 = 0;
            }
            t8 = setPosition__Q24FMOD5CodecFiUiUi((void *)t7, v15, v2, a2);
            v3 = t8;
            if (t8) {
                return t8;
            }
            if (*(void **)((char *)a0 + 0x8c)) {
                *(int *)((char *)*(void **)((char *)a0 + 0x8c) + 0x90) = *(int *)((char *)a0 + 0x90);
            }
        }
        if (*(int (**)(void *, int, unsigned int, unsigned int))((char *)*(void **)((char *)a0 + 0x144) + 0x128)) {
            (*(int (**)(void *, int, unsigned int, unsigned int))((char *)*(void **)((char *)a0 + 0x144) + 0x128))(a0, *(int *)((char *)a0 + 0x90), v2, a2);
        }
        switch (a2) {
        default: {
            v2 = 0;
            break;
        }
        }
        *(int *)((char *)a0 + 0x1c) = v2;
        *(int *)((char *)a0 + 0x148) = v2;
    } else if (*(int *)((char *)a0 + 0x148) || (int)a1) {
        return 20;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x806822F0, size 0xDC, FMOD::Stream::getPosition. Compiles, but does not match the original code.
extern "C" int getPosition__Q24FMOD6StreamFPUiUi(void *a0, unsigned int *a1, unsigned int a2) {
    if (*(int *)((char *)a0 + 0x10c)) {
        return 54;
    }
    if (!a1) {
        return 37;
    }
    switch (a2) {
    case 269484032: {
        *a1 = *(int *)((char *)a0 + 0x9c);
        break;
    }
    case 2: {
        *a1 = *(int *)((char *)a0 + 0x148);
        break;
    }
    case 1: {
        *a1 = (unsigned int)((float)*(int *)((char *)a0 + 0x148) / 1000.0f * *(float *)((char *)a0 + 0x44));
        break;
    }
    default: {
        int t1 = *(int *)((char *)a0 + 0x38);
        int t2 = getPosition__Q24FMOD5CodecFPUiUi((void *)t1, a1, a2);
        if (t2) {
            return t2;
        }
        break;
    }
    }
    return 0;
}
#endif

// 0x806823D0, size 0x24, FMOD::Stream::setLoopCount
extern "C" int setLoopCount__Q24FMOD6StreamFi(void *self, int a1) {
    if (*(int *)((char *)self + 0x10c)) {
        return 54;
    } else {
        *(int *)((char *)self + 0x150) = a1;
        *(int *)((char *)self + 0x30) = a1;
        return 0;
    }
}

// 0x80682400, size 0x8, FMOD::Stream::isStream
extern "C" int isStream__Q24FMOD6StreamFv(void *self) {
    return 1;
}
