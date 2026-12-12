#include "common.h"
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern void kindGetSegAddr(void *, s32 *, s32, s32);


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x8];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind06Start_Inner;
typedef struct {
    u8 pad0[0x30];
    obj054Kind06Start_Inner *unk30;
} obj054Kind06Start_Outer;
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind06Start_Arg0;
typedef struct {
    obj054Kind06Start_Outer *unk0;
    obj054Kind06Start_Outer *unk4;
} obj054Kind06Start_Arg1;


#define SETUP(o) o->unk30->unk24 |= 0x400; o->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000; o->unk30->unk18 = 0.01f; o->unk30->unk1C = 0.01f; o->unk30->unk20 = 0.01f; o->unk30->unk4C = gGameWork[0xF32]; o->unk30->unk4D = gGameWork[0xF33]; o->unk30->unk4E = gGameWork[0xF34]; o->unk30->unk4F = gGameWork[0xF35]; o->unk30->unk4 = arg0->unk94; o->unk30->unk8 = arg0->unk98; o->unk30->unkC = arg0->unk9C; o->unk30->unk12 = arg0->unkA2;
void obj054Kind06Start(obj054Kind06Start_Arg0 *arg0, obj054Kind06Start_Arg1 *arg1)
{
    struct obj054Kind15Start_Local sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD2, 0);
    kindGetSegAddr(arg0, &arg1->unk0->unk30->unk40, 0xD2, 3);
    SETUP(arg1->unk0)
    objSetDobjKindModel(arg0, 1, 0xD2, 1);
    SETUP(arg1->unk4)
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xD2, 2);
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
}
