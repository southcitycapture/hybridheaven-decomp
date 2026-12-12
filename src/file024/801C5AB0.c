#include "common.h"

extern f32 D_801CD094[];
extern f32 D_801CF3D4;
extern f32 func_8001EAD0(s16);
extern f64 D_801CF3B8;
extern f64 D_801CF3E0;
extern s16 randInt(s32);
extern s32 D_801CD0CC;
extern const u8 D_801CF2A0[];
extern s32 D_801CFDB8[];
extern s32 mainIsHiRes(s32);
extern s32 gobjCollectDobjs(s32);
extern s32 func_80126A0C(void *, u16, s32);
extern s32 vsSelectTakenByOther(u8);
extern s8 D_801CFDA6[];
extern u16 **gKindTable[];
extern u16 D_801CD0C0[];
extern u16 D_801CFDAC[];
extern u16 battleModeGetCreature(u8, u8);
extern u32 D_80171CF0[];
extern u8 *D_801CFD90[];
extern u8 D_80089474[];
extern u8 D_801CCBB0[];
extern u8 D_801CCBF8[];
extern u8 D_801CCC40[];
extern u8 D_801CCCA8[];
extern u8 D_801CCD10[];
extern u8 D_801CD0C4[];
extern u8 D_801CD0E4[];
extern u8 D_801CD100[];
extern u8 D_801CD13C[];
extern u8 D_801CD150[];
extern u8 D_801CD164;
extern u8 D_801CFD70;
extern u8 D_801CFDA8[];
extern u8 D_801CFDB0[];
extern u8 D_801CFDC0;
extern u8 battleModeCountCreatures(u8);
#define vsModelMain vsModelMain__decl
extern u8 vsModelMain[];
#define vsLightMove vsLightMove__decl
extern u8 vsLightMove[];
extern void *D_801CFD78[];
extern void *D_801CFDA0;
extern void *gobjCreateChild(s32, void *);
extern void gobjDestroy(void *);
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern void func_8001B204(s32, s32, s32, void *);
extern void func_800208C4(s32);
extern s32 camera_create(u16);
extern void func_8012C89C(s32, s32, s32, s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern void *modelCreateEx(void *, u16, u8, u8, void *, u16);
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern void dobjSetRGBA(void *, s32, s32, s32, s32);
extern void dobjSetRGBA2(void *, s32, s32, s32, s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
extern void gobjOverrideDobjDls(void *, s32);
extern void plVecAdd(void *arg0, void *arg1, void *arg2);
extern void plVecSetLength(void *, f32);
extern void plVecScale(void *arg0, f32 arg1);
extern void vsPanelSetImage(void *arg0, s32 arg1);
extern void vsPanelColorEntries(void *arg0);
#define vsPanelSetAlphaFromTurn vsPanelSetAlphaFromTurn__decl
extern void vsPanelSetAlphaFromTurn(s32);
extern void obj170Main();
extern void vsStageSelectMain();
extern void vsPanelMain();
extern void vsModelOnCreate();



s32 vsFlagD0CCIsSet(void) {
    if (D_801CD0CC != 0) {
        return 1;
    }
    return 0;
}


s32 vsSelectTakenByOther(u8 arg0) {
    u8 o = 1 - arg0;
    if (D_801CFDB8[o] == 1 && D_801CFDAC[o] == D_801CFDAC[arg0]) {
        return 1;
    }
    return 0;
}



s32 vsSelectBothConfirmed(void) {
    if (D_801CFDB8[0] == 1 && D_801CFDB8[1] == 1) {
        return 1;
    }
    return 0;
}


void vsDobjSetImageA(u8 *arg0, u16 arg1, u16 arg2) {
    u32 *temp_v0;

    temp_v0 = &D_80171CF0[arg1];
    *(u16 *)(*(u8 **)(arg0 + 0x30) + 0x18) = *(u16 *)*(u8 **)temp_v0[-1];
    *(u32 *)(*(u8 **)(arg0 + 0x30) + 0x1C) = *(u32 *)(*(u8 **)(temp_v0[-1] + 4) + arg2 * 4);
}


void vsDobjSetImageB(u8 *arg0, u16 arg1, u16 arg2) {
    u32 *temp_v0;

    temp_v0 = &D_80171CF0[arg1];
    *(u16 *)(*(u8 **)(arg0 + 0x30) + 0x20) = *(u16 *)*(u8 **)temp_v0[-1];
    *(u32 *)(*(u8 **)(arg0 + 0x30) + 0x24) = *(u32 *)(*(u8 **)(temp_v0[-1] + 4) + arg2 * 4);
}



void vsTextSlotsClear(void)
{
  s32 var_s0;
  u8 *var_s1;
 var_s0 = 0; var_s1 = D_801CF2A0; do { func_8001B204(var_s0 & 0xFF, 0, 0, var_s1); var_s0 = (var_s0 + 1) & 0xFF; } while (var_s0 < 0xA);
}


typedef struct vsVecAddScaled_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} vsVecAddScaled_Struct;


void vsVecAddScaled(void *arg0, vsVecAddScaled_Struct *arg1, f32 arg2) {
    vsVecAddScaled_Struct sp1C;

    sp1C = *arg1;
    plVecScale(&sp1C, arg2);
    plVecAdd(arg0, &sp1C, arg0);
}



void vsLightAimAt(f32 *arg0, f32 *arg1, u8 *arg2) {
    f32 sp24;
    f32 sp20;
    f32 sp1C;

    sp1C = arg1[0] - arg0[0];
    sp20 = arg1[1] - arg0[1];
    sp24 = arg1[2] - arg0[2];
    plVecSetLength(&sp1C, 125.0f);
    arg2[8] = (s32) sp1C;
    arg2[9] = (s32) sp20;
    arg2[10] = (s32) sp24;
}

#define D_801CFDA4 D_801CFDA4__vsPanelSetImage
#define func_8012D918 func_8012D918__vsPanelSetImage
#define func_801C659C_Ret func_801C659C_Ret__vsPanelSetImage
extern u8 D_801CFDA4[];
extern void (*D_801CCB04)(void *, s32, u8);
extern void func_8012D918(s32, s32, s32, u8, s32);
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;


void vsPanelSetImage(arg0, arg1)
void *arg0;
u8 arg1;
{
    func_8012D918((s32) arg0, 0x229, arg1 + 6, D_801CFDA4[((func_801C659C_Ret *) arg0)->unk90], 0);
}
#undef D_801CFDA4
#undef func_8012D918
#undef func_801C659C_Ret

void func_801C5DA4(void) {
}

typedef struct vsPanelColorModeRows_Struct {
    u8 pad[0x10];
    struct vsPanelColorModeRows_Struct *unk10;
} vsPanelColorModeRows_Struct;

void vsPanelColorModeRows(u8 *arg0) {
    u8 i;
    u8 j;
    vsPanelColorModeRows_Struct *p;

    p = (vsPanelColorModeRows_Struct *)D_801CFD90[arg0[0x90]];
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            if ((i == 0 && D_801CFDA6[arg0[0x90]] == 1) || (i == 1 && D_801CFDA6[arg0[0x90]] == 2)) {
                dobjSetRGBA(p, 0xFF, 0xCF, 0xCF, 0xFF);
                dobjSetRGBA2(p, 0xFF, 0x20, 0x20, 0xFF);
            } else {
                dobjSetRGBA(p, 0x60, 0x30, 0x30, 0xFF);
                dobjSetRGBA2(p, 0x40, 0, 0, 0xFF);
            }
            p = p->unk10;
        }
    }
}


typedef struct vsPanelColorEntries_StructNode {
    u8 pad[0x10];
    struct vsPanelColorEntries_StructNode *next;
    u8 pad14[0xE];
    u8 active;
} vsPanelColorEntries_StructNode;

extern vsPanelColorEntries_StructNode *D_801CFD88[];
extern vsPanelColorEntries_StructNode *D_801CFD98[];
extern u8 D_801CD03C[][3];
extern u8 D_801CD050[][3];

void vsPanelColorEntries(void *arg0) {
    u8 i;
    u8 id;
    vsPanelColorEntries_StructNode *node;

    node = D_801CFD88[((u8 *)arg0)[0x90]];
    dobjSetRGBA(node, 0x20, 0xA0, 0, 0x70);
    dobjSetRGBA2(node, 0x20, 0xA0, 0, 0xFF);
    node = node->next;
    dobjSetRGBA(node, 0x40, 0xA0, 0, 0xFF);
    dobjSetRGBA2(node, 0x40, 0xA0, 0, 0xFF);
    node = node->next;
    for (i = 1; i < 5; i++) {
        if (i == D_801CFDA6[((u8 *)arg0)[0x90]]) {
            node->active = 1;
            if (i == 3 && D_801CFDB8[((u8 *)arg0)[0x90]] != 0) {
                dobjSetRGBA(node, D_801CD03C[5][0], D_801CD03C[5][1], D_801CD03C[5][2], 0x70);
                dobjSetRGBA2(node, D_801CD03C[5][0], D_801CD03C[5][1], D_801CD03C[5][2], 0xFF);
            } else if (i == 3 && vsSelectTakenByOther(((u8 *)arg0)[0x90])) {
                dobjSetRGBA(node, 0x38, 0x38, 0x38, 0xC0);
                dobjSetRGBA2(node, 0x38, 0x38, 0x38, 0xFF);
            } else {
                dobjSetRGBA(node, D_801CD03C[i][0], D_801CD03C[i][1], D_801CD03C[i][2], 0x70);
                dobjSetRGBA2(node, D_801CD03C[i][0], D_801CD03C[i][1], D_801CD03C[i][2], 0xFF);
            }
        } else {
            node->active = 0;
        }
        id = ((u8 *)arg0)[0x90];
        node = node->next;
        if (i == D_801CFDA6[id]) {
            if (i == 3 && D_801CFDB8[id] != 0) {
                dobjSetRGBA(node, D_801CD03C[5][0], D_801CD03C[5][1], D_801CD03C[5][2], 0xFF);
                dobjSetRGBA2(node, 0, 0, 0, 0xFF);
            } else if (i == 3 && vsSelectTakenByOther(id)) {
                dobjSetRGBA(node, 0x50, 0x50, 0x50, 0xFF);
                dobjSetRGBA2(node, 0, 0, 0, 0xFF);
            } else {
                dobjSetRGBA(node, D_801CD03C[i][0], D_801CD03C[i][1], D_801CD03C[i][2], 0xFF);
                dobjSetRGBA2(node, D_801CD050[i][0], D_801CD050[i][1], D_801CD050[i][2], 0xFF);
            }
        } else {
            dobjSetRGBA(node, 0x50, 0x50, 0x50, 0xFF);
            dobjSetRGBA2(node, 0, 0, 0, 0xFF);
        }
        node = node->next;
    }
    if (vsSelectTakenByOther(((u8 *)arg0)[0x90])) {
        id = ((u8 *)arg0)[0x90];
        if (D_801CFDA6[id] == 3) {
            dobjSetRGBA(D_801CFD98[id], 0, 0, 0, 0x80);
            dobjSetRGBA2(D_801CFD98[((u8 *)arg0)[0x90]], 0, 0, 0, 0xFF);
            return;
        }
        dobjSetRGBA(D_801CFD98[id], 0x50, 0x50, 0x50, 0xFF);
        dobjSetRGBA2(D_801CFD98[((u8 *)arg0)[0x90]], 0x40, 0x40, 0x40, 0xFF);
        return;
    }
    dobjSetRGBA(D_801CFD98[((u8 *)arg0)[0x90]], 0xFF, 0xFF, 0xFF, 0xFF);
    dobjSetRGBA2(D_801CFD98[((u8 *)arg0)[0x90]], 0xB0, 0xB0, 0xB0, 0xFF);
}

#undef vsPanelSetAlphaFromTurn
#define D_801CFD80 D_801CFD80__vsPanelSetAlphaFromTurn
#define D_801CFD88 D_801CFD88__vsPanelSetAlphaFromTurn
#define func_8001EB64 func_8001EB64__vsPanelSetAlphaFromTurn
#define vsPanelColorEntries_StructNode vsPanelColorEntries_StructNode__vsPanelSetAlphaFromTurn
#define func_801C659C_Obj func_801C659C_Obj__vsPanelSetAlphaFromTurn
#define func_801C659C_Obj30 func_801C659C_Obj30__vsPanelSetAlphaFromTurn
#define ZQ(a, l) a##_##l
#define ZP(a, l) ZQ(a, l)
typedef struct vsPanelColorEntries_StructNode {
    u8 pad[0x10];
    struct vsPanelColorEntries_StructNode *next;
    u8 pad14[0xE];
    u8 active;
} vsPanelColorEntries_StructNode;
extern vsPanelColorEntries_StructNode *D_801CFD88[];
typedef struct func_801C659C_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} func_801C659C_Obj30;
typedef struct func_801C659C_Obj {
    u8 pad[0x30];
    func_801C659C_Obj30 *unk30;
} func_801C659C_Obj;
extern void (*D_801CCB04)(void *, s32, u8);

