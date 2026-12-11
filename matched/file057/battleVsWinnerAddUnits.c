#include "common.h"
extern u8 gBattleModeRecord;
extern u8 D_8017DD7D;
extern u8 *D_8008DA88;
typedef struct battleVsWinnerShowUnits_Inner { u8 pad[0xC]; u8 c; u8 d; u8 e; } battleVsWinnerShowUnits_Inner;
typedef struct battleVsWinnerShowUnits_Obj { u8 pad[0x30]; battleVsWinnerShowUnits_Inner *p; } battleVsWinnerShowUnits_Obj;
#define TBL ((battleVsWinnerShowUnits_Obj **)&D_8008DA88)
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

extern void gobjSetMidProc(void *, s32);
extern s32 gobjCollectDobjs(void *);
extern f32 func_8001EAD0(s16);
extern s32 battleVsWinnerAddSprite(void *, s32, s32, u8, s32, s8 *, s32);
extern void battleVsWinnerWaitExit(s32, s32);

void battleVsWinnerAddUnits(battleVsWinnerShowUnits_Struct *arg0, u8 *limit) {
    u32 intensity;
    u8 side;
    s8 sp42;
    f32 value;

    limit = arg0->unkA8 == 0 ? &gBattleModeRecord : &D_8017DD7D;
    sp42 = 0;
    if (arg0->unkB0 < 4) {
        if (func_8001EAD0((s16)(arg0->unkB0 << 10)) < 0.0f) {
            value = -func_8001EAD0((s16)(arg0->unkB0 << 10));
        } else {
            value = func_8001EAD0((s16)(arg0->unkB0 << 10));
        }
        intensity = (u32)(value * 255.0f);
        TBL[arg0->unkAB - 1]->p->e = intensity;
        TBL[arg0->unkAB - 1]->p->d = intensity;
        TBL[arg0->unkAB - 1]->p->c = intensity;
        arg0->unkB0++;
    } else {
        TBL[arg0->unkAB - 1]->p->e = 0;
        TBL[arg0->unkAB - 1]->p->c = TBL[arg0->unkAB - 1]->p->d = TBL[arg0->unkAB - 1]->p->e;
        arg0->unkB0 = 0;
        side = arg0->unk90;
        if (side < *limit % 10) {
            side = arg0->unkA8;
            battleVsWinnerAddSprite(arg0, 0x32, 0x50, side, 0xB, &sp42, arg0->unk90++);
            arg0->unkAB = gobjCollectDobjs(arg0);
        } else {
            gobjSetMidProc(arg0, battleVsWinnerWaitExit);
        }
    }
}
