#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
typedef struct func_801C1EE0_StructB00 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} func_801C1EE0_StructB00;
func_801C1EE0_StructB00 D_801E0B00 = { 0x01900000, 0, 0x1100, 10.0f };
/* hh-data-storage end */

/* Readonly diagnostics, formerly D_801E2620.s. */
const u8 D_801E2620[0xB8] =
    "\273\373\305\304\245\307\245\342\244\307\244\271\n\000\000\000"
    "\264\335\273\263\245\307\245\342\244\307\244\271\n\000\000\000"
    "\264\335\266\266\245\307\245\342\263\253\273\317\n\000\000\000"
    "\277\267\310\376\245\307\245\342\244\307\244\271\n\000\000\000"
    "\245\307\245\342\245\342\241\274\245\311\306\260\272\356\311\324\316\311\241\252 %d %d\n\000"
    "\264\335\273\263end\n\000\000\000\000"
    "\264\335\273\263end\n\000\000\000\000"
    "\264\335\273\263end\n\000\000\000\000"
    "\265\336\244\313\315\275\304\352\312\321\271\271\n\000\000\000"
    "\264\335\273\263end\n\000\000\000\000"
    "\265\336\244\313\315\275\304\352\312\321\271\271\n\000\000\000"
    "\314\334\305\252\303\317\305\376\303\345\n";

#define D_801BBBF0 D_801BBBF0__func_801C1970
#define gobjSetMidProc gobjSetMidProc__func_801C1970
#define func_801C1A34 func_801C1A34__func_801C1970
#define func_801C1B38_Obj func_801C1B38_Obj__func_801C1970
#define func_801C1B38_Sub func_801C1B38_Sub__func_801C1970
#define func_801C1C1C_StructDC func_801C1C1C_StructDC__func_801C1970
#define func_801C2300_StructGlobal func_801C2300_StructGlobal__func_801C1970
#define func_801C2580 func_801C2580__func_801C1970
#define func_801C3070 func_801C3070__func_801C1970
#define func_801E5010 func_801E5010__func_801C1970
#define func_802488E8 func_802488E8__func_801C1970
#define G ((func_801C2300_StructGlobal *)D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct func_801C1C1C_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} func_801C1C1C_StructDC;
typedef struct func_801C2300_StructGlobal {
    u8 pad0[0xDC];
    func_801C1C1C_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[2];
    u16 unk194;
    u8 pad194[2];
    s32 unk198;
    u8 pad3[4];
    s32 unk1A0;
    u8 pad4[0x1DA - 0x1A4];
    u16 unk1DA;
    u8 pad5[0xEF0 - 0x1DC];
    u16 unkEF0;
    u8 pad6[0xEFC - 0xEF2];
    s32 unkEFC;
    u8 pad7[4];
    s32 unkF04;
    u8 pad8[4];
    u16 unkF0C;
} func_801C2300_StructGlobal;
#define G ((func_801C2300_StructGlobal *)D_801BBBF0)
extern void gobjSetMidProc(void *a, void *b);
struct func_801C1B38_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1B38_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1B38_Sub *unk5C;
};
void func_801C1A34(struct func_801C1B38_Obj *arg0, s32 arg1);
extern void func_801E5010();
extern void func_802488E8();
extern void func_801C2580();
extern void func_801C3070();

void func_801C1970(void *arg0, s32 arg1)
{
    if (G->unk18E == 2) {
        G->unkEF0 &= 0xEFFF;
        switch (G->unk190) {
        case 0:
        case 5:
            gobjSetMidProc(arg0, func_802488E8);
            break;
        case 1:
        case 4:
        case 6:
            gobjSetMidProc(arg0, func_801C1A34);
            break;
        case 2:
            D_801BBBF0[0x230] = 0;
            gobjSetMidProc(arg0, func_801C2580);
            break;
        case 3:
            gobjSetMidProc(arg0, func_801C3070);
            break;
        }
    } else {
        G->unk18E = 0;
        gobjSetMidProc(arg0, func_801E5010);
    }
}
#undef G
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801C1A34
#undef func_801C1B38_Obj
#undef func_801C1B38_Sub
#undef func_801C1C1C_StructDC
#undef func_801C2300_StructGlobal
#undef func_801C2580
#undef func_801C3070
#undef func_801E5010
#undef func_802488E8

