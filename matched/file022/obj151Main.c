#include "common.h"
typedef struct {
    u8 pad[0x22];
    u8 unk22;
} obj151Main_Obj;
typedef struct {
    u8 pad[0x24];
    obj151Main_Obj *unk24;
} obj151Main_Mid;
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0xDC - 4];
    obj151Main_Mid *unkDC;
    u8 padE0[0xF5 - 0xE0];
    u8 unkF5;
    u8 padF6[0xF20 - 0xF6];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
} obj151Main_Struct;
extern obj151Main_Struct gGameWork;
extern u16 D_802528A0[];
extern f32 D_802528B0[];
extern u8 D_802528C0;
extern u8 D_802528C1;
extern u8 D_802528C2;
void obj151SpawnGlows(s32 arg0, u16 arg1);
typedef struct {
    u8 pad[0x30];
    f32 *unk30;
} obj151Main_Inner;

f32 a10FallSpeedStep(f32 arg0);
f32 a10SinOffset(f32 arg0, u16 arg1, f32 arg2, u16 arg3);
s32 a10FlashPattern(u16 arg0);
s32 a10RumblePattern(u16 arg0);

extern s16 D_801BCAE0;
extern void sndPlay();
extern void hudHpHide();
extern void func_801C3B2C();
extern void func_801C3B10();
extern s32 rumblePlay();
extern s32 gfxIsHiRes();
extern s32 gfxIsHiResVariant0();
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern const u8 D_802525DC[];
extern f32 D_802526A8;
extern f32 D_802526AC;
extern f32 D_802526B0;
extern f32 D_802526B4;
extern f32 D_802526B8;
extern void D_80242C38(u16);

void obj151Main(s32 arg0, obj151Main_Inner **arg1) {
    f32 fv1;
    f32 sp70;
    u8 i;
    u16 v;
    u16 speed;

    if (gGameWork.unkDC != NULL) {
        if (gGameWork.unkDC->unk24 != NULL && gGameWork.unkF5 != 0) {
            gGameWork.unkDC->unk24->unk22 = 0;
            hudHpHide();
            D_801BCAE0 = 0x10;
            func_801C3B2C(0);
            func_801C3B10(0);
            if (D_802528A0[4] == 0x5A) {
                sndPlay(0x270);
            } else if (D_802528A0[4] == 0x12C) {
                D_802528A0[3] = 1;
            } else if (D_802528A0[4] == 0x140) {
                D_802528A0[0] = 1;
            } else if (D_802528A0[4] == 0x168) {
                D_802528A0[2] = 1;
                D_802528A0[1] = 1;
            }
            for (i = 0; i < 4; i++) {
                if (D_802528A0[i] >= 0xA1) {
                    D_802528B0[i] = a10FallSpeedStep(D_802528B0[i]);
                    arg1[i]->unk30[2] += D_802528B0[i];
                    D_802528A0[i]++;
                } else if (D_802528A0[i] >= 0x15) {
                    v = D_802528A0[i] - 0x14;
                    arg1[i]->unk30[2] = a10SinOffset(arg1[i]->unk30[2], v, 1.0f, 0x800);
                    D_802528A0[i]++;
                } else {
                    if (D_802528A0[i] <= 0) {
                        continue;
                    }
                    D_802528A0[i]++;
                }
            }
            if ((D_802528A0[4] >= 0x96 && D_802528A0[4] < 0x12C) || D_802528A0[4] >= 0x12C) {
                if (a10FlashPattern(D_802528A0[4]) != 0) {
                    gGameWork.unkF20 += (0xFF - gGameWork.unkF20) * 0.25;
                    gGameWork.unkF21 += (0x64 - gGameWork.unkF21) * 0.25;
                    gGameWork.unkF22 += (0x64 - gGameWork.unkF22) * 0.25;
                } else {
                    gGameWork.unkF20 += (D_802528C0 - gGameWork.unkF20) * 0.25;
                    gGameWork.unkF21 += (D_802528C1 - gGameWork.unkF21) * 0.25;
                    gGameWork.unkF22 += (D_802528C2 - gGameWork.unkF22) * 0.25;
                }
            }
            D_80242C38(D_802528A0[4]);
            obj151SpawnGlows(arg0, D_802528A0[4]);
            if (D_802528A0[4] == 0x5A) {
                rumblePlay(0, 0, 0x3C);
            }
            if (D_802528A0[4] == 0x96) {
                rumblePlay(0, 3, 0x5A);
            }
            if (D_802528A0[4] == 0xF0) {
                rumblePlay(0, 1, 0x3C);
            }
            if (D_802528A0[4] >= 0x12C) {
                if (a10RumblePattern(D_802528A0[4]) != 0) {
                    rumblePlay(0, 7, 0xA);
                } else {
                    rumblePlay(0, 0, 0xA);
                }
            }
            if (gfxIsHiRes() != 0) {
                if (gfxIsHiResVariant0() != 0) {
                    speed = 0x900;
                } else {
                    speed = 0x700;
                }
            } else {
                speed = 0x800;
            }
            if (D_802528A0[4] >= 0x12D) {
                sp70 = a10SinOffset(-652.0f, D_802528A0[4], 3.0f, speed);
                fv1 = a10SinOffset((-739.0f), D_802528A0[4], 3.0f, speed);
            } else if (D_802528A0[4] >= 0x97) {
                sp70 = a10SinOffset(-652.0f, D_802528A0[4], 2.0f, speed);
                fv1 = a10SinOffset((-739.0f), D_802528A0[4], 2.0f, speed);
            } else if (D_802528A0[4] >= 0x5B) {
                sp70 = a10SinOffset(-652.0f, D_802528A0[4], 1.0f, speed);
                fv1 = a10SinOffset((-739.0f), D_802528A0[4], 1.0f, speed);
            } else {
                sp70 = -652.0f;
                fv1 = (-739.0f);
            }
            camera_changeEX(D_802525DC, 0x1F1, arg0, 0, 1, 10.0f, 561.0f, sp70, 114.0f, 10.0f, 195.0f, fv1, -100.0f, 0.0f, 35.0f, -1, -1);
            if (D_802528A0[4]++ == 0x258) {
                gGameWork.unk2 = 2;
                roomRequestChange(0xF, 0x5B, 2, 2, 2);
            }
        }
    }
}
