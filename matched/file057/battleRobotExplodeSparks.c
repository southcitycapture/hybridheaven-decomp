#include "common.h"
extern s32 D_8038CFB0;
extern void gobjSetMidProc(void *, s32);
extern void (*D_803897C0)(void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt();
extern void gobjGetJointPos(f32 *, s32, u16);
typedef struct battleRobotExplodeSetColor_Struct {
    u8 pad[0x94];
    u8 unk94;
} battleRobotExplodeSetColor_Struct;
typedef struct battleRobotExplodeSmoke_Struct0 { u8 pad[0x90]; s16 unk90; } battleRobotExplodeSmoke_Struct0;
void battleRobotExplodeSmoke(battleRobotExplodeSmoke_Struct0 *arg0, s32 arg1);


void battleRobotExplodeSparks(battleRobotExplodeSetColor_Struct *arg0, s32 arg1) {
    u8 i;
    u8 v;
    u8 c;
    f32 sp[3];
    for (i = 0; i < 5; i++) {
        c = randInt(arg0->unk94);
        gobjGetJointPos(sp, D_8038CFB0, c);
        v = randInt(10);
        fxSpawnParticle(sp[0], sp[1], sp[2], 0.0f, 0.10000000149011612f, 0.0f, 0.0f, 255, 255, 0, 255, 0, 0, v * 4 + 0x80, -v, (f32)((u32)v * 0.03), 1, 0);
    }
    gobjSetMidProc(arg0, battleRobotExplodeSmoke);
}
