#include "GRectPacker.h"

GRectPacker::GRectPacker() : Width(1024), Height(1024) {}

void GRectPacker::Pack() {
    PackedRects.removeAll();
    Packs.removeAll();
    PackTree.removeAll();
    if (SrcRects.size() == 0) return;

    GAlg::QuickSort(SrcRects, cmpRects);
    MinWidth = SrcRects[SrcRects.size() - 1].x;
    MinHeight = SrcRects[SrcRects.size() - 1].y;
    NumPacked = 0;

    do {
        PackTree.removeAll();
        UInt prevPacked = NumPacked;
        NodeType root;
        root.x = 0;
        root.y = 0;
        root.Width = Width;
        root.Height = Height;
        root.Id = ~0U;
        root.Node1 = ~0U;
        root.Node2 = ~0U;
        PackTree.add(root);
        packRects(0, 0);
        if (NumPacked > prevPacked) {
            PackType pack;
            pack.StartRect = PackedRects.size();
            emitPacked();
            pack.NumRects = PackedRects.size() - pack.StartRect;
            Packs.add(pack);
        }
    } while (NumPacked < SrcRects.size());
}

void GRectPacker::packRects(UInt nodeIdx, UInt start) {
    UInt i;
    const NodeType &node = PackTree[nodeIdx];
    if (node.Width >= MinWidth && node.Height >= MinHeight) {
        for (i = start; i < SrcRects.size(); i++) {
            RectType &rect = SrcRects[i];
            if ((rect.Id & PackedFlag) == 0 && rect.x <= node.Width && rect.y <= node.Height) {
                splitSpace(nodeIdx, rect);
                rect.Id |= PackedFlag;
                NumPacked++;
                packRects(node.Node1, i);
                packRects(node.Node2, i);
                return;
            }
        }
    }
}

void GRectPacker::splitSpace(UInt nodeIdx, const RectType &rect) {
    // +------+------+
    // | rect | 1    |
    // +------+------+
    // | 2           |
    // +-------------+
    NodeType &node = PackTree[nodeIdx];
    NodeType node1 = node;
    NodeType node2 = node;
    node1.x += rect.x;
    node1.Height = rect.y;
    node1.Width -= rect.x;
    node2.y += rect.y;
    node2.Height -= rect.y;
    PackTree.add(node1);
    PackTree.add(node2);
    node.Width = rect.x;
    node.Height = rect.y;
    node.Id = rect.Id;
    node.Node1 = PackTree.size() - 2;
    node.Node2 = PackTree.size() - 1;
}

void GRectPacker::emitPacked() {
    UInt i;
    for (i = 0; i < PackTree.size(); i++) {
        const NodeType &node = PackTree[i];
        if (node.Id != ~0U) {
            RectType rect;
            rect.x = node.x;
            rect.y = node.y;
            rect.Id = node.Id;
            PackedRects.add(rect);
        }
    }
}
