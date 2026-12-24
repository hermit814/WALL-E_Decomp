// remote.c
// Functions are listed in the order of the original object.

#include "ax_int.h"

typedef struct { u32 mode; int main[4]; int aux[4]; struct { u16 vMain, vMain1, vAux, vAux1; } v[4]; } MIXRmtChannel;
u16 __MIXGetVolume(int);
MIXRmtChannel __s_MIXRmtChannel[96];
MIXRmtChannel *__MIXRmtChannel;

// 0x80317924, size 0x4C
void MIXRmtSetVolumes(AXVPB *axvpb, u32 mode, int m0, int m1, int m2, int m3, int a0, int a1, int a2, int a3) {
    MIXRmtChannel *p;
    p = &__MIXRmtChannel[axvpb->index];
    p->mode |= mode & 0xf;
    p->main[0] = m0;
    p->main[1] = m1;
    p->main[2] = m2;
    p->main[3] = m3;
    p->aux[0] = a0;
    p->aux[1] = a1;
    p->aux[2] = a2;
    p->aux[3] = a3;
    p->mode |= 0x40000000;
}

// 0x80317970, size 0x43C
void __MIXRmtUpdateSettings(int chan, AXVPB *axvpb) {
    MIXRmtChannel *p;
    u16 *q;
    u16 ctrl;
    p = &__MIXRmtChannel[chan];
    if (p->mode & 0xc0000000) {
        if (p->mode & 0x80000000) {
            p->v[0].vMain = p->v[0].vMain1;
            p->v[0].vAux = p->v[0].vAux1;
            p->v[1].vMain = p->v[1].vMain1;
            p->v[1].vAux = p->v[1].vAux1;
            p->v[2].vMain = p->v[2].vMain1;
            p->v[2].vAux = p->v[2].vAux1;
            p->v[3].vMain = p->v[3].vMain1;
            p->v[3].vAux = p->v[3].vAux1;
            p->mode &= ~0x80000000;
        }
        if (p->mode & 0x40000000) {
            p->v[0].vMain1 = __MIXGetVolume(p->main[0]);
            p->v[1].vMain1 = __MIXGetVolume(p->main[1]);
            p->v[2].vMain1 = __MIXGetVolume(p->main[2]);
            p->v[3].vMain1 = __MIXGetVolume(p->main[3]);
            if (p->mode & 1) p->v[0].vAux1 = __MIXGetVolume(p->aux[0]);
            else p->v[0].vAux1 = __MIXGetVolume(p->main[0] + p->aux[0]);
            if (p->mode & 2) p->v[1].vAux1 = __MIXGetVolume(p->aux[1]);
            else p->v[1].vAux1 = __MIXGetVolume(p->main[1] + p->aux[1]);
            if (p->mode & 4) p->v[2].vAux1 = __MIXGetVolume(p->aux[2]);
            else p->v[2].vAux1 = __MIXGetVolume(p->main[2] + p->aux[2]);
            if (p->mode & 8) p->v[3].vAux1 = __MIXGetVolume(p->aux[3]);
            else p->v[3].vAux1 = __MIXGetVolume(p->main[3] + p->aux[3]);
            p->mode &= ~0x40000000;
            p->mode |= 0x80000000;
        }
        q = (u16 *)&axvpb->pb.rmtMix;
        ctrl = 0;
        if ((*q++ = p->v[0].vMain)) ctrl |= 0x1;
        if ((*q++ = (p->v[0].vMain1 - p->v[0].vMain) / 18)) ctrl |= 0x2;
        if ((*q++ = p->v[0].vAux)) ctrl |= 0x4;
        if ((*q++ = (p->v[0].vAux1 - p->v[0].vAux) / 18)) ctrl |= 0x8;
        if ((*q++ = p->v[1].vMain)) ctrl |= 0x10;
        if ((*q++ = (p->v[1].vMain1 - p->v[1].vMain) / 18)) ctrl |= 0x20;
        if ((*q++ = p->v[1].vAux)) ctrl |= 0x40;
        if ((*q++ = (p->v[1].vAux1 - p->v[1].vAux) / 18)) ctrl |= 0x80;
        if ((*q++ = p->v[2].vMain)) ctrl |= 0x100;
        if ((*q++ = (p->v[2].vMain1 - p->v[2].vMain) / 18)) ctrl |= 0x200;
        if ((*q++ = p->v[2].vAux)) ctrl |= 0x400;
        if ((*q++ = (p->v[2].vAux1 - p->v[2].vAux) / 18)) ctrl |= 0x800;
        if ((*q++ = p->v[3].vMain)) ctrl |= 0x1000;
        if ((*q++ = (p->v[3].vMain1 - p->v[3].vMain) / 18)) ctrl |= 0x2000;
        if ((*q++ = p->v[3].vAux)) ctrl |= 0x4000;
        if ((*q++ = (p->v[3].vAux1 - p->v[3].vAux) / 18)) ctrl |= 0x8000;
        axvpb->pb.rmtMixerCtrl = ctrl;
        axvpb->sync |= 0x3000000;
    }
}

// 0x80317DAC, size 0x58
void __MIXRmtResetChannel(int chan) {
    MIXRmtChannel *p;
    p = &__MIXRmtChannel[chan];
    p->mode = 0;
    p->main[0] = 0;
    p->main[1] = 0;
    p->main[2] = 0;
    p->main[3] = 0;
    p->aux[0] = -960;
    p->aux[1] = -960;
    p->aux[2] = -960;
    p->aux[3] = -960;
    p->v[0].vMain = p->v[0].vAux = p->v[1].vMain = p->v[1].vAux = p->v[2].vMain = p->v[2].vAux = p->v[3].vMain = p->v[3].vAux = 0;
}
