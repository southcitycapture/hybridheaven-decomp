#include "common.h"

extern s32 D_801E8468;
extern f32 D_801E846C;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64 time);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern s32 func_801DAAF0[];
struct demo14Cut0Task4Thread1Act6Wait_StructE { u8 pad[8]; f32 unk8; };
struct demo14Cut0Task4Thread1Act6Wait_StructD { u8 pad[0x2C]; struct demo14Cut0Task4Thread1Act6Wait_StructE *unk2C; };
struct demo14Cut0Task4Thread1Act6Wait_StructC { u8 pad[0x24]; struct demo14Cut0Task4Thread1Act6Wait_StructD *unk24; };
struct demo14Cut0Task4Thread1Act6Wait_StructB { u8 pad[8]; struct demo14Cut0Task4Thread1Act6Wait_StructC *unk8; };
struct demo14Cut0Task4Thread1Act6Wait_StructA { u8 pad[8]; struct demo14Cut0Task4Thread1Act6Wait_StructB *unk8; };
s32 demo14Cut0Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    f64 elapsed;

    switch (D_801E8468) {
    case 0:
        D_801E8468 = 1;
        break;
    case 1:
        D_801E8468 = 2;
        break;
    case 2:
        D_801E8468 = 3;
        break;
    case 3:
        if (demoTimeElapsed(0x1AABCCB) != 0) {
            D_801E8468 = 4;
        }
        break;
    case 4:
        D_801E8468 = 5;
        break;
    case 5:
        if (demoTimeElapsed(0x1D8838B) != 0) {
            D_801E8468 = 6;
        }
        break;
    case 6:
        D_801E8468 = 7;
        break;
    case 7:
        demoTimerStop(4, 1);
        return 5;
    }
    if (D_801E8468 < 6) {
        elapsed = func_80034C24(demoTimerGetMicros(4, 1));
        ((struct demo14Cut0Task4Thread1Act6Wait_StructA **)func_801DAAF0)[9]->unk8->unk8->unk24->unk2C->unk8 =
            (25.0f - D_801E846C) * ((f32)(elapsed / 1000000.0) / 9.03333282f) + D_801E846C;
    }
    return 4;
}
