// zPlayerBase.cpp: written by hand, 2 of 4 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zPlayerBase.cpp):
//   zPlayerUpdate, zPlayerRender

// 0x80172F90, size 0x10, line 71
void zPlayerReset(zEnt *ent)
{
    zPlayer* player = (zPlayer*)ent;
    player->Reset();
}

// 0x80172FA0, size 0x10, line 78
void zPlayerMove(xEnt *ent, xScene *s, float dt, xEntFrame *frame)
{
    zPlayer* player = (zPlayer*)ent;
    player->Move(s, dt, frame);
}
