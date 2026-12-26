#ifndef INC_GCOLOR_H
#define INC_GCOLOR_H

#include "GTypes.h"

// Color with transparency, 8 bits per channel
class GColor {
public:
    struct Rgb32 {
        UByte Alpha, Red, Green, Blue;
    };
    union {
        Rgb32 Channels;
        UInt32 Raw;
    };
    enum { Black = 0xFF000000, White = 0xFFFFFFFF };

    GColor() {}
    GColor(const GColor &src) { SetColor(src); }
    GColor(UInt32 c) { SetColor(c); }
    GColor(UByte r, UByte g, UByte b, UByte a) { SetColor(r, g, b, a); }

    GColor &operator=(const GColor &src) {
        Raw = src.Raw;
        return *this;
    }

    void SetColor(const GColor &src) { Raw = src.Raw; }
    void SetColor(UInt32 c) { Raw = c; }
    void SetColor(UByte r, UByte g, UByte b, UByte a) { SetRGBA(r, g, b, a); }
    void SetRGBA(UByte r, UByte g, UByte b, UByte a) {
        Channels.Red = r;
        Channels.Green = g;
        Channels.Blue = b;
        Channels.Alpha = a;
    }
    void SetRGB(UByte r, UByte g, UByte b) { SetRGBA(r, g, b, 0xFF); }

    UByte GetRed() const { return Channels.Red; }
    UByte GetGreen() const { return Channels.Green; }
    UByte GetBlue() const { return Channels.Blue; }
    UByte GetAlpha() const { return Channels.Alpha; }
    void SetRed(UByte r) { Channels.Red = r; }
    void SetGreen(UByte g) { Channels.Green = g; }
    void SetBlue(UByte b) { Channels.Blue = b; }
    void SetAlpha(UByte a) { Channels.Alpha = a; }
    UInt32 ToColor32() const { return Raw; }

    bool operator==(const GColor other) const { return Raw == other.Raw; }
    bool operator!=(const GColor other) const { return Raw != other.Raw; }

    void Format(char *pbuffer) const;
    static GColor Blend(GColor c1, GColor c2, Float f);
    static GColor And(GColor a, GColor b) { return a.Raw & b.Raw; }
    static GColor Or(GColor a, GColor b) { return a.Raw | b.Raw; }
};

inline GColor operator&(GColor a, GColor b) { return GColor::And(a, b); }
inline GColor operator|(GColor a, GColor b) { return GColor::Or(a, b); }

#endif
