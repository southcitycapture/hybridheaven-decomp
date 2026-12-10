#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
struct playerEvent1Stand_Global {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
};
struct playerEvent1Stand_Global D_801E0B20 = { 0x01900000, 0, 0x1100, 1.0f };
/* hh-data-storage end */

extern s32 func_80010550();
extern s32 func_8012AE54(void *, s32, s32, f32);
extern u8 D_801BBBF0[];
extern u8 D_801BBDA0[];
extern void func_8012AEE0(void *, f32);
extern void playerEventDispatch();
extern void playerEvent1Run();
extern void playerEvent7Run();
extern void playerEvent7Wait();
extern void playerEvent4Motion();
extern void playerEvent2Walk();
extern void playerEvent5Walk();
extern void playerEvent6Move(void *arg0, s32 arg1);
extern void func_801E5010();

/* Original EUC-JP diagnostic strings and alignment bytes. */
static const u8 hh_strings_801E2950[] = {
    0xBF, 0xB7, 0xC8, 0xFE, 0x65, 0x6E, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xBF, 0xB7, 0xC8, 0xFE, 0x65, 0x6E, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xBF, 0xB7, 0xC8, 0xFE, 0xA5, 0xC7, 0xA5, 0xE2, 0x0A, 0x00, 0x00, 0x00,
    0xB5, 0xDE, 0xA4, 0xCB, 0xCD, 0xBD, 0xC4, 0xEA, 0xCA, 0xD1, 0xB9, 0xB9,
    0x0A, 0x00, 0x00, 0x00, 0xBF, 0xB7, 0xC8, 0xFE, 0x65, 0x6E, 0x64, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xB5, 0xDE, 0xA4, 0xCB, 0xCD, 0xBD, 0xC4, 0xEA,
    0xCA, 0xD1, 0xB9, 0xB9, 0x0A, 0x00, 0x00, 0x00, 0xCC, 0xDC, 0xC5, 0xAA,
    0xC3, 0xCF, 0xC5, 0xFE, 0xC3, 0xE5, 0x0A, 0x00,
};
#define gobjSetMidProc gobjSetMidProc__playerEventDispatch
#define playerEvent1Stand playerEvent1Stand__playerEventDispatch
#define playerEvent1Stand_Obj playerEvent1Stand_Obj__playerEventDispatch
#define playerEvent1Stand_Sub playerEvent1Stand_Sub__playerEventDispatch
#define playerEvent7Stand playerEvent7Stand__playerEventDispatch
#define playerEvent7Stand_Obj playerEvent7Stand_Obj__playerEventDispatch
#define playerEvent7Stand_Sub playerEvent7Stand_Sub__playerEventDispatch
#define playerEvent3Init playerEvent3Init__playerEventDispatch
#define playerEvent4Init playerEvent4Init__playerEventDispatch
#define playerEvent2Init playerEvent2Init__playerEventDispatch
#define playerEvent5Init playerEvent5Init__playerEventDispatch
extern void gobjSetMidProc(void *a, void *b);
struct playerEvent1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerEvent1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent1Stand_Sub *unk5C;
};
void playerEvent1Stand(struct playerEvent1Stand_Obj *arg0, s32 arg1);
struct playerEvent7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerEvent7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent7Stand_Sub *unk5C;
};
void playerEvent7Stand(struct playerEvent7Stand_Obj *arg0, s32 arg1);
void playerEvent3Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent4Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent2Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent5Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);


struct playerEventDispatch_StructGlobal {
    u8 pad[0x1D8];
    u16 state;
    u16 timer;
    u16 mode;
};

