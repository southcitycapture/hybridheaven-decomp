#include "common.h"
extern void gobjSetMidProc(void *, s32);
extern void func_8001B204();
void battleResultAddSprite(void *arg0, s16 arg1, s16 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, s8 *arg7);
typedef struct battleStatResultNext_Struct {
    u8 pad0[0xA9];
    u8 unkA9;
    u8 padAA[6];
    s16 unkB0;
} battleStatResultNext_Struct;

extern u8 battleGetStatLevelShown();
extern s32 battleGetStatValue();
extern u8 D_80389B64[];
extern const u8 D_8038CAE0[];
extern const u8 D_8038CB00[];
typedef struct battleStatResultShowRow_Struct {
    u8 pad0[0x90];
    u16 unk90[6];
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[8];
    u8 unkA9;
    u8 padAA[6];
    s16 unkB0;
} battleStatResultShowRow_Struct;
extern battleStatResultShowRow_Struct *D_80005670(void *, void *);
struct battleStatResultNext_Struct;
void battleStatResultNext(struct battleStatResultNext_Struct *arg0, s32 arg1);

void battleStatResultShowRow(battleStatResultShowRow_Struct *arg0, s32 arg1) {
    u8 sp67;
    u16 sp58[6];
    s32 v;
    u8 w;
    u8 sp52;
    battleStatResultShowRow_Struct *p;

    sp58[0] = arg0->unk90[0];
    sp58[1] = arg0->unk90[1];
    sp58[2] = arg0->unk90[2];
    sp58[3] = arg0->unk90[3];
    sp58[4] = arg0->unk90[4];
    sp58[5] = arg0->unk90[5];
    v = arg0->unkA9;
    if ((1 << v) & arg0->unkA0) {
        battleResultAddSprite(arg0, 0x2E, (s16)(v * 14 + 0x64), 0xC0, 0xC0, 0xC0, v + 6, &sp67);
        sp52 = battleGetStatLevelShown(arg0->unkA9);
        arg1 = battleGetStatValue(arg0->unkA9);
        w = arg0->unkA9;
        func_8001B204(w, 0x75, (s16)(w * 14 + 0x64), D_8038CAE0, 1, 2, sp52, 0, 0, sp58[w], 1, 2, arg1);
        p = D_80005670(arg0, D_80389B64);
        p->unkA9 = arg0->unkA9 + 3;
        p->unkB0 = 2;
    } else {
        battleResultAddSprite(arg0, 0x2E, (s16)(v * 14 + 0x64), 0x60, 0x60, 0x60, v + 6, &sp67);
        sp52 = battleGetStatLevelShown(arg0->unkA9);
        arg1 = battleGetStatValue(arg0->unkA9);
        w = arg0->unkA9;
        func_8001B204(w, 0x75, (s16)(w * 14 + 0x64), D_8038CB00, 1, 0, sp52, 0, arg1);
    }
    arg0->unkB0 = 0xA;
    gobjSetMidProc(arg0, battleStatResultNext);
}
