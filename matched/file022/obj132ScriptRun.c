#include "context.h"
void obj132ChangeRoom(s32 arg0, s32 arg1);
typedef struct obj155ScriptRun_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj155ScriptRun_Vec;
typedef struct obj155ScriptRun_Mid {
    u8 pad0[0x2C];
    obj155ScriptRun_Vec *unk2C;
} obj155ScriptRun_Mid;
typedef struct obj155ScriptRun_Glob {
    u8 pad0[0xE8];
    obj155ScriptRun_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} obj155ScriptRun_Glob;

extern void gobjSetMidProc();
void obj132ScriptRun(s32 arg0) {
    ((obj155ScriptRun_Glob *)&D_801BBBF0)->unk104C = (s32) (((obj155ScriptRun_Glob *)&D_801BBBF0)->unkE8->unk2C->unk30 * 1000.0f);
    ((obj155ScriptRun_Glob *)&D_801BBBF0)->unk1050 = (s32) (((obj155ScriptRun_Glob *)&D_801BBBF0)->unkE8->unk2C->unk34 * 1000.0f);
    ((obj155ScriptRun_Glob *)&D_801BBBF0)->unk1054 = (s32) (((obj155ScriptRun_Glob *)&D_801BBBF0)->unkE8->unk2C->unk38 * 1000.0f);
    ((obj155ScriptRun_Glob *)&D_801BBBF0)->unk1058 = (s32) (((obj155ScriptRun_Glob *)&D_801BBBF0)->unkE8->unk2C->unk3C * 1000.0f);
    ((obj155ScriptRun_Glob *)&D_801BBBF0)->unk105C = (s32) (((obj155ScriptRun_Glob *)&D_801BBBF0)->unkE8->unk2C->unk40 * 1000.0f);
    ((obj155ScriptRun_Glob *)&D_801BBBF0)->unk1060 = (s32) (((obj155ScriptRun_Glob *)&D_801BBBF0)->unkE8->unk2C->unk44 * 1000.0f);
    if (func_802039B0() != 0) {
        gobjSetMidProc(arg0, &obj132ChangeRoom);
    }
}
