#include "context.h"
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(playerDamageCheckDead_StructB *arg0);
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageRecover_S { s32 a; s32 b; s32 c; } playerDamageRecover_S;
typedef struct playerDamageRecover_P { u8 pad[0x1C]; s32 unk1C; } playerDamageRecover_P;
typedef struct playerDamageRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; playerDamageRecover_P *unk5C; } playerDamageRecover_O;
typedef struct playerDamageRecover_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } playerDamageRecover_B;
extern playerDamageRecover_S gPlayerIdleMotionReq;
extern s16 gPlayerRecoverTimer;
extern u8 D_8038A93E;
extern playerDamageRecover_B gGameWork_;
extern u16 motionBlendToAll(s32, s32, playerDamageRecover_S, s32);
extern void func_801C4A5C(void *, s32);
extern u8 playerMoveMain[];
void playerDamageRecover(playerDamageRecover_O *arg0, s32 arg1) {
    playerDamageRecover_P *p = arg0->unk5C;
    if (playerDamageCheckDead(arg0) == 0) {
        motionBlendToAll(arg1, p, gPlayerIdleMotionReq, 5);
        if (p->unk1C == 0x01680041) {
            arg0->unk54 = ((playerDamageRecover_B *)&gGameWork)->unkEFC;
            func_801C4A5C(arg0, 0);
            arg0->unk2C |= 0x40;
            arg0->unk2C |= 0x20;
            arg0->unk2C |= 0x80;
            ((playerDamageRecover_B *)&gGameWork)->unkEF0 = 0x80;
            gPlayerRecoverTimer = 0x2D;
            ((playerDamageRecover_B *)&gGameWork)->unkEF0 |= 0x2000;
            ((playerDamageRecover_B *)&gGameWork)->unk230 = D_8038A93E;
            gobjSetMidProc(arg0, playerMoveMain);
        }
    }
}
