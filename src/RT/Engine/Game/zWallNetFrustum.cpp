// zWallNetFrustum.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x801D3080, size 0x14, line 23
zWallNetFrustumXZ::zWallNetFrustumXZ(const xVec3 *_origin, F32 _boundRadius)
{
    origin = (xVec3 *)_origin;
    boundRadius = _boundRadius;
    refined = false;
}

// 0x801D30A0, size 0x404, line 31
bool zWallNetFrustumXZ::Refine(const zWallNet *wallNet, int triIdx, int triEdgeIdx, xVec3 &refinePoint)
{




    const zWallNetTriangle *tri = wallNet->GetTriangle(triIdx);

    const zWallNetEdge *edge = wallNet->GetEdge(tri->edges[triEdgeIdx]);
    F32 edgeLengthXZ = edge->lengthXZ;



    xVec3 refineRightVertex, refineLeftVertex;
    if (wallNet->TriangleIsOnLeftOfEdge(tri, triEdgeIdx))
    {

        refineRightVertex = *wallNet->GetVertex(edge->srcVertex);
        refineLeftVertex = *wallNet->GetVertex(edge->dstVertex);
    }
    else
    {

        refineLeftVertex = *wallNet->GetVertex(edge->srcVertex);
        refineRightVertex = *wallNet->GetVertex(edge->dstVertex);
    }




    xVec3 edgeDirection;
    edgeDirection.Sub(refineLeftVertex, refineRightVertex);
    edgeDirection.Scale(1.0f / edgeLengthXZ);

    if (boundRadius > edgeLengthXZ)
    {



        refineRightVertex.AddScale(edgeDirection, 0.5f * edgeLengthXZ);
        refineLeftVertex.AddScale(edgeDirection, 0.5f * -edgeLengthXZ);
        refinePoint = refineRightVertex;
        return true;
    }


    refineRightVertex.AddScale(edgeDirection, boundRadius);
    refineLeftVertex.AddScale(edgeDirection, -boundRadius);




    refineRightVertex -= *origin;
    refineLeftVertex -= *origin;



    if (!refined)
    {


        GetRightOfVectorXZ(refineRightVertex, rightNormal);
        curRightLocal = refineRightVertex;

        GetLeftOfVectorXZ(refineLeftVertex, leftNormal);
        curLeftLocal = refineLeftVertex;
        refined = true;
    }
    else
    {

        if (leftNormal.dotXZ(refineRightVertex) > 0.0f)
        {

            refinePoint.Add(curLeftLocal, *origin);
            return true;
        }


        if (rightNormal.dotXZ(refineLeftVertex) > 0.0f)
        {

            refinePoint.Add(curRightLocal, *origin);
            return true;
        }



        if (rightNormal.dotXZ(refineRightVertex) < 0.0f)
        {
            GetRightOfVectorXZ(refineRightVertex, rightNormal);
            curRightLocal = refineRightVertex;
        }


        if (leftNormal.dotXZ(refineLeftVertex) < 0.0f)
        {
            GetLeftOfVectorXZ(refineLeftVertex, leftNormal);
            curLeftLocal = refineLeftVertex;
        }
    }
    return false;
}

// 0x801D34B0, size 0x11C, line 136
bool zWallNetFrustumXZ::ForceInside(const xVec3 *point, xVec3 &insidePoint)
{
    if (!refined)
    {

        insidePoint = *point;
        return false;
    }

    xVec3 refineVertex;
    refineVertex.Sub(*point, *origin);


    if (leftNormal.dotXZ(refineVertex) > 0.0f)
    {

        insidePoint.Add(curLeftLocal, *origin);
        return true;
    }


    if (rightNormal.dotXZ(refineVertex) > 0.0f)
    {

        insidePoint.Add(curRightLocal, *origin);
        return true;
    }

    insidePoint = *point;
    return false;
}
