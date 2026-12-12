#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
typedef struct playerRequest3Init_StructB00 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerRequest3Init_StructB00;
playerRequest3Init_StructB00 D_801E0B00 = { 0x01900000, 0, 0x1100, 10.0f };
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

#define D_801BBBF0 D_801BBBF0__playerScriptDispatch
#define gobjSetMidProc gobjSetMidProc__playerScriptDispatch
#define playerRequestDispatch playerRequestDispatch__playerScriptDispatch
#define playerRequest1Stand_Obj playerRequest1Stand_Obj__playerScriptDispatch
#define playerRequest1Stand_Sub playerRequest1Stand_Sub__playerScriptDispatch
#define playerRequest1Run_StructDC playerRequest1Run_StructDC__playerScriptDispatch
#define playerRequest5Walk_StructGlobal playerRequest5Walk_StructGlobal__playerScriptDispatch
#define playerActDispatch playerActDispatch__playerScriptDispatch
#define playerEventDispatch playerEventDispatch__playerScriptDispatch
#define func_801E5010 func_801E5010__playerScriptDispatch
#define obj096PlayerScriptStart obj096PlayerScriptStart__playerScriptDispatch
#define G ((playerRequest5Walk_StructGlobal *)D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct playerRequest1Run_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest1Run_StructDC;
typedef struct playerRequest5Walk_StructGlobal {
    u8 pad0[0xDC];
    playerRequest1Run_StructDC *unkDC;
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
} playerRequest5Walk_StructGlobal;
#define G ((playerRequest5Walk_StructGlobal *)D_801BBBF0)
extern void gobjSetMidProc(void *a, void *b);
struct playerRequest1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest1Stand_Sub *unk5C;
};
void playerRequestDispatch(struct playerRequest1Stand_Obj *arg0, s32 arg1);
extern void func_801E5010();
extern void obj096PlayerScriptStart();
extern void playerActDispatch();
extern void playerEventDispatch();

void playerScriptDispatch(void *arg0, s32 arg1)
{
    if (G->unk18E == 2) {
        G->unkEF0 &= 0xEFFF;
        switch (G->unk190) {
        case 0:
        case 5:
            gobjSetMidProc(arg0, obj096PlayerScriptStart);
            break;
        case 1:
        case 4:
        case 6:
            gobjSetMidProc(arg0, playerRequestDispatch);
            break;
        case 2:
            D_801BBBF0[0x230] = 0;
            gobjSetMidProc(arg0, playerActDispatch);
            break;
        case 3:
            gobjSetMidProc(arg0, playerEventDispatch);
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
#undef playerRequestDispatch
#undef playerRequest1Stand_Obj
#undef playerRequest1Stand_Sub
#undef playerRequest1Run_StructDC
#undef playerRequest5Walk_StructGlobal
#undef playerActDispatch
#undef playerEventDispatch
#undef func_801E5010
#undef obj096PlayerScriptStart

#define D_801BBBF0 D_801BBBF0__playerRequestDispatch
#define gobjSetMidProc gobjSetMidProc__playerRequestDispatch
#define playerRequest1Stand playerRequest1Stand__playerRequestDispatch
#define playerRequest7Stand playerRequest7Stand__playerRequestDispatch
#define playerRequest3Init playerRequest3Init__playerRequestDispatch
#define playerRequest4Init playerRequest4Init__playerRequestDispatch
#define playerRequest2Init playerRequest2Init__playerRequestDispatch
#define playerRequest5Init playerRequest5Init__playerRequestDispatch
#define playerRequest6Move playerRequest6Move__playerRequestDispatch
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
struct playerRequest1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest1Stand_Sub *unk5C;
};
void playerRequest1Stand(struct playerRequest1Stand_Obj *arg0, s32 arg1);
struct playerRequest7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest7Stand_Sub *unk5C;
};
void playerRequest7Stand(struct playerRequest7Stand_Obj *arg0, s32 arg1);
void playerRequest3Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest4Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest2Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest5Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest6Move(void *arg0, s32 arg1);


struct playerRequestDispatch_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

#undef D_801BBBF0
#undef gobjSetMidProc
#undef playerRequest1Stand
#undef playerRequest7Stand
#undef playerRequest3Init
#undef playerRequest4Init
#undef playerRequest2Init
#undef playerRequest5Init
#undef playerRequest6Move
#define D_801BBBF0 D_801BBBF0__playerRequestDispatch_23b117b8
#define gobjSetMidProc gobjSetMidProc__playerRequestDispatch_23b117b8
#define playerRequestDispatch_StructGlobal playerRequestDispatch_StructGlobal__playerRequestDispatch_23b117b8
#define playerRequest1Stand playerRequest1Stand__playerRequestDispatch_23b117b8
#define playerRequest1Stand_Obj playerRequest1Stand_Obj__playerRequestDispatch_23b117b8
#define playerRequest1Stand_Sub playerRequest1Stand_Sub__playerRequestDispatch_23b117b8
#define playerRequest7Stand playerRequest7Stand__playerRequestDispatch_23b117b8
#define playerRequest7Stand_Obj playerRequest7Stand_Obj__playerRequestDispatch_23b117b8
#define playerRequest7Stand_Sub playerRequest7Stand_Sub__playerRequestDispatch_23b117b8
#define playerRequest3Init playerRequest3Init__playerRequestDispatch_23b117b8
#define playerRequest4Init playerRequest4Init__playerRequestDispatch_23b117b8
#define playerRequest2Init playerRequest2Init__playerRequestDispatch_23b117b8
#define playerRequest5Init playerRequest5Init__playerRequestDispatch_23b117b8
#define playerRequest6Move playerRequest6Move__playerRequestDispatch_23b117b8
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
struct playerRequest1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest1Stand_Sub *unk5C;
};
void playerRequest1Stand(struct playerRequest1Stand_Obj *arg0, s32 arg1);
struct playerRequest7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest7Stand_Sub *unk5C;
};
void playerRequest7Stand(struct playerRequest7Stand_Obj *arg0, s32 arg1);
void playerRequest3Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest4Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest2Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest5Init(struct playerRequest1Stand_Obj *arg0, s32 arg1);
void playerRequest6Move(void *arg0, s32 arg1);


