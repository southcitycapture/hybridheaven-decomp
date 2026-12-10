#include "context.h"

extern void joySetRepeat(s32, u16, u16, u8);
extern s32 dobjCreateSprite(void *, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern const u8 D_8018FAD8[];
extern const u8 D_8018FAE8[];
extern const u8 D_8018FB00[];
extern u8 pauseMenuSelect[];

void pauseMenuBuild(itemMenuSlotHasItem_Struct *arg0, pauseMenuUpdateHighlight_Struct **arg1) {
    u8 buf[4];
    u8 s0;

    buf[0] = 0;
    joySetRepeat(0x0F000F0F, 0xA, 2, 0);
    arg0->unk91 = 0;
    buf[2] = gobjCollectDobjs(arg0);
    s0 = dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0x1A, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0x60, 0x5C, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0xA6, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0x60, 0x84, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    gPauseMenuFrames = arg1[buf[2]];
    buf[2] = gobjCollectDobjs(arg0);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0x26, 0x70, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 2);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0x6C, 0x5C, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 0);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0xB2, 0x70, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 1);
    if (s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0x6C, 0x84, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 3)) {
    }
    gPauseMenuLabels = arg1[buf[2]];
    dobjCreateSprite(arg0, (s8 *)buf, 4, 0x95, 0xA1, 0x10, 0x10, 0, 0, 0xFF, 0x20E, 5);
    func_8001B204(2, 0x7D0, 0xA0, D_8018FAD8);
    func_8001B204(0, 0x7D0, 0xD0, D_8018FAE8);
    {
        extern s32 func_8001B204();
        func_8001B204(1, 0x7D0, 0xD0, D_8018FB00, 1);
    }
    arg0->unk94 = 1;
    pauseMenuUpdateHighlight((u8 *)arg0);
    gobjSetMidProc(arg0, pauseMenuSelect);
}
