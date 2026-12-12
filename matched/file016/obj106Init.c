#include "context.h"

struct obj106Init_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj106Init_Sub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj106Init_Obj {
    u8 pad0[0x30];
    struct obj106Init_Sub *unk30;
};

struct obj106Init_Self {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x52];
    s16 unk90;
    s16 unk92;
    u8 unk94;
    u8 pad2[0x8];
    u8 unk9D;
};

extern s32 objStructStart(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern struct obj106Init_Copy gSdataModelDobjDesc;
extern s32 D_80249708[];
extern void objCommonDestruct(void *, s32);
extern void obj106Main();

void obj106Init(void *arg0, struct obj106Init_Obj **arg1) {
    struct obj106Init_Copy sp28;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp28 = gSdataModelDobjDesc;
        sp28.unk4 = 0x80000900;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39D, 3);
        dobjSetSegFromKind(arg0, 0x398, 0, 0, 0);
        (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x4100;
        (*arg1)->unk30->unk30 = (s32) D_80249708 | 0x40000000;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        ((struct obj106Init_Self *) arg0)->unk3C = 0;
        ((struct obj106Init_Self *) arg0)->unk90 = 0xA;
        ((struct obj106Init_Self *) arg0)->unk92 = 0x1E;
        ((struct obj106Init_Self *) arg0)->unk9D = 0;
        ((struct obj106Init_Self *) arg0)->unk94 = 0;
        gobjSetPausable(arg0);
        gobjSetMidProc(arg0, obj106Main);
    }
}