struct playerRequestDispatch_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

#undef D_801BBBF0
#undef gobjSetMidProc
#undef playerRequestDispatch_StructGlobal
#undef playerRequest1Stand
#undef playerRequest1Stand_Obj
#undef playerRequest1Stand_Sub
#undef playerRequest7Stand
#undef playerRequest7Stand_Obj
#undef playerRequest7Stand_Sub
#undef playerRequest3Init
#undef playerRequest4Init
#undef playerRequest2Init
#undef playerRequest5Init
#undef playerRequest6Move
#define D_801BBBF0 D_801BBBF0__playerRequestDispatch_82da9d88
#define gobjSetMidProc gobjSetMidProc__playerRequestDispatch_82da9d88
#define playerRequestDispatch_StructGlobal playerRequestDispatch_StructGlobal__playerRequestDispatch_82da9d88
#define playerRequest1Stand playerRequest1Stand__playerRequestDispatch_82da9d88
#define playerRequest1Stand_Obj playerRequest1Stand_Obj__playerRequestDispatch_82da9d88
#define playerRequest1Stand_Sub playerRequest1Stand_Sub__playerRequestDispatch_82da9d88
#define playerRequest7Stand playerRequest7Stand__playerRequestDispatch_82da9d88
#define playerRequest7Stand_Obj playerRequest7Stand_Obj__playerRequestDispatch_82da9d88
#define playerRequest7Stand_Sub playerRequest7Stand_Sub__playerRequestDispatch_82da9d88
#define playerRequest3Init playerRequest3Init__playerRequestDispatch_82da9d88
#define playerRequest3Init_StructArg playerRequest3Init_StructArg__playerRequestDispatch_82da9d88
#define playerRequest3Init_StructInner playerRequest3Init_StructInner__playerRequestDispatch_82da9d88
#define playerRequest4Init playerRequest4Init__playerRequestDispatch_82da9d88
#define playerRequest2Init playerRequest2Init__playerRequestDispatch_82da9d88
#define playerRequest5Init playerRequest5Init__playerRequestDispatch_82da9d88
#define playerRequest5Init_StructArg playerRequest5Init_StructArg__playerRequestDispatch_82da9d88
#define playerRequest5Init_StructInner playerRequest5Init_StructInner__playerRequestDispatch_82da9d88
#define playerRequest6Move playerRequest6Move__playerRequestDispatch_82da9d88
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
extern void playerRequest1Stand();
struct playerRequest1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest1Stand_Sub *unk5C;
};
struct playerRequest7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest7Stand_Sub *unk5C;
};
void playerRequest7Stand(struct playerRequest7Stand_Obj *arg0, s32 arg1);
typedef struct playerRequest3Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest3Init_StructInner;
typedef struct playerRequest3Init_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x4];
    playerRequest3Init_StructInner *unk5C;
} playerRequest3Init_StructArg;
void playerRequest3Init(playerRequest3Init_StructArg *arg0, s32 arg1);
void playerRequest4Init(playerRequest3Init_StructArg *arg0, s32 arg1);
void playerRequest2Init(playerRequest3Init_StructArg *arg0, s32 arg1);
typedef struct playerRequest5Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest5Init_StructInner;
typedef struct playerRequest5Init_StructArg {
    u8 pad0[0x5C];
    playerRequest5Init_StructInner *unk5C;
} playerRequest5Init_StructArg;
void playerRequest5Init(playerRequest5Init_StructArg *arg0, s32 arg1);
void playerRequest6Move(playerRequest3Init_StructArg *arg0, s32 arg1);


