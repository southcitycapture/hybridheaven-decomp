#include "common.h"

extern f32 D_8025CD38;
extern f32 D_8025CD3C;
extern f32 D_8025CD40;
extern f32 D_8025CD44;
extern f32 D_8025CD48;
extern f32 D_8025CD4C;
extern f32 D_8025CD50;
extern f32 D_8025CD54;
extern f32 D_8025CD58;
extern f32 D_8025CD5C;
extern f32 D_8025CD60;
extern f32 D_8025CD64;
extern f32 D_8025CD68;
extern f32 D_8025CD6C;
extern f32 func_8001EAD0(s16);
extern s32 D_801BBCCC;
extern void gobjSetMidProc(void *, s32);
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(s32, s32);
extern u8 D_8017AD28[];
extern u8 D_80258C34[];
extern u8 D_80258C48[];
extern u8 D_80258CE8[];
extern const u8 D_8025CB70[];
extern const u8 D_8025CBA8[];
extern const u8 D_8025CBE0[];
extern const u8 D_8025CC18[];
extern const u8 D_8025CC50[];
extern const u8 D_8025CC88[];
extern const u8 D_8025CCC0[];
extern const u8 D_8025CCF8[];
extern void *gobjCreateChild(void *, s32 *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void sndPlay(s32);
extern void func_800208C4(s32);
extern void func_8012C784(void *, s32, s32);
extern void func_8012CF8C(void *, s32 *, s32, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_80249960();
extern void obj047ChildACamLine25F();
extern void obj047ChildACamLine272();
extern void obj047ChildAPlayerAct1();
extern void obj047ChildACamByPlayerX(void *, s32);
extern void obj047ChildACamByPlayerX2(void *arg0, s32 arg1);
extern void obj047ChildACamLine2B4();
extern void obj047ChildAWaitPlayerY(void *arg0, s32 arg1);
extern void obj047ChildACamLine2CA(s32 arg0, s32 arg1);

#define func_80249960 func_80249960__func_80249170

typedef struct func_80249170_Inner {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80249170_Inner;

typedef struct func_80249170_Node {
    u8 pad0[0x30];
    func_80249170_Inner *unk30;
} func_80249170_Node;

typedef struct func_80249170_Args {
    func_80249170_Node *unk0;
    func_80249170_Node *unk4;
    func_80249170_Node *unk8;
    func_80249170_Node *unkC;
    func_80249170_Node *unk10;
    func_80249170_Node *unk14;
    func_80249170_Node *unk18;
    func_80249170_Node *unk1C;
    func_80249170_Node *unk20;
    func_80249170_Node *unk24;
    func_80249170_Node *unk28;
} func_80249170_Args;

typedef struct func_80249170_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_80249170_Copy;

typedef struct func_80249170_Ctx {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
} func_80249170_Ctx;

extern void func_80249960();
extern func_80249170_Copy D_80164F40;

void func_80249170(func_80249170_Ctx *arg0, func_80249170_Args *arg1) {
    s32 sp30[4];
    s32 sp20[2];

    *(func_80249170_Copy *) sp30 = D_80164F40;
    sp30[1] =0x80000C00;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000C00;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000C00;
    dobjCreate(arg0, sp30);
    sp30[1] =0x80000C00;
    dobjCreate(arg0, sp30);
    dobjCreate(arg0, sp30);
    dobjCreate(arg0, sp30);
    gobjCollectDobjs(arg0);
    arg1->unk0->unk30->unk30 = (s32) D_80258C48 | 0x40000000;
    arg1->unk0->unk30->unk24 = (s32) (arg1->unk0->unk30->unk24 | 0x4000);
    sp20[1] = (s32) D_80258C48 | 0x40000000;
    func_8012C784(arg0, 0, 2);
    func_8012CF8C(arg0, &arg1->unk0->unk30->unk40, 0x2F8, 0xC);
    arg1->unk0->unk30->unk4C = 0;
    arg1->unk0->unk30->unk4D = 0;
    arg1->unk0->unk30->unk4E = 0xFF;
    arg1->unk0->unk30->unk4F = 0xFF;
    arg1->unk4->unk30->unk24 = (s32) (arg1->unk4->unk30->unk24 | 0x4100);
    arg1->unk4->unk30->unk30 = (s32) D_80258CE8 | 0x40000000;
    arg1->unk4->unk30->unk48 = 0xFF;
    arg1->unk4->unk30->unk49 = 0xFF;
    arg1->unk4->unk30->unk4A = 0xB4;
    arg1->unk4->unk30->unk4B = 0x80;
    sp20[0] = (s32) D_80258CE8 | 0x40000000;
    func_8012C784(arg0, 1, 3);
    func_8012CF8C(arg0, &arg1->unk4->unk30->unk40, 0x301, 4);
    arg1->unk4->unk30->unk4C = 0;
    arg1->unk4->unk30->unk4D = 0;
    arg1->unk4->unk30->unk4E = 0xFF;
    arg1->unk4->unk30->unk4F = 0xFF;
    arg1->unk8->unk30->unk24 = (s32) (arg1->unk8->unk30->unk24 | 0x4100);
    arg1->unk8->unk30->unk30 = sp20[0];
    arg1->unk8->unk30->unk48 = 0xFF;
    arg1->unk8->unk30->unk49 = 0x96;
    arg1->unk8->unk30->unk4A = 0;
    arg1->unk8->unk30->unk4B = 0x4C;
    func_8012C784(arg0, 2, 5);
    func_8012CF8C(arg0, &arg1->unk8->unk30->unk40, 0x301, 6);
    arg1->unk8->unk30->unk4C = 0;
    arg1->unk8->unk30->unk4D = 0;
    arg1->unk8->unk30->unk4E = 0xFF;
    arg1->unk8->unk30->unk4F = 0xFF;
    arg1->unkC->unk30->unk24 = (s32) (arg1->unkC->unk30->unk24 | 0x4100);
    arg1->unkC->unk30->unk30 = sp20[0];
    arg1->unkC->unk30->unk48 = 0xFF;
    arg1->unkC->unk30->unk49 = 0x64;
    arg1->unkC->unk30->unk4A = 0x64;
    arg1->unkC->unk30->unk4B = 0xCC;
    func_8012C784(arg0, 3, 7);
    func_8012CF8C(arg0, &arg1->unkC->unk30->unk40, 0x301, 4);
    arg1->unkC->unk30->unk4C = 0;
    arg1->unkC->unk30->unk4D = 0;
    arg1->unkC->unk30->unk4E = 0xFF;
    arg1->unkC->unk30->unk4F = 0xFF;
    arg1->unk10->unk30->unk24 = (s32) (arg1->unk10->unk30->unk24 | 0x4100);
    arg1->unk10->unk30->unk30 = sp20[0];
    arg1->unk10->unk30->unk48 = 0xFF;
    arg1->unk10->unk30->unk49 = 0;
    arg1->unk10->unk30->unk4A = 0xFF;
    arg1->unk10->unk30->unk4B = 0xCC;
    func_8012C784(arg0, 4, 8);
    func_8012CF8C(arg0, &arg1->unk10->unk30->unk40, 0x301, 9);
    arg1->unk10->unk30->unk4C = 0;
    arg1->unk10->unk30->unk4D = 0;
    arg1->unk10->unk30->unk4E = 0xFF;
    arg1->unk10->unk30->unk4F = 0xFF;
    arg1->unk14->unk30->unk24 = (s32) (arg1->unk14->unk30->unk24 | 0x4000);
    arg1->unk14->unk30->unk30 = sp20[1];
    func_8012C784(arg0, 5, 0xA);
    func_8012CF8C(arg0, &arg1->unk14->unk30->unk40, 0x301, 0xB);
    arg1->unk14->unk30->unk4C = 0;
    arg1->unk14->unk30->unk4D = 0;
    arg1->unk14->unk30->unk4E = 0xFF;
    arg1->unk14->unk30->unk4F = 0xFF;
    arg1->unk18->unk30->unk24 = (s32) (arg1->unk18->unk30->unk24 | 0x4100);
    arg1->unk18->unk30->unk30 = sp20[0];
    arg1->unk18->unk30->unk48 = 0xFF;
    arg1->unk18->unk30->unk49 = 0xC8;
    arg1->unk18->unk30->unk4A = 0;
    arg1->unk18->unk30->unk4B = 0xB4;
    func_8012C784(arg0, 6, 0xC);
    func_8012CF8C(arg0, &arg1->unk18->unk30->unk40, 0x301, 9);
    arg1->unk18->unk30->unk4C = 0;
    arg1->unk18->unk30->unk4D = 0;
    arg1->unk18->unk30->unk4E = 0xFF;
    arg1->unk18->unk30->unk4F = 0xFF;
    func_8012C784(arg0, 7, 0xD);
    arg1->unk1C->unk30->unk30 = (s32) D_8017AD28 | 0x40000000;
    arg1->unk20->unk30->unk24 = (s32) (arg1->unk20->unk30->unk24 | 0x4000);
    arg1->unk20->unk30->unk30 = sp20[1];
    func_8012C784(arg0, 8, 0xF);
    func_8012CF8C(arg0, &arg1->unk20->unk30->unk40, 0x301, 0x10);
    arg1->unk20->unk30->unk4C = 0;
    arg1->unk20->unk30->unk4D = 0;
    arg1->unk20->unk30->unk4E = 0xFF;
    arg1->unk20->unk30->unk4F = 0xFF;
    arg1->unk24->unk30->unk24 = (s32) (arg1->unk24->unk30->unk24 | 0x4000);
    arg1->unk24->unk30->unk30 = sp20[1];
    func_8012C784(arg0, 9, 0x11);
    func_8012CF8C(arg0, &arg1->unk24->unk30->unk40, 0x2F8, 0xD);
    arg1->unk24->unk30->unk4C = 0;
    arg1->unk24->unk30->unk4D = 0;
    arg1->unk24->unk30->unk4E = 0xFF;
    arg1->unk24->unk30->unk4F = 0xFF;
    arg1->unk28->unk30->unk24 = (s32) (arg1->unk28->unk30->unk24 | 0x4000);
    arg1->unk28->unk30->unk30 = sp20[1];
    func_8012C784(arg0, 0xA, 0x12);
    func_8012CF8C(arg0, &arg1->unk28->unk30->unk40, 0x2F8, 0xD);
    arg1->unk28->unk30->unk4C = 0;
    arg1->unk28->unk30->unk4D = 0;
    arg1->unk28->unk30->unk4E = 0xFF;
    arg1->unk28->unk30->unk4F = 0xFF;
    arg0->unk90 = 0;
    arg0->unk92 = 0;
    arg0->unk94 = 0;
    arg0->unk96 = 0;
    arg0->unk98 = 0x5C;
    gobjCreateChild(arg0, D_80258C34);
    gobjSetMidProc(arg0, (void *) func_80249960);
}
#undef func_80249960

#define func_80249170_Ctx func_80249170_Ctx__func_80249960
typedef struct func_80249170_Ctx {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
} func_80249170_Ctx;


typedef struct func_80249960_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x38];
    u8 unk4C;
    u8 unk4D;
} func_80249960_Inner;

typedef struct func_80249960_Node {
    u8 pad0[0x30];
    func_80249960_Inner *unk30;
} func_80249960_Node;

typedef struct func_80249960_Args {
    func_80249960_Node *unk0;
    func_80249960_Node *unk4;
    func_80249960_Node *unk8;
    func_80249960_Node *unkC;
    func_80249960_Node *unk10;
    func_80249960_Node *unk14;
    func_80249960_Node *unk18;
    func_80249960_Node *unk1C;
    func_80249960_Node *unk20;
    func_80249960_Node *unk24;
    func_80249960_Node *unk28;
} func_80249960_Args;

void func_80249960(func_80249170_Ctx *arg0, func_80249960_Args *arg1) {
    arg1->unk0->unk30->unk4C = arg0->unk96;
    arg1->unk4->unk30->unk4C = (u32)arg0->unk96 * 0.2;
    arg1->unk8->unk30->unk12 = (s16)(arg1->unk8->unk30->unk12 + 1) & 0x1FFF;
    arg1->unkC->unk30->unk12 = (s16)(arg1->unkC->unk30->unk12 - 9) & 0x1FFF;
    arg1->unkC->unk30->unk4D = (u32)arg0->unk96 * 1.5;
    arg1->unk10->unk30->unk4D = (u32)arg0->unk96 * 1.0;
    arg1->unk14->unk30->unk12 = (s16)(arg1->unk14->unk30->unk12 + 4) & 0x1FFF;
    arg1->unk14->unk30->unk4C = (u32)arg0->unk94 * 0.5;
    arg1->unk18->unk30->unk12 = (s16)(arg1->unk18->unk30->unk12 - 5) & 0x1FFF;
    arg1->unk18->unk30->unk4D = (u32)arg0->unk94 * 0.5;
    arg1->unk1C->unk30->unk12 = (s16)(arg1->unk1C->unk30->unk12 + 11) & 0x1FFF;
    arg1->unk20->unk30->unk4D = arg0->unk96;
    arg1->unk24->unk30->unk4C = arg0->unk96;
    arg1->unk28->unk30->unk4D = func_8001EAD0(arg0->unk92) * 128.0f + 128.0f;
    arg0->unk92 = (s16)(arg0->unk92 + 0x16) & 0x1FFF;
    arg0->unk94++;
    arg0->unk96--;
}
#undef func_80249170_Ctx

#define obj047ChildACamLine25F obj047ChildACamLine25F__obj047ChildAWaitStart

extern void obj047ChildACamLine25F();

void obj047ChildAWaitStart(void *arg0, s32 arg1) {
    if (D_801BBCCC != 0) {
        gobjSetMidProc(arg0, obj047ChildACamLine25F);
    }
}
#undef obj047ChildACamLine25F

/* Readonly diagnostics, formerly _ro_obj047ChildACamLine25F.s. */
const u8 D_8025CB70[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";

#define obj047ChildACamLine272 obj047ChildACamLine272__obj047ChildACamLine25F
typedef struct obj047ChildAWaitPlayerY_Inner {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
} obj047ChildAWaitPlayerY_Inner;
typedef struct obj047ChildAWaitPlayerY_Outer {
    u8 pad[0x2C];
    obj047ChildAWaitPlayerY_Inner *unk2C;
} obj047ChildAWaitPlayerY_Outer;
extern obj047ChildAWaitPlayerY_Outer *D_801BBCD0;


extern void obj047ChildACamLine272();

void obj047ChildACamLine25F(void *arg0, s32 arg1) {
    if ((-610.0f) <= D_801BBCD0->unk2C->unk4) {
        func_8011AAF4(D_8025CB70, 0x25F, arg0, 0, 1, 0.0f, (-539.0f), -197.0f, -40.0f, 0.0f, (-610.0f), -179.0f, -5.0f, 0.0f, 55.0f, -1, -1);
        func_801C3B2C(2);
        func_801C3B10(1);
        sndPlay(0x65D);
        func_800208C4(0x49);
        gobjSetMidProc(arg0, &obj047ChildACamLine272);
    }
}
#undef obj047ChildACamLine272

/* Readonly diagnostics, formerly _ro_obj047ChildACamLine272.s. */
const u8 D_8025CBA8[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";

#define obj047ChildAPlayerAct1 obj047ChildAPlayerAct1__obj047ChildACamLine272


extern void obj047ChildAPlayerAct1();

typedef struct obj047ChildACamLine272_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj047ChildACamLine272_Struct;

void obj047ChildACamLine272(obj047ChildACamLine272_Struct *arg0, s32 arg1) {
    if (func_8011AAF4(D_8025CBA8, 0x272, arg0, 0, 2,
        15.0f, 487.0f, -32.0f, (-441.0f), 4294967296.0f,
        13.0f, -292.0f, -5.0f, 0.0f, 55.0f, -1, -1) == 0) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj047ChildAPlayerAct1);
    }
}
#undef obj047ChildAPlayerAct1

/* Readonly diagnostics, formerly _ro_obj047ChildAPlayerAct1.s. */
const u8 D_8025CBE0[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";

#define obj047ChildACamLine2B4 obj047ChildACamLine2B4__obj047ChildAPlayerAct1

typedef struct obj047ChildAPlayerAct1_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj047ChildAPlayerAct1_Struct;

extern void obj047ChildACamLine2B4();

void obj047ChildAPlayerAct1(obj047ChildAPlayerAct1_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk3C++ >= 0x78) {
        func_8011AAF4(D_8025CBE0, 0x280, arg0, 2, 1, 0.0f, (-550.0f), -180.0f, -30.0f, 0.0f, (-605.0f), -185.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        func_801C2F0C(1, 0);
        gobjSetMidProc(arg0, obj047ChildACamLine2B4);
    }
}
#undef obj047ChildACamLine2B4

/* Readonly diagnostics, formerly _ro_obj047ChildACamByPlayerX.s. */
const u8 D_8025CC18[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";
const u8 D_8025CC50[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";

#define obj047ChildACamByPlayerX2 obj047ChildACamByPlayerX2__obj047ChildACamByPlayerX


extern void obj047ChildACamByPlayerX2(void *arg0, s32 arg1);

void obj047ChildACamByPlayerX(void *arg0, s32 arg1) {
    f32 v;

    v = D_801BBCD0->unk2C->unk4;
    if (v >= -560.0f) {
        func_8011AAF4(D_8025CC18, 0x291, arg0, 0, 1, 0.0f, (-549.0f), -184.0f, -29.0f, 0.0f, -300.0f, -500.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, obj047ChildACamLine2B4);
        return;
    }
    if (v <= -620.0f) {
        func_8011AAF4(D_8025CC50, 0x298, arg0, 0, 1, 0.0f, (-550.0f), -180.0f, 0.0f, 0.0f, (-605.0f), -185.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, obj047ChildACamByPlayerX2);
    }
}
#undef obj047ChildACamByPlayerX2

/* Readonly diagnostics, formerly _ro_obj047ChildACamByPlayerX2.s. */
const u8 D_8025CC88[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";

#define obj047ChildACamByPlayerX obj047ChildACamByPlayerX__obj047ChildACamByPlayerX2


extern void obj047ChildACamByPlayerX(void *, s32);

void obj047ChildACamByPlayerX2(void *arg0, s32 arg1) {
    if ((-610.0f) <= D_801BBCD0->unk2C->unk4) {
        func_8011AAF4(D_8025CC88, 0x2A6, arg0, 0, 1,
            0.0f, (-550.0f), -180.0f, -30.0f, 0.0f,
            (-605.0f), -185.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, obj047ChildACamByPlayerX);
    }
}
#undef obj047ChildACamByPlayerX

/* Readonly diagnostics, formerly _ro_obj047ChildACamLine2B4.s. */
const u8 D_8025CCC0[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";

#define obj047ChildAWaitPlayerY obj047ChildAWaitPlayerY__obj047ChildACamLine2B4
void obj047ChildAWaitPlayerY(void *arg0, s32 arg1);


void obj047ChildACamLine2B4(void *arg0, s32 arg1) {
    if (D_801BBCD0->unk2C->unk8 <= -500.0f) {
        func_8011AAF4(D_8025CCC0, 0x2B4, arg0, 0, 1, 0.0f, -234.0f, (-630.0f), -64.0f, 0.0f, -240.0f, -532.0f, 30.0f, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, obj047ChildAWaitPlayerY);
    }
}
#undef obj047ChildAWaitPlayerY

#define obj047ChildACamLine2CA obj047ChildACamLine2CA__obj047ChildAWaitPlayerY



extern void obj047ChildACamLine2CA(s32 arg0, s32 arg1);

void obj047ChildAWaitPlayerY(void *arg0, s32 arg1) {
    if (D_801BBCD0->unk2C->unk8 <= -600.0f) {
        gobjSetMidProc(arg0, (void *) obj047ChildACamLine2CA);
    }
}
#undef obj047ChildACamLine2CA

/* Readonly diagnostics, formerly _ro_obj047ChildACamLine2CA.s. */
const u8 D_8025CCF8[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s09demo.c";

typedef struct obj047ChildACamLine2CA_Pos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj047ChildACamLine2CA_Pos;

typedef struct obj047ChildACamLine2CA_Obj {
    u8 pad[0x2C];
    obj047ChildACamLine2CA_Pos *unk2C;
} obj047ChildACamLine2CA_Obj;


void obj047ChildACamLine2CA(s32 arg0, s32 arg1) {
    func_8011AAF4(D_8025CCF8, 0x2CA, arg0, 0, 1, 0.0f, -243.0f, (-630.0f), -64.0f, 0.0f, ((obj047ChildACamLine2CA_Obj *)D_801BBCD0)->unk2C->unk4, ((obj047ChildACamLine2CA_Obj *)D_801BBCD0)->unk2C->unk8 + 10.0f, ((obj047ChildACamLine2CA_Obj *)D_801BBCD0)->unk2C->unkC, 0.0f, 55.0f, -1, -1);
}

