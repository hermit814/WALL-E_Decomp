// fs.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct { u8 *base; u32 length; } IOVec;
typedef void (*ISFSCallback)(s32, void *);
typedef struct { u32 uid; u16 gid; char path[64]; u8 owner, group, other, attr; u8 pad[2]; } Attr;
typedef struct { union { char path[64]; char path2[2][64]; Attr attr; IOVec v[4]; u8 b[0x100]; } u; ISFSCallback cb; void *arg; u32 func; void *out[6]; } Req;
#define RU(x) (((u32)(x) + 31) & ~31)
#define ATTRSET(r) memcpy(r->u.attr.path, path, len + 1); r->u.attr.attr = attr; r->u.attr.owner = owner; r->u.attr.group = group; r->u.attr.other = other;

// Functions and globals defined in other units, or later in this one
void *iosAllocAligned(s32, u32, u32);
s32 iosFree(s32, void *);
void *memcpy(void *, const void *, u32);
u32 strnlen(const char *, u32);
s32 IOS_Ioctl(s32, s32, void *, u32, void *, u32);
s32 IOS_IoctlAsync(s32, s32, void *, u32, void *, u32, void *, void *);
s32 IOS_Ioctlv(s32, s32, u32, u32, IOVec *);
s32 IOS_IoctlvAsync(s32, s32, u32, u32, IOVec *, void *, void *);
s32 IOS_Open(const char *, u32);
s32 IOS_OpenAsync(const char *, u32, void *, void *);
int IPCGetBufferHi(void);
int IPCGetBufferLo(void);
void IPCSetBufferLo(int);
void OSReport(const char *, ...);
int iosCreateHeap(void *, int);
char *strcpy(char *, const char *);
int IOS_Seek(int, int, int);
int IOS_SeekAsync(int, int, int, int, int);
int IOS_Read(int, int, int);
int IOS_ReadAsync(int, int, int, int, int);
int IOS_Write(int, int, int);
int IOS_WriteAsync(int, int, int, int, int);
int IOS_Close(int);
int IOS_CloseAsync(int, int, int);
s32 _isfsFuncCb(s32 ret, Req *req);
extern s32 __fsFd;
extern s32 hId;
extern u32 _asynCnt;
extern int __devfs;
extern int __fsInitialized;

// 0x80305A34, size 0x128
#define IOS_Open ((int (*)(void *, int))IOS_Open)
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
#undef IOS_Open

// 0x80305B5C, size 0x180
static inline Req *GetBuf(void) { return iosAllocAligned(hId, 0x140, 0x20); }
static inline void FreeBuf(Req *p) { if (p) iosFree(hId, p); }
static inline void GetUsageCb(s32 ret, Req *req) {
    u8 *p;
    u32 *a, *b;
    if (ret != 0) return;
    p = (u8 *)RU((u8 *)req + 32);
    p = (u8 *)RU(p + 64);
    *(u32 *)req->out[0] = *(u32 *)p;
    p = (u8 *)RU(p + 4);
    *(u32 *)req->out[1] = *(u32 *)p;
}
static inline void ReadDirCb(s32 ret, Req *req) {
    u8 *p;
    u32 *a;
    if (ret != 0) return;
    p = (u8 *)RU((u8 *)req + 32);
    a = (u32 *)RU(p + 64);
    *(u32 *)req->out[0] = *a;
}
static inline void GetAttrCb(s32 ret, Req *req) {
    Attr *a;
    if (ret != 0) return;
    a = (Attr *)RU((u8 *)req + 64);
    *(u32 *)req->out[0] = a->uid;
    *(u16 *)req->out[1] = a->gid;
    *(u32 *)req->out[2] = a->attr;
    *(u32 *)req->out[3] = a->owner;
    *(u32 *)req->out[4] = a->group;
    *(u32 *)req->out[5] = a->other;
}
s32 _isfsFuncCb(s32 ret, Req *req) {
    if (ret >= 0) {
        switch (req->func) {
        case 1:
            if (ret == 0) memcpy(req->out[0], req, 0x1c);
            break;
        case 2:
            ReadDirCb(ret, req);
            break;
        case 3:
            GetAttrCb(ret, req);
            break;
        case 4:
            GetUsageCb(ret, req);
            break;
        case 5:
            if (ret == 0) memcpy(req->out[0], req, 8);
            break;
        }
    }
    _asynCnt = 0;
    if (req->cb) req->cb(ret, req->arg);
    FreeBuf(req);
    return ret;
}

