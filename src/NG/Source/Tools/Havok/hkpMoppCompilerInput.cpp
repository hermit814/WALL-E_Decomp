#include "hk.h"

hkpMoppCompilerInput::hkpMoppCompilerInput() {
    m_absoluteFitToleranceOfTriangles = 0.3f;
    m_relativeFitToleranceOfInternalNodes = 0.4f;
    m_absoluteFitToleranceOfInternalNodes = 0.1f;
    m_absoluteFitToleranceOfAxisAlignedTriangles.set(0.05f, 0.05f, 0.05f, 0.0f);
    m_useShapeKeys = true;
    m_enablePrimitiveSplitting = true;
    m_enableInterleavedBuilding = true;
    m_cachePrimitiveExtents = false;
    m_enableChunkSubdivision = false;
}

float hkpMoppCompilerInput::getAbsoluteFitToleranceOfTriangles() const { return m_absoluteFitToleranceOfTriangles; }

hkVector4 hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles() const { return m_absoluteFitToleranceOfAxisAlignedTriangles; }

float hkpMoppCompilerInput::getRelativeFitToleranceOfInternalNodes() const { return m_relativeFitToleranceOfInternalNodes; }

float hkpMoppCompilerInput::getAbsoluteFitToleranceOfInternalNodes() const { return m_absoluteFitToleranceOfInternalNodes; }
