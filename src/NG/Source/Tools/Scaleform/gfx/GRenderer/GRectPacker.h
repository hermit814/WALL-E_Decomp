#ifndef INC_GRECTPACKER_H
#define INC_GRECTPACKER_H

#include "GContainers.h"

// Puts many small rectangles into as few big ones as possible
class GRectPacker {
    enum { PackedFlag = 0x80000000 };

public:
    struct RectType {
        UInt x, y;
        UInt Id;
    };
    struct PackType {
        UInt StartRect;
        UInt NumRects;
    };

private:
    struct NodeType {
        UInt x, y;
        UInt Width, Height;
        UInt Id;
        UInt Node1, Node2;
    };

public:
    GRectPacker();

    void SetWidth(UInt w) { Width = w; }
    void SetHeight(UInt h) { Height = h; }
    UInt GetWidth() const { return Width; }
    UInt GetHeight() const { return Height; }

    void RemoveAll() {
        SrcRects.removeAll();
        PackedRects.removeAll();
        Packs.removeAll();
        PackTree.removeAll();
        Failed.removeAll();
    }
    // Rectangles that are too large for a pack are only listed
    void AddRect(UInt width, UInt height, UInt id) {
        if (width && height && width <= Width && height <= Height) {
            RectType r;
            r.x = width;
            r.y = height;
            r.Id = id;
            SrcRects.add(r);
        } else {
            Failed.add(id);
        }
    }
    void Pack();

    UInt GetNumRects() const { return PackedRects.size(); }
    UInt GetNumPacks() const { return Packs.size(); }
    const PackType &GetPack(UInt i) const { return Packs[i]; }
    const RectType &GetRect(const PackType &pack, UInt i) const { return PackedRects[pack.StartRect + i]; }

private:
    static bool cmpRects(const RectType &a, const RectType &b) {
        if (b.y != a.y) return b.y < a.y;
        return b.x < a.x;
    }
    void packRects(UInt nodeIdx, UInt start);
    void splitSpace(UInt nodeIdx, const RectType &rect);
    void emitPacked();

    UInt Width;
    UInt Height;
    UInt NumPacked;
    UInt MinWidth;
    UInt MinHeight;
    GPodBVector<RectType, 8> SrcRects;
    GPodBVector<RectType, 8> PackedRects;
    GPodBVector<PackType, 4> Packs;
    GPodBVector<NodeType, 8> PackTree;
    GPodBVector<UInt, 6> Failed;
};

#endif
