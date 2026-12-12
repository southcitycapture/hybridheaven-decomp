#include "common.h"
typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;
extern struct battleCpuThinkAft_StructBase gGameWork;


typedef struct battleCpuFacingOpponent_StructAngle {
    u8 pad[0x12];
    s16 angle;
} battleCpuFacingOpponent_StructAngle;
typedef struct battleCpuFacingOpponent_StructObj {
    u8 pad[0x2C];
    battleCpuFacingOpponent_StructAngle *unk2C;
} battleCpuFacingOpponent_StructObj;
typedef struct battleCpuFacingOpponent_StructMid {
    u8 pad[0x24];
    battleCpuFacingOpponent_StructObj *unk24;
} battleCpuFacingOpponent_StructMid;
typedef struct battleCpuFacingOpponent_StructInner {
    u8 pad[0xC];
    battleCpuFacingOpponent_StructMid *unkC;
} battleCpuFacingOpponent_StructInner;
typedef struct battleCpuFacingOpponent_StructArg {
    u8 pad[0xC];
    battleCpuFacingOpponent_StructInner *unkC;
} battleCpuFacingOpponent_StructArg;
typedef struct battleCpuFacingOpponent_StructGlobal {
    u8 pad[0xDC];
    battleCpuFacingOpponent_StructMid *unkDC;
    u8 pad1[0x75C - 0xE0];
    s16 unk75C;
    u8 pad2[0xAF8 - 0x75E];
    s16 unkAF8;
    u8 pad3[0xB98 - 0xAFA];
    s16 unkB98;
} battleCpuFacingOpponent_StructGlobal;

s32 battleCpuFacingOpponent(battleCpuFacingOpponent_StructArg *arg0) {
    s16 temp_a1;
    s16 var_a0;
    s16 var_v1;
    s16 angle;
    s32 var_v1_3;

    angle = arg0->unkC->unkC->unk24->unk2C->angle;
    var_a0 = (arg0->unkC->unkC == ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkDC) ? ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unk75C : ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkAF8;
    var_v1 = (arg0->unkC->unkC == ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkDC) ? ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkB98 : ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkB98 + 0x1000;
    temp_a1 = var_v1 - angle;
#define ANGLE_DIFF(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
    var_v1_3 = ANGLE_DIFF(temp_a1) < 0 ? -ANGLE_DIFF(temp_a1) : ANGLE_DIFF(temp_a1);
    if (var_v1_3 < var_a0) {
        return 1;
    }
    return 0;
}
