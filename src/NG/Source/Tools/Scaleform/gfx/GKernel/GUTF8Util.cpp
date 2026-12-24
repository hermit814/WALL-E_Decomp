// GUTF8Util.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
namespace GUTF8Util { unsigned long DecodeNextChar(const char **); }
namespace GUTF8Util { void DecodeString(wchar_t *, const char *, long); }
namespace GUTF8Util { void EncodeChar(char *, long *, unsigned long); }
namespace GUTF8Util { void EncodeString(char *, const wchar_t *, long); }
#ifdef NON_MATCHING
namespace GUTF8Util { int GetEncodeCharSize(unsigned long); }
namespace GUTF8Util { long GetEncodeStringSize(const wchar_t *, long); }
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x805D4A40, size 0x94, TODO: GetLength__9GUTF8UtilFPCcl
// 0x805D4AE0, size 0xC4, TODO: GetByteIndex__9GUTF8UtilFlPCcl
#ifdef NON_MATCHING
// 0x805D4BB0, size 0x80, line 112. Compiles, but does not match the original code.
int GUTF8Util::GetEncodeCharSize(unsigned long a0) {
    if ((int)a0 < 0x10000) {
        if ((int)a0 < 128) {
            if ((int)a0 < 0) {
                return 0;
            } else {
                return 1;
            }
        } else {
            if ((int)a0 < 2048) {
                return 2;
            } else {
                return 3;
            }
        }
    } else {
        if ((int)a0 < 0x4000000) {
            if ((int)a0 < 0x200000) {
                return 4;
            } else {
                return 5;
            }
        } else {
            return 6;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805D4C30, size 0x4C4, line 130. Compiles, but does not match the original code.
unsigned long GUTF8Util::DecodeNextChar(const char **a0) {
    const char *t1 = *a0;
    char t2 = *t1;
    if (!t2) {
        return 0;
    } else {
        int t3 = t2 & 128;
        *a0 = t1 + 1;
        if (!t3) {
            return t2;
        } else {
            if ((t2 & 224) == 192) {
                if (!t1[1]) {
                    return 0;
                } else {
                    if ((t1[1] & 192) != 128) {
                        return 65533;
                    } else {
                        int t4 = ((t2 & 31) << 6) | (t1[1] & 63);
                        *a0 = t1 + 1 + 1;
                        if ((unsigned int)t4 < 128) {
                            return 65533;
                        }
                        return t4;
                    }
                }
            } else {
                if ((t2 & 240) == 224) {
                    char t5 = t1[1];
                    int t6 = (t2 & 15) << 12;
                    if (!t5) {
                        return 0;
                    } else {
                        if ((t5 & 192) != 128) {
                            return 65533;
                        } else {
                            *a0 = t1 + 1 + 1;
                            if (!t1[2]) {
                                return 0;
                            } else {
                                if ((t1[2] & 192) != 128) {
                                    return 65533;
                                } else {
                                    int t7 = (t6 | ((t5 & 63) << 6)) | (t1[2] & 63);
                                    *a0 = t1 + 1 + 1 + 1;
                                    if ((unsigned int)t7 < 2048) {
                                        return 65533;
                                    } else {
                                        int t8 = t7 - 0x10000;
                                        if ((unsigned int)(t8 + 10240) <= 2047) {
                                            return 65533;
                                        } else {
                                            if ((unsigned int)(t8 + 2) <= 1) {
                                                return 65533;
                                            }
                                            return t7;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((t2 & 248) == 240) {
                        char t9 = t1[1];
                        int t10 = (t2 & 7) << 18;
                        if (!t9) {
                            return 0;
                        } else {
                            if ((t9 & 192) != 128) {
                                return 65533;
                            } else {
                                *a0 = t1 + 1 + 1;
                                char t11 = t1[2];
                                int t12 = t10 | ((t9 & 63) << 12);
                                if (!t11) {
                                    return 0;
                                } else {
                                    if ((t11 & 192) != 128) {
                                        return 65533;
                                    } else {
                                        *a0 = t1 + 1 + 1 + 1;
                                        if (!t1[3]) {
                                            return 0;
                                        } else {
                                            if ((t1[3] & 192) != 128) {
                                                return 65533;
                                            } else {
                                                int t13 = (t12 | ((t11 & 63) << 6)) | (t1[3] & 63);
                                                *a0 = t1 + 1 + 1 + 1 + 1;
                                                if ((unsigned int)t13 < 0x10000) {
                                                    return 65533;
                                                }
                                                return t13;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if ((t2 & 252) == 248) {
                            char t14 = t1[1];
                            int t15 = (t2 & 3) << 24;
                            if (!t14) {
                                return 0;
                            } else {
                                if ((t14 & 192) != 128) {
                                    return 65533;
                                } else {
                                    *a0 = t1 + 1 + 1;
                                    char t16 = t1[2];
                                    int t17 = t15 | ((t14 & 63) << 18);
                                    if (!t16) {
                                        return 0;
                                    } else {
                                        if ((t16 & 192) != 128) {
                                            return 65533;
                                        } else {
                                            *a0 = t1 + 1 + 1 + 1;
                                            char t18 = t1[3];
                                            int t19 = t17 | ((t16 & 63) << 12);
                                            if (!t18) {
                                                return 0;
                                            } else {
                                                if ((t18 & 192) != 128) {
                                                    return 65533;
                                                } else {
                                                    *a0 = t1 + 1 + 1 + 1 + 1;
                                                    if (!t1[4]) {
                                                        return 0;
                                                    } else {
                                                        if ((t1[4] & 192) != 128) {
                                                            return 65533;
                                                        } else {
                                                            int t20 = (t19 | ((t18 & 63) << 6)) | (t1[4] & 63);
                                                            *a0 = t1 + 1 + 1 + 1 + 1 + 1;
                                                            if ((unsigned int)t20 < 0x200000) {
                                                                return 65533;
                                                            }
                                                            return t20;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((t2 & 254) == 252) {
                                char t21 = t1[1];
                                int t22 = (t2 & 1) << 30;
                                if (!t21) {
                                    return 0;
                                } else {
                                    if ((t21 & 192) != 128) {
                                        return 65533;
                                    } else {
                                        *a0 = t1 + 1 + 1;
                                        char t23 = t1[2];
                                        int t24 = t22 | ((t21 & 63) << 24);
                                        if (!t23) {
                                            return 0;
                                        } else {
                                            if ((t23 & 192) != 128) {
                                                return 65533;
                                            } else {
                                                *a0 = t1 + 1 + 1 + 1;
                                                char t25 = t1[3];
                                                int t26 = t24 | ((t23 & 63) << 18);
                                                if (!t25) {
                                                    return 0;
                                                } else {
                                                    if ((t25 & 192) != 128) {
                                                        return 65533;
                                                    } else {
                                                        *a0 = t1 + 1 + 1 + 1 + 1;
                                                        char t27 = t1[4];
                                                        int t28 = t26 | ((t25 & 63) << 12);
                                                        if (!t27) {
                                                            return 0;
                                                        } else {
                                                            if ((t27 & 192) != 128) {
                                                                return 65533;
                                                            } else {
                                                                *a0 = t1 + 1 + 1 + 1 + 1 + 1;
                                                                if (!t1[5]) {
                                                                    return 0;
                                                                } else {
                                                                    if ((t1[5] & 192) != 128) {
                                                                        return 65533;
                                                                    } else {
                                                                        int t29 = (t28 | ((t27 & 63) << 6)) | (t1[5] & 63);
                                                                        *a0 = t1 + 1 + 1 + 1 + 1 + 1 + 1;
                                                                        if ((unsigned int)t29 < 0x4000000) {
                                                                            return 65533;
                                                                        }
                                                                        return t29;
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
                            } else {
                                return 65533;
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805D5100, size 0x250, line 230. Compiles, but does not match the original code.
void GUTF8Util::EncodeChar(char *a0, long *a1, unsigned long a2) {
    if ((int)a2 < 0x10000) {
        if ((int)a2 < 128) {
            if ((int)a2 < 0) {
                return;
            } else {
                long t1 = *a1;
                a0[t1] = a2;
                *a1 = t1 + 1;
                return;
            }
        } else {
            if ((int)a2 < 2048) {
                long t2 = *a1;
                a0[t2] = (signed char)(a2 >> 6) | 192;
                int t3 = t2 + 1;
                *a1 = t3;
                int t4 = t3 + 1;
                a0[t3] = (a2 & 63) | 128;
                *a1 = t4;
                return;
            } else {
                long t5 = *a1;
                a0[t5] = (signed char)(a2 >> 12) | 224;
                int t6 = t5 + 1;
                *a1 = t6;
                int t7 = t6 + 1;
                a0[t6] = (signed char)((a2 >> 6) & 63) | 128;
                *a1 = t7;
                int t8 = t7 + 1;
                a0[t7] = (a2 & 63) | 128;
                *a1 = t8;
                return;
            }
        }
    } else {
        if ((int)a2 < 0x4000000) {
            if ((int)a2 < 0x200000) {
                long t9 = *a1;
                a0[t9] = (signed char)(a2 >> 18) | 240;
                int t10 = t9 + 1;
                *a1 = t10;
                int t11 = t10 + 1;
                a0[t10] = (signed char)((a2 >> 12) & 63) | 128;
                int t12 = t11 + 1;
                *a1 = t11;
                a0[t11] = (signed char)((a2 >> 6) & 63) | 128;
                int t13 = t12 + 1;
                *a1 = t12;
                a0[t12] = (a2 & 63) | 128;
                *a1 = t13;
                return;
            } else {
                long t14 = *a1;
                a0[t14] = (signed char)(a2 >> 24) | 248;
                int t15 = t14 + 1;
                *a1 = t15;
                int t16 = t15 + 1;
                a0[t15] = (signed char)((a2 >> 18) & 63) | 128;
                int t17 = t16 + 1;
                *a1 = t16;
                a0[t16] = (signed char)((a2 >> 12) & 63) | 128;
                int t18 = t17 + 1;
                *a1 = t17;
                int t19 = t18 + 1;
                a0[t17] = (signed char)((a2 >> 6) & 63) | 128;
                *a1 = t18;
                a0[t18] = (a2 & 63) | 128;
                *a1 = t19;
                return;
            }
        } else {
            long t20 = *a1;
            a0[t20] = (signed char)(a2 >> 30) | 252;
            int t21 = t20 + 1;
            *a1 = t21;
            int t22 = t21 + 1;
            a0[t21] = (signed char)((a2 >> 24) & 63) | 128;
            int t23 = t22 + 1;
            *a1 = t22;
            int t24 = t23 + 1;
            a0[t22] = (signed char)((a2 >> 18) & 63) | 128;
            int t25 = t24 + 1;
            *a1 = t23;
            a0[t23] = (signed char)((a2 >> 12) & 63) | 128;
            int t26 = t25 + 1;
            *a1 = t24;
            a0[t24] = (signed char)((a2 >> 6) & 63) | 128;
            *a1 = t25;
            a0[t25] = (a2 & 63) | 128;
            *a1 = t26;
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805D5350, size 0xB4, line 283. Compiles, but does not match the original code.
long GUTF8Util::GetEncodeStringSize(const wchar_t *a0, long length) {
    long len = 0;
    if (length != -1) {
        int i = 0;
        while (i < length) {
            wchar_t t1 = a0[i];
            if (!t1) {
                return len;
            }
            len += GUTF8Util::GetEncodeCharSize(t1);
            i++;
        }
    } else {
        const wchar_t *v1 = a0;
        while (true) {
            wchar_t t2 = *v1;
            if (!t2) {
                return len;
            }
            len += GUTF8Util::GetEncodeCharSize(t2);
            v1++;
        }
    }
    return len;
}
#endif

// 0x805D5410, size 0xBC, line 303
void GUTF8Util::EncodeString(char *pbuff, const wchar_t *a1, long length) {
    const wchar_t *v1;
    int i;
    long ofs;
    ofs = 0;
    if (length != -1) {
        i = 0;
        while (i < length) {
            if (a1[i]) {
                GUTF8Util::EncodeChar(pbuff, &ofs, a1[i]);
                i++;
            } else {
                goto lab9_1;
            }
        }
        lab9_1:;
    } else {
        v1 = a1;
        while (true) {
            if (!*v1) {
                break;
            }
            GUTF8Util::EncodeChar(pbuff, &ofs, *v1);
            v1++;
        }
    }
    pbuff[ofs] = 0;
}

// 0x805D54D0, size 0xB4, line 323
void GUTF8Util::DecodeString(wchar_t *pbuff, const char *putf8str, long length) {
    unsigned long ch_2;
    unsigned long ch;
    const char *tmp1;
    tmp1 = putf8str;
    if (length == -1) {
        while (true) {
            ch = GUTF8Util::DecodeNextChar(&tmp1);
            if (ch) {
                if (ch >= 65535) {
                    ch = 65533;
                }
            } else {
                goto lab12_1;
            }
            *pbuff = ch;
            pbuff++;
        }
        while (length > 0) {
            ch_2 = GUTF8Util::DecodeNextChar(&tmp1);
            length--;
            if (ch_2) {
                if (ch_2 >= 65535) {
                    ch_2 = 65533;
                }
                *pbuff = ch_2;
                pbuff++;
            } else {
                break;
            }
        }
        lab12_1:;
    } else {
        while (length > 0) {
            ch_2 = GUTF8Util::DecodeNextChar(&tmp1);
            length--;
            if (ch_2) {
                if (ch_2 >= 65535) {
                    ch_2 = 65533;
                }
                *pbuff = ch_2;
                pbuff++;
            } else {
                break;
            }
        }
    }
    *pbuff = 0;
}
