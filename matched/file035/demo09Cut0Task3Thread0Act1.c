#include "common.h"
extern s32 gDemoMeshObj;
struct demo09Cut0Task3Thread3Act2Wait_Struct2 {
    u8 pad[0x22];
    u8 unk22;
};
struct demo09Cut0Task3Thread3Act2Wait_Struct1 {
    u8 pad[0xC];
    struct demo09Cut0Task3Thread3Act2Wait_Struct2 *unkC;
};
extern struct demo09Cut0Task3Thread3Act2Wait_Struct1 *gDemoMeshDobjs;
typedef struct { s32 words[4]; } demo09Cut0Task2Thread0Act1_Config;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 kindGetSegAddr(s32, void *, s32, s32);

typedef struct demo09Cut0Task3Thread0Act1_StructT {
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
    u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo09Cut0Task3Thread0Act1_StructT;

typedef struct demo09Cut0Task3Thread0Act1_StructM {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo09Cut0Task3Thread0Act1_StructT *unk30;
} demo09Cut0Task3Thread0Act1_StructM;

typedef struct demo09Cut0Task3Thread0Act1_StructG {
    demo09Cut0Task3Thread0Act1_StructM *unk0;
    demo09Cut0Task3Thread0Act1_StructM *unk4;
    demo09Cut0Task3Thread0Act1_StructM *unk8;
    demo09Cut0Task3Thread0Act1_StructM *unkC;
    demo09Cut0Task3Thread0Act1_StructM *unk10;
    demo09Cut0Task3Thread0Act1_StructM *unk14;
    demo09Cut0Task3Thread0Act1_StructM *unk18;
} demo09Cut0Task3Thread0Act1_StructG;

extern u8 D_8038D88C[];
extern u8 D_8038D89C[];
extern u8 D_801E8490[];
extern u8 D_801D9408[];
extern demo09Cut0Task2Thread0Act1_Config D_801E84E8;
extern demo09Cut0Task2Thread0Act1_Config D_801E84F8;

#define GG (*(demo09Cut0Task3Thread0Act1_StructG **)&gDemoMeshDobjs)

typedef struct demo09Cut0Task3Thread0Act1_Cmd {
    s32 unk0;
    demo09Cut0Task2Thread0Act1_Config cfg;
    s32 unk14;
} demo09Cut0Task3Thread0Act1_Cmd;

s32 demo09Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    demo09Cut0Task3Thread0Act1_Cmd c1;
    demo09Cut0Task3Thread0Act1_Cmd c2;

    for (i = 0; i < 2; i++) {
        dobjCreate(gDemoMeshObj, (demo09Cut0Task2Thread0Act1_Config *)D_8038D88C);
    }
    for (i = 0; i <= 0; i++) {
        c1.cfg = D_801E84E8;
        dobjCreate(gDemoMeshObj, &c1.cfg);
    }
    for (i = 0; i < 2; i++) {
        dobjCreate(gDemoMeshObj, (demo09Cut0Task2Thread0Act1_Config *)D_8038D89C);
    }
    for (i = 0; i != 2; i++) {
        c2.cfg = D_801E84F8;
        dobjCreate(gDemoMeshObj, &c2.cfg);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x259, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x25D, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x43F, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0xA4, 0);
    objSetDobjKindModel(gDemoMeshObj, 4, 0xA7, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0xA7, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0xA7, 0);
    GG->unk0->unk30->unk4 = 0.0f;
    GG->unk0->unk30->unk8 = 0.0f;
    GG->unk0->unk30->unkC = 900.0f;
    GG->unk0->unk30->unk12 = 0;
    GG->unk0->unk30->unk18 = 1.0f;
    GG->unk0->unk30->unk1C = 1.0f;
    GG->unk0->unk30->unk20 = 1.0f;
    GG->unk4->unk30->unk4 = 0.0f;
    GG->unk4->unk30->unk8 = 11.85f;
    GG->unk4->unk30->unkC = 983.67f;
    GG->unk4->unk30->unk12 = 0;
    GG->unk4->unk30->unk18 = 0.2f;
    GG->unk4->unk30->unk1C = 0.2f;
    GG->unk4->unk30->unk20 = 0.2f;
    GG->unk8->unk30->unk4 = 0.0f;
    GG->unk8->unk30->unk8 = 0.0f;
    GG->unk8->unk30->unkC = 0.0f;
    GG->unk8->unk30->unk12 = 0;
    GG->unk8->unk30->unk18 = 1.0f;
    GG->unk8->unk30->unk1C = 1.0f;
    GG->unk8->unk30->unk20 = 1.0f;
    GG->unkC->unk30->unk4 = 0.0f;
    GG->unkC->unk30->unk8 = 0.0f;
    GG->unkC->unk30->unkC = 0.0f;
    GG->unkC->unk30->unk12 = 0;
    GG->unkC->unk30->unk18 = 1.0f;
    GG->unkC->unk30->unk1C = 1.0f;
    GG->unkC->unk30->unk20 = 1.0f;
    GG->unkC->unk30->unk30 = (u32)D_801E8490 | 0x40000000;
    GG->unkC->unk22 = 0;
    GG->unk10->unk30->unk4 = -3.5f;
    GG->unk10->unk30->unk8 = 10.1f;
    GG->unk10->unk30->unkC = 6.0f;
    GG->unk10->unk30->unk10 = 0xE3;
    GG->unk10->unk30->unk12 = 0xF05;
    GG->unk10->unk30->unk14 = 0;
    GG->unk10->unk30->unk18 = 0.3f;
    GG->unk10->unk30->unk1C = 0.25f;
    GG->unk10->unk30->unk20 = 0.2f;
    GG->unk10->unk30->unk30 = (u32)D_801D9408 | 0x40000000;
    kindGetSegAddr(gDemoMeshObj, &GG->unk10->unk30->unk40, 0x441, 0);
    GG->unk10->unk30->unk24 |= 0x100;
    GG->unk10->unk30->unk48 = 0x75;
    GG->unk10->unk30->unk49 = 0xC7;
    GG->unk10->unk30->unk4A = 0xE7;
    GG->unk10->unk30->unk4B = 0xFF;
    GG->unk10->unk22 = 0;
    GG->unk14->unk30->unk4 = 373.0f;
    GG->unk14->unk30->unk8 = 81.4f;
    GG->unk14->unk30->unkC = 495.3f;
    GG->unk14->unk30->unk12 = 0x800;
    GG->unk14->unk30->unk18 = 50.0f;
    GG->unk14->unk30->unk1C = 11.0f;
    GG->unk14->unk30->unk20 = 1.0f;
    GG->unk14->unk30->unk30 = (u32)D_801D9408 | 0x40000000;
    kindGetSegAddr(gDemoMeshObj, &GG->unk14->unk30->unk40, 0x440, 0);
    GG->unk14->unk30->unk24 |= 0x100;
    GG->unk14->unk30->unk48 = 0xFF;
    GG->unk14->unk30->unk49 = 0xFF;
    GG->unk14->unk30->unk4A = 0xFF;
    GG->unk14->unk30->unk4B = 0xFF;
    GG->unk18->unk30->unk4 = 373.0f;
    GG->unk18->unk30->unk8 = 81.2f;
    GG->unk18->unk30->unkC = 413.1f;
    GG->unk18->unk30->unk12 = 0x800;
    GG->unk18->unk30->unk18 = 60.0f;
    GG->unk18->unk30->unk1C = 8.0f;
    GG->unk18->unk30->unk20 = 1.0f;
    GG->unk18->unk30->unk30 = (u32)D_801D9408 | 0x40000000;
    kindGetSegAddr(gDemoMeshObj, &GG->unk18->unk30->unk40, 0x440, 0);
    GG->unk18->unk30->unk24 |= 0x100;
    GG->unk18->unk30->unk48 = 0xFF;
    GG->unk18->unk30->unk49 = 0xFF;
    GG->unk18->unk30->unk4A = 0xFF;
    GG->unk18->unk30->unk4B = 0xFF;
    return 2;
}