#undef ZP
#undef ZQ

typedef struct vsPanelSetAlphaFromTurn_StructB {
    u8 pad0[0x4B];
    u8 unk4B;
} vsPanelSetAlphaFromTurn_StructB;

typedef struct vsPanelSetAlphaFromTurn_StructA {
    u8 pad0[0x10];
    struct vsPanelSetAlphaFromTurn_StructA *unk10;
    u8 pad14[0x1C];
    vsPanelSetAlphaFromTurn_StructB *unk30;
} vsPanelSetAlphaFromTurn_StructA;

typedef struct vsPanelSetAlphaFromTurn_StructC {
    u8 pad0[0x10];
    s16 unk10;
} vsPanelSetAlphaFromTurn_StructC;

typedef struct vsPanelSetAlphaFromTurn_StructD {
    u8 pad0[0x30];
    vsPanelSetAlphaFromTurn_StructC *unk30;
} vsPanelSetAlphaFromTurn_StructD;

extern struct func_801C659C_Obj *D_801CFD80[];
extern f32 func_8001EB64(s16, s32);

void vsPanelSetAlphaFromTurn(u8 arg0) {
    s32 a1;
    s32 v0;
    u8 a0;
    u8 i;
    vsPanelSetAlphaFromTurn_StructA *p;

    a1 = ((vsPanelSetAlphaFromTurn_StructD *)D_801CFD80[arg0])->unk30->unk10;
    if (a1 & 0x1000) {
        a1 = (s16)((a1 & 0x1FFF) - 0x2000);
    } else {
        a1 = (s16)(a1 & 0x1FFF);
    }
    v0 = (a1 < 0) ? -a1 : a1;
    if (v0 < 0x800) {
        a0 = 0;
    } else {
        a0 = (u32)(-func_8001EB64(a1, a1) * 255.0f);
    }
    p = (vsPanelSetAlphaFromTurn_StructA *)D_801CFD88[arg0];
    i = 0;
    do {
        p = p->unk10;
        i++;
        p->unk30->unk4B = a0;
        p = p->unk10;
    } while (i < 5);
    p = (vsPanelSetAlphaFromTurn_StructA *)D_801CFD90[arg0];
    i = 0;
    do {
        p->unk30->unk4B = a0;
        i++;
        p = p->unk10;
    } while (i < 4);
}
#undef D_801CFD80
#undef D_801CFD88
#undef func_8001EB64
#undef vsPanelColorEntries_StructNode
#undef func_801C659C_Obj
#undef func_801C659C_Obj30
#define vsPanelSetAlphaFromTurn vsPanelSetAlphaFromTurn__decl



void vsPanelsSetAlpha(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        vsPanelSetAlphaFromTurn(var_s0 & 0xFF);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 2);
}


typedef struct func_801C659C_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} func_801C659C_Struct16;

typedef struct func_801C659C_Copy16 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801C659C_Copy16;

typedef struct func_801C659C_Arg20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_801C659C_Arg20;

typedef struct func_801C659C_Inner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    func_801C659C_Copy16 unk8;
    u8 pad18[4];
    f32 unk1C;
    u8 pad20[8];
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801C659C_Inner;

typedef struct func_801C659C_Mid {
    u8 pad[0x2C];
    func_801C659C_Inner *unk2C;
} func_801C659C_Mid;

typedef struct func_801C659C_Glob {
    u8 pad[0x3C];
    s32 unk3C;
    u8 pad40[0x28C - 0x40];
    func_801C659C_Mid *unk28C[2];
} func_801C659C_Glob;

typedef struct func_801C659C_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} func_801C659C_Obj30;

typedef struct func_801C659C_Obj {
    u8 pad[0x30];
    func_801C659C_Obj30 *unk30;
} func_801C659C_Obj;

typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;

extern func_801C659C_Ret *func_8012C4D0(s32, func_801C659C_Arg20, s32);
extern func_801C659C_Struct16 D_80164F30;
extern func_801C659C_Struct16 D_80164F40;
extern func_801C659C_Glob D_801BBBF0;
extern func_801C659C_Copy16 D_801CCF28[];
extern func_801C659C_Copy16 D_801CCF48[];
extern func_801C659C_Arg20 D_801CD114;

#define D_80164F30 D_80164F30__func_801C659C
#define D_80164F40 D_80164F40__func_801C659C
#define D_801BBBF0 D_801BBBF0__func_801C659C
#define D_801CCF28 D_801CCF28__func_801C659C
#define D_801CCF48 D_801CCF48__func_801C659C
#define D_801CD114 D_801CD114__func_801C659C
#define gobjSetMidProc gobjSetMidProc__func_801C659C
#define func_8012C4D0 func_8012C4D0__func_801C659C
#define func_801C659C_Arg20 func_801C659C_Arg20__func_801C659C
#define func_801C659C_Copy16 func_801C659C_Copy16__func_801C659C
#define func_801C659C_Glob func_801C659C_Glob__func_801C659C
#define func_801C659C_Inner func_801C659C_Inner__func_801C659C
#define func_801C659C_Mid func_801C659C_Mid__func_801C659C
#define func_801C659C_Obj func_801C659C_Obj__func_801C659C
#define func_801C659C_Obj30 func_801C659C_Obj30__func_801C659C
#define func_801C659C_Ret func_801C659C_Ret__func_801C659C
#define func_801C659C_Struct16 func_801C659C_Struct16__func_801C659C
#define obj170Main obj170Main__func_801C659C
typedef struct func_801C659C_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} func_801C659C_Struct16;
extern func_801C659C_Struct16 D_80164F40;
extern u8 D_801BBBF0[];
typedef struct func_801C659C_Arg20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_801C659C_Arg20;
extern func_801C659C_Arg20 D_801CD114;
extern void gobjSetMidProc(void *, void *);
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
extern func_801C659C_Ret *func_8012C4D0(s32, func_801C659C_Arg20, s32);
typedef struct func_801C659C_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} func_801C659C_Obj30;
typedef struct func_801C659C_Obj {
    u8 pad[0x30];
    func_801C659C_Obj30 *unk30;
} func_801C659C_Obj;
void obj170Main(void *arg0, s32 arg1);


typedef struct func_801C659C_Copy16 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801C659C_Copy16;

typedef struct func_801C659C_Inner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    func_801C659C_Copy16 unk8;
    u8 pad18[4];
    f32 unk1C;
    u8 pad20[8];
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801C659C_Inner;

typedef struct func_801C659C_Mid {
    u8 pad[0x2C];
    func_801C659C_Inner *unk2C;
} func_801C659C_Mid;

typedef struct func_801C659C_Glob {
    u8 pad[0x3C];
    s32 unk3C;
    u8 pad40[0x28C - 0x40];
    func_801C659C_Mid *unk28C[2];
} func_801C659C_Glob;
extern func_801C659C_Struct16 D_80164F30;
extern func_801C659C_Copy16 D_801CCF28[];
extern func_801C659C_Copy16 D_801CCF48[];

void func_801C659C(s32 arg0, func_801C659C_Obj **arg1) {
    s32 n;
    func_801C659C_Struct16 sp7C;
    func_801C659C_Struct16 sp6C;
    s16 sp6A;
    u8 i;
    u8 idx;
    s8 v;
    func_801C659C_Ret *r;

    sp7C = D_80164F30;
    sp6C = D_80164F40;
    func_800208C4(0x5C);
    for (i = 0; i < 2; i++) {
        D_801CFDB0[i] = battleModeCountCreatures(i);
        D_801CFDA8[i] = 0;
        D_801CFDB8[i] = 0;
    }
    camera_create(0x10);
    camera_create(0x2000);
    camera_create(0x4000);
    camera_create(0x200);
    sp6C.unk4 = -3;
    sp6C.unk8 = 0x2000;
    dobjCreate(arg0, &sp6C);
    gobjCollectDobjs(arg0);
    arg1[0]->unk30->unk30 = (s32)D_801CCBB0;
    sp6C.unk4 = -3;
    sp6C.unk8 = 0x4000;
    dobjCreate(arg0, &sp6C);
    gobjCollectDobjs(arg0);
    arg1[1]->unk30->unk30 = (s32)D_801CCBF8;
    for (i = 0; i < 2; i++) {
        v = i * 2 - 1;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk0 = (f64)(v * 70 + 160) - 60.0;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk2 = 20;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk4 = ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk0 + 120;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk6 = ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk2 + 100;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk30 = v * 25 + 100;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk34 = 6.0f;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk38 = 25.0f;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk3C = 100.0f;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk40 = 16.0f;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk44 = 0.0f;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk1C = 40.0f;
        ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk28 = 50.0f;
        if (mainIsHiRes(i) != 0) {
            ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk0 *= 2;
            ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk2 *= 2;
            ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk4 *= 2;
            ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk6 *= 2;
            ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk8 = D_801CCF48[i];
        } else {
            ((func_801C659C_Glob *)D_801BBBF0)->unk28C[(s32)i]->unk2C->unk8 = D_801CCF28[i];
        }
    }
    for (i = 0; i < 2; i++) {
        D_801CFD78[i] = gobjCreateChild(arg0, D_801CD100);
        if (D_801CFD78[i] != NULL) {
            ((func_801C659C_Ret *)D_801CFD78[i])->unk90 = i;
        }
    }
    for (i = 0; i < 2; i++) {
        r = (func_801C659C_Ret *)func_8012C4D0(((func_801C659C_Glob *)D_801BBBF0)->unk3C, D_801CD114, 3);
        if (r != NULL) {
            r->unk90 = i;
        }
    }
    for (i = 0; i < 4; i++) {
        (&D_801CFD70)[i] = 0;
    }
    gobjCreateChild(arg0, D_801CD150);
    dobjCreateSprite(arg0, &sp6A, 0x66, 0x90, 0x19, 0x20, 0x20, 0, 0, 0xFF, 0x229, 0xC);
    gobjSetLastDobjColors(arg0, 1, 0x1B);
    dobjCreateSprite(arg0, &sp6A, 0x66, 0x7A, 0x28, 0x10, 0x10, 0, 0, 0xFF, 0x229, 0xA);
    gobjSetLastDobjColors(arg0, 1, 3);
    dobjCreateSprite(arg0, &sp6A, 0x66, 0xB6, 0x28, 0x10, 0x10, 0, 0, 0xFF, 0x229, 0xB);
    gobjSetLastDobjColors(arg0, 1, 0xD);
    sp6C.unk8 = 0x10;
    dobjCreate(arg0, &sp6C);
    n = gobjCollectDobjs(arg0) - 1;
    idx = n;
    func_8012C89C(arg0, idx, 0x229, 2);
    arg1[idx]->unk30->unk24 = 0x101;
    arg1[idx]->unk30->unk30 = (s32)D_801CCD10 | 0x40000000;
    arg1[idx]->unk30->unk4 = 160.0f;
    arg1[idx]->unk30->unk8 = 120.0f;
    arg1[idx]->unk30->unkC = -20.0f;
    arg1[idx]->unk30->unk10 = 0x1000;
    arg1[idx]->unk30->unk18 = 3.0f;
    arg1[idx]->unk30->unk1C = 3.0f;
    arg1[idx]->unk30->unk20 = 3.0f;
    dobjSetRGBA(arg1[idx], 0, 0, 0, 0);
    gobjSetMidProc(arg0, obj170Main);
}
#undef D_80164F30
#undef D_80164F40
#undef D_801BBBF0
#undef D_801CCF28
#undef D_801CCF48
#undef D_801CD114
#undef gobjSetMidProc
#undef func_8012C4D0
#undef func_801C659C_Arg20
#undef func_801C659C_Copy16
#undef func_801C659C_Glob
#undef func_801C659C_Inner
#undef func_801C659C_Mid
#undef func_801C659C_Obj
#undef func_801C659C_Obj30
#undef func_801C659C_Ret
#undef func_801C659C_Struct16
#undef obj170Main

#define D_800058DC D_800058DC__obj170Main
extern void D_800058DC(void *, void *);

