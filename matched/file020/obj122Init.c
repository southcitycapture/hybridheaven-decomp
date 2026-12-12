#include "context.h"
struct obj122Main_Inner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
};
struct obj122Main_Outer {
    u8 pad[0x30];
    struct obj122Main_Inner *unk30;
};
void obj122Main(s32 arg0, struct obj122Main_Outer **arg1);



typedef struct obj122Init_Struct_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x08];
    s32 unk30;
    u8 pad2[0x17];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj122Init_Struct_Inner;

typedef struct obj122Init_Struct_Outer {
    u8 pad0[0x30];
    obj122Init_Struct_Inner *unk30;
} obj122Init_Struct_Outer;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(s32);
extern void dobjSetSegFromKind(s32, s32, s32, s32, s32);
extern obj122Init_Union_Quad gSdataModelDobjDesc;
extern u32 D_80244338[];

void obj122Init(s32 arg0, obj122Init_Struct_Outer **arg1) {
    obj122Init_Union_Quad sp28;

    sp28.w = gSdataModelDobjDesc.w;
    sp28.w.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel((void *) arg0, 0, 0x293, 2);
    dobjSetSegFromKind(arg0, 0x293, 3, 0, 0);
    (*arg1)->unk30->unk24 |= 0x4100;
    (*arg1)->unk30->unk30 = (s32) D_80244338 | 0x40000000;
    (*arg1)->unk30->unk4B = 0x80;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    gobjSetPausable(arg0);
    gobjSetMidProc((void *) arg0, (void *) obj122Main);
}
