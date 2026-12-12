#include "context.h"

/* Exact context.h declarations for names used before the file declares them. */
extern void gobjSetPausable();
extern void gobjSetMidProc(s32, void *);
extern u8 gSdataModelDobjDesc[];
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, u32);
void objSetDobjKindModel(void *, s32, s32, s32);
extern void obj141Main();

extern u8 D_80251040[];

struct obj141Init_Inner {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj141Init_Outer {
    u8 pad0[0x30];
    struct obj141Init_Inner *unk30;
};

extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
void obj141Init(s32 arg0, struct obj141Init_Outer **arg1) {
    gobjSetPausable();
    dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((void *) arg0);
    objSetDobjKindModel((void *) arg0, 0, 0x501, 8);
    objTexAnimStart(arg0, 0x501, 9, 0.5f, 1, 0);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x300;
    dobjSetPriority(*arg1, 0x800003FF);
    (*arg1)->unk30->unk30 = ((u32) D_80251040 | 0x40000000);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = 0x32;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4B = 0x78;
    gobjSetMidProc(arg0, (void *) obj141Main);
}