extern void battleModeAddHandicap(u8, s8);
extern void battleModeSetCreature(u8, u16);
#define vsStageSelectInit vsStageSelectInit__decl572
extern void vsStageSelectInit(s32, void *);
extern s8 D_801CD0C8[];
extern func_801C659C_Obj *D_801CFD80[];

void obj170Main(void *arg0, s32 arg1) {
    u8 i;
    s32 v;

    if (vsSelectBothConfirmed() != 0) {
        i = 0;
        do {
            D_801CFD80[i]->unk30->unk10 += 0x155;
            v = D_801CFD80[i]->unk30->unk10;
            if (v > 0x2000) {
                D_801CFD80[i]->unk30->unk10 = 0x2000;
                i = 0;
                do {
                    battleModeSetCreature(i, D_801CFDAC[i]);
                    battleModeAddHandicap(i, D_801CD0C8[i]);
                    i++;
                } while (i < 2);
                D_800058DC(arg0, vsStageSelectInit);
            }
            i++;
        } while (i < 2);
        vsPanelsSetAlpha();
        vsTextSlotsClear();
    }
}
#undef vsStageSelectInit
#undef D_800058DC

#define D_800058DC D_800058DC__vsStageSelectInit
#define D_80164F40 D_80164F40__vsStageSelectInit
#define D_801CCE00 D_801CCE00__vsStageSelectInit
#define D_801CD0D0 D_801CD0D0__vsStageSelectInit
#define D_801CF2E4 D_801CF2E4__vsStageSelectInit
#define dobjCreateSprite2Tex dobjCreateSprite2Tex__vsStageSelectInit
#define func_801C659C_Ret func_801C659C_Ret__vsStageSelectInit
#define func_801C659C_Struct16 func_801C659C_Struct16__vsStageSelectInit
#define vsStageSelectMain vsStageSelectMain__vsStageSelectInit
extern void D_800058DC(void *, void *);
typedef struct func_801C659C_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} func_801C659C_Struct16;
extern func_801C659C_Struct16 D_80164F40;
extern u8 D_801CD0D0;
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
void vsStageSelectMain(void *arg0, s32 arg1);


typedef struct vsStageSelectInit_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[2];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    f32 unk34;
    f32 unk38;
} vsStageSelectInit_Struct30;
typedef struct vsStageSelectInit_Struct {
    u8 pad[0x30];
    vsStageSelectInit_Struct30 *unk30;
} vsStageSelectInit_Struct;
extern u8 D_801CCE00[];
extern const u8 D_801CF2E4[];

#undef D_800058DC
#undef D_80164F40
#undef D_801CCE00
#undef D_801CD0D0
#undef D_801CF2E4
#undef dobjCreateSprite2Tex
#undef func_801C659C_Ret
#undef func_801C659C_Struct16
#undef vsStageSelectMain
#define D_800058DC D_800058DC__vsStageSelectInit_1814c1a3
#define D_80164F40 D_80164F40__vsStageSelectInit_1814c1a3
#define D_801CCE00 D_801CCE00__vsStageSelectInit_1814c1a3
#define D_801CD0D0 D_801CD0D0__vsStageSelectInit_1814c1a3
#define D_801CF2E4 D_801CF2E4__vsStageSelectInit_1814c1a3
#define dobjCreateSprite2Tex dobjCreateSprite2Tex__vsStageSelectInit_1814c1a3
#define func_801C659C_Ret func_801C659C_Ret__vsStageSelectInit_1814c1a3
#define func_801C659C_Struct16 func_801C659C_Struct16__vsStageSelectInit_1814c1a3
#define vsStageSelectInit_Struct vsStageSelectInit_Struct__vsStageSelectInit_1814c1a3
#define vsStageSelectInit_Struct30 vsStageSelectInit_Struct30__vsStageSelectInit_1814c1a3
#define vsStageSelectMain vsStageSelectMain__vsStageSelectInit_1814c1a3
extern void D_800058DC(void *, void *);
typedef struct func_801C659C_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} func_801C659C_Struct16;
extern func_801C659C_Struct16 D_80164F40;
extern u8 D_801CD0D0;
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
void vsStageSelectMain(void *arg0, s32 arg1);


typedef struct vsStageSelectInit_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[2];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    f32 unk34;
    f32 unk38;
} vsStageSelectInit_Struct30;
typedef struct vsStageSelectInit_Struct {
    u8 pad[0x30];
    vsStageSelectInit_Struct30 *unk30;
} vsStageSelectInit_Struct;
extern void dobjCreateSprite2Tex(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_801CCE00[];
extern const u8 D_801CF2E4[];

void vsStageSelectInit(s32 arg0, vsStageSelectInit_Struct **arg1) {
    func_801C659C_Struct16 spA0;
    u8 i;
    u8 temp_s4;
    u8 k;
#define temp_fs0 0.2f

    spA0 = D_80164F40;
    for (i = 0; i <= 1; i++) {
        k = i;
        if (D_801CFD78[(u32)k] == 0) {
            continue;
        }
        gobjDestroy(D_801CFD78[(u32)k]);
    }
    func_8001B204(0, 0x7D0, 0x7C, D_801CF2E4);
    dobjCreateSprite2Tex(arg0, 0x2004, 0x80, 0x8D, 0x20, 0x20, 0x20, 0x20, 0, 0, 0, 0x229, 0xD, 0x229, 0xE);
    D_801CFDA0 = arg1[gobjCollectDobjs(arg0) - 1];
    ((vsStageSelectInit_Struct *)D_801CFDA0)->unk30->unk34 = 2.0f;
    ((vsStageSelectInit_Struct *)D_801CFDA0)->unk30->unk38 = 2.0f;
    temp_s4 = gobjCollectDobjs(arg0);
    for (i = k = 0; i < 2; i++) {
        spA0.unk8 = 0x10;
        dobjCreate(arg0, &spA0);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, temp_s4 + i, 0x229, 3);
#define p (&arg1[temp_s4 + i])
        (*p)->unk30->unk24 |= 0x300;
        (*p)->unk30->unk30 = (s32)D_801CCE00 | 0x40000000;
        (*p)->unk30->unk4 = (f32)(0xCA - ((i << 1) * 0x2A));
        (*p)->unk30->unk8 = 173.0f;
        (*p)->unk30->unkC = 0.0f;
        (*p)->unk30->unk10 = 0x1000;
        (*p)->unk30->unk14 = (i << 0xC) & 0x1FFF;
        (*p)->unk30->unk18 = temp_fs0;
        (*p)->unk30->unk1C = temp_fs0;
        (*p)->unk30->unk20 = temp_fs0;
        dobjSetRGBA(*p, 0xFF, 0xCF, 0xCF, 0xFF);
        dobjSetRGBA2(*p, 0xFF, 0x20, 0x20, 0xFF);
    }
    D_801CFD90[0] = (u8 *)arg1[temp_s4];
    ((func_801C659C_Ret *)arg0)->unk90 = 1 - D_801CD0D0;
    D_800058DC((void *)arg0, vsStageSelectMain);
}
#undef p
#undef temp_fs0
#undef D_800058DC
#undef D_80164F40
#undef D_801CCE00
#undef D_801CD0D0
#undef D_801CF2E4
#undef dobjCreateSprite2Tex
#undef func_801C659C_Ret
#undef func_801C659C_Struct16
#undef vsStageSelectInit_Struct
#undef vsStageSelectInit_Struct30
#undef vsStageSelectMain
#define D_800058DC D_800058DC__vsStageSelectInit
#define D_80164F40 D_80164F40__vsStageSelectInit
#define D_801CCE00 D_801CCE00__vsStageSelectInit
#define D_801CD0D0 D_801CD0D0__vsStageSelectInit
#define D_801CF2E4 D_801CF2E4__vsStageSelectInit
#define dobjCreateSprite2Tex dobjCreateSprite2Tex__vsStageSelectInit
#define func_801C659C_Ret func_801C659C_Ret__vsStageSelectInit
#define func_801C659C_Struct16 func_801C659C_Struct16__vsStageSelectInit
#define vsStageSelectMain vsStageSelectMain__vsStageSelectInit
#undef p
#undef temp_fs0
#undef D_800058DC
#undef D_80164F40
#undef D_801CCE00
#undef D_801CD0D0
#undef D_801CF2E4
#undef dobjCreateSprite2Tex
#undef func_801C659C_Ret
#undef func_801C659C_Struct16
#undef vsStageSelectMain

#define vsStageSelectSwap vsStageSelectSwap__vsStageSelectMain
extern void vsStageSelectSwap(s32 arg0, s32 arg1);

extern u8 D_800892B0[];
extern const u8 D_801CF2F4[];
extern void (*D_801CCB04)(void *, s32, u8);
extern void sndPlay(s32);
extern void func_80020744(s32);
extern void vsStageSelectGo();
extern void D_800058DC(void *, void *);
extern s32 D_8001B204(s32, s32, s32, void *, ...);

typedef struct vsStageSelectMain_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} vsStageSelectMain_Arg0;
void vsStageSelectMain(vsStageSelectMain_Arg0 *arg0, s32 arg1) {
    u16 temp_a1;
    u16 temp_a3;
    s32 var_a2;

    temp_a1 = *(u16 *)&D_800892B0[0x1D0] | *(u16 *)&D_800892B0[0x1F0];
    temp_a3 = *(u16 *)&D_800892B0[0x1C8] | *(u16 *)&D_800892B0[0x1E8];
    var_a2 = 0;
    if (temp_a1 & 0x100) {
        if (D_801CFDC0 == 7) {
            D_801CFDC0 = 0;
        } else {
            D_801CFDC0 += 1;
        }
        var_a2 = 1;
    } else if (temp_a1 & 0x200) {
        if (D_801CFDC0 == 0) {
            D_801CFDC0 = 7;
        } else {
            D_801CFDC0 -= 1;
        }
        var_a2 = 1;
    } else if (temp_a3 & 0x8000) {
        func_80020744(0x104);
        arg0->unk3C = 0x14;
        sndPlay(7);
        D_800058DC(arg0, vsStageSelectGo);
        return;
    }
    if (var_a2 != 0) {
        func_80020744(0x300);
        D_801CCB04(D_801CFDA0, 0x229, D_801CD0E4[D_801CFDC0]);
        D_800058DC(arg0, vsStageSelectSwap);
    }
    D_8001B204(1, 0x7D0, 0xCD, D_801CF2F4, D_801CFDC0 + 1);
}
#undef vsStageSelectSwap


typedef struct vsStageSelectSwap_StructInner {
    u8 pad[0xB];
    u8 unkB;
} vsStageSelectSwap_StructInner;

typedef struct vsStageSelectSwap_Struct {
    u8 pad[0x30];
    vsStageSelectSwap_StructInner *unk30;
} vsStageSelectSwap_Struct;

extern void (*D_801CCB00)(void *, s32, u8, void **);

void vsStageSelectSwap(s32 arg0, s32 arg1) {
    void gobjSetMidProc();
    s16 temp_v0;
    vsStageSelectSwap_StructInner *temp_v1;

    temp_v1 = ((vsStageSelectSwap_Struct *) D_801CFDA0)->unk30;
    temp_v0 = temp_v1->unkB;
    temp_v0 += 0x14;
    if (temp_v0 >= 0x100) {
        temp_v1->unkB = 0;
        D_801CCB00(D_801CFDA0, 0x229, D_801CD0E4[D_801CFDC0], &D_801CFDA0);
        gobjSetMidProc(arg0, vsStageSelectMain);
        return;
    }
    temp_v1->unkB = (u8) temp_v0;
}

extern u16 D_801CD0D4[];
typedef struct vsStageSelectGo_Struct { u8 pad[0x3C]; u16 unk3C; } vsStageSelectGo_Struct;
void vsStageSelectGo(vsStageSelectGo_Struct *arg0, s32 arg1) {
    if ((s32)arg0->unk3C > 0) {
        arg0->unk3C = arg0->unk3C - 1;
        return;
    }
    ((u16 *)&D_801BBBF0)[2] = D_801CD0D4[D_801CFDC0];
    func_8012FE50(0x1B, ((u16 *)&D_801BBBF0)[2], 1, 1, 0);
}