#undef gobjSetMidProc
#undef playerEvent1Stand
#undef playerEvent1Stand_Obj
#undef playerEvent1Stand_Sub
#undef playerEvent7Stand
#undef playerEvent7Stand_Obj
#undef playerEvent7Stand_Sub
#undef playerEvent3Init
#undef playerEvent4Init
#undef playerEvent2Init
#undef playerEvent5Init
#define gobjSetMidProc gobjSetMidProc__playerEventDispatch_d2b07423
#define playerEventDispatch_StructGlobal playerEventDispatch_StructGlobal__playerEventDispatch_d2b07423
#define playerEvent1Stand playerEvent1Stand__playerEventDispatch_d2b07423
#define playerEvent1Stand_Obj playerEvent1Stand_Obj__playerEventDispatch_d2b07423
#define playerEvent1Stand_Sub playerEvent1Stand_Sub__playerEventDispatch_d2b07423
#define playerEvent7Stand playerEvent7Stand__playerEventDispatch_d2b07423
#define playerEvent7Stand_Obj playerEvent7Stand_Obj__playerEventDispatch_d2b07423
#define playerEvent7Stand_Sub playerEvent7Stand_Sub__playerEventDispatch_d2b07423
#define playerEvent3Init playerEvent3Init__playerEventDispatch_d2b07423
#define playerEvent4Init playerEvent4Init__playerEventDispatch_d2b07423
#define playerEvent2Init playerEvent2Init__playerEventDispatch_d2b07423
#define playerEvent5Init playerEvent5Init__playerEventDispatch_d2b07423
extern void gobjSetMidProc(void *a, void *b);
struct playerEvent1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerEvent1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent1Stand_Sub *unk5C;
};
void playerEvent1Stand(struct playerEvent1Stand_Obj *arg0, s32 arg1);
struct playerEvent7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerEvent7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent7Stand_Sub *unk5C;
};
void playerEvent7Stand(struct playerEvent7Stand_Obj *arg0, s32 arg1);
void playerEvent3Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent4Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent2Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent5Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);


struct playerEventDispatch_StructGlobal {
    u8 pad[0x1D8];
    u16 state;
    u16 timer;
    u16 mode;
};

#undef gobjSetMidProc
#undef playerEventDispatch_StructGlobal
#undef playerEvent1Stand
#undef playerEvent1Stand_Obj
#undef playerEvent1Stand_Sub
#undef playerEvent7Stand
#undef playerEvent7Stand_Obj
#undef playerEvent7Stand_Sub
#undef playerEvent3Init
#undef playerEvent4Init
#undef playerEvent2Init
#undef playerEvent5Init
#define gobjSetMidProc gobjSetMidProc__playerEventDispatch_f9951136
#define playerEventDispatch_StructGlobal playerEventDispatch_StructGlobal__playerEventDispatch_f9951136
#define playerEvent1Stand playerEvent1Stand__playerEventDispatch_f9951136
#define playerEvent1Stand_Obj playerEvent1Stand_Obj__playerEventDispatch_f9951136
#define playerEvent1Stand_Sub playerEvent1Stand_Sub__playerEventDispatch_f9951136
#define playerEvent7Stand playerEvent7Stand__playerEventDispatch_f9951136
#define playerEvent7Stand_Obj playerEvent7Stand_Obj__playerEventDispatch_f9951136
#define playerEvent7Stand_Sub playerEvent7Stand_Sub__playerEventDispatch_f9951136
#define playerEvent3Init playerEvent3Init__playerEventDispatch_f9951136
#define playerEvent4Init playerEvent4Init__playerEventDispatch_f9951136
#define playerEvent2Init playerEvent2Init__playerEventDispatch_f9951136
#define playerEvent5Init playerEvent5Init__playerEventDispatch_f9951136
extern void gobjSetMidProc(void *a, void *b);
struct playerEvent1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerEvent1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent1Stand_Sub *unk5C;
};
void playerEvent1Stand(struct playerEvent1Stand_Obj *arg0, s32 arg1);
struct playerEvent7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerEvent7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent7Stand_Sub *unk5C;
};
void playerEvent7Stand(struct playerEvent7Stand_Obj *arg0, s32 arg1);
void playerEvent3Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent4Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent2Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent5Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);


struct playerEventDispatch_StructGlobal {
    u8 pad[0x1D8];
    u16 state;
    u16 timer;
    u16 mode;
};

