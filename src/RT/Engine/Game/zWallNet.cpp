// zWallNet.cpp: written by hand, 11 of 11 functions match the original (REV0).

OG_ASSET_TYPE(WallNet, eBaseTypeWallNet)

namespace
{
    // line 45
    inline F32 LineIntersectsLineSegment(xVec2 &lineStart, xVec2 &lineDir, xVec2 &segmentStart, xVec2 &segmentEnd)
    {
        F32 ex = segmentEnd.x - segmentStart.x;
        F32 ey = segmentEnd.y - segmentStart.y;
        F32 dx = lineDir.x;
        F32 dy = lineDir.y;
        F32 x = lineStart.x - segmentStart.x;
        F32 y = lineStart.y - segmentStart.y;
        F32 denom = dx * ey - dy * ex;
        if (denom < 0.00001f && denom > -0.00001f)
            return denom > 0.0f ? FLT_MAX : -FLT_MAX;
        return (y * dx - x * dy) / denom;
    }
}

// 0x801D24E0, size 0x114, line 69
void zWallNet::Init(void *ent, void *asset)
{
    new (ent) zWallNet;
    ((zWallNet *)ent)->Init((zWallNetAsset *)asset);
}

inline void zWallNet::Init(zWallNetAsset *asset)
{
    zWallNetAsset::Fix(asset);
    xBaseInit(this, asset);
    wallNetAsset = asset;
    eventFunc = NULL;
}

inline void zWallNetAsset::Fix(zWallNetAsset *asset)
{
    asset->baseFlags = 0x8D;
    U8 *data = (U8 *)(asset + 1);
    if (asset->numBounds > 0)
    {
        asset->bounds = (zWallNetBound *)data;
        data += asset->numBounds * sizeof(zWallNetBound);
    }
    else
    {
        asset->bounds = NULL;
    }
    if (asset->numVertices > 0)
    {
        asset->vertices = (xVec3 *)data;
        data += asset->numVertices * sizeof(xVec3);
    }
    else
    {
        asset->vertices = NULL;
    }
    if (asset->numEdges > 0)
    {
        asset->edges = (zWallNetEdge *)data;
        data += asset->numEdges * sizeof(zWallNetEdge);
    }
    else
    {
        asset->edges = NULL;
    }
    if (asset->numTriangles > 0)
    {
        asset->triangles = (zWallNetTriangle *)data;
        data += asset->numTriangles * sizeof(zWallNetTriangle);
        asset->connections = (zWallNetTriConx *)data;
        data += asset->numTriangles * sizeof(zWallNetTriConx);
        asset->shortestPathTree.spt = data;
    }
    else
    {
        asset->triangles = NULL;
        asset->connections = NULL;
        asset->shortestPathTree.spt = NULL;
    }
}

// 0x801D2600, size 0x2B0, line 304
int zWallNet::FindClosestBoundEdgeID(const xVec3 &pos, xVec3 &closestPos, xVec3 &normal) const
{




    int numberOfBoundEdges = GetNumberOfBoundEdges();


    int numberOfTriangles = GetNumberOfTriangles();
    xVec3 curEdgeClosestPos;
    F32 curClosestDist2 = FLT_MAX;
    int curClosestEdgeId = 0x1001;
    int curClosestEdgeTriId = 255;
    int curClosestEdgeSPTIndex = 3;
    for (int i = 0; i < numberOfTriangles; i++)
    {
        const zWallNetTriangle &tri = *GetTriangle(i);

        for (int j = 0; j < 3; j++)
        {

            const U16 &edgeId = tri.edges[j]; if (edgeId < numberOfBoundEdges)
            {

                GetClosestPointOnEdgeXZ(edgeId, pos, curEdgeClosestPos);
                F32 dist2 = curEdgeClosestPos.Distance2XZ(pos);
                if (dist2 < curClosestDist2)
                {
                    curClosestDist2 = dist2;
                    curClosestEdgeId = edgeId;
                    curClosestEdgeTriId = i;
                    curClosestEdgeSPTIndex = j;
                    closestPos = curEdgeClosestPos;
                }
            }
        }
    }


    GetTriEdgeNormal(curClosestEdgeTriId, curClosestEdgeSPTIndex, normal);
    closestPos.AddScale(normal, 0.0001f);
    return curClosestEdgeId;
}

