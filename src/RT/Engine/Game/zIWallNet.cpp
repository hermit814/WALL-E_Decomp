// zIWallNet.cpp: written by hand, 5 of 5 functions match the original (REV0).

// 0x800E3470, size 0x3D0, line 78
bool zIWallNet::GetWallNetNavHandleOutsideCases(const zWallNetPosition *start,
    const zWallNetPosition *destination, F32 boundRadius, zWallNetNav &oNav)
{



    if (!start->IsOnWallNet())
    {
        if (!destination->IsOnWallNet())
        {


            oNav.edgeID = 0x1001;
            oNav.edgeWallNet = NULL;
            oNav.triID = 255;
            oNav.triWallNet = NULL;
            oNav.validSolutionFound = true;
            oNav.destinationIsOnDirectPath = true;
            oNav.startIsOutsideOfWallNet = true;
            oNav.destIsOutsideOfWallNet = true;
            oNav.curDest = *destination->GetCurPos();
            if (oNav.calculateDirAndDist)
            {
                oNav.dir.Sub(*destination->GetCurPos(), *start->GetCurPos());
                oNav.dir.y = 0.0f;
                oNav.dist = oNav.dir.safe_normalize(xVec3::m_Null);
            }
            return true;
        }
        else
        {


            oNav.edgeID = 0x1001;
            oNav.edgeWallNet = NULL;
            oNav.triID = 255;
            oNav.triWallNet = NULL;
            oNav.validSolutionFound = true;
            oNav.destinationIsOnDirectPath = false;
            oNav.startIsOutsideOfWallNet = true;
            oNav.destIsOutsideOfWallNet = false;
            if (start->GetCurWallNet())
            {
                xVec3 edgeNormal;
                start->GetCurWallNet()->FindClosestBoundEdgeID(*start->GetCurPos(), oNav.curDest, edgeNormal);
            }
            else
            {

                xVec3 edgeNormal;
                destination->GetCurWallNet()->FindClosestBoundEdgeID(*start->GetCurPos(), oNav.curDest, edgeNormal);
            }

            oNav.dir.Sub(oNav.curDest, *start->GetCurPos());
            oNav.dir.y = 0.0f;
            oNav.dist = oNav.dir.safe_normalize(xVec3::m_Null);
            oNav.dist += 0.01f + boundRadius;
            oNav.curDest.AddScale(*start->GetCurPos(), oNav.dir, oNav.dist);
            return true;
        }
    }


    if (!destination->IsOnWallNet())
    {

        zWallNetPosition insideDest(*destination);
        insideDest.MakeValidByMovingInside(0.01f + boundRadius);
        GetWallNetNav(start, &insideDest, boundRadius, oNav);



        oNav.destIsOutsideOfWallNet = true;
        return true;
    }


    return false;
}

