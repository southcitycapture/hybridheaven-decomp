#include "common.h"

extern f32 D_80259710;
extern f32 D_80259714;
extern f32 D_80259740;
extern f32 D_80259774;
extern f32 D_80259778;
extern f32 D_8025977C;
extern f32 D_80259780;
extern f32 D_80259784;
extern f32 D_80259788;
extern f32 D_8025978C;
extern f32 D_80259790;
extern f32 D_80259794;
extern f32 D_80259798;
extern f32 D_8025979C;
extern f32 D_802597A0;
extern f32 D_802597A4;
extern f32 D_802597A8;
extern s16 D_80089354;
extern s32 D_8025A2D0;
extern s32 D_8025A2D4;
extern s32 D_8025A2D8;
extern s32 gobjCreateChild(void *, void *);
extern s32 func_800178E8(void);
extern s32 func_80126CC0(void *, void *);
extern s32 func_80133A24(s32);
extern s32 func_8015105C(s32);
extern s32 func_80151478(s32);
extern s32 func_80151790(s32);
extern s32 func_801517CC(s32);
extern s32 func_801C2FF8(void);
extern s32 func_801C3044();
extern s32 func_801C3DC8(s32, s32, s32, s32, f32, f32, f32, f32, f32);
extern u8 D_8017AD28[];
extern u8 D_801BC3D8[];
extern u8 D_80253954[];
extern u8 D_80253968[];
extern u8 D_80253974[];
extern u8 D_802539B0[];
extern const u8 D_80259578[];
extern const u8 D_802595B8[];
extern u8 func_80126EAC[];
extern void gobjDestroy();
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8001E978(void *, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_80133980();
extern void func_801339D0(s32);
extern s32 func_80151114();
extern s32 func_8015115C(void *, void *);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_80151430(void *, u16);
extern s32 func_801514B0(void *, s16);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_801FBB30(void);
extern void obj066WaitFlag7C(void *arg0, void **arg1);
extern void obj066WaitFlag7D();
extern void obj066PlayerAct2();
extern void obj066PlayerAct5(s32 arg0, s32 arg1);
extern void obj066WaitCue();
extern void obj066PlayerAct1();
extern void obj066Idle(s32 arg0, s32 arg1);
extern void obj066ChildAModelPlay();
extern void obj066ChildAWaitFlag7D();
extern void obj066ChildAMessage1();
extern void obj066ChildAFade();
extern void obj066ChildACamLine27D();
extern void obj066ChildACamLine295();
extern void obj066ChildACamLine2AC();
extern void obj066ChildACue();

#define obj066WaitFlag7C obj066WaitFlag7C__obj066Init
#define obj066Idle obj066Idle__obj066Init

typedef struct obj066Init_StructB {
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
    u8 pad24[0xC];
    void *unk30;
} obj066Init_StructB;

typedef struct obj066Init_StructA {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj066Init_StructB *unk30;
} obj066Init_StructA;

typedef struct obj066Init_Arg0 {
    u8 pad[0x3C];
    s16 unk3C;
} obj066Init_Arg0;

void obj066Idle(s32 arg0, s32 arg1);
void obj066WaitFlag7C(void *arg0, void **arg1);
typedef struct obj066Init_Struct4 {
    s32 w[4];
} obj066Init_Struct4;
extern obj066Init_Struct4 D_80164F40;

void obj066Init(obj066Init_Arg0 *arg0, obj066Init_StructA **arg1) {
    obj066Init_Struct4 sp;
    obj066Init_StructB *tb;
    f32 t;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        if (func_80133A24(0x7D) != 0) {
            gobjSetMidProc(arg0, obj066Idle);
            return;
        }
        sp = D_80164F40;
        sp.w[1] = 0x80000C00;
        dobjCreate(arg0, &sp);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, 0, 0x260, 0);
        (*arg1)->unk30->unk30 = D_8017AD28;
        (*arg1)->unk30->unk20 = 1.0f;
        tb = (*arg1)->unk30;
        t = tb->unk20;
        tb->unk1C = t;
        (*arg1)->unk30->unk18 = t;
        (*arg1)->unk30->unk4 = -600.0f;
        (*arg1)->unk30->unk8 = 0.0f;
        (*arg1)->unk30->unkC = 0.0f;
        (*arg1)->unk30->unk12 = 0;
        (*arg1)->unk22 = 0;
        arg0->unk3C = 0;
        D_801BC3D8[0x3BA] = 1;
        gobjSetMidProc(arg0, obj066WaitFlag7C);
    }
}
#undef obj066WaitFlag7C
#undef obj066Idle

#define obj066WaitFlag7D obj066WaitFlag7D__obj066WaitFlag7C
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
extern void obj066WaitFlag7D();


typedef struct obj066WaitFlag7C_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
} obj066WaitFlag7C_Arg0;
void obj066WaitFlag7C(void *arg0, void **arg1) {
    if (func_80133A24(0x7C) != 0) {
        func_801339D0(0x73);
        func_801339D0(0x77);
        D_8025A2D0 = gobjCreateChild(arg0, D_80253954);
        *((u8 *)*arg1 + 0x22) = 1;
        *(f32 *)((u8 *)*(void **)((u8 *)&D_801BBBF0 + 0xDC) + 0x40) = 0.0f;
        *(f32 *)((u8 *)*(void **)((u8 *)&D_801BBBF0 + 0xDC) + 0x48) = 0.0f;
        ((obj066WaitFlag7C_Arg0 *)arg0)->unk3C = 0;
        func_801FBB30();
        gobjSetMidProc(arg0, obj066WaitFlag7D);
    }
}
#undef obj066WaitFlag7D

