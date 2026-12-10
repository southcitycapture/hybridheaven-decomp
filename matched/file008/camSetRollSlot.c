#include "common.h"
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;
typedef struct camGetRoll_StructB {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    f32 unk50;
} camGetRoll_StructB;
typedef struct camGetRoll_StructA {
    u8 pad0[0x2C];
    camGetRoll_StructB *unk2C;
} camGetRoll_StructA;
extern struct camGetRoll_StructA *D_801BBCD8;
void camGetViewAngles(s16 *arg0, s16 *arg1);
void camUpFromRoll(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5);
s32 camSetRollSlot(u8 arg0) {
    s16 sp26;
    s16 sp24;

    if (((s16 *)((u8 *)&D_801BBBF0 + arg0 * 2))[0x31A / 2] == -1) {
        return 0;
    }
    camGetViewAngles(&sp26, &sp24);
    camUpFromRoll(sp26, sp24, ((s16 *)((u8 *)&D_801BBBF0 + arg0 * 2))[0x31A / 2], (f32 *)&D_801BBCD8->unk2C->unk48, (f32 *)&D_801BBCD8->unk2C->unk4C, (f32 *)&D_801BBCD8->unk2C->unk50);
    return 0;
}
