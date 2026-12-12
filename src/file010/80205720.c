#include "common.h"

extern void gobjSetMidProc(void *arg0, void *arg1);

/* Readonly diagnostics, formerly D_8021A5A0.s. */
const u8 D_8021A5A0[0x3C] =
    "\245\323\241\274\245\340\245\267\241\274\245\353\245\311  \245\325\245\351\245\260\310\326\271\346 : %d\n\000\000\000\000"
    "\245\323\241\274\245\340\245\267\241\274\245\353\245\311\276\303\244\250\244\353\n\000\000";

struct obj169Init_Inner {
    u8 pad[0x10];
    u32 unk10;
};

struct obj169Init_Struct {
    u8 pad[0x38];
    struct obj169Init_Inner *unk38;
};

extern void gobjDestroy(void *);
extern s32 evtFlagTest();
#define obj169Main obj169Main__decl
extern u8 obj169Main[];

void obj169Init(struct obj169Init_Struct *arg0, void *arg1) {
    void **pa1;

    pa1 = &arg1;
    if (evtFlagTest(arg0->unk38->unk10 >> 0x10, *pa1) != 0) {
        gobjDestroy(arg0);
        return;
    }
    gobjSetMidProc(arg0, obj169Main);
}

#undef obj169Main
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj169Main
#define D_80217978 D_80217978__obj169Main
#define gObjTintColors gObjTintColors__obj169Main
#define dobjCreate dobjCreate__obj169Main
#define gobjCollectDobjs gobjCollectDobjs__obj169Main
#define objStructStart objStructStart__obj169Main
#define objCommonDestruct objCommonDestruct__obj169Main
#define objSetDobjKindModel objSetDobjKindModel__obj169Main
#define kindGetAddr kindGetAddr__obj169Main
#define obj169Glow obj169Glow__obj169Main

struct obj169Main_Struct1 { u8 pad[0x30]; struct obj169Main_Struct2 *unk30; };
struct obj169Main_Struct2 {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14;
    u8 pad1[0x24 - 0x16]; u32 unk24; u8 pad2[0x30 - 0x28]; u32 unk30;
    u8 pad3[0x48 - 0x34]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
};
struct obj169Main_Src { u8 pad[6]; s16 unk6; s16 unk8; s16 unkA; s16 unkC; u8 pad2[2]; u32 unk10; };
struct obj169Main_Obj {
    u8 pad[0x2C]; u32 unk2C; u8 pad2[0x38 - 0x30]; struct obj169Main_Src *unk38;
    s16 unk3C; u8 pad4[0x74 - 0x3E]; s32 unk74; f32 unk78; f32 unk7C; f32 unk80;
    s16 unk84; s16 unk86; s16 unk88;
};
extern s32 objStructStart(void *, void *);
struct obj169Main_V { s32 a, b, c, d; };
extern void objCommonDestruct();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern struct obj169Main_V gSdataModelDobjDesc;
extern u8 D_80217978[];
extern u8 gObjTintColors[];
extern void obj169Glow();

