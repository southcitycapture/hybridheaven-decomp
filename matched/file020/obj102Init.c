#include "context.h"
extern void objSetDobjKindModel(void *arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct obj122Init_Struct_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj122Init_Struct_Quad;
typedef union obj122Init_Union_Quad {
    s64 align;
    obj122Init_Struct_Quad w;
} obj122Init_Union_Quad;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern obj122Init_Union_Quad gSdataModelDobjDesc;

struct obj102Init_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct obj102Init_Outer {
    u8 pad[0x30];
    struct obj102Init_Inner *unk30;
};
struct obj102Init_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj102Init_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};
void obj102Idle(s32 arg0, s32 arg1);
void obj102WaitPlayer(void *arg0, s32 arg1);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(s32);
extern s32 kindGetAddr(s32, s32);
extern u8 gRenderSilhouetteFogXluDl[];
extern u8 gRenderSilhouetteDecalDl[];
extern u8 objCommonDestruct[];

void obj102Init(struct obj102Init_Arg0 *arg0, struct obj102Init_Outer **arg1) {
    struct obj102Init_Quad sp38;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x16E) != 0) {
            gobjSetMidProc(arg0, obj102Idle);
            return;
        }
        sp38 = *(struct obj102Init_Quad *)&gSdataModelDobjDesc;
        sp38.unk4 = 0x80000300;
        dobjCreate((s32)arg0, &sp38);
        sp38.unk4 = 0x80000300;
        dobjCreate((s32)arg0, &sp38);
        sp38.unk4 = 0x80000600;
        dobjCreate((s32)arg0, &sp38);
        sp38.unk4 = 0x80000600;
        dobjCreate((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjKindModel(arg0, 0, 0x284, 1);
        arg1[0]->unk30->unk24 |= 0x100;
        arg1[0]->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
        arg1[0]->unk30->unk4 = 0.0f;
        arg1[0]->unk30->unk8 = 0.0f;
        arg1[0]->unk30->unkC = 0.0f;
        arg1[0]->unk30->unk48 = 0;
        arg1[0]->unk30->unk49 = 0xFF;
        arg1[0]->unk30->unk4A = 0xFF;
        arg1[0]->unk30->unk4B = 0xFF;
        objSetDobjKindModel(arg0, 1, 0x284, 2);
        arg1[1]->unk30->unk24 |= 0x100;
        arg1[1]->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
        arg1[1]->unk30->unk4 = 0.0f;
        arg1[1]->unk30->unk8 = 0.0f;
        arg1[1]->unk30->unkC = 0.0f;
        arg1[1]->unk30->unk48 = 0xFF;
        arg1[1]->unk30->unk49 = 0xFF;
        arg1[1]->unk30->unk4A = 0xFF;
        arg1[1]->unk30->unk4B = 0xFF;
        objSetDobjKindModel(arg0, 2, 0x28F, 4);
        arg1[2]->unk30->unk24 |= 0x100;
        arg1[2]->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
        arg1[2]->unk30->unk4 = 0.0f;
        arg1[2]->unk30->unk8 = 0.0f;
        arg1[2]->unk30->unkC = 0.0f;
        arg1[2]->unk30->unk48 = 0;
        arg1[2]->unk30->unk49 = 0xFF;
        arg1[2]->unk30->unk4A = 0xA6;
        arg1[2]->unk30->unk4B = 0xFF;
        objSetDobjKindModel(arg0, 3, 0x28F, 5);
        arg1[3]->unk30->unk24 |= 0x100;
        arg1[3]->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
        arg1[3]->unk30->unk4 = 0.0f;
        arg1[3]->unk30->unk8 = 0.0f;
        arg1[3]->unk30->unkC = 0.0f;
        arg1[3]->unk30->unk48 = 0xFF;
        arg1[3]->unk30->unk49 = 0xFF;
        arg1[3]->unk30->unk4A = 0xFF;
        arg1[3]->unk30->unk4B = 0xFF;
        arg0->unk2C |= 0x800;
        arg0->unk74 = kindGetAddr(0x284, 3);
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        gobjSetMidProc(arg0, obj102WaitPlayer);
    }
}
