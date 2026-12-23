// fs.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int IOS_Close(int);
int IOS_CloseAsync(int, int, int);
int IOS_IoctlAsync(int, int, int, int, int, int, int, int);
int IOS_Open(void *, int);
int IOS_Read(int, int, int);
int IOS_ReadAsync(int, int, int, int, int);
int IOS_Seek(int, int, int);
int IOS_SeekAsync(int, int, int, int, int);
int IOS_Write(int, int, int);
int IOS_WriteAsync(int, int, int, int, int);
int IPCGetBufferHi(void);
int IPCGetBufferLo(void);
void IPCSetBufferLo(int);
void OSReport(const char *, ...);
extern int __devfs;
extern int __fsFd;
extern int __fsInitialized;
int _isfsFuncCb(int, void *);
extern int hId;
void *iosAllocAligned(int, int, int);
int iosCreateHeap(void *, int);
char *strcpy(char *, const char *);
#ifdef NON_MATCHING
int IOS_Ioctl(int, int, int, int, int, int);
int IOS_Ioctlv(int, int, int, int, int);
int IOS_IoctlvAsync(int, int, int, int, int, int, int);
int IOS_OpenAsync(void *, int, int, int);
int iosFree(int, void *);
void *memcpy(void *, const void *, unsigned long);
int strnlen(void *, int);
#endif

// 0x80305A34, size 0x128
int ISFS_OpenLib(void) {
    static int lo;
    static int hi;
    int v1 = 0;
    if (!__fsInitialized) {
        lo = IPCGetBufferLo();
        hi = IPCGetBufferHi();
    }
    int t1 = (lo + 31) & 0xffffffe0;
    __devfs = t1;
    if (!__fsInitialized && (unsigned int)(t1 + 64) > hi) {
        OSReport("APP ERROR: Not enough IPC arena\n");
        v1 = -22;
    } else {
        strcpy((char *)t1, "/dev/fs");
        int t2 = __devfs;
        int t3 = IOS_Open((void *)t2, 0);
        __fsFd = t3;
        if (t3 < 0) {
            v1 = t3;
        } else {
            int t4 = __fsInitialized;
            int t5 = __devfs;
            if (!t4 && (unsigned int)(t5 + 5440) > hi) {
                OSReport("APP ERROR: Not enough IPC arena\n");
                v1 = -22;
            } else {
                if (!t4) {
                    IPCSetBufferLo(t5 + 5440);
                    __fsInitialized = 1;
                }
                int t6 = iosCreateHeap((void *)t5, 5440);
                hId = t6;
                if (t6 < 0) {
                    v1 = -22;
                }
            }
        }
    }
    return v1;
}

