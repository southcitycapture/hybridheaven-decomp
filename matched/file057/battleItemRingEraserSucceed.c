#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
extern void gobjDestroy();
void gobjSetMidProc(void *arg0, void *arg1);
struct battleItemFxWaitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};

extern void battleItemUseOnOpponentEnd();
void battleItemRingEraserVanish(s32 arg1, s32 arg2);

typedef struct battleItemRingEraserSucceed_StructObj {
    u8 pad[0x64];
    s32 unk64;
} battleItemRingEraserSucceed_StructObj;

typedef struct battleItemRingEraserSucceed_StructGlobals {
    u8 pad0[0xDC];
    battleItemRingEraserSucceed_StructObj *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleItemRingEraserSucceed_StructObj *unkEC;
    u8 pad2[0x1035 - 0xF0];
    u8 unk1035;
} battleItemRingEraserSucceed_StructGlobals;

#define GL_ ((battleItemRingEraserSucceed_StructGlobals *)gGameWork)

typedef struct battleItemRingEraserSucceed_Fighter {
    u8 pad0[0x324];
    void (*unk324)(s32, s32);   /* battleItemUseSelfEnd hands this to gobjSetMidProc */
} battleItemRingEraserSucceed_Fighter;
void battleItemRingEraserSucceed(void *arg0, s32 arg1) {
    battleItemRingEraserSucceed_StructObj *other;
    battleItemRingEraserSucceed_StructGlobals *g;
    void *state;
    s32 v;

    other = (arg0 != (void *)GL_->unkDC) ? GL_->unkDC : GL_->unkEC;
    state = (arg0 != (void *)GL_->unkDC) ? D_801BC03C : D_801BC3D8;
    if ((s32)((struct battleItemFxWaitEnd_Struct *)gBattleFxObj)->unk4C >= 4) {
        v = other->unk64;
        if (v != 0) {
            gobjDestroy(v, other, state, arg0);
            other->unk64 = 0;
        }
        ((struct battleItemFxWaitEnd_Struct *)gBattleFxObj)->unk4C |= 0x8000;
        g = GL_;
        g->unk1035 = 0;
        gobjSetMidProc(arg0, battleItemUseOnOpponentEnd);
        ((battleItemRingEraserSucceed_Fighter *)state)->unk324 = battleItemRingEraserVanish;
    }
}
