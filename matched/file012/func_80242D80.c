#include "context.h"

struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};

extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern void sndPlay(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s32 roomIsTransitionActive(void);
extern u16 D_80089358;
extern struct func_80242D80_Struct D_80089474;
extern struct func_80242D80_Struct gGameWork;
extern u8 D_8024917C[];
extern u8 D_80249188[];

void func_80242D80(void) {
    if (D_80089358 & 0x10) {
        msgPrintf(0x13, 0x18, 0xD0, D_8024917C);
    } else {
        msgPrintf(0x13, 0, 0, D_80249188);
    }
    if ((roomIsTransitionActive() == 0) && (D_80089474.unk4 & 0xF000)) {
        gGameWork.unk4 = 0x73;
        roomRequestChange(2, gGameWork.unk4, 1, 1, 2);
        sndPlay(0xA);
    }
}
