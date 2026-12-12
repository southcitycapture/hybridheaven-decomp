#include "context.h"
extern void gobjSetMidProc(s32, void *);

extern void dobjCreateSpriteLocal(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void gobjSetLastDobjColors(void *, s32, s32);
extern void itemGetWindowIdle(s32 arg0, s32 arg1);

void itemGetWindowInit(void *arg0, s32 arg1) {
    u8 sp47[4];

    dobjCreateSpriteLocal(arg0, &sp47[3], 0x66, 0x50, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 0);
    gobjSetLastDobjColors(arg0, 2, 0);
    dobjCreateSpriteLocal(arg0, &sp47[3], 0x76, 0x60, 0xA6, 0x80, 0x20, 0, 0, 0xFF, 0xCB, 1);
    gobjSetLastDobjColors(arg0, 2, 0);
    dobjCreateSpriteLocal(arg0, &sp47[3], 0x66, 0xE0, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 2);
    gobjSetLastDobjColors(arg0, 2, 0);
    gobjSetMidProc(arg0, itemGetWindowIdle);
}
