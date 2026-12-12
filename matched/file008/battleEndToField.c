#include "context.h"
extern void gobjSetMidProc(void *, s32);

typedef struct battleEndToField_StructB {
    u8 pad0[0x4C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 pad1[5];
    s32 unk54;
} battleEndToField_StructB;
typedef struct battleEndToField_StructC {
    u8 pad[0x30];
    f32 f[6];
} battleEndToField_StructC;
typedef struct battleEndToField_StructA {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0xDC - 6];
    battleEndToField_StructB *unkDC;
    u8 pad2[0xE8 - 0xE0];
    struct { u8 pad[0x2C]; battleEndToField_StructC *unk2C; } *unkE8;
    u8 pad3[0xEF5 - 0xEC];
    u8 unkEF5;
    u8 pad4[6];
    s32 unkEFC;
} battleEndToField_StructA;
#define G ((battleEndToField_StructA *)&gGameWork)
extern const u8 D_8018C79C[];
extern const u8 D_8018C7D4[];
extern void func_801C4A5C(void *, s32);
extern u8 plReturnFromBattle[];

s32 battleEndToField(void *arg0) {
    if (G->unk4 == 0x21) {
        camera_changeEX(D_8018C79C, 0x69A, arg0, 0, 1, 0.0f, G->unkE8->unk2C->f[0], G->unkE8->unk2C->f[1], G->unkE8->unk2C->f[2], 0.0f, G->unkE8->unk2C->f[3], G->unkE8->unk2C->f[4], G->unkE8->unk2C->f[5], 0.0f, 35.0f, -1, -1);
    } else {
        camera_changeEX(D_8018C7D4, 0x69C, arg0, 2, 1, 0.0f, G->unkE8->unk2C->f[0], G->unkE8->unk2C->f[1], G->unkE8->unk2C->f[2], 0.0f, G->unkE8->unk2C->f[3], G->unkE8->unk2C->f[4], G->unkE8->unk2C->f[5], 0.0f, 35.0f, -1, -1);
    }
    G->unkEF5 = 0;
    G->unkDC->unk54 = G->unkEFC;
    func_801C4A5C(G->unkDC, 0);
    G->unkDC->unk4E = 3;
    G->unkDC->unk4C = G->unkDC->unk4E;
    G->unkDC->unk4D = 0x12;
    gobjSetMidProc((s32)G->unkDC, plReturnFromBattle);
    return 1;
}