#define obj066PlayerAct2 obj066PlayerAct2__obj066WaitFlag7D

typedef struct obj066WaitFlag7D_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj066WaitFlag7D_Struct;

extern void obj066PlayerAct2();

void obj066WaitFlag7D(obj066WaitFlag7D_Struct *arg0, s32 arg1) {
    s32 flag;

    if (func_80133A24(0x7D) != 0) {
        flag = arg0->unk3C++ >= 5;
        if (flag != 0) {
            func_801C3B2C(2);
            func_801C3B10(1);
            gobjSetMidProc(arg0, obj066PlayerAct2);
        }
    }
}
#undef obj066PlayerAct2

/* Readonly diagnostics, formerly D_80259450.s. */
const u8 D_80259450[0x34] =
    "\245\250\245\352\245\242\243\263\241\335\243\270\245\261\245\323\245\363\304\251\310\257\243\264\245\307\245\342\n\000\000\000"
    "\245\261\245\323\245\363\245\277\245\271\245\257\310\257\300\270\n\000\000";

#define obj066PlayerAct5 obj066PlayerAct5__obj066PlayerAct2

struct obj066PlayerAct5_Struct;
extern s32 func_801C2F0C(u16, void *);
void obj066PlayerAct5(s32 arg0, s32 arg1);

typedef struct obj066PlayerAct2_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} obj066PlayerAct2_Struct;

extern const f32 D_80259710__load;
extern const f32 D_80259714__load;
void obj066PlayerAct2(s32 arg0, s32 arg1) {
    obj066PlayerAct2_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = D_80259710__load;
        sp18.unk4 = (D_80259714__load);
        sp18.unk8 = 0.0f;
        sp18.unkC = 0x1100;
        sp18.unk10 = 0x0168003E;
        sp18.unk14 = 1.0f;
        sp18.unk18 = 0;
        sp18.unk1A = 0x96;
        func_801C2F0C(2, (void *)&sp18);
        gobjSetMidProc(arg0, obj066PlayerAct5);
    }
}
#undef obj066PlayerAct5

#define func_801C2F0C func_801C2F0C__obj066PlayerAct5
#define obj066WaitCue obj066WaitCue__obj066PlayerAct5

typedef struct obj066PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj066PlayerAct5_Struct;

extern s32 func_801C2F0C(u16, void *);
extern void obj066WaitCue();

void obj066PlayerAct5(s32 arg0, s32 arg1) {
    obj066PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1100;
        sp18.unk4 = 0x0348007A;
        sp18.unkC = 0x14;
        sp18.unk8 = 10.0f;
        func_801C2F0C(5, &sp18);
        gobjSetMidProc((void *) arg0, (void *) obj066WaitCue);
    }
}
#undef func_801C2F0C
#undef obj066WaitCue

#define gobjSetMidProc gobjSetMidProc__obj066WaitCue

extern void gobjSetMidProc(void *arg0, void *arg1);

void obj066WaitCue(s32 arg0, s32 arg1) {
    if (func_80133A24(115) != 0) {
        gobjSetMidProc(arg0, obj066PlayerAct1);
    }
}
#undef gobjSetMidProc



#define D_80259484 D_80259484__obj066PlayerAct1
#define D_802594C4 D_802594C4__obj066PlayerAct1
#define D_80259718 D_80259718__obj066PlayerAct1
#define D_80259720 D_80259720__obj066PlayerAct1
#define func_801FBB20 func_801FBB20__obj066PlayerAct1
#define obj066ChildACamLine27D_Struct obj066ChildACamLine27D_Struct__obj066PlayerAct1
typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)

typedef struct obj066PlayerAct1_StructPos {
    u8 pad[4];
    f32 x, y, z;
} obj066PlayerAct1_StructPos;
typedef struct obj066PlayerAct1_StructObj {
    u8 pad[0x2C];
    obj066PlayerAct1_StructPos *pos;
} obj066PlayerAct1_StructObj;
typedef struct obj066PlayerAct1_StructGlobal {
    u8 pad[0xE0];
    obj066PlayerAct1_StructObj *obj;
    u8 padE4[0x1E8 - 0xE4];
    f32 x, y, z, tx, ty, tz;
    u8 pad200[0xBA2 - 0x200];
    u8 flag;
} obj066PlayerAct1_StructGlobal;
typedef struct obj066PlayerAct1_StructArg {
    u8 pad[0x22];
    u8 flag;
} obj066PlayerAct1_StructArg;
extern void func_801FBB20(void);
extern const u8 D_80259484[];
extern const u8 D_802594C4[];
extern f64 D_80259718;
extern f64 D_80259720;
#define G ((obj066PlayerAct1_StructGlobal *)&D_801BBBF0)

#undef D_80259484
#undef D_802594C4
#undef D_80259718
#undef D_80259720
#undef G
#undef func_801FBB20
#undef obj066ChildACamLine27D_Struct
#define D_801BBBF0 D_801BBBF0__obj066PlayerAct1_e397208e
#define D_80259484 D_80259484__obj066PlayerAct1_e397208e
#define D_802594C4 D_802594C4__obj066PlayerAct1_e397208e
#define D_80259718 D_80259718__obj066PlayerAct1_e397208e
#define D_80259720 D_80259720__obj066PlayerAct1_e397208e
#define func_801C2F0C func_801C2F0C__obj066PlayerAct1_e397208e
#define func_801FBB20 func_801FBB20__obj066PlayerAct1_e397208e
#define obj066PlayerAct5_Struct obj066PlayerAct5_Struct__obj066PlayerAct1_e397208e
#define obj066PlayerAct1_StructArg obj066PlayerAct1_StructArg__obj066PlayerAct1_e397208e
#define obj066PlayerAct1_StructGlobal obj066PlayerAct1_StructGlobal__obj066PlayerAct1_e397208e
#define obj066PlayerAct1_StructObj obj066PlayerAct1_StructObj__obj066PlayerAct1_e397208e
#define obj066PlayerAct1_StructPos obj066PlayerAct1_StructPos__obj066PlayerAct1_e397208e
#define obj066ChildACamReturn_Struct obj066ChildACamReturn_Struct__obj066PlayerAct1_e397208e
#define obj066ChildACamLine27D_Struct obj066ChildACamLine27D_Struct__obj066PlayerAct1_e397208e
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
typedef struct obj066PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj066PlayerAct5_Struct;
extern s32 func_801C2F0C(u16, void *);


