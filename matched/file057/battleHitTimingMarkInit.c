#include "context.h"
extern void gobjSetMidProc(void *, s32);
void battleHitTimingMarkWait(void *arg0, s32 arg1);

struct battleHitTimingMarkInit_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0xB0 - 0x91];
    s16 unkB0;
};

extern void battleHitTimingMarkAddSprite(void *, s32, s32, u8, u8 *);

void battleHitTimingMarkInit(struct battleHitTimingMarkInit_Struct *arg0, s32 arg1) {
    u8 sp27;
    u8 temp_a3;

    temp_a3 = arg0->unk90;
    if (temp_a3 == 0) {
        battleHitTimingMarkAddSprite(arg0, 0x7C, 0x6E, 0, &sp27);
    } else {
        battleHitTimingMarkAddSprite(arg0, 0x88, 0x6E, temp_a3, &sp27);
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, &battleHitTimingMarkWait);
}
