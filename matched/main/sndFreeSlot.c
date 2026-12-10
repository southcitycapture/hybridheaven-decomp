#include "common.h"
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern sndStartRamp_Struct D_800CBAC4[];
extern u16 D_800CBAC8[];
extern u32 D_801B5520;
extern void (*D_80047E0C[])(void);
extern void sndStopTrack(s32);


/* GGA: sndFreeSlot */
void sndFreeSlot(u16 arg0) {
    u32 *var_s1;
    s32 var_s0;

    for (var_s0 = 0, var_s1 = &D_801B5520; var_s0 < 0x14; var_s0++) {
        if (D_800CBAC8[arg0] == (*var_s1 & 0x7FFF)) {
            sndStopTrack(var_s0);
        }
        var_s1 = (u32 *)((SndTrack *)var_s1 + 1);
    }
    D_800CBAC4[arg0].unk2 = 0;
    D_800CBAC8[arg0] = D_800CBAC4[arg0].unk2;
}
