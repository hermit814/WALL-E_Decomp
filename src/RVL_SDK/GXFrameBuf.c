// GXFrameBuf.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern const int __GXData;
#ifdef NON_MATCHING
void __GetImageTileCount(int, int, int, void *, void *, void *);
#endif

#ifdef NON_MATCHING
// 0x8030A6D8, size 0x138. Compiles, but does not match the original code.
void GXAdjustForOverscan(const void *a0, void *a1, unsigned short a2, unsigned short a3) {
    int t1 = (a2 & 32767) << 1;
    int t2 = (a3 & 32767) << 1;
    if (a0 != a1) {
        *(int *)a1 = *(int *)a0;
        *(int *)((char *)a1 + 0x4) = *(int *)((char *)a0 + 0x4);
        *(int *)((char *)a1 + 0x8) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a1 + 0xc) = *(int *)((char *)a0 + 0xc);
        *(int *)((char *)a1 + 0x10) = *(int *)((char *)a0 + 0x10);
        *(int *)((char *)a1 + 0x14) = *(int *)((char *)a0 + 0x14);
        *(int *)((char *)a1 + 0x18) = *(int *)((char *)a0 + 0x18);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a0 + 0x1c);
        *(int *)((char *)a1 + 0x20) = *(int *)((char *)a0 + 0x20);
        *(int *)((char *)a1 + 0x24) = *(int *)((char *)a0 + 0x24);
        *(int *)((char *)a1 + 0x28) = *(int *)((char *)a0 + 0x28);
        *(int *)((char *)a1 + 0x2c) = *(int *)((char *)a0 + 0x2c);
        *(int *)((char *)a1 + 0x30) = *(int *)((char *)a0 + 0x30);
        *(int *)((char *)a1 + 0x34) = *(int *)((char *)a0 + 0x34);
        *(int *)((char *)a1 + 0x38) = *(int *)((char *)a0 + 0x38);
    }
    *(unsigned short *)((char *)a1 + 0x4) = *(unsigned short *)((char *)a0 + 0x4) - t1;
    int t3 = *(int *)a0 & 3;
    *(unsigned short *)((char *)a1 + 0x6) = *(unsigned short *)((char *)a0 + 0x6) - t2 * *(unsigned short *)((char *)a0 + 0x6) / *(unsigned short *)((char *)a0 + 0x8);
    if (!*(int *)((char *)a0 + 0x14) && !t3) {
        *(unsigned short *)((char *)a1 + 0x8) = *(unsigned short *)((char *)a0 + 0x8) - ((t2 >> 1) & 32767);
    } else {
        *(unsigned short *)((char *)a1 + 0x8) = *(unsigned short *)((char *)a0 + 0x8) - t2;
    }
    *(unsigned short *)((char *)a1 + 0xe) = *(unsigned short *)((char *)a0 + 0xe) - t1;
    if ((unsigned int)t3 == 1) {
        *(unsigned short *)((char *)a1 + 0x10) = *(unsigned short *)((char *)a0 + 0x10) - ((t2 & 65535) << 1);
    } else {
        *(unsigned short *)((char *)a1 + 0x10) = *(unsigned short *)((char *)a0 + 0x10) - t2;
    }
    *(unsigned short *)((char *)a1 + 0xa) = *(unsigned short *)((char *)a0 + 0xa) + a2;
    *(unsigned short *)((char *)a1 + 0xc) = *(unsigned short *)((char *)a0 + 0xc) + a3;
}
#endif

// 0x8030A810, size 0x40
void GXSetDispCopySrc(unsigned short a0, unsigned short a1, unsigned short a2, unsigned short a3) {
    *(int *)((char *)__GXData + 0x230) = __rlwimi(__rlwimi(__rlwimi(0, a0, 0, 22, 31), a1, 10, 12, 21), 73, 24, 0, 7);
    *(int *)((char *)__GXData + 0x234) = __rlwimi(__rlwimi(__rlwimi(0, a2 - 1, 0, 22, 31), a3 - 1, 10, 12, 21), 74, 24, 0, 7);
}

