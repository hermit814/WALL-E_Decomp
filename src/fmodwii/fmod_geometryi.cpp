#pragma legacy_struct_alignment on

#include "fmod_geometryi.h"
#include "fmod_geometry_mgr.h"
#include "fmod_math.h"

namespace FMOD {

inline float MAX(float a, float b) {
    return a > b ? a : b;
}

inline float MIN(float a, float b) {
    return a < b ? a : b;
}

void matrixMult(const float (*matrix)[4], const FMOD_VECTOR *in, FMOD_VECTOR *out) {
    out->x = (matrix[0][0] * in->x) + (matrix[0][1] * in->y) + (matrix[0][2] * in->z);
    out->y = (matrix[1][0] * in->x) + (matrix[1][1] * in->y) + (matrix[1][2] * in->z);
    out->z = (matrix[2][0] * in->x) + (matrix[2][1] * in->y) + (matrix[2][2] * in->z);
}

void GeometryI::updateSpacialData() {
    FMOD_VECTOR center;
    FMOD_VECTOR worldcenter;
    float dx, dy, dz;
    float ex, ey, ez;

    center.x = 0.5f * (mAABB.xmax + mAABB.xmin);
    center.y = 0.5f * (mAABB.ymax + mAABB.ymin);
    center.z = 0.5f * (mAABB.zmax + mAABB.zmin);

    matrixMult(mMatrix, &center, &worldcenter);

    worldcenter.x += mPosition.x;
    worldcenter.y += mPosition.y;
    worldcenter.z += mPosition.z;

    dx = 0.5f * (mAABB.xmax - mAABB.xmin);
    dy = 0.5f * (mAABB.ymax - mAABB.ymin);
    dz = 0.5f * (mAABB.zmax - mAABB.zmin);

    ex = (dx * fabsf(mMatrix[0][0])) + (dy * fabsf(mMatrix[1][0])) + (dz * fabsf(mMatrix[2][0]));
    ey = (dx * fabsf(mMatrix[0][1])) + (dy * fabsf(mMatrix[1][1])) + (dz * fabsf(mMatrix[2][1]));
    ez = (dx * fabsf(mMatrix[0][2])) + (dy * fabsf(mMatrix[1][2])) + (dz * fabsf(mMatrix[2][2]));

    mNode->mOctreeNode.aabb.xmax = worldcenter.x + ex;
    mNode->mOctreeNode.aabb.xmin = worldcenter.x - ex;
    mNode->mOctreeNode.aabb.ymax = worldcenter.y + ey;
    mNode->mOctreeNode.aabb.ymin = worldcenter.y - ey;
    mNode->mOctreeNode.aabb.zmax = worldcenter.z + ez;
    mNode->mOctreeNode.aabb.zmin = worldcenter.z - ez;

    if (mActive) {
        mGeometryMgr->mMainOctree->updateItem(&mNode->mOctreeNode);
    } else {
        mGeometryMgr->mMainOctree->deleteItem(&mNode->mOctreeNode);
    }
}

bool GeometryI::octreeLineTestCallback(OctreeNode *object, void *ctx) {
    Polygon *polygon = (Polygon *)object;
    LineTestData *data = (LineTestData *)ctx;
    FMOD_VECTOR intersection;
    float d0, d1, t;
    FMOD_VECTOR *vertices;
    int count;

    d0 = (polygon->mNormal.x * data->mPoint0.x) + (polygon->mNormal.y * data->mPoint0.y) + (polygon->mNormal.z * data->mPoint0.z) - polygon->mDistance;
    d1 = (polygon->mNormal.x * data->mPoint1.x) + (polygon->mNormal.y * data->mPoint1.y) + (polygon->mNormal.z * data->mPoint1.z) - polygon->mDistance;

    if ((d0 >= 0.0f && d1 >= 0.0f) || (d0 <= 0.0f && d1 <= 0.0f)) {
        return true;
    }

    if (d0 > 0.0f && !(polygon->mFlags & POLYGON_FLAG_DOUBLESIDED)) {
        return true;
    }

    t = d0 / (d0 - d1);

    intersection.x = data->mPoint0.x + (t * (data->mPoint1.x - data->mPoint0.x));
    intersection.y = data->mPoint0.y + (t * (data->mPoint1.y - data->mPoint0.y));
    intersection.z = data->mPoint0.z + (t * (data->mPoint1.z - data->mPoint0.z));

    vertices = polygon->mVertices;

    for (count = 0; count < polygon->getNumVertices(); count++) {
        FMOD_VECTOR edge, cross;
        int next = count + 1;

        if (next >= polygon->getNumVertices()) {
            next = 0;
        }

        edge.x = vertices[next].x - vertices[count].x;
        edge.y = vertices[next].y - vertices[count].y;
        edge.z = vertices[next].z - vertices[count].z;

        cross.x = (edge.y * polygon->mNormal.z) - (edge.z * polygon->mNormal.y);
        cross.y = (edge.z * polygon->mNormal.x) - (edge.x * polygon->mNormal.z);
        cross.z = (edge.x * polygon->mNormal.y) - (edge.y * polygon->mNormal.x);

        if ((cross.x * (intersection.x - vertices[count].x)) + (cross.y * (intersection.y - vertices[count].y)) + (cross.z * (intersection.z - vertices[count].z)) > 0.0f) {
            break;
        }
    }

    if (count == polygon->getNumVertices()) {
        data->mDirectOcclusion *= 1.0f - polygon->mDirectOcclusion;
        data->mReverbOcclusion *= 1.0f - polygon->mReverbOcclusion;

        if (data->mDirectOcclusion < 0.05f && data->mReverbOcclusion < 0.05f) {
            return false;
        }
    }

    return true;
}

FMOD_RESULT GeometryI::flush() {
    Polygon *next;
    Polygon *polygon = mFirstFlush;

    mFirstFlush = 0;

    while (polygon) {
        next = (Polygon *)polygon->mOctreeNode.nextItem;

        FMOD_VECTOR *vertices = polygon->mVertices;
        float nx = 0.0f, ny = 0.0f, nz = 0.0f;
        float length, size;
        int count;

        polygon->mOctreeNode.nextItem = 0;

        for (count = 0; count < polygon->getNumVertices() - 2; count++) {
            float ax = vertices[count + 1].x - vertices[0].x;
            float ay = vertices[count + 1].y - vertices[0].y;
            float az = vertices[count + 1].z - vertices[0].z;
            float bx = vertices[count + 2].x - vertices[0].x;
            float by = vertices[count + 2].y - vertices[0].y;
            float bz = vertices[count + 2].z - vertices[0].z;

            nx += (ay * bz) - (az * by);
            ny += (az * bx) - (ax * bz);
            nz += (ax * by) - (ay * bx);
        }

        length = FMOD_SQRT((nx * nx) + (ny * ny) + (nz * nz));
        if (length > 0.0f) {
            nx /= length;
            ny /= length;
            nz /= length;
            polygon->mFlags &= ~POLYGON_FLAG_DEGENERATE;
        } else {
            polygon->mFlags |= POLYGON_FLAG_DEGENERATE;
        }

        polygon->mNormal.x = nx;
        polygon->mNormal.y = ny;
        polygon->mNormal.z = nz;
        polygon->mDistance = (vertices[0].x * polygon->mNormal.x) + (vertices[0].y * polygon->mNormal.y) + (vertices[0].z * polygon->mNormal.z);

        mOctree.addInternalNode(&polygon->mInternalNode);

        polygon->mOctreeNode.aabb.xmax = polygon->mOctreeNode.aabb.xmin = vertices[0].x;
        polygon->mOctreeNode.aabb.ymax = polygon->mOctreeNode.aabb.ymin = vertices[0].y;
        polygon->mOctreeNode.aabb.zmax = polygon->mOctreeNode.aabb.zmin = vertices[0].z;

        for (count = 1; count < polygon->getNumVertices(); count++) {
            polygon->mOctreeNode.aabb.xmax = MAX(polygon->mOctreeNode.aabb.xmax, vertices[count].x);
            polygon->mOctreeNode.aabb.xmin = MIN(polygon->mOctreeNode.aabb.xmin, vertices[count].x);
            polygon->mOctreeNode.aabb.ymax = MAX(polygon->mOctreeNode.aabb.ymax, vertices[count].y);
            polygon->mOctreeNode.aabb.ymin = MIN(polygon->mOctreeNode.aabb.ymin, vertices[count].y);
            polygon->mOctreeNode.aabb.zmax = MAX(polygon->mOctreeNode.aabb.zmax, vertices[count].z);
            polygon->mOctreeNode.aabb.zmin = MIN(polygon->mOctreeNode.aabb.zmin, vertices[count].z);
        }

        float dx = polygon->mOctreeNode.aabb.xmax - polygon->mOctreeNode.aabb.xmin;
        float dy = polygon->mOctreeNode.aabb.ymax - polygon->mOctreeNode.aabb.ymin;
        size = dx > dy ? dx : dy;

        float dz = polygon->mOctreeNode.aabb.zmax - polygon->mOctreeNode.aabb.zmin;
        size = size > dz ? size : dz;

        size *= 0.01f;

        polygon->mOctreeNode.aabb.xmin -= size;
        polygon->mOctreeNode.aabb.xmax += size;
        polygon->mOctreeNode.aabb.ymin -= size;
        polygon->mOctreeNode.aabb.ymax += size;
        polygon->mOctreeNode.aabb.zmin -= size;
        polygon->mOctreeNode.aabb.zmax += size;

        if (!(polygon->mFlags & POLYGON_FLAG_DEGENERATE)) {
            mOctree.insertItem(&polygon->mOctreeNode);
        }

        polygon = next;
    }

    mOctree.getAABB(&mAABB);
    updateSpacialData();

    return FMOD_OK;
}

bool GeometryI::lineTest(LineTestData *data) {
    bool result;
    FMOD_VECTOR point0 = data->mPoint0;
    FMOD_VECTOR point1 = data->mPoint1;
    FMOD_VECTOR local0 = point0;

    local0.x -= mPosition.x;
    local0.y -= mPosition.y;
    local0.z -= mPosition.z;

    FMOD_VECTOR local1 = point1;

    local1.x -= mPosition.x;
    local1.y -= mPosition.y;
    local1.z -= mPosition.z;

    matrixMult(mInverseMatrix, &local0, &data->mPoint0);
    matrixMult(mInverseMatrix, &local1, &data->mPoint1);

    result = mOctree.testLine(octreeLineTestCallback, data, data->mPoint0, data->mPoint1);

    data->mPoint0 = point0;
    data->mPoint1 = point1;
    data->mGeometry = 0;

    return result;
}

}