struct playerRequestDispatch_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

void playerRequestDispatch(struct playerRequest1Stand_Obj *arg0, s32 arg1)
{
    struct playerRequestDispatch_StructGlobal *g;

    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    g = (struct playerRequestDispatch_StructGlobal *)D_801BBBF0;
    g->timer = 0;
    g->mode = 2;
    switch (g->state) {
    case 1: gobjSetMidProc(arg0, playerRequest1Stand); break;
    case 2: gobjSetMidProc(arg0, playerRequest2Init); break;
    case 3: gobjSetMidProc(arg0, playerRequest3Init); break;
    case 4: gobjSetMidProc(arg0, playerRequest4Init); break;
    case 5: gobjSetMidProc(arg0, playerRequest5Init); break;
    case 6: gobjSetMidProc(arg0, playerRequest6Move); break;
    case 7: gobjSetMidProc(arg0, playerRequest7Stand); break;
    }
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef playerRequestDispatch_StructGlobal
#undef playerRequest1Stand
#undef playerRequest1Stand_Obj
#undef playerRequest1Stand_Sub
#undef playerRequest7Stand
#undef playerRequest7Stand_Obj
#undef playerRequest7Stand_Sub
#undef playerRequest3Init
#undef playerRequest3Init_StructArg
#undef playerRequest3Init_StructInner
#undef playerRequest4Init
#undef playerRequest2Init
#undef playerRequest5Init
#undef playerRequest5Init_StructArg
#undef playerRequest5Init_StructInner
#undef playerRequest6Move
#define D_801BBBF0 D_801BBBF0__playerRequestDispatch_23b117b8
#define gobjSetMidProc gobjSetMidProc__playerRequestDispatch_23b117b8
#define playerRequestDispatch_StructGlobal playerRequestDispatch_StructGlobal__playerRequestDispatch_23b117b8
#define playerRequest1Stand playerRequest1Stand__playerRequestDispatch_23b117b8
#define playerRequest1Stand_Obj playerRequest1Stand_Obj__playerRequestDispatch_23b117b8
#define playerRequest1Stand_Sub playerRequest1Stand_Sub__playerRequestDispatch_23b117b8
#define playerRequest7Stand playerRequest7Stand__playerRequestDispatch_23b117b8
#define playerRequest7Stand_Obj playerRequest7Stand_Obj__playerRequestDispatch_23b117b8
#define playerRequest7Stand_Sub playerRequest7Stand_Sub__playerRequestDispatch_23b117b8
#define playerRequest3Init playerRequest3Init__playerRequestDispatch_23b117b8
#define playerRequest4Init playerRequest4Init__playerRequestDispatch_23b117b8
#define playerRequest2Init playerRequest2Init__playerRequestDispatch_23b117b8
#define playerRequest5Init playerRequest5Init__playerRequestDispatch_23b117b8
#define playerRequest6Move playerRequest6Move__playerRequestDispatch_23b117b8
#undef D_801BBBF0
#undef gobjSetMidProc
#undef playerRequestDispatch_StructGlobal
#undef playerRequest1Stand
#undef playerRequest1Stand_Obj
#undef playerRequest1Stand_Sub
#undef playerRequest7Stand
#undef playerRequest7Stand_Obj
#undef playerRequest7Stand_Sub
#undef playerRequest3Init
#undef playerRequest4Init
#undef playerRequest2Init
#undef playerRequest5Init
#undef playerRequest6Move
#define D_801BBBF0 D_801BBBF0__playerRequestDispatch
#define gobjSetMidProc gobjSetMidProc__playerRequestDispatch
#define playerRequest1Stand playerRequest1Stand__playerRequestDispatch
#define playerRequest7Stand playerRequest7Stand__playerRequestDispatch
#define playerRequest3Init playerRequest3Init__playerRequestDispatch
#define playerRequest4Init playerRequest4Init__playerRequestDispatch
#define playerRequest2Init playerRequest2Init__playerRequestDispatch
#define playerRequest5Init playerRequest5Init__playerRequestDispatch
#define playerRequest6Move playerRequest6Move__playerRequestDispatch
#undef D_801BBBF0
#undef gobjSetMidProc
#undef playerRequest1Stand
#undef playerRequest7Stand
#undef playerRequest3Init
#undef playerRequest4Init
#undef playerRequest2Init
#undef playerRequest5Init
#undef playerRequest6Move

#define D_801BBBF0 D_801BBBF0__playerRequest1Stand
#define gobjSetMidProc gobjSetMidProc__playerRequest1Stand
#define playerRequest1Run playerRequest1Run__playerRequest1Stand
#define func_801E5010 func_801E5010__playerRequest1Stand
/* Fable 5.2 12-06 (parked trio unparked): the unit owns its .data object (tools/hh/data_storage/file009/); reached through a local pointer. */
extern playerRequest3Init_StructB00 D_801E0B00;

struct playerRequest1Stand_Sub1B38 {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest1Stand_Obj1B38 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest1Stand_Sub1B38 *unk5C;
};
struct playerRequest1Stand_Global {
    u8 pad0[0x190];
    u16 unk190;
    u16 unk192;
};
extern u8 D_801BBBF0[];
extern void gobjSetMidProc();
extern void func_801E5010();
extern void playerRequest1Run();

void playerRequest1Stand(struct playerRequest1Stand_Obj1B38 *arg0, s32 arg1) {
    playerRequest3Init_StructB00 *param = &D_801E0B00;
    struct playerRequest1Stand_Sub1B38 *inner = arg0->unk5C;

    if (((struct playerRequest1Stand_Global *)D_801BBBF0)->unk192 == 7) {
        gobjSetMidProc(arg0, func_801E5010);
        return;
    }
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    if (((struct playerRequest1Stand_Global *)D_801BBBF0)->unk190 == 4) {
        param->unk0 = 0x01680042;
        param->unk8 = 9.0f;
    } else {
        param->unk0 = 0x01680041;
        param->unk8 = 1.0f;
    }
    param->unk4 = 0;
    param->unk6 = 0x1100;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, playerRequest1Run);
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef playerRequest1Run
#undef func_801E5010

extern void gobjSetMidProc();
extern s32 func_80010550();
extern u8 D_801BBBF0[];
extern void func_801E5010();
typedef struct playerRequest6Move_Struct388500 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerRequest6Move_Struct388500;
extern s32 func_8012CE9C(s32, void *, playerRequest6Move_Struct388500, s32);

typedef struct playerRequest1Run_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest1Run_StructDC;

typedef struct playerRequest1Run_StructBBBF0 {
    u8 pad0[0xDC];
    playerRequest1Run_StructDC *unkDC;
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
} playerRequest1Run_StructBBBF0;

typedef struct playerRequest1Run_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    void *unk5C;
} playerRequest1Run_StructArg;

