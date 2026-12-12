#include "context.h"
typedef struct obj130ScriptRun_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj130ScriptRun_StructVec;
typedef struct obj130ScriptRun_StructMid {
    u8 pad0[0x2C];
    obj130ScriptRun_StructVec *unk2C;
} obj130ScriptRun_StructMid;
typedef struct obj131Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj131Main_Sub;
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

extern void func_80020744(s32 arg0);
extern s32 D_801BCCF0;

extern void func_8001E978(s32, u8, u8, u8, u16, u16, u8, u8);
void obj154ScriptFadeOut(void) {
    *(s16 *)((u8 *)&D_801BBBF0 + 2) = 2;
    func_80020744(7);
    func_8001E978(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}