// 0x80305B5C, size 0x180, TODO: _isfsFuncCb
#ifdef NON_MATCHING
// 0x80305CDC, size 0xF4. Compiles, but does not match the original code.
void ISFS_CreateDir(int a0, int a1, int a2, int a3, int a4) {
    void *v1 = 0;
    int v2;
    if (a0 && __fsFd >= 0) {
        int t1 = strnlen((void *)a0, 64);
        if ((unsigned int)t1 == 64) {
            v2 = -101;
        } else {
            int t2 = hId;
            void *t3 = iosAllocAligned(t2, 320, 32);
            v1 = t3;
            if (!t3) {
                v2 = -22;
            } else {
                memcpy((void *)((char *)t3 + 0x6), (const void *)a0, t1 + 1);
                *(unsigned char *)((char *)v1 + 0x49) = a1;
                *(unsigned char *)((char *)v1 + 0x46) = a2;
                *(unsigned char *)((char *)v1 + 0x47) = a3;
                *(unsigned char *)((char *)v1 + 0x48) = a4;
                int t4 = __fsFd;
                v2 = IOS_Ioctl(t4, 3, (int)v1, 76, 0, 0);
            }
        }
    } else {
        v2 = -101;
    }
    if (v1 && v1) {
        iosFree(hId, v1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80305DD0, size 0xF4. Compiles, but does not match the original code.
int ISFS_CreateDirAsync(int a0, int a1, int a2, int a3, int a4, int a5, int a6) {
    if (!a0 || __fsFd < 0) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if ((unsigned int)t1 == 64) {
        return -101;
    }
    int t2 = hId;
    void *t3 = iosAllocAligned(t2, 320, 32);
    if (!t3) {
        return -118;
    }
    *(int *)((char *)t3 + 0x100) = a5;
    int t4 = t1 + 1;
    *(int *)((char *)t3 + 0x104) = a6;
    *(int *)((char *)t3 + 0x108) = 0;
    memcpy(((char *)t3 + 0x6), (const void *)a0, t4);
    *(unsigned char *)((char *)t3 + 0x49) = a1;
    *(unsigned char *)((char *)t3 + 0x46) = a2;
    *(unsigned char *)((char *)t3 + 0x47) = a3;
    *(unsigned char *)((char *)t3 + 0x48) = a4;
    int t5 = __fsFd;
    return IOS_IoctlAsync(t5, 3, (int)t3, 76, 0, 0, (int)_isfsFuncCb, (int)t3);
}
#endif

#ifdef NON_MATCHING
// 0x80305EC4, size 0x154. Compiles, but does not match the original code.
int ISFS_ReadDir(int a0, int a1, void *a2) {
    void *v1 = 0;
    int v2;
    if (a0 && a2 && __fsFd >= 0 && !(a1 & 31)) {
        int t1 = strnlen((void *)a0, 64);
        if ((unsigned int)t1 == 64) {
            v2 = -101;
        } else {
            int t2 = hId;
            void *t3 = iosAllocAligned(t2, 320, 32);
            v1 = t3;
            if (!t3) {
                v2 = -22;
            } else {
                int t4 = (unsigned int)((char *)t3 + 0x3f) & 0xffffffe0;
                memcpy((void *)t4, (const void *)a0, t1 + 1);
                *(int *)v1 = t4;
                *(int *)((char *)v1 + 0x4) = 64;
                int t5 = (t4 + 95) & 0xffffffe0;
                *(int *)((char *)v1 + 0x8) = t5;
                *(int *)((char *)v1 + 0xc) = 4;
                int v3;
                int v4;
                if (a1) {
                    v3 = 2;
                    v4 = 2;
                    *(int *)t5 = *(int *)a2;
                    *(int *)((char *)v1 + 0x10) = a1;
                    *(int *)((char *)v1 + 0x14) = *(int *)a2 * 13;
                    *(int *)((char *)v1 + 0x18) = t5;
                    *(int *)((char *)v1 + 0x1c) = 4;
                } else {
                    v3 = 1;
                    v4 = 1;
                }
                int t6 = __fsFd;
                int t7 = IOS_Ioctlv(t6, 4, v3, v4, (int)v1);
                v2 = t7;
                if (!t7) {
                    *(int *)a2 = *(int *)t5;
                }
            }
        }
    } else {
        v2 = -101;
    }
    if (v1 && v1) {
        iosFree(hId, v1);
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x80306018, size 0x148. Compiles, but does not match the original code.
int ISFS_ReadDirAsync(int a0, int a1, void *a2, int a3, int a4) {
    if (((!a0 || !a2) || __fsFd < 0) || a1 & 31) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if ((unsigned int)t1 == 64) {
        return -101;
    }
    int t2 = hId;
    void *t3 = iosAllocAligned(t2, 320, 32);
    if (!t3) {
        return -118;
    }
    *(int *)((char *)t3 + 0x100) = a3;
    *(int *)((char *)t3 + 0x104) = a4;
    int t4 = (unsigned int)((char *)t3 + 0x3f) & 0xffffffe0;
    *(int *)((char *)t3 + 0x108) = 2;
    *(void **)((char *)t3 + 0x10c) = a2;
    memcpy((void *)t4, (const void *)a0, t1 + 1);
    *(int *)t3 = t4;
    *(int *)((char *)t3 + 0x4) = 64;
    *(int *)((char *)t3 + 0x8) = (t4 + 95) & 0xffffffe0;
    *(int *)((char *)t3 + 0xc) = 4;
    int v1;
    int v2;
    if (a1) {
        v1 = 2;
        v2 = 2;
        *(int *)((t4 + 95) & 0xffffffe0) = *(int *)a2;
        *(int *)((char *)t3 + 0x10) = a1;
        *(int *)((char *)t3 + 0x14) = *(int *)a2 * 13;
        *(int *)((char *)t3 + 0x18) = (t4 + 95) & 0xffffffe0;
        *(int *)((char *)t3 + 0x1c) = 4;
    } else {
        v1 = 1;
        v2 = 1;
    }
    int t5 = __fsFd;
    return IOS_IoctlvAsync(t5, 4, v1, v2, (int)t3, (int)_isfsFuncCb, (int)t3);
}
#endif

#ifdef NON_MATCHING
// 0x80306160, size 0x158. Compiles, but does not match the original code.
int ISFS_GetAttr(int a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    void *v1 = 0;
    int v2;
    if (a0 && __fsFd >= 0) {
        int t1 = strnlen((void *)a0, 64);
        if ((unsigned int)t1 != 64 && a1 && a2 && a3 && a4 && a5 && a6) {
            int t2 = hId;
            void *t3 = iosAllocAligned(t2, 320, 32);
            v1 = t3;
            if (!t3) {
                v2 = -22;
            } else {
                memcpy(t3, (const void *)a0, t1 + 1);
                int t4 = __fsFd;
                int t5 = IOS_Ioctl(t4, 6, (int)v1, 64, (unsigned int)((char *)v1 + 0x5f) & 0xffffffe0, 76);
                v2 = t5;
                if (!t5) {
                    *(int *)a1 = *(int *)((unsigned int)((char *)v1 + 0x5f) & 0xffffffe0);
                    *(unsigned short *)a2 = *(unsigned short *)((char *)((unsigned int)((char *)v1 + 0x5f) & 0xffffffe0) + 0x4);
                    *(int *)a3 = *(unsigned char *)((char *)((unsigned int)((char *)v1 + 0x5f) & 0xffffffe0) + 0x49);
                    *(int *)a4 = *(unsigned char *)((char *)((unsigned int)((char *)v1 + 0x5f) & 0xffffffe0) + 0x46);
                    *(int *)a5 = *(unsigned char *)((char *)((unsigned int)((char *)v1 + 0x5f) & 0xffffffe0) + 0x47);
                    *(int *)a6 = *(unsigned char *)((char *)((unsigned int)((char *)v1 + 0x5f) & 0xffffffe0) + 0x48);
                }
            }
        } else {
            v2 = -101;
        }
    } else {
        v2 = -101;
    }
    if (v1 && v1) {
        iosFree(hId, v1);
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x803062B8, size 0x134. Compiles, but does not match the original code.
int ISFS_GetAttrAsync(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    if (!a0 || __fsFd < 0) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if (((((((unsigned int)t1 == 64 || !a1) || !a2) || !a3) || !a4) || !a5) || !a6) {
        return -101;
    }
    int t2 = hId;
    void *t3 = iosAllocAligned(t2, 320, 32);
    if (!t3) {
        return -118;
    }
    *(int *)((char *)t3 + 0x100) = a7;
    *(int *)((char *)t3 + 0x10c) = a1;
    *(int *)((char *)t3 + 0x110) = a2;
    *(int *)((char *)t3 + 0x114) = a3;
    *(int *)((char *)t3 + 0x118) = a4;
    *(int *)((char *)t3 + 0x11c) = a5;
    *(int *)((char *)t3 + 0x120) = a6;
    int v1;
    *(int *)((char *)t3 + 0x104) = v1;
    *(int *)((char *)t3 + 0x108) = 3;
    memcpy(t3, (const void *)a0, t1 + 1);
    int t4 = __fsFd;
    int t5 = (unsigned int)((char *)t3 + 0x5f) & 0xffffffe0;
    return IOS_IoctlAsync(t4, 6, (int)t3, 64, t5, 76, (int)_isfsFuncCb, (int)t3);
}
#endif

#ifdef NON_MATCHING
// 0x803063EC, size 0xD8. Compiles, but does not match the original code.
int ISFS_Delete(int a0) {
    void *v1 = 0;
    int v2;
    if (a0 && __fsFd >= 0) {
        int t1 = strnlen((void *)a0, 64);
        if ((unsigned int)t1 == 64) {
            v2 = -101;
        } else {
            int t2 = hId;
            void *t3 = iosAllocAligned(t2, 320, 32);
            v1 = t3;
            if (!t3) {
                v2 = -22;
            } else {
                memcpy(t3, (const void *)a0, t1 + 1);
                int t4 = __fsFd;
                v2 = IOS_Ioctl(t4, 7, (int)v1, 64, 0, 0);
            }
        }
    } else {
        v2 = -101;
    }
    if (v1 && v1) {
        iosFree(hId, v1);
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x803064C4, size 0xD0. Compiles, but does not match the original code.
int ISFS_DeleteAsync(int a0, int a1, int a2) {
    if (!a0 || __fsFd < 0) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if ((unsigned int)t1 == 64) {
        return -101;
    }
    int t2 = hId;
    void *t3 = iosAllocAligned(t2, 320, 32);
    if (!t3) {
        return -118;
    }
    memcpy(t3, (const void *)a0, t1 + 1);
    *(int *)((char *)t3 + 0x100) = a1;
    *(int *)((char *)t3 + 0x104) = a2;
    *(int *)((char *)t3 + 0x108) = 0;
    int t4 = __fsFd;
    return IOS_IoctlAsync(t4, 7, (int)t3, 64, 0, 0, (int)_isfsFuncCb, (int)t3);
}
#endif

#ifdef NON_MATCHING
// 0x80306594, size 0x104. Compiles, but does not match the original code.
int ISFS_RenameAsync(int a0, int a1, int a2, int a3) {
    if (!a0 || !a1 || __fsFd < 0) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if ((unsigned int)t1 == 64) {
        return -101;
    }
    int t2 = strnlen((void *)a1, 64);
    if ((unsigned int)t2 == 64) {
        return -101;
    }
    int t3 = hId;
    void *t4 = iosAllocAligned(t3, 320, 32);
    if (!t4) {
        return -118;
    }
    *(int *)((char *)t4 + 0x100) = a2;
    int t5 = t1 + 1;
    *(int *)((char *)t4 + 0x104) = a3;
    *(int *)((char *)t4 + 0x108) = 0;
    memcpy(t4, (const void *)a0, t5);
    memcpy(((char *)t4 + 0x40), (const void *)a1, t2 + 1);
    int t6 = __fsFd;
    return IOS_IoctlAsync(t6, 8, (int)t4, 128, 0, 0, (int)_isfsFuncCb, (int)t4);
}
#endif

#ifdef NON_MATCHING
// 0x80306698, size 0x138. Compiles, but does not match the original code.
int ISFS_GetUsage(int a0, void *a1, void *a2) {
    void *v1 = 0;
    int v2;
    if (a0 && __fsFd >= 0 && a1 && a2) {
        int t1 = strnlen((void *)a0, 64);
        if ((unsigned int)t1 == 64) {
            v2 = -101;
        } else {
            int t2 = hId;
            void *t3 = iosAllocAligned(t2, 320, 32);
            v1 = t3;
            if (!t3) {
                v2 = -22;
            } else {
                int t4 = (unsigned int)((char *)t3 + 0x37) & 0xffffffe0;
                memcpy((void *)t4, (const void *)a0, t1 + 1);
                *(int *)v1 = t4;
                *(int *)((char *)v1 + 0x4) = 64;
                int t5 = (t4 + 95) & 0xffffffe0;
                *(int *)((char *)v1 + 0x8) = t5;
                int t6 = (t5 + 35) & 0xffffffe0;
                *(int *)((char *)v1 + 0xc) = 4;
                *(int *)((char *)v1 + 0x10) = t6;
                *(int *)((char *)v1 + 0x14) = 4;
                int t7 = __fsFd;
                int t8 = IOS_Ioctlv(t7, 12, 1, 2, (int)v1);
                v2 = t8;
                if (!t8) {
                    *(int *)a1 = *(int *)t5;
                    *(int *)a2 = *(int *)t6;
                }
            }
        }
    } else {
        v2 = -101;
    }
    if (v1 && v1) {
        iosFree(hId, v1);
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x803067D0, size 0x124. Compiles, but does not match the original code.
int ISFS_GetUsageAsync(int a0, int a1, int a2, int a3, int a4) {
    if (((!a0 || __fsFd < 0) || !a1) || !a2) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if ((unsigned int)t1 == 64) {
        return -101;
    }
    int t2 = hId;
    void *t3 = iosAllocAligned(t2, 320, 32);
    if (!t3) {
        return -118;
    }
    *(int *)((char *)t3 + 0x100) = a3;
    *(int *)((char *)t3 + 0x104) = a4;
    int t4 = (unsigned int)((char *)t3 + 0x37) & 0xffffffe0;
    *(int *)((char *)t3 + 0x108) = 4;
    *(int *)((char *)t3 + 0x10c) = a1;
    *(int *)((char *)t3 + 0x110) = a2;
    memcpy((void *)t4, (const void *)a0, t1 + 1);
    *(int *)t3 = t4;
    *(int *)((char *)t3 + 0x4) = 64;
    *(int *)((char *)t3 + 0x8) = (t4 + 95) & 0xffffffe0;
    *(int *)((char *)t3 + 0xc) = 4;
    *(int *)((char *)t3 + 0x10) = (((t4 + 95) & 0xffffffe0) + 35) & 0xffffffe0;
    *(int *)((char *)t3 + 0x14) = 4;
    int t5 = __fsFd;
    return IOS_IoctlvAsync(t5, 12, 1, 2, (int)t3, (int)_isfsFuncCb, (int)t3);
}
#endif

#ifdef NON_MATCHING
// 0x803068F4, size 0xF4. Compiles, but does not match the original code.
void ISFS_CreateFile(int a0, int a1, int a2, int a3, int a4) {
    void *v1 = 0;
    int v2;
    if (a0 && __fsFd >= 0) {
        int t1 = strnlen((void *)a0, 64);
        if ((unsigned int)t1 == 64) {
            v2 = -101;
        } else {
            int t2 = hId;
            void *t3 = iosAllocAligned(t2, 320, 32);
            v1 = t3;
            if (!t3) {
                v2 = -22;
            } else {
                memcpy((void *)((char *)t3 + 0x6), (const void *)a0, t1 + 1);
                *(unsigned char *)((char *)v1 + 0x49) = a1;
                *(unsigned char *)((char *)v1 + 0x46) = a2;
                *(unsigned char *)((char *)v1 + 0x47) = a3;
                *(unsigned char *)((char *)v1 + 0x48) = a4;
                int t4 = __fsFd;
                v2 = IOS_Ioctl(t4, 9, (int)v1, 76, 0, 0);
            }
        }
    } else {
        v2 = -101;
    }
    if (v1 && v1) {
        iosFree(hId, v1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803069E8, size 0xF4. Compiles, but does not match the original code.
int ISFS_CreateFileAsync(int a0, int a1, int a2, int a3, int a4, int a5, int a6) {
    if (!a0 || __fsFd < 0) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if ((unsigned int)t1 == 64) {
        return -101;
    }
    int t2 = hId;
    void *t3 = iosAllocAligned(t2, 320, 32);
    if (!t3) {
        return -118;
    }
    *(int *)((char *)t3 + 0x100) = a5;
    int t4 = t1 + 1;
    *(int *)((char *)t3 + 0x104) = a6;
    *(int *)((char *)t3 + 0x108) = 0;
    memcpy(((char *)t3 + 0x6), (const void *)a0, t4);
    *(unsigned char *)((char *)t3 + 0x49) = a1;
    *(unsigned char *)((char *)t3 + 0x46) = a2;
    *(unsigned char *)((char *)t3 + 0x47) = a3;
    *(unsigned char *)((char *)t3 + 0x48) = a4;
    int t5 = __fsFd;
    return IOS_IoctlAsync(t5, 9, (int)t3, 76, 0, 0, (int)_isfsFuncCb, (int)t3);
}
#endif

#ifdef NON_MATCHING
// 0x80306ADC, size 0xC8. Compiles, but does not match the original code.
int ISFS_Open(int a0, int a1) {
    void *v1 = 0;
    int v2;
    if (a0) {
        int t1 = strnlen((void *)a0, 64);
        if ((unsigned int)t1 == 64) {
            v2 = -101;
        } else {
            int t2 = hId;
            void *t3 = iosAllocAligned(t2, 320, 32);
            v1 = t3;
            if (!t3) {
                v2 = -22;
            } else {
                memcpy(t3, (const void *)a0, t1 + 1);
                v2 = IOS_Open(v1, a1);
            }
        }
    } else {
        v2 = -101;
    }
    if (v1 && v1) {
        iosFree(hId, v1);
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x80306BA4, size 0xB8. Compiles, but does not match the original code.
int ISFS_OpenAsync(int a0, int a1, int a2, int a3) {
    if (!a0) {
        return -101;
    }
    int t1 = strnlen((void *)a0, 64);
    if ((unsigned int)t1 == 64) {
        return -101;
    }
    int t2 = hId;
    void *t3 = iosAllocAligned(t2, 320, 32);
    if (!t3) {
        return -118;
    }
    *(int *)((char *)t3 + 0x100) = a2;
    int t4 = t1 + 1;
    *(int *)((char *)t3 + 0x104) = a3;
    *(int *)((char *)t3 + 0x108) = 0;
    memcpy(t3, (const void *)a0, t4);
    return IOS_OpenAsync(t3, a1, (int)_isfsFuncCb, (int)t3);
}
#endif

// 0x80306C5C, size 0x4
int ISFS_Seek(int a0, int a1, int a2) {
    return IOS_Seek(a0, a1, a2);
}

// 0x80306C60, size 0x8C
int ISFS_SeekAsync(int a0, int a1, int a2, int a3, int a4) {
    int t1 = hId;
    void *t2 = iosAllocAligned(t1, 320, 32);
    if (!t2) {
        return -118;
    }
    *(int *)((char *)t2 + 0x100) = a3;
    *(int *)((char *)t2 + 0x104) = a4;
    *(int *)((char *)t2 + 0x108) = 0;
    int t3 = IOS_SeekAsync(a0, a1, a2, (int)_isfsFuncCb, (int)t2);
    return t3;
}

// 0x80306CEC, size 0x20
int ISFS_Read(int a0, int a1, int a2) {
    if (!a1 || a1 & 31) {
        return -101;
    }
    return IOS_Read(a0, a1, a2);
}

// 0x80306D0C, size 0xA4
int ISFS_ReadAsync(int a0, int a1, int a2, int a3, int a4) {
    if (!a1 || a1 & 31) {
        return -101;
    }
    int t1 = hId;
    void *t2 = iosAllocAligned(t1, 320, 32);
    if (!t2) {
        return -118;
    }
    *(int *)((char *)t2 + 0x100) = a3;
    *(int *)((char *)t2 + 0x104) = a4;
    *(int *)((char *)t2 + 0x108) = 0;
    int t3 = IOS_ReadAsync(a0, a1, a2, (int)_isfsFuncCb, (int)t2);
    return t3;
}

// 0x80306DB0, size 0x20
int ISFS_Write(int a0, int a1, int a2) {
    if (!a1 || a1 & 31) {
        return -101;
    }
    return IOS_Write(a0, a1, a2);
}

// 0x80306DD0, size 0xA4
int ISFS_WriteAsync(int a0, int a1, int a2, int a3, int a4) {
    if (!a1 || a1 & 31) {
        return -101;
    }
    int t1 = hId;
    void *t2 = iosAllocAligned(t1, 320, 32);
    if (!t2) {
        return -118;
    }
    *(int *)((char *)t2 + 0x100) = a3;
    *(int *)((char *)t2 + 0x104) = a4;
    *(int *)((char *)t2 + 0x108) = 0;
    int t3 = IOS_WriteAsync(a0, a1, a2, (int)_isfsFuncCb, (int)t2);
    return t3;
}

// 0x80306E74, size 0x4
int ISFS_Close(int a0) {
    return IOS_Close(a0);
}

// 0x80306E78, size 0x84
int ISFS_CloseAsync(int a0, int a1, int a2) {
    int t1 = hId;
    void *t2 = iosAllocAligned(t1, 320, 32);
    if (!t2) {
        return -118;
    }
    *(int *)((char *)t2 + 0x100) = a1;
    *(int *)((char *)t2 + 0x104) = a2;
    *(int *)((char *)t2 + 0x108) = 0;
    int t3 = IOS_CloseAsync(a0, (int)_isfsFuncCb, (int)t2);
    return t3;
}

// 0x80306EFC, size 0x90
int ISFS_ShutdownAsync(int a0, int a1) {
    int t1 = hId;
    void *t2 = iosAllocAligned(t1, 320, 32);
    if (__fsFd < 0) {
        return -101;
    }
    *(int *)((char *)t2 + 0x100) = a0;
    *(int *)((char *)t2 + 0x104) = a1;
    *(int *)((char *)t2 + 0x108) = 0;
    int t3 = __fsFd;
    return IOS_IoctlAsync(t3, 13, 0, 0, 0, 0, (int)_isfsFuncCb, (int)t2);
}
