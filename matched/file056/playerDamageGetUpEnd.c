#include "context.h"
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
typedef struct playerDamageGetUpEnd_StructA { u8 pad[0x5C]; s32 unk5C; } playerDamageGetUpEnd_StructA;
extern playerDamageGetUpEnd_Struct gPlayerIdleMotionReq;
extern u16 motionBlendToAll(s32, s32, playerDamageGetUpEnd_Struct, s32);
extern void playerDamageRecover();
void gobjSetMidProc(void *, void *);

extern s32 playerDamageCheckDead();
void playerDamageGetUpEnd(playerDamageGetUpEnd_StructA *arg0, s32 arg1) {
    s32 sp24;
    extern s32 motionPlay();

    sp24 = arg0->unk5C;
    if ((playerDamageCheckDead((void *)arg0) == 0) && (motionPlay(arg1, sp24) != 0)) {
        motionBlendToAll(arg1, sp24, gPlayerIdleMotionReq, 5);
        gobjSetMidProc(arg0, playerDamageRecover);
    }
}
