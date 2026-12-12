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
extern obj013Init_Struct_Table gDoorKindTable[];
extern u8 gGameWork[];
typedef struct doorOpenSlide_Struct_G {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad19C[4];
    f32 unk1A0;
} doorOpenSlide_Struct_G;
#define GD ((doorOpenSlide_Struct_G *)gGameWork)
typedef struct obj013Init_Struct_Info {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj013Init_Struct_Info;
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
typedef struct doorOpenSlide_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorOpenSlide_Struct_P;
extern s32 doorWalkPlayerThrough(f32, f32);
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
extern void func_801C2F0C();
extern s32 func_801C3044();


typedef struct doorOpenLift_Struct_Table {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[8];
} doorOpenLift_Struct_Table;


s32 doorOpenLift(obj013Init_Struct *arg0, s32 arg1) {
    obj013Init_Struct_Data *p;
    doorOpenLift_Struct_Table *t;
    s32 flag;
    u8 state;
    f32 total;

    state = arg0->unk93;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    return 1;
    state1:
    {
        p = arg0->unk24->unk30;
        p->unk8 += (f64)((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90].unk8;
        t = &((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90];
        total = (f64)arg0->unk94 + (f64)t->unk8;
        arg0->unk94 = total;
        if ((f32)(u32)t->unk6 <= total) {
            if (doorWalkPlayerThrough(GD->unk198, GD->unk1A0)) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
            }
        }
    }
    goto done;
    state2:
    {
        flag = 0;
        if (arg0->unk94 == 5.0f) {
            flag = 1;
        }
        arg0->unk94 += 1.0f;
        if (flag) {
            doorStartPassCamera(arg0);
        }
        if (func_801C3044() == 0) {
            func_801C2F0C(1, NULL);
            if (arg0->unk91 & 1) {
                arg0->unk93 = 3;
                arg0->unk94 = 0.0f;
            } else {
                arg0->unk24->unk30->unk8 = (f32)((doorOpenSlide_Struct_P *)arg0->unk38)->unk8 / 10.0;
                return 0;
            }
        }
    }
    goto done;
    state3:
    {
        p = arg0->unk24->unk30;
        p->unk8 = (f64)p->unk8 - (f64)((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90].unk8;
        t = &((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90];
        total = (f64)arg0->unk94 + (f64)t->unk8;
        arg0->unk94 = total;
        if ((f32)(u32)t->unk6 <= total) {
            arg0->unk24->unk30->unk8 = (f32)((doorOpenSlide_Struct_P *)arg0->unk38)->unk8 / 10.0;
            return 0;
        }
    }
    done:
    return 1;
}