typedef struct obj066PlayerAct1_StructPos {
    u8 pad[4];
    f32 x, y, z;
} obj066PlayerAct1_StructPos;
typedef struct obj066PlayerAct1_StructObj {
    u8 pad[0x2C];
    obj066PlayerAct1_StructPos *pos;
} obj066PlayerAct1_StructObj;
typedef struct obj066PlayerAct1_StructGlobal {
    u8 pad[0xE0];
    obj066PlayerAct1_StructObj *obj;
    u8 padE4[0x1E8 - 0xE4];
    f32 x, y, z, tx, ty, tz;
    u8 pad200[0xBA2 - 0x200];
    u8 flag;
} obj066PlayerAct1_StructGlobal;
typedef struct obj066PlayerAct1_StructArg {
    u8 pad[0x22];
    u8 flag;
} obj066PlayerAct1_StructArg;
extern void func_801FBB20(void);
extern const u8 D_80259484[];
extern const u8 D_802594C4[];
extern f64 D_80259718;
extern f64 D_80259720;
#define G ((obj066PlayerAct1_StructGlobal *)&D_801BBBF0)

void obj066PlayerAct1(void *arg0, obj066PlayerAct1_StructArg **arg1) {
    f32 ty;
    f32 sp68;
    f32 y;
    f32 z;
    f32 x;
    f32 diff;
    f64 factor1;
    f64 factor;

    factor1 = D_80259718;
    factor = D_80259720;
    y = G->y;
    z = G->z;
    G->x = (f64)G->x + (f64)(G->obj->pos->x - G->x) * factor1;
    G->y = (f64)y + (f64)((G->obj->pos->y + 20.0f) - y) * factor1;
    G->z = (f64)z + (f64)((G->obj->pos->z - 40.0f) - z) * factor1;
    G->tx = (f64)G->tx + (f64)(G->obj->pos->x - G->tx) * factor;
    ty = G->ty;
    G->ty = (f64)ty + (f64)((G->obj->pos->y + 17.0f) - ty) * factor;
    sp68 = G->tz;
    G->tz = (f64)sp68 + (f64)(G->obj->pos->z - sp68) * factor;
    func_8011AAF4(D_80259484, 0x188, arg0, 0, 1, 0.0f, G->x, G->y, G->z, 0.0f, G->tx, G->ty, G->tz, 0.0f, 35.0f, -1, -1);
    x = G->obj->pos->x;
    if (x < G->x) {
        diff = -(x - G->x);
    } else {
        diff = x - G->x;
    }
    if ((s32)diff == 0) {
        func_8011AAF4(D_802594C4, 0x18E, arg0, 2, 1, 0.0f, G->x, G->y, G->z, 0.0f, G->tx, G->ty, G->tz, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, NULL);
        func_801FBB20();
        (*arg1)->flag = 0;
        G->flag = 0;
        gobjSetMidProc(arg0, obj066Idle);
    }
}
#undef G
#undef D_801BBBF0
#undef D_80259484
#undef D_802594C4
#undef D_80259718
#undef D_80259720
#undef func_801C2F0C
#undef func_801FBB20
#undef obj066PlayerAct5_Struct
#undef obj066PlayerAct1_StructArg
#undef obj066PlayerAct1_StructGlobal
#undef obj066PlayerAct1_StructObj
#undef obj066PlayerAct1_StructPos
#undef obj066ChildACamReturn_Struct
#undef obj066ChildACamLine27D_Struct
#define D_80259484 D_80259484__obj066PlayerAct1
#define D_802594C4 D_802594C4__obj066PlayerAct1
#define D_80259718 D_80259718__obj066PlayerAct1
#define D_80259720 D_80259720__obj066PlayerAct1
#define G ((obj066PlayerAct1_StructGlobal *)&D_801BBBF0)
#define func_801FBB20 func_801FBB20__obj066PlayerAct1
#define obj066ChildACamLine27D_Struct obj066ChildACamLine27D_Struct__obj066PlayerAct1
#undef G
#undef D_80259484
#undef D_802594C4
#undef D_80259718
#undef D_80259720
#undef func_801FBB20
#undef obj066ChildACamLine27D_Struct


void obj066Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj066ChildAModelPlay obj066ChildAModelPlay__obj066ChildACreateModels

extern void obj066ChildAModelPlay();

void obj066ChildACreateModels(s32 arg0, s32 arg1) {
    D_8025A2D4 = func_8015105C(0x30);
    D_8025A2D8 = func_8015105C(0x141);
    gobjSetMidProc((void *) arg0, (void *) obj066ChildAModelPlay);
}
#undef obj066ChildAModelPlay



typedef struct obj066ChildAModelPlay_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAModelPlay_Struct;