#define D_801BBBF0 D_801BBBF0__func_801C1A34
#define gobjSetMidProc gobjSetMidProc__func_801C1A34
#define func_801C1B38 func_801C1B38__func_801C1A34
#define func_801C1D90 func_801C1D90__func_801C1A34
#define func_801C1EE0 func_801C1EE0__func_801C1A34
#define func_801C2030 func_801C2030__func_801C1A34
#define func_801C2110 func_801C2110__func_801C1A34
#define func_801C22A0 func_801C22A0__func_801C1A34
#define func_801C2494 func_801C2494__func_801C1A34
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
struct func_801C1B38_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1B38_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1B38_Sub *unk5C;
};
void func_801C1B38(struct func_801C1B38_Obj *arg0, s32 arg1);
struct func_801C1D90_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1D90_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1D90_Sub *unk5C;
};
void func_801C1D90(struct func_801C1D90_Obj *arg0, s32 arg1);
void func_801C1EE0(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C2030(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C2110(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C22A0(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C2494(void *arg0, s32 arg1);


struct func_801C1A34_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801C1B38
#undef func_801C1D90
#undef func_801C1EE0
#undef func_801C2030
#undef func_801C2110
#undef func_801C22A0
#undef func_801C2494
#define D_801BBBF0 D_801BBBF0__func_801C1A34_23b117b8
#define gobjSetMidProc gobjSetMidProc__func_801C1A34_23b117b8
#define func_801C1A34_StructGlobal func_801C1A34_StructGlobal__func_801C1A34_23b117b8
#define func_801C1B38 func_801C1B38__func_801C1A34_23b117b8
#define func_801C1B38_Obj func_801C1B38_Obj__func_801C1A34_23b117b8
#define func_801C1B38_Sub func_801C1B38_Sub__func_801C1A34_23b117b8
#define func_801C1D90 func_801C1D90__func_801C1A34_23b117b8
#define func_801C1D90_Obj func_801C1D90_Obj__func_801C1A34_23b117b8
#define func_801C1D90_Sub func_801C1D90_Sub__func_801C1A34_23b117b8
#define func_801C1EE0 func_801C1EE0__func_801C1A34_23b117b8
#define func_801C2030 func_801C2030__func_801C1A34_23b117b8
#define func_801C2110 func_801C2110__func_801C1A34_23b117b8
#define func_801C22A0 func_801C22A0__func_801C1A34_23b117b8
#define func_801C2494 func_801C2494__func_801C1A34_23b117b8
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
struct func_801C1B38_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1B38_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1B38_Sub *unk5C;
};
void func_801C1B38(struct func_801C1B38_Obj *arg0, s32 arg1);
struct func_801C1D90_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1D90_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1D90_Sub *unk5C;
};
void func_801C1D90(struct func_801C1D90_Obj *arg0, s32 arg1);
void func_801C1EE0(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C2030(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C2110(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C22A0(struct func_801C1B38_Obj *arg0, s32 arg1);
void func_801C2494(void *arg0, s32 arg1);


struct func_801C1A34_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801C1A34_StructGlobal
#undef func_801C1B38
#undef func_801C1B38_Obj
#undef func_801C1B38_Sub
#undef func_801C1D90
#undef func_801C1D90_Obj
#undef func_801C1D90_Sub
#undef func_801C1EE0
#undef func_801C2030
#undef func_801C2110
#undef func_801C22A0
#undef func_801C2494
#define D_801BBBF0 D_801BBBF0__func_801C1A34_82da9d88
#define gobjSetMidProc gobjSetMidProc__func_801C1A34_82da9d88
#define func_801C1A34_StructGlobal func_801C1A34_StructGlobal__func_801C1A34_82da9d88
#define func_801C1B38 func_801C1B38__func_801C1A34_82da9d88
#define func_801C1B38_Obj func_801C1B38_Obj__func_801C1A34_82da9d88
#define func_801C1B38_Sub func_801C1B38_Sub__func_801C1A34_82da9d88
#define func_801C1D90 func_801C1D90__func_801C1A34_82da9d88
#define func_801C1D90_Obj func_801C1D90_Obj__func_801C1A34_82da9d88
#define func_801C1D90_Sub func_801C1D90_Sub__func_801C1A34_82da9d88
#define func_801C1EE0 func_801C1EE0__func_801C1A34_82da9d88
#define func_801C1EE0_StructArg func_801C1EE0_StructArg__func_801C1A34_82da9d88
#define func_801C1EE0_StructInner func_801C1EE0_StructInner__func_801C1A34_82da9d88
#define func_801C2030 func_801C2030__func_801C1A34_82da9d88
#define func_801C2110 func_801C2110__func_801C1A34_82da9d88
#define func_801C22A0 func_801C22A0__func_801C1A34_82da9d88
#define func_801C22A0_StructArg func_801C22A0_StructArg__func_801C1A34_82da9d88
#define func_801C22A0_StructInner func_801C22A0_StructInner__func_801C1A34_82da9d88
#define func_801C2494 func_801C2494__func_801C1A34_82da9d88
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
extern void func_801C1B38();
struct func_801C1B38_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1B38_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1B38_Sub *unk5C;
};
struct func_801C1D90_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1D90_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1D90_Sub *unk5C;
};
void func_801C1D90(struct func_801C1D90_Obj *arg0, s32 arg1);
typedef struct func_801C1EE0_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_801C1EE0_StructInner;
typedef struct func_801C1EE0_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x4];
    func_801C1EE0_StructInner *unk5C;
} func_801C1EE0_StructArg;
void func_801C1EE0(func_801C1EE0_StructArg *arg0, s32 arg1);
void func_801C2030(func_801C1EE0_StructArg *arg0, s32 arg1);
void func_801C2110(func_801C1EE0_StructArg *arg0, s32 arg1);
typedef struct func_801C22A0_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_801C22A0_StructInner;
typedef struct func_801C22A0_StructArg {
    u8 pad0[0x5C];
    func_801C22A0_StructInner *unk5C;
} func_801C22A0_StructArg;
void func_801C22A0(func_801C22A0_StructArg *arg0, s32 arg1);
void func_801C2494(func_801C1EE0_StructArg *arg0, s32 arg1);


struct func_801C1A34_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

void func_801C1A34(struct func_801C1B38_Obj *arg0, s32 arg1)
{
    struct func_801C1A34_StructGlobal *g;

    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    g = (struct func_801C1A34_StructGlobal *)D_801BBBF0;
    g->timer = 0;
    g->mode = 2;
    switch (g->state) {
    case 1: gobjSetMidProc(arg0, func_801C1B38); break;
    case 2: gobjSetMidProc(arg0, func_801C2110); break;
    case 3: gobjSetMidProc(arg0, func_801C1EE0); break;
    case 4: gobjSetMidProc(arg0, func_801C2030); break;
    case 5: gobjSetMidProc(arg0, func_801C22A0); break;
    case 6: gobjSetMidProc(arg0, func_801C2494); break;
    case 7: gobjSetMidProc(arg0, func_801C1D90); break;
    }
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801C1A34_StructGlobal
#undef func_801C1B38
#undef func_801C1B38_Obj
#undef func_801C1B38_Sub
#undef func_801C1D90
#undef func_801C1D90_Obj
#undef func_801C1D90_Sub
#undef func_801C1EE0
#undef func_801C1EE0_StructArg
#undef func_801C1EE0_StructInner
#undef func_801C2030
#undef func_801C2110
#undef func_801C22A0
#undef func_801C22A0_StructArg
#undef func_801C22A0_StructInner
#undef func_801C2494
#define D_801BBBF0 D_801BBBF0__func_801C1A34_23b117b8
#define gobjSetMidProc gobjSetMidProc__func_801C1A34_23b117b8
#define func_801C1A34_StructGlobal func_801C1A34_StructGlobal__func_801C1A34_23b117b8
#define func_801C1B38 func_801C1B38__func_801C1A34_23b117b8
#define func_801C1B38_Obj func_801C1B38_Obj__func_801C1A34_23b117b8
#define func_801C1B38_Sub func_801C1B38_Sub__func_801C1A34_23b117b8
#define func_801C1D90 func_801C1D90__func_801C1A34_23b117b8
#define func_801C1D90_Obj func_801C1D90_Obj__func_801C1A34_23b117b8
#define func_801C1D90_Sub func_801C1D90_Sub__func_801C1A34_23b117b8
#define func_801C1EE0 func_801C1EE0__func_801C1A34_23b117b8
#define func_801C2030 func_801C2030__func_801C1A34_23b117b8
#define func_801C2110 func_801C2110__func_801C1A34_23b117b8
#define func_801C22A0 func_801C22A0__func_801C1A34_23b117b8
#define func_801C2494 func_801C2494__func_801C1A34_23b117b8
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801C1A34_StructGlobal
#undef func_801C1B38
#undef func_801C1B38_Obj
#undef func_801C1B38_Sub
#undef func_801C1D90
#undef func_801C1D90_Obj
#undef func_801C1D90_Sub
#undef func_801C1EE0
#undef func_801C2030
#undef func_801C2110
#undef func_801C22A0
#undef func_801C2494
#define D_801BBBF0 D_801BBBF0__func_801C1A34
#define gobjSetMidProc gobjSetMidProc__func_801C1A34
#define func_801C1B38 func_801C1B38__func_801C1A34
#define func_801C1D90 func_801C1D90__func_801C1A34
#define func_801C1EE0 func_801C1EE0__func_801C1A34
#define func_801C2030 func_801C2030__func_801C1A34
#define func_801C2110 func_801C2110__func_801C1A34
#define func_801C22A0 func_801C22A0__func_801C1A34
#define func_801C2494 func_801C2494__func_801C1A34
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801C1B38
#undef func_801C1D90
#undef func_801C1EE0
#undef func_801C2030
#undef func_801C2110
#undef func_801C22A0
#undef func_801C2494

#define D_801BBBF0 D_801BBBF0__func_801C1B38
#define gobjSetMidProc gobjSetMidProc__func_801C1B38
#define func_801C1C1C func_801C1C1C__func_801C1B38
#define func_801E5010 func_801E5010__func_801C1B38
/* Fable 5.2 12-06 (parked trio unparked): the unit owns its .data object (tools/hh/data_storage/file009/); reached through a local pointer. */
extern func_801C1EE0_StructB00 D_801E0B00;

struct func_801C1B38_Sub1B38 {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1B38_Obj1B38 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1B38_Sub1B38 *unk5C;
};
struct func_801C1B38_Global {
    u8 pad0[0x190];
    u16 unk190;
    u16 unk192;
};
extern u8 D_801BBBF0[];
extern void gobjSetMidProc();
extern void func_801E5010();
extern void func_801C1C1C();

void func_801C1B38(struct func_801C1B38_Obj1B38 *arg0, s32 arg1) {
    func_801C1EE0_StructB00 *param = &D_801E0B00;
    struct func_801C1B38_Sub1B38 *inner = arg0->unk5C;

    if (((struct func_801C1B38_Global *)D_801BBBF0)->unk192 == 7) {
        gobjSetMidProc(arg0, func_801E5010);
        return;
    }
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    if (((struct func_801C1B38_Global *)D_801BBBF0)->unk190 == 4) {
        param->unk0 = 0x01680042;
        param->unk8 = 9.0f;
    } else {
        param->unk0 = 0x01680041;
        param->unk8 = 1.0f;
    }
    param->unk4 = 0;
    param->unk6 = 0x1100;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, func_801C1C1C);
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801C1C1C
#undef func_801E5010

extern void gobjSetMidProc();
extern s32 func_80010550();
extern u8 D_801BBBF0[];
extern void func_801E5010();
typedef struct func_801C2494_Struct388500 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801C2494_Struct388500;
extern s32 func_8012CE9C(s32, void *, func_801C2494_Struct388500, s32);

typedef struct func_801C1C1C_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} func_801C1C1C_StructDC;

typedef struct func_801C1C1C_StructBBBF0 {
    u8 pad0[0xDC];
    func_801C1C1C_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u16 unk192;
    u16 unk194;
    u16 unk196;
    u8 pad3[0xEF0 - 0x198];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} func_801C1C1C_StructBBBF0;

typedef struct func_801C1C1C_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    void *unk5C;
} func_801C1C1C_StructArg;

