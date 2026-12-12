#include "common.h"
typedef struct demo15Model1095SetPose_Struct {
    s32 raw[0x1B];
} demo15Model1095SetPose_Struct;
extern demo15Model1095SetPose_Struct gDemo15Model1095Pose;
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern s32 dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);

typedef struct demoScriptSpriteInit_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demoScriptSpriteInit_Struct30;
typedef struct demoScriptSpriteInit_Struct1 {
    u8 pad0[0x30];
    demoScriptSpriteInit_Struct30 *unk30;
} demoScriptSpriteInit_Struct1;
extern void objSetDobjKindModel(void *, s32, s32, s32);

extern u8 D_801DA798[];
extern u8 D_801DA7A8[];
extern u8 gDemoGlowXluDl[];
extern void demo15Model1095Main();
void demo15Model1095Init(s32 arg0, demoScriptSpriteInit_Struct1 **arg1);

void demo15Model1095Init(s32 arg0, demoScriptSpriteInit_Struct1 **arg1) {
    dobjCreate(arg0, D_801DA798);
    dobjCreate(arg0, D_801DA798);
    dobjCreate(arg0, D_801DA7A8);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel((void *)arg0, 0, 0x447, 0);
    objSetDobjKindModel((void *)arg0, 1, 0x447, 0);
    objSetDobjKindModel((void *)arg0, 2, 0x447, 1);
#define INIT(i, a, b) \
    arg1[i]->unk30->unk4 = 0.0f; \
    arg1[i]->unk30->unk8 = 0.0f; \
    arg1[i]->unk30->unkC = 0.0f; \
    arg1[i]->unk30->unk10 = 0; \
    arg1[i]->unk30->unk12 = 0; \
    arg1[i]->unk30->unk14 = 0; \
    arg1[i]->unk30->unk48 = a; \
    arg1[i]->unk30->unk49 = b; \
    arg1[i]->unk30->unk4A = 0; \
    arg1[i]->unk30->unk4B = 0x7F; \
    arg1[i]->unk30->unk4C = 0xFF; \
    arg1[i]->unk30->unk4D = 0x50; \
    arg1[i]->unk30->unk4E = 8; \
    arg1[i]->unk30->unk4F = 0x7F; \
    arg1[i]->unk30->unk24 |= 0x300; \
    arg1[i]->unk30->unk18 = 1.0f; \
    arg1[i]->unk30->unk1C = 1.0f; \
    arg1[i]->unk30->unk20 = 1.0f; \
    arg1[i]->unk30->unk30 = (u32)gDemoGlowXluDl | 0x40000000;
    INIT(0, 0x30, 0)
    INIT(1, 0x30, 0)
    INIT(2, 0x48, 8)
#define Q(n) ((f32 *)&gDemo15Model1095Pose)[n]
    Q(8) = 0.0f; Q(7) = 0.0f; Q(6) = 0.0f;
    Q(5) = 0.0f; Q(4) = 0.0f; Q(3) = 0.0f;
    Q(0x11) = 0.0f; Q(0x10) = 0.0f; Q(0xF) = 0.0f;
    Q(0xE) = 0.0f; Q(0xD) = 0.0f; Q(0xC) = 0.0f;
    Q(0x1A) = 0.0f; Q(0x19) = 0.0f; Q(0x18) = 0.0f;
    Q(0x17) = 0.0f; Q(0x16) = 0.0f; Q(0x15) = 0.0f;
    Q(2) = 1.0f; Q(1) = 1.0f; Q(0) = 1.0f;
    Q(0xB) = 1.0f; Q(0xA) = 1.0f; Q(9) = 1.0f;
    Q(0x14) = 1.0f; Q(0x13) = 1.0f; Q(0x12) = 1.0f;
    gobjSetMidProc(arg0, (void (*)(void))demo15Model1095Main);
}
