#include "context.h"
extern struct func_8022B4A4_StructBase D_801BBBF0;

typedef struct battleAngleToOpponent_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[4];
    f32 unkC;
} battleAngleToOpponent_StructPos;

typedef struct battleAngleToOpponent_StructObj {
    u8 pad0[0x2C];
    battleAngleToOpponent_StructPos *unk2C;
} battleAngleToOpponent_StructObj;

typedef struct battleAngleToOpponent_StructMid {
    u8 pad0[0x24];
    battleAngleToOpponent_StructObj *unk24;
} battleAngleToOpponent_StructMid;

typedef struct battleAngleToOpponent_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    battleAngleToOpponent_StructObj *unkE0;
    u8 pad1[0x448 - 0xE4];
    battleAngleToOpponent_StructMid **unk448;
} battleAngleToOpponent_StructGlobal;

typedef struct battleAngleToOpponent_StructArgC {
    u8 pad0[0xC];
    s32 unkC;
} battleAngleToOpponent_StructArgC;

typedef struct battleAngleToOpponent_StructArg {
    u8 pad0[0xC];
    battleAngleToOpponent_StructArgC *unkC;
} battleAngleToOpponent_StructArg;

s16 func_8001EF38(f32, f32);

s32 battleAngleToOpponent(arg0)
battleAngleToOpponent_StructArg *arg0;
{
    battleAngleToOpponent_StructPos *temp_v0;
    battleAngleToOpponent_StructPos *temp_v1;

    if (arg0->unkC->unkC == ((battleAngleToOpponent_StructGlobal *)&D_801BBBF0)->unkDC) {
        temp_v0 = (*((battleAngleToOpponent_StructGlobal *)&D_801BBBF0)->unk448)->unk24->unk2C;
        temp_v1 = ((battleAngleToOpponent_StructGlobal *)&D_801BBBF0)->unkE0->unk2C;
        return func_8001EF38(temp_v0->unkC - temp_v1->unkC, temp_v0->unk4 - temp_v1->unk4);
    } else {
        temp_v1 = ((battleAngleToOpponent_StructGlobal *)&D_801BBBF0)->unkE0->unk2C;
        temp_v0 = (*((battleAngleToOpponent_StructGlobal *)&D_801BBBF0)->unk448)->unk24->unk2C;
        return func_8001EF38(temp_v1->unkC - temp_v0->unkC, temp_v1->unk4 - temp_v0->unk4);
    }
}
