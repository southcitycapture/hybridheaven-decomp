#include "context.h"
extern struct liftMoveAttached_Base gGameWork;

struct obj050Init_Struct3 { u8 pad0[0x8]; s16 unk8; u8 pad9[2]; u8 pad1[0x4]; u32 unk10; u8 pad2[4]; u32 unk18; };
struct obj050Init_Struct2 { u8 pad0[0x30]; struct liftMoveAttached_Node *unk30; };
struct obj050Init_Struct1 { u8 pad0[0x24]; s32 unk24; u8 pad1[4]; u32 unk2C; };
struct obj050Init_Struct0 {
    u8 pad0[0x24];
    struct obj050Init_Struct4 *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[4];
    u16 unk34;
    u16 unk36;
    struct obj050Init_Struct3 *unk38;
    u8 pad3C[0x34];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x18];
    s16 unk90;
    u8 pad92[0xE];
    f32 unkA0;
    f32 unkA4;
};
struct obj050Init_Struct4 { u8 pad0[0x30]; struct liftMoveAttached_Node *unk30; };
struct obj050Init_Struct5 { u8 pad0[0x24]; s32 unk24; u8 pad28[8]; s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; };
struct obj050Init_Struct6 { struct obj050Init_Struct5 *pad0[0xC]; };
struct obj050Init_Struct7 { u8 pad0[0x30]; struct obj050Init_Struct5 *unk30; };

extern s32 resSegToAddr(u16, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjKindModel(void *, s32, u32, s32);
extern u8 gSdataModelDobjDesc[];
extern u32 *gKindTable[];
extern s32 D_801BBCD0;
extern u8 obj050Main[];

extern void gobjSetMidProc(s32, void *);
void obj050Init(struct obj050Init_Struct0 *arg0, struct obj050Init_Struct7 **arg1) {
    f64 base;
    s32 d;
    s16 a;
    struct obj050Init_Struct3 *p;
    u32 *t;

    if (D_801BBCD0 != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        arg0->unk2C |= 0xC20;
        objSetDobjFromPlacement(arg0, 0);
        p = arg0->unk38;
        base = (f64)(f32)p->unk8 / 10.0 + 0.5;
        a = (s16)(s32)(((f64)(f32)(s16)(p->unk10 >> 16) + 0.5 - base) / 2.0);
        if (a < 0) {
            d = -a;
        } else {
            d = a;
        }
        arg0->unkA0 = 0.0f;
        arg0->unkA4 = 0.0f;
        arg0->unk90 = (s32)((f64)d + base);
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(p->unk10 >> 16) + 0.5);
        objSetDobjKindModel(arg0, 0,arg0->unk38->unk18 >> 20, (arg0->unk38->unk18 >> 16) & 0xF);
        t = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*(u16 *)t[0], ((s32 *)t[1] + ((arg0->unk38->unk18 >> 16) & 0xF))[1]);
        dobjSetPriority(*arg1, 0x80000C00);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        gobjSetMidProc((s32)arg0, obj050Main);
    }
}
