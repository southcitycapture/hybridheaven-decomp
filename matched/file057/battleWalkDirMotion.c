#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};

extern u16 mathAtan2Tbl13(f32, f32);
extern u8 gBattleWalkDirMotionIdx[];

typedef struct battleWalkDirMotion_StructState {
    u8 pad[0x30];
    u32 unused0 : 9;
    u32 mode : 2;
    u32 unused1 : 5;
    u32 flag : 3;
    u32 unused2 : 13;
} battleWalkDirMotion_StructState;

typedef struct battleWalkDirMotion_StructByte {
    u8 pad[0x30];
    u8 flags[4];
} battleWalkDirMotion_StructByte;

s32 battleWalkDirMotion(s32 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4)
{
    battleWalkDirMotion_StructState *state;
    s32 sector;
    u8 result;
    s16 angle;

    state = (arg0 == D_801BBCCC) ? (battleWalkDirMotion_StructState *) D_801BC03C : (battleWalkDirMotion_StructState *) D_801BC3D8;
    angle = (s32)((u32)(u16)(mathAtan2Tbl13(arg2, arg3) - (*(struct battleGroundTechApproachSide_Obj2 **) arg1)->unk2C->unk12) << 16) >> 16;
    sector = (0x1FFF & (s16)(u16)((s16)angle + 0x200)) / 1024;
    result = (u16)sector;
    if (state->mode == 3) {
        result = (u8)((8 - (u8)sector) & 7);
    }
    if (arg4 > 10.0) {
        result = (u8)(result + 8) & 0xFF;
        ((battleWalkDirMotion_StructByte *)state)->flags[2] = (((battleWalkDirMotion_StructByte *)state)->flags[2] & 0xFF1F) | 0x40;
    }
    return gBattleWalkDirMotionIdx[result];
}
