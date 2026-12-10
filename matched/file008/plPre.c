#include "context.h"

typedef struct plPre_StructG {
    u8 pad0[0xF5];
    u8 unkF5;
    u8 pad1[0x238 - 0xF6];
    f32 unk238;
    f32 unk23C;
    f32 unk240;
    u8 pad2[0xEF0 - 0x244];
    u16 unkEF0;
} plPre_StructG;
typedef struct plPre_StructD { u8 pad[0x98]; f32 unk98; f32 unk9C; f32 unkA0; f32 unkA4; f32 unkA8; f32 unkAC; } plPre_StructD;
typedef struct plPre_StructC { u8 pad[0x2C]; plPre_StructD *unk2C; } plPre_StructC;
typedef struct plPre_StructB { u8 pad[0x22]; u8 unk22; } plPre_StructB;
typedef struct plPre_StructA { plPre_StructB *unk0; u8 pad[0x14]; plPre_StructC *unk18; } plPre_StructA;
typedef struct plPre_StructP { u8 pad[0x74]; u8 unk74; } plPre_StructP;
typedef struct plPre_StructO { u8 pad[0x5C]; plPre_StructP *unk5C; } plPre_StructO;

extern void modelFaceUpdate(s32);
extern void objPreCheckSignal();
extern void humanoidStoreJointPositions(s32, s32);
extern void func_801DE7EC(void *, s32);
extern void func_801C4A5C(void *, s32);

void plPre(plPre_StructO *arg0, plPre_StructA *arg1) {
    plPre_StructP *sp24;
    u8 t;

    sp24 = arg0->unk5C;
    objPreCheckSignal(arg0);
    if (!(((plPre_StructG *)D_801BBBF0)->unkEF0 & 0x10)) {
        func_801C4A5C(arg0, 0);
    }
    ((plPre_StructG *)D_801BBBF0)->unk238 = 0.0f;
    ((plPre_StructG *)D_801BBBF0)->unk23C = 0.0f;
    ((plPre_StructG *)D_801BBBF0)->unk240 = 0.0f;
    if (((plPre_StructG *)D_801BBBF0)->unkF5 != 0) {
        humanoidStoreJointPositions((s32)arg1, (s32)sp24);
        if ((arg1->unk0->unk22 != 0) && ((t = sp24->unk74, (t == 0)) || (t == 2))) {
            ((plPre_StructG *)D_801BBBF0)->unk238 = (f32)((f64)(arg1->unk18->unk2C->unkA4 + arg1->unk18->unk2C->unk98) * 0.5);
            ((plPre_StructG *)D_801BBBF0)->unk23C = (f32)((f64)(arg1->unk18->unk2C->unkA8 + arg1->unk18->unk2C->unk9C) * 0.5);
            ((plPre_StructG *)D_801BBBF0)->unk240 = (f32)((f64)(arg1->unk18->unk2C->unkAC + arg1->unk18->unk2C->unkA0) * 0.5);
        }
        modelFaceUpdate((s32)arg0);
        func_801DE7EC(arg0, (s32)arg0->unk5C);
    }
}