#undef vsPanelSetAlphaFromTurn
#define D_80164F40 D_80164F40__vsPanelInit
#define D_801CCD78 D_801CCD78__vsPanelInit
#define D_801CCE00 D_801CCE00__vsPanelInit
#define D_801CCF68 D_801CCF68__vsPanelInit
#define D_801CCF80 D_801CCF80__vsPanelInit
#define D_801CCF88 D_801CCF88__vsPanelInit
#define D_801CCFC4 D_801CCFC4__vsPanelInit
#define D_801CD000 D_801CD000__vsPanelInit
#define D_801CD064 D_801CD064__vsPanelInit
#define D_801CFD80 D_801CFD80__vsPanelInit
#define D_801CFD88 D_801CFD88__vsPanelInit
#define D_801CFD98 D_801CFD98__vsPanelInit
#define D_801CFDA4 D_801CFDA4__vsPanelInit
#define joySetRepeat joySetRepeat__vsPanelInit
#define gobjSetMidProc gobjSetMidProc__vsPanelInit
#define dobjCreateChild dobjCreateChild__vsPanelInit
#define func_8012D918 func_8012D918__vsPanelInit
#define vsPanelColorModeRows vsPanelColorModeRows__vsPanelInit
#define vsPanelColorEntries_StructNode vsPanelColorEntries_StructNode__vsPanelInit
#define vsPanelSetAlphaFromTurn vsPanelSetAlphaFromTurn__vsPanelInit
#define func_801C659C_Obj func_801C659C_Obj__vsPanelInit
#define func_801C659C_Obj30 func_801C659C_Obj30__vsPanelInit
#define func_801C659C_Ret func_801C659C_Ret__vsPanelInit
#define func_801C659C_Struct16 func_801C659C_Struct16__vsPanelInit
#define vsPanelTurnIn vsPanelTurnIn__vsPanelInit
typedef struct func_801C659C_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} func_801C659C_Struct16;
extern func_801C659C_Struct16 D_80164F40;
extern u8 D_801CCE00[];
extern f32 D_801CCF68[][3];
typedef struct func_801C659C_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} func_801C659C_Obj30;
typedef struct func_801C659C_Obj {
    u8 pad[0x30];
    func_801C659C_Obj30 *unk30;
} func_801C659C_Obj;
extern struct func_801C659C_Obj *D_801CFD80[];
typedef struct vsPanelColorEntries_StructNode {
    u8 pad[0x10];
    struct vsPanelColorEntries_StructNode *next;
    u8 pad14[0xE];
    u8 active;
} vsPanelColorEntries_StructNode;
extern vsPanelColorEntries_StructNode *D_801CFD88[];
extern vsPanelColorEntries_StructNode *D_801CFD98[];
void vsPanelColorModeRows(u8 *arg0);
void vsPanelSetAlphaFromTurn(u8 arg0);
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
void vsPanelTurnIn(func_801C659C_Ret *arg0, s32 arg1);


typedef struct vsPanelInit_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    s16 rotX, rotY, rotZ;
    u8 pad16[2];
    f32 sx, sy, sz;
    s32 flags;
    u8 pad28[8];
    s32 data;
} vsPanelInit_StructInner;
typedef struct vsPanelInit_StructObj {
    u8 pad[0x30];
    vsPanelInit_StructInner *inner;
} vsPanelInit_StructObj;
extern void joySetRepeat(s32, s32, s32, s32);
extern void *dobjCreateChild(s32, void *, void *);
extern void func_8012D918(s32, s32, s32, u8, s32);
extern void gobjSetMidProc(void *, void *);
extern u8 D_801CCD78[];
extern u8 D_801CCF80[][3];
extern Vec3f D_801CCF88[];
extern Vec3f D_801CCFC4[];
extern Vec3f D_801CD000[];
extern Vec3f D_801CD064[];
extern u8 D_801CFDA4[];

#undef D_80164F40
#undef D_801CCD78
#undef D_801CCE00
#undef D_801CCF68
#undef D_801CCF80
#undef D_801CCF88
#undef D_801CCFC4
#undef D_801CD000
#undef D_801CD064
#undef D_801CFD80
#undef D_801CFD88
#undef D_801CFD98
#undef D_801CFDA4
#undef joySetRepeat
#undef gobjSetMidProc
#undef dobjCreateChild
#undef func_8012D918
#undef vsPanelColorModeRows
#undef vsPanelColorEntries_StructNode
#undef vsPanelSetAlphaFromTurn
#undef func_801C659C_Obj
#undef func_801C659C_Obj30
#undef func_801C659C_Ret
#undef func_801C659C_Struct16
#undef vsPanelTurnIn
#define D_80164F40 D_80164F40__vsPanelInit_343c7755
#define D_801CCD78 D_801CCD78__vsPanelInit_343c7755
#define D_801CCE00 D_801CCE00__vsPanelInit_343c7755
#define D_801CCF68 D_801CCF68__vsPanelInit_343c7755
#define D_801CCF80 D_801CCF80__vsPanelInit_343c7755
#define D_801CCF88 D_801CCF88__vsPanelInit_343c7755
#define D_801CCFC4 D_801CCFC4__vsPanelInit_343c7755
#define D_801CD000 D_801CD000__vsPanelInit_343c7755
#define D_801CD064 D_801CD064__vsPanelInit_343c7755
#define D_801CFD80 D_801CFD80__vsPanelInit_343c7755
#define D_801CFD88 D_801CFD88__vsPanelInit_343c7755
#define D_801CFD98 D_801CFD98__vsPanelInit_343c7755
#define D_801CFDA4 D_801CFDA4__vsPanelInit_343c7755
#define joySetRepeat joySetRepeat__vsPanelInit_343c7755
#define gobjSetMidProc gobjSetMidProc__vsPanelInit_343c7755
#define dobjCreateChild dobjCreateChild__vsPanelInit_343c7755
#define func_8012D918 func_8012D918__vsPanelInit_343c7755
#define vsPanelColorModeRows vsPanelColorModeRows__vsPanelInit_343c7755
#define vsPanelColorEntries_StructNode vsPanelColorEntries_StructNode__vsPanelInit_343c7755
#define vsPanelSetAlphaFromTurn vsPanelSetAlphaFromTurn__vsPanelInit_343c7755
#define func_801C659C_Obj func_801C659C_Obj__vsPanelInit_343c7755
#define func_801C659C_Obj30 func_801C659C_Obj30__vsPanelInit_343c7755
#define func_801C659C_Ret func_801C659C_Ret__vsPanelInit_343c7755
#define func_801C659C_Struct16 func_801C659C_Struct16__vsPanelInit_343c7755
#define vsPanelInit_StructInner vsPanelInit_StructInner__vsPanelInit_343c7755
#define vsPanelInit_StructObj vsPanelInit_StructObj__vsPanelInit_343c7755
#define vsPanelTurnIn vsPanelTurnIn__vsPanelInit_343c7755
typedef struct func_801C659C_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} func_801C659C_Struct16;
extern func_801C659C_Struct16 D_80164F40;
extern u8 D_801CCE00[];
extern f32 D_801CCF68[][3];
typedef struct func_801C659C_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} func_801C659C_Obj30;
typedef struct func_801C659C_Obj {
    u8 pad[0x30];
    func_801C659C_Obj30 *unk30;
} func_801C659C_Obj;
extern struct func_801C659C_Obj *D_801CFD80[];
typedef struct vsPanelColorEntries_StructNode {
    u8 pad[0x10];
    struct vsPanelColorEntries_StructNode *next;
    u8 pad14[0xE];
    u8 active;
} vsPanelColorEntries_StructNode;
extern vsPanelColorEntries_StructNode *D_801CFD88[];
extern vsPanelColorEntries_StructNode *D_801CFD98[];
void vsPanelColorModeRows(u8 *arg0);
void vsPanelSetAlphaFromTurn(u8 arg0);
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
void vsPanelTurnIn(func_801C659C_Ret *arg0, s32 arg1);



typedef struct vsPanelInit_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    s16 rotX, rotY, rotZ;
    u8 pad16[2];
    f32 sx, sy, sz;
    s32 flags;
    u8 pad28[8];
    s32 data;
} vsPanelInit_StructInner;
typedef struct vsPanelInit_StructObj {
    u8 pad[0x30];
    vsPanelInit_StructInner *inner;
} vsPanelInit_StructObj;
extern void joySetRepeat(s32, s32, s32, s32);
extern void *dobjCreateChild(s32, void *, void *);
extern void func_8012D918(s32, s32, s32, u8, s32);
extern void gobjSetMidProc(void *, void *);
extern u8 D_801CCD78[];
extern u8 D_801CCF80[][3];
extern Vec3f D_801CCF88[];
extern Vec3f D_801CCFC4[];
extern Vec3f D_801CD000[];
extern Vec3f D_801CD064[];
extern u8 D_801CFDA4[];

