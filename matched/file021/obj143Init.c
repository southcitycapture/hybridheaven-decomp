#include "context.h"
typedef struct obj143Main_Inner {
    u8 pad0[0x14];
    u32 unk14;
} obj143Main_Inner;
typedef struct obj143Main_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x8];
    obj143Main_Inner *unk38;
    u8 pad2[0x8];
    f32 unk44;
    u8 pad3[0x48];
    u16 unk90;
} obj143Main_Struct;
void obj143Main(obj143Main_Struct *arg0, s32 arg1);
extern void objSetDobjOwnKindModel(void *, s32, u32);

typedef struct obj143Init_Sub38 {
    u8 pad0[0x10];
    u32 unk10;
} obj143Init_Sub38;

typedef struct obj143Init_Arg0 {
    u8 pad0[0x38];
    obj143Init_Sub38 *unk38;
} obj143Init_Arg0;

void obj143Init(obj143Init_Arg0 *arg0, obj142Init_Struct_Outer **arg1) {
    f32 temp_fv0;
    obj142Init_Struct_Inner *temp_v0;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = *((u8 *)&gGameWork + 0xF32);
    (*arg1)->unk30->unk4D = *((u8 *)&gGameWork + 0xF33);
    (*arg1)->unk30->unk4E = *((u8 *)&gGameWork + 0xF34);
    (*arg1)->unk30->unk4F = *((u8 *)&gGameWork + 0xF35);
    objSetDobjOwnKindModel(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc((s32) arg0, &obj143Main);
}
