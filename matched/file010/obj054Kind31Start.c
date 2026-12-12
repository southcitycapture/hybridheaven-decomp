#include "common.h"
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gObj054TexFxDl[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);


typedef struct obj054Kind31Start_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind31Start_StructInner;

typedef struct obj054Kind31Start_StructOuter {
    u8 pad0[0x30];
    obj054Kind31Start_StructInner *unk30;
} obj054Kind31Start_StructOuter;

typedef struct obj054Kind31Start_StructArg {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind31Start_StructArg;

void obj054Kind31Start(obj054Kind31Start_StructArg *arg0, obj054Kind31Start_StructOuter **arg1) {
    struct obj054Kind15Start_Local sp28 = gSdataModelDobjDesc;

    sp28.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (s32) gObj054TexFxDl | 0x40000000;
    (*arg1)->unk30->unk18 = 0.002000000095f;
    (*arg1)->unk30->unk1C = 0.002000000095f;
    (*arg1)->unk30->unk20 = 0.002000000095f;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
}
