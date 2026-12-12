#include "common.h"
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
extern u8 gSdataModelDobjDesc[];
extern u8 gRenderFogOpaDl[];
struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};
extern struct obj082LightsReset_Struct gGameWork;
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 evtFlagTest(u16);
struct a05DemoCamLine17E_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
void a05DemoCamLine17E(struct a05DemoCamLine17E_Struct *arg0, void *arg1);
extern void a05DemoIdle2(s32, s32);


extern s32 D_80006214(void *);

struct a05DemoChild2Init_Struct { s32 a[4]; };
struct a05DemoChild2Init_StructQ { u8 pad24[0x24]; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; };
struct a05DemoChild2Init_StructR { u8 pad[0x30]; struct a05DemoChild2Init_StructQ *unk30; };
struct a05DemoChild2Init_StructP { u8 pad9E[0x9E]; u16 unk9E; u16 unkA0; u16 unkA2; };

void a05DemoChild2Init(struct a05DemoChild2Init_StructP *arg0, struct a05DemoChild2Init_StructR **arg1) {
    struct a05DemoChild2Init_Struct sp28;

    sp28 = *(struct a05DemoChild2Init_Struct *)gSdataModelDobjDesc;
    sp28.a[1] = 0x80000900;
    dobjCreate(arg0, &sp28);
    D_80006214(arg0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4C = gGameWork.unkF32;
    (*arg1)->unk30->unk4D = gGameWork.unkF33;
    (*arg1)->unk30->unk4E = gGameWork.unkF34;
    (*arg1)->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 0, arg0->unk9E, arg0->unkA0);
    if (evtFlagTest(arg0->unkA2) == 0) {
        dobjSetSegFromKind(arg0, 0x2F8, 0x10, 0, 0);
        gobjSetMidProc(arg0, a05DemoCamLine17E);
        return;
    }
    dobjSetSegFromKind(arg0, 0x2F8, 9, 0, 0);
    gobjSetMidProc(arg0, a05DemoIdle2);
}
