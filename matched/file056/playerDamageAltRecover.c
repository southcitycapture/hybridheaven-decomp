#include "context.h"
typedef struct playerDamageAltRecover_V { s32 a; s32 b; s32 c; } playerDamageAltRecover_V;
typedef struct playerDamageAltRecover_S { u8 pad[0x1C]; s32 unk1C; u8 pad2[2]; u16 unk22; } playerDamageAltRecover_S;
typedef struct playerDamageAltRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x2C]; playerDamageAltRecover_S *unk5C; } playerDamageAltRecover_O;
extern u16 motionBlendToAll(s32, s32, playerDamageAltRecover_V, s32);
extern playerDamageAltRecover_V D_80388A44;
extern playerDamageAltRecover_V D_80388A38;
extern s16 gPlayerRecoverTimer;
struct playerDamageRequest_StructBBBF0;
extern struct playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageAltRecover_B { u8 pad[0xEF0]; u16 unkEF0; } playerDamageAltRecover_B;
extern u8 playerMoveMain[];
void gobjSetMidProc(void *, void *);

void playerDamageAltRecover(playerDamageAltRecover_O *arg0, s32 arg1) {
    playerDamageAltRecover_S *s = arg0->unk5C;
    if (s->unk22 & 0x10) {
        motionBlendToAll(arg1, s, D_80388A44, 0xF);
    } else {
        motionBlendToAll(arg1, s, D_80388A38, 0xF);
    }
    if (s->unk1C == 0x01680017) {
        arg0->unk2C |= 0x40;
        arg0->unk2C |= 0x20;
        arg0->unk2C |= 0x80;
        gPlayerRecoverTimer = 0x5A;
        ((playerDamageAltRecover_B *)&gGameWork)->unkEF0 |= 0x2000;
        ((playerDamageAltRecover_B *)&gGameWork)->unkEF0 &= 0xEFFF;
        gobjSetMidProc(arg0, playerMoveMain);
    }
}