typedef struct playerRequest1Run_StructVec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerRequest1Run_StructVec;

extern void playerRequestDispatch();
#define G ((playerRequest1Run_StructBBBF0 *)D_801BBBF0)

void playerRequest1Run(playerRequest1Run_StructArg *arg0, s32 arg1) {
    void *t7;
    void *sp24;

    t7 = arg0->unk5C;
    sp24 = t7;
    if (G->unk190 == 4) {
        if (func_8012CE9C(arg1, t7, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xF) != 0) {
            return;
        }
        goto block_4;
    }
    if (func_8012CE9C(arg1, sp24, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xA) != 0) {
        return;
    }
block_4:
    func_80010550(arg1, sp24);
    G->unk196 = 1;
    if (G->unk194 == 1) {
        gobjSetMidProc(arg0, playerRequestDispatch);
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

#define playerRequest7Run playerRequest7Run__playerRequest7Stand

typedef struct playerRequest7Stand_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest7Stand_StructInner;

typedef struct playerRequest7Stand_StructArg {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    playerRequest7Stand_StructInner *unk5C;
} playerRequest7Stand_StructArg;

extern void playerRequest7Run(void *arg0, s32 arg1);

#undef playerRequest7Run
#define D_801E0B00 D_801E0B00__playerRequest7Stand_c8f83836
#define playerRequest7Stand_Obj playerRequest7Stand_Obj__playerRequest7Stand_c8f83836
#define playerRequest7Stand_Sub playerRequest7Stand_Sub__playerRequest7Stand_c8f83836
#define playerRequest7Run playerRequest7Run__playerRequest7Stand_c8f83836
#define playerRequest3Init_StructB00 playerRequest3Init_StructB00__playerRequest7Stand_c8f83836
#define playerRequest7Stand_StructInner struct playerRequest7Stand_Sub
struct playerRequest7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest7Stand_Sub *unk5C;
};
typedef struct playerRequest3Init_StructB00 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerRequest3Init_StructB00;

#undef playerRequest7Stand_StructInner
extern playerRequest3Init_StructB00 D_801E0B00;
extern void playerRequest7Run(void *arg0, s32 arg1);

void playerRequest7Stand(struct playerRequest7Stand_Obj *arg0, s32 arg1) {
    struct playerRequest7Stand_Sub *temp_a1;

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
    gobjSetMidProc(arg0, &playerRequest7Run);
}
#undef D_801E0B00
#undef playerRequest7Stand_Obj
#undef playerRequest7Stand_Sub
#undef playerRequest7Run
#undef playerRequest3Init_StructB00
#define playerRequest7Run playerRequest7Run__playerRequest7Stand
#undef playerRequest7Run

#define playerRequest7Wait playerRequest7Wait__playerRequest7Run

extern void playerRequest7Wait();
extern s16 D_801BBD86;

typedef struct playerRequest7Run_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} playerRequest7Run_Arg0;
void playerRequest7Run(playerRequest7Run_Arg0 *arg0, s32 arg1) {
    void *var_a1;

    var_a1 = arg0->unk5C;
    func_80010550(arg1, var_a1, arg1);
    D_801BBD86 = 1;
    gobjSetMidProc(arg0, playerRequest7Wait);
}
#undef playerRequest7Wait