void vsPanelInit(func_801C659C_Ret *arg0, vsPanelInit_StructObj **arg1) {
    func_801C659C_Struct16 a = D_80164F40;
    func_801C659C_Struct16 b = D_80164F40;
    u8 *ps;
    u8 i;
    u8 index;
    u8 start;

    ps = &start;
    a.unk8 = b.unk8 = 0x10;
    joySetRepeat(0xF000F0F, 10, 2, arg0->unk90);
    joySetRepeat(0xF00EF1F, 10, 2, 3);
    dobjCreate((s32)arg0, &a);
    gobjCollectDobjs((s32)arg0);
    index = 0;
    func_8012C89C((s32)arg0, index, 0x229, 0);
    (*arg1)->inner->flags |= 0x300;
    (*arg1)->inner->data = (s32)D_801CCD78 | 0x40000000;
    (*arg1)->inner->x = D_801CCF68[arg0->unk90][0];
    (*arg1)->inner->y = D_801CCF68[arg0->unk90][1];
    (*arg1)->inner->z = D_801CCF68[arg0->unk90][2];
    arg1[index]->inner->sx = 0.1f;
    do { (*arg1)->inner->sy = 0.1f; (*arg1)->inner->sz = 0.1f; } while (0);
    (*arg1)->inner->rotX = 0;
    dobjSetRGBA(*arg1, D_801CCF80[arg0->unk90][0], D_801CCF80[arg0->unk90][1], D_801CCF80[arg0->unk90][2], 255);
    dobjSetRGBA2(arg1[index], 0, 0, 0, 255);
    D_801CFD80[arg0->unk90] = (void *)arg1[index];
    index++;
    *ps = index;
    for (i = 0; i < 5; i++) {
        dobjCreateChild((s32)arg0, *arg1, &b);
        gobjCollectDobjs((s32)arg0);
        func_8012C89C((s32)arg0, index, 0x229, 2);
        arg1[index]->inner->flags |= 0x40300;
        arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
        arg1[index]->inner->x = D_801CCFC4[i].x * 100.0f;
        arg1[index]->inner->y = D_801CCFC4[i].y * 100.0f;
        arg1[index]->inner->z = ((f64)D_801CCFC4[i].z - 0.1) * 100.0;
        arg1[index]->inner->sx = D_801CCF88[i].x;
        arg1[index]->inner->sy = D_801CCF88[i].y;
        arg1[index]->inner->sz = D_801CCF88[i].z;
        index++;
        dobjCreateChild((s32)arg0, *arg1, &b);
        gobjCollectDobjs((s32)arg0);
        func_8012C89C((s32)arg0, index, 0x229, 1);
        arg1[index]->inner->flags |= 0x40300;
        arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
        arg1[index]->inner->x = D_801CCFC4[i].x * 100.0f;
        arg1[index]->inner->y = D_801CCFC4[i].y * 100.0f;
        arg1[index]->inner->z = D_801CCFC4[i].z * 100.0f;
        arg1[index]->inner->sx = D_801CD000[i].x;
        arg1[index]->inner->sy = D_801CD000[i].y;
        arg1[index]->inner->sz = D_801CD000[i].z;
        index++;
    }
    D_801CFD88[arg0->unk90] = (void *)arg1[*ps];
    *ps = index;
    for (i = 0; i < 4; i++) {
        dobjCreateChild((s32)arg0, *arg1, &b);
        gobjCollectDobjs((s32)arg0);
        func_8012C89C((s32)arg0, index, 0x229, 3);
        arg1[index]->inner->flags |= 0x40300;
        arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
        arg1[index]->inner->x = D_801CD064[i].x * 100.0f;
        arg1[index]->inner->y = D_801CD064[i].y * 100.0f;
        arg1[index]->inner->z = D_801CD064[i].z * 100.0f;
        arg1[index]->inner->rotZ = (i << 12) & 0x1FFF;
        arg1[index]->inner->sx = 1.0f;
        arg1[index]->inner->sy = 1.0f;
        arg1[index]->inner->sz = 1.0f;
        index++;
    }
    D_801CFD90[arg0->unk90] = (void *)arg1[*ps];
    dobjCreateChild((s32)arg0, *arg1, &b);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, index, 0x229, 8);
    arg1[index]->inner->flags |= 0x40300;
    arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
    arg1[index]->inner->x = arg1[index]->inner->y = arg1[index]->inner->z = 0.0f;
    arg1[index]->inner->sx = 1.0f;
    arg1[index]->inner->sy = 1.0f;
    arg1[index]->inner->sz = 1.0f;
    dobjSetRGBA(arg1[index], 255, 255, 255, 255);
    dobjSetRGBA2(arg1[index], 170, 170, 0, 255);
    index++;
    dobjCreateChild((s32)arg0, *arg1, &b);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, index, 0x229, 4);
    arg1[index]->inner->flags |= 0x40300;
    arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
    arg1[index]->inner->x = arg1[index]->inner->y = arg1[index]->inner->z = 0.0f;
    arg1[index]->inner->sx = 1.0f;
    arg1[index]->inner->sy = 1.0f;
    arg1[index]->inner->sz = 1.0f;
    dobjSetRGBA(arg1[index], 255, 255, 255, 255);
    dobjSetRGBA2(arg1[index], 0, 128, 255, 255);
    index++;
    *ps = index;
    dobjCreateChild((s32)arg0, *arg1, &b);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, index, 0x229, 5);
    func_8012D918((s32)arg0, 0x229, 6, index, 0);
    arg1[index]->inner->flags |= 0x40300;
    arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
    arg1[index]->inner->x = arg1[index]->inner->y = arg1[index]->inner->z = 0.0f;
    arg1[index]->inner->sx = 1.0f;
    arg1[index]->inner->sy = 1.0f;
    arg1[index]->inner->sz = 1.0f;
    dobjSetRGBA(arg1[index], 255, 255, 255, 255);
    D_801CFDA4[arg0->unk90] = *ps;
    D_801CFD98[arg0->unk90] = (void *)arg1[*ps];
    D_801CFDA6[arg0->unk90] = 1;
    vsPanelColorEntries(arg0);
    vsPanelColorModeRows((u8 *)arg0);
    vsPanelSetAlphaFromTurn(arg0->unk90);
    gobjSetMidProc(arg0, vsPanelTurnIn);
}
#undef D_80164F40
#undef D_801CCD78
#undef D_801CCE00
#undef D_801CCF68
#undef D_801CCF80
#undef D_801CCF88
#undef D_801CCFC4
#undef D_801CD000
#undef D_801CD064
#undef D_801CFD80
#undef D_801CFD88
#undef D_801CFD98
#undef D_801CFDA4
#undef joySetRepeat
#undef gobjSetMidProc
#undef dobjCreateChild
#undef func_8012D918
#undef vsPanelColorModeRows
#undef vsPanelColorEntries_StructNode
#undef vsPanelSetAlphaFromTurn
#undef func_801C659C_Obj
#undef func_801C659C_Obj30
#undef func_801C659C_Ret
#undef func_801C659C_Struct16
#undef vsPanelInit_StructInner
#undef vsPanelInit_StructObj
#undef vsPanelTurnIn
#define D_80164F40 D_80164F40__vsPanelInit
#define D_801CCD78 D_801CCD78__vsPanelInit
#define D_801CCE00 D_801CCE00__vsPanelInit
#define D_801CCF68 D_801CCF68__vsPanelInit
#define D_801CCF80 D_801CCF80__vsPanelInit
#define D_801CCF88 D_801CCF88__vsPanelInit
#define D_801CCFC4 D_801CCFC4__vsPanelInit
#define D_801CD000 D_801CD000__vsPanelInit
#define D_801CD064 D_801CD064__vsPanelInit
#define D_801CFD80 D_801CFD80__vsPanelInit
#define D_801CFD88 D_801CFD88__vsPanelInit
#define D_801CFD98 D_801CFD98__vsPanelInit
#define D_801CFDA4 D_801CFDA4__vsPanelInit
#define joySetRepeat joySetRepeat__vsPanelInit
#define gobjSetMidProc gobjSetMidProc__vsPanelInit
#define dobjCreateChild dobjCreateChild__vsPanelInit
#define func_8012D918 func_8012D918__vsPanelInit
#define vsPanelColorModeRows vsPanelColorModeRows__vsPanelInit
#define vsPanelColorEntries_StructNode vsPanelColorEntries_StructNode__vsPanelInit
#define vsPanelSetAlphaFromTurn vsPanelSetAlphaFromTurn__vsPanelInit
#define func_801C659C_Obj func_801C659C_Obj__vsPanelInit
#define func_801C659C_Obj30 func_801C659C_Obj30__vsPanelInit
#define func_801C659C_Ret func_801C659C_Ret__vsPanelInit
#define func_801C659C_Struct16 func_801C659C_Struct16__vsPanelInit
#define vsPanelTurnIn vsPanelTurnIn__vsPanelInit
#undef D_80164F40
#undef D_801CCD78
#undef D_801CCE00
#undef D_801CCF68
#undef D_801CCF80
#undef D_801CCF88
#undef D_801CCFC4
#undef D_801CD000
#undef D_801CD064
#undef D_801CFD80
#undef D_801CFD88
#undef D_801CFD98
#undef D_801CFDA4
#undef joySetRepeat
#undef gobjSetMidProc
#undef dobjCreateChild
#undef func_8012D918
#undef vsPanelColorModeRows
#undef vsPanelColorEntries_StructNode
#undef vsPanelSetAlphaFromTurn
#undef func_801C659C_Obj
#undef func_801C659C_Obj30
#undef func_801C659C_Ret
#undef func_801C659C_Struct16
#undef vsPanelTurnIn
#define vsPanelSetAlphaFromTurn vsPanelSetAlphaFromTurn__decl


extern u8 battleModeGetLevel();
extern f32 D_801CCF68[][3];
extern const u8 D_801CF300[];


void vsPanelTurnIn(func_801C659C_Ret *arg0, s32 arg1) {
    s32 var_s0;
    func_801C659C_Obj30 *temp_v0;
    s16 val;

    temp_v0 = D_801CFD80[arg0->unk90]->unk30;
    temp_v0->unk10 -= 0x155;
    var_s0 = arg0->unk90;
    temp_v0 = D_801CFD80[var_s0]->unk30;
    val = temp_v0->unk10;
    if (val < -0x1000) {
        temp_v0->unk10 = 0x1000;
        D_8001B204(var_s0 = arg0->unk90, (s16)((s16)D_801CCF68[var_s0][0] + 0x3E8), 0x82, D_801CF300, battleModeGetLevel(arg0->unk90, D_801CFD80));
        D_800058DC(arg0, vsPanelMain);
        var_s0 = arg0->unk90;
    }
    vsPanelSetAlphaFromTurn(var_s0 & 0xFF);
}

#define D_800692B0 D_800692B0__vsPanelMain
#define D_801CD0D0 D_801CD0D0__vsPanelMain
#define D_801CF30C D_801CF30C__vsPanelMain
#define D_801CF314 D_801CF314__vsPanelMain
#define vsPanelConfirmed vsPanelConfirmed__vsPanelMain
#define vsPanelConfirmed_Struct vsPanelConfirmed_Struct__vsPanelMain
#define vsSelectLeave vsSelectLeave__vsPanelMain
#define vsSelectLeave_Struct vsSelectLeave_Struct__vsPanelMain
typedef struct vsPanelConfirmed_Struct {
    u8 pad0[0x90];
    u8 unk90;
} vsPanelConfirmed_Struct;
extern void vsPanelConfirmed(vsPanelConfirmed_Struct *arg0, s32 arg1);
typedef struct vsSelectLeave_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} vsSelectLeave_Struct;
extern void vsSelectLeave(vsSelectLeave_Struct *arg0, s32 arg1);

extern u8 D_800692B0[];
extern u8 D_801CD0D0;
extern const u8 D_801CF30C[];
extern const u8 D_801CF314[];

typedef struct vsPanelMain_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
} vsPanelMain_Struct;
typedef struct vsPanelMain_StructInput {
    u8 pad0[0x1C8];
    u16 unk1C8;
    u8 pad1CA[6];
    u16 unk1D0;
} vsPanelMain_StructInput;

void vsPanelMain(vsPanelMain_Struct *arg0, s32 arg1) {
    u16 buttons;
    u16 pressed;
    u8 color;
    u8 changed;
    s32 confirm;
    u8 index;
    vsPanelMain_StructInput *input;
extern void func_8001B204();
extern void gobjSetMidProc();

    index = arg0->unk90;
    input = (vsPanelMain_StructInput *) (D_800692B0 + (index << 5) + 0x20000);
    buttons = input->unk1D0;
    color = 0xFF;
    pressed = input->unk1C8;
    changed = 1;
    if (D_801CFDB8[index] == 0) {
        if ((buttons & 0x800) && (D_801CFDA6[index] >= 2)) {
            D_801CFDA6[index]--;
        } else if ((buttons & 0x400) && (D_801CFDA6[index] < 3)) {
            D_801CFDA6[index]++;
        } else {
            confirm = pressed & 0x8000;
            if (confirm && (D_801CFDA6[index] < 3)) {
                D_801CFDA6[index]++;
            } else if ((buttons & 0x100) && (D_801CFDA6[index] == 3)) {
                D_801CFDA6[index]++;
            } else if ((buttons & 0x200) && (D_801CFDA6[index] == 4)) {
                D_801CFDA6[index]--;
            } else if (confirm && (D_801CFDA6[index] == 3) && (vsSelectTakenByOther(index) == 0)) {
                vsPanelSetImage(arg0, 1);
                D_801CFDB8[arg0->unk90] = 1;
                D_801CD0D0 = arg0->unk90;
            } else {
                changed = 0;
            }
        }
        index = arg0->unk90;
    }
    if (D_801CFDA6[index] == 2) {
        if ((buttons & 0x100) && (D_801CD0C8[index] < 10)) {
            D_801CD0C8[index]++;
            index = arg0->unk90;
        }
        if ((buttons & 0x200) && (D_801CD0C8[index] >= -9)) {
            D_801CD0C8[index]--;
            index = arg0->unk90;
        }
    } else {
        color = 0x78;
    }
    if (D_801CD0C8[index] > 0) {
        func_8001B204((u8)((u32)index + 4), (s16)((s16)(s32)D_801CCF68[index][0] + 1000), 0xAB, D_801CF30C, color, D_801CD0C8[index]);
    } else {
        func_8001B204((u8)((u32)index + 4), (s16)((s16)(s32)D_801CCF68[index][0] + 1000), 0xAB, D_801CF314, color, D_801CD0C8[index]);
    }
    vsPanelColorEntries(arg0);
    if (changed) {
        vsPanelColorModeRows((u8 *)arg0);
        if (D_801CFDB8[arg0->unk90] != 0) {
            func_80020744(0x104);
            gobjSetMidProc(arg0, vsPanelConfirmed);
            return;
        }
        func_80020744(0x300);
        return;
    }
    if ((D_801CFDA6[arg0->unk90] == 4) && (pressed & 0x8000)) {
        D_801CD0CC = 1;
        func_80020744(0x104);
        arg0->unk3C = 0x14;
        sndPlay(7);
        gobjSetMidProc(arg0, vsSelectLeave);
    }
}
#undef D_800692B0
#undef D_801CD0D0
#undef D_801CF30C
#undef D_801CF314
#undef vsPanelConfirmed
#undef vsPanelConfirmed_Struct
#undef vsSelectLeave
#undef vsSelectLeave_Struct


typedef struct vsPanelConfirmed_Struct {
    u8 pad0[0x90];
    u8 unk90;
} vsPanelConfirmed_Struct;


void vsPanelConfirmed(vsPanelConfirmed_Struct *arg0, s32 arg1) {
    extern void gobjSetMidProc();
    u16 flags;

    flags = *(u16 *)(D_80089474 + 4 + (arg0->unk90 << 5));
    if ((flags & 0x4000) && (vsSelectBothConfirmed() == 0)) {
        D_801CFDB8[arg0->unk90] = 0;
        vsPanelSetImage(arg0, 0);
        vsPanelColorEntries(arg0);
        gobjSetMidProc(arg0, &vsPanelMain);
    }
}


typedef struct vsSelectLeave_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} vsSelectLeave_Struct;


void vsSelectLeave(vsSelectLeave_Struct *arg0, s32 arg1) {
    u16 temp_v0;

    temp_v0 = arg0->unk3C;
    if ((s32)temp_v0 > 0) {
        arg0->unk3C = temp_v0 - 1;
    } else {
        func_8012FE50(0x1C, (*(u16 *)((u8 *)&D_801BBBF0 + 4) = 0xBE), 1, 1, 0);
    }
}

