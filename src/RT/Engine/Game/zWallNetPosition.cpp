// zWallNetPosition.cpp: written by hand, 12 of 12 functions match the original (REV0).

// 0x801D35D0, size 0x14, line 37
zWallNetPosition::zWallNetPosition()
{
    curWallNet = NULL;
    curTriangleId = 255;



}

// 0x801D35F0, size 0x2C, line 47
zWallNetPosition::zWallNetPosition(const zWallNetPosition &other)
{
    curPos = other.curPos;
    curWallNet = other.curWallNet;
    curTriangleId = other.curTriangleId;



}

// 0x801D3620, size 0x40, line 58
zWallNetPosition::~zWallNetPosition()
{




}

// 0x801D3660, size 0x250, line 66
bool zWallNetPosition::SetupPosition(const xVec3 &pos, const zWallNet *wallNet)
{



    curWallNet = (zWallNet *)wallNet;
    curPos = pos;

    curTriangleId = wallNet->FindTriangleID(pos);


    return IsOnWallNet();
}

// 0x801D38B0, size 0x140, line 80
bool zWallNetPosition::UpdatePosition(const xVec3 &newPos)
{



    if (!curWallNet)
        return false;



    if (curPos == newPos)
    {

        return true;
    }


    if (!IsOnWallNet())
    {

        curPos = newPos;
        curTriangleId = curWallNet->FindTriangleID(newPos);

        return IsOnWallNet();
    }




    if (curWallNet->IsInTriangleXZ(curTriangleId, newPos))
    {
        curPos = newPos;

        return true;
    }




    int curSearchTriangle = curTriangleId;
    while (true)
    {
        curSearchTriangle = curWallNet->GetConnectedTriangleIDOnPathXZ(curSearchTriangle, curPos, newPos);
        if (curSearchTriangle == 255)
            break;


        if (curWallNet->IsInTriangleXZ(curSearchTriangle, newPos))
        {

            curPos = newPos;
            curTriangleId = curSearchTriangle;

            return true;
        }
    }



    curPos = newPos;
    curTriangleId = curWallNet->FindTriangleID(newPos);


    return IsOnWallNet();
}

// 0x801D4010, size 0x230, line 146
bool zWallNetPosition::SwitchWallNet(const zWallNet *wallNet)
{



    curWallNet = (zWallNet *)wallNet;

    curTriangleId = wallNet->FindTriangleID(curPos);


    return IsOnWallNet();
}

// 0x801D4240, size 0x588, line 160
bool zWallNetPosition::MakeValidByMovingInside(F32 moveInsideAmt)
{








    xVec3 closestWallNetPos;
    xVec3 slideNormal;

    curWallNet->FindClosestBoundEdgeID(curPos, closestWallNetPos, slideNormal);
    curPos = closestWallNetPos;
    curTriangleId = curWallNet->FindTriangleID(curPos);




    xVec3 iterationPos;
    if (moveInsideAmt > 0.0f)
    {

        iterationPos.AddScale(closestWallNetPos, slideNormal, moveInsideAmt);


        UpdatePosition(iterationPos);

        if (!IsOnWallNet())
        {

            xVec3 slideDir;
            slideDir.assign(-slideNormal.z, 0.0f, slideNormal.x);


            xVec3 iteEdgeNormal;
            curWallNet->FindClosestBoundEdgeID(curPos, closestWallNetPos, iteEdgeNormal);



            F32 dot = iteEdgeNormal.dotXZ(slideDir);



            F32 slideDistance = moveInsideAmt + closestWallNetPos.DistanceXZ(iterationPos);

            slideDistance *= 1.0f / dot;


            iterationPos.AddScale(slideDir, slideDistance);
            UpdatePosition(iterationPos);
        }
        else
        {




            xVec3 iteEdgeNormal;
            curWallNet->FindClosestBoundEdgeID(curPos, closestWallNetPos, iteEdgeNormal);
            F32 toWallDistance = closestWallNetPos.DistanceXZ(iterationPos);
            if (toWallDistance < 0.8f * moveInsideAmt)
            {



                xVec3 slideDir;
                slideDir.assign(-slideNormal.z, 0.0f, slideNormal.x);


                F32 dot = iteEdgeNormal.dotXZ(slideDir);



                F32 slideDistance = moveInsideAmt - toWallDistance;

                slideDistance *= 1.0f / dot;


                iterationPos.AddScale(slideDir, slideDistance);
                UpdatePosition(iterationPos);
            }
        }
    }



    return IsOnWallNet();
}

