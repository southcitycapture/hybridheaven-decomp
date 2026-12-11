#include "common.h"


struct obj176Init_Struct30 {
    u8 pad[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
};

struct obj176Init_Struct {
    u8 pad[0x28];
    s16 unk28;
    u8 pad2[6];
    struct obj176Init_Struct30 *unk30;
};

struct obj176Init_StructArg0 {
    u8 pad[0x90];
    u8 unk90;
    u8 pad2[0x1B];
    s32 unkAC;
};

extern s32 camera_create(u16);
extern s32 battleSetActive(s32);
extern u8 dobjCreateSprite(s32, void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 gobjCollectDobjs(void *);
extern u8 D_80044434[];
extern void obj176Main();
extern void gobjSetMidProc(void *, void *);
extern void *gobjCreateChild(void *, s32 *);

void obj176Init(void *arg0, struct obj176Init_Struct **arg1) {
    u8 sp5F;
    u8 i;
    struct obj176Init_Struct30 *q;
    u8 c;

    battleSetActive(0);
    gobjCreateChild(arg0, D_80044434);
    camera_create(0x80);
    camera_create(0x100);
    ((struct obj176Init_StructArg0 *) arg0)->unk90 = 0;
    ((struct obj176Init_StructArg0 *) arg0)->unkAC = 0;
    for (i = 0; i < 8; i++) {
        dobjCreateSprite(arg0, &sp5F, 0x66, (s16) ((i << 5) + 0x18), 0x56, 0x20, 0x40, 0, 0, 0, 0x228, i);
    }
    dobjCreateSprite(arg0, &sp5F, 0x66, (s16) ((i << 5) + 0x18), 0x56, 0x10, 0x40, 0, 0, 0, 0x228, i);
    gobjCollectDobjs(arg0);
    for (i = 0; i < 9; i++) {
        arg1[i]->unk28 = 0x100;
        arg1[i]->unk30->unkD = 0;
        q = arg1[i]->unk30;
        c = q->unkD;
        q->unkC = c;
        arg1[i]->unk30->unk9 = c;
        arg1[i]->unk30->unk8 = c;
        arg1[i]->unk30->unkE = 0x80;
        q = arg1[i]->unk30;
        q->unkA = q->unkE;
        arg1[i]->unk30->unkF = 0xFF;
        q = arg1[i]->unk30;
        q->unkB = q->unkF;
    }
    gobjSetMidProc(arg0, &obj176Main);
}

#define D_80089474 D_80089474__obj176Main
#define D_8017DD93 D_8017DD93__obj176Main
#define D_8017DD9E D_8017DD9E__obj176Main
#define D_8017DDA0 D_8017DDA0__obj176Main
#define D_801BBC0D D_801BBC0D__obj176Main
#define D_801BBC8E D_801BBC8E__obj176Main
#define D_801CF978 D_801CF978__obj176Main
#define D_801CF9A0 D_801CF9A0__obj176Main
#define D_801CF9BC D_801CF9BC__obj176Main
#define D_801CF9D4 D_801CF9D4__obj176Main
#define D_801CF9F4 D_801CF9F4__obj176Main
#define D_801CFA28 D_801CFA28__obj176Main
#define D_801CFA4C D_801CFA4C__obj176Main
#define D_801CFA6C D_801CFA6C__obj176Main
#define D_801CFA70 D_801CFA70__obj176Main
#define D_801CFA74 D_801CFA74__obj176Main
#define D_801CFA78 D_801CFA78__obj176Main
#define D_801CFA7C D_801CFA7C__obj176Main
#define func_8001B204 func_8001B204__obj176Main
#define obj176Init_StructArg0 obj176Init_StructArg0__obj176Main
#define obj176WaitFile obj176WaitFile__obj176Main
#define obj176EndChoose obj176EndChoose__obj176Main
#define obj176SaveMenu_Struct obj176SaveMenu_Struct__obj176Main
#define pauseMenuOpen pauseMenuOpen__obj176Main
extern u8 D_8017DD93;
struct obj176Init_StructArg0 {
    u8 pad[0x90];
    u8 unk90;
    u8 pad2[0x1B];
    s32 unkAC;
};
void obj176WaitFile(void *arg0, void **arg1);
void obj176EndChoose(void *arg0, void *arg1);
struct obj176SaveMenu_Struct {
    u8 pad[0x22];
    u8 unk22;
};
extern s32 func_8001B204(s32, s32, s32, void *, ...);
extern s32 pauseMenuOpen(void);
struct obj176Main_StructInput {
    u8 pad[4];
    u16 buttons;
};
extern struct obj176Main_StructInput D_80089474;
extern u8 D_8017DD9E;
extern u32 D_8017DDA0;
extern u8 D_801BBC0D;
extern u16 D_801BBC8E[];
extern u8 D_801CF978[];
extern u8 D_801CF9A0[];
extern u8 D_801CF9BC[];
extern u8 D_801CF9D4[];
extern u8 D_801CF9F4[];
extern u8 D_801CFA28[];
extern u8 D_801CFA4C[];
extern u8 D_801CFA6C[];
extern u8 D_801CFA70[];
extern u8 D_801CFA74[];
extern u8 D_801CFA78[];
extern u8 D_801CFA7C[];

#undef D_80089474
#undef D_8017DD93
#undef D_8017DD9E
#undef D_8017DDA0
#undef D_801BBC0D
#undef D_801BBC8E
#undef D_801CF978
#undef D_801CF9A0
#undef D_801CF9BC
#undef D_801CF9D4
#undef D_801CF9F4
#undef D_801CFA28
#undef D_801CFA4C
#undef D_801CFA6C
#undef D_801CFA70
#undef D_801CFA74
#undef D_801CFA78
#undef D_801CFA7C
#undef func_8001B204
#undef obj176Init_StructArg0
#undef obj176WaitFile
#undef obj176EndChoose
#undef obj176SaveMenu_Struct
#undef pauseMenuOpen
#define D_80089474 D_80089474__obj176Main_b08abcfc
#define D_8017DD93 D_8017DD93__obj176Main_b08abcfc
#define D_8017DD9E D_8017DD9E__obj176Main_b08abcfc
#define D_8017DDA0 D_8017DDA0__obj176Main_b08abcfc
#define D_801BBC0D D_801BBC0D__obj176Main_b08abcfc
#define D_801BBC8E D_801BBC8E__obj176Main_b08abcfc
#define D_801CF978 D_801CF978__obj176Main_b08abcfc
#define D_801CF9A0 D_801CF9A0__obj176Main_b08abcfc
#define D_801CF9BC D_801CF9BC__obj176Main_b08abcfc
#define D_801CF9D4 D_801CF9D4__obj176Main_b08abcfc
#define D_801CF9F4 D_801CF9F4__obj176Main_b08abcfc
#define D_801CFA28 D_801CFA28__obj176Main_b08abcfc
#define D_801CFA4C D_801CFA4C__obj176Main_b08abcfc
#define D_801CFA6C D_801CFA6C__obj176Main_b08abcfc
#define D_801CFA70 D_801CFA70__obj176Main_b08abcfc
#define D_801CFA74 D_801CFA74__obj176Main_b08abcfc
#define D_801CFA78 D_801CFA78__obj176Main_b08abcfc
#define D_801CFA7C D_801CFA7C__obj176Main_b08abcfc
#define func_8001B204 func_8001B204__obj176Main_b08abcfc
#define obj176Init_StructArg0 obj176Init_StructArg0__obj176Main_b08abcfc
#define obj176Main_StructInput obj176Main_StructInput__obj176Main_b08abcfc
#define obj176WaitFile obj176WaitFile__obj176Main_b08abcfc
#define obj176EndChoose obj176EndChoose__obj176Main_b08abcfc
#define obj176SaveMenu_Struct obj176SaveMenu_Struct__obj176Main_b08abcfc
#define pauseMenuOpen pauseMenuOpen__obj176Main_b08abcfc
extern u8 D_8017DD93;
struct obj176Init_StructArg0 {
    u8 pad[0x90];
    u8 unk90;
    u8 pad2[0x1B];
    s32 unkAC;
};
void obj176WaitFile(void *arg0, void **arg1);
void obj176EndChoose(void *arg0, void *arg1);
struct obj176SaveMenu_Struct {
    u8 pad[0x22];
    u8 unk22;
};
extern s32 func_8001B204(s32, s32, s32, void *, ...);
extern s32 pauseMenuOpen(void);
struct obj176Main_StructInput {
    u8 pad[4];
    u16 buttons;
};
extern struct obj176Main_StructInput D_80089474;
extern u8 D_8017DD9E;
extern u32 D_8017DDA0;
extern u8 D_801BBC0D;
extern u16 D_801BBC8E[];
extern u8 D_801CF978[];
extern u8 D_801CF9A0[];
extern u8 D_801CF9BC[];
extern u8 D_801CF9D4[];
extern u8 D_801CF9F4[];
extern u8 D_801CFA28[];
extern u8 D_801CFA4C[];
extern u8 D_801CFA6C[];
extern u8 D_801CFA70[];
extern u8 D_801CFA74[];
extern u8 D_801CFA78[];
extern u8 D_801CFA7C[];

void obj176Main(struct obj176Init_StructArg0 *arg0, struct obj176SaveMenu_Struct **arg1) {
    u32 ticks;
    u8 hours;
    u8 m;
    u32 seconds;
    u8 a, b, c;
    s32 i;
    ticks = D_8017DDA0;
    hours = (u8)(ticks / 108000U);
    if ((s32)((ticks / 108000U) & 0xFF) > 0) {
        ticks -= hours * 108000;
    }
    m = (u8)(ticks / 1800U);
    if ((s32)((ticks / 1800U) & 0xFF) > 0) {
        ticks -= m * 1800;
    }
    if (hours >= 100) {
        hours = 99;
    }
    func_8001B204(0, 0x50, 0x46, D_801CF978, 2);
    if (D_801BBC0D == 0) {
        func_8001B204(4, 0x50, 0x64, D_801CF9A0, 2, 2, 0);
    } else if (D_801BBC0D == 1) {
        func_8001B204(4, 0x50, 0x64, D_801CF9BC, 2, 4, 0);
    } else {
        func_8001B204(4, 0x50, 0x64, D_801CF9D4, 2, 1, 0);
    }
    seconds = (ticks / 30U) & 0xFF;
    func_8001B204(1, 0x50, 0x74, D_801CF9F4, 2, 2, hours, 0, 2, m, 0, 2, seconds);
    func_8001B204(2, 0x50, 0x84, D_801CFA28, 2, 2, (s32) D_8017DD9E);
    if (D_8017DD93 != 0) {
        if (arg0->unk90 == 0) { a = 1; } else { a = 0; }
        if (arg0->unk90 == 0) { b = 0; } else { b = 3; }
        if (arg0->unk90 == 0) { c = 0; } else { c = 1; }
        func_8001B204(3, 0x68, 0xC8, D_801CFA4C, a, b, c,
                      arg0->unk90 == 0 ? 3 : 0);
        if (D_801BBC8E[5] & 0x200) {
            arg0->unk90 = 0;
        } else if (D_801BBC8E[5] & 0x100) {
            arg0->unk90 = 1;
        }
        if (D_80089474.buttons & 0x8000) {
            if (arg0->unk90 == 0) {
                gobjSetMidProc(arg0, obj176EndChoose);
                return;
            }
            func_8001B204(0, 0, 0, D_801CFA6C);
            func_8001B204(1, 0, 0, D_801CFA70);
            func_8001B204(2, 0, 0, D_801CFA74);
            func_8001B204(3, 0, 0, D_801CFA78);
            func_8001B204(4, 0, 0, D_801CFA7C);
            i = 0;
            do {
                arg1[i]->unk22 = 0;
                i = (i + 1) & 0xFF;
            } while (i < 9);
            pauseMenuOpen();
            gobjSetMidProc(arg0, obj176WaitFile);
        }
    } else {
        if ((301 <= arg0->unkAC++) || (D_80089474.buttons & 0x4000)) gobjSetMidProc(arg0, obj176EndChoose);
    }
}
#undef D_80089474
#undef D_8017DD93
#undef D_8017DD9E
#undef D_8017DDA0
#undef D_801BBC0D
#undef D_801BBC8E
#undef D_801CF978
#undef D_801CF9A0
#undef D_801CF9BC
#undef D_801CF9D4
#undef D_801CF9F4
#undef D_801CFA28
#undef D_801CFA4C
#undef D_801CFA6C
#undef D_801CFA70
#undef D_801CFA74
#undef D_801CFA78
#undef D_801CFA7C
#undef func_8001B204
#undef obj176Init_StructArg0
#undef obj176Main_StructInput
#undef obj176WaitFile
#undef obj176EndChoose
#undef obj176SaveMenu_Struct
#undef pauseMenuOpen
#define D_80089474 D_80089474__obj176Main
#define D_8017DD93 D_8017DD93__obj176Main
#define D_8017DD9E D_8017DD9E__obj176Main
#define D_8017DDA0 D_8017DDA0__obj176Main
#define D_801BBC0D D_801BBC0D__obj176Main
#define D_801BBC8E D_801BBC8E__obj176Main
#define D_801CF978 D_801CF978__obj176Main
#define D_801CF9A0 D_801CF9A0__obj176Main
#define D_801CF9BC D_801CF9BC__obj176Main
#define D_801CF9D4 D_801CF9D4__obj176Main
#define D_801CF9F4 D_801CF9F4__obj176Main
#define D_801CFA28 D_801CFA28__obj176Main
#define D_801CFA4C D_801CFA4C__obj176Main
#define D_801CFA6C D_801CFA6C__obj176Main
#define D_801CFA70 D_801CFA70__obj176Main
#define D_801CFA74 D_801CFA74__obj176Main
#define D_801CFA78 D_801CFA78__obj176Main
#define D_801CFA7C D_801CFA7C__obj176Main
#define func_8001B204 func_8001B204__obj176Main
#define obj176Init_StructArg0 obj176Init_StructArg0__obj176Main
#define obj176WaitFile obj176WaitFile__obj176Main
#define obj176EndChoose obj176EndChoose__obj176Main
#define obj176SaveMenu_Struct obj176SaveMenu_Struct__obj176Main
#define pauseMenuOpen pauseMenuOpen__obj176Main
#undef D_80089474
#undef D_8017DD93
#undef D_8017DD9E
#undef D_8017DDA0
#undef D_801BBC0D
#undef D_801BBC8E
#undef D_801CF978
#undef D_801CF9A0
#undef D_801CF9BC
#undef D_801CF9D4
#undef D_801CF9F4
#undef D_801CFA28
#undef D_801CFA4C
#undef D_801CFA6C
#undef D_801CFA70
#undef D_801CFA74
#undef D_801CFA78
#undef D_801CFA7C
#undef func_8001B204
#undef obj176Init_StructArg0
#undef obj176WaitFile
#undef obj176EndChoose
#undef obj176SaveMenu_Struct
#undef pauseMenuOpen


extern s32 pauseMenuIsClosed(void);

void obj176WaitFile(void *arg0, void **arg1) {
    s32 i;

    if (pauseMenuIsClosed() != 0) {
        i = 0;
        do {
            ((u8 *)arg1[i])[0x22] = 1;
            i = (i + 1) & 0xFF;
        } while (i < 9);
        gobjSetMidProc(arg0, obj176Main);
    }
}


extern u8 D_8017DD93;
extern u8 D_80044090[];
extern void obj176SaveInit(s32 arg0, s32 arg1);
extern void obj176Leave();

void obj176EndChoose(void *arg0, void *arg1) {
    if (D_8017DD93 != 0) {
        gobjCreateChild(arg0, D_80044090);
        gobjSetMidProc(arg0, obj176SaveInit);
        return;
    }
    gobjSetMidProc(arg0, obj176Leave);
}

extern u8 D_801BBBF0[];
extern void func_80142570(void);
extern void obj176SaveMenu();

extern void pakSaveMenuInit(void);
extern void func_8001A804(u8, u8 *, ...);
extern u8 D_801CFAAC[];

void obj176SaveInit(s32 arg0, s32 arg1) {
    func_80142570();
    pakSaveMenuInit();
    func_8001A804(8, D_801CFAAC, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0x80, 0, 0, 0, 0x80);
    D_801BBBF0[0] = 1;
    gobjSetMidProc(arg0, obj176SaveMenu);
}


extern s32 pakSaveMenuUpdate(void);

struct obj176SaveMenu_Struct {
    u8 pad[0x22];
    u8 unk22;
};

#define obj176SaveMenu_Struct obj176SaveMenu_Struct__obj176SaveMenu
#define obj176Leave obj176Leave__obj176SaveMenu
extern void obj176Leave();

struct obj176SaveMenu_Struct {
    u8 pad[0x22];
    u8 unk22;
};

void obj176SaveMenu(s32 arg0, struct obj176SaveMenu_Struct **arg1)
{
  u8 i;
  if (pakSaveMenuUpdate() != 0)
  {
    func_80142570();
    i = 0;
    do
    {
      arg1[i]->unk22 = 0;
      i++;
    }
    while (i < 9);
    gobjSetMidProc((void *) arg0, obj176Leave);
  }
}
#undef obj176SaveMenu_Struct
#undef obj176Leave


extern void gobjDestroy(s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern s8 gBattleModeRecord;

void obj176Leave(s32 arg0, s32 arg1)
{
  u32 count;
  s8 *ptr;
 count = 0; ptr = &gBattleModeRecord; do { count = (count + 1) & 0xFF; *ptr = 0; ptr++; } while (count < 0x28U); func_8012FE50(0xE, 0x73, 1, 1, 0);
  gobjDestroy(arg0);
}