typedef struct func_801C1C1C_StructVec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801C1C1C_StructVec;

extern void func_801C1A34();
#define G ((func_801C1C1C_StructBBBF0 *)D_801BBBF0)

void func_801C1C1C(func_801C1C1C_StructArg *arg0, s32 arg1) {
    void *t7;
    void *sp24;

    t7 = arg0->unk5C;
    sp24 = t7;
    if (G->unk190 == 4) {
        if (func_8012CE9C(arg1, t7, *(func_801C2494_Struct388500 *)&D_801E0B00, 0xF) != 0) {
            return;
        }
        goto block_4;
    }
    if (func_8012CE9C(arg1, sp24, *(func_801C2494_Struct388500 *)&D_801E0B00, 0xA) != 0) {
        return;
    }
block_4:
    func_80010550(arg1, sp24);
    G->unk196 = 1;
    if (G->unk194 == 1) {
        gobjSetMidProc(arg0, func_801C1A34);
        return;
    }
    if (G->unk192 == 7) {
        gobjSetMidProc(arg0, func_801E5010);
        return;
    }
    if (G->unk194 == 2) {
        G->unk18E = 3;
        G->unk190 = 0;
        G->unkEF0 &= 0xFFBF;
        G->unkDC->unk2C |= 0x40;
        arg0->unk54 = G->unkEFC;
        gobjSetMidProc(arg0, func_801E5010);
    }
}

