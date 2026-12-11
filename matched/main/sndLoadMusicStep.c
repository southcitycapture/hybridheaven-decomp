#include "common.h"
extern void (*D_80047E0C[])(void);

extern u8 *romDecode(u32, u8 *, s32);
extern void sndStartMusicSeq(u16, u8);
extern u8 *D_800479E8[];
extern u8 *D_80047BF4[];
extern u8 gFileLoaderBusy;
extern s8 D_800CBB21;
extern u16 D_800CBB4C;
extern u8 D_800CBB4E;
typedef struct sndLoadMusicStep_StructBank {
    u8 bank;
    u8 pad[3];
} sndLoadMusicStep_StructBank;
extern sndLoadMusicStep_StructBank D_80153072[];
extern u8 D_801B6600[];
extern u8 D_801B8600[];

void sndLoadMusicStep(void) {
    s32 size;
    s32 index;
    s32 bank;

    if (--D_800CBB4E == 0) {
        if (gFileLoaderBusy != 0) {
            D_800CBB4E = 1;
            return;
        }
        D_800CBB21 = D_800CBB4C;
        index = (u16)(D_800CBB4C - 0x10);
        size = D_80047BF4[index] - D_800479E8[index];
        bank = D_80153072[index].bank;
        if (bank != 0) {
            romDecode(D_800479E8[index], D_801B8600 + (bank << 12) - 0x1000, size);
        } else {
            romDecode(D_800479E8[index], D_801B6600, size);
        }
        sndStartMusicSeq(D_800CBB4C, 5);
        D_800CBB4C = 0;
    }
}
