#include "context.h"

typedef struct obj154ScriptRun_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj154ScriptRun_Vec;

typedef struct obj154ScriptRun_Mid {
    u8 pad0[0x2C];
    obj154ScriptRun_Vec *unk2C;
} obj154ScriptRun_Mid;

typedef struct obj154ScriptRun_Glob {
    u8 pad0[2];
    s16 unk2;
    u8 padx[0xE8 - 4];
    obj154ScriptRun_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} obj154ScriptRun_Glob;

extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern s32 func_802039B0();
void obj154ScriptRun(void) {

    ((obj154ScriptRun_Glob *) &D_801BBBF0)->unk104C = (s32) (((obj154ScriptRun_Glob *) &D_801BBBF0)->unkE8->unk2C->unk30 * 1000.0f);
    ((obj154ScriptRun_Glob *) &D_801BBBF0)->unk1050 = (s32) (((obj154ScriptRun_Glob *) &D_801BBBF0)->unkE8->unk2C->unk34 * 1000.0f);
    ((obj154ScriptRun_Glob *) &D_801BBBF0)->unk1054 = (s32) (((obj154ScriptRun_Glob *) &D_801BBBF0)->unkE8->unk2C->unk38 * 1000.0f);
    ((obj154ScriptRun_Glob *) &D_801BBBF0)->unk1058 = (s32) (((obj154ScriptRun_Glob *) &D_801BBBF0)->unkE8->unk2C->unk3C * 1000.0f);
    ((obj154ScriptRun_Glob *) &D_801BBBF0)->unk105C = (s32) (((obj154ScriptRun_Glob *) &D_801BBBF0)->unkE8->unk2C->unk40 * 1000.0f);
    ((obj154ScriptRun_Glob *) &D_801BBBF0)->unk1060 = (s32) (((obj154ScriptRun_Glob *) &D_801BBBF0)->unkE8->unk2C->unk44 * 1000.0f);
    if (func_802039B0() != 0) {
        ((obj154ScriptRun_Glob *) &D_801BBBF0)->unk2 = 2;
        func_8012FE50(0x10, 0x60, 1, 6, 2);
    }
}
