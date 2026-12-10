#include "context.h"

extern void itemMenuInit();

typedef struct itemMenuBattleInit_Inner {
    u8 pad[0x94];
    s32 unk94;
} itemMenuBattleInit_Inner;

typedef struct itemMenuBattleInit_Struct {
    u8 pad0[0xC];
    itemMenuBattleInit_Inner *unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
    u8 pad2[0xA4 - 0x94];
    s32 unkA4;
} itemMenuBattleInit_Struct;

void itemMenuBattleInit(itemMenuBattleInit_Struct *arg0, s32 arg1) {
    D_801BCC25 = 3;
    arg0->unk92 = 2;
    arg0->unkA4 = arg0->unkC->unk94;
    arg0->unk93 = 2;
    gobjSetMidProc(arg0, (void *) itemMenuInit);
}
