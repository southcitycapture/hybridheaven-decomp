#include "common.h"

extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *, void *);
extern void func_80020744(s32);
typedef struct obj031Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} obj031Main_StructC;
typedef struct obj031Main_StructB {
    u8 pad0[0x30];
    obj031Main_StructC *unk30;
} obj031Main_StructB;
typedef struct obj031Main_StructA {
    u8 pad0[0x24];
    obj031Main_StructB *unk24;
    u8 pad1[0x94 - 0x28];
    s16 unk94;
} obj031Main_StructA;
typedef struct obj031Rise_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj031Rise_StructC;
typedef struct obj031Rise_StructB {
    u8 pad[0x2C];
    obj031Rise_StructC *unk2C;
} obj031Rise_StructB;
typedef struct obj031Rise_StructGlobal {
    u8 pad0[0xE0];
    obj031Rise_StructB *volatile unkE0;
    u8 pad1[0x354 - 0xE4];
    s16 unk354;
    u8 pad2[0x1058 - 0x356];
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
    s32 unk1064;
    s32 unk1068;
    s32 unk106C;
} obj031Rise_StructGlobal;
extern void obj031Idle(s32, s32);
void obj031Rise(obj031Main_StructA *arg0, s32 arg1) {
    s16 temp_a1;
    obj031Main_StructC *temp_v1;

    ((obj031Rise_StructGlobal *)D_801BBBF0)->unk354 = 1;
    temp_v1 = arg0->unk24->unk30;
    temp_v1->unk8 = (f32)((f64)temp_v1->unk8 + 0.2);
    temp_a1 = arg0->unk94;
    arg0->unk94 = temp_a1 - 1;
    if (temp_a1 == 0) {
        ((obj031Rise_StructGlobal *)D_801BBBF0)->unk354 = 0;
        ((obj031Rise_StructGlobal *)D_801BBBF0)->unk1058 = 0x13C68;
        ((obj031Rise_StructGlobal *)D_801BBBF0)->unk105C = 0xA028;
        ((obj031Rise_StructGlobal *)D_801BBBF0)->unk1060 = 0xFFF7A360;
        ((obj031Rise_StructGlobal *)D_801BBBF0)->unk1064 = (s32)(((obj031Rise_StructGlobal *)D_801BBBF0)->unkE0->unk2C->unk4 * 1000.0f);
        ((obj031Rise_StructGlobal *)D_801BBBF0)->unk1068 = (s32)(((obj031Rise_StructGlobal *)D_801BBBF0)->unkE0->unk2C->unk8 + 15000.0f);
        ((obj031Rise_StructGlobal *)D_801BBBF0)->unk106C = (s32)(((obj031Rise_StructGlobal *)D_801BBBF0)->unkE0->unk2C->unkC * 1000.0f);
        func_80020744(0x142);
        gobjSetMidProc(arg0, obj031Idle);
    }
}
