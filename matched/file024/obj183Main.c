#include "common.h"


typedef struct obj183Main_Struct {
    u8 pad0[0x28];
    s16 unk28;
} obj183Main_Struct;
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_801CF760[];
extern void obj183ShowMessage();
extern void func_8001A804();
extern void gobjSetMidProc();

void obj183Main(s32 arg0, obj183Main_Struct **arg1) {
    u8 sp67;
    u8 i;
    s32 y;

    i = 0;
    do {
        y = (i << 5) + 0x18;
        dobjCreateSprite(arg0, &sp67, 0x66, (s16) y, 0x56, 0x20, 0x40, 0, 0, 0, 0x228, i);
        gobjSetLastDobjColors(arg0, 0xD, 0xD);
        i++;
    } while (i < 8);
    y = (i << 5) + 0x18;
    dobjCreateSprite(arg0, &sp67, 0x66, (s16) y, 0x56, 0x10, 0x40, 0, 0, 0, 0x228, i);
    gobjSetLastDobjColors(arg0, 0xD, 0xD);
    for (i = 0; i < 9; i++) {
        arg1[i]->unk28 = 0x100;
    }
    func_8001A804(0, D_801CF760, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0xFF, 0, 0, 0, 0xFF);
    gobjSetMidProc(arg0, obj183ShowMessage);
}