void playerEventDispatch(struct playerEvent1Stand_Obj *arg0, s32 arg1)
{
    struct playerEventDispatch_StructGlobal *g;

    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    g = (struct playerEventDispatch_StructGlobal *)D_801BBBF0;
    g->timer = 0;
    g->mode = 2;
    switch (g->state) {
    case 1: gobjSetMidProc(arg0, playerEvent1Stand); break;
    case 2: gobjSetMidProc(arg0, playerEvent2Init); break;
    case 3: gobjSetMidProc(arg0, playerEvent3Init); break;
    case 4: gobjSetMidProc(arg0, playerEvent4Init); break;
    case 5: gobjSetMidProc(arg0, playerEvent5Init); break;
    case 6: gobjSetMidProc(arg0, playerEvent6Move); break;
    case 7: gobjSetMidProc(arg0, playerEvent7Stand); break;
    }
}
#undef gobjSetMidProc
#undef playerEventDispatch_StructGlobal
#undef playerEvent1Stand
#undef playerEvent1Stand_Obj
#undef playerEvent1Stand_Sub
#undef playerEvent7Stand
#undef playerEvent7Stand_Obj
#undef playerEvent7Stand_Sub
#undef playerEvent3Init
#undef playerEvent4Init
#undef playerEvent2Init
#undef playerEvent5Init
#define gobjSetMidProc gobjSetMidProc__playerEventDispatch_d2b07423
#define playerEventDispatch_StructGlobal playerEventDispatch_StructGlobal__playerEventDispatch_d2b07423
#define playerEvent1Stand playerEvent1Stand__playerEventDispatch_d2b07423
#define playerEvent1Stand_Obj playerEvent1Stand_Obj__playerEventDispatch_d2b07423
#define playerEvent1Stand_Sub playerEvent1Stand_Sub__playerEventDispatch_d2b07423
#define playerEvent7Stand playerEvent7Stand__playerEventDispatch_d2b07423
#define playerEvent7Stand_Obj playerEvent7Stand_Obj__playerEventDispatch_d2b07423
#define playerEvent7Stand_Sub playerEvent7Stand_Sub__playerEventDispatch_d2b07423
#define playerEvent3Init playerEvent3Init__playerEventDispatch_d2b07423
#define playerEvent4Init playerEvent4Init__playerEventDispatch_d2b07423
#define playerEvent2Init playerEvent2Init__playerEventDispatch_d2b07423
#define playerEvent5Init playerEvent5Init__playerEventDispatch_d2b07423
#undef gobjSetMidProc
#undef playerEventDispatch_StructGlobal
#undef playerEvent1Stand
#undef playerEvent1Stand_Obj
#undef playerEvent1Stand_Sub
#undef playerEvent7Stand
#undef playerEvent7Stand_Obj
#undef playerEvent7Stand_Sub
#undef playerEvent3Init
#undef playerEvent4Init
#undef playerEvent2Init
#undef playerEvent5Init
#define gobjSetMidProc gobjSetMidProc__playerEventDispatch
#define playerEvent1Stand playerEvent1Stand__playerEventDispatch
#define playerEvent1Stand_Obj playerEvent1Stand_Obj__playerEventDispatch
#define playerEvent1Stand_Sub playerEvent1Stand_Sub__playerEventDispatch
#define playerEvent7Stand playerEvent7Stand__playerEventDispatch
#define playerEvent7Stand_Obj playerEvent7Stand_Obj__playerEventDispatch
#define playerEvent7Stand_Sub playerEvent7Stand_Sub__playerEventDispatch
#define playerEvent3Init playerEvent3Init__playerEventDispatch
#define playerEvent4Init playerEvent4Init__playerEventDispatch
#define playerEvent2Init playerEvent2Init__playerEventDispatch
#define playerEvent5Init playerEvent5Init__playerEventDispatch
#undef gobjSetMidProc
#undef playerEvent1Stand
#undef playerEvent1Stand_Obj
#undef playerEvent1Stand_Sub
#undef playerEvent7Stand
#undef playerEvent7Stand_Obj
#undef playerEvent7Stand_Sub
#undef playerEvent3Init
#undef playerEvent4Init
#undef playerEvent2Init
#undef playerEvent5Init

#define playerEvent1Run playerEvent1Run__playerEvent1Stand

struct playerEvent1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};

struct playerEvent1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent1Stand_Sub *unk5C;
};

extern void gobjSetMidProc(void *a, void *b);
extern void playerEvent1Run();
extern struct playerEvent1Stand_Global D_801E0B20;

void playerEvent1Stand(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *temp_v1;

    temp_v1 = arg0->unk5C;
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    D_801E0B20.unk0 = 0x01680041;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk6 = 0x1100;
    D_801E0B20.unk8 = 1.0f;
    temp_v1->unk78 = 1;
    gobjSetMidProc(arg0, playerEvent1Run);
}
#undef playerEvent1Run



typedef struct playerEvent1Run_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerEvent1Run_StructDC;

typedef struct playerEvent1Run_StructBBBF0 {
    u8 pad0[0xDC];
    playerEvent1Run_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x1DA - 0x192];
    u16 unk1DA;
    u16 unk1DC;
    u8 pad3[0xEF0 - 0x1DE];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerEvent1Run_StructBBBF0;

