#include "context.h"

typedef struct obj010Init_Props {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
} obj010Init_Props;
typedef struct obj010Init_Holder {
    u8 pad[0x2C];
    obj010Init_Props *unk2C;
} obj010Init_Holder;
typedef struct obj010Init_Info {
    u8 pad[0x10];
    s32 unk10;
} obj010Init_Info;
typedef struct obj010Init_Struct {
    u8 pad0[0x24];
    obj010Init_Holder *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[8];
    obj010Init_Info *unk38;
} obj010Init_Struct;

extern u8 D_8017B1F8[];
extern u8 D_8017B0A8[];
extern f32 D_801CEAC4;
extern f32 D_801CEAC8;
extern u8 obj010Kind0MoveIn[];
extern u8 obj010Kind1MoveIn[];
void obj010Kind2Idle(s32 arg0, s32 arg1);

void obj010Init(obj010Init_Struct *arg0, obj010Init_Holder **arg1) {
    s32 t;
    f32 k;
    dobjCreate(arg0, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    k = (0.009999999776482582f);
    arg0->unk2C |= 0x20;
    (*arg1)->unk2C->unk18 = k;
    (*arg1)->unk2C->unk1C = k;
    (*arg1)->unk2C->unk20 = k;
    t = arg0->unk38->unk10;
    if (t == 0) goto c0;
    if (t == 1) goto c1;
    if (t != 2) return;
    goto c2;
c0:
    (*arg1)->unk2C->unk30 = (u32)D_8017B1F8 | 0x40000000;
    (*arg1)->unk2C->unk24 |= 0x5000;
    gobjSetMidProc((s32)arg0, obj010Kind0MoveIn);
    arg0->unk24->unk2C->unk4 = 0.0f;
    arg0->unk24->unk2C->unk8 = 13.0f;
    arg0->unk24->unk2C->unkC = -37.0f;
    arg0->unk24->unk2C->unk12 = 0x800;
    return;
c1:
    gobjSetMidProc((s32)arg0, obj010Kind1MoveIn);
    arg0->unk24->unk2C->unk4 = 0.0f;
    arg0->unk24->unk2C->unk8 = -13.0f;
    arg0->unk24->unk2C->unkC = -37.0f;
    arg0->unk24->unk2C->unk12 = -0x800;
    return;
c2:
    k = (0.10000000149011612f);
    (*arg1)->unk2C->unk18 = k;
    (*arg1)->unk2C->unk1C = k;
    (*arg1)->unk2C->unk20 = k;
    (*arg1)->unk2C->unk30 = (u32)D_8017B0A8 | 0x40000000;
    gobjSetMidProc((s32)arg0, obj010Kind2Idle);
    arg0->unk24->unk2C->unk4 = 10.0f;
    arg0->unk24->unk2C->unk8 = -30.0f;
    arg0->unk24->unk2C->unkC = 470.0f;
    arg0->unk24->unk2C->unk12 = 0x1000;
}
