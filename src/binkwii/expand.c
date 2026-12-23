// expand.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void ReadHuffTable(void *a0, void *a1, void *a2, void *a3);
int getbunsize(int a0, int a1, int a2, int a3);
#ifdef NON_MATCHING
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE4 { char b[4]; } xE4;
extern int huff4decodes[];
extern int huff4reads[];
void *memset(void *, int, unsigned long);
void radmemset16(void *, int, int);
int simpmergesort(int, void *, void *, void *, int);
#endif

#ifdef NON_MATCHING
// 0x806A4880, size 0x44. Compiles, but does not match the original code.
int getbunsize(int a0, int a1, int a2, int a3) {
    int v2;
    if ((unsigned int)a2 <= 8) {
        v2 = 8;
    } else {
        if ((unsigned int)a2 < 16) {
            a2 = 16;
        }
        v2 = a2;
    }
    return (((unsigned int)(a0 * v2) >> 3) + (v2 * a3 * ((unsigned int)a1 >> 3) >> 3) + 3) & 0xfffffffc;
}
#endif

#ifdef NON_MATCHING
// 0x806A48C4, size 0xA0. Compiles, but does not match the original code.
void OpenReadBundle(int a0, void *a1, int a2, int a3, int a4, int a5, int a6) {
    *(int *)a1 = 0;
    *(int *)((char *)a1 + 0x4) = 0;
    *(int *)((char *)a1 + 0x8) = a4;
    *(int *)((char *)a1 + 0x28) = 32 - __cntlzw((unsigned short)(a2 + ((unsigned int)a3 >> 3) * a5 - 1));
    if (a6) {
        *(int *)((char *)a1 + 0xc) = 1 << a4 - 1;
    } else {
        *(int *)((char *)a1 + 0xc) = 0;
    }
    *(int *)((char *)a1 + 0x2c) = getbunsize(a2, a3, a4, a5);
    *(int *)((char *)a1 + 0x30) = a0;
}
#endif