typedef struct playerEvent1Run_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    s32 unk5C;
} playerEvent1Run_StructArg;

extern s32 func_8012CE9C();
void playerEvent1Run(playerEvent1Run_StructArg *arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_a0;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_801E0B20, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        temp_a0 = ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unk1DA;
        ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unk1DC = 1;
        if (temp_a0 == 1) {
            gobjSetMidProc(arg0, playerEventDispatch);
            temp_a0 = ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unk1DA;
        }
        if (temp_a0 == 2) {
            ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unk18E = 3;
            ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unk190 = 0;
            ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unkEF0 = ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unkEF0 & 0xFFBF;
            ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C = ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C | 0x40;
            arg0->unk54 = ((playerEvent1Run_StructBBBF0 *)&D_801BBBF0)->unkEFC;
            gobjSetMidProc(arg0, func_801E5010);
        }
    }
}

#define playerEvent7Run playerEvent7Run__playerEvent7Stand

struct playerEvent7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};

struct playerEvent7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent7Stand_Sub *unk5C;
};

struct playerEvent7Stand_Global {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
};

extern void playerEvent7Run();

void playerEvent7Stand(struct playerEvent7Stand_Obj *arg0, s32 arg1) {
    struct playerEvent7Stand_Sub *temp_v1;

    temp_v1 = arg0->unk5C;
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    D_801E0B20.unk0 = 0x01680041;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk6 = 0x1100;
    D_801E0B20.unk8 = 1.0f;
    temp_v1->unk78 = 1;
    gobjSetMidProc(arg0, playerEvent7Run);
}
#undef playerEvent7Run

#define playerEvent7Wait playerEvent7Wait__playerEvent7Run

extern s32 func_8012CE9C(s32, s32, struct playerEvent1Stand_Global, s32);
extern void playerEvent7Wait();

void playerEvent7Run(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = (s32) arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_801E0B20, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        *(s16 *) (D_801BBDA0 + 0x2C) = 1;
        gobjSetMidProc(arg0, playerEvent7Wait);
    }
}
#undef playerEvent7Wait

/* starting point: playerRequest7Wait (file009), whose assembly is 96% the same as this function's */


typedef struct playerEvent7Wait_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerEvent7Wait_StructDC;

typedef struct playerEvent7Wait_StructBBBF0 {
    u8 pad0[0xDC];
    playerEvent7Wait_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x1DA - 0x192];
    u16 unk1DA;
    u8 pad3[0xEF0 - 0x1DC];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerEvent7Wait_StructBBBF0;

typedef struct playerEvent7Wait_StructArg {
    u8 pad0[0x54];
    s32 unk54;
} playerEvent7Wait_StructArg;

void playerEvent7Wait(void *arg0, s32 arg1) {
    if (((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unk1DA == 2) {
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unk18E = 3;
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unk190 = 0;
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 = ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 & 0xFFBF;
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C = ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C | 0x40;
        ((playerEvent7Wait_StructArg *) arg0)->unk54 = ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkEFC;
        gobjSetMidProc(arg0, &func_801E5010);
    }
}

#define playerEvent3Motion playerEvent3Motion__playerEvent3Init
typedef struct playerEvent3Motion_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    s32 unk5C;
} playerEvent3Motion_StructArg;
void playerEvent3Motion(playerEvent3Motion_StructArg *arg0, s32 arg1);

typedef struct playerEvent3Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerEvent3Init_StructBBBF0;

void playerEvent3Init(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    playerEvent3Init_StructBBBF0 *src;
    struct playerEvent1Stand_Sub *inner;

    extern void gobjSetMidProc();

    inner = arg0->unk5C;
    src = (playerEvent3Init_StructBBBF0 *) D_801BBBF0;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk0 = src->unkF10;
    D_801E0B20.unk6 = src->unkF00;
    D_801E0B20.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerEvent3Motion, src);
}
#undef playerEvent3Motion

/* starting point: playerRequest3Motion (file009), adapted: 6-arg call with the 12-byte struct passed by value */
typedef struct playerEvent3Motion_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerEvent3Motion_StructDC;

typedef struct playerEvent3Motion_StructBBBF0 {
    u8 pad0[0xDC];
    playerEvent3Motion_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x1DA - 0x192];
    u16 unk1DA;
    u16 unk1DC;
    u8 pad3[0xEF0 - 0x1DE];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerEvent3Motion_StructBBBF0;