#define vsModelOnCreate vsModelOnCreate__vsModelCreate

typedef struct vsModelCreate_Struct {
    u8 pad[0x90];
    u8 unk90;
} vsModelCreate_Struct;
typedef struct vsModelCreate_StructCopy {
    u16 data[57];
} vsModelCreate_StructCopy;

extern vsModelCreate_StructCopy D_801CD1A0;
extern void vsModelOnCreate();

#undef vsModelOnCreate
#define D_801CD1A0 D_801CD1A0__vsModelCreate_855df33f
#define vsModelCreate_Struct vsModelCreate_Struct__vsModelCreate_855df33f
#define vsModelCreate_StructCopy vsModelCreate_StructCopy__vsModelCreate_855df33f
#define vsModelOnCreate vsModelOnCreate__vsModelCreate_855df33f


typedef struct vsModelCreate_Struct {
    u8 pad[0x90];
    u8 unk90;
} vsModelCreate_Struct;
typedef struct vsModelCreate_StructCopy {
    u16 data[57];
} vsModelCreate_StructCopy;
extern vsModelCreate_StructCopy D_801CD1A0;
extern void vsModelOnCreate();

void vsModelCreate(vsModelCreate_Struct *arg0, s32 arg1)
{
    vsModelCreate_StructCopy copy = D_801CD1A0;
    s32 ok;
    u16 saved;

    saved = D_801CFDAC[arg0->unk90] = battleModeGetCreature(arg0->unk90, D_801CFDA8[arg0->unk90]);
    ok = func_80126A0C(arg0, **gKindTable[saved], 0);
    if (ok) {
        modelCreateEx(arg0, saved, 0, D_801CD0C4[arg0->unk90], vsModelOnCreate, D_801CD0C0[arg0->unk90]);
    }
}
#undef D_801CD1A0
#undef vsModelCreate_Struct
#undef vsModelCreate_StructCopy
#undef vsModelOnCreate
#define vsModelOnCreate vsModelOnCreate__vsModelCreate
#undef vsModelOnCreate

#define vsSelectTakenByOther vsSelectTakenByOther__vsModelOnCreate

typedef struct vsModelOnCreate_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} vsModelOnCreate_Inner;
typedef struct vsModelOnCreate_Mid {
    u8 pad[0x2C];
    vsModelOnCreate_Inner *unk2C;
} vsModelOnCreate_Mid;
typedef struct vsModelOnCreate_Src {
    u8 pad[0x50];
    f32 unk50;
} vsModelOnCreate_Src;
typedef struct vsModelOnCreate_Struct {
    u8 pad0[0x24];
    vsModelOnCreate_Mid *unk24;
    u8 pad28[0x14];
    s16 unk3C;
    u8 pad3E[0x1E];
    vsModelOnCreate_Src *unk5C;
    u8 pad60[0x30];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} vsModelOnCreate_Struct;

extern s32 vsSelectTakenByOther(u8);

void vsModelOnCreate(vsModelOnCreate_Struct *arg0, s32 arg1) {
    vsModelOnCreate_Src *sp2C;
    f32 t;
    f32 v;
    vsModelOnCreate_Struct *r;

    sp2C = arg0->unk5C;
    r = gobjCreateChild((s32)arg0, D_801CD13C);
    if (r != NULL) {
        r->unk90 = arg0->unk90;
    }
    arg0->unk24->unk2C->unk4 = D_801CD094[0];
    arg0->unk24->unk2C->unk8 = D_801CD094[1];
    arg0->unk24->unk2C->unkC = D_801CD094[2];
    if (arg0->unk90 == 0) {
        arg0->unk24->unk2C->unk12 = 0;
    }
    if (vsSelectTakenByOther(arg0->unk90) != 0) {
        gobjOverrideDobjDls(arg0, (s32)D_801CCC40 | 0x40000000);
        gobjSetDobjsRGBA(arg0, 0, 0, 0, 0);
    } else {
        gobjOverrideDobjDls(arg0, (s32)D_801CCCA8 | 0x40000000);
        gobjSetDobjsRGBA(arg0, 0, 0, 0, 0xFF);
    }
    arg0->unk98 = 0;
    arg0->unk3C = 0;
    arg0->unk96 = arg0->unk98;
    arg0->unk94 = arg0->unk98;
    arg0->unk9A = arg0->unk98;
    t = sp2C->unk50 - 18.0f;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk34 = 6.0f + t;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk40 = 16.0f + t;
    if (D_801CFDAC[arg0->unk90] == 0xFA) {
        v = 2.0f;
    } else {
        v = 0.0f;
    }
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk44 = v;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk38 = 25.0f + v;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk28 = (51.0f - 50.0f) * v + 50.0f;
    {
        extern void gobjSetMidProc();
        gobjSetMidProc(arg0, vsModelMain);
    }
}
#undef vsSelectTakenByOther

#undef vsModelMain
#define D_801BBC2C D_801BBC2C__vsModelMain
#define D_801CD114 D_801CD114__vsModelMain
#define D_801CD128 D_801CD128__vsModelMain
#define D_801CF340 D_801CF340__vsModelMain
#define D_801CF348 D_801CF348__vsModelMain
#define gobjSetMidProc gobjSetMidProc__vsModelMain
#define func_8001B204 func_8001B204__vsModelMain
#define func_80127014 func_80127014__vsModelMain
#define func_8012C4D0 func_8012C4D0__vsModelMain
#define battleModeGetCreatureName battleModeGetCreatureName__vsModelMain
#define vsFlagD0CCIsSet vsFlagD0CCIsSet__vsModelMain
#define vsSelectTakenByOther vsSelectTakenByOther__vsModelMain
#define vsSelectBothConfirmed vsSelectBothConfirmed__vsModelMain
#define func_801C659C_Arg20 func_801C659C_Arg20__vsModelMain
#define func_801C659C_Ret func_801C659C_Ret__vsModelMain
typedef struct func_801C659C_Arg20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_801C659C_Arg20;
extern func_801C659C_Arg20 D_801CD114;
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
extern func_801C659C_Ret *func_8012C4D0(s32, func_801C659C_Arg20, s32);
s32 vsFlagD0CCIsSet(void);
s32 vsSelectTakenByOther(u8 arg0);
s32 vsSelectBothConfirmed(void);


extern const u8 D_801CF340[];
extern const u8 D_801CF348[];
extern u8 D_801CD128[];
extern s32 D_801BBC2C;
extern u8 func_80127014[];
extern s32 battleModeGetCreatureName(u16);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern void gobjSetMidProc(void *, void *);

typedef struct vsModelMain_Obj {
    u8 pad0[8];
    void *unk8;
    u8 pad0C[0x18];
    u8 *unk24;
    u8 pad28[0x14];
    u16 unk3C;
    u8 pad3E[0x1E];
    s32 unk5C;
    u8 pad60[0x30];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsModelMain_Obj;

typedef struct vsModelMain_I { u8 pad[0x4B]; u8 unk4B; } vsModelMain_I;
typedef struct vsModelMain_M { u8 pad[0x2C]; vsModelMain_I *unk2C; } vsModelMain_M;

#undef D_801BBC2C
#undef D_801CD114
#undef D_801CD128
#undef D_801CF340
#undef D_801CF348
#undef gobjSetMidProc
#undef func_8001B204
#undef func_80127014
#undef func_8012C4D0
#undef battleModeGetCreatureName
#undef vsFlagD0CCIsSet
#undef vsSelectTakenByOther
#undef vsSelectBothConfirmed
#undef func_801C659C_Arg20
#undef func_801C659C_Ret
#define D_801BBC2C D_801BBC2C__vsModelMain_09cca872
#define D_801CD114 D_801CD114__vsModelMain_09cca872
#define D_801CD128 D_801CD128__vsModelMain_09cca872
#define D_801CF340 D_801CF340__vsModelMain_09cca872
#define D_801CF348 D_801CF348__vsModelMain_09cca872
#define gobjSetMidProc gobjSetMidProc__vsModelMain_09cca872
#define func_8001B204 func_8001B204__vsModelMain_09cca872
#define func_80127014 func_80127014__vsModelMain_09cca872
#define func_8012C4D0 func_8012C4D0__vsModelMain_09cca872
#define battleModeGetCreatureName battleModeGetCreatureName__vsModelMain_09cca872
#define vsFlagD0CCIsSet vsFlagD0CCIsSet__vsModelMain_09cca872
#define vsSelectTakenByOther vsSelectTakenByOther__vsModelMain_09cca872
#define vsSelectBothConfirmed vsSelectBothConfirmed__vsModelMain_09cca872
#define func_801C659C_Arg20 func_801C659C_Arg20__vsModelMain_09cca872
#define func_801C659C_Ret func_801C659C_Ret__vsModelMain_09cca872
#define vsModelMain_I vsModelMain_I__vsModelMain_09cca872
#define vsModelMain_M vsModelMain_M__vsModelMain_09cca872
#define vsModelMain_Obj vsModelMain_Obj__vsModelMain_09cca872
typedef struct func_801C659C_Arg20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_801C659C_Arg20;
extern func_801C659C_Arg20 D_801CD114;
extern void gobjSetMidProc(void *, void *);
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
extern func_801C659C_Ret *func_8012C4D0(s32, func_801C659C_Arg20, s32);
s32 vsFlagD0CCIsSet(void);
s32 vsSelectTakenByOther(u8 arg0);
s32 vsSelectBothConfirmed(void);

extern const u8 D_801CF340[];
extern const u8 D_801CF348[];
extern u8 D_801CD128[];
extern s32 D_801BBC2C;
extern u8 func_80127014[];
extern s32 battleModeGetCreatureName(u16);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);

