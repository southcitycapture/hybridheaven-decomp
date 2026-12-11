#include "common.h"
typedef struct efKind04Main_Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind04Main_Obj;
typedef struct efKind04Main_Slot {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind04Main_Obj *unk30;
} efKind04Main_Slot;
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
typedef struct efKind04Main_Struct {
    u8 pad0[0xC];
    func_801CE1C8_StructA *unkC;
    u8 pad10[0x3C];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    u8 pad64[0x8];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x15];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind04Main_Struct;
void efKind04Main(efKind04Main_Struct *arg0, efKind04Main_Slot **arg1);

extern void gobjSetMidProc(void *arg0, s32 arg1);
s32 efSetupDobjs(void *arg0, s8 *a1);


extern f64 D_801E3590;

typedef struct efKind04Init_Struct2 {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind04Init_Struct2;

typedef struct efKind04Init_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    efKind04Init_Struct2 *unk30;
} efKind04Init_Struct1;

typedef struct efKind04Init_Struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad1[0x30];
    u8 unk94;
} efKind04Init_Struct;

void efKind04Init(efKind04Init_Struct *arg0, efKind04Init_Struct1 **arg1) {
    s8 flags[8];
    s32 i;
    efKind04Init_Struct2 *p;
    f32 t;

    flags[3] = 0;
    if (efSetupDobjs(arg0, &flags[3]) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            arg1[i]->unk22 = 0;
            p = arg1[i]->unk30;
            p->unk8 = p->unk8 + (1.0 + ((f64)i * 20.0) / (f64)(u32)arg0->unk94);
            t = arg0->unk60 * 0.001;
            p->unk20 = t;
            p->unk1C = t;
            p->unk18 = t;
        }
        gobjSetMidProc(arg0, (s32)efKind04Main);
    }
}
