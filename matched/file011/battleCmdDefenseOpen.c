#include "context.h"

struct battleCmdDefenseOpen_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct battleCmdDefenseOpen_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
struct battleCmdDefenseOpen_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct battleCmdDefenseOpen_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xC];
    s32 unkEC;
    u8 pad2[0xF40];
    u8 unk1030;
};
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern s8 battleFighterFacingOpponent(s32);
extern void dobjDestroy(s32);
extern struct battleCmdDefenseOpen_Glob gGameWork;
extern void battleCmdDefenseMenuInit();
extern void battleCmdDefenseDir8Init();

void battleCmdDefenseOpen(struct battleCmdDefenseOpen_Struct0 *arg0, s32 *arg1) {
    s32 a0;
    s8 sp4B;
    struct battleCmdDefenseOpen_Struct1 *sp44;

    sp4B = 0;
    sp44 = arg0->unk9C;
    if (arg0->unk24 == 0) {
        dobjCreateSprite(arg0, &sp4B, 0x66, 0x78, 0x7A, 0x50, 0x10, 0, 0, 0xFF, 0x220, 0x16);
    }
    if (arg0->unkAC < 0x11) {
        dobjPulseColors(arg0->unk24, 0x300, 4, 0xB, 1, 4, 3);
        return;
    }
    sndPlay2(0x276);
    if (gGameWork.unk1030 == 0) {
        a0 = gGameWork.unkEC;
    } else {
        a0 = gGameWork.unkDC;
    }
    arg0->unkA8 = battleFighterFacingOpponent(a0);
    if (arg0->unkA8 == 0 && (sp44->unk38 >> 31) == 0 && battleCmdSelfFlag19Set((void *)arg0) == 0) {
        gobjSetMidProc(arg0, battleCmdDefenseDir8Init);
        return;
    }
    dobjDestroy(*arg1);
    gobjSetMidProc(arg0, battleCmdDefenseMenuInit);
}