// 0x80305CDC, size 0xF4
s32 ISFS_CreateDir(const char *path, u32 attr, u32 owner, u32 group, u32 other) {
    s32 ret;
    u32 len;
    Req *r = 0;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -22;
        goto out;
    }
    ATTRSET(r)
    ret = IOS_Ioctl(__fsFd, 3, r, sizeof(Attr), 0, 0);
out:
    if (r) FreeBuf(r);
    return ret;
}

// 0x80305DD0, size 0xF4
s32 ISFS_CreateDirAsync(const char *path, u32 attr, u32 owner, u32 group, u32 other, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len;
    Req *r;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    r->cb = cb;
    r->arg = arg;
    r->func = 0;
    ATTRSET(r)
    ret = IOS_IoctlAsync(__fsFd, 3, r, sizeof(Attr), 0, 0, _isfsFuncCb, r);
out:
    return ret;
}

// 0x80305EC4, size 0x154
s32 ISFS_ReadDir(const char *path, char *list, u32 *num) {
    int d__ __attribute__((aligned(16))); (void)d__;
    s32 ret;
    u32 len, rc, wc;
    Req *r = 0;
    u8 *p;
    IOVec *v;
    if (path == 0 || num == 0 || __fsFd < 0 || ((u32)list & 31) != 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -22;
        goto out;
    }
    v = r->u.v;
    p = (u8 *)RU((u8 *)r + 32);
    memcpy(p, path, len + 1);
    v[0].base = p;
    v[0].length = 64;
    p = (u8 *)RU(p + 64);
    v[1].base = p;
    v[1].length = 4;
    if (list) {
        *(u32 *)p = *num;
        v[2].base = (u8 *)list;
        v[2].length = *num * 13;
        v[3].base = p;
        v[3].length = 4;
        rc = 2;
        wc = 2;
    } else {
        rc = 1;
        wc = 1;
    }
    ret = IOS_Ioctlv(__fsFd, 4, rc, wc, v);
    if (ret == 0) *num = *(u32 *)p;
out:
    if (r) FreeBuf(r);
    return ret;
}

// 0x80306018, size 0x148
s32 ISFS_ReadDirAsync(const char *path, char *list, u32 *num, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len, rc, wc;
    Req *r;
    u8 *p;
    IOVec *v;
    if (path == 0 || num == 0 || __fsFd < 0 || ((u32)list & 31) != 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    r->cb = cb;
    r->arg = arg;
    r->func = 2;
    r->out[0] = num;
    v = r->u.v;
    p = (u8 *)RU((u8 *)r + 32);
    memcpy(p, path, len + 1);
    v[0].base = p;
    v[0].length = 64;
    p = (u8 *)RU(p + 64);
    v[1].base = p;
    v[1].length = 4;
    if (list) {
        *(u32 *)p = *num;
        v[2].base = (u8 *)list;
        v[2].length = *num * 13;
        v[3].base = p;
        v[3].length = 4;
        rc = 2;
        wc = 2;
    } else {
        rc = 1;
        wc = 1;
    }
    ret = IOS_IoctlvAsync(__fsFd, 4, rc, wc, v, _isfsFuncCb, r);
out:
    return ret;
}

// 0x80306160, size 0x158
s32 ISFS_GetAttr(const char *path, u32 *uid, u16 *gid, u32 *attr, u32 *owner, u32 *group, u32 *other) {
    u32 len;
    s32 ret;
    Attr *a;
    Req *r = 0;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64 || uid == 0 || gid == 0 || attr == 0 || owner == 0 || group == 0 || other == 0) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -22;
        goto out;
    }
    memcpy(r, path, len + 1);
    a = (Attr *)RU((u8 *)r + 64);
    ret = IOS_Ioctl(__fsFd, 6, r, 64, a, sizeof(Attr));
    if (ret == 0) {
        *uid = a->uid;
        *gid = a->gid;
        *attr = a->attr;
        *owner = a->owner;
        *group = a->group;
        *other = a->other;
    }