// 0x8030A850, size 0x40
void GXSetTexCopySrc(unsigned short a0, unsigned short a1, unsigned short a2, unsigned short a3) {
    *(int *)((char *)__GXData + 0x240) = __rlwimi(__rlwimi(__rlwimi(0, a0, 0, 22, 31), a1, 10, 12, 21), 73, 24, 0, 7);
    *(int *)((char *)__GXData + 0x244) = __rlwimi(__rlwimi(__rlwimi(0, a2 - 1, 0, 22, 31), a3 - 1, 10, 12, 21), 74, 24, 0, 7);
}

#ifdef NON_MATCHING
// 0x8030A890, size 0x24. Compiles, but does not match the original code.
int GXSetDispCopyDst(unsigned short a0, unsigned short a1) {
    *(int *)((char *)__GXData + 0x238) = (((0 & 0xfffffc00) | (((((a0 & 32767) << 1) >> 5) & 0x3ff))) & 0xffffff) | ((77 & 0xff) << 24);
    return (((0 & 0xfffffc00) | (((((a0 & 32767) << 1) >> 5) & 0x3ff))) & 0xffffff) | ((77 & 0xff) << 24);
}
#endif

#ifdef NON_MATCHING
// 0x8030A8B4, size 0x11C. Compiles, but does not match the original code.
void GXSetTexCopyDst(unsigned short a0, unsigned short a1, int a2, unsigned char a3) {
    int tmp3;
    int tmp2;
    int tmp1;
    int t1 = __GXData;
    int v4 = a2 & 15;
    *(unsigned char *)((char *)t1 + 0x250) = 0;
    if (a2 == 19) {
        v4 = 11;
    }
    int v5;
    switch (a2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 38: {
        v5 = t1 + 588;
        *(int *)((char *)t1 + 0x24c) = (*(int *)((char *)t1 + 0x24c) & 0xfffe7fff) | ((3 & 0x3) << 15);
        break;
    }
    default: {
        v5 = t1 + 588;
        *(int *)((char *)t1 + 0x24c) = (*(int *)((char *)t1 + 0x24c) & 0xfffe7fff) | ((2 & 0x3) << 15);
        break;
    }
    }
    *(unsigned char *)((char *)t1 + 0x250) = (a2 >> 4) & 1;
    *(int *)v5 = (v4 & 8) | (*(int *)v5 & 0xfffffff7);
    __GetImageTileCount(a2, a0, a1, &tmp3, &tmp2, &tmp1);
    *(int *)((char *)__GXData + 0x248) = 0;
    *(int *)((char *)__GXData + 0x248) = (((0 & 0xfffffc00) | (((tmp3 * tmp1) & 0x3ff))) & 0xffffff) | ((77 & 0xff) << 24);
    *(int *)v5 = (((*(int *)v5 & 0xfffffdff) | ((a3 & 0x1) << 9)) & 0xffffff8f) | ((v4 & 0x7) << 4);
}
#endif

// 0x8030A9D0, size 0x20
void GXSetDispCopyFrame2Field(int a0) {
    *(int *)((char *)__GXData + 0x23c) = __rlwimi(*(int *)((char *)__GXData + 0x23c), a0, 12, 18, 19);
    *(int *)((char *)__GXData + 0x24c) &= 0xffffcfff;
}

// 0x8030A9F0, size 0x28
void GXSetCopyClamp(int a0) {
    *(int *)((char *)__GXData + 0x23c) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x23c), a0, 0, 31, 31), a0, 0, 30, 30);
    *(int *)((char *)__GXData + 0x24c) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x24c), a0, 0, 31, 31), a0, 0, 30, 30);
}

