#include "common.h"


struct creditsDrawLine_Struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1;
    s16 unk24;
    s16 unk26;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
};

extern void func_8001B194(u8, s16, s16, s32);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_801CF3F0[];

#define creditsDrawLine_Struct creditsDrawLine_Struct__creditsDrawLine

struct creditsDrawLine_Struct {
    u8 pad0[0x4];
    u8 unk4[0x1E];      /* the text func_8001B204 prints (its format argument) */
    u8 unk22;
    u8 pad1;
    s16 unk24;
    s16 unk26;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
};
void creditsDrawLine(struct creditsDrawLine_Struct *arg0, f32 arg1) {
    s16 var_a3;
    s16 sp2C;

    sp2C = (s16) ((s32) ((f32) (arg0->unk26 + 0x78) - arg1));
    if (sp2C < -0x14) {
        if (arg0->unk2A == 1) {
            arg0->unk2A = 2;
            func_8001B204(arg0->unk22, 0, 0, "");
        }
    } else if (sp2C < 0xF0) {
        if (arg0->unk2A == 0) {
            arg0->unk2A = 1;
            func_8001B204(arg0->unk22, arg0->unk24, sp2C, arg0->unk4, arg0->unk28, arg0->unk29);
        }
        var_a3 = 0;
        if (sp2C < 8) {
            var_a3 = (u8) (sp2C - 8);
        }
        if (sp2C + 0xD >= 0xEF) {
            var_a3 = (u8) (sp2C - 0xE1);
        }
        func_8001B194(arg0->unk22, arg0->unk24, sp2C, var_a3);
    }
}
#undef creditsDrawLine_Struct

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF3F4. */
const u8 D_801CF3F4[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

#define obj172Main obj172Main__obj172Init
void gobjSetMidProc(void *arg0, void *arg1);
void func_8001A804();

extern s32 camera_create(u16);
extern const u8 D_801CF3F4[];
extern void obj172Main();

void obj172Init(s32 arg0, s32 arg1) {
    camera_create(0x100);
    func_8001A804(5, D_801CF3F4, 8, 8, 0x130, 0xE0, 4, 0, 0, 0, 1, 0, 0, 0, 1);
    gobjSetMidProc((void *) arg0, (void *) obj172Main);
}
#undef obj172Main

#define creditsScroll creditsScroll__obj172Main
extern f32 D_801CFDD0;
void creditsScroll(s32 arg0, s32 arg1);

extern s32 gobjCollectDobjs();
extern void gobjSetLastDobjColors(void *, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

struct obj172Main_StructChild {
    u8 pad[0xB];
    u8 unkB;
};
struct obj172Main_Struct {
    u8 pad[0x28];
    s16 unk28;
    u8 pad2[6];
    struct obj172Main_StructChild *unk30;
};

void obj172Main(void *arg0, struct obj172Main_Struct **arg1)
{
  u8 sp53[8];
  u8 i;
  u8 count;
  gobjCollectDobjs(arg0);
  i = 0;
  do
  {
    dobjCreateSprite(arg0, &sp53[3], 0x66, (s16) ((i << 6) + 0x10), 0xC4, 0x40, 0x20, 0, 0, 0, 0x228, i + 0x15);
    if (1)
    {
      gobjSetLastDobjColors(arg0, 1, 0);
    }
    i++;
  }
  while (i < 4);
  dobjCreateSprite(arg0, &sp53[3], 0x66, (s16) ((i << 6) + 0x10), 0xC4, 0x20, 0x20, 0, 0, 0, 0x228, i + 0x15);
  gobjSetLastDobjColors(arg0, 1, 0);
  count = gobjCollectDobjs(arg0);
  for (i = 0; i < count; i++)
  {
    arg1[i]->unk28 = 0x100;
    arg1[i]->unk30->unkB = 0;
  }

  D_801CFDD0 = 0.0f;
  gobjSetMidProc(arg0, creditsScroll);
}
#undef creditsScroll

#define gobjSetMidProc gobjSetMidProc__creditsScroll

typedef struct creditsScroll_Struct {
    void (*fn)(struct creditsScroll_Struct *, s32);
    u8 pad[0x28];
} creditsScroll_Struct;

extern void gobjSetMidProc(s32, void (*)(void));
extern void obj172FadeInSprites();
extern creditsScroll_Struct D_801CD238;
extern creditsScroll_Struct *D_801CFDD4;
extern f32 D_801CF614;

#undef gobjSetMidProc
#define D_801CD238 D_801CD238__creditsScroll_ca48c59f
#define D_801CFDD4 D_801CFDD4__creditsScroll_ca48c59f
#define gobjSetMidProc gobjSetMidProc__creditsScroll_ca48c59f
#define creditsScroll_Struct creditsScroll_Struct__creditsScroll_ca48c59f
#define obj172FadeInSprites obj172FadeInSprites__creditsScroll_ca48c59f

typedef struct creditsScroll_Struct {
    void (*fn)(struct creditsScroll_Struct *, s32);
    u8 pad[0x28];
} creditsScroll_Struct;
extern void gobjSetMidProc(s32, void (*)(void));
extern void obj172FadeInSprites();
extern creditsScroll_Struct D_801CD238;
extern creditsScroll_Struct *D_801CFDD4;

void creditsScroll(s32 arg0, s32 arg1)
{
  s32 var_s0;
  s32 *var_s2;
  var_s2 = (s32 *) (&D_801CFDD0);
 D_801CFDD4 = &D_801CD238; var_s0 = 0; do { D_801CFDD4->fn(D_801CFDD4, *var_s2);
    var_s0 += 1;
    D_801CFDD4++;
  }
  while (var_s0 != 0x64);
  D_801CFDD0 += 1.0f;
  if ((6.63e+03f) <= D_801CFDD0)
  {
    gobjSetMidProc(arg0, obj172FadeInSprites);
  }
}
#undef D_801CD238
#undef D_801CFDD4
#undef gobjSetMidProc
#undef creditsScroll_Struct
#undef obj172FadeInSprites
#define gobjSetMidProc gobjSetMidProc__creditsScroll
#undef gobjSetMidProc

#define D_801BBF0A D_801BBF0A__obj172FadeInSprites
#define obj172FadeOutLeave obj172FadeOutLeave__obj172FadeInSprites
#define obj172ShowResults obj172ShowResults__obj172FadeInSprites

extern u8 D_801BBF0A[];
void obj172FadeOutLeave();
void obj172ShowResults();
typedef struct obj172FadeInSprites_Inner { u8 pad[0xB]; u8 unkB; } obj172FadeInSprites_Inner;
typedef struct obj172FadeInSprites_Obj { u8 pad[0x30]; obj172FadeInSprites_Inner *unk30; } obj172FadeInSprites_Obj;

#undef D_801BBF0A
#undef obj172FadeOutLeave
#undef obj172ShowResults
#define D_801BBF0A D_801BBF0A__obj172FadeInSprites_939fffc4
#define obj172FadeInSprites_Inner obj172FadeInSprites_Inner__obj172FadeInSprites_939fffc4
#define obj172FadeInSprites_Obj obj172FadeInSprites_Obj__obj172FadeInSprites_939fffc4
#define obj172FadeOutLeave obj172FadeOutLeave__obj172FadeInSprites_939fffc4
#define obj172ShowResults obj172ShowResults__obj172FadeInSprites_939fffc4


extern u8 D_801BBF0A[];
void obj172FadeOutLeave();
void obj172ShowResults();
typedef struct obj172FadeInSprites_Inner { u8 pad[0xB]; u8 unkB; } obj172FadeInSprites_Inner;
typedef struct obj172FadeInSprites_Obj { u8 pad[0x30]; obj172FadeInSprites_Inner *unk30; } obj172FadeInSprites_Obj;

void obj172FadeInSprites(u8 *arg0, obj172FadeInSprites_Obj **arg1) {
    s32 i;
    s16 v;

    v = arg1[0]->unk30->unkB + 6;
    if (v >= 0x100) {
        *(u16 *)(arg0 + 0x3C) = 0x64;
        v = 0xFF;
        if (D_801BBF0A[0x33] == 0) {
            gobjSetMidProc(arg0, obj172ShowResults);
        } else {
            gobjSetMidProc(arg0, obj172FadeOutLeave);
        }
    }
    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unkB = v;
    }
}
#undef D_801BBF0A
#undef obj172FadeInSprites_Inner
#undef obj172FadeInSprites_Obj
#undef obj172FadeOutLeave
#undef obj172ShowResults
#define D_801BBF0A D_801BBF0A__obj172FadeInSprites
#define obj172FadeOutLeave obj172FadeOutLeave__obj172FadeInSprites
#define obj172ShowResults obj172ShowResults__obj172FadeInSprites
#undef D_801BBF0A
#undef obj172FadeOutLeave
#undef obj172ShowResults


void obj172LeaveIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

extern u8 D_801CF41C[];
extern s32 func_8012FE50(u8, u16, u8, u8, u8);

typedef struct obj172FadeOutLeave_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj172FadeOutLeave_Struct;

#define obj172Main_Struct obj172Main_Struct__obj172FadeOutLeave
#define obj172Main_StructChild obj172Main_StructChild__obj172FadeOutLeave
#define obj172FadeOutLeave_Struct obj172FadeOutLeave_Struct__obj172FadeOutLeave
struct obj172Main_StructChild {
    u8 pad[0xB];
    u8 unkB;
};
struct obj172Main_Struct {
    u8 pad[0x28];
    s16 unk28;
    u8 pad2[6];
    struct obj172Main_StructChild *unk30;
};

typedef struct obj172FadeOutLeave_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj172FadeOutLeave_Struct;

void obj172FadeOutLeave(obj172FadeOutLeave_Struct *arg0, struct obj172Main_Struct **arg1) {
    s16 v;
    s32 i;

    v = arg1[0]->unk30->unkB;
    if (arg0->unk3C == 0) {
        v -= 6;
        if (v < 0) {
            v = 0;
            func_8012FE50(0x20, 0xC2, 1, 1, 0);
            gobjSetMidProc(arg0, obj172LeaveIdle);
        }
        func_8001A804(5, "px py sx sy sf wr wg wb wa fr fg fb fa", 8, 8, 0x130, 0xE0, 4, 0, 0, 0, 0xFF - v, 0, 0, 0, 0xFF - v);
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unkB = v;
        }
        return;
    }
    arg0->unk3C = arg0->unk3C - 1;
}
#undef obj172Main_Struct
#undef obj172Main_StructChild
#undef obj172FadeOutLeave_Struct

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF444[0x1C] =
    "%mTOTAL BATTLES     :%04d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF460[0x20] =
    "%mTOTAL OFFENSE RATE: %03d\241\363\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF480[0x1C] =
    "%mFAVORITE FINISHING MOVE:\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF49C[0x8] =
    "%m %s\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF4A4[0x20] =
    "%mCLEAR TIME       %03d:%02o\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF4C4[0x1C] =
    "%mRANKING TOTAL   SS:%04d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF4E0[0x1C] =
    "%m                 S:%04d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF4FC[0x1C] =
    "%m                 A:%04d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF518[0x1C] =
    "%m                 B:%04d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF534[0x1C] =
    "%m                 C:%04d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF550[0x1C] =
    "%m                 D:%04d\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C9910_801CF444. */
