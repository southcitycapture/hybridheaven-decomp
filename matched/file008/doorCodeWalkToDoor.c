#include "common.h"
typedef struct obj013Init_Struct_Pair {
    s16 unk0;
    u16 unk2;
} obj013Init_Struct_Pair;
typedef struct obj013Init_Struct_Table {
    obj013Init_Struct_Pair *unk0;
    u16 unk4;
    u8 pad6[0xE - 0x6];
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
} obj013Init_Struct_Table;
extern obj013Init_Struct_Table D_8018294C[];
void gobjSetMidProc();
s32 func_800178E8();
float func_8001EAD0(short);
float func_8001EB64(short);
typedef struct obj013Init_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj013Init_Struct_Data;
typedef struct obj013Init_Struct_Sub {
    u8 pad0[0x30];
    obj013Init_Struct_Data *unk30;
} obj013Init_Struct_Sub;
typedef struct doorStartFrontCamera_Struct_Pos {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartFrontCamera_Struct_Pos;
typedef struct doorStartFrontCamera_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x38 - 0x28];
    doorStartFrontCamera_Struct_Pos *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
} doorStartFrontCamera_Struct;
typedef struct doorStartFrontCamera_Struct_Table {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0xC - 0x8];
    u16 unkC;
    u8 padE[0x14 - 0xE];
} doorStartFrontCamera_Struct_Table;
void doorCodeWaitArrive(s32 arg0, s32 arg1);
extern void func_801C2F0C();


typedef struct doorCodeWalkToDoor_Struct_Local {
    f32 x;
    f32 z;
    f32 y;
    s16 kind;
    s32 flags;
    f32 scale;
    s16 a;
    s16 b;
    s32 unk1C;
} doorCodeWalkToDoor_Struct_Local;
extern f32 D_801906EC;

void doorCodeWalkToDoor(doorStartFrontCamera_Struct *arg0, s32 arg1) {
    doorCodeWalkToDoor_Struct_Local sp28;
    s16 angle;

    if (func_800178E8() != 0) {
        if (arg0->unk92 == 1) {
            angle = arg0->unk24->unk30->unk12;
        } else {
            angle = (s16)(arg0->unk24->unk30->unk12 + 0x1000) & 0x1FFF;
        }
        sp28.x = func_8001EAD0(angle) * ((f32)((doorStartFrontCamera_Struct_Table *)D_8018294C)[arg0->unk90].unkC * 0.5 + 2.5) + arg0->unk24->unk30->unk4;
        sp28.z = func_8001EB64(angle) * ((f32)((doorStartFrontCamera_Struct_Table *)D_8018294C)[arg0->unk90].unkC * 0.5 + 2.5) + arg0->unk24->unk30->unkC;
        sp28.kind = 0x1100;
        sp28.flags = 0x01680003;
        sp28.a = 0;
        sp28.b = 0x5A;
        sp28.y = 0.200000003f;
        sp28.scale = 1.0f;
        func_801C2F0C(2, &sp28);
        gobjSetMidProc(arg0, doorCodeWaitArrive);
    }
}