typedef struct playerRequest7Wait_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest7Wait_StructDC;

typedef struct playerRequest7Wait_StructBBBF0 {
    u8 pad0[0xDC];
    playerRequest7Wait_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x194 - 0x192];
    u16 unk194;
    u8 pad3[0xEF0 - 0x196];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerRequest7Wait_StructBBBF0;

typedef struct playerRequest7Wait_StructArg {
    u8 pad0[0x54];
    s32 unk54;
} playerRequest7Wait_StructArg;

void playerRequest7Wait(void *arg0, s32 arg1) {
    if (((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unk194 == 2) {
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unk18E = 3;
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unk190 = 0;
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 = ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 & 0xFFBF;
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C = ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C | 0x40;
        ((playerRequest7Wait_StructArg *) arg0)->unk54 = ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkEFC;
        gobjSetMidProc(arg0, &func_801E5010);
    }
}

#define D_801BBBF0 D_801BBBF0__playerRequest3Init
#define playerRequest3Motion playerRequest3Motion__playerRequest3Init

typedef struct playerRequest3Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest3Init_StructInner;

typedef struct playerRequest3Init_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x4];
    playerRequest3Init_StructInner *unk5C;
} playerRequest3Init_StructArg;

typedef struct playerRequest3Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerRequest3Init_StructBBBF0;