// 0x806A4964, size 0xA0, TODO: simpmergesort
#ifdef NON_MATCHING
// 0x806A4A04, size 0x8E4. Compiles, but does not match the original code.
void ReadHuffTable(void *a0, void *a1, void *a2, void *a3) {
    int tmp8;
    int tmp7;
    int tmp6;
    int tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    void *v9 = *(void **)((char *)a0 + 0x4);
    int t1 = *(int *)a0;
    unsigned int v11;
    unsigned int v12;
    int v13;
    if ((unsigned int)*(int *)((char *)a0 + 0x8) < 4) {
        int v10 = *(int *)v9;
        v9 = (void *)((char *)v9 + 0x4);
        v11 = *(int *)((char *)a0 + 0x8) + 28;
        v12 = v10 >> 4 - *(int *)((char *)a0 + 0x8);
        v13 = (t1 | (v10 << *(int *)((char *)a0 + 0x8))) & 15;
    } else {
        v13 = t1 & 15;
        v12 = (unsigned int)t1 >> 4;
        v11 = *(int *)((char *)a0 + 0x8) - 4;
    }
    *(int *)a1 = huff4decodes[v13];
    *(int *)a2 = ((unsigned char *)huff4reads)[v13];
    if (!v13) {
        *(unsigned char *)a3 = 0;
        *(unsigned char *)((char *)a3 + 0x1) = 1;
        *(unsigned char *)((char *)a3 + 0x2) = 2;
        *(unsigned char *)((char *)a3 + 0x3) = 3;
        *(unsigned char *)((char *)a3 + 0x4) = 4;
        *(unsigned char *)((char *)a3 + 0x5) = 5;
        *(unsigned char *)((char *)a3 + 0x6) = 6;
        *(unsigned char *)((char *)a3 + 0x7) = 7;
        *(unsigned char *)((char *)a3 + 0x8) = 8;
        *(unsigned char *)((char *)a3 + 0x9) = 9;
        *(unsigned char *)((char *)a3 + 0xa) = 10;
        *(unsigned char *)((char *)a3 + 0xb) = 11;
        *(unsigned char *)((char *)a3 + 0xc) = 12;
        *(unsigned char *)((char *)a3 + 0xd) = 13;
        *(unsigned char *)((char *)a3 + 0xe) = 14;
        *(unsigned char *)((char *)a3 + 0xf) = 15;
    } else {
        int v14;
        unsigned int v15;
        unsigned int v16;
        if (!v11) {
            v14 = *(int *)v9;
            v15 = 31;
            v9 = (void *)((char *)v9 + 0x4);
            v16 = (unsigned int)v14 >> 1;
        } else {
            v14 = v12;
            v16 = v12 >> 1;
            v15 = v11 - 1;
        }
        if (!(v14 & 1)) {
            unsigned int v18;
            if (v15 < 2) {
                int v17 = *(int *)v9;
                v9 = (void *)((char *)v9 + 0x4);
                v11 = v15 + 30;
                v12 = v17 >> 2 - v15;
                v18 = (v16 | (v17 << v15)) & 3;
            } else {
                v18 = v16 & 3;
                v12 = v16 >> 2;
                v11 = v15 - 2;
            }
            if (!v18) {
                int v19 = 0;
                int i;
                int v20;
                int v21;
                unsigned int v22;
                int v23;
                for (i = 0; i < 4; i++) {
                    if (!v11) {
                        v20 = *(int *)v9;
                        v21 = 31;
                        v9 = (void *)((char *)v9 + 0x4);
                        v22 = (unsigned int)v20 >> 1;
                    } else {
                        v20 = v12;
                        v22 = v12 >> 1;
                        v21 = v11 - 1;
                    }
                    if (v20 & 1) {
                        ((unsigned char *)a3)[v19] = v19 + 1;
                        *(unsigned char *)((char *)a3 + v19 + 0x1) = v19;
                    } else {
                        ((unsigned char *)a3)[v19] = v19;
                        *(unsigned char *)((char *)a3 + v19 + 0x1) = v19 + 1;
                    }
                    int t2 = v19 + 2;
                    if (!v21) {
                        v23 = *(int *)v9;
                        v11 = 31;
                        v9 = (void *)((char *)v9 + 0x4);
                        v12 = (unsigned int)v23 >> 1;
                    } else {
                        v23 = v22;
                        v12 = v22 >> 1;
                        v11 = v21 - 1;
                    }
                    if (v23 & 1) {
                        ((unsigned char *)a3)[t2] = t2 + 1;
                        *(unsigned char *)((char *)a3 + t2 + 0x1) = t2;
                    } else {
                        ((unsigned char *)a3)[t2] = t2;
                        *(unsigned char *)((char *)a3 + t2 + 0x1) = t2 + 1;
                    }
                    v19 = t2 + 2;
                }
            } else {
                int v24 = 0;
                int i1;
                int v25;
                int v26;
                unsigned int v27;
                int v28;
                for (i1 = 0; i1 < 4; i1++) {
                    if (!v11) {
                        v25 = *(int *)v9;
                        v26 = 31;
                        v9 = (void *)((char *)v9 + 0x4);
                        v27 = (unsigned int)v25 >> 1;
                    } else {
                        v25 = v12;
                        v27 = v12 >> 1;
                        v26 = v11 - 1;
                    }
                    if (v25 & 1) {
                        *(unsigned char *)&(&tmp1)[i1] = v24 + 1;
                        *(unsigned char *)((char *)&(&tmp1)[i1] + 0x1) = v24;
                    } else {
                        *(unsigned char *)&(&tmp1)[i1] = v24;
                        *(unsigned char *)((char *)&(&tmp1)[i1] + 0x1) = v24 + 1;
                    }
                    int t3 = v24 + 2;
                    if (!v26) {
                        v28 = *(int *)v9;
                        v11 = 31;
                        v9 = (void *)((char *)v9 + 0x4);
                        v12 = (unsigned int)v28 >> 1;
                    } else {
                        v28 = v27;
                        v12 = v27 >> 1;
                        v11 = v26 - 1;
                    }
                    if (v28 & 1) {
                        *(unsigned char *)((char *)&(&tmp1)[i1] + 0x2) = t3 + 1;
                        *(unsigned char *)((char *)&(&tmp1)[i1] + 0x3) = t3;
                    } else {
                        *(unsigned char *)((char *)&(&tmp1)[i1] + 0x2) = t3;
                        *(unsigned char *)((char *)&(&tmp1)[i1] + 0x3) = t3 + 1;
                    }
                    v24 = t3 + 2;
                }
                if (v18 == 1) {
                    unsigned int v29;
                    if (v11 < 3) {
                        v29 = (v12 | (*(int *)v9 << v11)) & 7;
                    } else {
                        v29 = v12 & 7;
                    }
                    int t4 = simpmergesort(v29, a3, &tmp1, (void *)((char *)&tmp1 + 0x2), 2);
                    unsigned int v31;
                    unsigned int v32;
                    if (v11 < t4) {
                        int v30 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v31 = v30 >> t4 - v11;
                        v32 = v11 + 32 - t4;
                    } else {
                        v31 = v12 >> t4;
                        v32 = v11 - t4;
                    }
                    unsigned int v33;
                    if (v32 < 3) {
                        v33 = (v31 | (*(int *)v9 << v32)) & 7;
                    } else {
                        v33 = v31 & 7;
                    }
                    int t5 = simpmergesort(v33, (void *)((char *)a3 + 0x4), &tmp2, (void *)((char *)&tmp2 + 0x2), 2);
                    unsigned int v35;
                    unsigned int v36;
                    if (v32 < t5) {
                        int v34 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v35 = v34 >> t5 - v32;
                        v36 = v32 + 32 - t5;
                    } else {
                        v35 = v31 >> t5;
                        v36 = v32 - t5;
                    }
                    unsigned int v37;
                    if (v36 < 3) {
                        v37 = (v35 | (*(int *)v9 << v36)) & 7;
                    } else {
                        v37 = v35 & 7;
                    }
                    int t6 = simpmergesort(v37, (void *)((char *)a3 + 0x8), &tmp3, (void *)((char *)&tmp3 + 0x2), 2);
                    unsigned int v39;
                    unsigned int v40;
                    if (v36 < t6) {
                        int v38 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v39 = v38 >> t6 - v36;
                        v40 = v36 + 32 - t6;
                    } else {
                        v39 = v35 >> t6;
                        v40 = v36 - t6;
                    }
                    unsigned int v41;
                    if (v40 < 3) {
                        v41 = (v39 | (*(int *)v9 << v40)) & 7;
                    } else {
                        v41 = v39 & 7;
                    }
                    int t7 = simpmergesort(v41, (void *)((char *)a3 + 0xc), &tmp4, (void *)((char *)&tmp4 + 0x2), 2);
                    if (v40 < t7) {
                        int v42 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v12 = v42 >> t7 - v40;
                        v11 = v40 + 32 - t7;
                    } else {
                        v12 = v39 >> t7;
                        v11 = v40 - t7;
                    }
                } else {
                    unsigned int v43;
                    if (v11 < 3) {
                        v43 = (v12 | (*(int *)v9 << v11)) & 7;
                    } else {
                        v43 = v12 & 7;
                    }
                    int t8 = simpmergesort(v43, &tmp5, &tmp1, (void *)((char *)&tmp1 + 0x2), 2);
                    unsigned int v45;
                    unsigned int v46;
                    if (v11 < t8) {
                        int v44 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v45 = v44 >> t8 - v11;
                        v46 = v11 + 32 - t8;
                    } else {
                        v45 = v12 >> t8;
                        v46 = v11 - t8;
                    }
                    unsigned int v47;
                    if (v46 < 3) {
                        v47 = (v45 | (*(int *)v9 << v46)) & 7;
                    } else {
                        v47 = v45 & 7;
                    }
                    int t9 = simpmergesort(v47, &tmp6, &tmp2, (void *)((char *)&tmp2 + 0x2), 2);
                    unsigned int v49;
                    unsigned int v50;
                    if (v46 < t9) {
                        int v48 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v49 = v48 >> t9 - v46;
                        v50 = v46 + 32 - t9;
                    } else {
                        v49 = v45 >> t9;
                        v50 = v46 - t9;
                    }
                    unsigned int v51;
                    if (v50 < 3) {
                        v51 = (v49 | (*(int *)v9 << v50)) & 7;
                    } else {
                        v51 = v49 & 7;
                    }
                    int t10 = simpmergesort(v51, &tmp7, &tmp3, (void *)((char *)&tmp3 + 0x2), 2);
                    unsigned int v53;
                    unsigned int v54;
                    if (v50 < t10) {
                        int v52 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v53 = v52 >> t10 - v50;
                        v54 = v50 + 32 - t10;
                    } else {
                        v53 = v49 >> t10;
                        v54 = v50 - t10;
                    }
                    unsigned int v55;
                    if (v54 < 3) {
                        v55 = (v53 | (*(int *)v9 << v54)) & 7;
                    } else {
                        v55 = v53 & 7;
                    }
                    int t11 = simpmergesort(v55, &tmp8, &tmp4, (void *)((char *)&tmp4 + 0x2), 2);
                    unsigned int v57;
                    unsigned int v58;
                    if (v54 < t11) {
                        int v56 = *(int *)v9;
                        v9 = (void *)((char *)v9 + 0x4);
                        v57 = v56 >> t11 - v54;
                        v58 = v54 + 32 - t11;
                    } else {
                        v57 = v53 >> t11;
                        v58 = v54 - t11;
                    }
                    if (v18 == 2) {
                        unsigned int v59;
                        if (v58 < 7) {
                            v59 = (v57 | (*(int *)v9 << v58)) & 127;
                        } else {
                            v59 = v57 & 127;
                        }
                        int t12 = simpmergesort(v59, a3, &tmp5, &tmp6, 4);
                        unsigned int v61;
                        unsigned int v62;
                        if (v58 < t12) {
                            int v60 = *(int *)v9;
                            v9 = (void *)((char *)v9 + 0x4);
                            v61 = v60 >> t12 - v58;
                            v62 = v58 + 32 - t12;
                        } else {
                            v61 = v57 >> t12;
                            v62 = v58 - t12;
                        }
                        unsigned int v63;
                        if (v62 < 7) {
                            v63 = (v61 | (*(int *)v9 << v62)) & 127;
                        } else {
                            v63 = v61 & 127;
                        }
                        int t13 = simpmergesort(v63, (void *)((char *)a3 + 0x8), &tmp7, &tmp8, 4);
                        if (v62 < t13) {
                            int v64 = *(int *)v9;
                            v9 = (void *)((char *)v9 + 0x4);
                            v12 = v64 >> t13 - v62;
                            v11 = v62 + 32 - t13;
                        } else {
                            v12 = v61 >> t13;
                            v11 = v62 - t13;
                        }
                    } else {
                        unsigned int v65;
                        if (v58 < 7) {
                            v65 = (v57 | (*(int *)v9 << v58)) & 127;
                        } else {
                            v65 = v57 & 127;
                        }
                        int t14 = simpmergesort(v65, &tmp1, &tmp5, &tmp6, 4);
                        unsigned int v67;
                        unsigned int v68;
                        if (v58 < t14) {
                            int v66 = *(int *)v9;
                            v9 = (void *)((char *)v9 + 0x4);
                            v67 = v66 >> t14 - v58;
                            v68 = v58 + 32 - t14;
                        } else {
                            v67 = v57 >> t14;
                            v68 = v58 - t14;
                        }
                        unsigned int v69;
                        if (v68 < 7) {
                            v69 = (v67 | (*(int *)v9 << v68)) & 127;
                        } else {
                            v69 = v67 & 127;
                        }
                        int t15 = simpmergesort(v69, &tmp3, &tmp7, &tmp8, 4);
                        unsigned int v71;
                        unsigned int v72;
                        if (v68 < t15) {
                            int v70 = *(int *)v9;
                            v9 = (void *)((char *)v9 + 0x4);
                            v71 = v70 >> t15 - v68;
                            v72 = v68 + 32 - t15;
                        } else {
                            v71 = v67 >> t15;
                            v72 = v68 - t15;
                        }
                        unsigned int v73;
                        if (v72 < 15) {
                            v73 = (v71 | (*(int *)v9 << v72)) & 32767;
                        } else {
                            v73 = v71 & 32767;
                        }
                        int t16 = simpmergesort(v73, a3, &tmp1, &tmp3, 8);
                        if (v72 < t16) {
                            int v74 = *(int *)v9;
                            v9 = (void *)((char *)v9 + 0x4);
                            v12 = v74 >> t16 - v72;
                            v11 = v72 + 32 - t16;
                        } else {
                            v12 = v71 >> t16;
                            v11 = v72 - t16;
                        }
                    }
                }
            }
        } else {
            unsigned int v76;
            if (v15 < 3) {
                int v75 = *(int *)v9;
                v9 = (void *)((char *)v9 + 0x4);
                v11 = v15 + 29;
                v12 = v75 >> 3 - v15;
                v76 = (v16 | (v75 << v15)) & 7;
            } else {
                v76 = v16 & 7;
                v12 = v16 >> 3;
                v11 = v15 - 3;
            }
            int v77 = 65535;
            unsigned int i2;
            int v78;
            int v79;
            unsigned int v80;
            unsigned int v81;
            unsigned int v82;
            for (i2 = 0; i2 < v76 + 1; i2++) {
                if (v11 < 4) {
                    v78 = *(int *)v9;
                    v9 = (void *)((char *)v9 + 0x4);
                    v79 = 4 - v11;
                    v80 = v78 << v11;
                    v11 += 28;
                    v81 = v12 | v80;
                    v12 = v78 >> v79;
                    v82 = v81 & 15;
                } else {
                    v82 = v12 & 15;
                    v12 >>= 4;
                    v11 -= 4;
                }
                ((unsigned char *)a3)[i2] = v82;
                v77 &= ~(1 << v82);
            }
            int v83 = 0;
            do {
                char *v86;
                if (v77 & 1) {
                    char *v85 = ((char *)a3 + v76);
                    v76++;
                    v85[1] = v83;
                    if (v76 == 15) {
                        break;
                    }
                    v86 = v85 + 1;
                } else {
                    v86 = ((char *)a3 + v76);
                }
                v77 = (unsigned int)v77 >> 1;
                v83++;
            } while (v77);
        }
    }
    *(void **)((char *)a0 + 0x4) = v9;
    *(int *)a0 = v12;
    *(int *)((char *)a0 + 0x8) = v11;
}
#endif