void playerEvent3Motion(playerEvent3Motion_StructArg *arg0, s32 arg1) {
    extern void playerEventDispatch();
    extern void func_801E5010();
    s32 temp_a1;
    s32 temp_a0;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_801E0B20, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        temp_a0 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk1DA;
        ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk1DC = 1;
        if (temp_a0 == 1) {
            gobjSetMidProc(arg0, playerEventDispatch);
            temp_a0 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk1DA;
        }
        if (temp_a0 == 2) {
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk18E = 3;
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk190 = 0;
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkEF0 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkEF0 & 0xFFBF;
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkDC->unk2C = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkDC->unk2C | 0x40;
            arg0->unk54 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkEFC;
            gobjSetMidProc(arg0, func_801E5010);
        }
    }
}

#define playerEvent4Motion playerEvent4Motion__playerEvent4Init

typedef struct playerEvent4Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerEvent4Init_StructBBBF0;

extern void playerEvent4Motion();

void playerEvent4Init(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    playerEvent4Init_StructBBBF0 *src;
    struct playerEvent1Stand_Sub *inner;

    extern void gobjSetMidProc();

    src = (playerEvent4Init_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk0 = src->unkF10;
    D_801E0B20.unk6 = src->unkF00;
    D_801E0B20.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerEvent4Motion, src);
}
#undef playerEvent4Motion


void playerEvent4Motion(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = (s32)arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_801E0B20, 0xA) == 0) {
        if (func_80010550(arg1, temp_a1) != 0) {
            gobjSetMidProc(arg0, playerEvent1Stand);
        }
    }
}

#define playerEvent2Walk playerEvent2Walk__playerEvent2Init

typedef struct playerEvent2Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerEvent2Init_StructBBBF0;

extern void playerEvent2Walk();

void playerEvent2Init(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *inner;

    extern void gobjSetMidProc();

    inner = arg0->unk5C;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk0 = ((playerEvent2Init_StructBBBF0 *) D_801BBBF0)->unkF10;
    D_801E0B20.unk6 = ((playerEvent2Init_StructBBBF0 *) D_801BBBF0)->unkF00;
    D_801E0B20.unk8 = ((playerEvent2Init_StructBBBF0 *) D_801BBBF0)->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerEvent2Walk, D_801BBBF0);
}
#undef playerEvent2Walk


typedef struct playerEvent2Walk_StructRot {
    u8 pad[0x12];
    s16 unk12;
} playerEvent2Walk_StructRot;
typedef struct playerEvent2Walk_StructLink {
    u8 pad[0x2C];
    playerEvent2Walk_StructRot *unk2C;
} playerEvent2Walk_StructLink;
typedef struct playerEvent2Walk_StructObj {
    u8 pad[0x24];
    playerEvent2Walk_StructLink *unk24;
    u8 pad2[0x5C - 0x28];
    struct playerEvent1Stand_Sub *unk5C;
} playerEvent2Walk_StructObj;
typedef struct playerEvent2Walk_StructGlobal {
    u8 pad[0x198];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0x1DA - 0x1A4];
    u16 unk1DA;
    u8 pad4[0xF04 - 0x1DC];
    f32 unkF04;
    u8 pad5[4];
    u16 unkF0C;
} playerEvent2Walk_StructGlobal;


