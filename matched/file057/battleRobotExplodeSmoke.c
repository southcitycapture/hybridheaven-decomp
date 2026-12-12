#include "common.h"

extern struct battleRobotFragmentInit_SA *D_8038CFB4;
extern void gobjSetMidProc(void *, s32);
extern void (*D_803897C0)(void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt();
typedef struct battleRobotExplodeSmoke_Struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } battleRobotExplodeSmoke_Struct;
typedef struct battleRobotExplodeSmoke_D_8038CFB4 { u8 pad0[0x2C]; battleRobotExplodeSmoke_Struct *unk2C; } battleRobotExplodeSmoke_D_8038CFB4;
typedef struct battleRobotExplodeSmoke_Struct0 { u8 pad[0x90]; s16 unk90; } battleRobotExplodeSmoke_Struct0;
extern void battleRobotExplodeFinish();
void battleRobotExplodeSmoke(battleRobotExplodeSmoke_Struct0 *arg0, s32 arg1) {
    f64 k0;
    s8 i;
    s8 a;
    s32 b, c;
    s32 d;
    battleRobotExplodeSmoke_Struct *v;
    for (k0 = (0.1), i = 0; i < 1; i++) {
        a = randInt(10);
        b = randInt(100);
        c = randInt(100);
        d = randInt(100);
        v = ((battleRobotExplodeSmoke_D_8038CFB4 *)D_8038CFB4)->unk2C;
        fxSpawnParticle((f32)(((f64)(f32)(b - 0x32) * k0) + (f64)v->unk4),
                      (f32)(((f64)(f32)c * k0) + (f64)v->unk8),
                      (f32)(((f64)(f32)(d - 0x32) * k0) + (f64)v->unkC),
                      0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0, 0xFF, 0, 0, a * 4 + 0x50, -2, (f32)((f64)a * 0.02), 0, 0);
    }
    if (arg0->unk90++ >= 0x1A) {
        gobjSetMidProc(arg0, battleRobotExplodeFinish);
    }
}