void obj066ChildAModelPlay(obj066ChildAModelPlay_Struct *arg0, s32 arg1) {
    if (func_801517CC(D_8025A2D4) != 0) {
        func_801512CC(D_8025A2D4, 111.8f, -1.3e+02f, -213.3f);
        func_80151430(D_8025A2D4, 0x1000);
        func_8015115C(D_8025A2D4, D_80253968);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj066ChildAWaitFlag7D);
    }
}





/* Readonly diagnostics, formerly _ro_named_a0821758d4021b46.s. */
const u8 D_80259484[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c\000\000\000";
const u8 D_802594C4[0x74] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c\000\000\000\000"
    "\245\261\245\323\245\363\241\242\245\333\245\352\241\274\245\342\245\307\245\353\310\257\300\270\n\000\000\000"
    "\245\261\245\323\245\363\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310\n";

#define D_801512CC D_801512CC__obj066ChildAWaitFlag7D
#define D_80171CF0 D_80171CF0__obj066ChildAWaitFlag7D
#define D_801BBBF0 D_801BBBF0__obj066ChildAWaitFlag7D
#define D_80253980 D_80253980__obj066ChildAWaitFlag7D
#define D_802541C4 D_802541C4__obj066ChildAWaitFlag7D
#define dobjCreateChild dobjCreateChild__obj066ChildAWaitFlag7D
#define func_801511C4 func_801511C4__obj066ChildAWaitFlag7D
#define obj066Init_Struct4 obj066Init_Struct4__obj066ChildAWaitFlag7D
#define obj066ChildACamReturn obj066ChildACamReturn__obj066ChildAWaitFlag7D
#define obj066ChildACamReturn_Struct obj066ChildACamReturn_Struct__obj066ChildAWaitFlag7D
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
typedef struct obj066Init_Struct4 {
    s32 w[4];
} obj066Init_Struct4;

typedef struct obj066ChildAWaitFlag7D_StructC {
    u16 unk0;
    u8 pad2[2];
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
    s32 unk28;
    u16 unk2C;
} obj066ChildAWaitFlag7D_StructC;
typedef struct obj066ChildAWaitFlag7D_StructR {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[9];
    obj066ChildAWaitFlag7D_StructC *unk2C;
} obj066ChildAWaitFlag7D_StructR;
typedef struct obj066ChildAWaitFlag7D_StructP {
    u16 *unk0;
    s32 *unk4;
} obj066ChildAWaitFlag7D_StructP;
typedef struct obj066ChildAWaitFlag7D_StructG {
    u8 pad[0x984];
    obj066ChildAWaitFlag7D_StructP *unk984;
} obj066ChildAWaitFlag7D_StructG;
typedef struct obj066ChildAWaitFlag7D_StructD {
    u8 pad[0x1E8];
    f32 f[6];
} obj066ChildAWaitFlag7D_StructD;
extern obj066ChildAWaitFlag7D_StructG D_80171CF0;
extern u8 D_80253980[];
extern obj066Init_Struct4 D_802541C4;
extern f32 D_80259728__load;
extern f32 D_8025972C__load;
extern f32 D_80259730__load;
extern f32 D_80259734__load;
extern f32 D_80259738__load;
extern f32 D_8025973C__load;
extern s32 func_801511C4(void *, void *, u16);
extern s32 D_801512CC(void *, f32, f32, f32);
void obj066ChildACamReturn(s32 arg0, s32 arg1);
extern obj066ChildAWaitFlag7D_StructR *dobjCreateChild(s32, void *, void *);

void obj066ChildAWaitFlag7D(u8 *arg0, void **arg1) {
    obj066Init_Struct4 sp20;
    obj066ChildAWaitFlag7D_StructR *r;
    obj066ChildAWaitFlag7D_StructC *c;

    if (func_80133A24(0x7D) != 0) {
        ((obj066ChildAWaitFlag7D_StructD *)&D_801BBBF0)->f[0] = D_80259728__load;
        ((obj066ChildAWaitFlag7D_StructD *)&D_801BBBF0)->f[1] = D_8025972C__load;
        ((obj066ChildAWaitFlag7D_StructD *)&D_801BBBF0)->f[2] = D_80259730__load;
        ((obj066ChildAWaitFlag7D_StructD *)&D_801BBBF0)->f[3] = D_80259734__load;
        ((obj066ChildAWaitFlag7D_StructD *)&D_801BBBF0)->f[4] = D_80259738__load;
        ((obj066ChildAWaitFlag7D_StructD *)&D_801BBBF0)->f[5] = D_8025973C__load;
        func_801511C4(D_8025A2D4, D_80253980, 0xA);
        *(s16 *)(arg0 + 0x92) = 0;
        D_801512CC(D_8025A2D8, -760.3f, 0, -6.1f);
        func_80151430(D_8025A2D8, 0x1800);
        sp20 = D_802541C4;
        gobjCollectDobjs((void *)D_8025A2D8);
        r = dobjCreateChild(D_8025A2D8, arg1[0x30 / 4], &sp20);
        r->unk2C->unk28 = *D_80171CF0.unk984->unk4;
        r->unk2C->unk0 = D_80171CF0.unk984->unk0[0];
        r->unk2C->unk2C = D_80171CF0.unk984->unk0[1];
        r->unk2C->unk4 = 0.0f;
        r->unk2C->unk8 = 0.0f;
        r->unk2C->unkC = 0.0f;
        r->unk2C->unk12 = 0;
        r->unk2C->unk18 = 10.0f;
        r->unk2C->unk1C = 10.0f;
        r->unk2C->unk20 = 10.0f;
        c = r->unk2C;
        c->unk24 = c->unk24 | 0x40015;
        r->unk22 = 1;
        gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, (void *)obj066ChildACamReturn);
    }
}
#undef D_801512CC
#undef D_80171CF0
#undef D_801BBBF0
#undef D_80253980
#undef D_802541C4
#undef dobjCreateChild
#undef func_801511C4
#undef obj066Init_Struct4
#undef obj066ChildACamReturn
#undef obj066ChildACamReturn_Struct

struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};


void obj066ChildACamReturn(s32 arg0, s32 arg1) {
    if (func_801C3DC8(arg0, D_801BBBF0.unk1E8, D_801BBBF0.unk1EC, D_801BBBF0.unk1F0, D_801BBBF0.unk1F4, D_801BBBF0.unk1F8, D_801BBBF0.unk1FC, 0.200000003f, 35.0f) == 0) {
        gobjSetMidProc((void *)arg0, (void *)obj066ChildAMessage1);
    }
}

#define D_801BBBF0 D_801BBBF0__obj066ChildAMessage1
#define D_80253980 D_80253980__obj066ChildAMessage1
#define D_80253998 D_80253998__obj066ChildAMessage1
#define D_802539BC D_802539BC__obj066ChildAMessage1
#define D_80253A64 D_80253A64__obj066ChildAMessage1
#define D_80253BA8 D_80253BA8__obj066ChildAMessage1
#define D_80253C60 D_80253C60__obj066ChildAMessage1
#define D_80253D50 D_80253D50__obj066ChildAMessage1
#define func_80017990 func_80017990__obj066ChildAMessage1
#define func_800179B0 func_800179B0__obj066ChildAMessage1
#define obj066ChildACamReturn_Struct obj066ChildACamReturn_Struct__obj066ChildAMessage1
#define obj066ChildAPlace obj066ChildAPlace__obj066ChildAMessage1
#define obj066ChildACamLine27D_Struct obj066ChildACamLine27D_Struct__obj066ChildAMessage1
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
extern u8 D_80253980[];
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
extern void func_800179B0(void *);
void obj066ChildAPlace(s32 arg0, s32 arg1);
extern void func_80017990(void *);
extern u8 D_80253998[];
extern u8 D_802539BC[];
extern u8 D_80253A64[];
extern u8 D_80253BA8[];
extern u8 D_80253C60[];
extern u8 D_80253D50[];

typedef struct obj066ChildAMessage1_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj066ChildAMessage1_Struct;

#undef D_801BBBF0
#undef D_80253980
#undef D_80253998
#undef D_802539BC
#undef D_80253A64
#undef D_80253BA8
#undef D_80253C60
#undef D_80253D50
#undef G
#undef func_80017990
#undef func_800179B0
#undef obj066ChildACamReturn_Struct
#undef obj066ChildAPlace
#undef obj066ChildACamLine27D_Struct
#define D_801BBBF0 D_801BBBF0__obj066ChildAMessage1_eb6c6efc
#define D_80253980 D_80253980__obj066ChildAMessage1_eb6c6efc
#define D_80253998 D_80253998__obj066ChildAMessage1_eb6c6efc
#define D_802539BC D_802539BC__obj066ChildAMessage1_eb6c6efc
#define D_80253A64 D_80253A64__obj066ChildAMessage1_eb6c6efc
#define D_80253BA8 D_80253BA8__obj066ChildAMessage1_eb6c6efc
#define D_80253C60 D_80253C60__obj066ChildAMessage1_eb6c6efc
#define D_80253D50 D_80253D50__obj066ChildAMessage1_eb6c6efc
#define func_80017990 func_80017990__obj066ChildAMessage1_eb6c6efc
#define func_800179B0 func_800179B0__obj066ChildAMessage1_eb6c6efc
#define obj066ChildACamReturn_Struct obj066ChildACamReturn_Struct__obj066ChildAMessage1_eb6c6efc
#define obj066ChildAMessage1_Struct obj066ChildAMessage1_Struct__obj066ChildAMessage1_eb6c6efc
#define obj066ChildAPlace obj066ChildAPlace__obj066ChildAMessage1_eb6c6efc
#define obj066ChildACamLine27D_Struct obj066ChildACamLine27D_Struct__obj066ChildAMessage1_eb6c6efc
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;

extern u8 D_80253980[];
#undef G
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
extern void func_800179B0(void *);
void obj066ChildAPlace(s32 arg0, s32 arg1);
extern void func_80017990(void *);
extern u8 D_80253998[];
extern u8 D_802539BC[];
extern u8 D_80253A64[];
extern u8 D_80253BA8[];
extern u8 D_80253C60[];
extern u8 D_80253D50[];

typedef struct obj066ChildAMessage1_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj066ChildAMessage1_Struct;