// 0x801D47D0, size 0xC, line 252
void zWallNetPosition::SetOutOfWallNet()
{
    curTriangleId = 255;
}

// 0x801D47E0, size 0x2C, line 294
bool zWallNetPosition::IsOnWallNet() const
{




    if (curWallNet == NULL)
        return false;
    else



    return curTriangleId != 255;


}

// inlined everywhere, debug size 0xf0
bool zWallNetPosition::IsRInsideXZ(F32 r) const
{
    if (!curWallNet)
        return false;
    if (curTriangleId == 255)
        return false;

    xVec3 normal;
    xVec3 closestPos;
    curWallNet->FindClosestBoundEdgeID(curPos, closestPos, normal);
    return closestPos.DistanceXZ(curPos) > r;
}

// 0x801D4810, size 0x40C, line 374
bool zWallNetDestination::SetupPosition(const xVec3 &pos, const zWallNet *wallNet, F32 boundRadius)
{
    isValid = true;
    bool isWantedInsideWallnet = wantedDestination.SetupPosition(pos, wallNet);
    bool isRadiusInsideWallnet = wantedDestination.IsRInsideXZ(0.8f * boundRadius);

    if (!isWantedInsideWallnet || !isRadiusInsideWallnet)
    {
        modifiedDestination = wantedDestination;
        modifiedDestination.MakeValidByMovingInside(0.01f + boundRadius);
        isWantedModified = true;
        isWantedReachable = isWantedInsideWallnet;
    }
    else
    {
        isWantedModified = false;
        isWantedReachable = true;
    }

    return isWantedReachable;
}

// 0x801D4C20, size 0x21C, line 396
bool zWallNetDestination::UpdatePosition(const xVec3 &pos, F32 boundRadius)
{



    if (*wantedDestination.GetCurPos() == pos)
    {


        return isWantedReachable;
    }


    bool isWantedInsideWallnet = wantedDestination.UpdatePosition(pos);
    bool isRadiusInsideWallnet = wantedDestination.IsRInsideXZ(0.8f * boundRadius);

    if (!isWantedInsideWallnet || !isRadiusInsideWallnet)
    {
        modifiedDestination = wantedDestination;
        modifiedDestination.MakeValidByMovingInside(0.01f + boundRadius);
        isWantedModified = true;
        isWantedReachable = isWantedInsideWallnet;
    }
    else
    {
        isWantedModified = false;
        isWantedReachable = true;
    }

    return isWantedReachable;
}

// 0x801D4E40, size 0x3E4, line 428
bool zWallNetDestination::SwitchWallNet(const zWallNet *wallNet, F32 boundRadius)
{


    bool isWantedInsideWallnet = wantedDestination.SwitchWallNet(wallNet);
    bool isRadiusInsideWallnet = wantedDestination.IsRInsideXZ(0.8f * boundRadius);

    if (!isWantedInsideWallnet || !isRadiusInsideWallnet)
    {
        modifiedDestination = wantedDestination;
        modifiedDestination.MakeValidByMovingInside(0.01f + boundRadius);
        isWantedModified = true;
        isWantedReachable = isWantedInsideWallnet;
    }
    else
    {
        isWantedModified = false;
        isWantedReachable = true;
    }


    return isWantedReachable;
}