#ifdef NON_MATCHING
// 0x8030AA18, size 0x230. Compiles, but does not match the original code.
float GXGetYScaleFactor(unsigned short a0, unsigned short a1) {
    float v1 = (float)a1 / (float)a0;
    unsigned short v2 = a1;
    unsigned int v3 = (unsigned int)(256.0f / v1) & 511;
    unsigned int v4 = ((a0 - 1) << 8) / v3 + 1;
    switch (v3) {
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 149:
    case 150:
    case 151:
    case 152:
    case 153:
    case 154:
    case 155:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
    case 169:
    case 170:
    case 171:
    case 172:
    case 173:
    case 174:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 181:
    case 182:
    case 183:
    case 184:
    case 185:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
    case 193:
    case 194:
    case 195:
    case 196:
    case 197:
    case 198:
    case 199:
    case 200:
    case 201:
    case 202:
    case 203:
    case 204:
    case 205:
    case 206:
    case 207:
    case 208:
    case 209:
    case 210:
    case 211:
    case 212:
    case 213:
    case 214:
    case 215:
    case 216:
    case 217:
    case 218:
    case 219:
    case 220:
    case 221:
    case 222:
    case 223:
    case 224:
    case 225:
    case 226:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
    case 232:
    case 233:
    case 234:
    case 235:
    case 236:
    case 237:
    case 238:
    case 239:
    case 240:
    case 241:
    case 242:
    case 243:
    case 244:
    case 245:
    case 246:
    case 247:
    case 248:
    case 249:
    case 250:
    case 251:
    case 252:
    case 253:
    case 254:
    case 255:
        while (!(v3 & 1)) {
            v3 >>= 1;
        }
        if (!(a0 % v3)) {
            v4++;
        }
        break;
    }
    if (v4 > 1024) {
        v4 = 1024;
    }
    unsigned int v5 = v4;
    while (v5 > a1) {
        v2--;
        v1 = (float)v2 / (float)a0;
        unsigned int v6 = (unsigned int)(256.0f / v1) & 511;
        v4 = ((a0 - 1) << 8) / v6 + 1;
        switch (v6) {
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 170:
        case 171:
        case 172:
        case 173:
        case 174:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 200:
        case 201:
        case 202:
        case 203:
        case 204:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 220:
        case 221:
        case 222:
        case 223:
        case 224:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 231:
        case 232:
        case 233:
        case 234:
        case 235:
        case 236:
        case 237:
        case 238:
        case 239:
        case 240:
        case 241:
        case 242:
        case 243:
        case 244:
        case 245:
        case 246:
        case 247:
        case 248:
        case 249:
        case 250:
        case 251:
        case 252:
        case 253:
        case 254:
        case 255:
            while (!(v6 & 1)) {
                v6 >>= 1;
            }
            if (!(a0 % v6)) {
                v4++;
            }
            break;
        }
        if (v4 > 1024) {
            v4 = 1024;
        }
        v5 = v4;
    }
    float v7 = v1;
    unsigned int v8 = v5;
    while (v8 < a1) {
        v2++;
        v7 = v1;
        v1 = (float)v2 / (float)a0;
        unsigned int v9 = (unsigned int)(256.0f / v1) & 511;
        v4 = ((a0 - 1) << 8) / v9 + 1;
        switch (v9) {
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 170:
        case 171:
        case 172:
        case 173:
        case 174:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 200:
        case 201:
        case 202:
        case 203:
        case 204:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 220:
        case 221:
        case 222:
        case 223:
        case 224:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 231:
        case 232:
        case 233:
        case 234:
        case 235:
        case 236:
        case 237:
        case 238:
        case 239:
        case 240:
        case 241:
        case 242:
        case 243:
        case 244:
        case 245:
        case 246:
        case 247:
        case 248:
        case 249:
        case 250:
        case 251:
        case 252:
        case 253:
        case 254:
        case 255:
            while (!(v9 & 1)) {
                v9 >>= 1;
            }
            if (!(a0 % v9)) {
                v4++;
            }
            break;
        }
        if (v4 > 1024) {
            v4 = 1024;
        }
        v8 = v4;
    }
    return v7;
}
#endif