extern void playerRequest3Motion();
extern playerRequest3Init_StructBBBF0 D_801BBBF0;

void playerRequest3Init(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructInner *inner;
    playerRequest3Init_StructBBBF0 *src;
    playerRequest3Init_StructB00 *dst;

    src = &D_801BBBF0;
    inner = arg0->unk5C;
    dst = &D_801E0B00;
    dst->unk4 = 0;
    dst->unk0 = src->unkF10;
    dst->unk6 = src->unkF00;
    dst->unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, playerRequest3Motion, src);
}
#undef D_801BBBF0
#undef playerRequest3Motion


typedef struct playerRequest3Motion_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    s32 unk5C;
} playerRequest3Motion_StructArg;

typedef struct playerRequest3Motion_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest3Motion_StructDC;

typedef struct playerRequest3Motion_StructBBBF0 {
    u8 pad0[0xDC];
    playerRequest3Motion_StructDC *unkDC;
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
} playerRequest3Motion_StructBBBF0;

void playerRequest3Motion(playerRequest3Motion_StructArg *arg0, s32 arg1) {
    extern void playerRequestDispatch();
    extern void func_801E5010();
    s32 temp_a1;
    s32 temp_a0;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        temp_a0 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk194;
        ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk196 = 1;
        if (temp_a0 == 1) {
            gobjSetMidProc(arg0, playerRequestDispatch);
            temp_a0 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk194;
        }
        if (temp_a0 == 2) {
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk18E = 3;
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk190 = 0;
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkEF0 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkEF0 & 0xFFBF;
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C | 0x40;
            arg0->unk54 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkEFC;
            gobjSetMidProc(arg0, func_801E5010);
        }
    }
}

#define playerRequest4Motion playerRequest4Motion__playerRequest4Init

extern void playerRequest4Motion();

void playerRequest4Init(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructBBBF0 *src;
    playerRequest3Init_StructInner *inner;

    src = (playerRequest3Init_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerRequest4Motion, src);
}
#undef playerRequest4Motion


void playerRequest4Motion(playerRequest1Run_StructArg *arg0, s32 arg1) {
    void *temp_a1;
    extern void playerRequest1Stand();

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xA) == 0) {
        if (func_80010550(arg1, temp_a1) != 0) {
            gobjSetMidProc(arg0, playerRequest1Stand);
        }
    }
}

#define playerRequest2Walk playerRequest2Walk__playerRequest2Init

extern void playerRequest2Walk();

void playerRequest2Init(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructBBBF0 *src;
    playerRequest3Init_StructInner *inner;

    src = (playerRequest3Init_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, playerRequest2Walk, src);
}
#undef playerRequest2Walk


typedef struct playerRequest2Walk_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} playerRequest2Walk_StructInner;
typedef struct playerRequest2Walk_StructMid {
    u8 pad0[0x2C];
    playerRequest2Walk_StructInner *unk2C;
} playerRequest2Walk_StructMid;
typedef struct playerRequest2Walk_StructArg {
    u8 pad0[0x24];
    playerRequest2Walk_StructMid *unk24;
    u8 pad1[0x34];
    playerRequest7Stand_StructInner *unk5C;
} playerRequest2Walk_StructArg;
typedef struct playerRequest2Walk_StructG {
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
} playerRequest2Walk_StructG;
extern s32 func_8012AE54(void *, s32, s32, f32);
extern void func_8012AEE0(void *, f32);
extern void playerRequest1Stand();
#define G2 ((playerRequest2Walk_StructG *)D_801BBBF0)

