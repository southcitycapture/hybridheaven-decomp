#include "context.h"

extern s32 D_80228C20(battleAngleToOpponent_StructArg *);

typedef struct battleCpuStickSidewaysByDist_Struct {
    u8 pad0[0x9C];
    s32 unk9C;
} battleCpuStickSidewaysByDist_Struct;
typedef struct battleCpuStickSidewaysByDist_StructOut {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
} battleCpuStickSidewaysByDist_StructOut;
typedef struct battleCpuStickSidewaysByDist_StructG {
    u8 pad0[0x232];
    s16 unk232;
    u8 pad1[0xB94 - 0x234];
    f32 unkB94;
} battleCpuStickSidewaysByDist_StructG;

void battleCpuStickSidewaysByDist(battleCpuStickSidewaysByDist_Struct *arg0, battleCpuStickSidewaysByDist_StructOut *arg1, u8 arg2, f32 arg3) {
    s16 a0;
    s16 a3;
    s16 v1;

    a3 = (s16)(0x2800 - ((battleCpuStickSidewaysByDist_StructG *)&gGameWork)->unk232) & 0x1FFF;
    if (((battleCpuStickSidewaysByDist_StructG *)&gGameWork)->unkB94 < arg3) {
        v1 = 0x1000;
    } else {
        v1 = 0;
    }
    if (arg0->unk9C & arg2) {
        a0 = (s16)(D_80228C20((battleAngleToOpponent_StructArg *)arg0) + v1 + a3 + 0x800) & 0x1FFF;
    } else {
        a0 = (s16)(D_80228C20((battleAngleToOpponent_StructArg *)arg0) + v1 + a3 - 0x800) & 0x1FFF;
    }
    arg1->unk6 = -mathCosTbl13(a0) * 40.0f;
    arg1->unk8 = mathSinTbl13(a0) * 40.0f;
}
