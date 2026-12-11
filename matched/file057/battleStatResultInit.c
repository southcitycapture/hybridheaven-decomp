#include "context.h"

typedef struct battleStatResultInit_Globals {
    u16 unk0;
    u8 pad2[6];
    u16 unk8;
    u8 pad10[0x36];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
} battleStatResultInit_Globals;

typedef struct battleStatResultInit_Obj {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 pad9C[4];
    s8 unkA0;
    u8 padA1[8];
    u8 unkA9;
    u8 padAA[6];
    s16 unkB0;
} battleStatResultInit_Obj;

extern battleStatResultInit_Globals gPlayerParams;
extern void battleStatResultClose();
extern void battleResultAddSprite(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, u8 *a7);
extern void battleStatResultDelay(void *, s32);
extern s8 battleAwardWinStatExp(void);
extern void dobjCreateFillRect2(void *, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void battleStatResultInit(battleStatResultInit_Obj *arg0, s32 arg1) {
    s8 sp57;
    s8 temp_v0;

    arg0->unk90 = gPlayerParams.unk0;
    arg0->unk92 = gPlayerParams.unk8;
    arg0->unk94 = gPlayerParams.unk40;
    arg0->unk96 = gPlayerParams.unk42;
    arg0->unk98 = gPlayerParams.unk46;
    arg0->unk9A = gPlayerParams.unk44;
    temp_v0 = battleAwardWinStatExp();
    arg0->unkA0 = temp_v0;
    if (!(temp_v0 & 0xFF)) {
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battleStatResultClose);
        return;
    }
    arg0->unkA9 = 0;
    dobjCreateFillRect2(arg0, &sp57, 0x24, 0x56, 0xF0, 0x64, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    battleResultAddSprite(arg0, 0xA6, 0x58, 0xFF, 0xFF, 0xFF, 0x18, &sp57);
    battleResultAddSprite(arg0, 0x73, 0x58, 0xC0, 0xC0, 0xC0, 0xC, &sp57);
    arg0->unkB0 = 0xA;
    gobjSetMidProc(arg0, battleStatResultDelay);
}
