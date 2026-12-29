// zNPCUpdateLOD.cpp: written by hand, 2 of 2 functions match the original (REV0).

// GUESSED NAMES
#define ACTIVE_RANGE_MULTIPLIER 1.15f

// inlined everywhere, debug size 0xe8
bool zNPCUpdateLOD::IsInsideUpdateRange(const xVec3 &checkPos, const xVec3 &npcPos, F32 rangeMultiplier)
{
    if (lodType == eNPCLODType_LODAlwaysUpdate)
        return true;

    F32 dist2XZ = npcPos.Distance2XZ(checkPos);
    F32 distY = checkPos.y - npcPos.y;

    F32 radius = lodCylinder->Radius;
    F32 radius2 = radius * radius;
    if (dist2XZ > radius2 * rangeMultiplier * rangeMultiplier)
        return false;

    if (distY < -lodCylinder->HeightDown * rangeMultiplier)
        return false;

    return !(distY > lodCylinder->HeightUp * rangeMultiplier);
}

// 0x80147120, size 0x34C, line 82
bool zNPCUpdateLOD::DoesNPCNeedToBeActive(int isCurrentlyActive)
{



    if (!npcBase->present)
        return false;


    if (npcBase->baseFlags & 0x200)
        return false;





    if (lodType == eNPCLODType_LODAlwaysUpdate)
        return true;


    xVec3 npcLODPositions[4];
    U32 numNPCLODPositions = npcBase->GetNPCLODPositions(npcLODPositions);




    int numberOfCams = zViewportGetActiveCount();
    for (int i = 0; i < numberOfCams; i++)
    {
        const xVec3 *checkLODPos = &zViewportGetCamera(i)->camGroup.mat.pos;
        for (U32 j = 0; j < numNPCLODPositions; j++)
        {
            if (IsInsideUpdateRange(*checkLODPos, npcLODPositions[j], isCurrentlyActive ? ACTIVE_RANGE_MULTIPLIER : 1.0f))
                return true;
        }
    }


    zPlayerContainer *players = &xglobals->players;
    for (int i = 0; i < players->numPlayers; i++)
    {
        const xVec3 *checkLODPos = &players->playerArray[i]->frame->mat.pos;
        for (U32 j = 0; j < numNPCLODPositions; j++)
        {
            if (IsInsideUpdateRange(*checkLODPos, npcLODPositions[j], isCurrentlyActive ? ACTIVE_RANGE_MULTIPLIER : 1.0f))
                return true;
        }
    }


    return false;
}

// inlined everywhere, debug size 0xa0
bool zNPCUpdateLOD::DoesNPCNeedToBePaused(int)
{
    if (!zGameIsPaused())
        return false;

    if (!globals.runningCinematic)
        return true;

    if (npcBase->updateInCinematicAlways)
        return false;

    if (npcBase->updateInCinematicNever)
        return true;

    return !(npcBase->npcAsset->EnemyFlags & 2);
}

// 0x80147470, size 0x1FC, line 157
zNPCUpdateLODResult zNPCUpdateLOD::CheckLOD()
{



    int isNPCActive = npcBase->activated;
    int isNPCPaused = npcBase->paused;


    int npcNeedsToBeActivated = DoesNPCNeedToBeActive(isNPCActive);
    int npcNeedsToBePaused = DoesNPCNeedToBePaused(isNPCPaused);



    zNPCUpdateLODResult lodResult;

    if (isNPCActive == npcNeedsToBeActivated && isNPCPaused == npcNeedsToBePaused)
    {

        if (npcNeedsToBeActivated && !npcNeedsToBePaused)
            lodResult.result = 0;
        else
            lodResult.result = 1;
    }
    else
    {


        npcNeedsToBeActivated = npcNeedsToBeActivated && npcBase->alive;



        if (!isNPCActive && isNPCPaused)
        {
            if (npcNeedsToBeActivated && !npcNeedsToBePaused)
            {
                lodResult.result = 2;
                lodResult.callActivate = true;
                lodResult.callDeactivate = false;
                lodResult.callPause = false;
                lodResult.callResume = true;
                lodResult.callUpdate = true;
            }
            else
            {
                lodResult.result = 1;
            }
        }
        else
        {
            lodResult.result = 2;
            lodResult.callDeactivate = false;
            lodResult.callActivate = false;
            lodResult.callPause = false;
            lodResult.callResume = false;
            lodResult.callUpdate = false;
            if (isNPCActive != npcNeedsToBeActivated)
            {
                if (npcNeedsToBeActivated)
                    lodResult.callActivate = true;
                else
                    lodResult.callDeactivate = true;
            }

            if (npcNeedsToBePaused != isNPCPaused)
            {
                if (npcNeedsToBePaused)
                    lodResult.callPause = true;
                else
                    lodResult.callResume = true;
            }

            if (npcNeedsToBeActivated && !npcNeedsToBePaused)
                lodResult.callUpdate = true;
        }
    }

    return lodResult;
}