void obj169Main(struct obj169Main_Obj *arg0, struct obj169Main_Struct1 **arg1) {
    struct obj169Main_V sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = gSdataModelDobjDesc;
        sp20.b = 0x80000400;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x4DA, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (u32)D_80217978 | 0x40000000;
        (*arg1)->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        (*arg1)->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
        (*arg1)->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        (*arg1)->unk30->unk10 = 0;
        (*arg1)->unk30->unk12 = arg0->unk38->unkC;
        (*arg1)->unk30->unk14 = 0;
        (*arg1)->unk30->unk48 = gObjTintColors[(arg0->unk38->unk10 & 0xFFFF) * 4];
        (*arg1)->unk30->unk49 = gObjTintColors[(arg0->unk38->unk10 & 0xFFFF) * 4 + 1];
        (*arg1)->unk30->unk4A = gObjTintColors[(arg0->unk38->unk10 & 0xFFFF) * 4 + 2];
        (*arg1)->unk30->unk4B = 0xFF;
        (*arg1)->unk30->unk4C = (*arg1)->unk30->unk48;
        (*arg1)->unk30->unk4D = (*arg1)->unk30->unk49;
        (*arg1)->unk30->unk4E = (*arg1)->unk30->unk4A;
        arg0->unk2C |= 0x800;
        arg0->unk74 = kindGetAddr(0x4DA, 1);
        arg0->unk78 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk7C = (f32)arg0->unk38->unk8 / 10.0;
        arg0->unk80 = (f32)arg0->unk38->unkA / 10.0;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk38->unkC;
        arg0->unk88 = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj169Glow);
    }
}
#undef gSdataModelDobjDesc
#undef D_80217978
#undef gObjTintColors
#undef dobjCreate
#undef gobjCollectDobjs
#undef objStructStart
#undef objCommonDestruct
#undef objSetDobjKindModel
#undef kindGetAddr
#undef obj169Glow
#define obj169Main obj169Main__decl

#define gObjTintColors gObjTintColors__obj169Glow
#define mathSinTbl13 mathSinTbl13__obj169Glow
#define sndPlayAtRange sndPlayAtRange__obj169Glow
#define obj169FadeOut obj169FadeOut__obj169Glow
extern void obj169FadeOut(void *arg0, void **arg1);

struct obj169Glow_Pos { u8 pad[4]; f32 x, y; s32 z; };
struct obj169Glow_Out { u8 pad[0x48]; u8 c0, c1, c2; u8 pad2; u8 d0, d1, d2; };
struct obj169Glow_Mid { u8 pad[0x30]; struct obj169Glow_Out *unk30; };
struct obj169Glow_Inner { u8 pad[0x10]; u32 unk10; };
struct obj169Glow_Obj { u8 pad[0x38]; struct obj169Glow_Inner *unk38; u16 unk3C; };
extern f32 mathSinTbl13(s16);
extern u8 gObjTintColors[];
extern void sndPlayAtRange(f32, f32, f32, f32, u16);

#undef gObjTintColors
#undef mathSinTbl13
#undef sndPlayAtRange
#undef obj169FadeOut
#define gObjTintColors gObjTintColors__obj169Glow_7938ba68
#define mathSinTbl13 mathSinTbl13__obj169Glow_7938ba68
#define sndPlayAtRange sndPlayAtRange__obj169Glow_7938ba68
#define obj169Glow_Inner obj169Glow_Inner__obj169Glow_7938ba68
#define obj169Glow_Mid obj169Glow_Mid__obj169Glow_7938ba68
#define obj169Glow_Obj obj169Glow_Obj__obj169Glow_7938ba68
#define obj169Glow_Out obj169Glow_Out__obj169Glow_7938ba68
#define obj169Glow_Pos obj169Glow_Pos__obj169Glow_7938ba68
#define obj169FadeOut obj169FadeOut__obj169Glow_7938ba68
void obj169FadeOut(void *arg0, void **arg1);


struct obj169Glow_Pos { u8 pad[4]; f32 x, y; f32 z; };
struct obj169Glow_Out { u8 pad[0x48]; u8 c0, c1, c2; u8 pad2; u8 d0, d1, d2; };
struct obj169Glow_Mid { u8 pad[0x30]; struct obj169Glow_Out *unk30; };
struct obj169Glow_Inner { u8 pad[0x10]; u32 unk10; };
struct obj169Glow_Obj { u8 pad[0x38]; struct obj169Glow_Inner *unk38; u16 unk3C; };
extern f32 mathSinTbl13(s16);
extern u8 gObjTintColors[];
extern void sndPlayAtRange(f32, f32, f32, f32, u16);

