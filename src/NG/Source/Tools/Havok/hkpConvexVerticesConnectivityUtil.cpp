#include "hk.h"

// Only the inline functions and the template instances of this unit are used in the game
#pragma dont_inline on
void hkpConvexVerticesConnectivityUtil_inlines(hkReferencedObject *object, const hkArray<hkpGeomEdge> &edges, hkArray<hkpGeomEdge> &newEdges, const hkVector4 &v, int i) {
    hkArray<hkVector4> vertices;
    const hkArray<hkVector4> &constVertices = vertices;
    vertices[i];
    constVertices.getSize();
    object->addReference();
    vertices.pushBack(v);
    constVertices[i];
    hkBool found(constVertices[i].equals3(v, 0.001f));
    vertices.begin();
    hkInplaceArray<int, 32> indices(i);
    hkArray<hkBool> used;
    edges.getSize();
    used[i] = found;
    newEdges[i];
}
#pragma dont_inline reset