// 0x801D28B0, size 0x194, line 349
bool zWallNet::TriEdgeIntersectsCircle(const zWallNetTriangle *tri, int triEdgeIdx, const xVec3 &pos, F32 radius, xVec3 &closestPoint) const
{





    const zWallNetEdge *edge = GetEdge(tri->edges[triEdgeIdx]);





    if (!IsOnSideOfEdgeXZ(edge, pos, TriangleIsOnLeftOfEdge(tri, triEdgeIdx)))
        return false;


    GetClosestPointOnEdgeXZ(edge, pos, closestPoint);


    F32 dist2 = closestPoint.Distance2XZ(pos);
    return dist2 < radius * radius;
}

// 0x801D2A50, size 0x414, line 405
bool zWallNet::TriEdgeIntersectsSweptCircle(const zWallNetTriangle *tri, int triEdgeIdx, zSweptCircle &swc) const
{





    xVec2 start, end, dir, normal;

    const zWallNetEdge *edge = GetEdge(tri->edges[triEdgeIdx]);
    const xVec3 *src = GetVertex(edge->srcVertex);
    start.assign(src->x, src->z);

    const xVec3 *dst = GetVertex(edge->dstVertex);
    end.assign(dst->x, dst->z);

    dir.Sub(end, start);
    dir.Scale(1.0f / edge->lengthXZ);

    if (TriangleIsOnLeftOfEdge(tri, triEdgeIdx))
        normal.assign(-dir.y, dir.x);
    else
        normal.assign(dir.y, -dir.x);

    F32 edgeLength = edge->lengthXZ;


    F32 R = swc.radius;





    xVec2 circleStartToWallStart; circleStartToWallStart.Sub(swc.start, start);
    xVec2 circleEndToWallStart; circleEndToWallStart.Sub(swc.curEnd, start);

    F32 circleStartDistance = circleStartToWallStart.dot(normal);
    F32 circleEndDistance = circleEndToWallStart.dot(normal);


    if (circleStartDistance <= circleEndDistance)
        return false;




    if (circleStartDistance < 0.0f || circleEndDistance >= R)
        return false;


    if (circleStartDistance <= R)
    {


        F32 circleStartAlong = circleStartToWallStart.dot(dir);

        if (circleStartAlong < 0.0f)
        {


            return swc.SweptCircleToPoint(start);
        }


        if (circleStartAlong > edgeLength)
        {


            return swc.SweptCircleToPoint(end);
        }





        swc.hitSomething = true;
        swc.curDist = 0.0f;
        swc.curEnd = swc.start;
        swc.contactPoint.AddScale(start, dir, circleStartAlong);
        return true;
    }






    xVec2 LineSweepStart;

    LineSweepStart.AddScale(swc.start, normal, -R);


    F32 s = LineIntersectsLineSegment(LineSweepStart, swc.dir, start, end);

    if (s > 1.0f)
    {


        return swc.SweptCircleToPoint(end);
    }


    if (s < 0.0f)
    {


        return swc.SweptCircleToPoint(start);
    }




    swc.hitSomething = true;
    swc.contactPoint.AddScale(start, dir, edgeLength * s);


    xVec2 toStart;
    toStart.Sub(swc.start, swc.contactPoint);


    F32 distAway = swc.left.dot(toStart);

    F32 startAlong = -swc.dir.dot(toStart);


    F32 backDist;
    F32 backDist2 = swc.radius * swc.radius - distAway * distAway;
    if (backDist2 < 0.00001f)
        backDist = 0.0f;
    else
        backDist = xsqrt(backDist2);


    swc.curDist = startAlong - backDist;
    swc.curDist = xmax(0.0f, swc.curDist);
    swc.curEnd.AddScale(swc.start, swc.dir, swc.curDist);
    return true;
}

// 0x801D2E70, size 0x208, line 546
int zWallNet::FindTriangleID(const xVec3 &pos) const
{



    int numberOfTriangles = GetNumberOfTriangles();
    for (int i = 0; i < numberOfTriangles; i++)
    {
        if (IsInTriangleXZ(i, pos))
            return i;
    }
    return 255;
}