void obj066ChildAMessage1(obj066ChildAMessage1_Struct *arg0, s32 arg1) {
    if (func_80151790(D_8025A2D4) == 0) {
        if (func_800178E8() != 0) {
            switch (arg0->unk92++) {
            case 0:
                func_8015115C(D_8025A2D4, D_80253980);
                func_800179B0(D_802539BC);
                break;
            case 1:
                func_8015115C(D_8025A2D4, D_80253998);
                func_800179B0(D_80253A64);
                break;
            case 2:
                func_8015115C(D_8025A2D4, D_80253998);
                func_80017990(D_80253BA8);
                break;
            case 3:
                func_8015115C(D_8025A2D4, D_80253998);
                func_80017990(D_80253C60);
                break;
            case 4:
                G->unk1E8 = 59.2000008f;
                G->unk1EC = (-116.599998f);
                G->unk1F0 = (-552.5f);
                G->unk1F4 = 39.0999985f;
                G->unk1F8 = (-114.699997f);
                G->unk1FC = (-554.900024f);
                func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c", 0x23C,
                    arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f,
                    G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 20.2590008f, -1, -1);
                func_800179B0(D_80253D50);
                gobjSetMidProc(arg0, &obj066ChildAPlace);
                break;
            }
        }
    }
}
#undef D_801BBBF0
#undef D_80253980
#undef D_80253998
#undef D_802539BC
#undef D_80253A64
#undef D_80253BA8
#undef D_80253C60
#undef D_80253D50
#undef func_80017990
#undef func_800179B0
#undef obj066ChildACamReturn_Struct
#undef obj066ChildAMessage1_Struct
#undef obj066ChildAPlace
#undef obj066ChildACamLine27D_Struct
#define D_801BBBF0 D_801BBBF0__obj066ChildAMessage1
#define D_80253980 D_80253980__obj066ChildAMessage1
#define D_80253998 D_80253998__obj066ChildAMessage1
#define D_802539BC D_802539BC__obj066ChildAMessage1
#define D_80253A64 D_80253A64__obj066ChildAMessage1
#define D_80253BA8 D_80253BA8__obj066ChildAMessage1
#define D_80253C60 D_80253C60__obj066ChildAMessage1
#define D_80253D50 D_80253D50__obj066ChildAMessage1
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
#define func_80017990 func_80017990__obj066ChildAMessage1
#define func_800179B0 func_800179B0__obj066ChildAMessage1
#define obj066ChildACamReturn_Struct obj066ChildACamReturn_Struct__obj066ChildAMessage1
#define obj066ChildAPlace obj066ChildAPlace__obj066ChildAMessage1
#define obj066ChildACamLine27D_Struct obj066ChildACamLine27D_Struct__obj066ChildAMessage1
#undef G
#undef D_801BBBF0
#undef D_80253980
#undef D_80253998
#undef D_802539BC
#undef D_80253A64
#undef D_80253BA8
#undef D_80253C60
#undef D_80253D50
#undef func_80017990
#undef func_800179B0
#undef obj066ChildACamReturn_Struct
#undef obj066ChildAPlace
#undef obj066ChildACamLine27D_Struct

#define obj066ChildAFade obj066ChildAFade__obj066ChildAPlace

extern void obj066ChildAFade();

typedef struct obj066ChildAPlace_Inner {
    u8 pad[0x4];
    f32 unk4;
    u8 pad2[0x4];
    f32 unkC;
} obj066ChildAPlace_Inner;

typedef struct obj066ChildAPlace_Mid {
    u8 pad[0x2C];
    obj066ChildAPlace_Inner *unk2C;
} obj066ChildAPlace_Mid;

typedef struct obj066ChildAPlace_Outer {
    u8 pad[0xE0];
    obj066ChildAPlace_Mid *unkE0;
} obj066ChildAPlace_Outer;

void obj066ChildAPlace(s32 arg0, s32 arg1) {
    ((obj066ChildAPlace_Outer *) &D_801BBBF0)->unkE0->unk2C->unk4 = 38.0999985f;
    ((obj066ChildAPlace_Outer *) &D_801BBBF0)->unkE0->unk2C->unkC = (-555.299988f);
    gobjSetMidProc((void *) arg0, (void *) &obj066ChildAFade);
}
#undef obj066ChildAFade

#define obj066ChildACamLine27D obj066ChildACamLine27D__obj066ChildAFade

typedef struct obj066ChildAFade_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAFade_Struct;

extern void obj066ChildACamLine27D();

void obj066ChildAFade(obj066ChildAFade_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 0x14, 0, 1, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildACamLine27D);
    }
}
#undef obj066ChildACamLine27D



