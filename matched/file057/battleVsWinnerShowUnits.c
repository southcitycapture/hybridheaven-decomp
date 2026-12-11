#include "context.h"

extern f32 func_8001EAD0(s16);
extern u8 gBattleModeRecord;
extern u8 D_8017DD7D;
extern void battleVsWinnerAddUnits();
void battleVsWinnerWaitExit(s32 arg0, s32 arg1);

typedef struct battleVsWinnerShowUnits_Inner { u8 pad[0xC]; u8 c; u8 d; u8 e; } battleVsWinnerShowUnits_Inner;
typedef struct battleVsWinnerShowUnits_Obj { u8 pad[0x30]; battleVsWinnerShowUnits_Inner *p; } battleVsWinnerShowUnits_Obj;
typedef struct battleVsWinnerShowUnits_Struct {
    u8 pad90[0x90];
    u8 unk90;
    u8 pad91[0xA8 - 0x91];
    u8 unkA8;
    u8 padA9[2];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
} battleVsWinnerShowUnits_Struct;

#define TBL ((battleVsWinnerShowUnits_Obj **)&D_8008DA88)

extern s32 battleVsWinnerAddSprite(void *, s32, s32, u8, s32, s8 *, s32);
void battleVsWinnerShowUnits(battleVsWinnerShowUnits_Struct *arg0, s32 arg1) {
    u8 *a1;
    u8 i;
    s8 s;
    f32 f;
    u8 v;

    if (arg0->unkA8 == 0) {
        a1 = &gBattleModeRecord;
    } else {
        a1 = &D_8017DD7D;
    }
    s = 0;
    if (arg0->unkB0 < 8) {
        for (i = 3; i < arg0->unkAB; i++) {
            if (func_8001EAD0(arg0->unkB0 << 9) < 0.0f) {
                f = -func_8001EAD0(arg0->unkB0 << 9);
            } else {
                f = func_8001EAD0(arg0->unkB0 << 9);
            }
            v = (u32)(f * 255.0f);
            TBL[i]->p->e = v;
            TBL[i]->p->d = v;
            TBL[i]->p->c = v;
        }
        arg0->unkB0++;
        return;
    }
    for (i = 3; i < arg0->unkAB; i++) {
        TBL[i]->p->e = 0;
        TBL[i]->p->c = TBL[i]->p->d = TBL[i]->p->e;
    }
    if (*a1 % 10 != 0) {
        battleVsWinnerAddSprite(arg0, 0x32, 0x50, arg0->unkA8, 0xB, (s8 *)&s, arg0->unk90++);
        arg0->unkAB = gobjCollectDobjs(arg0);
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battleVsWinnerAddUnits);
        return;
    }
    gobjSetMidProc(arg0, battleVsWinnerWaitExit);
}
