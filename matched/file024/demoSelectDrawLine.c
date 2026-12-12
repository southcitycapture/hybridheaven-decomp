#include "context.h"

typedef struct demoSelectDrawLine_Struct {
    u8 pad0[0x8];
    u8 unk8[0x1E];      /* the text msgPrintf prints (its format argument) */
    u8 unk26;
    u8 pad27;
    s16 unk28;
    s16 unk2A;
} demoSelectDrawLine_Struct;

extern void msgSetLinePos(u8, s16, s16, s32);
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern u8 D_801CF620[];

void demoSelectDrawLine(demoSelectDrawLine_Struct *arg0, s16 arg1, u8 arg2) {
    s16 temp_s0;
    s32 var_a3;

    temp_s0 = arg0->unk2A + arg1 + 0x78;
    if ((temp_s0 < 0x6B) || (temp_s0 >= 0xBA)) {
        msgPrintf(arg0->unk26, 0, 0, D_801CF620);
        return;
    }
    msgPrintf(arg0->unk26, arg0->unk28, temp_s0, arg0->unk8, 0, (s32) arg2);
    var_a3 = 0;
    if (temp_s0 < 0x78) {
        var_a3 = (temp_s0 - 0x78) & 0xFF;
    }
    if ((temp_s0 + 0xD) >= 0xBA) {
        var_a3 = (temp_s0 - 0xAC) & 0xFF;
    }
    msgSetLinePos(arg0->unk26, arg0->unk28, temp_s0, var_a3);
}
