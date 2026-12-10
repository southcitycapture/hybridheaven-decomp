#include "common.h"

typedef struct obj034ScriptPlacePlayer_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} obj034ScriptPlacePlayer_StructB;

typedef struct obj034ScriptPlacePlayer_StructA {
    u8 pad0[0x2C];
    obj034ScriptPlacePlayer_StructB *unk2C;
} obj034ScriptPlacePlayer_StructA;

typedef struct obj034ScriptPlacePlayer_StructC {
    u8 pad0[0xE0];
    obj034ScriptPlacePlayer_StructA *unkE0;
    u8 pad1[0xB9A - 0xE4];
    u16 unkB9A;
} obj034ScriptPlacePlayer_StructC;

extern obj034ScriptPlacePlayer_StructC D_801BBBF0;
void obj034ScriptPlacePlayer(void) {
    D_801BBBF0.unkE0->unk2C->unk4 = (537.0f);
    D_801BBBF0.unkE0->unk2C->unkC = -328.0f;
    D_801BBBF0.unkB9A = 0;
}