#define func_801C1E2C func_801C1E2C__func_801C1D90

typedef struct func_801C1D90_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_801C1D90_StructInner;

typedef struct func_801C1D90_StructArg {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    func_801C1D90_StructInner *unk5C;
} func_801C1D90_StructArg;

extern void func_801C1E2C(void *arg0, s32 arg1);

#undef func_801C1E2C
#define D_801E0B00 D_801E0B00__func_801C1D90_c8f83836
#define func_801C1D90_Obj func_801C1D90_Obj__func_801C1D90_c8f83836
#define func_801C1D90_Sub func_801C1D90_Sub__func_801C1D90_c8f83836
#define func_801C1E2C func_801C1E2C__func_801C1D90_c8f83836
#define func_801C1EE0_StructB00 func_801C1EE0_StructB00__func_801C1D90_c8f83836
#define func_801C1D90_StructInner struct func_801C1D90_Sub
struct func_801C1D90_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1D90_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1D90_Sub *unk5C;
};
typedef struct func_801C1EE0_StructB00 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} func_801C1EE0_StructB00;

#undef func_801C1D90_StructInner
extern func_801C1EE0_StructB00 D_801E0B00;
extern void func_801C1E2C(void *arg0, s32 arg1);

void func_801C1D90(struct func_801C1D90_Obj *arg0, s32 arg1) {
    struct func_801C1D90_Sub *temp_a1;

    temp_a1 = arg0->unk5C;
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    D_801E0B00.unk0 = 0x01680041;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk6 = 0x1100;
    D_801E0B00.unk8 = 1.0f;
    temp_a1->unk78 = 1;
    func_80010550(arg1, temp_a1, arg0, arg1);
    gobjSetMidProc(arg0, &func_801C1E2C);
}
#undef D_801E0B00
#undef func_801C1D90_Obj
#undef func_801C1D90_Sub
#undef func_801C1E2C
#undef func_801C1EE0_StructB00
#define func_801C1E2C func_801C1E2C__func_801C1D90
#undef func_801C1E2C