// 0x806A52E8, size 0x18
void StartReadHuff4Bundle(int a0, int a1) {
    ReadHuffTable((void *)a1, (void *)(a0 + 36), (void *)(a0 + 32), (void *)(a0 + 16));
}

#ifdef NON_MATCHING
// 0x806A5300, size 0x88. Compiles, but does not match the original code.
void StartReadHuff8Bundle(int a0, int a1, void *a2) {
    for (unsigned int v1 = 0; v1 < 16; v1++) {
        ReadHuffTable((void *)a1, (void *)((char *)&((xE4 *)((char *)a2 + 0x140))[v1]), (void *)((char *)&((xE4 *)((char *)a2 + 0x100))[v1]), (void *)((char *)&((xE16 *)a2)[v1]));
    }
    ReadHuffTable((void *)a1, (void *)(a0 + 36), (void *)(a0 + 32), (void *)(a0 + 16));
    *(int *)((char *)a2 + 0x180) = 0;
}
#endif

// 0x806A5388, size 0x2F0, TODO: CheckReadRLEHuff4Bundle
// 0x806A5678, size 0x2A4, TODO: CheckReadHuff8Bundle
// 0x806A591C, size 0x28C, TODO: NewCheckReadHuff8Bundle
#ifdef NON_MATCHING
// 0x806A5BA8, size 0x208. Compiles, but does not match the original code.
void CheckReadHuff4Bundle(void *a0, void *a1, int a2) {
    void *v1;
    int t1;
    unsigned int v3;
    unsigned int v4;
    int t4;
    unsigned int v2;
    int v5;
    int t2;
    void *v6;
    int t3;
    unsigned char v7;
    unsigned int v8;
    unsigned int t5;
    unsigned int v9;
    unsigned int v10;
    unsigned int v15;
    int v11;
    int v12;
    unsigned int v13;
    unsigned int v14;
    if ((unsigned int)*(int *)a0 == (unsigned int)*(int *)((char *)a0 + 0x4)) {
        v1 = *(void **)((char *)a1 + 0x4);
        t1 = *(int *)a1;
        if ((unsigned int)*(int *)((char *)a1 + 0x8) < *(int *)((char *)a0 + 0x28)) {
            v2 = (-1 >> 32 - *(int *)((char *)a0 + 0x28)) & (t1 | (*(int *)v1 << *(int *)((char *)a1 + 0x8)));
            v3 = *(int *)v1 >> *(int *)((char *)a0 + 0x28) - *(int *)((char *)a1 + 0x8);
            v4 = *(int *)((char *)a1 + 0x8) + 32 - *(int *)((char *)a0 + 0x28);
            v1 = (void *)((char *)v1 + 0x4);
        } else {
            v4 = *(int *)((char *)a1 + 0x8) - *(int *)((char *)a0 + 0x28);
            v2 = t1 & (-1 >> 32 - *(int *)((char *)a0 + 0x28));
            v3 = t1 >> *(int *)((char *)a0 + 0x28);
        }
        if (v2 && v2 <= *(int *)((char *)a0 + 0x2c)) {
            *(int *)a0 = *(const int *)((char *)a0 + 0x30);
            *(int *)((char *)a0 + 0x4) = *(const int *)((char *)a0 + 0x30) + v2;
            if (!v4) {
                v5 = *(int *)v1;
                v4 = 31;
                v1 = (void *)((char *)v1 + 0x4);
                v3 = (unsigned int)v5 >> 1;
            } else {
                v5 = v3;
                v3 >>= 1;
                v4--;
            }
            if (!(v5 & 1)) {
                t2 = *(int *)((char *)a0 + 0x20);
                v6 = *(void **)((char *)a0 + 0x30);
                t3 = *(int *)((char *)a0 + 0x24);
                do {
                    v2--;
                    if (v4 >= t2) {
                        v7 = ((unsigned char *)((char *)a0 + 0x10))[((unsigned char *)t3)[v3 & (-1 >> 32 - t2)] & 15];
                        v8 = ((unsigned char *)t3)[v3 & (-1 >> 32 - t2)] >> 4;
                        v3 >>= ((unsigned char *)t3)[v3 & (-1 >> 32 - t2)] >> 4;
                        v4 -= v8;
                        *(unsigned char *)v6 = v7;
                        v6 = (void *)((char *)v6 + 0x1);
                    } else {
                        if ((unsigned int)v1 >= (unsigned int)a2) {
                            goto lab23_1;
                        }
                        t4 = *(int *)v1;
                        t5 = ((unsigned char *)t3)[(-1 >> 32 - t2) & (v3 | (t4 << v4))] >> 4;
                        *(unsigned char *)v6 = ((unsigned char *)((char *)a0 + 0x10))[((unsigned char *)t3)[(-1 >> 32 - t2) & (v3 | (t4 << v4))] & 15];
                        v6 = (void *)((char *)v6 + 0x1);
                        if (v4 >= t5) {
                            v9 = t5;
                            v3 >>= t5;
                            v4 -= v9;
                        } else {
                            v10 = t5;
                            v3 = t4 >> t5 - v4;
                            v1 = (void *)((char *)v1 + 0x4);
                            v4 = v4 + 32 - v10;
                        }
                    }
                } while (v2);
                *(int *)a1 = v3;
                *(void **)((char *)a1 + 0x4) = v1;
                *(int *)((char *)a1 + 0x8) = v4;
                return;
                lab23_1:;
                *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
                *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
            } else {
                if (v4 < 4) {
                    v11 = *(int *)v1;
                    v1 = (void *)((char *)v1 + 0x4);
                    v12 = 4 - v4;
                    v13 = v11 << v4;
                    v4 += 28;
                    v14 = v3 | v13;
                    v3 = v11 >> v12;
                    v15 = v14 & 15;
                } else {
                    v15 = v3 & 15;
                    v3 >>= 4;
                    v4 -= 4;
                }
                memset((void *)*(int *)((char *)a0 + 0x30), v15, v2);
            }
        } else {
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
            *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
        }
        *(int *)a1 = v3;
        *(void **)((char *)a1 + 0x4) = v1;
        *(int *)((char *)a1 + 0x8) = v4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A5DB0, size 0x1E8. Compiles, but does not match the original code.
void CheckReadHuff4PairBundle(void *a0, void *a1, int a2) {
    unsigned char v12;
    unsigned int v11;
    unsigned int v13;
    unsigned char v8;
    void *v1;
    int t1;
    unsigned int v2;
    int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    void *t2;
    int t3;
    int t4;
    void *v7;
    unsigned int v9;
    unsigned int v10;
    if ((unsigned int)*(int *)a0 == (unsigned int)*(int *)((char *)a0 + 0x4)) {
        v1 = *(void **)((char *)a1 + 0x4);
        t1 = *(int *)a1;
        if ((unsigned int)*(int *)((char *)a1 + 0x8) < *(int *)((char *)a0 + 0x28)) {
            v2 = (-1 >> 32 - *(int *)((char *)a0 + 0x28)) & (t1 | (*(int *)v1 << *(int *)((char *)a1 + 0x8)));
            v3 = *(int *)((char *)a1 + 0x8) + 32 - *(int *)((char *)a0 + 0x28);
            v4 = *(int *)v1 >> *(int *)((char *)a0 + 0x28) - *(int *)((char *)a1 + 0x8);
            v1 = (void *)((char *)v1 + 0x4);
        } else {
            v3 = *(int *)((char *)a1 + 0x8) - *(int *)((char *)a0 + 0x28);
            v2 = t1 & (-1 >> 32 - *(int *)((char *)a0 + 0x28));
            v4 = t1 >> *(int *)((char *)a0 + 0x28);
        }
        if (v2 && v2 <= *(int *)((char *)a0 + 0x2c)) {
            t2 = *(void **)((char *)a0 + 0x30);
            t3 = *(int *)((char *)a0 + 0x20);
            *(void **)a0 = t2;
            t4 = *(int *)((char *)a0 + 0x24);
            *(int *)((char *)a0 + 0x4) = (int)((char *)t2 + v2);
            v5 = v3;
            v6 = v4;
            v7 = t2;
            do {
                v2--;
                if (v5 >= t3) {
                    v8 = ((unsigned char *)((char *)a0 + 0x10))[((unsigned char *)t4)[v6 & (-1 >> 32 - t3)] & 15];
                    v9 = v6 >> (((unsigned char *)t4)[v6 & (-1 >> 32 - t3)] >> 4);
                    v10 = v5 - (((unsigned char *)t4)[v6 & (-1 >> 32 - t3)] >> 4);
                } else {
                    if ((unsigned int)v1 >= (unsigned int)a2) {
                        goto lab20_1;
                    }
                    v8 = ((unsigned char *)((char *)a0 + 0x10))[((unsigned char *)t4)[(-1 >> 32 - t3) & (v6 | (*(int *)v1 << v5))] & 15];
                    if (v5 >= ((unsigned char *)t4)[(-1 >> 32 - t3) & (v6 | (*(int *)v1 << v5))] >> 4) {
                        v9 = v6 >> (((unsigned char *)t4)[(-1 >> 32 - t3) & (v6 | (*(int *)v1 << v5))] >> 4);
                        v10 = v5 - (((unsigned char *)t4)[(-1 >> 32 - t3) & (v6 | (*(int *)v1 << v5))] >> 4);
                    } else {
                        v9 = *(int *)v1 >> (((unsigned char *)t4)[(-1 >> 32 - t3) & (v6 | (*(int *)v1 << v5))] >> 4) - v5;
                        v11 = ((unsigned char *)t4)[(-1 >> 32 - t3) & (v6 | (*(int *)v1 << v5))] >> 4;
                        v1 = (void *)((char *)v1 + 0x4);
                        v10 = v5 + 32 - v11;
                    }
                }
                if (v10 >= t3) {
                    v12 = ((unsigned char *)((char *)a0 + 0x10))[((unsigned char *)t4)[v9 & (-1 >> 32 - t3)] & 15];
                    v4 = v9 >> (((unsigned char *)t4)[v9 & (-1 >> 32 - t3)] >> 4);
                    v3 = v10 - (((unsigned char *)t4)[v9 & (-1 >> 32 - t3)] >> 4);
                } else {
                    v12 = ((unsigned char *)((char *)a0 + 0x10))[((unsigned char *)t4)[(-1 >> 32 - t3) & (v9 | (*(int *)v1 << v10))] & 15];
                    if (v10 >= ((unsigned char *)t4)[(-1 >> 32 - t3) & (v9 | (*(int *)v1 << v10))] >> 4) {
                        v4 = v9 >> (((unsigned char *)t4)[(-1 >> 32 - t3) & (v9 | (*(int *)v1 << v10))] >> 4);
                        v3 = v10 - (((unsigned char *)t4)[(-1 >> 32 - t3) & (v9 | (*(int *)v1 << v10))] >> 4);
                    } else {
                        v4 = *(int *)v1 >> (((unsigned char *)t4)[(-1 >> 32 - t3) & (v9 | (*(int *)v1 << v10))] >> 4) - v10;
                        v13 = ((unsigned char *)t4)[(-1 >> 32 - t3) & (v9 | (*(int *)v1 << v10))] >> 4;
                        v1 = (void *)((char *)v1 + 0x4);
                        v3 = v10 + 32 - v13;
                    }
                }
                *(unsigned char *)v7 = v8 | (v12 << 4);
                v5 = v3;
                v6 = v4;
                v7 = (void *)((char *)v7 + 0x1);
            } while (v2);
            *(int *)a1 = v6;
            *(void **)((char *)a1 + 0x4) = v1;
            *(int *)((char *)a1 + 0x8) = v5;
            return;
            lab20_1:;
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
            *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
        } else {
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
            *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
            v6 = v4;
            v5 = v3;
        }
        *(int *)a1 = v6;
        *(void **)((char *)a1 + 0x4) = v1;
        *(int *)((char *)a1 + 0x8) = v5;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A5F98, size 0x278. Compiles, but does not match the original code.
void CheckReadHuff4SBundle(void *a0, void *a1, int a2) {
    void *v1;
    unsigned int v3;
    unsigned int v4;
    unsigned char v7;
    unsigned int v2;
    int v5;
    void *v6;
    unsigned int v8;
    unsigned int v9;
    unsigned int v10;
    int v11;
    unsigned int v16;
    int v12;
    unsigned int v13;
    int v14;
    unsigned int v15;
    int v17;
    if ((unsigned int)*(int *)a0 == (unsigned int)*(int *)((char *)a0 + 0x4)) {
        v1 = *(void **)((char *)a1 + 0x4);
        if ((unsigned int)*(int *)((char *)a1 + 0x8) < *(int *)((char *)a0 + 0x28)) {
            v2 = (-1 >> 32 - *(int *)((char *)a0 + 0x28)) & (*(int *)a1 | (*(int *)v1 << *(int *)((char *)a1 + 0x8)));
            v3 = *(int *)v1 >> *(int *)((char *)a0 + 0x28) - *(int *)((char *)a1 + 0x8);
            v4 = *(int *)((char *)a1 + 0x8) + 32 - *(int *)((char *)a0 + 0x28);
            v1 = (void *)((char *)v1 + 0x4);
        } else {
            v4 = *(int *)((char *)a1 + 0x8) - *(int *)((char *)a0 + 0x28);
            v2 = *(int *)a1 & (-1 >> 32 - *(int *)((char *)a0 + 0x28));
            v3 = *(int *)a1 >> *(int *)((char *)a0 + 0x28);
        }
        if (v2 && v2 <= *(int *)((char *)a0 + 0x2c)) {
            *(int *)a0 = *(int *)((char *)a0 + 0x30);
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30) + v2;
            if (!v4) {
                v5 = *(int *)v1;
                v4 = 31;
                v1 = (void *)((char *)v1 + 0x4);
                v3 = (unsigned int)v5 >> 1;
            } else {
                v5 = v3;
                v3 >>= 1;
                v4--;
            }
            if (!(v5 & 1)) {
                v6 = *(void **)((char *)a0 + 0x30);
                do {
                    v2--;
                    if (v4 >= *(int *)((char *)a0 + 0x20)) {
                        v7 = ((unsigned char *)((char *)a0 + 0x10))[(*(unsigned char **)((char *)a0 + 0x24))[v3 & (-1 >> 32 - *(int *)((char *)a0 + 0x20))] & 15];
                        v8 = (*(unsigned char **)((char *)a0 + 0x24))[v3 & (-1 >> 32 - *(int *)((char *)a0 + 0x20))] >> 4;
                        v3 >>= (*(unsigned char **)((char *)a0 + 0x24))[v3 & (-1 >> 32 - *(int *)((char *)a0 + 0x20))] >> 4;
                        v4 -= v8;
                    } else {
                        if ((unsigned int)v1 >= (unsigned int)a2) {
                            goto lab35_1;
                        }
                        v7 = ((unsigned char *)((char *)a0 + 0x10))[(*(unsigned char **)((char *)a0 + 0x24))[(-1 >> 32 - *(int *)((char *)a0 + 0x20)) & (v3 | (*(int *)v1 << v4))] & 15];
                        if (v4 >= (*(unsigned char **)((char *)a0 + 0x24))[(-1 >> 32 - *(int *)((char *)a0 + 0x20)) & (v3 | (*(int *)v1 << v4))] >> 4) {
                            v9 = (*(unsigned char **)((char *)a0 + 0x24))[(-1 >> 32 - *(int *)((char *)a0 + 0x20)) & (v3 | (*(int *)v1 << v4))] >> 4;
                            v3 >>= (*(unsigned char **)((char *)a0 + 0x24))[(-1 >> 32 - *(int *)((char *)a0 + 0x20)) & (v3 | (*(int *)v1 << v4))] >> 4;
                            v4 -= v9;
                        } else {
                            v10 = (*(unsigned char **)((char *)a0 + 0x24))[(-1 >> 32 - *(int *)((char *)a0 + 0x20)) & (v3 | (*(int *)v1 << v4))] >> 4;
                            v3 = *(int *)v1 >> ((*(unsigned char **)((char *)a0 + 0x24))[(-1 >> 32 - *(int *)((char *)a0 + 0x20)) & (v3 | (*(int *)v1 << v4))] >> 4) - v4;
                            v1 = (void *)((char *)v1 + 0x4);
                            v4 = v4 + 32 - v10;
                        }
                    }
                    if (v7) {
                        if (!v4) {
                            v11 = *(int *)v1;
                            v4 = 31;
                            v1 = (void *)((char *)v1 + 0x4);
                            v3 = (unsigned int)v11 >> 1;
                        } else {
                            v11 = v3;
                            v3 >>= 1;
                            v4--;
                        }
                        if (v11 & 1) {
                            v7 = -v7;
                        }
                    }
                    *(unsigned char *)v6 = v7;
                    v6 = (void *)((char *)v6 + 0x1);
                } while (v2);
                *(int *)a1 = v3;
                *(void **)((char *)a1 + 0x4) = v1;
                *(int *)((char *)a1 + 0x8) = v4;
                return;
                lab35_1:;
                *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
                *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
            } else {
                if (v4 < 4) {
                    v12 = *(int *)v1;
                    v1 = (void *)((char *)v1 + 0x4);
                    v13 = v12 << v4;
                    v14 = 4 - v4;
                    v4 += 28;
                    v15 = v3 | v13;
                    v3 = v12 >> v14;
                    v16 = v15 & 15;
                } else {
                    v16 = v3 & 15;
                    v3 >>= 4;
                    v4 -= 4;
                }
                if (v16) {
                    if (!v4) {
                        v17 = *(int *)v1;
                        v4 = 31;
                        v1 = (void *)((char *)v1 + 0x4);
                        v3 = (unsigned int)v17 >> 1;
                    } else {
                        v17 = v3;
                        v3 >>= 1;
                        v4--;
                    }
                    if (v17 & 1) {
                        v16 = -v16;
                    }
                }
                memset((void *)*(int *)((char *)a0 + 0x30), v16, v2);
            }
        } else {
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
            *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
        }
        *(int *)a1 = v3;
        *(void **)((char *)a1 + 0x4) = v1;
        *(int *)((char *)a1 + 0x8) = v4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A6210, size 0x32C. Compiles, but does not match the original code.
void CheckReadDelta16Bundle(void *a0, void *a1, int a2) {
    unsigned int v9;
    unsigned int v2;
    unsigned int v7;
    void *v1;
    unsigned int v3;
    unsigned int v4;
    void *v8;
    unsigned int v5;
    int v6;
    unsigned int v14;
    int v10;
    int v11;
    unsigned int v12;
    unsigned int v13;
    unsigned int v15;
    int i;
    int v16;
    unsigned int v17;
    unsigned int v18;
    int v19;
    if ((unsigned int)*(int *)a0 == (unsigned int)*(int *)((char *)a0 + 0x4)) {
        v1 = *(void **)((char *)a1 + 0x4);
        if ((unsigned int)*(int *)((char *)a1 + 0x8) < *(int *)((char *)a0 + 0x28)) {
            v2 = (-1 >> 32 - *(int *)((char *)a0 + 0x28)) & (*(int *)a1 | (*(int *)v1 << *(int *)((char *)a1 + 0x8)));
            v3 = *(int *)v1 >> *(int *)((char *)a0 + 0x28) - *(int *)((char *)a1 + 0x8);
            v4 = *(int *)((char *)a1 + 0x8) + 32 - *(int *)((char *)a0 + 0x28);
            v1 = (void *)((char *)v1 + 0x4);
        } else {
            v4 = *(int *)((char *)a1 + 0x8) - *(int *)((char *)a0 + 0x28);
            v2 = *(int *)a1 & (-1 >> 32 - *(int *)((char *)a0 + 0x28));
            v3 = *(int *)a1 >> *(int *)((char *)a0 + 0x28);
        }
        if (v2 && v2 <= (unsigned int)*(int *)((char *)a0 + 0x2c) >> 1) {
            if (*(int *)((char *)a0 + 0xc)) {
                if (v4 < *(int *)((char *)a0 + 0x8) - 1) {
                    v5 = (-1 >> 32 - (*(int *)((char *)a0 + 0x8) - 1)) & (v3 | (*(int *)v1 << v4));
                    v3 = *(int *)v1 >> *(int *)((char *)a0 + 0x8) - 1 - v4;
                    v4 = v4 + 32 - (*(int *)((char *)a0 + 0x8) - 1);
                    v1 = (void *)((char *)v1 + 0x4);
                } else {
                    v4 -= *(int *)((char *)a0 + 0x8) - 1;
                    v5 = v3 & (-1 >> 32 - (*(int *)((char *)a0 + 0x8) - 1));
                    v3 >>= *(int *)((char *)a0 + 0x8) - 1;
                }
                if (v5) {
                    if (!v4) {
                        v6 = *(int *)v1;
                        v4 = 31;
                        v1 = (void *)((char *)v1 + 0x4);
                        v3 = (unsigned int)v6 >> 1;
                    } else {
                        v6 = v3;
                        v3 >>= 1;
                        v4--;
                    }
                    if (v6 & 1) {
                        v5 = -v5;
                    }
                }
            } else if (v4 < *(int *)((char *)a0 + 0x8)) {
                v5 = (-1 >> 32 - *(int *)((char *)a0 + 0x8)) & (v3 | (*(int *)v1 << v4));
                v3 = *(int *)v1 >> *(int *)((char *)a0 + 0x8) - v4;
                v4 = v4 + 32 - *(int *)((char *)a0 + 0x8);
                v1 = (void *)((char *)v1 + 0x4);
            } else {
                v4 -= *(int *)((char *)a0 + 0x8);
                v5 = v3 & (-1 >> 32 - *(int *)((char *)a0 + 0x8));
                v3 >>= *(int *)((char *)a0 + 0x8);
            }
            *(unsigned short *)*(void **)((char *)a0 + 0x30) = v5;
            v7 = v2 - 1;
            v8 = (void *)((char *)*(void **)((char *)a0 + 0x30) + 0x2);
            *(int *)a0 = *(int *)((char *)a0 + 0x30);
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30) + (v2 << 1);
            while (v7) {
                v9 = 8;
                if (v7 <= 8) {
                    v9 = v7;
                }
                if (v4 < 4) {
                    if ((unsigned int)v1 >= (unsigned int)a2) {
                        goto lab43_1;
                    }
                    v10 = *(int *)v1;
                    v1 = (void *)((char *)v1 + 0x4);
                    v11 = 4 - v4;
                    v12 = v10 << v4;
                    v4 += 28;
                    v13 = v3 | v12;
                    v3 = v10 >> v11;
                    v14 = v13 & 15;
                } else {
                    v14 = v3 & 15;
                    v3 >>= 4;
                    v4 -= 4;
                }
                if (v14) {
                    if (v9) {
                        v15 = v9;
                        for (i = 0; i < (int)v9; i++) {
                            if (v4 < v14) {
                                v16 = *(int *)v1;
                                v1 = (void *)((char *)v1 + 0x4);
                                v17 = v3 | (v16 << v4);
                                v3 = v16 >> v14 - v4;
                                v18 = (-1 >> 32 - v14) & v17;
                                v4 = v4 + 32 - v14;
                            } else {
                                v18 = v3 & (-1 >> 32 - v14);
                                v3 >>= v14;
                                v4 -= v14;
                            }
                            if (v18) {
                                if (!v4) {
                                    v19 = *(int *)v1;
                                    v4 = 31;
                                    v1 = (void *)((char *)v1 + 0x4);
                                    v3 = (unsigned int)v19 >> 1;
                                } else {
                                    v19 = v3;
                                    v3 >>= 1;
                                    v4--;
                                }
                                if (v19 & 1) {
                                    v18 = -v18;
                                }
                            }
                            v5 += v18;
                            *(unsigned short *)v8 = v5;
                            v8 = (void *)((char *)v8 + 0x2);
                            v15--;
                        }
                    }
                } else {
                    radmemset16(v8, (unsigned short)v5, v9);
                    v8 = (void *)((char *)&((xE2 *)v8)[v9]);
                }
                v7 -= v9;
            }
            *(int *)a1 = v3;
            *(void **)((char *)a1 + 0x4) = v1;
            *(int *)((char *)a1 + 0x8) = v4;
            return;
            lab43_1:;
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
            *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
        } else {
            *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x30);
            *(int *)a0 = *(int *)((char *)a0 + 0x30) + 4;
        }
        *(int *)a1 = v3;
        *(void **)((char *)a1 + 0x4) = v1;
        *(int *)((char *)a1 + 0x8) = v4;
    }
}
#endif

// 0x806A653C, size 0x114
void ExpandBundleSizes(int a0, int a1) {
    *(int *)a0 = getbunsize(512, a1, 4, 1);
    unsigned int t1 = (unsigned int)a1 >> 1;
    *(int *)((char *)a0 + 0x4) = getbunsize(512, t1, 4, 1);
    *(int *)((char *)a0 + 0x8) = getbunsize(512, a1, 8, 64) + 64;
    *(int *)((char *)a0 + 0xc) = getbunsize(512, a1, 8, 8) + 8;
    *(int *)((char *)a0 + 0x10) = getbunsize(512, a1, 5, 1);
    *(int *)((char *)a0 + 0x14) = getbunsize(512, a1, 5, 1);
    *(int *)((char *)a0 + 0x18) = getbunsize(512, a1, 11, 1);
    *(int *)((char *)a0 + 0x1c) = getbunsize(512, a1, 11, 1);
    *(int *)((char *)a0 + 0x20) = getbunsize(512, a1, 4, 48) + 64;
}

// 0x806A6650, size 0x1E70, TODO: ExpandPlane
// 0x806A84C0, size 0x240, TODO: ExpandBink
