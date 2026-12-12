#include "context.h"
extern u8 gSdataModelDobjDesc[];
extern void gobjSetMidProc(s32, void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, u32);
extern void gobjSetPausable();
void objSetDobjKindModel(void *, s32, s32, s32);

typedef struct obj144Init_StructInner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj144Init_StructInner;

typedef struct obj144Init_StructOuter {
    u8 pad0[0x30];
    obj144Init_StructInner *unk30;
} obj144Init_StructOuter;

extern u8 D_80250F40[];
extern void obj144Main(s32 arg0, s32 arg1);

void obj144Init(s32 arg0, obj144Init_StructOuter **arg1) {
    obj144Init_StructInner *temp_v0;

    gobjSetPausable(arg0);
    dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((void *) arg0);
    objSetDobjKindModel((void *) arg0, 0, 0x507, 2);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x300;
    (*arg1)->unk30->unk30 = (s32) D_80250F40 | 0x40000000;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    dobjSetPriority(*arg1, 0x80000500);
    gobjSetMidProc(arg0, (void *) obj144Main);
}