/* Readonly diagnostics, formerly _ro_obj066ChildACamLine27D.s. */
const u8 D_80259578[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c\000\000\000";

#define obj066ChildACamLine295 obj066ChildACamLine295__obj066ChildACamLine27D


extern void obj066ChildACamLine295();

typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;

typedef struct obj066ChildACamLine27D_StructArg {
    u8 pad[0x90];
    u16 unk90;
} obj066ChildACamLine27D_StructArg;

#define obj066ChildACamLine27D_G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)

void obj066ChildACamLine27D(obj066ChildACamLine27D_StructArg *arg0, s32 arg1) {
    if (arg0->unk90++ >= 0x19) {
        obj066ChildACamLine27D_G->unkF20 = 0x64;
        obj066ChildACamLine27D_G->unkF21 = 0x64;
        obj066ChildACamLine27D_G->unkF22 = 0x64;
        obj066ChildACamLine27D_G->unkF23 = 0x64;
        obj066ChildACamLine27D_G->unkF24 = 0x64;
        obj066ChildACamLine27D_G->unkF25 = 0x64;
        obj066ChildACamLine27D_G->unkF26 = -0x64;
        obj066ChildACamLine27D_G->unkF27 = 0;
        obj066ChildACamLine27D_G->unkF28 = 0;
        obj066ChildACamLine27D_G->unk1E8 = (-775.299988f);
        obj066ChildACamLine27D_G->unk1EC = 16.2000008f;
        obj066ChildACamLine27D_G->unk1F0 = (-6.5999999f);
        obj066ChildACamLine27D_G->unk1F4 = (-760.5f);
        obj066ChildACamLine27D_G->unk1F8 = 12.5f;
        obj066ChildACamLine27D_G->unk1FC = -6.0f;
        func_8011AAF4(D_80259578, 0x27D, arg0, 0, 1, 0.0f, obj066ChildACamLine27D_G->unk1E8, obj066ChildACamLine27D_G->unk1EC,
                      obj066ChildACamLine27D_G->unk1F0, 0.0f, obj066ChildACamLine27D_G->unk1F4, obj066ChildACamLine27D_G->unk1F8,
                      obj066ChildACamLine27D_G->unk1FC, 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 8, 0, 2, 0);
        func_8015115C(D_8025A2D8, D_802539B0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildACamLine295);
    }
}

#undef obj066ChildACamLine27D_G
#undef obj066ChildACamLine295



/* Readonly diagnostics, formerly _ro_obj066ChildACamLine295.s. */
const u8 D_802595B8[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c\000\000\000";

typedef struct obj066ChildACamLine295_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj066ChildACamLine295_Struct;


void obj066ChildACamLine295(obj066ChildACamLine295_Struct *arg0, s32 arg1) {
    func_8011AAF4(D_802595B8, 0x295, arg0, 0, 2, 0.0242666658f, (-774.900024f), 17.6000004f, (-6.5999999f), 0.0497500002f, (-759.799988f), 15.3999996f, (-6.0999999f), 0.0f, 35.0f, -1, -1);
    if (arg0->unk90++ >= 0x28) {
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 0x14, 0, 1, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildACamLine2AC);
    }
}



/* Readonly diagnostics, formerly _ro_obj066ChildACamLine2AC.s. */
const u8 D_802595F8[0x4C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c\000\000\000\000"
    "\245\253\245\341\245\351\300\332\302\330\n";
const u8 D_80259644[0x4C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c\000\000\000\000"
    "\245\253\245\341\245\351\300\332\302\330\n";

#define D_802595F8 D_802595F8__obj066ChildACamLine2AC
#define D_80259644 D_80259644__obj066ChildACamLine2AC
#define obj066ChildAMessage2 obj066ChildAMessage2__obj066ChildACamLine2AC

typedef struct obj066ChildACamLine2AC_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    s8 unkF27;
    u8 unkF28;
} obj066ChildACamLine2AC_Struct;

typedef struct obj066ChildACamLine2AC_Arg {
    u8 pad[0x90];
    u16 unk90;
} obj066ChildACamLine2AC_Arg;

extern const u8 D_802595F8[];
extern const u8 D_80259644[];

void obj066ChildAMessage2();

#define obj066ChildACamLine2AC_G ((obj066ChildACamLine2AC_Struct *)&D_801BBBF0)

void obj066ChildACamLine2AC(obj066ChildACamLine2AC_Arg *arg0, s32 arg1) {
    func_8011AAF4(D_802595F8, 0x2AC, arg0, 0, 2, 0.0242666658f, (-774.900024f), 17.6000004f, (-6.5999999f), 0.0497500002f, (-759.799988f), 15.3999996f, (-6.0999999f), 0.0f, 35.0f, -1, -1);
    if (arg0->unk90++ >= 30) {
        obj066ChildACamLine2AC_G->unkF20 = 0x75;
        obj066ChildACamLine2AC_G->unkF21 = 0x6C;
        obj066ChildACamLine2AC_G->unkF22 = 0x40;
        obj066ChildACamLine2AC_G->unkF23 = 0xFF;
        obj066ChildACamLine2AC_G->unkF24 = 0xB0;
        obj066ChildACamLine2AC_G->unkF25 = 0x80;
        obj066ChildACamLine2AC_G->unkF26 = 0;
        obj066ChildACamLine2AC_G->unkF27 = 0x40;
        obj066ChildACamLine2AC_G->unkF28 = 0;
        obj066ChildACamLine2AC_G->unk1E8 = 59.2000008f;
        obj066ChildACamLine2AC_G->unk1EC = (-116.599998f);
        obj066ChildACamLine2AC_G->unk1F0 = (-552.5f);
        obj066ChildACamLine2AC_G->unk1F4 = 39.0999985f;
        obj066ChildACamLine2AC_G->unk1F8 = (-114.699997f);
        obj066ChildACamLine2AC_G->unk1FC = (-554.900024f);
        func_8011AAF4(D_80259644, 0x2C7, arg0, 0, 1, 0.0f, obj066ChildACamLine2AC_G->unk1E8, obj066ChildACamLine2AC_G->unk1EC, obj066ChildACamLine2AC_G->unk1F0, 0.0f, obj066ChildACamLine2AC_G->unk1F4, obj066ChildACamLine2AC_G->unk1F8, obj066ChildACamLine2AC_G->unk1FC, 0.0f, 20.2590008f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 8, 0, 2, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildAMessage2);
    }
}

#undef obj066ChildACamLine2AC_G
#undef D_802595F8
#undef D_80259644
#undef obj066ChildAMessage2



/* Readonly diagnostics, formerly _ro_obj066ChildAMessage2.s. */
const u8 D_80259690[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c\000\000\000";

typedef struct obj066ChildAMessage2_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj066ChildAMessage2_Struct;
extern void func_800179B0(void *);
extern void obj066ChildACamLine321();
extern const u8 D_80259690[];
extern u8 D_80253980[];
extern u8 D_80253E2C[];

#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)

void obj066ChildAMessage2(obj066ChildAMessage2_Struct *arg0, s32 arg1) {
    if (arg0->unk90++ >= 0x3C) {
        G->unk1E8 = 112.900002f;
        G->unk1EC = (-114.900002f);
        G->unk1F0 = (-235.699997f);
        G->unk1F4 = 111.800003f;
        G->unk1F8 = (-116.199997f);
        G->unk1FC = (-213.199997f);
        func_8011AAF4(D_80259690, 0x2E8, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 35.0f, -1, -1);
        func_800179B0(D_80253E2C);
        func_8015115C(D_8025A2D4, D_80253980);
        arg0->unk92 = 0;
        gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, obj066ChildACamLine321);
    }
}
#undef G

#define D_801BBBF0 D_801BBBF0__obj066ChildACamLine321
#define D_8025398C D_8025398C__obj066ChildACamLine321
#define D_80253998 D_80253998__obj066ChildACamLine321
#define D_802539A4 D_802539A4__obj066ChildACamLine321
#define D_80253ED4 D_80253ED4__obj066ChildACamLine321
#define D_80253F68 D_80253F68__obj066ChildACamLine321
#define D_8025401C D_8025401C__obj066ChildACamLine321
#define D_802540D0 D_802540D0__obj066ChildACamLine321
#define func_80017990 func_80017990__obj066ChildACamLine321
#define func_801511C4 func_801511C4__obj066ChildACamLine321
#define obj066ChildACamReturn_Struct obj066ChildACamReturn_Struct__obj066ChildACamLine321
#define obj066ChildACamLine27D_Struct obj066ChildACamLine27D_Struct__obj066ChildACamLine321
#define obj066ChildAMessage2_Struct obj066ChildAMessage2_Struct__obj066ChildACamLine321
#define obj066ChildAModelPlay2 obj066ChildAModelPlay2__obj066ChildACamLine321
#define obj066ChildAModelPlay2_Struct obj066ChildAModelPlay2_Struct__obj066ChildACamLine321
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
extern s32 func_801511C4(void *, void *, u16);
typedef struct obj066ChildAMessage2_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj066ChildAMessage2_Struct;
typedef struct obj066ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAModelPlay2_Struct;
void obj066ChildAModelPlay2(obj066ChildAModelPlay2_Struct *arg0, s32 arg1);
extern void func_80017990(void *);
extern u8 D_8025398C[];
extern u8 D_80253998[];
extern u8 D_802539A4[];
extern u8 D_80253ED4[];
extern u8 D_80253F68[];
extern u8 D_8025401C[];
extern u8 D_802540D0[];

void obj066ChildACamLine321(obj066ChildAMessage2_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if ((func_80151790(D_8025A2D4) == 0) && (func_800178E8() != 0)) {
        temp_v0 = arg0->unk92++;
        switch (temp_v0) {
        case 0:
            func_8015115C(D_8025A2D4, D_8025398C);
            func_80017990(D_80253ED4);
            return;
        case 1:
            func_8015115C(D_8025A2D4, D_80253998);
            func_80017990(D_80253F68);
            return;
        case 2:
            func_801511C4(D_8025A2D4, D_80253968, 0x14);
            func_80017990(D_8025401C);
            return;
        case 3:
            func_8015115C(D_8025A2D4, D_802539A4);
            func_80017990(D_802540D0);
            return;
        case 4:
            G->unk1E8 = 48.2000008f;
            G->unk1EC = (-121.300003f);
            G->unk1F0 = (-591.700012f);
            G->unk1F4 = 41.4000015f;
            G->unk1F8 = (-118.900002f);
            G->unk1FC = (-480.600006f);
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c", 0x321, arg0, 0, 1,
                0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8,
                G->unk1FC, 0.0f, 35.0f, -1, -1);
            func_801511C4(D_8025A2D4, D_80253974, 0xA);
            gobjSetMidProc(arg0, obj066ChildAModelPlay2);
            break;
        }
    }
}
#undef G
#undef D_801BBBF0
#undef D_8025398C
#undef D_80253998
#undef D_802539A4
#undef D_80253ED4
#undef D_80253F68
#undef D_8025401C
#undef D_802540D0
#undef func_80017990
#undef func_801511C4
#undef obj066ChildACamReturn_Struct
#undef obj066ChildACamLine27D_Struct
#undef obj066ChildAMessage2_Struct
#undef obj066ChildAModelPlay2
#undef obj066ChildAModelPlay2_Struct

#define obj066ChildACue obj066ChildACue__obj066ChildAModelPlay2

typedef struct obj066ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAModelPlay2_Struct;

extern void obj066ChildACue();

void obj066ChildAModelPlay2(obj066ChildAModelPlay2_Struct *arg0, s32 arg1) {
    func_801514B0(D_8025A2D4, 0x71);
    if (func_80151790(D_8025A2D4) == 0) {
        func_8015115C(D_8025A2D4, D_80253974);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildACue);
    }
}
#undef obj066ChildACue