#define func_801C1E74 func_801C1E74__func_801C1E2C

extern void func_801C1E74();
extern s16 D_801BBD86;

typedef struct func_801C1E2C_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} func_801C1E2C_Arg0;
void func_801C1E2C(func_801C1E2C_Arg0 *arg0, s32 arg1) {
    void *var_a1;

    var_a1 = arg0->unk5C;
    func_80010550(arg1, var_a1, arg1);
    D_801BBD86 = 1;
    gobjSetMidProc(arg0, func_801C1E74);
}
#undef func_801C1E74



typedef struct func_801C1E74_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} func_801C1E74_StructDC;

typedef struct func_801C1E74_StructBBBF0 {
    u8 pad0[0xDC];
    func_801C1E74_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x194 - 0x192];
    u16 unk194;
    u8 pad3[0xEF0 - 0x196];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} func_801C1E74_StructBBBF0;

typedef struct func_801C1E74_StructArg {
    u8 pad0[0x54];
    s32 unk54;
} func_801C1E74_StructArg;

void func_801C1E74(void *arg0, s32 arg1) {
    if (((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unk194 == 2) {
        ((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unk18E = 3;
        ((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unk190 = 0;
        ((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unkEF0 = ((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unkEF0 & 0xFFBF;
        ((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C = ((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C | 0x40;
        ((func_801C1E74_StructArg *) arg0)->unk54 = ((func_801C1E74_StructBBBF0 *) &D_801BBBF0)->unkEFC;
        gobjSetMidProc(arg0, &func_801E5010);
    }
}

#define D_801BBBF0 D_801BBBF0__func_801C1EE0
#define func_801C1F40 func_801C1F40__func_801C1EE0

typedef struct func_801C1EE0_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_801C1EE0_StructInner;

typedef struct func_801C1EE0_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x4];
    func_801C1EE0_StructInner *unk5C;
} func_801C1EE0_StructArg;

typedef struct func_801C1EE0_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} func_801C1EE0_StructBBBF0;


extern void func_801C1F40();
extern func_801C1EE0_StructBBBF0 D_801BBBF0;

void func_801C1EE0(func_801C1EE0_StructArg *arg0, s32 arg1) {
    func_801C1EE0_StructInner *inner;
    func_801C1EE0_StructBBBF0 *src;
    func_801C1EE0_StructB00 *dst;

    src = &D_801BBBF0;
    inner = arg0->unk5C;
    dst = &D_801E0B00;
    dst->unk4 = 0;
    dst->unk0 = src->unkF10;
    dst->unk6 = src->unkF00;
    dst->unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, func_801C1F40, src);
}
#undef D_801BBBF0
#undef func_801C1F40


typedef struct func_801C1F40_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    s32 unk5C;
} func_801C1F40_StructArg;

typedef struct func_801C1F40_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} func_801C1F40_StructDC;

typedef struct func_801C1F40_StructBBBF0 {
    u8 pad0[0xDC];
    func_801C1F40_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x194 - 0x192];
    u16 unk194;
    u16 unk196;
    u8 pad3[0xEF0 - 0x198];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} func_801C1F40_StructBBBF0;

void func_801C1F40(func_801C1F40_StructArg *arg0, s32 arg1) {
    extern void func_801C1A34();
    extern void func_801E5010();
    s32 temp_a1;
    s32 temp_a0;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(func_801C2494_Struct388500 *)&D_801E0B00, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        temp_a0 = ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unk194;
        ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unk196 = 1;
        if (temp_a0 == 1) {
            gobjSetMidProc(arg0, func_801C1A34);
            temp_a0 = ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unk194;
        }
        if (temp_a0 == 2) {
            ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unk18E = 3;
            ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unk190 = 0;
            ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unkEF0 = ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unkEF0 & 0xFFBF;
            ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C = ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C | 0x40;
            arg0->unk54 = ((func_801C1F40_StructBBBF0 *)&D_801BBBF0)->unkEFC;
            gobjSetMidProc(arg0, func_801E5010);
        }
    }
}

#define func_801C2090 func_801C2090__func_801C2030

extern void func_801C2090();

void func_801C2030(func_801C1EE0_StructArg *arg0, s32 arg1) {
    func_801C1EE0_StructBBBF0 *src;
    func_801C1EE0_StructInner *inner;

    src = (func_801C1EE0_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &func_801C2090, src);
}
#undef func_801C2090


void func_801C2090(func_801C1C1C_StructArg *arg0, s32 arg1) {
    void *temp_a1;
    extern void func_801C1B38();

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(func_801C2494_Struct388500 *)&D_801E0B00, 0xA) == 0) {
        if (func_80010550(arg1, temp_a1) != 0) {
            gobjSetMidProc(arg0, func_801C1B38);
        }
    }
}

#define func_801C2170 func_801C2170__func_801C2110

extern void func_801C2170();

void func_801C2110(func_801C1EE0_StructArg *arg0, s32 arg1) {
    func_801C1EE0_StructBBBF0 *src;
    func_801C1EE0_StructInner *inner;

    src = (func_801C1EE0_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, func_801C2170, src);
}
#undef func_801C2170


typedef struct func_801C2170_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} func_801C2170_StructInner;
typedef struct func_801C2170_StructMid {
    u8 pad0[0x2C];
    func_801C2170_StructInner *unk2C;
} func_801C2170_StructMid;
typedef struct func_801C2170_StructArg {
    u8 pad0[0x24];
    func_801C2170_StructMid *unk24;
    u8 pad1[0x34];
    func_801C1D90_StructInner *unk5C;
} func_801C2170_StructArg;
typedef struct func_801C2170_StructG {
    u8 pad0[0x194];
    u16 unk194;
    u8 pad1[0x2];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xF04 - 0x1A4];
    f32 unkF04;
    u8 pad4[4];
    u16 unkF0C;
} func_801C2170_StructG;
extern s32 func_8012AE54(void *, s32, s32, f32);
extern void func_8012AEE0(void *, f32);
extern void func_801C1B38();
#define G2 ((func_801C2170_StructG *)D_801BBBF0)

extern s32 func_8012A7F4();
void func_801C2170(func_801C2170_StructArg *arg0, s32 arg1) {
    func_801C1D90_StructInner *sp2C = arg0->unk5C;

    arg0->unk24->unk2C->unk12 += G2->unkF0C;
    func_8012A7F4(arg0, G2->unk198, G2->unk1A0, 0x80);
    func_8012AEE0(arg0, G2->unkF04);
    arg0->unk24->unk2C->unk12 -= G2->unkF0C;
    if (func_8012AE54(arg0, G2->unk198, G2->unk1A0, 3.0f) == 0) {
        gobjSetMidProc(arg0, func_801C1B38);
        return;
    }
    if (G2->unk194 == 1U) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, func_801C1B38);
        return;
    }
    if (func_8012CE9C(arg1, sp2C, *(func_801C2494_Struct388500 *)&D_801E0B00, 10) == 0) {
        func_80010550(arg1, sp2C);
    }
}


