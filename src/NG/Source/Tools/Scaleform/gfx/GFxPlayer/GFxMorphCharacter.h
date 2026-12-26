#ifndef INC_GFXMORPHCHARACTER_H
#define INC_GFXMORPHCHARACTER_H

#include "GFxShape.h"
#include "GFxMesh.h"
#include "GFxDisplayContext.h"
#include "GFxLoadProcess.h"

struct GFxMorphCharacterDef : public GFxShapeCharacterDef {
    struct Edge;
    struct Path;
    struct Edge {
        Float Cx;
        Float Cy;
        Float Ax;
        Float Ay;
        Edge();
        void AddForTesselation(GCompoundShape *cs) const;
    };
    struct Path {
        UInt Fill0;
        UInt Fill1;
        UInt Line;
        Float Ax;
        Float Ay;
        std::garray<GFxMorphCharacterDef::Edge> Edges;
        bool NewShape;
        Path();
        void Reset(Float ax, Float ay, UInt fill0, UInt fill1, UInt line);
        bool IsEmpty() const;
        void AddForTesselation(GCompoundShape *cs) const;
    };
    GFxShapeCharacterDef *pShape1;
    GFxShapeCharacterDef *pShape2;
    std::garray<GFxMorphCharacterDef::Path> Paths;
    UInt Offset;
    UInt FillStyleCount;
    UInt LineStyleCount;
    Float LastRatio;
    GFxMeshSet *pMesh;
    virtual ~GFxMorphCharacterDef();
    virtual void Display(GFxDisplayContext &, GFxCharacter *);
    virtual bool PointTestLocal(const GPoint<Float> &, bool, const GFxPointTestCacheProvider *) const;
    virtual void Tesselate(GFxCompoundShapeAcceptor *, Float, GFxDisplayContext &) const;
    GFxMorphCharacterDef();
    void ReadMorphFillStyle(GFxLoadProcess *p, GFxTagType tagType, GFxFillStyle &fs1, GFxFillStyle &fs2);
    void Read(GFxLoadProcess *, GFxTagType, bool);
};
//? GFxMorphCharacterDef::Edge::AddForTesselation(GCompoundShape *) const  debug 0x1c  debug GFxMorphCharacter
//? GFxMorphCharacterDef::Edge::Edge()  debug 0x18  debug GFxMorphCharacter
//? GFxMorphCharacterDef::Edge::operator=(const GFxMorphCharacterDef::Edge &)  debug 0x24  debug GFxMorphCharacter
//? GFxMorphCharacterDef::Path::AddForTesselation(GCompoundShape *) const  debug 0xa0  debug GFxMorphCharacter
//? GFxMorphCharacterDef::Path::IsEmpty() const  debug 0x2c  debug GFxMorphCharacter
//? GFxMorphCharacterDef::Path::Path()  debug 0x58  debug GFxMorphCharacter
//? GFxMorphCharacterDef::Path::Reset(Float, Float, UInt, UInt, UInt)  debug 0x60  debug GFxMorphCharacter
//? GFxMorphCharacterDef::Path::operator=(const GFxMorphCharacterDef::Path &)  debug 0x74  GFxMorphCharacter
//? GFxMorphCharacterDef::Path::~Path()  debug 0x5c  GFxMorphCharacter

#endif
