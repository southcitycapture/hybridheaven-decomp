#include "common.h"
extern void gobjSetMidProc(s32, void *);
extern void gobjSetPausable();


typedef struct obj071Model9Setup_Inner {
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
} obj071Model9Setup_Inner;

typedef struct obj071Model9Setup_Obj {
    u8 pad0[0x30];
    obj071Model9Setup_Inner *unk30;
} obj071Model9Setup_Obj;

typedef struct obj071Model9Setup_Arg {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model9Setup_Arg;

extern u8 gSdataModelDobjDesc[];
extern u8 gObj071Model9Gfx[];
extern u8 D_80254520[];
extern u8 D_80254580[];
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority();
extern void sndPlay2(s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern void obj071Model9FadeIn();

void obj071Model9Setup(obj071Model9Setup_Arg *arg0, obj071Model9Setup_Obj **arg1) {
    s32 i;

    gobjSetPausable();
    for (i = 0; i < 7; i++) {
        dobjCreateWrapper((s32)arg0, gSdataModelDobjDesc);
    }
    gobjCollectDobjs((s32)arg0);
    for (i = 0; i < 5; i++) {
        objSetDobjKindModel((s32)arg0, i, 9, 1);
        dobjSetPriority(arg1[i], 0x80000500);
        arg1[i]->unk30->unk24 |= 0x100;
        arg1[i]->unk30->unk30 = (s32)gObj071Model9Gfx | 0x40000000;
        arg1[i]->unk30->unk48 = 0;
        arg1[i]->unk30->unk49 = 0xFF;
        arg1[i]->unk30->unk4A = 0;
        arg1[i]->unk30->unk4B = 0x40;
        arg1[i]->unk30->unk4 = 185.1f;
        arg1[i]->unk30->unk8 = i * 3 + 303.11;
        arg1[i]->unk30->unkC = -259.88f;
        arg1[i]->unk30->unk18 = 0.005f;
        arg1[i]->unk30->unk1C = 0.01f;
        arg1[i]->unk30->unk20 = 0.005f;
    }
    objSetDobjKindModel((s32)arg0, 5, 9, 3);
    objTexAnimStart((s32)arg0, 9, 0, 1.0f, 1, 5);
    arg1[5]->unk30->unk24 |= 0x300;
    arg1[5]->unk30->unk30 = (s32)D_80254520 | 0x40000000;
    arg1[5]->unk30->unk48 = 0;
    arg1[5]->unk30->unk49 = 0xFF;
    arg1[5]->unk30->unk4A = 0;
    arg1[5]->unk30->unk4C = 0;
    arg1[5]->unk30->unk4D = 0xFF;
    arg1[5]->unk30->unk4E = 0;
    arg1[5]->unk30->unk4B = 0x80;
    arg1[5]->unk30->unk4 = 185.1f;
    arg1[5]->unk30->unk8 = 300.11f;
    arg1[5]->unk30->unkC = -259.88f;
    arg1[5]->unk30->unk18 = 0.0001f;
    arg1[5]->unk30->unk1C = 0.0f;
    arg1[5]->unk30->unk20 = 0.0001f;
    objSetDobjKindModel((s32)arg0, 6, 9, 4);
    arg1[6]->unk30->unk24 |= 0x100;
    dobjSetPriority(arg1[6], 0x80000A0A);
    arg1[6]->unk30->unk30 = (s32)D_80254580 | 0x40000000;
    arg1[6]->unk30->unk48 = 0xFF;
    arg1[6]->unk30->unk49 = 0xFF;
    arg1[6]->unk30->unk4A = 0xFF;
    arg1[6]->unk30->unk4B = 0;
    arg1[6]->unk30->unk18 = 0.01f;
    arg1[6]->unk30->unk1C = 0.01f;
    arg1[6]->unk30->unk20 = 0.01f;
    arg1[6]->unk30->unk4 = 185.1f;
    arg1[6]->unk30->unk8 = 300.11f;
    arg1[6]->unk30->unkC = -259.88f;
    sndPlay2(0x233);
    arg0->unk92 = 0x14;
    gobjSetMidProc((s32)arg0, obj071Model9FadeIn);
}