typedef struct func_801C22A0_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_801C22A0_StructInner;

typedef struct func_801C22A0_StructArg {
    u8 pad0[0x5C];
    func_801C22A0_StructInner *unk5C;
} func_801C22A0_StructArg;

typedef struct func_801C22A0_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} func_801C22A0_StructBBBF0;

extern void func_801C2300();

void func_801C22A0(func_801C22A0_StructArg *arg0, s32 arg1) {
    func_801C22A0_StructInner *inner;
    func_801C22A0_StructBBBF0 *src;

    src = (func_801C22A0_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, func_801C2300, src);
}

#define func_801C2494 func_801C2494__func_801C2300
extern void func_801C2494(func_801C1EE0_StructArg *arg0, s32 arg1);


typedef struct func_801C2300_StructObj {
    u8 pad0[0x24];
    func_801C2170_StructMid *unk24;
    u8 pad1[0x54 - 0x28];
    s32 unk54;
    u8 pad2[4];
    func_801C1D90_StructInner *unk5C;
} func_801C2300_StructObj;

typedef struct func_801C2300_StructGlobal {
    u8 pad0[0xDC];
    func_801C1C1C_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[2];
    u16 unk194;
    u8 pad194[2];
    s32 unk198;
    u8 pad3[4];
    s32 unk1A0;
    u8 pad4[0x1DA - 0x1A4];
    u16 unk1DA;
    u8 pad5[0xEF0 - 0x1DC];
    u16 unkEF0;
    u8 pad6[0xEFC - 0xEF2];
    s32 unkEFC;
    u8 pad7[4];
    f32 unkF04;
    u8 pad8[4];
    u16 unkF0C;
} func_801C2300_StructGlobal;

