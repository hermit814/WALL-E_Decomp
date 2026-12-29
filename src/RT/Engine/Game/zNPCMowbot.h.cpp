// zNPCMowbot.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// functions of zNPCMowbot.h
// 0x801517F0, size 0xD8, line 80
zNPCState *zNPCMowbotMainState::_Creator::Create() { return zNPCState::Create<zNPCMowbotMainState>("zNPCMowbotMainState"); }

// 0x801513C0, size 0x42C, line 210
zNPCStateResult zNPCMowbotCantReachState::ActionUpdate(F32 dt)
{
    SetDestinationEnt(GetNPCPerception()->GetTargetClosest());

    return zNPCMoveToAction::ActionUpdate(dt);
}

// 0x80150FA0, size 0x418, line 225
zNPCStateResult zNPCMowbotGoToCubeState::ActionUpdate(F32 dt)
{
    if (targetCube->CheckProjectileDeath() || targetCube->IsHeldByPlayer())
        return zNPCStateResult::Done;

    return zNPCMoveToAction::ActionUpdate(dt);
}

// 0x80150B90, size 0x404, line 243
zNPCStateResult zNPCMowbotCleanCubeState::ActionUpdate(F32 dt)
{
    if (targetCube->CheckProjectileDeath() || targetCube->IsHeldByPlayer())
        return zNPCStateResult::Done;

    return zNPCSeekAction::ActionUpdate(dt);
}
