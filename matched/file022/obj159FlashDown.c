#include "context.h"

u16 randInt(s32 arg0, void *arg1, void *arg2);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void func_802428B8();

typedef struct obj159FlashDown_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
} obj159FlashDown_Arg0;

void obj159FlashDown(void *arg0, void *arg1) {
    s32 temp_v0;

    ((u8 *) &D_801BBBF0)[0xF20] = (u8) (((u8 *) &D_801BBBF0)[0xF20] - 0x4B);
    temp_v0 = ((obj159FlashDown_Arg0 *)arg0)->unk90;
    ((obj159FlashDown_Arg0 *)arg0)->unk90 = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((u8 *) &D_801BBBF0)[0xF20] = 0;
        ((obj159FlashDown_Arg0 *)arg0)->unk90 = randInt(0x32, &D_801BBBF0, arg0);
        gobjSetMidProc(arg0, func_802428B8);
    }
}