out:
    if (r) FreeBuf(r);
    return ret;
}

// 0x803062B8, size 0x134
s32 ISFS_GetAttrAsync(const char *path, u32 *uid, u16 *gid, u32 *attr, u32 *owner, u32 *group, u32 *other, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len;
    Req *r;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64 || uid == 0 || gid == 0 || attr == 0 || owner == 0 || group == 0 || other == 0) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    r->out[0] = uid;
    r->out[1] = gid;
    r->out[2] = attr;
    r->out[3] = owner;
    r->out[4] = group;
    r->out[5] = other;
    r->cb = cb;
    r->arg = arg;
    r->func = 3;
    memcpy(r, path, len + 1);
    ret = IOS_IoctlAsync(__fsFd, 6, r, 64, (void *)RU((u8 *)r + 64), sizeof(Attr), _isfsFuncCb, r);
out:
    return ret;
}

// 0x803063EC, size 0xD8
s32 ISFS_Delete(const char *path) {
    s32 ret;
    u32 len;
    Req *r = 0;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -22;
        goto out;
    }
    memcpy(r, path, len + 1);
    ret = IOS_Ioctl(__fsFd, 7, r, 64, 0, 0);
out:
    if (r) FreeBuf(r);
    return ret;
}

// 0x803064C4, size 0xD0
s32 ISFS_DeleteAsync(const char *path, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len;
    Req *r;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    memcpy(r, path, len + 1);
    r->cb = cb;
    r->arg = arg;
    r->func = 0;
    ret = IOS_IoctlAsync(__fsFd, 7, r, 64, 0, 0, _isfsFuncCb, r);
out:
    return ret;
}