// 0x800E3840, size 0x508, line 158
void zIWallNet::GetWallNetNav(const zWallNetPosition *start,
    const zWallNetPosition *destination, F32 boundRadius, zWallNetNav &oNav)
{




    if (GetWallNetNavHandleOutsideCases(start, destination, boundRadius, oNav))
        return;






    if (start->GetCurWallNet() != destination->GetCurWallNet())
    {

        oNav.validSolutionFound = false;
        return;
    }


    if (start->IsOnSameTriangle(destination))
    {
        oNav.edgeID = 0x1001;
        oNav.edgeWallNet = NULL;
        oNav.triID = destination->GetTriangleID();
        oNav.triWallNet = destination->GetCurWallNet();
        oNav.validSolutionFound = true;
        oNav.destinationIsOnDirectPath = true;
        oNav.startIsOutsideOfWallNet = false;
        oNav.destIsOutsideOfWallNet = false;
        oNav.curDest = *destination->GetCurPos();
        if (oNav.calculateDirAndDist)
        {
            oNav.dir.Sub(*destination->GetCurPos(), *start->GetCurPos());
            oNav.dir.y = 0.0f;
            oNav.dist = oNav.dir.safe_normalize(xVec3::m_Null);
        }
        return;
    }



    zWallNetFrustumXZ searchFrustum(start->GetCurPos(), boundRadius);

    const zWallNet *wallNet = start->GetCurWallNet();
    int curSearchTriangle = start->GetTriangleID();
    int prevEdgeId = 0x1001;
    int curEdgeID;
    int destTriangle = destination->GetTriangleID();
    while (true)
    {

        int sptEdge = wallNet->GetSPTEdgeIndex(curSearchTriangle, destTriangle);


        curEdgeID = wallNet->GetTriangle(curSearchTriangle)->edges[sptEdge];


        if (searchFrustum.Refine(wallNet, curSearchTriangle, sptEdge, oNav.curDest))
        {


            oNav.edgeID = prevEdgeId;
            oNav.edgeWallNet = (zWallNet *)wallNet;
            oNav.triID = curSearchTriangle;
            oNav.triWallNet = (zWallNet *)wallNet;
            oNav.validSolutionFound = true;
            oNav.destinationIsOnDirectPath = false;
            oNav.startIsOutsideOfWallNet = false;
            oNav.destIsOutsideOfWallNet = false;
            if (oNav.calculateDirAndDist)
            {
                oNav.dir.Sub(oNav.curDest, *start->GetCurPos());
                oNav.dir.y = 0.0f;
                oNav.dist = oNav.dir.safe_normalize(xVec3::m_Null);
            }
            return;
        }

        curSearchTriangle = wallNet->GetTriConx(curSearchTriangle, sptEdge);


        if (destTriangle == curSearchTriangle)
        {

            if (searchFrustum.ForceInside(destination->GetCurPos(), oNav.curDest))
            {


                oNav.destinationIsOnDirectPath = false;
            }
            else
            {


                oNav.destinationIsOnDirectPath = true;
            }

            oNav.edgeID = curEdgeID;
            oNav.edgeWallNet = (zWallNet *)wallNet;
            oNav.triID = destTriangle;
            oNav.triWallNet = destination->GetCurWallNet();
            oNav.validSolutionFound = true;
            oNav.startIsOutsideOfWallNet = false;
            oNav.destIsOutsideOfWallNet = false;
            if (oNav.calculateDirAndDist)
            {
                oNav.dir.Sub(oNav.curDest, *start->GetCurPos());
                oNav.dir.y = 0.0f;
                oNav.dist = oNav.dir.safe_normalize(xVec3::m_Null);
            }
            return;
        }


        prevEdgeId = curEdgeID;
    }
}

// 0x800E3D80, size 0x1B8, line 335
bool zIWallNet::IntersectsLine(const zWallNet *wallNet, const zWallNetPosition *lineStart, const xVec3 *lineEnd, zWallNetCollis &collis)
{






    if (!lineStart->IsOnWallNet())
        return false;

    int lineStartTriId = lineStart->GetTriangleID();
    const xVec3 *startPos = lineStart->GetCurPos();


    if (wallNet->IsInTriangleXZ(lineStartTriId, *lineEnd))
    {
        collis.SetNoCollision();
        return false;
    }



    int curSearchTriangle = lineStartTriId;
    int nextSearchTriangle;
    xVec3 triCollPoint;
    int sptEdgeIndex;
    while (true)
    {
        nextSearchTriangle = wallNet->GetConnectedTriangleIDOnPathXZ(curSearchTriangle, *startPos, *lineEnd, sptEdgeIndex, triCollPoint);
        if (nextSearchTriangle == 255)
        {
            if (sptEdgeIndex == 3)
            {
                collis.SetNoCollision();
                return false;
            }
            break;
        }



        curSearchTriangle = nextSearchTriangle;


        if (wallNet->IsInTriangleXZ(nextSearchTriangle, *lineEnd))
        {
            collis.SetNoCollision();
            return false;
        }
    }


    int collisEdgeID = wallNet->GetTriangle(curSearchTriangle)->edges[sptEdgeIndex];


    collis.consumed = true;
    collis.hitIt = true;
    collis.wallNet = (zWallNet *)wallNet;
    collis.numberOfCollisions = 1;
    collis.closestCollision = 0;
    collis.triIDs[0] = curSearchTriangle;
    collis.edgeIDs[0] = collisEdgeID;
    if (collis.calculateExactPoint)
    {
        collis.collisionPoints[0] = triCollPoint;
        collis.endPoint = triCollPoint;
    }
    if (collis.calculateNormal)
        wallNet->GetTriEdgeNormal(curSearchTriangle, sptEdgeIndex, collis.collisionNormals[0]);
    if (collis.calculateDistance)
    {
        collis.sweepDist = startPos->DistanceXZ(*lineEnd);
        collis.movableDist = startPos->DistanceXZ(triCollPoint);
        collis.collisionDist[0] = collis.movableDist;
    }

    return true;
}

