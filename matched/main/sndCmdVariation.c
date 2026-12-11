#include "common.h"
extern u8 D_80048220[];
extern u8 *D_800CBDA0;
struct sndCmdTempo_Struct {
    u8 pad[0x18];
    s16 unk18;
    u8 pad2[0x1D - 0x1A];
    u8 unk1D;
};
extern struct sndCmdTempo_Struct *D_800CBDA4;


struct sndCmdVariation_Struct {
    u16 unk0;
    u8 pad2[2];
    SndLimit *unk4;
    s16 unk8;
};
struct sndCmdVariation_StructLast {
    u8 command;
};
extern SndLimit D_800488A4[][8];
extern struct sndCmdVariation_StructLast D_800498E8;
extern u8 D_800498EC;
extern u16 gSndTicks;
extern u8 D_800CBDB3;
extern struct sndCmdVariation_Struct D_800CBDB8[];
extern u16 D_800CBE10;

void sndCmdVariation(void) {
    u8 cmd;
    s32 thr;
    s32 idx;
    u16 r;
    u8 v;
    s32 count;

    cmd = *D_800CBDA0++;
    thr = (u8)(0xFF - *D_800CBDA0++);
    count = D_800CBDB3;
    if (count < 2) {
        if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == 0x1D3 &&
            ((SndTrack *)D_800CBDA4)->stopFadeLevel != 0) {
            return;
        }
        D_800CBE10++;
        idx = D_800CBE10 & 0x7F;
        r = D_80048220[idx++] << 8;
        idx &= 0x7F;
        r += D_80048220[idx];
        r += (D_800CBE10 >> 7) + (gSndTicks >> 1);
        if ((r & 0xFF) >= thr) {
            v = r >> 8;
            v &= 7;
            if (cmd == D_800498E8.command && v == D_800498EC) {
                v = (v + 1) & 7;
            }
            D_800498E8.command = cmd;
            D_800498EC = v;
            D_800CBDB8[count].unk0 = r;
            D_800CBDB8[count].unk4 = &D_800488A4[cmd][v];
            D_800CBDB8[count].unk8 = ((SndTrack *)D_800CBDA4)->id >> 16;
            D_800CBDB3 = count + 1;
        }
    }
}