void obj169Glow(struct obj169Glow_Obj *arg0, struct obj169Glow_Mid **arg1) {
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;
    s32 idx;
    u8 *p;
extern s32 evtFlagTest();

    idx = arg0->unk38->unk10 & 0xFFFF;
    if (idx != 0) {
        p = &gObjTintColors[idx * 4];
        sp2E = p[1];
        sp2D = p[2];
        sp2F = p[0];
        (*arg1)->unk30->c0 = (u32)((mathSinTbl13((s16)(arg0->unk3C * 40) & 0x1FFF) * 0.3 + 0.3) * (f64)(0xFF - sp2F) + (f64)(u32)sp2F);
        (*arg1)->unk30->c1 = (u32)((mathSinTbl13((s16)(arg0->unk3C * 40) & 0x1FFF) * 0.3 + 0.3) * (f64)(0xFF - sp2E) + (f64)(u32)sp2E);
        (*arg1)->unk30->c2 = (u32)((mathSinTbl13((s16)(arg0->unk3C * 40) & 0x1FFF) * 0.3 + 0.3) * (f64)(0xFF - sp2D) + (f64)(u32)sp2D);
    } else {
        (*arg1)->unk30->c0 = (u32)(mathSinTbl13((s16)(arg0->unk3C * 100) & 0x1FFF) * 127.0f + 128.0f);
        (*arg1)->unk30->c1 = (u32)(mathSinTbl13((s16)(arg0->unk3C * 120) & 0x1FFF) * 127.0f + 128.0f);
        (*arg1)->unk30->c2 = (u32)(mathSinTbl13((s16)(arg0->unk3C * 140) & 0x1FFF) * 127.0f + 128.0f);
    }
    (*arg1)->unk30->d0 = (*arg1)->unk30->c0;
    (*arg1)->unk30->d1 = (*arg1)->unk30->c1;
    (*arg1)->unk30->d2 = (*arg1)->unk30->c2;
    arg0->unk3C = arg0->unk3C + 1;
    if (evtFlagTest(arg0->unk38->unk10 >> 16)) {
        struct obj169Glow_Pos *q = (void *)(*arg1)->unk30;
        sndPlayAtRange(q->x, q->y, q->z, 600.0f, 0x154);
        gobjSetMidProc(arg0, (void *)obj169FadeOut);
    }
}
#undef gObjTintColors
#undef mathSinTbl13
#undef sndPlayAtRange
#undef obj169Glow_Inner
#undef obj169Glow_Mid
#undef obj169Glow_Obj
#undef obj169Glow_Out
#undef obj169Glow_Pos
#undef obj169FadeOut
#define gObjTintColors gObjTintColors__obj169Glow
#define mathSinTbl13 mathSinTbl13__obj169Glow
#define sndPlayAtRange sndPlayAtRange__obj169Glow
#define obj169FadeOut obj169FadeOut__obj169Glow
#undef gObjTintColors
#undef mathSinTbl13
#undef sndPlayAtRange
#undef obj169FadeOut


struct obj169FadeOut_Struct2 { u8 pad[0x4B]; u8 unk4B; };
struct obj169FadeOut_Struct1 { u8 pad[0x22]; u8 unk22; u8 pad2[0x30 - 0x23]; struct obj169FadeOut_Struct2 *unk30; };
struct obj169FadeOut_Struct0 { u8 pad[0x2C]; s32 unk2C; };

extern void obj169Idle();

void obj169FadeOut(void *arg0, void **arg1) {
    struct obj169FadeOut_Struct2 *temp_v0;

    temp_v0 = ((struct obj169FadeOut_Struct1 *) *arg1)->unk30;
    temp_v0->unk4B = temp_v0->unk4B - 4;
    if (((struct obj169FadeOut_Struct1 *) *arg1)->unk30->unk4B < 8) {
        ((struct obj169FadeOut_Struct0 *) arg0)->unk2C &= ~0x800;
        ((struct obj169FadeOut_Struct1 *) *arg1)->unk22 = 0;
        gobjSetMidProc(arg0, obj169Idle);
    }
}


void obj169Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