typedef struct vsModelMain_Obj {
    u8 pad0[8];
    void *unk8;
    u8 pad0C[0x18];
    u8 *unk24;
    u8 pad28[0x14];
    u16 unk3C;
    u8 pad3E[0x1E];
    s32 unk5C;
    u8 pad60[0x30];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsModelMain_Obj;

typedef struct vsModelMain_Loc { u8 pad[0xD]; u8 sp45; u16 sp46; } vsModelMain_Loc;
typedef struct vsModelMain_I { u8 pad[0x4B]; u8 unk4B; } vsModelMain_I;
typedef struct vsModelMain_M { u8 pad[0x2C]; vsModelMain_I *unk2C; } vsModelMain_M;

void vsModelMain(vsModelMain_Obj *arg0, vsModelMain_M **arg1) {
    vsModelMain_Loc L;
    s16 v;
    s16 w;
    s32 t;
    u8 *p;
    func_801C659C_Ret *r;
    void *q;

    L.sp46 = *(u16 *)(D_80089474 + arg0->unk90 * 32 + 0xC);
    L.sp45 = 0;
    if (vsSelectBothConfirmed() == 0) {
        t = battleModeGetCreatureName(D_801CFDAC[arg0->unk90]);
        if (D_801CFDA6[arg0->unk90] == 1) {
            func_8001B204(arg0->unk90 + 2, (s16)D_801CCF68[arg0->unk90][0] + 0x3E8, 0x91, D_801CF340, 0xDD, t);
        } else {
            func_8001B204(arg0->unk90 + 2, (s16)D_801CCF68[arg0->unk90][0] + 0x3E8, 0x91, D_801CF348, 0x78, t);
        }
    }
    if (D_801CFDA6[arg0->unk90] == 1 && vsFlagD0CCIsSet() == 0) {
        if (L.sp46 & 0x200) {
            p = D_801CFDA8 + arg0->unk90;
            if (*p == 0) {
                *p = D_801CFDB0[arg0->unk90] - 1;
            } else {
                (*p)--;
            }
            L.sp45 = 1;
        }
        if (L.sp46 & 0x100) {
            p = D_801CFDA8 + arg0->unk90;
            if (*p + 1 == D_801CFDB0[arg0->unk90]) {
                L.sp45 = 1;
                *p = 0;
            } else {
                L.sp45 = 1;
                (*p)++;
            }
        }
    }
    if (L.sp45 != 0) {
        func_80020744(0x300);
        r = func_8012C4D0(D_801BBC2C, D_801CD114, 3);
        if (r != NULL) {
            r->unk90 = arg0->unk90;
        }
        if (arg0->unk8 != 0) {
            arg0->unk24[0x22] = 0;
            gobjDestroy(arg0->unk8);
        }
        gobjSetMidProc(arg0, func_80127014);
        return;
    }
    if (vsSelectTakenByOther(arg0->unk90) != 0) {
        v = (*arg1)->unk2C->unk4B;
        if (v == 0xFF) {
            gobjOverrideDobjDls(arg0, (s32)D_801CCC40 | 0x40000000);
        }
        v = (s16)(v - 8);
        if (v < 0) {
            v = 0;
        }
        gobjSetDobjsRGBA(arg0, 0, 0, 0, v);
        arg0->unk94 += 0x32;
        arg0->unk96 += 0x64;
        arg0->unk98 += 0x96;
        if (arg0->unk3C++ % 10 == 0) {
            q = gobjCreateChild((s32)arg0, D_801CD128);
            if (q != NULL) {
                ((vsModelMain_Obj *)q)->unk94 = arg0->unk94;
                ((vsModelMain_Obj *)q)->unk96 = arg0->unk96;
                ((vsModelMain_Obj *)q)->unk98 = arg0->unk98;
                ((vsModelMain_Obj *)q)->unk90 = arg0->unk90;
                ((vsModelMain_Obj *)q)->unk5C = arg0->unk5C;
            }
        }
    } else {
        w = (*arg1)->unk2C->unk4B;
        if (w == 0xFF) {
            gobjOverrideDobjDls(arg0, (s32)D_801CCCA8 | 0x40000000);
        } else {
            w = w + 8;
        }
        if (w >= 0x100) {
            w = 0xFF;
        }
        gobjSetDobjsRGBA(arg0, 0, 0, 0, w);
    }
}
#undef D_801BBC2C
#undef D_801CD114
#undef D_801CD128
#undef D_801CF340
#undef D_801CF348
#undef gobjSetMidProc
#undef func_8001B204
#undef func_80127014
#undef func_8012C4D0
#undef battleModeGetCreatureName
#undef vsFlagD0CCIsSet
#undef vsSelectTakenByOther
#undef vsSelectBothConfirmed
#undef func_801C659C_Arg20
#undef func_801C659C_Ret
#undef vsModelMain_I
#undef vsModelMain_M
#undef vsModelMain_Obj
#define D_801BBC2C D_801BBC2C__vsModelMain
#define D_801CD114 D_801CD114__vsModelMain
#define D_801CD128 D_801CD128__vsModelMain
#define D_801CF340 D_801CF340__vsModelMain
#define D_801CF348 D_801CF348__vsModelMain
#define gobjSetMidProc gobjSetMidProc__vsModelMain
#define func_8001B204 func_8001B204__vsModelMain
#define func_80127014 func_80127014__vsModelMain
#define func_8012C4D0 func_8012C4D0__vsModelMain
#define battleModeGetCreatureName battleModeGetCreatureName__vsModelMain
#define vsFlagD0CCIsSet vsFlagD0CCIsSet__vsModelMain
#define vsSelectTakenByOther vsSelectTakenByOther__vsModelMain
#define vsSelectBothConfirmed vsSelectBothConfirmed__vsModelMain
#define func_801C659C_Arg20 func_801C659C_Arg20__vsModelMain
#define func_801C659C_Ret func_801C659C_Ret__vsModelMain
#undef D_801BBC2C
#undef D_801CD114
#undef D_801CD128
#undef D_801CF340
#undef D_801CF348
#undef gobjSetMidProc
#undef func_8001B204
#undef func_80127014
#undef func_8012C4D0
#undef battleModeGetCreatureName
#undef vsFlagD0CCIsSet
#undef vsSelectTakenByOther
#undef vsSelectBothConfirmed
#undef func_801C659C_Arg20
#undef func_801C659C_Ret
#define vsModelMain vsModelMain__decl

#undef vsLightMove
#define D_8017B7F8 D_8017B7F8__vsModelRingInit
#define D_801CD178 D_801CD178__vsModelRingInit
#define vsModelOnCreate_Inner vsModelOnCreate_Inner__vsModelRingInit
#define vsModelOnCreate_Mid vsModelOnCreate_Mid__vsModelRingInit
#define vsModelOnCreate_Src vsModelOnCreate_Src__vsModelRingInit
#define vsModelOnCreate_Struct vsModelOnCreate_Struct__vsModelRingInit
#define vsModelRingRise vsModelRingRise__vsModelRingInit
#define vsModelRingRise_Arg vsModelRingRise_Arg__vsModelRingInit
#define vsModelRingRise_Inner vsModelRingRise_Inner__vsModelRingInit
#define vsModelRingRise_Outer vsModelRingRise_Outer__vsModelRingInit
#define vsLightMove vsLightMove__vsModelRingInit
typedef struct vsModelOnCreate_Src {
    u8 pad[0x50];
    f32 unk50;
} vsModelOnCreate_Src;
typedef struct vsModelOnCreate_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} vsModelOnCreate_Inner;
typedef struct vsModelOnCreate_Mid {
    u8 pad[0x2C];
    vsModelOnCreate_Inner *unk2C;
} vsModelOnCreate_Mid;
typedef struct vsModelOnCreate_Struct {
    u8 pad0[0x24];
    vsModelOnCreate_Mid *unk24;
    u8 pad28[0x14];
    s16 unk3C;
    u8 pad3E[0x1E];
    vsModelOnCreate_Src *unk5C;
    u8 pad60[0x30];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} vsModelOnCreate_Struct;
typedef struct vsModelRingRise_Arg {
    u8 pad[0x94];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsModelRingRise_Arg;
typedef struct vsModelRingRise_Inner {
    u8 pad[8];
    f32 unk8;
    u8 pad2[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelRingRise_Inner;
typedef struct vsModelRingRise_Outer {
    u8 pad[0x30];
    vsModelRingRise_Inner *unk30;
} vsModelRingRise_Outer;
void vsModelRingRise(vsModelRingRise_Arg *arg0, vsModelRingRise_Outer **arg1);


typedef struct vsModelRingInit_StructCopy {
    s32 unk0, unk4, unk8, unkC;
} vsModelRingInit_StructCopy;
typedef struct vsModelRingInit_StructInner {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B;
} vsModelRingInit_StructInner;
typedef struct vsModelRingInit_StructOuter {
    u8 pad[0x30];
    vsModelRingInit_StructInner *unk30;
} vsModelRingInit_StructOuter;
extern vsModelRingInit_StructCopy D_801CD178[];
extern u8 D_8017B7F8[];

void vsModelRingInit(vsModelOnCreate_Struct *arg0, vsModelRingInit_StructOuter **arg1) {
    vsModelRingInit_StructCopy sp28;
    vsModelOnCreate_Src *source;
    f32 sp20;

    sp28 = D_801CD178[arg0->unk90];
    source = arg0->unk5C;
    sp20 = source->unk50 - 18.0f;
    sp28.unk4 = 0x800008FF;
    dobjCreate((s32)arg0, &sp28);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, 0, 0x229, 9);
    (*arg1)->unk30->unk24 |= 0x100;
    (*arg1)->unk30->unk30 = (s32)D_8017B7F8 | 0x40000000;
    (*arg1)->unk30->unk48 = 0;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0x40;
    (*arg1)->unk30->unk4 = 100.0f;
    (*arg1)->unk30->unk8 = 5.0f + sp20;
    (*arg1)->unk30->unkC = 0.0f;
    (*arg1)->unk30->unk10 = 0x800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = 0.10000000149011612f;
    (*arg1)->unk30->unk1C = 0.10000000149011612f;
    (*arg1)->unk30->unk20 = 0.10000000149011612f;
    {
extern void gobjSetMidProc();
        gobjSetMidProc(arg0, (void *)vsModelRingRise);
    }
}
#undef D_8017B7F8
#undef D_801CD178
#undef vsModelOnCreate_Inner
#undef vsModelOnCreate_Mid
#undef vsModelOnCreate_Src
#undef vsModelOnCreate_Struct
#undef vsModelRingRise
#undef vsModelRingRise_Arg
#undef vsModelRingRise_Inner
#undef vsModelRingRise_Outer
#undef vsLightMove
#define vsLightMove vsLightMove__decl


typedef struct vsModelRingRise_Inner {
    u8 pad[8];
    f32 unk8;
    u8 pad2[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelRingRise_Inner;
typedef struct vsModelRingRise_Outer {
    u8 pad[0x30];
    vsModelRingRise_Inner *unk30;
} vsModelRingRise_Outer;
typedef struct vsModelRingRise_Arg {
    u8 pad[0x94];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsModelRingRise_Arg;

void vsModelRingRise(vsModelRingRise_Arg *arg0, vsModelRingRise_Outer **arg1) {
    f32 sp24;
    vsModelRingRise_Inner *t;

    t = (*arg1)->unk30;
    t->unk8 = (f32) ((f64) t->unk8 + (0.2));
    sp24 = (*arg1)->unk30->unk8;
    arg0->unk94 = arg0->unk94 + 0x64;
    arg0->unk96 = arg0->unk96 + 0x96;
    arg0->unk98 = arg0->unk98 + 0xC8;
    (*arg1)->unk30->unk48 = (u32) ((f64) ((func_8001EAD0(arg0->unk94) + 1.0f) * 255.0f) * 0.5);
    (*arg1)->unk30->unk49 = (u32) ((f64) ((func_8001EAD0(arg0->unk96) + 1.0f) * 255.0f) * 0.5);
    (*arg1)->unk30->unk4A = (u32) ((f64) ((func_8001EAD0(arg0->unk98) + 1.0f) * 255.0f) * 0.5);
    if (sp24 > 30.0f) {
        gobjDestroy(arg0);
    }
}

#undef vsLightMove
#define D_801CCE68 D_801CCE68__vsModelBeamInit
#define D_801CCED0 D_801CCED0__vsModelBeamInit
#define D_801CD178 D_801CD178__vsModelBeamInit
#define vsModelBeamRise vsModelBeamRise__vsModelBeamInit
#define vsModelBeamRise_Holder vsModelBeamRise_Holder__vsModelBeamInit
#define vsModelBeamRise_Inner vsModelBeamRise_Inner__vsModelBeamInit
#define vsModelBeamRise_Obj vsModelBeamRise_Obj__vsModelBeamInit
#define vsLightMove vsLightMove__vsModelBeamInit
typedef struct vsModelBeamRise_Inner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelBeamRise_Inner;
typedef struct vsModelBeamRise_Holder {
    u8 pad0[0x30];
    vsModelBeamRise_Inner *unk30;
} vsModelBeamRise_Holder;
typedef struct vsModelBeamRise_Obj {
    vsModelBeamRise_Holder *unk0;
    vsModelBeamRise_Holder *unk4;
} vsModelBeamRise_Obj;
void vsModelBeamRise(s32 arg0, vsModelBeamRise_Obj *arg1);


typedef struct vsModelBeamInit_StructC {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ f32 f4;
    /* 0x08 */ f32 f8;
    /* 0x0C */ f32 fC;
    /* 0x10 */ s16 s10;
    /* 0x12 */ s16 s12;
    /* 0x14 */ s16 s14;
    /* 0x16 */ u8 pad16[0x2];
    /* 0x18 */ f32 f18;
    /* 0x1C */ f32 f1C;
    /* 0x20 */ f32 f20;
    /* 0x24 */ s32 flags;
    /* 0x28 */ u8 pad28[0x8];
    /* 0x30 */ s32 s30;
    /* 0x34 */ u8 pad34[0x14];
    /* 0x48 */ u8 b48;
    /* 0x49 */ u8 b49;
    /* 0x4A */ u8 b4A;
    /* 0x4B */ u8 b4B;
} vsModelBeamInit_StructC;

typedef struct vsModelBeamInit_StructB {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ vsModelBeamInit_StructC *c;
} vsModelBeamInit_StructB;

typedef struct vsModelBeamInit_StructA {
    /* 0x00 */ vsModelBeamInit_StructB *b[2];
} vsModelBeamInit_StructA;

typedef struct vsModelBeamInit_StructS {
    s32 w[4];
} vsModelBeamInit_StructS;

typedef struct vsModelBeamInit_StructO {
    u8 pad[0x90];
    u8 idx;
} vsModelBeamInit_StructO;

extern vsModelBeamInit_StructS D_801CD178[];
extern u8 D_801CCE68[];
extern u8 D_801CCED0[];

void vsModelBeamInit(vsModelBeamInit_StructO *arg0, vsModelBeamInit_StructA *arg1) {
    vsModelBeamInit_StructS sp;
extern void gobjSetMidProc();

    sp = D_801CD178[arg0->idx];
    sp.w[1] = 0x80000901;
    dobjCreate((s32)arg0, &sp);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, 0, 0x229, 1);
    arg1->b[0]->c->flags |= 0x100;
    arg1->b[0]->c->s30 = (s32)D_801CCE68 | 0x40000000;
    arg1->b[0]->c->b48 = 0;
    arg1->b[0]->c->b49 = 0;
    arg1->b[0]->c->b4A = 0;
    arg1->b[0]->c->b4B = 0;
    arg1->b[0]->c->s10 = 0;
    arg1->b[0]->c->s12 = 0;
    arg1->b[0]->c->s14 = 0;
    sp.w[1] = 0x800008FF;
    dobjCreate((s32)arg0, &sp);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, 1, 0x229, 1);
    arg1->b[1]->c->flags |= 0x100;
    arg1->b[1]->c->s30 = (s32)D_801CCED0 | 0x40000000;
    arg1->b[0]->c->f4 = 100.0f;
    arg1->b[0]->c->f8 = 42.29999923706055f;
    arg1->b[0]->c->fC = 0.0f;
    arg1->b[0]->c->f18 = 0.23999999463558197f;
    arg1->b[0]->c->f1C = 0.699999988079071f;
    arg1->b[0]->c->f20 = 0.23999999463558197f;
    arg1->b[1]->c->f4 = 100.0f;
    arg1->b[1]->c->f8 = 42.0f;
    arg1->b[1]->c->fC = 0.0f;
    arg1->b[1]->c->f18 = arg1->b[0]->c->f18 + 0.1;
    arg1->b[1]->c->f1C = 0.699999988079071f;
    arg1->b[1]->c->f20 = arg1->b[0]->c->f20 + 0.1;
    gobjSetMidProc(arg0, vsModelBeamRise);
}
#undef D_801CCE68
#undef D_801CCED0
#undef D_801CD178
#undef vsModelBeamRise
#undef vsModelBeamRise_Holder
#undef vsModelBeamRise_Inner
#undef vsModelBeamRise_Obj
#undef vsLightMove
#define vsLightMove vsLightMove__decl

#define gobjDestroy gobjDestroy__vsModelBeamRise

extern void gobjDestroy(s32);

typedef struct vsModelBeamRise_Inner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelBeamRise_Inner;

typedef struct vsModelBeamRise_Holder {
    u8 pad0[0x30];
    vsModelBeamRise_Inner *unk30;
} vsModelBeamRise_Holder;

typedef struct vsModelBeamRise_Obj {
    vsModelBeamRise_Holder *unk0;
    vsModelBeamRise_Holder *unk4;
} vsModelBeamRise_Obj;

void vsModelBeamRise(s32 arg0, vsModelBeamRise_Obj *arg1)
{
  vsModelBeamRise_Inner *temp_a0;
  vsModelBeamRise_Inner *temp_v1;
  s16 temp_v0;
  f32 k;
  f32 cmp;
  arg1->unk4->unk30->unk48 = randInt(0x100);
  arg1->unk4->unk30->unk49 = randInt(0x100);
  temp_v0 = randInt(0x100);
  k = (0.6000000238418579f);
 goto dummy_label_48230; dummy_label_48230: ;
  arg1->unk4->unk30->unk4A = temp_v0;
  temp_a0 = arg1->unk0->unk30;
  temp_a0->unk8 = temp_a0->unk8 + k;
  temp_v1 = arg1->unk4->unk30;
  cmp = arg1->unk0->unk30->unk8;
  temp_v1->unk8 = arg1->unk4->unk30->unk8 + k;
  if (cmp > 60.0f)
  {
    gobjDestroy(arg0);
  }
}
#undef gobjDestroy


typedef struct vsLightSpawnerMain_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsLightSpawnerMain_Struct;


void vsLightSpawnerMain(s32 arg0, void *arg1) {
    u8 var_s1;
    u8 *temp_s2;
    vsLightSpawnerMain_Struct *temp_v0;

    for (var_s1 = 0; var_s1 < 4; var_s1++) {
        temp_s2 = &D_801CFD70 + var_s1;
        if (*temp_s2 == 0) {
            temp_v0 = gobjCreateChild(arg0, &D_801CD164);
            if (temp_v0 != NULL) {
                temp_v0->unk90 = var_s1;
                temp_v0->unk91 = randInt(0x28) + 0xA;
                temp_v0->unk94 = randInt(0xFF);
                temp_v0->unk96 = randInt(0xFF);
                temp_v0->unk98 = randInt(0xFF);
            }
            *temp_s2 = 1;
        }
    }
}


typedef struct vsLightInit_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} vsLightInit_Struct;

extern vsLightInit_Struct D_801CFD10[];
extern vsLightInit_Struct D_801CFD40[];

void vsLightInit(void *arg0, s32 arg1) {
    u8 temp_v1;
    vsLightInit_Struct *temp_a2;

    D_801CFD10[((u8 *)arg0)[0x90]].unk0 = 1000.0f;
    temp_v1 = ((u8 *)arg0)[0x90];
    D_801CFD10[temp_v1].unk4 = (f32) (temp_v1 * 0xA);
    temp_a2 = &D_801CFD10[((u8 *)arg0)[0x90]];
    temp_a2->unk8 = 300.0f - temp_a2->unk0;
    D_801CFD40[((u8 *)arg0)[0x90]].unk0 = -1.0f;
    D_801CFD40[((u8 *)arg0)[0x90]].unk4 = 0.0f;
    D_801CFD40[((u8 *)arg0)[0x90]].unk8 = 1.0f;
    gobjSetMidProc(arg0, vsLightMove, temp_a2, D_801CFD10);
}

#undef vsLightMove
#define D_801CD0A0 D_801CD0A0__vsLightMove
#define D_801CF3D8 D_801CF3D8__vsLightMove
#define plVecDist plVecDist__vsLightMove
#define vsVecAddScaled_Struct vsVecAddScaled_Struct__vsLightMove
#define vsLightInit_Struct vsLightInit_Struct__vsLightMove
#define vsLightFade vsLightFade__vsLightMove
#define vsLightFade_Pair vsLightFade_Pair__vsLightMove
#define vsLightFade_Struct vsLightFade_Struct__vsLightMove
#define vsLightMove D_801C9328
typedef struct vsLightFade_Pair {
    u8 *unk0;
    u8 *unk4;
} vsLightFade_Pair;
extern vsLightFade_Pair D_801CD0A0[];
typedef struct vsVecAddScaled_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} vsVecAddScaled_Struct;
typedef struct vsLightInit_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} vsLightInit_Struct;
typedef struct vsLightFade_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[2];
    f32 unk9C;
} vsLightFade_Struct;
extern void vsLightFade(vsLightFade_Struct *arg0, s32 arg1);
#undef vsLightMove