#undef G
#define G ((func_801C2300_StructGlobal *)D_801BBBF0)


extern s32 func_8012A7F4();
void func_801C2300(func_801C2300_StructObj *arg0, s32 arg1) {
    func_801C1D90_StructInner *temp_s1;
    func_801C2170_StructInner *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_s1 = arg0->unk5C;
    temp_v0->unk12 += G->unkF0C;
    func_8012A7F4(arg0, G->unk198, G->unk1A0, 0x80);
    func_8012AEE0(arg0, G->unkF04);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk12 -= G->unkF0C;
    if (G->unk194 == 2) {
        G->unk18E = 3;
        G->unk190 = 0;
        G->unkEF0 &= 0xFFBF;
        G->unkDC->unk2C |= 0x40;
        arg0->unk54 = G->unkEFC;
        gobjSetMidProc(arg0, func_801E5010);
    } else if (G->unk194 == 1U) {
        temp_s1->unk78 = 1;
        gobjSetMidProc(arg0, func_801C1B38);
    } else if (func_8012AE54(arg0, G->unk198, G->unk1A0, 3.0f) == 0) {
        temp_s1->unk78 = 1;
        gobjSetMidProc(arg0, func_801C2494);
    } else if (func_8012CE9C(arg1, temp_s1, *(func_801C2494_Struct388500 *)&D_801E0B00, 10) == 0) {
        func_80010550(arg1, temp_s1);
    }
}
#undef func_801C2494


