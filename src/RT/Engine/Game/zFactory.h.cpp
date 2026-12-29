// zFactory.h.cpp: written by hand, 9 of 9 functions match the original (REV0).

// functions of zFactory.h
template struct zCreator<11, zNPCExtraModel, zNPCExtraModel>;
template struct zCreator<7, zNPCCombat, zNPCCombat>;
template struct zCreator<8, zNPCSteering, zNPCSteering>;
template struct zCreator<6, zNPCPerception, zNPCPerception>;
template struct zCreator<2, zNPCMainStateHandler, zNPCLogic>;
template struct zCreator<3, zNPCEntity, zNPCEntity>;
template struct zCreator<5, zNPCFXLoopStunned, zNPCFXNode>;
template struct zCreator<5, zNPCFXLoopFXScript, zNPCFXNode>;
template struct zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>;
// (the address of Create is taken where the creators are used)
void *volatile zFactory_use[3];
void zFactory_UseCreate()
{
    zFactory_use[0] = (void *)&zCreator<5, zNPCFXLoopStunned, zNPCFXNode>::Create;
    zFactory_use[1] = (void *)&zCreator<5, zNPCFXLoopFXScript, zNPCFXNode>::Create;
    zFactory_use[2] = (void *)&zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create;
}