const u8 D_801CF56C[0x1C] =
    "%m                 E:%04d\000\000";

/* Readonly diagnostics, formerly D_801CF588.s. */
const u8 D_801CF588[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CF58C.s. */
const u8 D_801CF58C[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

#define obj172ResultsFadeIn obj172ResultsFadeIn__obj172ShowResults
extern u8 D_80089474[];

struct obj172ShowResults_Struct2 { u8 pad[0xB]; u8 unkB; };
struct obj172ShowResults_Struct0 { u8 pad[0x30]; struct obj172ShowResults_Struct2 *unk30; };
extern s32 resultTotalBattles();
extern s32 resultRankCount(s32);
extern s32 resultFavoriteFinisher();
extern s32 resultOffenseRate();
extern u16 D_801BBBFA;
extern s32 D_8001B204();
struct obj172ShowResults_Struct3 { u8 pad[0x3C]; u16 unk3C; };
void obj172ResultsFadeIn();
extern const u8 D_801CF444[], D_801CF460[], D_801CF480[], D_801CF49C[], D_801CF4A4[], D_801CF4C4[], D_801CF4E0[], D_801CF4FC[], D_801CF518[], D_801CF534[], D_801CF550[], D_801CF56C[], D_801CF588[], D_801CF58C[];

#undef obj172ResultsFadeIn
#define D_801CF444 D_801CF444__obj172ShowResults_1fc5d43f
#define D_801CF460 D_801CF460__obj172ShowResults_1fc5d43f
#define D_801CF480 D_801CF480__obj172ShowResults_1fc5d43f
#define D_801CF49C D_801CF49C__obj172ShowResults_1fc5d43f
#define D_801CF4A4 D_801CF4A4__obj172ShowResults_1fc5d43f
#define D_801CF4C4 D_801CF4C4__obj172ShowResults_1fc5d43f
#define D_801CF4E0 D_801CF4E0__obj172ShowResults_1fc5d43f
#define D_801CF4FC D_801CF4FC__obj172ShowResults_1fc5d43f
#define D_801CF518 D_801CF518__obj172ShowResults_1fc5d43f
#define D_801CF534 D_801CF534__obj172ShowResults_1fc5d43f
#define D_801CF550 D_801CF550__obj172ShowResults_1fc5d43f
#define D_801CF56C D_801CF56C__obj172ShowResults_1fc5d43f
#define D_801CF588 D_801CF588__obj172ShowResults_1fc5d43f
#define D_801CF58C D_801CF58C__obj172ShowResults_1fc5d43f
#define obj172ShowResults_Struct0 obj172ShowResults_Struct0__obj172ShowResults_1fc5d43f
#define obj172ShowResults_Struct2 obj172ShowResults_Struct2__obj172ShowResults_1fc5d43f
#define obj172ShowResults_Struct3 obj172ShowResults_Struct3__obj172ShowResults_1fc5d43f
#define obj172ResultsFadeIn obj172ResultsFadeIn__obj172ShowResults_1fc5d43f


struct obj172ShowResults_Struct2 { u8 pad[0xB]; u8 unkB; };
struct obj172ShowResults_Struct0 { u8 pad[0x30]; struct obj172ShowResults_Struct2 *unk30; };
struct obj172ShowResults_Struct3 { u8 pad[0x3C]; u16 unk3C; };
void obj172ResultsFadeIn();
extern const u8 D_801CF444[];
extern const u8 D_801CF460[];
extern const u8 D_801CF480[];
extern const u8 D_801CF49C[];
extern const u8 D_801CF4A4[];
extern const u8 D_801CF4C4[];
extern const u8 D_801CF4E0[];
extern const u8 D_801CF4FC[];
extern const u8 D_801CF518[];
extern const u8 D_801CF534[];
extern const u8 D_801CF550[];
extern const u8 D_801CF56C[];
extern const u8 D_801CF588[];
extern const u8 D_801CF58C[];

void obj172ShowResults(struct obj172ShowResults_Struct3 *arg0, struct obj172ShowResults_Struct0 **arg1) {
    s32 v;
    s16 sp52;
    s32 i;

    sp52 = (*arg1)->unk30->unkB;
    if (arg0->unk3C == 0) {
        sp52 = sp52 - 6;
        if (sp52 < 0) {
            sp52 = 0;
            func_8001B204(0, 0x20, 0x1D, D_801CF444, 1, resultTotalBattles());
            func_8001B204(2, 0x20, 0x39, D_801CF460, 1, resultOffenseRate());
            func_8001B204(3, 0x20, 0x47, D_801CF480, 1);
            D_8001B204(4, 0x7D0, 0x55, D_801CF49C, 1, resultFavoriteFinisher());
            func_8001B204(5, 0x20, 0x63, D_801CF4A4, 1, (s32)D_801BBBFA >> 6, D_801BBBFA & 0x3F);
            func_8001B204(6, 0x20, 0x71, D_801CF4C4, 1, resultRankCount(0));
            func_8001B204(7, 0x20, 0x7F, D_801CF4E0, 1, resultRankCount(1));
            func_8001B204(8, 0x20, 0x8D, D_801CF4FC, 1, resultRankCount(2));
            func_8001B204(9, 0x20, 0x9B, D_801CF518, 1, resultRankCount(3));
            func_8001B204(0xA, 0x20, 0xA9, D_801CF534, 1, resultRankCount(4));
            func_8001B204(0xB, 0x20, 0xB7, D_801CF550, 1, resultRankCount(5));
            func_8001B204(0xC, 0x20, 0xC5, D_801CF56C, 1, resultRankCount(6));
            func_8001B204(0xF, 0, 0, D_801CF588);
            arg0->unk3C = 0xFF;
            gobjSetMidProc(arg0, obj172ResultsFadeIn);
        }
        v = 0xFF - sp52;
        func_8001A804(5, D_801CF58C, 8, 8, 0x130, 0xE0, 4, 0, 0, 0, v, 0, 0, 0, v);
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unkB = sp52;
        }
    } else if (*(u16 *)(D_80089474 + 4) & 0xF000) {
        arg0->unk3C = 0;
    } else {
        arg0->unk3C = arg0->unk3C - 1;
    }
}
#undef D_801CF444
#undef D_801CF460
#undef D_801CF480
#undef D_801CF49C
#undef D_801CF4A4
#undef D_801CF4C4
#undef D_801CF4E0
#undef D_801CF4FC
#undef D_801CF518
#undef D_801CF534
#undef D_801CF550
#undef D_801CF56C
#undef D_801CF588
#undef D_801CF58C
#undef obj172ShowResults_Struct0
#undef obj172ShowResults_Struct2
#undef obj172ShowResults_Struct3
#undef obj172ResultsFadeIn
#define obj172ResultsFadeIn obj172ResultsFadeIn__obj172ShowResults
#undef obj172ResultsFadeIn

#define obj172ResultsWaitButton obj172ResultsWaitButton__obj172ResultsFadeIn

struct obj172ResultsFadeIn_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern u8 D_801CF5B4[];
extern u8 D_801CF5DC[];
extern void obj172ResultsWaitButton();

#undef obj172ResultsWaitButton
#define obj172ResultsFadeIn_Struct obj172ResultsFadeIn_Struct__obj172ResultsFadeIn_ce6e56e2
#define obj172ResultsWaitButton obj172ResultsWaitButton__obj172ResultsFadeIn_ce6e56e2

struct obj172ResultsFadeIn_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void obj172ResultsWaitButton();

void obj172ResultsFadeIn(struct obj172ResultsFadeIn_Struct *arg0, s32 arg1) {
    if (arg0->unk3C < 6) {
        arg0->unk3C = 0;
    } else {
        arg0->unk3C = arg0->unk3C - 6;
    }
    func_8001A804(5, "px py sx sy sf wr wg wb wa fr fg fb fa", 8, 8, 0x130, 0xE0, 4, 0, 0, 0, arg0->unk3C, 0, 0, 0, arg0->unk3C);
    if (arg0->unk3C == 0) {
        func_8001A804(5, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        gobjSetMidProc(arg0, obj172ResultsWaitButton);
    }
}
#undef obj172ResultsFadeIn_Struct
#undef obj172ResultsWaitButton
#define obj172ResultsWaitButton obj172ResultsWaitButton__obj172ResultsFadeIn
#undef obj172ResultsWaitButton

#define obj172ResultsFadeOut obj172ResultsFadeOut__obj172ResultsWaitButton
extern u8 D_801BBBFC[];
struct obj172ResultsFadeOut_Struct;
void obj172ResultsFadeOut(struct obj172ResultsFadeOut_Struct *arg0, s32 arg1);

void obj172ResultsWaitButton(u8 *arg0, s32 arg1) {
    if (*(u16 *)(D_80089474 + 4) & 0xF000) {
        *(u16 *)(arg0 + 0x3C) = 0;
        gobjSetMidProc(arg0, obj172ResultsFadeOut);
    }
    *(u16 *)D_801BBBFC = 0;
}
#undef obj172ResultsFadeOut

#define obj172SaveInit obj172SaveInit__obj172ResultsFadeOut
extern s32 D_801CD234;
void obj172SaveInit(s32 arg0, s32 arg1);

extern s32 gobjCreateChild();
extern u8 D_80044090[];
extern u8 D_801CF5EC[];

struct obj172ResultsFadeOut_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

#undef obj172SaveInit
#define obj172ResultsFadeOut_Struct obj172ResultsFadeOut_Struct__obj172ResultsFadeOut_fc4fba24
#define obj172SaveInit obj172SaveInit__obj172ResultsFadeOut_fc4fba24
void obj172SaveInit(s32 arg0, s32 arg1);
struct obj172ResultsFadeOut_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj172ResultsFadeOut(struct obj172ResultsFadeOut_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C + 6;
    if (temp_v0 >= 0x100) {
        arg0->unk3C = 0xFF;
        D_801CD234 = gobjCreateChild(arg0, D_80044090);
        gobjSetMidProc(arg0, obj172SaveInit);
    } else {
        arg0->unk3C = (u16) temp_v0;
    }
    func_8001A804(5, "px py sx sy sf wr wg wb wa fr fg fb fa", 8, 8, 0x130, 0xE0, 4, 0, 0, 0, arg0->unk3C, 0, 0, 0, arg0->unk3C);
}
#undef obj172ResultsFadeOut_Struct
#undef obj172SaveInit
#define obj172SaveInit obj172SaveInit__obj172ResultsFadeOut
#undef obj172SaveInit

#define obj172SaveMenu obj172SaveMenu__obj172SaveInit

extern void func_80142570();
extern void pakSaveMenuInit();
extern s8 D_801BBBF0;
extern void obj172SaveMenu();

void obj172SaveInit(s32 arg0, s32 arg1) {
    func_80142570();
    pakSaveMenuInit();
    D_801BBBF0 = 1;
    gobjSetMidProc((void *) arg0, obj172SaveMenu);
}
#undef obj172SaveMenu

#define obj172SaveIdle obj172SaveIdle__obj172SaveMenu

extern s32 pakSaveMenuUpdate();
extern void gobjDestroy(s32);
extern void obj172SaveIdle();

void obj172SaveMenu(s32 arg0, s32 arg1) {
    if (pakSaveMenuUpdate() != 0) {
        func_80142570();
        func_8012FE50(0x23, 0xC4, 1, 1, 0);
        if (D_801CD234 != 0) {
            gobjDestroy(D_801CD234);
            D_801CD234 = 0;
        }
        gobjSetMidProc((void *)arg0, &obj172SaveIdle);
    }
}
#undef obj172SaveIdle


void obj172SaveIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* hh-owned-pool creditsScroll 801CF614 801CF618 */




/* hh-layout-unit file024/801C9910 */
/* hh-placed-function creditsDrawLine */
/* hh-placed-function obj172FadeOutLeave */
/* hh-placed-function obj172ResultsFadeIn */
/* hh-placed-function obj172ResultsFadeOut */
