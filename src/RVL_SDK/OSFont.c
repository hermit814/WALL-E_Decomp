// OSFont.c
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
typedef struct { u16 fontType, firstChar, lastChar, invalChar, ascent, descent, width, leading, cellWidth, cellHeight; u32 sheetSize; u16 sheetFormat, sheetColumn, sheetRow, sheetWidth, sheetHeight, widthTable; u32 sheetImage, sheetFullSize; u8 c0, c1, c2, c3; } OSFontHeader;
typedef const char *(*ParseFn)(u16, const char *, OSFontHeader **, int *);
typedef const char *(*ParseFn_2)(u16, const u8 *, OSFontHeader **, int *);

// Functions and globals defined in other units, or later in this one
const char *OSUTF8to32(const char *, u32 *);
const u16 *OSUTF16to32(const u16 *, u32 *);
u8 OSUTF32toANSI(u32);
u16 OSUTF32toSJIS(u32);
int GetFontCode(u16 encode, u16 code);
void Decode(u8 *s, u8 *d);
u32 ReadFont(void *img, u16 encode, void *data);
const char *ParseStringS(u16 encode, const char *string, OSFontHeader **pfont, int *pcode);
const char *ParseStringW(u16 encode, const u8 *string, OSFontHeader **pfont, int *pcode);
extern ParseFn ParseString;
extern u16 FontEncode;
extern OSFontHeader *FontDataAnsi;
extern OSFontHeader *FontDataSjis;
extern BOOL FixedPitch;
extern const u16 HankakuToCode[];
extern const u16 Zenkaku2Code[];

// 0x803216B8, size 0x134
#define ParseStringW ((const char *(*)(u16, const char *, OSFontHeader **, int *))ParseStringW)
static inline BOOL IsLead(u8 ch) { return (0x81 <= ch && ch <= 0x9f) || (0xe0 <= ch && ch <= 0xfc); }
static inline BOOL IsTrail(u8 ch) { return 0x40 <= ch && ch <= 0xfc && ch != 0x7f; }
static inline u16 GetEnc(void) {
    if (FontEncode != 0xffff) return FontEncode;
    switch (*(int *)0x800000cc) {
    case 0:
        FontEncode = (*(volatile u16 *)0xcc00206e & 2) ? 1 : 0;
        break;
    case 1: case 2: default:
        FontEncode = 0;
        break;
    }
    ParseString = ParseStringS;
    return FontEncode;
}
int GetFontCode(u16 encode, u16 code) {
    int pre, post;
    if (encode == 1) {
        if (code >= 0x20 && code <= 0xdf) return HankakuToCode[code - 0x20];
        if (code > 0x889e && code <= 0x9872) {
            pre = ((code >> 8) - 0x88) * 188;
            post = code & 0xff;
            if (!IsTrail((u8)post)) return 0;
            post -= 0x40;
            if (post >= 0x40) post--;
            return pre + post + 0x2be;
        }
        if (code >= 0x8140 && code < 0x879e) {
            pre = ((code >> 8) - 0x81) * 188;
            post = code & 0xff;
            if (!IsTrail((u8)post)) return 0;
            post -= 0x40;
            if (post >= 0x40) post--;
            return Zenkaku2Code[pre + post];
        }
    } else if (code > 0x20 && code <= 0xff) {
        return code - 0x20;
    }
    return 0;
}
#undef ParseStringW

// 0x803217EC, size 0x1A4
void Decode(u8 *s, u8 *d) {
    int i, j, k, p, q, r, b, cnt, os;
    unsigned flag, code;
    os = *(int *)(s + 4);
    r = *(int *)(s + 8);
    b = *(int *)(s + 12);
    q = 0;
    flag = 0;
    p = 16;
    do {
        if (flag == 0) {
            code = *(u32 *)(s + p);
            p += 4;
            flag = 32;
        }
        if (code & 0x80000000) d[q++] = s[b++];
        else {
            j = s[r] << 8 | s[r + 1];
            r += 2;
            k = q - (j & 0x0fff);
            cnt = j >> 12;
            if (cnt == 0) cnt = s[b++] + 0x12;
            else cnt += 2;
            for (i = 0; i < cnt; i++, q++, k++) d[q] = d[k - 1];
        }
        code <<= 1;
        flag--;
    } while (q < os);
}