typedef struct vsLightMove_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[2];
    f32 unk9C;
} vsLightMove_Struct;
extern f32 plVecDist(f32 *, vsLightInit_Struct *);
extern f64 D_801CF3D8;

void vsLightMove(vsLightMove_Struct *arg0, s32 arg1) {
    u8 *s0;
    u8 *s1;
    u8 buf[3];
    u8 i;
extern void gobjSetMidProc();

    s0 = D_801CD0A0[arg0->unk90].unk0;
    s1 = D_801CD0A0[arg0->unk90].unk4;
    vsVecAddScaled(&D_801CFD10[arg0->unk90], (vsVecAddScaled_Struct *)&D_801CFD40[arg0->unk90], (f32)(u32)arg0->unk91);
    vsLightAimAt(D_801CD094, &D_801CFD10[arg0->unk90].unk0, s0);
    ((s8 *)s1)[8] = -((s8 *)s0)[8];
    ((s8 *)s1)[9] = ((s8 *)s0)[9];
    ((s8 *)s1)[10] = ((s8 *)s0)[10];
    arg0->unk9C = 140.0f / plVecDist(D_801CD094, &D_801CFD10[arg0->unk90]);
    buf[0] = (u32)(arg0->unk9C * arg0->unk94);
    buf[1] = (u32)(arg0->unk9C * arg0->unk96);
    buf[2] = (u32)(arg0->unk9C * arg0->unk98);
    for (i = 0; i < 3; i++) {
        s0[i] = s1[i] = buf[i];
    }
    if (arg0->unk9C < (0.1)) {
        gobjSetMidProc(arg0, vsLightFade);
    }
}
#undef D_801CD0A0
#undef D_801CF3D8
#undef plVecDist
#undef vsVecAddScaled_Struct
#undef vsLightInit_Struct
#undef vsLightFade
#undef vsLightFade_Pair
#undef vsLightFade_Struct
#define vsLightMove vsLightMove__decl


typedef struct vsLightFade_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[2];
    f32 unk9C;
} vsLightFade_Struct;

typedef struct vsLightFade_Pair {
    u8 *unk0;
    u8 *unk4;
} vsLightFade_Pair;

extern vsLightFade_Pair D_801CD0A0[];

#define D_801CD0A0 D_801CD0A0__vsLightFade
#define vsLightFade_Struct vsLightFade_Struct__vsLightFade


typedef struct vsLightFade_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[2];
    f32 unk9C;
} vsLightFade_Struct;

typedef struct vsLightFade_StructPair {
    u8 *unk0;
    u8 *unk4;
} vsLightFade_StructPair;

extern vsLightFade_StructPair D_801CD0A0[];

#undef D_801CD0A0
#undef vsLightFade_Struct
#define D_801CD0A0 D_801CD0A0__vsLightFade_1d9daa06
#define vsLightFade_Struct vsLightFade_Struct__vsLightFade_1d9daa06
#define vsLightFade_StructPair vsLightFade_StructPair__vsLightFade_1d9daa06



typedef struct vsLightFade_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[2];
    f32 unk9C;
} vsLightFade_Struct;

typedef struct vsLightFade_StructPair {
    u8 *unk0;
    u8 *unk4;
} vsLightFade_StructPair;

extern vsLightFade_StructPair D_801CD0A0[];

void vsLightFade(vsLightFade_Struct *arg0, s32 arg1)
{
    u8 *a;
    u8 *b;
    u8 buf[3];
    u8 i;

    a = D_801CD0A0[arg0->unk90].unk0;
    b = D_801CD0A0[arg0->unk90].unk4;
    buf[0] = (u32) (arg0->unk9C * ((f32) arg0->unk94));
    buf[1] = (u32) (arg0->unk9C * ((f32) arg0->unk96));
    buf[2] = (u32) (arg0->unk9C * ((f32) arg0->unk98));
    i = 0;
    do {
        u8 v = buf[i];
        *(b + i) = v;
        *(a + i) = v;
        i++;
    } while (i < 3);
    arg0->unk9C = arg0->unk9C - 0.01;
    if (arg0->unk9C < 0.0f) {
        *((&D_801CFD70) + arg0->unk90) = 0;
        gobjDestroy(arg0);
    }
}
#undef D_801CD0A0
#undef vsLightFade_Struct
#undef vsLightFade_StructPair
#define D_801CD0A0 D_801CD0A0__vsLightFade
#define vsLightFade_Struct vsLightFade_Struct__vsLightFade
#undef D_801CD0A0
#undef vsLightFade_Struct


/* Readonly diagnostics, formerly D_801CF2A0.s. */
const u8 D_801CF2A0[0x44] =
    "\000\000\000\000"
    "%dP can use %d characters.\n\000"
    "%dP handicap is %d enekind is %d\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C5AB0. */
const u8 D_801CF2E4[0x10] =
    "STAGE\241\270SELECT\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C5AB0. */
const u8 D_801CF2F4[0xC] =
    "STAGE\241\270%d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C5AB0. */
const u8 D_801CF300[0xC] =
    "LEVEL\241\270%d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C5AB0. */
const u8 D_801CF30C[0x8] =
    "%a+%d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C5AB0. */
const u8 D_801CF314[0x2C] =
    "%a%d\000\000\000\000"
    "%dplayer's next model kind is %d\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C5AB0. */
const u8 D_801CF340[0x8] =
    "%a%s\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C5AB0. */
const u8 D_801CF348[0x54] =
    "%a%s\000\000\000\000"
    "Change character !!\n\000\000\000\000"
    "%dplayer's next character number(index 0\241\301) is %d\n\000";



/* hh-owned-pool vsStageSelectInit 801CF39C 801CF3A0 */
/* hh-owned-pool vsModelRingInit 801CF3B0 801CF3B8 */
/* hh-owned-pool vsModelRingRise 801CF3B8 801CF3C0 */
/* hh-owned-pool vsModelBeamInit 801CF3C0 801CF3D4 */
/* hh-owned-pool vsModelBeamRise 801CF3D4 801CF3D8 */
/* hh-owned-pool vsLightMove 801CF3D8 801CF3E0 */
/* hh-owned-pool vsLightFade 801CF3E0 801CF3E8 */