extern s32 func_8012A7F4();
void playerEvent2Walk(playerEvent2Walk_StructObj *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *sp2C;
    playerEvent2Walk_StructRot *temp;

    sp2C = arg0->unk5C;
    temp = arg0->unk24->unk2C;
    temp->unk12 += ((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unkF0C;
    func_8012A7F4(arg0, ((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unk198,
                 ((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unk1A0, 0x80);
    func_8012AEE0(arg0, ((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unkF04);
    temp = arg0->unk24->unk2C;
    temp->unk12 -= ((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unkF0C;
    if (func_8012AE54(arg0, ((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unk198,
                     ((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unk1A0, 3.0f) == 0) {
        gobjSetMidProc(arg0, playerEvent1Stand);
        return;
    }
    if (((playerEvent2Walk_StructGlobal *)D_801BBBF0)->unk1DA == 1U) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, playerEvent1Stand);
        return;
    }
    if (func_8012CE9C(arg1, (s32)sp2C, D_801E0B20, 10) == 0) {
        func_80010550(arg1, sp2C);
    }
}


typedef struct playerEvent5Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerEvent5Init_StructBBBF0;


void playerEvent5Init(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    playerEvent5Init_StructBBBF0 *src;
    struct playerEvent1Stand_Sub *inner;

    extern void gobjSetMidProc();

    inner = arg0->unk5C;
    src = (playerEvent5Init_StructBBBF0 *) D_801BBBF0;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk0 = src->unkF10;
    D_801E0B20.unk6 = src->unkF00;
    D_801E0B20.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerEvent5Walk, src);
}



typedef struct playerEvent5Walk_StructObj {
    u8 pad0[0x24];
    playerEvent2Walk_StructLink *unk24;
    u8 pad1[0x54 - 0x28];
    s32 unk54;
    u8 pad2[4];
    struct playerEvent1Stand_Sub *unk5C;
} playerEvent5Walk_StructObj;

typedef struct playerEvent5Walk_StructGlobal {
    u8 pad0[0xDC];
    playerEvent1Run_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[6];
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
} playerEvent5Walk_StructGlobal;

#define G ((playerEvent5Walk_StructGlobal *)D_801BBBF0)

extern s32 func_8012A7F4();
void playerEvent5Walk(playerEvent5Walk_StructObj *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *temp_s1;
    playerEvent2Walk_StructRot *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_s1 = arg0->unk5C;
    temp_v0->unk12 += G->unkF0C;
    func_8012A7F4(arg0, G->unk198, G->unk1A0, 0x80);
    func_8012AEE0(arg0, G->unkF04);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk12 -= G->unkF0C;
    if (G->unk1DA == 2) {
        G->unk18E = 3;
        G->unk190 = 0;
        G->unkEF0 &= 0xFFBF;
        G->unkDC->unk2C |= 0x40;
        arg0->unk54 = G->unkEFC;
        gobjSetMidProc(arg0, func_801E5010);
    } else if (G->unk1DA == 1U) {
        temp_s1->unk78 = 1;
        gobjSetMidProc(arg0, playerEvent1Stand);
    } else if (func_8012AE54(arg0, G->unk198, G->unk1A0, 3.0f) == 0) {
        temp_s1->unk78 = 1;
        gobjSetMidProc(arg0, playerEvent6Move);
    } else if (func_8012CE9C(arg1, (s32)temp_s1, D_801E0B20, 10) == 0) {
        func_80010550(arg1, temp_s1);
    }
}


struct playerEvent6Move_StructE0Sub {
    u8 pad0[0x8];
    s32 unk8;
};
struct playerEvent6Move_StructE0 {
    u8 pad0[0x2C];
    struct playerEvent6Move_StructE0Sub *unk2C;
};
typedef struct playerEvent6Move_StructBBBF0 {
    u8 pad0[0xE0];
    struct playerEvent6Move_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    s32 unk198;
    u8 pad2[0x1A0 - 0x19C];
    s32 unk1A0;
    u8 pad3[0xF14 - 0x1A4];
    s32 unkF14;
    s32 unkF18;
} playerEvent6Move_StructBBBF0;
struct playerEvent6Move_Obj {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    struct playerEvent1Stand_Sub *unk5C;
};

extern void func_8012AAE8(void *a0, s32 a1, s32 a2, s32 a3, f32 f);
extern struct playerEvent1Stand_Global D_80388500;

void playerEvent6Move(void *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *sp2C;
    playerEvent6Move_StructBBBF0 *bbbf0;

    sp2C = ((struct playerEvent6Move_Obj *)arg0)->unk5C;
    ((struct playerEvent6Move_Obj *)arg0)->unk54 = 1;
    bbbf0 = (playerEvent6Move_StructBBBF0 *)D_801BBBF0;
    func_8012AAE8(arg0, bbbf0->unk198, bbbf0->unkE0->unk2C->unk8, bbbf0->unk1A0, 1.0f);
    if (func_8012CE9C(arg1, (s32)sp2C, D_80388500, 0xA) == 0) {
        func_80010550(arg1, sp2C);
        if (func_8012A7F4(arg0, ((playerEvent6Move_StructBBBF0 *)D_801BBBF0)->unkF14, ((playerEvent6Move_StructBBBF0 *)D_801BBBF0)->unkF18, 0x100) == 0) {
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, (void *)playerEvent1Stand);
        }
    }
}