// 0x80321990, size 0x54
#define ParseStringW ((const char *(*)(u16, const char *, OSFontHeader **, int *))ParseStringW)
u16 OSGetFontEncode(void) {
    if (FontEncode != 0xffff) return FontEncode;
    switch (*(int *)0x800000cc) {
    case 0:
        FontEncode = (*(volatile u16 *)0xcc00206e & 2) ? 1 : 0;
        break;
    case 1: case 2: default:
        FontEncode = 0;
        break;
    }
    ParseString = ParseStringS;
    return FontEncode;
}
#undef ParseStringW

// 0x803219E4, size 0x80
#define ParseStringW ((const char *(*)(u16, const char *, OSFontHeader **, int *))ParseStringW)
u16 OSSetFontEncode(u16 encode) {
    u16 prev = GetEnc();
    if (encode <= 5) {
        FontEncode = encode;
        if (3 <= encode && encode <= 5) ParseString = ParseStringW;
    }
    return prev;
}
#undef ParseStringW

// 0x80321A64, size 0x300
#define ParseStringW ((const char *(*)(u16, const char *, OSFontHeader **, int *))ParseStringW)
static inline void ReadROM(void *buf, int length, int offset) {
    int len;
    while (length > 0) {
        len = (length <= 0x100) ? length : 0x100;
        length -= len;
        while (!__OSReadROM(buf, len, offset)) ;
        offset += len;
        buf = (u8 *)buf + len;
    }
}
static inline u32 GetFontSize(u8 *buf) {
    if (buf[0] == 'Y' && buf[1] == 'a' && buf[2] == 'y') return *(u32 *)(buf + 4);
    return 0;
}
u32 ReadFont(void *img, u16 encode, void *data) {
    u32 size;
    if (encode == 1) ReadROM(img, 0x4d000, 0x1aff00);
    else ReadROM(img, 0x3000, 0x1fcf00);
    size = GetFontSize(img);
    if (size == 0) return 0;
    Decode(img, data);
    if (encode == 1) {
        OSFontHeader *font = (OSFontHeader *)data;
        int fontCode;
        u8 *imageSrc;
        int sheet, numChars, row, column, x, y, n;
        u8 *src;
        u16 imageT[4] = { 0x2abe, 0x003d, 0x003d, 0x003d };
        fontCode = GetFontCode(encode, 0x54);
        imageSrc = (u8 *)font + font->sheetImage;
    sheet = fontCode / (font->sheetColumn * font->sheetRow);
    
    n = fontCode - sheet * (font->sheetColumn * font->sheetRow);
    row = n / font->sheetColumn;
    column = n - (row * font->sheetColumn);
    row *= font->cellHeight;
    column *= font->cellWidth;
    imageSrc += (sheet * font->sheetSize) / 2;
        for (y = 4; y < 8; y++) {
            x = 0;
            src = imageSrc + (((font->sheetWidth / 8) * 32) / 2) * ((row + y) / 8);
            src += ((column + x) / 8) * 16;
            src += ((row + y) % 8) * 2;
            src += ((column + x) % 8) / 4;
            *(u16 *)src = imageT[y - 4];
        }
    }
    return size;
}
#undef ParseStringW

// 0x80321D64, size 0x128
#define ParseStringW ((const char *(*)(u16, const char *, OSFontHeader **, int *))ParseStringW)
u32 OSLoadFont(OSFontHeader *info, void *temp) {
    u32 size;
    switch (GetEnc()) {
    case 0:
        FontDataAnsi = info;
        size = ReadFont(temp, 0, FontDataAnsi);
        break;
    case 1:
        FontDataSjis = info;
        size = ReadFont(temp, 1, FontDataSjis);
        break;
    case 3: case 4: case 5:
        FontDataAnsi = info;
        size = ReadFont(temp, 0, FontDataAnsi);
        if (size) {
            FontDataSjis = (OSFontHeader *)((u8 *)FontDataAnsi + size);
            size += ReadFont(temp, 1, FontDataSjis);
        }
        break;
    case 2: default:
        size = 0;
        break;
    }
    return size;
}
#undef ParseStringW

