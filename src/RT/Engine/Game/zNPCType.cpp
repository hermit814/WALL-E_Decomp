// 0x801470E0, size 0x3C, line 25
void zNPCType::Setup(eNPCType a0, Sext::AnimationSet::eAnimSetType a1, const char *a2, zNPCBase *(*a3)(void), unsigned int a4, unsigned int a5) {
    this->npcTypeEnum = a0;
    this->animSetType = a1;
    this->typeName = (char *)a2;
    this->allocateNPCFunction = (zNPCBase *(*)())a3;
    this->npcTID_ID = a4;
    this->npcTID_Mask = a5;
    this->logicCreator = 0;
    this->entityCreator = 0;
    this->steeringCreator = 0;
    this->perceptionCreator = 0;
    this->fxCreator = 0;
    this->extraModelCreator[0] = 0;
    this->extraModelCreator[1] = 0;
}