typedef struct obj066ChildACue_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj066ChildACue_Struct;

void obj066ChildACue(obj066ChildACue_Struct *arg0, s32 arg1) {
    if (func_80151478(D_8025A2D4) < 0x800) {
        func_801514B0(D_8025A2D4, 0x71);
    }
    if (arg0->unk90++ >= 0x28) {
        func_80151114(D_8025A2D4, arg0);
        func_80151114(D_8025A2D8);
        func_80133980(0x73);
        gobjDestroy(arg0);
    }
}


/* C-owned readonly prefix; private load aliases retain IDO scheduling. */
static const f32 D_80259710__rodata[] = {38.099998474121094f};
static const f32 D_80259714__rodata[] = {-555.2999877929688f};
static const f64 D_80259718__rodata[] = {0.2};
static const f64 D_80259720__rodata[] = {0.3};
static const f32 D_80259728__rodata[] = {112.9000015258789f};
static const f32 D_8025972C__rodata[] = {-114.9000015258789f};
static const f32 D_80259730__rodata[] = {-235.6999969482422f};
static const f32 D_80259734__rodata[] = {111.80000305175781f};
static const f32 D_80259738__rodata[] = {-116.19999694824219f};
static const f32 D_8025973C__rodata[] = {-213.1999969482422f};
