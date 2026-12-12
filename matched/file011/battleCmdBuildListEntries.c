#include "common.h"
#ifndef ARG0_80235394
void sndPlay2(s32);
#endif
typedef struct battleCmdSlideWindow_Struct {
    u8 pad0[0xA2];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
} battleCmdSlideWindow_Struct;
#define ARG0_80235394 ((battleCmdSlideWindow_Struct *)arg0)
extern u8 D_802407E8[];
u8 gobjCollectDobjs();
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
typedef struct battleCmdBuildListEntries_Obj {
    u8 pad[0xA1];
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad2[0xC];
    u8 *unkB0;
} battleCmdBuildListEntries_Obj;
typedef struct battleCmdBuildListEntries_Tgt {
    u8 pad[0x22];
    u8 unk22;
} battleCmdBuildListEntries_Tgt;
s32 battleCmdStrLen(u8 *arg0);


typedef struct battleCmdBuildListEntries_Item {
    u8 unk0;
    u8 pad[3];
    s32 ***unk4;
} battleCmdBuildListEntries_Item;
typedef struct battleCmdBuildListEntries_Ent {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    u8 unk8;
    u8 pad[3];
} battleCmdBuildListEntries_Ent;

#define FUNC_80234AFC_E ((battleCmdBuildListEntries_Ent *)D_802407E8 + i)

void battleCmdBuildListEntries(battleCmdBuildListEntries_Obj *arg0, battleCmdBuildListEntries_Tgt **arg1) {
    s8 h;
    s8 r;
    s8 sp7D;
    u8 i;
    u8 k;
    s16 y;
    s32 x;
    battleCmdBuildListEntries_Item *base;
    battleCmdBuildListEntries_Item *it;

    sp7D = 0;
    base = (battleCmdBuildListEntries_Item *)(arg0->unkB0 + 4);
    for (i = 0; i < arg0->unkA3; i++) {
        k = arg0->unkA1 * 5 + i - 5;
        it = (battleCmdBuildListEntries_Item *)((u8 *)base + (k << 3));
        FUNC_80234AFC_E->unk4 = (s32)**it->unk4;
        FUNC_80234AFC_E->unk8 = it->unk0;
        h = battleCmdStrLen((u8 *)**it->unk4) / 2;
        x = (s16)(arg0->unkA2 * -0x118 + 0xA0);
        y = arg0->unkA3 * -9 + i * 0x12 + 0x85;
        r = gobjCollectDobjs(arg0);
        FUNC_80234AFC_E->unk0 = x;
        FUNC_80234AFC_E->unk2 = y;
        dobjCreateSprite((s32)arg0, &sp7D, 0x26, (s16)x, y, h * 8, 0x10, 0, 0, 0xFF, 0x220, 3);
        arg1[r]->unk22 = 0;
    }
}
#undef FUNC_80234AFC_E
