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
typedef struct doorOpenSlide_Struct_Table {
    u8 pad[6];
    u16 limit;
    f32 speed;
    u8 padC[8];
} doorOpenSlide_Struct_Table;
#define DTI(i) (*(doorOpenSlide_Struct_Table *)((u8 *)D_8018294C + (i) * 20))
typedef struct doorOpenSlide_Struct_Speed {
    f32 speed;
    u8 pad[16];
} doorOpenSlide_Struct_Speed;
extern doorOpenSlide_Struct_Speed D_80182954[];
extern u8 D_801BBBF0[];
typedef struct doorOpenSlide_Struct_G {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad19C[4];
    f32 unk1A0;
} doorOpenSlide_Struct_G;
#define GD ((doorOpenSlide_Struct_G *)D_801BBBF0)
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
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
typedef struct doorOpenSlide_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorOpenSlide_Struct_P;
typedef struct doorOpenSlide_Struct {
    u8 pad[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x10];
    doorOpenSlide_Struct_P *unk38;
    u8 pad3C[0x54];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    f32 unk94;
} doorOpenSlide_Struct;
typedef struct doorStartOpen_Struct_Pos {
    u8 pad[6];
    s16 x, y, z;
} doorStartOpen_Struct_Pos;
typedef struct doorStartOpen_Struct {
    u8 pad0[0x38];
    doorStartOpen_Struct_Pos *pos;
    u8 pad3C[0x74 - 0x3C];
    s32 unk74;
    u8 pad78[0x90 - 0x78];
    u8 unk90, unk91, unk92, unk93;
    f32 unk94;
    s32 unk98;
    u8 pad9C[2];
    u16 unk9E;
    u8 padA0[5];
    u8 unkA5;
} doorStartOpen_Struct;
extern s32 (*gDoorApproachProcs[])(doorStartOpen_Struct *, s32);
extern s32 doorWalkPlayerThrough(f32, f32);
typedef struct obj013Init_Struct_Info {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj013Init_Struct_Info;
typedef struct obj013Init_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x2C - 0x28];
    s32 unk2C;
    u8 pad30[0x36 - 0x30];
    u16 unk36;
    obj013Init_Struct_Info *unk38;
    u8 pad3C[0x74 - 0x3C];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92;
    u8 unk93;
    f32 unk94;
    u8 pad98[0x9C - 0x98];
    u8 unk9C;
    u8 pad9D;
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
} obj013Init_Struct;
typedef struct obj013Init_Struct_ObjSub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj013Init_Struct_ObjSub;
typedef struct obj013Init_Struct_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj013Init_Struct_ObjSub *unk30;
} obj013Init_Struct_Obj;
extern void (*gDoorSetupProcs[])(obj013Init_Struct *, obj013Init_Struct_Obj **);
extern void doorStartPassCamera();
typedef struct doorStartPassCamera_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartPassCamera_Struct_P;
typedef struct doorStartPassCamera_Struct_A {
    u8 pad0[0x38];
    doorStartPassCamera_Struct_P *unk38;
} doorStartPassCamera_Struct_A;
extern void func_801C2F0C();
extern s32 func_801C3044();


s32 doorOpenDoubleSlide(doorOpenSlide_Struct *arg0, obj013Init_Struct_Sub **arg1)
{
    s32 flag;
    u8 state;
    f32 progress;
    doorOpenSlide_Struct_Table *table;

    state = arg0->unk93;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    return 1;
state1:
    {
        arg1[0]->unk30->unk4 += (f64)func_8001EB64(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[0]->unk30->unkC -= (f64)func_8001EAD0(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unk4 -= (f64)func_8001EB64(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unkC += (f64)func_8001EAD0(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
        table = &DTI(arg0->unk90);
        progress = arg0->unk94 + (f64)table->speed;
        arg0->unk94 = progress;
        if ((f32)(u32)table->limit <= progress) {
            if (doorWalkPlayerThrough(GD->unk198, GD->unk1A0)) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
            }
        }
    }
    goto end;
state2:
    {
        flag = arg0->unk94 == 5.0f;
        arg0->unk94 += 1.0f;
        if (flag) {
            doorStartPassCamera((doorStartPassCamera_Struct_A *)arg0);
        }
        if (func_801C3044() == 0) {
            func_801C2F0C(1, 0);
            if (arg0->unk91 & 1) {
                arg0->unk93 = 3;
                arg0->unk94 = 0.0f;
            } else {
                arg1[0]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[0]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                arg1[1]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[1]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                return 0;
            }
        }
    }
    goto end;
state3:
    {
        arg1[0]->unk30->unk4 -= (f64)func_8001EB64(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[0]->unk30->unkC += (f64)func_8001EAD0(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unk4 += (f64)func_8001EB64(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unkC -= (f64)func_8001EAD0(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
        table = &DTI(arg0->unk90);
        progress = arg0->unk94 + (f64)table->speed;
        arg0->unk94 = progress;
        if ((f32)(u32)table->limit <= progress) {
            arg1[0]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg1[0]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            arg1[1]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg1[1]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            return 0;
        }
    }
end:
    return 1;
}