#ifdef NON_MATCHING
// 0x8030AC48, size 0xCC. Compiles, but does not match the original code.
unsigned long GXSetDispCopyYScale(float a0) {
    *(volatile unsigned char *)0xcc008000 = 97;
    unsigned int v1 = (unsigned int)(256.0f / a0) & 511;
    *(volatile int *)0xcc008000 = (((0 & 0xfffffe00) | (((unsigned int)(256.0f / a0) & 0x1ff))) & 0xffffff) | ((78 & 0xff) << 24);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
    *(int *)((char *)__GXData + 0x23c) = __rlwimi(*(int *)((char *)__GXData + 0x23c), (256 - v1) | (v1 - 256), 11, 21, 21);
    unsigned int v2 = ((((*(int *)((char *)__GXData + 0x234) >> 10) & 1023) + 1 - 1) << 8) / v1 + 1;
    switch (v1) {
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 149:
    case 150:
    case 151:
    case 152:
    case 153:
    case 154:
    case 155:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
    case 169:
    case 170:
    case 171:
    case 172:
    case 173:
    case 174:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 181:
    case 182:
    case 183:
    case 184:
    case 185:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
    case 193:
    case 194:
    case 195:
    case 196:
    case 197:
    case 198:
    case 199:
    case 200:
    case 201:
    case 202:
    case 203:
    case 204:
    case 205:
    case 206:
    case 207:
    case 208:
    case 209:
    case 210:
    case 211:
    case 212:
    case 213:
    case 214:
    case 215:
    case 216:
    case 217:
    case 218:
    case 219:
    case 220:
    case 221:
    case 222:
    case 223:
    case 224:
    case 225:
    case 226:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
    case 232:
    case 233:
    case 234:
    case 235:
    case 236:
    case 237:
    case 238:
    case 239:
    case 240:
    case 241:
    case 242:
    case 243:
    case 244:
    case 245:
    case 246:
    case 247:
    case 248:
    case 249:
    case 250:
    case 251:
    case 252:
    case 253:
    case 254:
    case 255:
        while (!(v1 & 1)) {
            v1 >>= 1;
        }
        if (!((((*(int *)((char *)__GXData + 0x234) >> 10) & 1023) + 1) % v1)) {
            v2++;
        }
        break;
    }
    if (v2 > 1024) {
        v2 = 1024;
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x8030AD14, size 0x78. Compiles, but does not match the original code.
void GXSetCopyClear(_GXColor a0, unsigned long a1) {
    unsigned char t1 = a0.r;
    unsigned char t2 = a0.a;
    *(volatile unsigned char *)0xcc008000 = 97;
    unsigned char t3 = a0.b;
    *(volatile int *)0xcc008000 = (((((0 & 0xffffff00) | ((t1 & 0xff))) & 0xffff00ff) | ((t2 & 0xff) << 8)) & 0xffffff) | ((79 & 0xff) << 24);
    unsigned char t4 = a0.g;
    *(volatile unsigned char *)0xcc008000 = 97;
    int t5 = __GXData;
    *(volatile int *)0xcc008000 = (((((0 & 0xffffff00) | ((t3 & 0xff))) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 0xffffff) | ((80 & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((0 & 0xff000000) | ((a1 & 0xffffff))) & 0xffffff) | ((81 & 0xff) << 24);
    *(unsigned short *)((char *)t5 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030AD8C, size 0x1E4. Compiles, but does not match the original code.
void GXSetCopyFilter(unsigned char a0, const void *a1, unsigned char a2, const void *a3) {
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    if (a0) {
        v1 = (((((((((((((0 & 0xfffffff0) | ((*(unsigned char *)a1 & 0xf))) & 0xffffff0f) | ((*(unsigned char *)((char *)a1 + 0x1) & 0xf) << 4)) & 0xfffff0ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xf) << 8)) & 0xffff0fff) | ((*(unsigned char *)((char *)a1 + 0x3) & 0xf) << 12)) & 0xfff0ffff) | ((*(unsigned char *)((char *)a1 + 0x4) & 0xf) << 16)) & 0xff0fffff) | ((*(unsigned char *)((char *)a1 + 0x5) & 0xf) << 20)) & 0xffffff) | ((1 & 0xff) << 24);
        v2 = (((((((((((((0 & 0xfffffff0) | ((*(unsigned char *)((char *)a1 + 0x6) & 0xf))) & 0xffffff0f) | ((*(unsigned char *)((char *)a1 + 0x7) & 0xf) << 4)) & 0xfffff0ff) | ((*(unsigned char *)((char *)a1 + 0x8) & 0xf) << 8)) & 0xffff0fff) | ((*(unsigned char *)((char *)a1 + 0x9) & 0xf) << 12)) & 0xfff0ffff) | ((*(unsigned char *)((char *)a1 + 0xa) & 0xf) << 16)) & 0xff0fffff) | ((*(unsigned char *)((char *)a1 + 0xb) & 0xf) << 20)) & 0xffffff) | ((2 & 0xff) << 24);
        v3 = (((((((((((((0 & 0xfffffff0) | ((*(unsigned char *)((char *)a1 + 0xc) & 0xf))) & 0xffffff0f) | ((*(unsigned char *)((char *)a1 + 0xd) & 0xf) << 4)) & 0xfffff0ff) | ((*(unsigned char *)((char *)a1 + 0xe) & 0xf) << 8)) & 0xffff0fff) | ((*(unsigned char *)((char *)a1 + 0xf) & 0xf) << 12)) & 0xfff0ffff) | ((*(unsigned char *)((char *)a1 + 0x10) & 0xf) << 16)) & 0xff0fffff) | ((*(unsigned char *)((char *)a1 + 0x11) & 0xf) << 20)) & 0xffffff) | ((3 & 0xff) << 24);
        v4 = (((((((((((((0 & 0xfffffff0) | ((*(unsigned char *)((char *)a1 + 0x12) & 0xf))) & 0xffffff0f) | ((*(unsigned char *)((char *)a1 + 0x13) & 0xf) << 4)) & 0xfffff0ff) | ((*(unsigned char *)((char *)a1 + 0x14) & 0xf) << 8)) & 0xffff0fff) | ((*(unsigned char *)((char *)a1 + 0x15) & 0xf) << 12)) & 0xfff0ffff) | ((*(unsigned char *)((char *)a1 + 0x16) & 0xf) << 16)) & 0xff0fffff) | ((*(unsigned char *)((char *)a1 + 0x17) & 0xf) << 20)) & 0xffffff) | ((4 & 0xff) << 24);
    } else {
        v1 = 0x1666666;
        v2 = 0x2666666;
        v3 = 0x3666666;
        v4 = 0x4666666;
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = v1;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = v2;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = v3;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = v4;
    unsigned int v5;
    unsigned int v6;
    if (a2) {
        v5 = (((((((((0 & 0xffffff) | ((83 & 0xff) << 24)) & 0xffffffc0) | ((*(unsigned char *)a3 & 0x3f))) & 0xfffff03f) | ((*(unsigned char *)((char *)a3 + 0x1) & 0x3f) << 6)) & 0xfffc0fff) | ((*(unsigned char *)((char *)a3 + 0x2) & 0x3f) << 12)) & 0xff03ffff) | ((*(unsigned char *)((char *)a3 + 0x3) & 0x3f) << 18);
        v6 = (((((((0 & 0xffffff) | ((84 & 0xff) << 24)) & 0xffffffc0) | ((*(unsigned char *)((char *)a3 + 0x4) & 0x3f))) & 0xfffff03f) | ((*(unsigned char *)((char *)a3 + 0x5) & 0x3f) << 6)) & 0xfffc0fff) | ((*(unsigned char *)((char *)a3 + 0x6) & 0x3f) << 12);
    } else {
        v5 = ((((((0 & 0xffffff) | ((83 & 0xff) << 24)) & 0xfffff000) & 0xfffc0fff) | ((21 & 0x3f) << 12)) & 0xff03ffff) | ((22 & 0x3f) << 18);
        v6 = ((((0 & 0xffffff) | ((84 & 0xff) << 24)) & 0xffffffc0) | ((21 & 0x3f))) & 0xfffc003f;
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = v5;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = v6;
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030AF70, size 0x14
void GXSetDispCopyGamma(int a0) {
    *(int *)((char *)__GXData + 0x23c) = __rlwimi(*(int *)((char *)__GXData + 0x23c), a0, 7, 23, 24);
}

#ifdef NON_MATCHING
// 0x8030AF84, size 0x13C. Compiles, but does not match the original code.
void GXCopyDisp(void *a0, unsigned char a1) {
    if (a1) {
        int t1 = __GXData;
        int t2 = *(int *)((char *)t1 + 0x228);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = t2 | 15;
        int t3 = *(int *)((char *)t1 + 0x220);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = t3 & 0xfffffffc;
    }
    int v2;
    void *v3;
    void *v4;
    if (!a1 && (unsigned int)(*(int *)((char *)__GXData + 0x22c) & 7) != 3) {
        v2 = 0;
        v3 = (void *)(__GXData);
        v4 = (void *)(__GXData + 556);
    } else {
        int t4 = __GXData;
        int t5 = *(int *)((char *)t4 + 0x22c);
        int t6 = t4 + 556;
        int v1;
        if ((unsigned int)((t5 >> 6) & 1) == 1) {
            *(volatile unsigned char *)0xcc008000 = 97;
            *(volatile int *)0xcc008000 = t5 & -65;
            v1 = 1;
        } else {
            v1 = 0;
        }
        v2 = v1;
        v3 = (void *)(t4);
        v4 = (void *)(t6);
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    int t7 = __GXData;
    *(volatile int *)0xcc008000 = *(int *)((char *)t7 + 0x230);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)t7 + 0x234);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)t7 + 0x238);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (__rlwimi(0, (int)a0, 27, 8, 31) & 0xffffff) | ((75 & 0xff) << 24);
    *(int *)((char *)t7 + 0x23c) = ((((*(int *)((char *)t7 + 0x23c) & 0xfffff7ff) | ((a1 & 0x1) << 11)) | 16384) & 0xffffff) | ((82 & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)t7 + 0x23c);
    if (a1) {
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)t7 + 0x228);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)t7 + 0x220);
    }
    if (v2) {
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)v4;
    }
    *(unsigned short *)((char *)v3 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030B0C0, size 0x158. Compiles, but does not match the original code.
void GXCopyTex(void *a0, unsigned char a1) {
    if (a1) {
        int t1 = *(int *)((char *)__GXData + 0x228);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = t1 | 15;
        int t2 = *(int *)((char *)__GXData + 0x220);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = t2 & 0xfffffffc;
    }
    int v1 = 0;
    int v2 = *(int *)((char *)__GXData + 0x22c);
    if (*(unsigned char *)((char *)__GXData + 0x250) && (unsigned int)(v2 & 7) != 3) {
        v1 = 1;
        v2 = (v2 & 0xfffffff8) | ((3 & 0x7));
    }
    if (a1 || (unsigned int)(v2 & 7) == 3) {
        if ((unsigned int)((v2 >> 6) & 1) == 1) {
            v1 = 1;
            v2 &= -65;
        }
    }
    if (v1) {
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = v2;
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x240);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x244);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x248);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (__rlwimi(0, (int)a0, 27, 8, 31) & 0xffffff) | ((75 & 0xff) << 24);
    *(int *)((char *)__GXData + 0x24c) = ((((*(int *)((char *)__GXData + 0x24c) & 0xfffff7ff) | ((a1 & 0x1) << 11)) & 0xffffbfff) & 0xffffff) | ((82 & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x24c);
    if (a1) {
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x228);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x220);
    }
    if (v1) {
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x22c);
    }
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030B218, size 0x38
void GXClearBoundingBox(void) {
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0x550003ff;
    int t1 = __GXData;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0x560003ff;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
