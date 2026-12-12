#include "common.h"

extern u8 gModelSetupDlLitFog[];
extern u8 D_802510A0[];
extern struct obj139WaitFlag1A2_Struct gGameWork;
#define F42FE8_GB(n) (((u8 *)&gGameWork)[n])
extern void gobjSetMidProc(s32, void *);
extern void dobjSetPriority(void *, u32);
extern void objSetDobjOwnKindModel(void *, s32, u32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 evtFlagTest(s32 arg0);
typedef struct obj139WaitFlag1A1_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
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
    u8 unk4F;
} obj139WaitFlag1A1_StructI;
typedef struct obj139WaitFlag1A1_StructO {
    u8 pad0[0x30];
    obj139WaitFlag1A1_StructI *unk30;
} obj139WaitFlag1A1_StructO;
typedef struct obj139WaitFlag1A1_StructA {
    obj139WaitFlag1A1_StructO *unk0;
    obj139WaitFlag1A1_StructO *unk4;
    obj139WaitFlag1A1_StructO *unk8;
} obj139WaitFlag1A1_StructA;
extern void obj139TintPartAndLight();
void obj139WaitFlag1A1(s32 arg0, obj139WaitFlag1A1_StructA *arg1) {
    if (evtFlagTest(0x1A1) != 0) {
        (*(u8 **)(*(u8 **)&F42FE8_GB(0x1044) + 0x24))[0x22] = 0;
        objSetDobjOwnKindModel((void *)arg0, 0, 0x17);
        dobjSetSegFromKind((void *)arg0, 0x500, 0, 0, 0);
        arg1->unk0->unk30->unk4 = 387.5f;
        arg1->unk0->unk30->unk8 = -504.0f;
        arg1->unk0->unk30->unkC = 171.600006f;
        arg1->unk0->unk30->unk12 = 0x5A3;
        dobjSetPriority(arg1->unk4, 0x80000C00);
        objSetDobjKindModel((void *)arg0, 1, 0x501, 0x18);
        arg1->unk4->unk30->unk24 |= 0x300;
        arg1->unk4->unk30->unk30 = (s32)D_802510A0 | 0x40000000;
        arg1->unk4->unk30->unk48 = 0xFF;
        arg1->unk4->unk30->unk49 = 0xFF;
        arg1->unk4->unk30->unk4A = 0xFF;
        arg1->unk4->unk30->unk4C = 0x76;
        arg1->unk4->unk30->unk4D = 0xFF;
        arg1->unk4->unk30->unk4E = 0xFF;
        arg1->unk4->unk30->unk4B = 0xFF;
        arg1->unk4->unk30->unk18 = 1.0f;
        arg1->unk4->unk30->unk1C = 1.0f;
        arg1->unk4->unk30->unk20 = 1.0f;
        arg1->unk4->unk30->unk4 = 387.5f;
        arg1->unk4->unk30->unk8 = -504.0f;
        arg1->unk4->unk30->unkC = 171.600006f;
        arg1->unk4->unk30->unk12 = 0x5A3;
        arg1->unk8->unk30->unk30 = (s32)gModelSetupDlLitFog;
        arg1->unk8->unk30->unk24 = 0x400;
        arg1->unk8->unk30->unk4C = F42FE8_GB(0xF32);
        arg1->unk8->unk30->unk4D = F42FE8_GB(0xF33);
        arg1->unk8->unk30->unk4E = F42FE8_GB(0xF34);
        arg1->unk8->unk30->unk4F = F42FE8_GB(0xF35);
        arg1->unk8->unk30->unk4 = 389.600006f;
        arg1->unk8->unk30->unk8 = (-495.100006f);
        arg1->unk8->unk30->unkC = 171.699997f;
        arg1->unk8->unk30->unk12 = 0;
        objSetDobjKindModel((void *)arg0, 2, 0x501, 0x19);
        arg1->unk8->unk30->unk20 = 0.00999999978f;
        arg1->unk8->unk30->unk18 = arg1->unk8->unk30->unk1C = arg1->unk8->unk30->unk20;
        gobjSetMidProc(arg0, obj139TintPartAndLight);
    }
}
