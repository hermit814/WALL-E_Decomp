// 0x8003CB90, size 0x5C, line 83
void zEntEvent(unsigned long long a0, unsigned int a1, Sext::EventAny *a2) {
    xBase *t1 = zSceneFindObject(a0);
    if (t1) {
        zEntEvent(0, 0, t1, a1, a2, (ForceEvent)1);
    }
}

// 0x8003CBF0, size 0x15B0, line 102
bool LinkParametersMatch(unsigned int a0, Sext::EventAny *params, const Sext::LinkAssetBaseNew *thislink) {
    EventActionGuideInvokeDeviceSelect *actionParamsLink_37;
    if (!params) {
        actionParamsLink_37 = (EventActionGuideInvokeDeviceSelect *)0x1;
        return (bool)actionParamsLink_37;
    }
    switch (xWMLTypesTIDToPayload(a0)) {
    case 811546801: {
        EventActionLegacy *actionParamsLink = (EventActionLegacy *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param3 != actionParamsLink->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionLegacy *)params)->paramWidgetAssetID.internalUid != actionParamsLink->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1062926703: {
        if (*(short *)params != *(short *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -2074938200: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1047117222: {
        if (*(float *)params != *(float *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1920202510: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1980664860: {
        if (*(unsigned char *)params != *(unsigned char *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1573966972: {
        EventActionTeleportPlayer *actionParamsLink_2 = (EventActionTeleportPlayer *)thislink->srcEvent.v._p;
        if (*(unsigned char *)params != actionParamsLink_2->ForceSameScene) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionTeleportPlayer *)params)->SameScene != actionParamsLink_2->SameScene) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 651277917: {
        EventActionMount *actionParamsLink_3 = (EventActionMount *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_3->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_3->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1864718475: {
        EventActionOn *actionParamsLink_4 = (EventActionOn *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_4->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_4->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1295888216: {
        EventActionSwitch *actionParamsLink_5 = (EventActionSwitch *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_5->viewport) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionSwitch *)params)->forceRestart != actionParamsLink_5->forceRestart) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_5->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1365350648: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -535136345: {
        Sext::EventActionHit *actionParamsLink_6 = (Sext::EventActionHit *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_6->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_6->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_6->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param3 != actionParamsLink_6->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->SentByDestructable != actionParamsLink_6->SentByDestructable) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1995297974: {
        Sext::EventActionHit *actionParamsLink_7 = (Sext::EventActionHit *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_7->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_7->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 917048273: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1615321701: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -920930750: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -535187173: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1551935207: {
        EventActionAnimPlay *actionParamsLink_8 = (EventActionAnimPlay *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_8->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_8->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_8->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1227340528: {
        EventActionAnimPlayRandom *actionParamsLink_9 = (EventActionAnimPlayRandom *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_9->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(EventActionAccelerate *)params + 0x4) != actionParamsLink_9->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_9->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -2053090273: {
        EventActionAnimPlayMaybe *actionParamsLink_10 = (EventActionAnimPlayMaybe *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_10->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_10->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_10->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -429977651: {
        if (*(float *)params != *(float *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1499124065: {
        if (*(float *)params != *(float *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 661008285: {
        EventActionAccelerate *actionParamsLink_11 = (EventActionAccelerate *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_11->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_11->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -565805115: {
        EventActionMoveToTarget *actionParamsLink_12 = (EventActionMoveToTarget *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_12->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_12->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_12->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1876407742: {
        EventActionSetSkyDome *actionParamsLink_13 = (EventActionSetSkyDome *)thislink->srcEvent.v._p;
        if (*(int *)params != actionParamsLink_13->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionSwitch *)params)->forceRestart != actionParamsLink_13->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionSetSkyDome *)params)->param2 != actionParamsLink_13->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(Sext::EventActionHit *)params + 0x8) != actionParamsLink_13->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -848981411: {
        EventActionSetCount *actionParamsLink_14 = (EventActionSetCount *)thislink->srcEvent.v._p;
        if (*(short *)params != actionParamsLink_14->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_14->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 600052848: {
        EventActionPlayMovie *actionParamsLink_15 = (EventActionPlayMovie *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_15->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionSwitch *)params)->forceRestart != actionParamsLink_15->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 996738483: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1534053736: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 143690682: {
        EventActionCreditsSetDest *actionParamsLink_16 = (EventActionCreditsSetDest *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_16->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_16->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_16->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param3 != actionParamsLink_16->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -283287728: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -780544487: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -295419790: {
        EventActionSetZPlaneParams *actionParamsLink_17 = (EventActionSetZPlaneParams *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_17->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_17->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1966690517: {
        EventActionSetFogStartEnd *actionParamsLink_18 = (EventActionSetFogStartEnd *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_18->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_18->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1025928463: {
        EventActionSetFogColor *actionParamsLink_19 = (EventActionSetFogColor *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_19->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(EventActionAccelerate *)params + 0x4) != actionParamsLink_19->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(Sext::EventActionHit *)params + 0x8) != actionParamsLink_19->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 892683896: {
        EventActionSetGravity *actionParamsLink_20 = (EventActionSetGravity *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_20->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_20->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_20->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -516568103: {
        EventActionSetOpacity *actionParamsLink_21 = (EventActionSetOpacity *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_21->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_21->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -513912648: {
        EventActionSetPlayerPosition *actionParamsLink_22 = (EventActionSetPlayerPosition *)thislink->srcEvent.v._p;
        if (*(unsigned char *)params != actionParamsLink_22->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_22->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 61972938: {
        if (*(float *)params != *(float *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1120999599: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1377315834: {
        EventActionPlayCustomAnim *actionParamsLink_23 = (EventActionPlayCustomAnim *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_23->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_23->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 951451595: {
        EventActionSetSplitScreenMode *actionParamsLink_24 = (EventActionSetSplitScreenMode *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_24->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(EventActionAccelerate *)params + 0x4) != actionParamsLink_24->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -719424196: {
        if (*(float *)params != *(float *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 939882061: {
        if (*(unsigned char *)params != *(unsigned char *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -914437126: {
        if (*(unsigned char *)params != *(unsigned char *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1171493595: {
        if (*(unsigned char *)params != *(unsigned char *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1560184827: {
        if (*(unsigned char *)params != *(unsigned char *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 2144073730: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 813720107: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1450412001: {
        EventActionCompactTrashStart *actionParamsLink_25 = (EventActionCompactTrashStart *)thislink->srcEvent.v._p;
        if (*(int *)params != actionParamsLink_25->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(EventActionAccelerate *)params + 0x4) != actionParamsLink_25->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_25->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -157841853: {
        EventActionSetOption *actionParamsLink_26 = (EventActionSetOption *)thislink->srcEvent.v._p;
        if (*(unsigned char *)params != actionParamsLink_26->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_26->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -827550384: {
        EventActionDamagePlayer *actionParamsLink_27 = (EventActionDamagePlayer *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_27->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(EventActionAccelerate *)params + 0x4) != actionParamsLink_27->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 829829766: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1595816947: {
        if (*(float *)params != *(float *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 844723313: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 2059206354: {
        EventActionSetColorIntensity *actionParamsLink_28 = (EventActionSetColorIntensity *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_28->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_28->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_28->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param3 != actionParamsLink_28->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 292963521: {
        EventActionStartLightEffect *actionParamsLink_29 = (EventActionStartLightEffect *)thislink->srcEvent.v._p;
        if (*(unsigned char *)params != actionParamsLink_29->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_29->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1997759649: {
        if (*(unsigned char *)params != *(unsigned char *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 740746221: {
        EventActionSaveInfoToTextDepot *actionParamsLink_30 = (EventActionSaveInfoToTextDepot *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_30->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(EventActionAccelerate *)params + 0x4) != actionParamsLink_30->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(Sext::EventActionHit *)params + 0x8) != actionParamsLink_30->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(int *)((char *)(Sext::EventActionHit *)params + 0xc) != actionParamsLink_30->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1904010442: {
        EventActionScale *actionParamsLink_31 = (EventActionScale *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_31->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_31->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_31->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param3 != actionParamsLink_31->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1462924101: {
        EventActionPlatformMotion *actionParamsLink_32 = (EventActionPlatformMotion *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_32->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_32->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_32->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param3 != actionParamsLink_32->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1036791173: {
        EventActionRotSetOrientation *actionParamsLink_33 = (EventActionRotSetOrientation *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_33->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_33->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_33->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 446573814: {
        EventActionRotGotoOrientation *actionParamsLink_34 = (EventActionRotGotoOrientation *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_34->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_34->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_34->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 2075599977: {
        EventActionTransToAbsoluteDirection *actionParamsLink_35 = (EventActionTransToAbsoluteDirection *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_35->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_35->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_35->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionLegacy *)params)->paramWidgetAssetID.internalUid != actionParamsLink_35->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1826939318: {
        if (*(int *)params != *(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -814230552: {
        if (*(unsigned long long *)params != *(unsigned long long *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 105206298: {
        EventActionDispatcher_SetPlayerCharacter *actionParamsLink_36 = (EventActionDispatcher_SetPlayerCharacter *)thislink->srcEvent.v._p;
        if ((unsigned int)*(int *)params != actionParamsLink_36->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (*(unsigned long long *)((char *)params + 0x8) != actionParamsLink_36->paramWidgetAssetID.internalUid) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 1763050839: {
        if (*(float *)params != *(float *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -90460186: {
        actionParamsLink_37 = (EventActionGuideInvokeDeviceSelect *)thislink->srcEvent.v._p;
        if (*(float *)params != actionParamsLink_37->param0) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((EventActionAccelerate *)params)->param1 != actionParamsLink_37->param1) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param2 != actionParamsLink_37->param2) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        if (((Sext::EventActionHit *)params)->param3 != actionParamsLink_37->param3) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -1142190088: {
        if (*(unsigned char *)params != *(unsigned char *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case 715457610: {
        if (*(short *)params != *(short *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    case -580593201: {
        if ((unsigned int)*(int *)params != (unsigned int)*(int *)thislink->srcEvent.v._p) {
            actionParamsLink_37 = 0;
            return (bool)actionParamsLink_37;
        }
        break;
    }
    }
    actionParamsLink_37 = (EventActionGuideInvokeDeviceSelect *)0x1;
    return (bool)actionParamsLink_37;
}

#ifdef NON_MATCHING
// 0x8003E1A0, size 0x200, line 921. Compiles, but does not match the original code.
void zEntEvent(xBase *from, unsigned int a1, xBase *to, unsigned int toEvent, Sext::EventAny *params, ForceEvent a5) {
    if (to) {
        if (toEvent == 0x71e42988) {
            to->baseFlags &= 65534;
        } else if (toEvent == 0x2c9d0683) {
            to->baseFlags |= 1;
        }
        if (to->eventFunc) {
            if ((to->baseFlags & 1 || !a5) || toEvent == 0x389e01c0) {
                to->eventFunc(from, to, toEvent, params);
                if (to->baseFlags & 32) {
                    if (toEvent != 0x4b1b1469 && toEvent != 0x34716a29) {
                        switch (toEvent) {
                        case -704032983:
                        case 1859874281:
                            ((xEnt *)to)->collisionEventReceived = 2;
                            break;
                        }
                    } else {
                        ((xEnt *)to)->collisionEventReceived = 1;
                    }
                }
            }
        }
        if (to->baseFlags & 1 && to->linkArray && (int)to->linkArray->EventLinksArray.count) {
            unsigned int i = 0;
            xBase *sendTo;
            for (; i < to->linkArray->EventLinksArray.count; i++) {
                unsigned int t1 = to->linkArray->EventLinksArray.data._p + i * 40;
                if (!*(unsigned char *)((char *)t1 + 0x21) && toEvent == *(int *)t1) {
                    if (*(unsigned long long *)((char *)t1 + 0x18) != 0) {
                        if (from && !(from->id != *(unsigned long long *)((char *)t1 + 0x18))) {
                            if (!*(unsigned char *)((char *)t1 + 0x20) || LinkParametersMatch(toEvent, params, (const Sext::LinkAssetBaseNew *)t1)) {
                                xBase *t2 = zSceneFindObject(*(unsigned long long *)((char *)t1 + 0x10));
                                sendTo = t2;
                                if (t2) {
                                    zEntEvent(to, toEvent, sendTo, *(int *)((char *)t1 + 0x8), (Sext::EventAny *)*(int *)((char *)t1 + 0xc), (ForceEvent)1);
                                }
                            }
                        }
                    } else if (!*(unsigned char *)((char *)t1 + 0x20) || LinkParametersMatch(toEvent, params, (const Sext::LinkAssetBaseNew *)t1)) {
                        xBase *t3 = zSceneFindObject(*(unsigned long long *)((char *)t1 + 0x10));
                        sendTo = t3;
                        if (t3) {
                            zEntEvent(to, toEvent, sendTo, *(int *)((char *)t1 + 0x8), (Sext::EventAny *)*(int *)((char *)t1 + 0xc), (ForceEvent)1);
                        }
                    }
                }
            }
        }
    }
}
#endif