// 0x80321E8C, size 0xFC
#define ParseStringW ((const char *(*)(u16, const char *, OSFontHeader **, int *))ParseStringW)
const char *ParseStringS(u16 encode, const char *string, OSFontHeader **pfont, int *pcode) {
    OSFontHeader *font;
    u16 code = 0;
    switch (encode) {
    case 0:
        font = FontDataAnsi;
        code = *(u8 *)string;
        if (code == 0) break;
        string++;
        break;
    case 1:
        font = FontDataSjis;
        code = *(u8 *)string;
        if (code == 0) break;
        string++;
        if (IsLead((u8)code) && IsTrail(*(u8 *)string)) {
            code = (u16)((code << 8) | (u8)*string);
            string++;
        }
        break;
    }
    *pfont = font;
    *pcode = GetFontCode(encode, code);
    return string;
}
#undef ParseStringW

// 0x80321F88, size 0x1BC
#define ParseString (*(ParseFn_2 (*))&ParseString)
#define ParseStringS ((const char *(*)(u16, const u8 *, OSFontHeader **, int *))ParseStringS)
const char *ParseStringW(u16 encode, const u8 *string, OSFontHeader **pfont, int *pcode) {
    OSFontHeader *font;
    u16 code = 0;
    u32 utf32 = 0;
    switch (encode) {
    case 0:
        font = FontDataAnsi;
        code = *(u8 *)string;
        if (code == 0) break;
        string++;
        break;
    case 1:
        font = FontDataSjis;
        code = *(u8 *)string;
        if (code == 0) break;
        string++;
        if (IsLead((u8)code) && IsTrail(*(u8 *)string)) {
            code = (u16)((code << 8) | (u8)*string);
            string++;
        }
        break;
    case 3:
        string = (const u8 *)OSUTF8to32((const char *)string, &utf32);
        break;
    case 4:
        string = (const u8 *)OSUTF16to32((const u16 *)string, &utf32);
        break;
    case 5:
        utf32 = *(u32 *)string;
        if (utf32 == 0) break;
        string += sizeof(utf32);
        break;
    }
    if (utf32 != 0) {
        font = FontDataAnsi;
        encode = 0;
        code = OSUTF32toANSI(utf32);
        if (code == 0 || (FixedPitch && utf32 <= 0x7f)) {
            code = OSUTF32toSJIS(utf32);
            if (code != 0) {
                encode = 1;
                font = FontDataSjis;
            }
        }
    }
    *pfont = font;
    *pcode = GetFontCode(encode, code);
    return (const char *)string;
}
#undef ParseString
#undef ParseStringS

// 0x80322144, size 0x290
#define ParseStringW ((const char *(*)(u16, const char *, OSFontHeader **, int *))ParseStringW)
static inline BOOL IsTrail_2(u8 ch) { BOOL r = 0; if (0x40 <= ch && ch <= 0xfc && ch != 0x7f) r = 1; return r; }
const char *OSGetFontTexel(const char *string, void *image, s32 pos, s32 stride, s32 *width) {
    OSFontHeader *font;
    u8 *src, *dst;
    int fontCode, sheet, numChars, row, column, x, y, offsetSrc, offsetDst;
    u8 *colorIndex, *imageSrc;
    int n;
    string = ParseString(GetEnc(), string, &font, &fontCode);
    colorIndex = &font->c0;
    imageSrc = (u8 *)font + font->sheetImage;
    sheet = fontCode / (font->sheetColumn * font->sheetRow);
    
    n = fontCode - sheet * (font->sheetColumn * font->sheetRow);
    row = n / font->sheetColumn;
    column = n - (row * font->sheetColumn);
    row *= font->cellHeight;
    column *= font->cellWidth;
    imageSrc += (sheet * font->sheetSize) / 2;
    for (y = 0; y < font->cellHeight; y++) {
        for (x = 0; x < font->cellWidth; x++) {
            src = imageSrc + (((font->sheetWidth / 8) * 32) / 2) * ((row + y) / 8);
            src += ((column + x) / 8) * 16;
            src += ((row + y) % 8) * 2;
            src += ((column + x) % 8) / 4;
            offsetSrc = (column + x) % 4;
            dst = (u8 *)image + ((y / 8) * (((stride * 4) / 8) * 32));
            dst += (((pos + x) / 8) * 32);
            dst += ((y % 8) * 4);
            dst += ((pos + x) % 8) / 2;
            offsetDst = (pos + x) % 2;
            *dst |= (u8)(colorIndex[*src >> (6 - (offsetSrc * 2)) & 3] & (offsetDst ? 0x0f : 0xf0));
        }
    }
    if (width) *width = ((u8 *)font + font->widthTable)[fontCode];
    return string;
}
#undef ParseStringW
