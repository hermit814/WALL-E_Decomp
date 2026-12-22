// 0x8003CB90, size 0x5C, line 83
void zEntEvent(unsigned long long a0, unsigned int a1, Sext::EventAny *a2) {
    xBase *t1 = zSceneFindObject(a0);
    if (t1) {
        zEntEvent(0, 0, t1, a1, a2, (ForceEvent)1);
    }
}

// 0x8003CBF0, size 0x15B0, line 102
// TODO: bool LinkParametersMatch(unsigned int, Sext::EventAny *, const Sext::LinkAssetBaseNew *)
//   locals: int payload; EventActionLegacy *actionParamsLink; EventActionLegacy *actionParams; EventActionTeleportPlayer *
//           actionParamsLink; EventActionTeleportPlayer *actionParams; EventActionMount *actionParamsLink; EventActionMoun
//           t *actionParams; EventActionOn *actionParamsLink; EventActionOn *actionParams; EventActionSwitch *actionParams
//           Link; EventActionSwitch *actionParams; Sext::EventActionHit *actionParamsLink; Sext::EventActionHit *actionPar
//           ams; EventActionAnimPlay *actionParamsLink; EventActionAnimPlay *actionParams; EventActionAnimPlayRandom *acti
//           onParamsLink; EventActionAnimPlayRandom *actionParams; EventActionAnimPlayMaybe *actionParamsLink; EventAction
//           AnimPlayMaybe *actionParams; EventActionAccelerate *actionParamsLink; EventActionAccelerate *actionParams; Eve
//           ntActionMoveToTarget *actionParamsLink; EventActionMoveToTarget *actionParams; EventActionSetSkyDome *actionPa
//           ramsLink; EventActionSetSkyDome *actionParams; EventActionSetCount *actionParamsLink; EventActionSetCount *act
//           ionParams; EventActionPlayMovie *actionParamsLink; EventActionPlayMovie *actionParams; EventActionCreditsSetDe

// 0x8003E1A0, size 0x200, line 921
// TODO: void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent)
//   locals: unsigned int i; xBase *sendTo
