#include "context.h"

typedef struct demo22Cut0Task3Thread11Act3Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo22Cut0Task3Thread11Act3Wait_StructC;
typedef struct demo22Cut0Task3Thread11Act3Wait_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo22Cut0Task3Thread11Act3Wait_StructC *unk30;
} demo22Cut0Task3Thread11Act3Wait_StructB;
typedef struct demo22Cut0Task3Thread11Act3Wait_StructA {
    u8 pad0[0x4C];
    demo22Cut0Task3Thread11Act3Wait_StructB *unk4C;
    demo22Cut0Task3Thread11Act3Wait_StructB *unk50;
} demo22Cut0Task3Thread11Act3Wait_StructA;

#define G (*(demo22Cut0Task3Thread11Act3Wait_StructA **)&gDemoMeshDobjs)

s32 demo22Cut0Task3Thread11Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0246E2BC) != 0) {
        G->unk4C->unk30->unk4 = -50.0f;
        G->unk4C->unk30->unk8 = 0.0f;
        G->unk4C->unk30->unkC = 61.0f;
        G->unk4C->unk30->unk18 = 0.0f;
        G->unk4C->unk30->unk1C = 1.0f;
        G->unk4C->unk30->unk20 = 1.0f;
        G->unk4C->unk22 = 1;
        G->unk50->unk30->unk4 = 50.0f;
        G->unk50->unk30->unk8 = 0.0f;
        G->unk50->unk30->unkC = 61.0f;
        G->unk50->unk30->unk18 = 0.0f;
        G->unk50->unk30->unk1C = 1.0f;
        G->unk50->unk30->unk20 = 1.0f;
        G->unk50->unk22 = 1;
        demoFrameTimerStart(3, 0xB);
        return 4;
    }
    return 3;
}