typedef struct func_801C2494_Struct2C {
    u8 pad0[0x8];
    s32 unk8;
} func_801C2494_Struct2C;

typedef struct func_801C2494_StructE0 {
    u8 pad0[0x2C];
    func_801C2494_Struct2C *unk2C;
} func_801C2494_StructE0;

typedef struct func_801C2494_StructBBBF0 {
    u8 pad0[0xE0];
    func_801C2494_StructE0 *unkE0;
    u8 pad1[0x196 - 0xE4];
    s16 unk196;
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xF14 - 0x1A4];
    s32 unkF14;
    s32 unkF18;
} func_801C2494_StructBBBF0;


extern void func_8012AAE8(void *, s32, s32, s32, f32);
extern func_801C2494_Struct388500 D_80388500;

void func_801C2494(func_801C1EE0_StructArg *arg0, s32 arg1) {
    func_801C1EE0_StructInner *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk54 = 1;
    func_8012AAE8(arg0, ((func_801C2494_StructBBBF0 *) &D_801BBBF0)->unk198, ((func_801C2494_StructBBBF0 *) &D_801BBBF0)->unkE0->unk2C->unk8, ((func_801C2494_StructBBBF0 *) &D_801BBBF0)->unk1A0, 1.0f);
    if (func_8012CE9C(arg1, sp2C, D_80388500, 0xA) == 0) {
        func_80010550(arg1, sp2C);
        if (func_8012A7F4(arg0, ((func_801C2494_StructBBBF0 *) &D_801BBBF0)->unkF14, ((func_801C2494_StructBBBF0 *) &D_801BBBF0)->unkF18, 0x100) == 0) {
            sp2C->unk78 = 1;
            ((func_801C2494_StructBBBF0 *) &D_801BBBF0)->unk196 = 1;
            gobjSetMidProc(arg0, func_801C1B38);
        }
    }
}