extern s32 func_8012A7F4();
void playerRequest2Walk(playerRequest2Walk_StructArg *arg0, s32 arg1) {
    playerRequest7Stand_StructInner *sp2C = arg0->unk5C;

    arg0->unk24->unk2C->unk12 += G2->unkF0C;
    func_8012A7F4(arg0, G2->unk198, G2->unk1A0, 0x80);
    func_8012AEE0(arg0, G2->unkF04);
    arg0->unk24->unk2C->unk12 -= G2->unkF0C;
    if (func_8012AE54(arg0, G2->unk198, G2->unk1A0, 3.0f) == 0) {
        gobjSetMidProc(arg0, playerRequest1Stand);
        return;
    }
    if (G2->unk194 == 1U) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, playerRequest1Stand);
        return;
    }
    if (func_8012CE9C(arg1, sp2C, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 10) == 0) {
        func_80010550(arg1, sp2C);
    }
}


typedef struct playerRequest5Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest5Init_StructInner;

typedef struct playerRequest5Init_StructArg {
    u8 pad0[0x5C];
    playerRequest5Init_StructInner *unk5C;
} playerRequest5Init_StructArg;

typedef struct playerRequest5Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerRequest5Init_StructBBBF0;

extern void playerRequest5Walk();

void playerRequest5Init(playerRequest5Init_StructArg *arg0, s32 arg1) {
    playerRequest5Init_StructInner *inner;
    playerRequest5Init_StructBBBF0 *src;

    src = (playerRequest5Init_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, playerRequest5Walk, src);
}

#define playerRequest6Move playerRequest6Move__playerRequest5Walk
extern void playerRequest6Move(playerRequest3Init_StructArg *arg0, s32 arg1);


typedef struct playerRequest5Walk_StructObj {
    u8 pad0[0x24];
    playerRequest2Walk_StructMid *unk24;
    u8 pad1[0x54 - 0x28];
    s32 unk54;
    u8 pad2[4];
    playerRequest7Stand_StructInner *unk5C;
} playerRequest5Walk_StructObj;

typedef struct playerRequest5Walk_StructGlobal {
    u8 pad0[0xDC];
    playerRequest1Run_StructDC *unkDC;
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
} playerRequest5Walk_StructGlobal;

#undef G
#define G ((playerRequest5Walk_StructGlobal *)D_801BBBF0)


extern s32 func_8012A7F4();
void playerRequest5Walk(playerRequest5Walk_StructObj *arg0, s32 arg1) {
    playerRequest7Stand_StructInner *temp_s1;
    playerRequest2Walk_StructInner *temp_v0;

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
        gobjSetMidProc(arg0, playerRequest1Stand);
    } else if (func_8012AE54(arg0, G->unk198, G->unk1A0, 3.0f) == 0) {
        temp_s1->unk78 = 1;
        gobjSetMidProc(arg0, playerRequest6Move);
    } else if (func_8012CE9C(arg1, temp_s1, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 10) == 0) {
        func_80010550(arg1, temp_s1);
    }
}
#undef playerRequest6Move


typedef struct playerRequest6Move_Struct2C {
    u8 pad0[0x8];
    s32 unk8;
} playerRequest6Move_Struct2C;

typedef struct playerRequest6Move_StructE0 {
    u8 pad0[0x2C];
    playerRequest6Move_Struct2C *unk2C;
} playerRequest6Move_StructE0;

typedef struct playerRequest6Move_StructBBBF0 {
    u8 pad0[0xE0];
    playerRequest6Move_StructE0 *unkE0;
    u8 pad1[0x196 - 0xE4];
    s16 unk196;
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xF14 - 0x1A4];
    s32 unkF14;
    s32 unkF18;
} playerRequest6Move_StructBBBF0;


extern void func_8012AAE8(void *, s32, s32, s32, f32);
extern playerRequest6Move_Struct388500 D_80388500;

void playerRequest6Move(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructInner *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk54 = 1;
    func_8012AAE8(arg0, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unk198, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unkE0->unk2C->unk8, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unk1A0, 1.0f);
    if (func_8012CE9C(arg1, sp2C, D_80388500, 0xA) == 0) {
        func_80010550(arg1, sp2C);
        if (func_8012A7F4(arg0, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unkF14, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unkF18, 0x100) == 0) {
            sp2C->unk78 = 1;
            ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unk196 = 1;
            gobjSetMidProc(arg0, playerRequest1Stand);
        }
    }
}
