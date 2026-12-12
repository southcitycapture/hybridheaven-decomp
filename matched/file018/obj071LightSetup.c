#include "common.h"

extern u8 gSdataModelDobjDesc[];
extern u8 D_802544C0[];
extern void gobjSetMidProc(s32, void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority();
extern void gobjSetPausable();
extern void objSetDobjKindModel(s32, s32, s32, s32);
typedef struct obj071LightSetup_StructB {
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
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj071LightSetup_StructB;
typedef struct obj071LightSetup_StructA {
    u8 pad0[0x30];
    obj071LightSetup_StructB *unk30;
} obj071LightSetup_StructA;
typedef struct obj071LightSetup_StructC {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} obj071LightSetup_StructC;
void obj071LightFadeIn(void *arg0, struct obj071LightFadeIn_Struct1 **arg1);
void obj071LightSetup(obj071LightSetup_StructC *arg0, obj071LightSetup_StructA **arg1) {
    f32 k;

    if (arg0->unk92 != 0) {
        gobjSetPausable();
        dobjCreateWrapper((s32)arg0, gSdataModelDobjDesc);
        gobjCollectDobjs((s32)arg0);
        objSetDobjKindModel((s32)arg0, 0, 9, 2);
        dobjSetPriority(*arg1, 0x80000A00);
        k = 0.00999999978f;
        (*arg1)->unk30->unk24 |= 0x60300;
        (*arg1)->unk30->unk30 = (s32)D_802544C0 | 0x40000000;
        (*arg1)->unk30->unk4 = 199.0f;
        (*arg1)->unk30->unk8 = 301.0f;
        (*arg1)->unk30->unkC = -230.0f;
        (*arg1)->unk30->unk18 = k;
        (*arg1)->unk30->unk1C = k;
        (*arg1)->unk30->unk20 = k;
        (*arg1)->unk30->unk48 = 0xFF;
        (*arg1)->unk30->unk49 = 0xFF;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk4B = 0;
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0xDC;
        (*arg1)->unk30->unk4E = 0;
        arg0->unk94 = 0x50;
        gobjSetMidProc((s32)arg0, obj071LightFadeIn);
    }
}
