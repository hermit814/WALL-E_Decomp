// 0x80035680, size 0x20, line 55
xVec3 *zNPC::GetNPCPos(zNPCBase *a0) {
    if (a0->npcEntity) {
        return &a0->npcEntity->frame->mat.pos;
    } else {
        return 0;
    }
}