// 0x80306594, size 0x104
s32 ISFS_RenameAsync(const char *from, const char *to, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len, len2;
    Req *r;
    if (from == 0 || to == 0 || __fsFd < 0 || (len = strnlen(from, 64)) == 64 || (len2 = strnlen(to, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    r->cb = cb;
    r->arg = arg;
    r->func = 0;
    memcpy(r->u.path2[0], from, len + 1);
    memcpy(r->u.path2[1], to, len2 + 1);
    ret = IOS_IoctlAsync(__fsFd, 8, r, 128, 0, 0, _isfsFuncCb, r);
out:
    return ret;
}

// 0x80306698, size 0x138
s32 ISFS_GetUsage(const char *path, u32 *a, u32 *b) {
    int d__ __attribute__((aligned(16))); (void)d__;
    IOVec *v;
    u32 len;
    s32 ret;
    u8 *p, *q, *t;
    Req *r = 0;
    if (path == 0 || __fsFd < 0 || a == 0 || b == 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -22;
        goto out;
    }
    v = r->u.v;
    t = (u8 *)RU((u8 *)r + 24);
    memcpy(t, path, len + 1);
    v[0].base = t;
    v[0].length = 64;
    p = (u8 *)RU(t + 64);
    q = (u8 *)RU(p + 4);
    v[1].base = p;
    v[1].length = 4;
    v[2].base = q;
    v[2].length = 4;
    ret = IOS_Ioctlv(__fsFd, 12, 1, 2, v);
    if (ret == 0) {
        *a = *(u32 *)p;
        *b = *(u32 *)q;
    }
out:
    if (r) FreeBuf(r);
    return ret;
}

// 0x803067D0, size 0x124
s32 ISFS_GetUsageAsync(const char *path, u32 *a, u32 *b, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len;
    Req *r;
    u8 *p, *q;
    IOVec *v;
    if (path == 0 || __fsFd < 0 || a == 0 || b == 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    r->cb = cb;
    r->arg = arg;
    r->func = 4;
    r->out[0] = a;
    r->out[1] = b;
    v = r->u.v;
    p = (u8 *)RU((u8 *)r + 24);
    memcpy(p, path, len + 1);
    v[0].base = p;
    v[0].length = 64;
    p = (u8 *)RU(p + 64);
    v[1].base = p;
    v[1].length = 4;
    q = (u8 *)RU(p + 4);
    v[2].base = q;
    v[2].length = 4;
    ret = IOS_IoctlvAsync(__fsFd, 12, 1, 2, v, _isfsFuncCb, r);
out:
    return ret;
}

// 0x803068F4, size 0xF4
s32 ISFS_CreateFile(const char *path, u32 attr, u32 owner, u32 group, u32 other) {
    s32 ret;
    u32 len;
    Req *r = 0;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -22;
        goto out;
    }
    ATTRSET(r)
    ret = IOS_Ioctl(__fsFd, 9, r, sizeof(Attr), 0, 0);
out:
    if (r) FreeBuf(r);
    return ret;
}

// 0x803069E8, size 0xF4
s32 ISFS_CreateFileAsync(const char *path, u32 attr, u32 owner, u32 group, u32 other, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len;
    Req *r;
    if (path == 0 || __fsFd < 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    r->cb = cb;
    r->arg = arg;
    r->func = 0;
    ATTRSET(r)
    ret = IOS_IoctlAsync(__fsFd, 9, r, sizeof(Attr), 0, 0, _isfsFuncCb, r);
out:
    return ret;
}

// 0x80306ADC, size 0xC8
s32 ISFS_Open(const char *path, u32 mode) {
    s32 ret;
    u32 len;
    Req *r = 0;
    if (path == 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -22;
        goto out;
    }
    memcpy(r, path, len + 1);
    ret = IOS_Open(r->u.path, mode);
out:
    if (r) FreeBuf(r);
    return ret;
}

// 0x80306BA4, size 0xB8
s32 ISFS_OpenAsync(const char *path, u32 mode, ISFSCallback cb, void *arg) {
    s32 ret;
    u32 len;
    Req *r;
    if (path == 0 || (len = strnlen(path, 64)) == 64) {
        ret = -101;
        goto out;
    }
    r = GetBuf();
    if (r == 0) {
        ret = -118;
        goto out;
    }
    r->cb = cb;
    r->arg = arg;
    r->func = 0;
    memcpy(r, path, len + 1);
    ret = IOS_OpenAsync(r->u.path, mode, _isfsFuncCb, r);
out:
    return ret;
}

// 0x80306C5C, size 0x4
int ISFS_Seek(int a0, int a1, int a2) {
    return IOS_Seek(a0, a1, a2);
}

// 0x80306C60, size 0x8C
#define _isfsFuncCb ((int (*)(int, void *))_isfsFuncCb)
#define iosAllocAligned ((void *(*)(int, int, int))iosAllocAligned)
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
#undef _isfsFuncCb
#undef iosAllocAligned

// 0x80306CEC, size 0x20
int ISFS_Read(int a0, int a1, int a2) {
    if (!a1 || a1 & 31) {
        return -101;
    }
    return IOS_Read(a0, a1, a2);
}

// 0x80306D0C, size 0xA4
#define _isfsFuncCb ((int (*)(int, void *))_isfsFuncCb)
#define iosAllocAligned ((void *(*)(int, int, int))iosAllocAligned)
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
#undef _isfsFuncCb
#undef iosAllocAligned

// 0x80306DB0, size 0x20
int ISFS_Write(int a0, int a1, int a2) {
    if (!a1 || a1 & 31) {
        return -101;
    }
    return IOS_Write(a0, a1, a2);
}

// 0x80306DD0, size 0xA4
#define _isfsFuncCb ((int (*)(int, void *))_isfsFuncCb)
#define iosAllocAligned ((void *(*)(int, int, int))iosAllocAligned)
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
#undef _isfsFuncCb
#undef iosAllocAligned

// 0x80306E74, size 0x4
int ISFS_Close(int a0) {
    return IOS_Close(a0);
}

// 0x80306E78, size 0x84
#define _isfsFuncCb ((int (*)(int, void *))_isfsFuncCb)
#define iosAllocAligned ((void *(*)(int, int, int))iosAllocAligned)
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
#undef _isfsFuncCb
#undef iosAllocAligned

// 0x80306EFC, size 0x90
#define IOS_IoctlAsync ((int (*)(int, int, int, int, int, int, int, int))IOS_IoctlAsync)
#define _isfsFuncCb ((int (*)(int, void *))_isfsFuncCb)
#define iosAllocAligned ((void *(*)(int, int, int))iosAllocAligned)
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
#undef IOS_IoctlAsync
#undef _isfsFuncCb
#undef iosAllocAligned
