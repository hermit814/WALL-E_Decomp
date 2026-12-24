// 0x80297C08, size 0x7C, line 64
hkReferencedObject *CHavokShapeBuildercreate() {
    return new CHavokShapeBuilder;
}

// 0x80297E54, size 0x3AC, line 66
CHavokShapeBuilder::~CHavokShapeBuilder() {
    collectGarbage(1);
    m_shapeToGroupMap.clear();
    m_shrunkenShapes.clear();
}

// 0x80298200, size 0x40, line 71
void CHavokShapeBuilder::Release() {
    collectGarbage(1);
    m_shapeToGroupMap.clear();
    m_shrunkenShapes.clear();
}

// 0x80298240, size 0xB14, line 77
// TODO: hkpShape * CHavokShapeBuilder::getShape(const hkpShape *, const hkVector4 &)
//   locals: hkVector4 scale; hkArray<ScaledShape> *group; ScaledShape *scaledShape; int masterShapeType; float scaleCompar
//           eEpsilon; hkStopwatch shrinkShapeStopwatch; hkpShape *shrunkenShape; int i; hkpShape *shape; int we_have_a_sha
//           pe

// 0x80298D54, size 0x36C, line 223
void CHavokShapeBuilder::collectGarbage(unsigned int numCycles) {
    for (hkPointerMap<const hkpShape *, hkArray<ScaledShape> *>::Iterator it = m_shapeToGroupMap.getIterator(); m_shapeToGroupMap.isValid(it); it = m_shapeToGroupMap.getNext(it)) {
        const hkpShape *shape = m_shapeToGroupMap.getKey(it);
        hkArray<ScaledShape> *group = m_shapeToGroupMap.getValue(it);
        for (int i = group->getSize() - 1; i >= 0; i--) {
            hkpShape *scaled = (*group)[i].m_shape;
            if (scaled->getReferenceCount() == 1) {
                scaled->removeReference();
                group->removeAt(i);
            }
        }
        if (group->isEmpty() && shape->getReferenceCount() == 1) {
            delete group;
            m_shapeToGroupMap.remove(it);
        }
    }
}

// 0x802990C0, size 0x2F4, line 338
// TODO: hkpMoppBvTreeShape * CHavokShapeBuilder::processMoppShape(const hkpMoppBvTreeShape *, const hkVector4 &)
//   locals: hkpStorageExtendedMeshShape *pMeshShape; float shapeRadius; hkpExtendedMeshShape *pScaledMeshShape; int numSub
//           Parts; hkStopwatch moppBuildWatch; hkpMoppCompilerInput mft; hkpMoppCode *pCode; int i

// 0x802993C8, size 0x928, line 397
// TODO: hkpConvexVerticesShape * CHavokShapeBuilder::processConvexVerticesShape(const hkpConvexVerticesShape *, const hkVector4 &)
//   locals: hkArray<hkVector4> planeEquations; hkGeometry geom; hkStridedVertices stridedVerts; hkArray<hkVector4> verts; 
//           int i

// 0x80299CF0, size 0x648, line 461
// TODO: hkpMoppBvTreeShape * CHavokShapeBuilder::processListOfConvexShapes(const hkArray<hkpConvexShape *> &, const hkArray<hkTransform> &, const hkArray<int> &)
//   locals: int shapeIt; hkArray<hkpShape *> theShapes; hkpListShape *theListShape; unsigned int filter_count; hkStopwatch
//            moppBuildWatch; hkpMoppCompilerInput mft; hkpMoppCode *pCode; hkpMoppBvTreeShape *pMoppShape; hkpConvexTransf
//           ormShape *theTransformShape