// 0x800E48F0, size 0x54, line 415
bool zIWallNet::IntersectsLine(const zWallNet *wallNet, const zWallNetPosition *lineStart, const xVec3 *lineDir, F32 lineLength, zWallNetCollis &collis)
{






    xVec3 lineEnd;
    lineEnd.AddScale(*lineStart->GetCurPos(), *lineDir, lineLength);
    return IntersectsLine(wallNet, lineStart, &lineEnd, collis);
}

// 0x800E4950, size 0x3F4, line 565
bool zIWallNet::IntersectsSweptCircle(const zWallNet *wallNet, const zWallNetPosition *swcStart,
    const xVec3 *swcDir, F32 swcRadius, F32 swcDistance, zWallNetCollis &collis)
{








    if (!swcStart->IsOnWallNet())
    {
        collis.hitIt = false;
        collis.consumed = true;
        return false;
    }

    int searchStartTriId = swcStart->GetTriangleID();





    zSweptCircle swc;
    swc.PrepareXZ(*swcStart->GetCurPos(), swcRadius, *swcDir, swcDistance);









    int searchTriangles[256];
    int searchTrianglesFront = 0;
    int searchTrianglesBack = 0;
    int isInSearchTriangles[256];
    memset(isInSearchTriangles, 0, sizeof(isInSearchTriangles));


    searchTriangles[searchTrianglesBack] = searchStartTriId;
    searchTrianglesBack++;
    isInSearchTriangles[searchStartTriId] = 1;



    collis.movableDist = swcDistance;


    while (searchTrianglesFront < searchTrianglesBack)
    {
        int curSearchTriangle = searchTriangles[searchTrianglesFront];

        zSweptCircle tempSwc;
        tempSwc = swc;


        for (int i = 0; i < 3; i++)
        {
            if (wallNet->TriEdgeIntersectsSweptCircle(curSearchTriangle, i, tempSwc))
            {


                int connectedTriangle = wallNet->GetTriConx(curSearchTriangle, i);
                if (connectedTriangle == 255)
                {
                    swc.hitSomething = true;



                    collis.consumed = true;
                    collis.hitIt = true;
                    collis.wallNet = (zWallNet *)wallNet;
                    collis.sweepDist = swcDistance;


                    collis.triIDs[collis.numberOfCollisions] = curSearchTriangle;
                    collis.edgeIDs[collis.numberOfCollisions] = wallNet->GetTriangle(curSearchTriangle)->edges[i];
                    if (collis.calculateNormal)
                        wallNet->GetTriEdgeNormal(curSearchTriangle, i, collis.collisionNormals[collis.numberOfCollisions]);
                    if (collis.calculateExactPoint)
                        collis.collisionPoints[collis.numberOfCollisions].assign(tempSwc.contactPoint.x, 0.0f, tempSwc.contactPoint.y);
                    collis.collisionDist[collis.numberOfCollisions] = tempSwc.curDist;


                    if (tempSwc.curDist < collis.movableDist)
                    {

                        collis.movableDist = tempSwc.curDist;
                        collis.closestCollision = collis.numberOfCollisions;
                        if (collis.calculateExactPoint)
                        {
                            collis.endPoint.assign(tempSwc.curEnd.x, 0.0f, tempSwc.curEnd.y);
                        }
                    }
                    collis.numberOfCollisions++;
                }
                else
                {


                    if (!isInSearchTriangles[connectedTriangle])
                    {
                        searchTriangles[searchTrianglesBack] = connectedTriangle;
                        searchTrianglesBack++;

                        isInSearchTriangles[connectedTriangle] = 1;
                    }
                }
            }
        }


        searchTrianglesFront++;
    }



    if (swc.hitSomething)
    {
        return true;
    }



    collis.endPoint.assign(swc.curEnd.x, 0.0f, swc.curEnd.y);
    collis.sweepDist = swcDistance;
    collis.movableDist = swcDistance;
    collis.hitIt = false;
    collis.consumed = true;
    return false;
}
