#include "context.h"

extern void obj007Main();

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern u8 gNdataModelDobjDesc[];
extern u8 D_8017BA00[];
typedef struct obj007Init_Cam {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
} obj007Init_Cam;

typedef struct obj007Init_Props {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad2[0x8];
    void *unk30;
} obj007Init_Props;

typedef struct obj007Init_Holder {
    u8 pad[0x2C];
    obj007Init_Props *unk2C;
} obj007Init_Holder;

typedef struct obj007Init_Owner {
    u8 pad[0x2C];
    obj007Init_Cam *unk2C;
} obj007Init_Owner;

typedef struct obj007Init_Arg0 {
    u8 pad[0x24];
    obj007Init_Owner *unk24;
} obj007Init_Arg0;

void obj007Init(void *arg0, void **arg1) {
    obj007Init_Props *temp_v0;
    f32 temp_f0;

    dobjCreate(arg0, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    temp_f0 = (0.01f);
    ((obj007Init_Holder *) *arg1)->unk2C->unk18 = temp_f0;
    ((obj007Init_Holder *) *arg1)->unk2C->unk1C = temp_f0;
    ((obj007Init_Holder *) *arg1)->unk2C->unk20 = temp_f0;
    objSetDobjOwnKindModel(arg0, 0, 2);
    gobjSetMidProc((s32) arg0, (void *) obj007Main);
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unk4 = 0.0f;
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unk8 = 15.0f;
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unkC = -40.0f;
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unk10 = 0x800;
    temp_v0 = ((obj007Init_Holder *) *arg1)->unk2C;
    temp_v0->unk24 = temp_v0->unk24 | 0x4000;
    ((obj007Init_Holder *) *arg1)->unk2C->unk30 = (void *) D_8017BA00;
}
